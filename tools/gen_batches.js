// gen_batches.js — split string-bearing functions into N batch files for subagent naming.
const fs = require('fs');
const path = require('path');
const ROOT = path.resolve(__dirname, '..');
const idx = path.join(ROOT, 'src', 'function_index.jsonl');
const outDir = path.join(ROOT, 'batches');
fs.mkdirSync(outDir, { recursive: true });

const N = 16;
const recs = fs.readFileSync(idx, 'utf8').split('\n').filter(Boolean)
  .map(l => JSON.parse(l))
  .filter(f => f.nStr > 0)
  .map(f => ({ n: f.name, s: f.strings, c: f.callees }));

console.log(`String-bearing functions: ${recs.length} -> ${N} batches of ~${Math.ceil(recs.length/N)}`);
const per = Math.ceil(recs.length / N);
for (let i = 0; i < N; i++) {
  const chunk = recs.slice(i * per, (i + 1) * per);
  if (!chunk.length) break;
  const fn = path.join(outDir, `batch_${String(i + 1).padStart(2, '0')}.json`);
  fs.writeFileSync(fn, JSON.stringify(chunk));
  console.log(`  batch_${String(i + 1).padStart(2, '0')}.json: ${chunk.length} funcs`);
}
