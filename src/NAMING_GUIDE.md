# Naming Guide — TaleWorlds.Native Manual Beautification Campaign

This guide governs how every remaining `FUN_<hex>` function in
`src/modules/*.c` and `src/TaleWorlds.Native.h` is renamed during the manual
beautification campaign. It is the single source of truth for name shape,
collision avoidance, and comment format. The validator suite under
`tools/validators/` enforces these rules statically (there is no build system in
this repo).

## 1. Identifier rules

All new function names must be **valid C identifiers** in **snake_case**:

- Begin with a letter or underscore (`[A-Za-z_]`).
- Continue with letters, digits, or underscores (`[A-Za-z0-9_]`).
- Use lowercase only, with `_` separating words (`render_texture_upload`,
  not `RenderTextureUpload` or `renderTextureUpload`).
- No consecutive underscores (`__`), no leading underscore followed by an
  uppercase letter (those are reserved by the C standard), no trailing
  underscore.
- Must not be a C keyword (`if`, `for`, `while`, `switch`, `return`, `void`,
  `int`, `char`, `struct`, `typedef`, `static`, `extern`, etc.).
- Keep names reasonably concise but descriptive; prefer specificity over
  brevity (`texture_upload_from_memory` over `do_texture`).

## 2. Established prefix families

The scripted first pass (5,364 renames in [`rename_map.json`](rename_map.json))
already established the following prefix families. **Reuse an existing family
whenever the function's domain matches** — do not invent a parallel prefix for a
domain that already has one.

| Prefix family        | Domain                                                                |
|----------------------|----------------------------------------------------------------------|
| `fmod_*`             | FMOD audio engine (buses, channels, events, DSP, codecs, memory)     |
| `audio_*`            | General audio (sound, playback, mixing — non-FMOD)                   |
| `render_*`           | DirectX / GPU rendering (textures, shaders, buffers, device, state)  |
| `rgl_*`              | RGL engine type registrations (mesh, material, texture, entity, scene)|
| `rglentity_*`        | RGL entity subsystem                                                 |
| `rglscene_*`         | RGL scene management                                                 |
| `rglskeleton_*`      | RGL skeleton subsystem                                               |
| `rglphysx_*`         | RGL physics bridge                                                   |
| `rglcloth_*`         | RGL cloth simulation                                                 |
| `rgldecal_*`         | RGL decal subsystem                                                  |
| `rglsound_*`         | RGL sound subsystem                                                  |
| `rglscript_*`        | RGL scripting                                                        |
| `rglstring_*`        | RGL string types                                                     |
| `rglvarstring_*`     | RGL variable-length string                                           |
| `material_*`         | Material asset pipeline                                              |
| `mesh_*`             | Mesh asset pipeline                                                  |
| `texture_*`          | Texture asset pipeline                                               |
| `shader_*`           | Shader loading / binding                                             |
| `meta_mesh_*`        | Meta-mesh (multi-mesh) asset pipeline                                |
| `particle_*`         | Particle system                                                      |
| `skeleton_*`         | Skeleton / animation                                                 |
| `physx_*`            | PhysX physics                                                        |
| `imgui_*`            | Dear ImGui internals (docking, windows, widgets)                     |
| `crash_*`            | Crash handler / minidump                                             |
| `profile_*`          | Profiling / instrumentation                                          |
| `profiler_*`         | Profiler subsystem                                                   |
| `xml_*`              | XML handling                                                         |
| `parse_*`            | Parsing (general)                                                    |
| `asset_*`            | Asset loading & directory helpers                                    |
| `load_*`             | Load / deserialization entry points                                  |
| `engine_*`           | Engine core / lifecycle                                              |
| `config_*`           | Configuration read/write                                             |
| `log_*`              | Logging                                                              |
| `logger_*`           | Logger subsystem                                                     |
| `sky_*`              | Sky / atmosphere rendering                                           |
| `sun_*`              | Sun / directional light                                              |
| `fog_*`              | Fog rendering                                                        |
| `postfx_*`           | Post-processing effects                                              |
| `simd_*`             | SIMD-accelerated image/signal routines                               |
| `image_filter_*`     | Image filter kernels                                                 |
| `deblock_*`          | Deblocking filters                                                   |
| `idct_*`             | Inverse DCT                                                          |
| `scale_*`            | Image scaling                                                        |
| `blur_*`             | Blur kernels                                                         |
| `convolve_*`         | Convolution                                                          |
| `mission_*`          | Mission / scene gameplay                                             |
| `navmesh_*`          | Navigation mesh                                                      |
| `network_*`          | Network / multiplayer                                                |
| `multiplayer_*`      | Multiplayer subsystem                                                |
| `cloth_*`            | Cloth simulation (non-RGL)                                           |
| `anim_*` / `animation_*` | Animation                                                   |
| `camera_*`           | Camera                                                               |
| `terrain_*`          | Terrain                                                              |
| `grass_*` / `flora_*`| Vegetation                                                           |
| `water_*`            | Water rendering                                                      |
| `weather_*`          | Weather system                                                       |
| `collision_*`        | Collision detection                                                  |
| `ragdoll_*`          | Ragdoll physics                                                      |
| `font_*`             | Font / text                                                          |
| `screenshot_*`       | Screenshot capture                                                   |
| `serialize_*` / `deserialize_*` | Serialization                                       |
| `math_*` / `matrix*` / `vec*` / `quat_*` | Math                                             |
| `memory_*` / `alloc_*` / `free*` | Memory management                                    |
| `thread_*` / `mutex_*` / `lock_*` / `atomic_*` | Concurrency                              |
| `file_*` / `io_*`    | File I/O                                                             |

