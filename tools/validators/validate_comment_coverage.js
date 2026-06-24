#!/usr/bin/env node
'use strict';

/*
 * validate_comment_coverage.js
 *
 * For each src/modules/*.c file, verifies:
 *   1. The file starts with a module comment (/* ... *\/ or //) before any
 *      code line (include, preprocessor, or statement).
 *   2. Every function definition is preceded by a "// Function:" comment block
 *      within the preceding 10 lines.
 *
 * Function-definition detection (tailored to Ghidra 12.1.2 decompiled C):
 *   A function body opens with "{" on its own line at column 0. Walking
 *   backwards from that brace, past blank lines and indented signature-
 *   continuation lines, the first column-0 line containing "(" is the
 *   signature start. The function name is the last whitespace-separated token
 *   before the first "(".
 *
 * Usage:  node tools/validators/validate_comment_coverage.js
 */

const fs = require('fs');
const path = require('path');

const REPO_ROOT = path.join(__dirname, '..', '..');
const MODULES_DIR = path.join(REPO_ROOT, 'src', 'modules');
const COMMENT_WINDOW = 10;

function listModuleFiles() {
  return fs.readdirSync(MODULES_DIR)
    .filter(function (f) { return f.endsWith('.c'); })
    .sort()
    .map(function (f) { return path.join(MODULES_DIR, f); });
}

function isBlank(s) {
  return s.trim() === '';
}

function isColumn0(s) {
  return s.length > 0 && s[0] !== ' ' && s[0] !== '\t';
}

/*
 * Find function definitions in a file.
 * Returns array of { name, sigLine (0-based), braceLine (0-based) }.
 */
function findFunctionDefinitions(lines) {
  const defs = [];
  for (let i = 0; i < lines.length; i++) {
    const line = lines[i];
    // Opening brace of a function body: column 0, "{" alone (trailing ws ok).
    if (!isColumn0(line) || line.trim() !== '{') continue;

    // Walk backwards past blank lines to reach the signature tail.
    let j = i - 1;
    while (j >= 0 && isBlank(lines[j])) j--;
    if (j < 0) continue;

    // Walk backwards through indented continuation lines of the signature.
    while (j >= 0 && !isColumn0(lines[j])) {
      j--;
      // Skip blank lines that might sit between continuation lines (rare).
      while (j >= 0 && isBlank(lines[j])) j--;
    }
    if (j < 0) continue;

    const sigLine = lines[j];
    // Must be an identifier-starting column-0 line with "(" (the signature).
    if (!/^[A-Za-z_]/.test(sigLine)) continue;
    if (!sigLine.includes('(')) continue;

    // Extract function name: last whitespace-separated token before first "(".
    const parenIdx = sigLine.indexOf('(');
    const beforeParen = sigLine.slice(0, parenIdx).trim();
    const tokens = beforeParen.split(/\s+/).filter(Boolean);
    if (tokens.length === 0) continue;
    const name = tokens[tokens.length - 1];
    if (!/^[A-Za-z_][A-Za-z0-9_]*$/.test(name)) continue;

    defs.push({ name: name, sigLine: j, braceLine: i });
  }
  return defs;
}

/*
 * Check that the file begins with a module comment before any code.
 * Returns true if the first non-blank line starts with "/*" or "//".
 */
function hasModuleHeaderComment(lines) {
  for (let i = 0; i < lines.length; i++) {
    const t = lines[i].trim();
    if (t === '') continue;
    return t.startsWith('/*') || t.startsWith('//');
  }
  return false;
}

function main() {
  const files = listModuleFiles();
  let failures = 0;

  for (const file of files) {
    const rel = path.relative(REPO_ROOT, file);
    const content = fs.readFileSync(file, 'utf8');
    const lines = content.split(/\r?\n/);

    // 1. Module header comment.
    if (!hasModuleHeaderComment(lines)) {
      failures++;
      console.error(rel + ':1: MISSING module header comment (file must start with /* or //)');
    }

    // 2. Per-function comment coverage.
    const defs = findFunctionDefinitions(lines);
    for (const d of defs) {
      let hasFunctionComment = false;
      const start = Math.max(0, d.sigLine - COMMENT_WINDOW);
      for (let k = start; k < d.sigLine; k++) {
        if (lines[k].includes('// Function:')) {
          hasFunctionComment = true;
          break;
        }
      }
      if (!hasFunctionComment) {
        failures++;
        console.error(rel + ':' + (d.sigLine + 1) + ': MISSING "// Function:" comment within ' +
          COMMENT_WINDOW + ' lines preceding definition of "' + d.name + '"');
      }
    }
  }

  if (failures > 0) {
    console.error('\nvalidate_comment_coverage: FAILED — ' + failures +
      ' missing comment(s) across src/modules/*.c');
    process.exit(1);
  }

  console.log('validate_comment_coverage: PASS — all modules have header comments and all functions have // Function: blocks');
  process.exit(0);
}

main();
