// resplit_by_subsystem.js — re-split the monolith into subsystem-grouped files.
// Classify each function (by current marker name) to a subsystem via:
//   (a) its own name prefix (beautified or real Ghidra name), else
//   (b) dominant subsystem among its callees'/callers' CURRENT names (call-graph vote),
//   (c) else "_unsorted".
// The monolith markers already hold CURRENT names (apply_renames rewrote them);
// function_index holds PRE-rename names+callees, so callees are mapped via rename_map.
//
// Usage: node tools/resplit_by_subsystem.js
const fs = require('fs');
const path = require('path');
const readline = require('readline');

const ROOT = path.resolve(__dirname, '..');
const SRC = path.join(ROOT, 'TaleWorlds.Native.c');
const OUT_DIR = path.join(ROOT, 'src', 'subsystems');

// [prefix, subsystem]; checked in order. Covers beautified names + real Ghidra names.
// New entries first (more specific prefixes), then original entries.
const PREFIX_MAP = [
  // --- render (GPU/DX/decal/envmap/water/occlusion/NVIDIA) ---
  ['gpu', 'render'], ['d3d11', 'render'], ['d3d12', 'render'],
  ['decal', 'render'], ['envmap', 'render'], ['water', 'render'],
  ['occlusion', 'render'], ['prt', 'render'], ['ngx', 'render'], ['nvsdk', 'render'],
  // --- sky_weather ---
  ['atmosphere', 'sky_weather'],
  // --- scene_graph (entities/game/scene/prefab/spawn/ship/navmesh/mission/mb) ---
  ['entity', 'scene_graph'], ['game', 'scene_graph'], ['scene', 'scene_graph'],
  ['prefab', 'scene_graph'], ['spawn', 'scene_graph'], ['ship', 'scene_graph'],
  ['navmesh', 'scene_graph'], ['mission', 'scene_graph'], ['mb', 'scene_graph'],
  // --- skeleton_anim ---
  ['animation', 'skeleton_anim'], ['face', 'skeleton_anim'],
  // --- terrain ---
  ['flora', 'terrain'], ['road', 'terrain'],
  // --- audio (dsp/sound/sndbs) ---
  ['dsp', 'audio'], ['sound', 'audio'], ['sndbs', 'audio'],
  // --- physics ---
  ['cloth', 'physics_cloth'], ['pvd', 'physics_physx'],
  // --- video ---
  ['vp8', 'video_codec'], ['video', 'video_codec'],
  // --- parsers ---
  ['json', 'xml_parser'],
  // --- log ---
  ['debug', 'log_diag'],
  // --- config ---
  ['options', 'config_opts'],
  // --- engine ---
  ['module', 'engine'], ['mono', 'engine'], ['loading', 'engine'], ['snapshot', 'engine'],
  // --- asset ---
  ['granite', 'asset'], ['image', 'asset'],
  // --- std ---
  ['stl', 'std_exception'],
  // --- input ---
  ['hidd', 'ui_input'], ['input', 'ui_input'],
  // --- network ---
  ['http', 'network'], ['on_network', 'network'],
  // --- file_io ---
  ['async', 'file_io'], ['compression', 'file_io'], ['io_completion', 'file_io'],
  // --- crash_dump ---
  ['aftermath', 'crash_dump'],
  // --- original entries ---
  ['fmod_memory', 'audio'], ['fmod_codec', 'audio'], ['fmod', 'audio'], ['audio', 'audio'],
  ['render', 'render'], ['dx', 'render'], ['d3d', 'render'], ['skybox', 'sky_weather'], ['sky', 'sky_weather'],
  ['cloud', 'sky_weather'], ['horizon', 'sky_weather'], ['scatter', 'sky_weather'], ['fog', 'sky_weather'],
  ['misc_env', 'sky_weather'], ['misc_fog', 'sky_weather'], ['misc_scatter', 'sky_weather'], ['misc_ambient', 'sky_weather'],
  ['sun', 'render'], ['postfx', 'render'], ['shader', 'shader_compile'], ['lights', 'render'], ['light', 'render'],
  ['terrain', 'terrain'], ['sail', 'asset'],
  ['rgl', 'rgl'],
  ['physx', 'physics'], ['particle', 'physics'], ['skeleton', 'physics'], ['agent_visuals', 'scene_graph'], ['agent', 'scene_graph'],
  ['imgui', 'imgui'],
  ['crash', 'crash_dump'], ['profile', 'crash_dump'],
  ['xml', 'xml_parser'], ['parse', 'xml_parser'],
  ['meta_mesh', 'asset'], ['material', 'asset'], ['mesh', 'asset'], ['texture', 'asset'], ['tpac', 'asset'],
  ['asset', 'asset'], ['resource', 'asset'], ['load', 'asset'], ['resolve_base_path', 'asset'],
  ['engine', 'engine'], ['config', 'engine'], ['option', 'engine'], ['native_managed', 'engine'], ['multiplayer', 'network'],
  ['log', 'log'], ['logger', 'log'], ['console', 'log'], ['open_rgl_log', 'log'],
  ['fixed_string', 'fixed_string'], ['fixed_size_string', 'fixed_string'], ['ftdn', 'fixed_string'], ['guid', 'string_utils'],
  ['string', 'string_utils'], ['format', 'string_utils'], ['vsnprintf', 'string_utils'], ['snprintf', 'string_utils'],
  ['runtime_data', 'file_io'], ['runtime_temp', 'file_io'], ['cache', 'file_io'], ['save', 'file_io'], ['file', 'file_io'],
  ['thread', 'threading'], ['mutex', 'threading'], ['lock', 'threading'],
  ['vec', 'math_vec'], ['matrix', 'math_matrix'], ['math', 'math_vec'],
  ['wots', 'entry_main'], ['main', 'entry_main'],
];
function subsystemOf(name) {
  const n = String(name).toLowerCase();
  for (const [pfx, sub] of PREFIX_MAP) { if (n.startsWith(pfx + '_') || n === pfx) return sub; }
  return null;
}