This list is not exhaustive — [`rename_map.json`](rename_map.json) contains
additional prefixes. **Always consult `rename_map.json`** (and the header) for
the full set of names already in use before finalizing a new name.

## 3. Inventing a new prefix family

When a function's domain does not fit any established family, invent a new
prefix:

1. Choose a short, unambiguous domain token (2–10 lowercase letters), e.g.
   `naval_*` for naval combat, `rope_*` for rope physics, `sail_*` for sail
   simulation.
2. Verify the prefix does not already exist in `rename_map.json` or
   `src/TaleWorlds.Native.h` (grep for `^prefix_`).
3. Verify the prefix is not a near-collision with an existing one that could
   cause confusion (e.g. do not add `sound_*` alongside `audio_*` and
   `rglsound_*` unless the distinction is clear and documented here).
4. Document the new family by adding a row to the table in section 2 of this
   guide in the same commit that introduces it.

## 4. Collision avoidance

**Always check `src/rename_map.json` and `src/TaleWorlds.Native.h` before
finalizing a new name.** The rename registry is the ledger of every
`FUN_<hex>` → descriptive name mapping.

- If a candidate name already exists as a `to` value in `rename_map.json` or as
  a prototype name in the header, it is a collision and **must not** be reused.
- To disambiguate a collision, append a **domain suffix**:
  `texture_upload` → `texture_upload_streamed` (domain distinction), or
- Append an **address suffix** derived from the function's entry-point address:
  `unknown_memcopy_helper_180xxxxxx` where `180xxxxxx` is the hex address
  (without the `0x` prefix, lowercase). This guarantees uniqueness because every
  function has a distinct address.
- The address-suffix form is the canonical fallback when no semantic distinction
  is available; it is always safe.

## 5. Naming when the purpose is uncertain

If a function's purpose **cannot be inferred** from strings, callees, or
structural clues, do **not** leave it as `FUN_<hex>`. Choose a structured
descriptive name that records what little is known and signals the uncertainty:

- **Module + behavior stub:** `module_xyz_stub` (e.g. `mod_0142_stub`) when the
  function is small and its role within the module is unclear.
