# Rename Report — TaleWorlds.Native beautification

Applied **5614** evidence-based renames (from 5614 proposed by subagents).

| Confidence | Count |
|---|---|
| high | 2298 |
| medium | 2306 |
| low | 1010 |

Renamed functions keep a 1:1 mapping (old `FUN_<hex>` → new name) in `rename_map.json`. 
Replacements applied as whole-word matches across `src/modules/*.c`, both `TaleWorlds.Native.h` copies, and the monolith `TaleWorlds.Native.c`.

## Sample of high-confidence renames

| Original | Beautified | Confidence |
|----------|-----------|------------|
| `FUN_180001030` | `image_filter_horizontal_8_strided` | high |
| `FUN_18000113a` | `image_filter_horizontal_16_strided` | high |
| `FUN_1800012e2` | `image_filter_vertical_8` | high |
| `FUN_1800013b1` | `image_filter_vertical_16` | high |
| `FUN_1800014e1` | `image_filter_horizontal_8_packed` | high |
| `FUN_1800015e7` | `image_filter_horizontal_16_packed` | high |
| `FUN_180004300` | `idct8x8_simd` | high |
| `FUN_1800049d0` | `idct_8x8_add` | high |
| `FUN_18001a630` | `multiply_4x4` | high |
| `FUN_18001a682` | `idct_4x4_add` | high |
| `FUN_18001a840` | `deblock_filter_8` | high |
| `FUN_18001ab27` | `deblock_filter_16` | high |
| `FUN_18001ae53` | `deblock_filter_16wide_dual` | high |
| `FUN_18001b1ed` | `deblock_filter_8wide_dual` | high |
| `FUN_18001b646` | `deblock_filter_8wide_single` | high |
| `FUN_18001bba5` | `deblock_luma_edge` | high |
| `FUN_18001cee0` | `convolve_8tap_bgra` | high |
| `FUN_18001d275` | `convolve_8tap_2px_x2` | high |
| `FUN_18001d54c` | `convolve_8tap_bgra_blend` | high |
| `FUN_18001d6f1` | `blur_vertical_8tap_blend_8` | high |
| `FUN_18001d8f1` | `blur_vertical_8tap_blend_16` | high |
| `FUN_18001dd8d` | `blur_horizontal_8tap_8` | high |
| `FUN_18001df9c` | `blur_horizontal_8tap_16` | high |
| `FUN_18001e299` | `scale_bgra_8tap_blend` | high |
| `FUN_18001e455` | `scale_8byte_8tap_blend` | high |
| `FUN_18001e66c` | `scale_8byte_8tap_blend_dual` | high |
| `FUN_18001e980` | `scale_bgra_2tap` | high |
| `FUN_18001ea21` | `scale_8byte_2tap` | high |
| `FUN_18001eada` | `scale_16byte_2tap` | high |
| `FUN_18001ebb8` | `scale_bgra_2tap_blend` | high |
| `FUN_18001f950` | `blur_3tap_bgra_blend` | high |
| `FUN_18001fc20` | `blur_3tap_rgb` | high |
| `FUN_18001fe40` | `blur_3tap_rgb_blend` | high |
| `FUN_180020080` | `blur_8tap_bgra` | high |
| `FUN_180020290` | `blur_8tap_bgra_blend` | high |
| `FUN_1800204b0` | `blur_pass_8b_overwrite` | high |
| `FUN_180020730` | `blur_pass_8b_blend` | high |
| `FUN_1800209d0` | `blur_pass_4b_overwrite` | high |
| `FUN_180020c50` | `blur_pass_4b_blend` | high |
| `FUN_180020ef0` | `downscale2x_v_rgba8` | high |
| `FUN_180020f78` | `downscale2x_v_rgba16` | high |
| `FUN_180021022` | `downscale2x_v_rgba32` | high |
| `FUN_1800210e2` | `downscale2x_v_rgba8_blend` | high |
| `FUN_180021172` | `downscale2x_v_rgba16_blend` | high |
| `FUN_180021224` | `downscale2x_v_rgba32_blend` | high |
| `FUN_180021700` | `sum_squared_diff_rgba8` | high |
| `FUN_180021d70` | `sum_squared_diff_rgba16` | high |
| `FUN_1800232d0` | `compute_block_sad_ssd_32` | high |
| `FUN_1800238c0` | `compute_block_sad_ssd_64` | high |
| `FUN_180024290` | `compute_block_ssd` | high |

## Naming conventions observed
- `fmod_*` / `audio_*` — FMOD audio wrappers (buses, channels, events, DSP)
- `render_*` — DirectX rendering (textures, shaders, buffers, device)
- `rgl_*` — RGL engine type registrations (mesh, material, texture, entity, scene)
- `material_*` / `mesh_*` / `texture_*` / `shader_*` — asset pipeline
- `meta_mesh_*` / `particle_*` / `skeleton_*` — scene object components
- `physx_*` — PhysX physics (bodies, joints, profile data)
- `imgui_*` — Dear ImGui internals (docking, windows)
- `profile_*` / `crash_*` / `xml_*` / `parse_*` — profiling, diagnostics, parsing
- `asset_*` / `load_*` — asset loading and directory helpers
- `engine_*` / `config_*` / `log_*` — engine init, config, logging
