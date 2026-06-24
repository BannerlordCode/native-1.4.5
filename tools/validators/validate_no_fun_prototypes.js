#!/usr/bin/env node
'use strict';

/*
 * validate_no_fun_prototypes.js
 *
 * Scans src/TaleWorlds.Native.h for prototypes whose name is still a Ghidra
 * auto-name (FUN_180<hex>). Exits 0 if none remain, otherwise prints each
 * offending line (file:line: text) and exits 1.
 *
 * Detection regex (per the campaign spec):
 *   \bFUN_180[0-9A-Fa-f]+\s*\(
 *
 * Usage:  node tools/validators/validate_no_fun_prototypes.js
 */

const fs = require('fs');
const path = require('path');

const REPO_ROOT = path.join(__dirname, '..', '..');
const HEADER = path.join(REPO_ROOT, 'src', 'TaleWorlds.Native.h');

const FUN_PROTO_RE = /\bFUN_180[0-9A-Fa-f]+\s*\(/;

function main() {
  const rel = path.relative(REPO_ROOT, HEADER);
  const content = fs.readFileSync(HEADER, 'utf8');
  const lines = content.split(/\r?\n/);
  let offenders = 0;

  for (let i = 0; i < lines.length; i++) {
    if (FUN_PROTO_RE.test(lines[i])) {
      offenders++;
      console.error(rel + ':' + (i + 1) + ': ' + lines[i].trim());
    }
  }

  if (offenders > 0) {
    console.error('\nvalidate_no_fun_prototypes: FAILED — ' + offenders +
      ' FUN_<hex> prototype(s) still present in src/TaleWorlds.Native.h');
    process.exit(1);
  }

  console.log('validate_no_fun_prototypes: PASS — no FUN_<hex> prototypes in src/TaleWorlds.Native.h');
  process.exit(0);
}

main();
