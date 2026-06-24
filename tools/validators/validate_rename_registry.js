#!/usr/bin/env node
'use strict';

/*
 * validate_rename_registry.js
 *
 * Verifies src/rename_map.json:
 *   - Is valid JSON.
 *   - Is an array of objects with "from" and "to" string fields.
 *   - Every "from" matches /^FUN_180[0-9A-Fa-f]+$/.
 *   - Every "to" is a valid C identifier in snake_case: /^[a-z_][a-z0-9_]*$/.
 *   - No duplicate "from" values.
 *   - No duplicate "to" values.
 *
 * Usage:  node tools/validators/validate_rename_registry.js
 */

const fs = require('fs');
const path = require('path');

const REPO_ROOT = path.join(__dirname, '..', '..');
const REGISTRY = path.join(REPO_ROOT, 'src', 'rename_map.json');

const FROM_RE = /^FUN_180[0-9A-Fa-f]+$/;
const TO_RE = /^[a-z_][a-z0-9_]*$/;

function main() {
  const rel = path.relative(REPO_ROOT, REGISTRY);
  let data;
  try {
    const raw = fs.readFileSync(REGISTRY, 'utf8');
    data = JSON.parse(raw);
  } catch (e) {
    console.error(rel + ': FAILED to parse JSON: ' + e.message);
    process.exit(1);
  }

  if (!Array.isArray(data)) {
    console.error(rel + ': FAILED — top-level value is not an array');
    process.exit(1);
  }

  let failures = 0;
  const fromSeen = new Map();  // value -> index
  const toSeen = new Map();    // value -> index
  let badFrom = 0;
  let badTo = 0;
  let dupFrom = 0;
  let dupTo = 0;

  for (let i = 0; i < data.length; i++) {
    const entry = data[i];
    const ctx = rel + '[' + i + ']';

    if (typeof entry !== 'object' || entry === null) {
      failures++;
      console.error(ctx + ': entry is not an object');
      continue;
    }

    const from = entry.from;
    const to = entry.to;

    if (typeof from !== 'string' || !FROM_RE.test(from)) {
      badFrom++;
      failures++;
      console.error(ctx + ': invalid "from" = ' + JSON.stringify(from) +
        ' (must match ' + FROM_RE + ')');
    }

    if (typeof to !== 'string' || !TO_RE.test(to)) {
      badTo++;
      failures++;
      console.error(ctx + ': invalid "to" = ' + JSON.stringify(to) +
        ' (must match ' + TO_RE + ')');
    }

    // Duplicate checks (only for valid values).
    if (typeof from === 'string' && FROM_RE.test(from)) {
      if (fromSeen.has(from)) {
        dupFrom++;
        failures++;
        console.error(ctx + ': duplicate "from" = ' + from +
          ' (first seen at index ' + fromSeen.get(from) + ')');
      } else {
        fromSeen.set(from, i);
      }
    }

    if (typeof to === 'string' && TO_RE.test(to)) {
      if (toSeen.has(to)) {
        dupTo++;
        failures++;
        console.error(ctx + ': duplicate "to" = ' + to +
          ' (first seen at index ' + toSeen.get(to) + ')');
      } else {
        toSeen.set(to, i);
      }
    }
  }

  if (failures > 0) {
    console.error('\nvalidate_rename_registry: FAILED — ' + failures +
      ' issue(s) across ' + data.length + ' entries' +
      ' (bad from: ' + badFrom + ', bad to: ' + badTo +
      ', dup from: ' + dupFrom + ', dup to: ' + dupTo + ')');
    process.exit(1);
  }

  console.log('validate_rename_registry: PASS — ' + data.length +
    ' entries, all valid and unique');
  process.exit(0);
}

main();
