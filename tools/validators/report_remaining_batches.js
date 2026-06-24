#!/usr/bin/env node
'use strict';

/*
 * report_remaining_batches.js
 *
 * Prints a per-module count of remaining FUN_<hex> function definitions in
 * src/modules/*.c, plus the grand total. This is a progress report, not a
 * pass/fail gate — it always exits 0.
 *
 * Detection regex (per the campaign spec):
 *   ^\s*[A-Za-z_][A-Za-z0-9_\*\s]*\bFUN_180[0-9A-Fa-f]+\s*\(
 *
 * Usage:  node tools/validators/report_remaining_batches.js
 */

const fs = require('fs');
const path = require('path');

const REPO_ROOT = path.join(__dirname, '..', '..');
const MODULES_DIR = path.join(REPO_ROOT, 'src', 'modules');

const FUN_DEF_RE = /^\s*[A-Za-z_][A-Za-z0-9_\*\s]*\bFUN_180[0-9A-Fa-f]+\s*\(/;

function listModuleFiles() {
  return fs.readdirSync(MODULES_DIR)
    .filter(function (f) { return f.endsWith('.c'); })
    .sort();
}

function countFunDefinitions(file) {
  const content = fs.readFileSync(file, 'utf8');
  const lines = content.split(/\r?\n/);
  let count = 0;
  for (let i = 0; i < lines.length; i++) {
    if (FUN_DEF_RE.test(lines[i])) count++;
  }
  return count;
}

function main() {
  const files = listModuleFiles();
  let total = 0;
  const rows = [];

  for (const f of files) {
    const full = path.join(MODULES_DIR, f);
    const count = countFunDefinitions(full);
    total += count;
    rows.push({ module: f, count: count });
  }

  // Print per-module counts (only modules with > 0, then summary of zero-count modules).
  const withFun = rows.filter(function (r) { return r.count > 0; });
  const withoutFun = rows.filter(function (r) { return r.count === 0; });

  console.log('=== Remaining FUN_<hex> definitions per module ===');
  console.log('');
  if (withFun.length === 0) {
    console.log('  (none — all modules are clean)');
  } else {
    console.log('  Modules with remaining FUN_<hex> definitions:');
    for (const r of withFun) {
      console.log('    ' + r.module.padEnd(16) + ' ' + r.count);
    }
  }
  console.log('');
  console.log('  Modules with 0 remaining: ' + withoutFun.length + ' / ' + rows.length);
  console.log('');
  console.log('=== TOTAL remaining FUN_<hex> definitions: ' + total + ' ===');
  console.log('    across ' + withFun.length + ' module(s) with remaining work');

  process.exit(0);
}

main();
