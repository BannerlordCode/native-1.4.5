# Rename Report — TaleWorlds.Native beautification

Applied **2670** evidence-based renames (from 2670 proposed by subagents).

| Confidence | Count |
|---|---|
| high | 975 |
| medium | 1252 |
| low | 443 |

Renamed functions keep a 1:1 mapping (old `FUN_<hex>` → new name) in `rename_map.json`. 
Replacements applied as whole-word matches across `src/modules/*.c`, both `TaleWorlds.Native.h` copies, and the monolith `TaleWorlds.Native.c`.

## Sample of high-confidence renames

| Original | Beautified | Confidence |
|----------|-----------|------------|
| `FUN_18002d550` | `rgl_mesh_register` | high |
| `FUN_18002e8e0` | `rgl_resource_register` | high |
| `FUN_180031070` | `rgl_scene_register` | high |
| `FUN_180032e10` | `rgl_material_register` | high |
| `FUN_1800335a0` | `rgl_texture_register` | high |
| `FUN_180034080` | `rgl_shader_register` | high |
| `FUN_180034110` | `rgl_tableau_view_register` | high |
| `FUN_1800341a0` | `rgl_view_base_register` | high |
| `FUN_180034230` | `rgl_view_register` | high |
| `FUN_1800342c0` | `rgl_entity_component_register` | high |
| `FUN_180037b80` | `rgl_meta_mesh_register` | high |
| `FUN_180037cf0` | `rgl_loading_screen_view_register` | high |
| `FUN_180037d80` | `rgl_beta_indicator_view_register` | high |
| `FUN_1800386e0` | `rgl_particle_system_instanced_register` | high |
| `FUN_180039270` | `rgl_entity_register` | high |
| `FUN_180039300` | `rgl_decal_register` | high |
| `FUN_180039390` | `rgl_skeleton_register` | high |
| `FUN_180039420` | `rgl_scene_view_register` | high |
| `FUN_1800394b0` | `rgl_cloth_simulator_component_register` | high |
| `FUN_180039540` | `rgl_two_dimension_view_register` | high |
| `FUN_1800395d0` | `rgl_sound_event_register` | high |
| `FUN_180039660` | `rgl_native_script_component_register` | high |
| `FUN_180039700` | `rgl_script_component_register` | high |
| `FUN_18003bda0` | `rgl_composite_component_register` | high |
| `FUN_18003dce0` | `rgl_quad_tree_atlas_register` | high |
| `FUN_18003dd70` | `rgl_light_register` | high |
| `FUN_18003ef00` | `rgl_gpu_particle_system_register` | high |
| `FUN_180040590` | `rgl_managed_script_component_register` | high |
| `FUN_180041110` | `rgl_camera_object_register` | high |
| `FUN_1800411a0` | `rgl_texture_view_register` | high |
| `FUN_180041230` | `rgl_thumbnail_creator_view_register` | high |
| `FUN_1800412c0` | `rgl_video_player_view_register` | high |
| `FUN_180043b90` | `agent_visuals_register` | high |
| `FUN_180044f50` | `rgl_reference_counted_object_register` | high |
| `FUN_180045110` | `ftdn_native_array_register` | high |
| `FUN_180045210` | `ftdn_native_object_array_register` | high |
| `FUN_1800452a0` | `ftdn_native_string_register` | high |
| `FUN_180046530` | `log_system_and_build_info` | high |
| `FUN_180048bc0` | `profile_write_results` | high |
| `FUN_18004a080` | `profile_write_scene_benchmark` | high |
| `FUN_18004cfa0` | `try_get_cache_save_privilege` | high |
| `FUN_18004d7b0` | `open_rgl_log_file` | high |
| `FUN_18004f6a0` | `parse_command_line_args` | high |
| `FUN_180050d40` | `engine_handle_resize_event` | high |
| `FUN_180077700` | `rgl_post_content_warning` | high |
| `FUN_180077f00` | `rgl_handle_assertion` | high |
| `FUN_18007ab70` | `rgl_post_warning_line` | high |
| `FUN_18007ac70` | `rgl_post_success_line` | high |
| `FUN_18007ad70` | `rgl_post_message_line` | high |
| `FUN_1800806c0` | `render_warn_terrain_texture_missing_flag` | high |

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
