// collect_renames.js — parse agent final-text artifacts, extract {"renames":[...]}, merge+validate.
// Usage: node tools/collect_renames.js
// Globs name-NN-final.md under temp pi-multiagent-run-* dirs, keeps newest per step id.
const fs = require('fs');
const path = require('path');
const os = require('os');

const TMP = path.join(os.tmpdir());
const ROOT = path.resolve(__dirname, '..');
const SRC = path.join(ROOT, 'src');

function globDirs() {
  const out = [];
  for (const d of fs.readdirSync(TMP)) {
    if (d.startsWith('pi-multiagent-run-')) {
      const p = path.join(TMP, d);
      try { if (fs.statSync(p).isDirectory()) out.push(p); } catch {}
    }
  }
  return out;
}

function extractProseEntries(text) {
  // Fallback for agents that wrote prose: "N. FUN_xxx - ... → `name` [confidence]"
  const out = [];
  const seen = new Set();
  const lineRe = /^\s*\d+[.):]\s+(FUN_[0-9a-fA-F]+)\b[^\n]*?(?:\u2192|->)\s*`?([a-z][a-z0-9_]{1,47})`?/gm;
  let m;
  while ((m = lineRe.exec(text)) !== null) {
    const from = m[1];
    if (seen.has(from)) continue;
    seen.add(from);
    const seg = text.slice(m.index, m.index + 240);
    const cm = seg.match(/\b(high|medium|low|low-medium|medium-high)\b/i);
    let conf = cm ? cm[1].toLowerCase().split("-")[0] : "medium";
    out.push({ from, to: m[2], confidence: conf });
  }
  return out;
}

function extractEntries(text) {
  // Robust: pull each flat entry object {"from":..,"to":..,"confidence":..} regardless of
  // wrapper completeness (handles truncated, pretty-printed, prose-mixed, fenced outputs).
  const out = [];
  const seen = new Set();
  const objRe = /\{[^{}]*?\}/g;
  let m;
  while ((m = objRe.exec(text)) !== null) {
    const o = m[0];
    const fm = o.match(/"from"\s*:\s*"(FUN_[0-9a-fA-F]+)"/);
    if (!fm) continue;
    const tm = o.match(/"to"\s*:\s*"([^"]*)"/);
    const cm = o.match(/"confidence"\s*:\s*"(high|medium|low)"/i);
    if (!tm || !cm) continue;
    const key = fm[1];
    if (seen.has(key)) continue; // first occurrence per function in this artifact
    seen.add(key);
    out.push({ from: fm[1], to: tm[1], confidence: cm[1].toLowerCase() });
  }
  return out;
}

const idRe = /^[a-z][a-z0-9_]{0,47}$/;
const order = { high: 3, medium: 2, low: 1 };

function main() {
  const dirs = globDirs();
  // collect artifact files name-NN-final.md with mtime
  const byStep = new Map(); // stepId -> {file, mtime}
  for (const d of dirs) {
    let files;
    try { files = fs.readdirSync(d); } catch { continue; }
    for (const f of files) {
      const m = f.match(/^([a-z]+-\d{2})-final\.md$/);
      if (!m) continue;
      const p = path.join(d, f);
      const st = fs.statSync(p);
      const stepId = m[1];
      const prev = byStep.get(stepId);
      if (!prev || st.mtimeMs > prev.mtime) byStep.set(stepId, { file: p, mtime: st.mtimeMs, size: st.size });
    }
  }
  console.log(`Found artifacts for ${byStep.size} steps.`);
  for (const [k, v] of byStep) console.log(`  ${k}: ${path.basename(path.dirname(v.file))}/${path.basename(v.file)} (${v.size}B)`);

  const map = new Map();      // from -> {to, confidence}
  const toBest = new Map();   // to -> confidence rank
  let stepsParsed = 0, totalEntries = 0;
  const perStep = [];
  for (const [stepId, info] of [...byStep.entries()].sort()) {
    const text = fs.readFileSync(info.file, 'utf8');
    let entries = extractEntries(text);
    if (!entries.length) entries = extractProseEntries(text);
    if (!entries.length) {
      perStep.push(`${stepId}: NO ENTRIES`);
      continue;
    }
    let cnt = 0;
    for (const r of entries) {
      totalEntries++;
      if (r.to === r.from) continue;
      if (!/^FUN_[0-9a-fA-F]+$/.test(r.from)) continue;
      if (!idRe.test(r.to)) continue;
      const conf = (r.confidence || 'low').toLowerCase();
      const prevTo = toBest.get(r.to);
      if (prevTo !== undefined && (order[conf] || 0) <= prevTo) {
        // lose collision; leave from unrenamed
        continue;
      }
      // if this `from` was mapped to a different `to` before, clear old toBest
      const prev = map.get(r.from);
      if (prev) toBest.delete(prev.to);
      map.set(r.from, { to: r.to, confidence: conf });
      toBest.set(r.to, order[conf] || 0);
      cnt++;
    }
    stepsParsed++;
    perStep.push(`${stepId}: ${entries.length} entries, ${cnt} applied`);
  }
  console.log("\nPer-step parse:");
  console.log(perStep.join("\n"));
  console.log(`\nSteps with JSON: ${stepsParsed}/${byStep.size}, total entries: ${totalEntries}, applied renames: ${map.size}`);

  // Write merged map
  const report = [...map.entries()].map(([from, v]) => ({ from, to: v.to, confidence: v.confidence }));
  fs.writeFileSync(path.join(SRC, 'rename_map.json'), JSON.stringify(report, null, 2));
  const byConf = { high: 0, medium: 0, low: 0 };
  for (const r of report) byConf[r.confidence] = (byConf[r.confidence] || 0) + 1;
  console.log('By confidence:', byConf);
  console.log(`Wrote src/rename_map.json (${report.length} renames).`);
}

main();
