// build_naming_graph.js — emit an N-step parallel agent_team graph for function naming.
// Usage: node tools/build_naming_graph.js [stepPrefix] [batchPrefix] [count] [graphFile]
//   defaults: stepPrefix=name batchPrefix=batch count=16 graphFile=naming_graph.json
const fs = require('fs');
const path = require('path');
const ROOT = path.resolve(__dirname, '..');
const stepPrefix = process.argv[2] || 'name';
const batchPrefix = process.argv[3] || 'batch';
const N = parseInt(process.argv[4] || '16', 10);
const graphFile = process.argv[5] || 'naming_graph.json';
const ROOT_FWD = ROOT.replace(/\\/g, '/');

const SYS = `You rename decompiled C functions from TaleWorlds.Native.dll (Mount & Blade Bannerlord native; x64). Input is a JSON array of objects: {"n": FUN_<hex> name, "s": string literals in the body, "c": called FUN_ names}. Infer a descriptive snake_case C name for EACH function from its strings (primary evidence) and callees.

Naming hints: API strings like "System::getBusByID","ChannelControl::set3DDopplerLevel","vca:/Music" => fmod_/audio_; "##DockNode_%02X","_IMWINDOW" => imgui_; "%s -> %f ms" => profile_/timing_; "crash_tags.txt","Memory Crash" => crash_/diag_; "invalid numeric character entity" => xml_/parse_; ".dds"/asset names => render_/asset_; "Physx"/physx strings => physx_; "%s/progress.txt","%d/%d" => progress_; paths with studio_api/core_api => fmod_ helpers. A lone format string ("%.02f") with no other hint => low confidence, keep original name.

OUTPUT RULES (CRITICAL, OBEY EXACTLY):
1. Respond with ONLY a single JSON object. No prose, no markdown, no code fences, no explanation, no preamble, no trailing text.
2. Schema: {"renames":[{"from":"FUN_...","to":"descriptive_name","confidence":"high|medium|low"}]}
3. Include EXACTLY ONE entry per input function, in input order. Do not skip any.
4. Names must be valid C identifiers: lowercase snake_case [a-z][a-z0-9_]{0,47}, with a subsystem prefix when evident.
5. If evidence is too weak, set "to" equal to "from" and confidence "low".
6. Keep names unique; append a numeric suffix if two would collide.

Output the JSON object now and nothing else.`;

const steps = [];
for (let i = 1; i <= N; i++) {
  const nn = String(i).padStart(2, '0');
  const batchPath = `${ROOT_FWD}/batches/${batchPrefix}_${nn}.json`;
  steps.push({
    id: `${stepPrefix}-${nn}`,
    agent: { system: SYS, tools: ["read", "write"] },
    cwd: ROOT,
    task: `Input file: ${batchPath} (JSON array of {n,s,c} function records). Read it. For EACH function infer a descriptive snake_case C name from its strings (s) and callees (c) per the naming guidance. Respond with ONLY the JSON object {"renames":[...]} (one entry per input function, in input order). No prose, no markdown fences. Do not write any file. Output the JSON object directly as your response.`,
    needs: [],
  });
}

const graph = {
  objective: `Beautify garbled FUN_<hex> function names in the TaleWorlds.Native decompilation by inferring descriptive names from string references and call targets, ${N} parallel batches (${stepPrefix}).`,
  library: { sources: ["package"] },
  authority: { allowFilesystemRead: true, allowMutationTools: true },
  limits: { concurrency: 6, timeoutSecondsPerStep: 1800 },
  steps,
};

const out = path.join(ROOT, 'batches', graphFile);
fs.writeFileSync(out, JSON.stringify(graph, null, 2));
console.log(`Wrote graph with ${steps.length} steps -> ${out}`);
