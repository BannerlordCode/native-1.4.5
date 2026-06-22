// build_body_graph.js — emit an agent_team graph for one wave of body-reading.
// Usage: node tools/build_body_graph.js <waveNumber>
//   wave 1 -> batches 1..16, wave 2 -> 17..32, ...
const fs = require('fs');
const path = require('path');

const ROOT = path.resolve(__dirname, '..');
const wave = Number(process.argv[2] || 1);
const PER = 16;
const start = (wave - 1) * PER + 1;
const end = start + PER - 1;

const steps = [];
const SYSTEM = `You are a senior reverse-engineering analyst. You are given a slice of a Ghidra-decompiled C file containing functions auto-named FUN_<hex>. You READ each function's body (its logic, string literals, external API/system calls, and which other functions it calls) to infer its real purpose. You NEVER guess from the FUN_ name. You output STRICT JSON only — no prose, no markdown fences.

For each function you decide:
- "to": a descriptive snake_case C identifier (lowercase letters/digits/underscore, 3-40 chars, starts with a letter, no leading underscore). null if the body reveals nothing usable.
- "module": a short snake_case module name grouping related functions (same kind of work => same module). Reuse names across the batch; invent a new one only if none fit. Vocabulary to prefer: audio_fmod, render_pipeline, render_dx12, shader_compile, imgui_widgets, imgui_docking, crash_dump, profile_timing, xml_parser, asset_load, asset_material, asset_mesh, asset_texture, physics_physx, physics_particle, skeleton_anim, string_utils, fixed_string, math_vec, math_matrix, memory_alloc, log_diag, config_opts, engine_init, engine_loop, scene_graph, terrain, sky_weather, network, threading, file_io, container, debug_draw, ui_input, entry_main.
- "confidence": "high" | "medium" | "low" (how clearly the body reveals purpose).

Use the read tool with offset/limit to read the requested line range of the decompiled file, analyze every listed function, then emit ONE JSON array.`;

for (let i = start; i <= end; i++) {
  const bf = path.join(ROOT, 'batches', `body_${String(i).padStart(2, '0')}.json`);
  if (!fs.existsSync(bf)) continue;
  const b = JSON.parse(fs.readFileSync(bf, 'utf8'));
  const funcList = b.funcs.map(f => `${f.name} @ ${f.addr}`).join('\n');
  const limit = b.endLine - b.startLine + 1;
  const task = `Read C:/WorkSpace/Bannerlord/native-1.4.5/TaleWorlds.Native.c with the read tool: offset=${b.startLine}, limit=${limit}. The slice has ${b.funcs.length} functions. Analyze each by its body, then output the JSON array.

Functions (marker name @ address):
${funcList}

Output shape (one object per function, in order):
[{"addr":"0x...","from":"FUN_...","to":"name_or_null","module":"snake_case","confidence":"high"}]`;
  steps.push({
    id: `b-${String(i).padStart(2, '0')}`,
    agent: { system: SYSTEM, tools: ['read'] },
    task,
  });
}

const graph = {
  objective: `Beautify & group FUN_ functions by reading their decompiled bodies. Wave ${wave}: batches ${start}-${end}.`,
  library: { sources: ['package'] },
  authority: { allowFilesystemRead: true },
  limits: { concurrency: 6, timeoutSecondsPerStep: 7200 },
  steps,
};
const out = path.join(ROOT, 'batches', `body_graph_${wave}.json`);
fs.writeFileSync(out, JSON.stringify(graph, null, 2));
console.log(`Wrote ${out}: ${steps.length} steps (batches ${start}-${end}).`);
