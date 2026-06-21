// gen_recovery_batches.js — re-batch string-bearing functions NOT yet renamed.
const fs = require('fs');
const path = require('path');
const ROOT = path.resolve(__dirname, '..');
const idx = path.join(ROOT, 'src', 'function_index.jsonl');
const mapPath = path.join(ROOT, 'src', 'rename_map.json');
const outDir = path.join(ROOT, 'batches');

const already = new Set();
if (fs.existsSync(mapPath)) {
  for (const r of JSON.parse(fs.readFileSync(mapPath, 'utf8'))) already.add(r.from);
}

const recs = fs.readFileSync(idx, 'utf8').split('\n').filter(Boolean)
  .map(l => JSON.parse(l))
  .filter(f => f.nStr > 0 && !already.has(f.name))
  .map(f => ({ n: f.name, s: f.strings, c: f.callees }));

const N = 16;
console.log(`Uncovered string-bearing functions: ${recs.length} -> ${N} batches of ~${Math.ceil(recs.length / N)}`);
const per = Math.ceil(recs.length / N);
for (let i = 0; i < N; i++) {
  const chunk = recs.slice(i * per, (i + 1) * per);
  if (!chunk.length) break;
  const fn = path.join(outDir, `rb_${String(i + 1).padStart(2, '0')}.json`);
  fs.writeFileSync(fn, JSON.stringify(chunk));
  console.log(`  rb_${String(i + 1).padStart(2, '0')}.json: ${chunk.length} funcs`);
}