(async () => {
  // 1. index (pre-rename names + callees) + rename map (old FUN_ -> new name)
  const idx = new Map();
  const callers = new Map();
  const rl0 = readline.createInterface({ input: fs.createReadStream(path.join(ROOT, 'src', 'function_index.jsonl')) });
  for await (const line of rl0) {
    if (!line.trim()) continue;
    const f = JSON.parse(line);
    idx.set(f.name, f);
    for (const c of (f.callees || [])) {
      if (!callers.has(c)) callers.set(c, []);
      callers.get(c).push(f.name);
    }
  }
  const renameTo = new Map();
  for (const r of JSON.parse(fs.readFileSync(path.join(ROOT, 'src', 'rename_map.json'), 'utf8'))) renameTo.set(r.from, r.to);
  // subagent-decided module assignments from body-reading pass (addr -> module)
  const moduleMap = new Map();
  const modPath = path.join(ROOT, 'src', 'module_map.json');
  if (fs.existsSync(modPath)) for (const e of JSON.parse(fs.readFileSync(modPath, 'utf8'))) moduleMap.set(e.addr, e.module);
  // map an OLD callee name -> its CURRENT name (beautified if renamed, else itself)
  const cur = (old) => renameTo.get(old) || old;

  // 2. vote subsystem for an un-named FUN_ via its callees'/callers' current names
  const vote = (funName) => {
    const tally = {};
    const consider = (oldName) => { const s = subsystemOf(cur(oldName)); if (s) tally[s] = (tally[s] || 0) + 1; };
    const f = idx.get(funName);
    if (f) for (const c of (f.callees || [])) consider(c);
    for (const cr of (callers.get(funName) || [])) consider(cr);
    let best = null, bn = 0;
    for (const k in tally) if (tally[k] > bn) { bn = tally[k]; best = k; }
    return best;
  };

  // 3. stream monolith; classify by CURRENT marker name
  fs.mkdirSync(OUT_DIR, { recursive: true });
  const writers = new Map(); const counts = new Map();
  const open = (sub) => {
    if (!writers.has(sub)) {
      const ws = fs.createWriteStream(path.join(OUT_DIR, `${sub}.c`));
      ws.write(`/* Subsystem: ${sub} — grouped by name-prefix + call-graph affinity. */\n\n`);
      writers.set(sub, ws); counts.set(sub, 0);
    }
    return writers.get(sub);
  };
  const classify = (curName, addr) => {
    // 1. subagent-decided module from body-reading pass (highest authority)
    if (addr && moduleMap.has(addr)) return moduleMap.get(addr);
    // 2. own name prefix (beautified / real Ghidra name)
    // 3. call-graph vote for un-named FUN_
    return subsystemOf(curName) || (/^FUN_/.test(curName) ? vote(curName) : null) || '_unsorted';
  };

  const markerRe = /^\/\* (.+?) @ 0x([0-9a-fA-F]+) \*\/\s*$/;
  let curName = null, curSub = null;
  const rl = readline.createInterface({ input: fs.createReadStream(SRC) });
  for await (const raw of rl) {
    const m = raw.match(markerRe);
    if (m) {
      curName = m[1];
      curSub = classify(curName, '0x' + m[2]);
      const ws = open(curSub); ws.write(raw + '\n'); counts.set(curSub, counts.get(curSub) + 1);
    } else if (curName) {
      open(curSub).write(raw + '\n');
    }
  }
  for (const ws of writers.values()) ws.end();

  const summary = [...counts.entries()].sort((a, b) => b[1] - a[1]);
  let md = '# Subsystem-grouped project\n\nFunctions re-grouped by **functional relatedness** (name prefix + call-graph affinity), replacing the address-proximity split. Generated by `tools/resplit_by_subsystem.js`.\n\n| Subsystem | Functions |\n|---|---|\n';
  let total = 0;
  for (const [sub, n] of summary) { md += `| [${sub}.c](${sub}.c) | ${n} |\n`; total += n; }
  md += `\n**Total: ${total} functions across ${summary.length} subsystem files.**\n`;
  fs.writeFileSync(path.join(OUT_DIR, 'README.md'), md);
  console.log('Subsystem split complete:');
  for (const [sub, n] of summary) console.log(`  ${sub}.c: ${n}`);
  console.log(`Total: ${total} functions.`);
})();
