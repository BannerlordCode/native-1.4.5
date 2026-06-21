// split_project.js — split monolithic Ghidra decompilation into a navigable project.
// Groups consecutive functions (already in address order) into modules by address
// proximity + size cap, approximating original translation units.
//
// Usage: node tools/split_project.js
const fs = require('fs');
const path = require('path');
const readline = require('readline');

const ROOT = path.resolve(__dirname, '..');
const SRC = path.join(ROOT, 'TaleWorlds.Native.c');
const OUT_DIR = path.join(ROOT, 'src');
const MOD_DIR = path.join(OUT_DIR, 'modules');

const GAP_THRESHOLD = 0x2000;   // >8KB gap between consecutive funcs => new module
const MAX_FUNCS_PER_MODULE = 250;

const markerRe = /^\/\* (.+?) @ 0x([0-9a-fA-F]+) \*\/\s*$/;
const strLitRe = /"((?:[^"\\]|\\.)*)"/g;
const funCallRe = /\bFUN_([0-9a-fA-F]+)\s*\(/g;

function mkdirp(p) { fs.mkdirSync(p, { recursive: true }); }

async function main() {
  mkdirp(MOD_DIR);
  const rl = readline.createInterface({ input: fs.createReadStream(SRC), crlfDelay: Infinity });

  // header preamble (everything before first marker)
  const headerLines = [];
  let sawFirstMarker = false;

  // current function accumulator
  let curName = null, curAddr = 0, curLines = [];
  const funcs = []; // {name, addr, lines:[], nStr, nCall, strings:Set, callees:Set}

  let prevAddr = 0;
  // modules: array of {idx, funcs:[], startAddr, endAddr}
  let modules = [];
  let curModule = null;

  function flushFunc() {
    if (curName === null) return;
    const body = curLines.join('\n');
    const strings = new Set();
    let m;
    strLitRe.lastIndex = 0;
    while ((m = strLitRe.exec(body)) !== null) {
      const s = m[1];
      if (s.length >= 2 && s.length <= 80) strings.add(s);
    }
    const callees = new Set();
    funCallRe.lastIndex = 0;
    while ((m = funCallRe.exec(body)) !== null) {
      const c = 'FUN_' + m[1];
      if (c !== curName) callees.add(c);
    }
    const f = {
      name: curName, addr: curAddr, lines: curLines.slice(),
      nStr: strings.size, nCall: callees.size,
      strings: [...strings].slice(0, 25),
      callees: [...callees].slice(0, 40),
    };
    funcs.push(f);

    // grouping
    const gap = prevAddr ? (curAddr - prevAddr) : 0;
    const needNew = !curModule || gap > GAP_THRESHOLD || curModule.funcs.length >= MAX_FUNCS_PER_MODULE;
    if (needNew) {
      curModule = { idx: modules.length + 1, funcs: [], startAddr: curAddr, endAddr: curAddr };
      modules.push(curModule);
    }
    curModule.funcs.push(f);
    curModule.endAddr = curAddr;
    prevAddr = curAddr;

    curName = null; curAddr = 0; curLines = [];
  }

  for await (const line of rl) {
    const mm = line.match(markerRe);
    if (mm) {
      flushFunc();
      curName = mm[1];
      curAddr = parseInt(mm[2], 16);
      curLines = [line];
      sawFirstMarker = true;
    } else if (!sawFirstMarker) {
      headerLines.push(line);
    } else {
      curLines.push(line);
    }
  }
  flushFunc();

  console.log(`Parsed ${funcs.length} functions into ${modules.length} modules.`);

  // Write each module .c
  let totalLinesWritten = 0;
  const indexRows = [];
  for (const mod of modules) {
    const fname = `mod_${String(mod.idx).padStart(4, '0')}.c`;
    const fpath = path.join(MOD_DIR, fname);
    const out = [];
    out.push(`/* Module ${mod.idx}: address range 0x${mod.startAddr.toString(16)} .. 0x${mod.endAddr.toString(16)} */`);
    out.push(`/* ${mod.funcs.length} functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */`);
    out.push(`#include "../TaleWorlds.Native.h"`);
    out.push('');
    for (const f of mod.funcs) {
      out.push(...f.lines);
      out.push('');
    }
    const content = out.join('\n');
    fs.writeFileSync(fpath, content);
    totalLinesWritten += out.length;
    indexRows.push({
      module: fname, idx: mod.idx,
      start: '0x' + mod.startAddr.toString(16), end: '0x' + mod.endAddr.toString(16),
      funcs: mod.funcs.length,
    });
  }
  console.log(`Wrote ${modules.length} module files (${totalLinesWritten} lines).`);

  // Master index markdown
  const md = [];
  md.push('# TaleWorlds.Native — Reverse-Engineering Project');
  md.push('');
  md.push('Auto-split from `TaleWorlds.Native.dll` (Ghidra 12.1.2 decompilation).');
  md.push(`- Functions: ${funcs.length}`);
  md.push(`- Modules: ${modules.length} (grouped by address proximity; approximates original translation units)`);
  md.push('- Original monolith: `TaleWorlds.Native.c` / `TaleWorlds.Native.h`');
  md.push('');
  md.push('## Module index');
  md.push('');
  md.push('| Module | Address range | Functions |');
  md.push('|--------|--------------|-----------|');
  for (const r of indexRows) {
    md.push(`| [${r.module}](modules/${r.module}) | ${r.start} – ${r.end} | ${r.funcs} |`);
  }
  fs.writeFileSync(path.join(OUT_DIR, 'README.md'), md.join('\n') + '\n');
  console.log('Wrote src/README.md');

  // Copy the header into src/ so includes resolve
  const hdrSrc = path.join(ROOT, 'TaleWorlds.Native.h');
  if (fs.existsSync(hdrSrc)) {
    fs.copyFileSync(hdrSrc, path.join(OUT_DIR, 'TaleWorlds.Native.h'));
  }

  // Compact function index (JSONL) for later beautification
  const idxPath = path.join(OUT_DIR, 'function_index.jsonl');
  const w = fs.createWriteStream(idxPath);
  let withStrings = 0;
  for (const f of funcs) {
    w.write(JSON.stringify({
      name: f.name, addr: '0x' + f.addr.toString(16),
      lines: f.lines.length, nStr: f.nStr, nCall: f.nCall,
      strings: f.strings, callees: f.callees,
    }) + '\n');
    if (f.nStr > 0) withStrings++;
  }
  w.end();
  await new Promise(r => w.on('finish', r));
  console.log(`Wrote function_index.jsonl (${funcs.length} funcs, ${withStrings} with string refs).`);
}

main().catch(e => { console.error(e); process.exit(1); });