- **Shape-based helper:** `unknown_memcopy_helper_180xxxxxx` when the body
  resembles a memory copy but the semantic target is unknown.
- **Unclassified data processing:** `unclassified_data_proc_180xxxxxx` when the
  function processes data in an unidentifiable way.
- **Unclassified control flow:** `unclassified_branch_dispatch_180xxxxxx` when
  the function is a switch/dispatch whose cases are opaque.

Rules for uncertainty names:

- Always use the `address suffix` (the `180xxxxxx` form) so the name is unique
  and traceable back to the original `FUN_<hex>`.
- Prefix with a domain token only when there is weak evidence for it; otherwise
  use `unknown_` or `unclassified_`.
- **Explain the uncertainty in the function comment** (see section 6): state
  what was observed, what could not be determined, and why the chosen name was
  selected over alternatives.
- Never use `FUN_<hex>` in the final name. The goal of the campaign is zero
  remaining `FUN_<hex>` definitions; the validators enforce this.

## 6. Comment format

### 6.1 Module header block

Every `src/modules/*.c` file must begin (before any `#include` or code) with a
block comment:

```c
/*
 * Module: mod_NNNN
 * Purpose: <one-line summary of the module's functional domain>
 *
 * Context: <which part of TaleWorlds.Native.dll this covers, how it was split>
 *
 * Notes: <non-obvious details: SIMD usage, calling conventions, globals, etc.>
 */
```

### 6.2 Function comment block

Every function definition must be preceded (within the preceding 10 lines) by a
`// Function:` block:

```c
// Function: descriptive_snake_case_name
// Purpose: <one-line summary of what the function does>
// Description: <multi-line detail: parameters, algorithm, side effects,
//               return value, globals touched, and — for uncertain names —
//               the reasoning behind the chosen name and what remains unknown>
/* descriptive_snake_case_name @ 0x180XXXXXX */

void descriptive_snake_case_name(longlong param_1, int param_2)
{
  ...
}
```

Rules:

- `// Function:` line must exactly match the function's defined name.
- `// Purpose:` is a single concise line.
- `// Description:` may span multiple `//` lines; for uncertain names it must
  explain the uncertainty (see section 5).
- The `/* name @ 0xADDR */` marker line preserves the original entry-point
  address for auditability.
- The comment block must appear within the 10 lines immediately preceding the
  function definition's signature line. The
  `validate_comment_coverage.js` validator enforces this.

## 7. Campaign workflow (per function)

1. Identify a `FUN_<hex>` definition reported by
   `node tools/validators/report_remaining_batches.js`.
2. Read the function body; look for string references, called functions, struct
   field accesses, and calling context.
3. Choose a name: prefer an established prefix family (section 2); invent one
   only if needed (section 3); use an uncertainty name if purpose is opaque
   (section 5).
4. Check `src/rename_map.json` and `src/TaleWorlds.Native.h` for collisions
   (section 4). Disambiguate with a domain or address suffix if needed.
5. Add the `// Function:` / `// Purpose:` / `// Description:` comment block
   (section 6.2). Ensure the module header block exists (section 6.1).
6. Rename the definition in `src/modules/*.c`, the prototype in
   `src/TaleWorlds.Native.h`, and all call sites across `src/modules/*.c`.
7. Append the mapping `{ "from": "FUN_180XXXXXX", "to": "new_name" }` to
   `src/rename_map.json`.
8. Run the validators:
   ```
   node tools/validators/validate_no_fun_definitions.js
   node tools/validators/validate_no_fun_prototypes.js
   node tools/validators/validate_comment_coverage.js
   node tools/validators/validate_header_sync.js
   node tools/validators/validate_rename_registry.js
   node tools/validators/report_remaining_batches.js
   ```
   All must pass (exit 0) except `report_remaining_batches.js`, which reports
   progress.
