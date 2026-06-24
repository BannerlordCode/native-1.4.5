#!/usr/bin/env node
'use strict';

/*
 * validate_no_fun_definitions.js
 *
 * Scans src/modules/*.c for function definitions whose name is still a Ghidra
 * auto-name (FUN_180<hex>). Exits 0 if none remain, otherwise prints each
 * offending line (file:line: text) and exits 1.
 *
 * Detection regex (per the campaign spec):
 *   ^\s*[A-Za-z_][A-Za-z0-9_\*\s]*\bFUN_180[0-9A-Fa-f]+\s*\(
 *
 * Usage:  node tools/validators/validate_no_fun_definitions.js
 */

const fs = require('fs');
const path = require('path');

const REPO_ROOT = path.join(__dirname, '..', '..');
const MODULES_DIR = path.join(REPO_ROOT, 'src', 'modules');

const FUN_DEF_RE = /^\s*[A-Za-z_][A-Za-z0-9_\*\s]*\bFUN_180[0-9A-Fa-f]+\s*\(/;

function listModuleFiles() {
  return fs.readdirSync(MODULES_DIR)
    .filter(function (f) { return f.endsWith('.c'); })
    .sort()
    .map(function (f) { return path.join(MODULES_DIR, f); });
}

function main() {
  const files = listModuleFiles();
  let offenders = 0;

  for (const file of files) {
    const rel = path.relative(REPO_ROOT, file);
    const content = fs.readFileSync(file, 'utf8');
    const lines = content.split(/\r?\n/);
    for (let i = 0; i < lines.length; i++) {
      if (FUN_DEF_RE.test(lines[i])) {
        offenders++;
        console.error(rel + ':' + (i + 1) + ': ' + lines[i].trim());
      }
    }
  }

  if (offenders > 0) {
    console.error('\nvalidate_no_fun_definitions: FAILED — ' + offenders +
      ' FUN_<hex> definition(s) still present in src/modules/*.c');
    process.exit(1);
  }

  console.log('validate_no_fun_definitions: PASS — no FUN_<hex> definitions in src/modules/*.c');
  process.exit(0);
}

main();
