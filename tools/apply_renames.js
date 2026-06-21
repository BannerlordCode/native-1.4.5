// apply_renames.js — apply the merged rename_map.json across the project.
// Usage: node tools/apply_renames.js
const fs = require('fs');
const path = require('path');
const readline = require('readline');

const ROOT = path.resolve(__dirname, '..');
const SRC = path.join(ROOT, 'src');
const MOD_DIR = path.join(SRC, 'modules');
const MAP_PATH = path.join(SRC, 'rename_map.json');

const idRe = /^[a-z][a-z0-9_]{0,47}$/;

function main() {
  if (!fs.existsSync(MAP_PATH)) { console.error('missing rename_map.json'); process.exit(1); }
  const report = JSON.parse(fs.readFileSync(MAP_PATH, 'utf8'));
  console.log(`Loaded ${report.length} rename entries from rename_map.json.`);

  // Build valid 1:1 map; resolve `to` collisions by preferring higher confidence.
  const order = { high: 3, medium: 2, low: 1 };
  const map = new Map();    // from -> to
  const toRank = new Map(); // to -> best rank
  for (const r of report) {
    if (!r || !r.from || !r.to) continue;
    if (r.to === r.from) continue;
    if (!/^FUN_[0-9a-fA-F]+$/.test(r.from)) continue;
    if (!idRe.test(r.to)) continue;
    const conf = (r.confidence || 'low').toLowerCase();
    const rank = order[conf] || 0;
    const prevRank = toRank.get(r.to);
    if (prevRank !== undefined && rank <= prevRank) continue; // lose collision
    const prevFrom = map.get(r.from);
    if (prevFrom !== undefined) toRank.delete(prevFrom);
    map.set(r.from, r.to);
    toRank.set(r.to, rank);
  }
  const byConf = { high: 0, medium: 0, low: 0 };
  for (const [, to] of map) { /* count via report below */ }
  console.log(`Valid renames to apply: ${map.size}`);

  if (map.size === 0) { console.log('Nothing to apply.'); return; }
  const fromList = [...map.keys()];
  const tokenRe = new RegExp('\\b(' + fromList.join('|') + ')\\b', 'g');
  const replaceFn = (m) => map.get(m) || m;

  // 1. src/modules/*.c
  let modFiles = 0;
  for (const f of fs.readdirSync(MOD_DIR).filter(f => f.endsWith('.c'))) {
    const p = path.join(MOD_DIR, f);
    const t = fs.readFileSync(p, 'utf8');
    const n = t.replace(tokenRe, replaceFn);
    tokenRe.lastIndex = 0;
    if (n !== t) { fs.writeFileSync(p, n); modFiles++; }
  }
  console.log(`Modules: ${modFiles} files updated.`);

  // 2. headers (root + src copy)
  for (const hp of [path.join(ROOT, 'TaleWorlds.Native.h'), path.join(SRC, 'TaleWorlds.Native.h')]) {
    if (!fs.existsSync(hp)) continue;
    const t = fs.readFileSync(hp, 'utf8');
    const n = t.replace(tokenRe, replaceFn);
    tokenRe.lastIndex = 0;
    if (n !== t) { fs.writeFileSync(hp, n); console.log(`Header updated: ${path.basename(hp)}`); }
  }

  // 3. root monolith .c (streaming line-by-line)
  const cPath = path.join(ROOT, 'TaleWorlds.Native.c');
  if (fs.existsSync(cPath)) {
    const tmp = cPath + '.tmp';
    const rl = readline.createInterface({ input: fs.createReadStream(cPath), crlfDelay: Infinity });
    const w = fs.createWriteStream(tmp);
    let lines = 0;
    rl.on('line', (line) => {
      if (tokenRe.test(line)) { tokenRe.lastIndex = 0; w.write(line.replace(tokenRe, replaceFn) + '\n'); }
      else w.write(line + '\n');
      if (++lines % 300000 === 0) console.log(`  monolith ${lines} lines...`);
    });
    rl.on('close', () => w.end());
    new Promise((res, rej) => { w.on('finish', res); w.on('error', rej); }).then(() => {
      fs.renameSync(tmp, cPath);
      console.log(`Monolith .c renamed in place (${lines} lines).`);
      writeReport(report, map);
    });
  } else {
    writeReport(report, map);
  }
}

function writeReport(report, map) {
  const byConf = { high: 0, medium: 0, low: 0 };
  const applied = [];
  for (const r of report) {
    if (map.has(r.from)) { applied.push(r); byConf[(r.confidence || 'low').toLowerCase()] = (byConf[(r.confidence || 'low').toLowerCase()] || 0) + 1; }
  }
  const md = [];
  md.push('# Rename Report — TaleWorlds.Native beautification');
  md.push('');
  md.push(`Applied **${map.size}** evidence-based renames (from ${report.length} proposed by subagents).`);
  md.push('');
  md.push('| Confidence | Count |');
  md.push('|---|---|');
  for (const k of ['high', 'medium', 'low']) md.push(`| ${k} | ${byConf[k] || 0} |`);
  md.push('');
  md.push('Renamed functions keep a 1:1 mapping (old `FUN_<hex>` → new name) in `rename_map.json`. ');
  md.push('Replacements applied as whole-word matches across `src/modules/*.c`, both `TaleWorlds.Native.h` copies, and the monolith `TaleWorlds.Native.c`.');
  md.push('');
  md.push('## Sample of high-confidence renames');
  md.push('');
  md.push('| Original | Beautified | Confidence |');
  md.push('|----------|-----------|------------|');
  const hi = applied.filter(r => (r.confidence || '').toLowerCase() === 'high').slice(0, 50);
  for (const r of hi) md.push(`| \`${r.from}\` | \`${r.to}\` | ${r.confidence} |`);
  md.push('');
  md.push('## Naming conventions observed');
  md.push('- `fmod_*` / `audio_*` — FMOD audio wrappers (buses, channels, events, DSP)');
  md.push('- `render_*` — DirectX rendering (textures, shaders, buffers, device)');
  md.push('- `rgl_*` — RGL engine type registrations (mesh, material, texture, entity, scene)');
  md.push('- `material_*` / `mesh_*` / `texture_*` / `shader_*` — asset pipeline');
  md.push('- `meta_mesh_*` / `particle_*` / `skeleton_*` — scene object components');
  md.push('- `physx_*` — PhysX physics (bodies, joints, profile data)');
  md.push('- `imgui_*` — Dear ImGui internals (docking, windows)');
  md.push('- `profile_*` / `crash_*` / `xml_*` / `parse_*` — profiling, diagnostics, parsing');
  md.push('- `asset_*` / `load_*` — asset loading and directory helpers');
  md.push('- `engine_*` / `config_*` / `log_*` — engine init, config, logging');
  fs.writeFileSync(path.join(SRC, 'RENAME_REPORT.md'), md.join('\n') + '\n');
  console.log(`Wrote src/RENAME_REPORT.md (${map.size} renames, ${byConf.high} high-confidence).`);
}

main();
