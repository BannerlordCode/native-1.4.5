#!/usr/bin/env node
'use strict';

/*
 * validate_header_sync.js
 *
 * Verifies that every function defined in src/modules/*.c has a matching
 * prototype in src/TaleWorlds.Native.h, and that no prototype in the header
 * refers to a name not defined in the modules.
 *
 * Comparison is by function name only (duplicates are collapsed). This C
 * codebase has no overloading, so name comparison is sufficient.
 *
 * Function-definition detection and prototype-name extraction share the same
 * "last token before first (" rule (see validate_comment_coverage.js for the
 * definition detector).
 *
 * Usage:  node tools/validators/validate_header_sync.js
 */

const fs = require('fs');
const path = require('path');

const REPO_ROOT = path.join(__dirname, '..', '..');
const MODULES_DIR = path.join(REPO_ROOT, 'src', 'modules');
const HEADER = path.join(REPO_ROOT, 'src', 'TaleWorlds.Native.h');

function listModuleFiles() {
  return fs.readdirSync(MODULES_DIR)
    .filter(function (f) { return f.endsWith('.c'); })
    .sort()
    .map(function (f) { return path.join(MODULES_DIR, f); });
}

function isBlank(s) { return s.trim() === ''; }
function isColumn0(s) { return s.length > 0 && s[0] !== ' ' && s[0] !== '\t'; }

/*
 * Extract the function name from a prototype or definition line.
 * The name is the last whitespace-separated token before the first "(".
 * Returns null if no "(" is present or the token is not a valid identifier.
 */
function extractName(line) {
  const parenIdx = line.indexOf('(');
  if (parenIdx < 0) return null;
  const beforeParen = line.slice(0, parenIdx).trim();
  const tokens = beforeParen.split(/\s+/).filter(Boolean);
  if (tokens.length === 0) return null;
  const name = tokens[tokens.length - 1];
  if (!/^[A-Za-z_][A-Za-z0-9_]*$/.test(name)) return null;
  return name;
}

/*
 * Collect function-definition names from module .c files.
 * Detection: column-0 "{" (function body open) → walk back to signature start.
 */
function collectModuleDefinitions() {
  const names = new Set();
  for (const file of listModuleFiles()) {
    const content = fs.readFileSync(file, 'utf8');
    const lines = content.split(/\r?\n/);
    for (let i = 0; i < lines.length; i++) {
      const line = lines[i];
      if (!isColumn0(line) || line.trim() !== '{') continue;

      let j = i - 1;
      while (j >= 0 && isBlank(lines[j])) j--;
      if (j < 0) continue;
      while (j >= 0 && !isColumn0(lines[j])) {
        j--;
        while (j >= 0 && isBlank(lines[j])) j--;
      }
      if (j < 0) continue;

      const sigLine = lines[j];
      if (!/^[A-Za-z_]/.test(sigLine)) continue;
      if (!sigLine.includes('(')) continue;

      const name = extractName(sigLine);
      if (name) names.add(name);
    }
  }
  return names;
}

/*
 * Collect prototype names from the header.
 * A prototype is a column-0 line containing "(" and ending with ";"
 * (the header uses ";;" double-semicolons). Skip comment/guard lines.
 */
function collectHeaderPrototypes() {
  const names = new Set();
  const content = fs.readFileSync(HEADER, 'utf8');
  const lines = content.split(/\r?\n/);
  for (let i = 0; i < lines.length; i++) {
    const line = lines[i];
    if (!isColumn0(line)) continue;
    const t = line.trim();
    if (t.startsWith('/*') || t.startsWith('//') || t.startsWith('#')) continue;
    if (!t.includes('(')) continue;
    if (!t.endsWith(';')) continue;

    const name = extractName(line);
    if (name) names.add(name);
  }
  return names;
}

function main() {
  const moduleNames = collectModuleDefinitions();
  const headerNames = collectHeaderPrototypes();

  let failures = 0;

  // Defined in modules but missing from header.
  const missingInHeader = [];
  for (const n of moduleNames) {
    if (!headerNames.has(n)) missingInHeader.push(n);
  }
  if (missingInHeader.length > 0) {
    failures += missingInHeader.length;
    console.error('Defined in src/modules/*.c but MISSING prototype in src/TaleWorlds.Native.h ('
      + missingInHeader.length + '):');
    for (const n of missingInHeader.sort()) console.error('  ' + n);
  }

  // Prototyped in header but not defined in modules.
  const missingInModules = [];
  for (const n of headerNames) {
    if (!moduleNames.has(n)) missingInModules.push(n);
  }
  if (missingInModules.length > 0) {
    failures += missingInModules.length;
    console.error('Prototyped in src/TaleWorlds.Native.h but NOT defined in src/modules/*.c ('
      + missingInModules.length + '):');
    for (const n of missingInModules.sort()) console.error('  ' + n);
  }

  if (failures > 0) {
    console.error('\nvalidate_header_sync: FAILED — ' + failures + ' mismatch(es)');
    process.exit(1);
  }

  console.log('validate_header_sync: PASS — ' + moduleNames.size +
    ' module definitions match ' + headerNames.size + ' header prototypes');
  process.exit(0);
}

main();
