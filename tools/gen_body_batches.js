// gen_body_batches.js — chunk UN-NAMED FUN_ functions into line-budgeted batches.
// Each batch ~= MAXLINES of contiguous function bodies (aligned to function
// boundaries) so a subagent can actually READ every body in its slice.
// Targets only FUN_<hex> functions NOT already in rename_map.json
// (already-named/real-Ghidra-name functions get module-by-prefix cheaply).
//
// Usage: node tools/gen_body_batches.js [maxLines]
const fs = require('fs');
const path = require('path');
const readline = require('readline');

const ROOT = path.resolve(__dirname, '..');
const SRC = path.join(ROOT, 'TaleWorlds.Native.c');
const MAXLINES = Number(process.argv[2] || 2500);

(async () => {
  const named = new Set(JSON.parse(fs.readFileSync(path.join(ROOT, 'src', 'rename_map.json'), 'utf8')).map(r => r.from));
  // scan monolith: record (name, addr, startLine) per function marker
  const marks = [];
  const rl = readline.createInterface({ input: fs.createReadStream(SRC) });
  let ln = 0;
  const markerRe = /^\/\* (.+?) @ 0x([0-9a-fA-F]+) \*\/\s*$/;
  for await (const raw of rl) {
    ln++;
    const m = raw.match(markerRe);
    if (m) marks.push({ name: m[1], addr: '0x' + m[2], start: ln });
  }
  // compute line spans; end = next mark start - 1
  for (let i = 0; i < marks.length; i++) marks[i].end = (i + 1 < marks.length ? marks[i + 1].start - 1 : ln);
  for (const m of marks) m.lines = m.end - m.start + 1;
  // keep only un-named FUN_ garbage
  const targets = marks.filter(m => /^FUN_/.test(m.name) && !named.has(m.name));
  // chunk by cumulative lines
  const batches = [];
  let cur = [], curLines = 0;
  for (const t of targets) {
    cur.push(t); curLines += t.lines;
    if (curLines >= MAXLINES) { batches.push(cur); cur = []; curLines = 0; }
  }
  if (cur.length) batches.push(cur);
  fs.mkdirSync(path.join(ROOT, 'batches'), { recursive: true });
  let totalFuncs = 0, totalLines = 0;
  for (let i = 0; i < batches.length; i++) {
    const b = batches[i];
    totalFuncs += b.length; totalLines += b.reduce((s, t) => s + t.lines, 0);
    fs.writeFileSync(path.join(ROOT, 'batches', `body_${String(i + 1).padStart(2, '0')}.json`),
      JSON.stringify({ batch: i + 1, startLine: b[0].start, endLine: b[b.length - 1].end, funcs: b.map(t => ({ name: t.name, addr: t.addr, start: t.start, end: t.end, lines: t.lines })) }, null, 1));
  }
  console.log(`un-named FUN_ targets: ${targets.length}`);
  console.log(`batches (<=${MAXLINES} lines): ${batches.length}`);
  console.log(`total funcs: ${totalFuncs}, total lines: ${totalLines}`);
  console.log(`avg funcs/batch: ${(totalFuncs / batches.length).toFixed(1)}, avg lines/batch: ${(totalLines / batches.length).toFixed(0)}`);
  console.log(`waves @16 parallel: ${Math.ceil(batches.length / 16)}`);
})();
