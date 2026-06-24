# TaleWorlds.Native — Reverse-Engineering Project

Auto-split from `TaleWorlds.Native.dll` (Ghidra 12.1.2 decompilation).
- Functions: 32037
- Modules: 168 (grouped by address proximity; approximates original translation units)
- Original monolith: `TaleWorlds.Native.c` / `TaleWorlds.Native.h`

## Source authority and provenance

This repository holds two layers of the same decompilation:

- **Frozen archival artifacts (read-only provenance):** the root-level
  `TaleWorlds.Native.c` (~61 MB) and `TaleWorlds.Native.h` (~2 MB) are the
  original Ghidra output preserved verbatim. They must **not** be edited. They
  exist only as the provenance baseline against which the beautified tree can be
  audited. Any rename applied during the beautification campaign is also
  reflected in the root files by the scripted pass, but they remain frozen
  archival copies — the editable surface is below.

- **Authoritative editable code surface:** `src/modules/*.c` (168 modules) and
  `src/TaleWorlds.Native.h` are the live, editable source tree. All manual
  beautification work happens here. Naming governance for this surface is
  defined in [`NAMING_GUIDE.md`](NAMING_GUIDE.md), and quality is enforced by
  the validator suite under `tools/validators/`.

## Module index

| Module | Address range | Functions |
|--------|--------------|-----------|
| [mod_0001.c](modules/mod_0001.c) | 0x180001000 – 0x1800049d0 | 17 |
| [mod_0002.c](modules/mod_0002.c) | 0x18001a59e – 0x180036840 | 250 |
| [mod_0003.c](modules/mod_0003.c) | 0x180036880 – 0x180043590 | 250 |
| [mod_0004.c](modules/mod_0004.c) | 0x180043690 – 0x1800549d0 | 250 |
| [mod_0005.c](modules/mod_0005.c) | 0x180054da0 – 0x1800663b0 | 250 |
| [mod_0006.c](modules/mod_0006.c) | 0x1800665f0 – 0x1800811a0 | 250 |
| [mod_0007.c](modules/mod_0007.c) | 0x180081240 – 0x180095330 | 250 |
| [mod_0008.c](modules/mod_0008.c) | 0x1800957d0 – 0x1800ae910 | 250 |
| [mod_0009.c](modules/mod_0009.c) | 0x1800ae920 – 0x1800b2010 | 15 |
| [mod_0010.c](modules/mod_0010.c) | 0x1800b4e40 – 0x1800cf270 | 250 |
| [mod_0011.c](modules/mod_0011.c) | 0x1800cfc20 – 0x1800d9880 | 27 |
| [mod_0012.c](modules/mod_0012.c) | 0x1800dbf50 – 0x1800dd1b0 | 3 |
| [mod_0013.c](modules/mod_0013.c) | 0x1800dff30 – 0x180108af0 | 250 |
| [mod_0014.c](modules/mod_0014.c) | 0x180108b70 – 0x180122640 | 214 |
| [mod_0015.c](modules/mod_0015.c) | 0x180124b20 – 0x180126a80 | 10 |
| [mod_0016.c](modules/mod_0016.c) | 0x180129830 – 0x180138d70 | 206 |
| [mod_0017.c](modules/mod_0017.c) | 0x18013b170 – 0x18014c430 | 171 |
| [mod_0018.c](modules/mod_0018.c) | 0x18014fa60 – 0x180172250 | 250 |
| [mod_0019.c](modules/mod_0019.c) | 0x180172400 – 0x180177b20 | 50 |
| [mod_0020.c](modules/mod_0020.c) | 0x180179f20 – 0x18017f6b0 | 73 |
| [mod_0021.c](modules/mod_0021.c) | 0x180183430 – 0x180185950 | 21 |
| [mod_0022.c](modules/mod_0022.c) | 0x180188ee0 – 0x18019fd80 | 250 |
| [mod_0023.c](modules/mod_0023.c) | 0x18019fdd0 – 0x1801b9630 | 250 |
| [mod_0024.c](modules/mod_0024.c) | 0x1801b9660 – 0x1801e68b0 | 250 |
| [mod_0025.c](modules/mod_0025.c) | 0x1801e6a50 – 0x1801fb880 | 189 |
| [mod_0026.c](modules/mod_0026.c) | 0x1801fee30 – 0x180203b60 | 25 |
| [mod_0027.c](modules/mod_0027.c) | 0x180207100 – 0x18020dba0 | 24 |
| [mod_0028.c](modules/mod_0028.c) | 0x180210a40 – 0x180232290 | 250 |
| [mod_0029.c](modules/mod_0029.c) | 0x180232bd0 – 0x180251fe0 | 250 |
| [mod_0030.c](modules/mod_0030.c) | 0x180252020 – 0x18025ef80 | 113 |
| [mod_0031.c](modules/mod_0031.c) | 0x1802610d0 – 0x1802813e0 | 250 |
| [mod_0032.c](modules/mod_0032.c) | 0x180281750 – 0x18029cbb0 | 250 |
| [mod_0033.c](modules/mod_0033.c) | 0x18029cd40 – 0x1802a3770 | 69 |
| [mod_0034.c](modules/mod_0034.c) | 0x1802a7920 – 0x1802ccdc0 | 250 |
| [mod_0035.c](modules/mod_0035.c) | 0x1802ccde0 – 0x1802ef830 | 250 |
| [mod_0036.c](modules/mod_0036.c) | 0x1802ef8d0 – 0x1802f79e0 | 67 |
| [mod_0037.c](modules/mod_0037.c) | 0x1802fa8c0 – 0x18030cef0 | 125 |
| [mod_0038.c](modules/mod_0038.c) | 0x18030f380 – 0x180311240 | 8 |
| [mod_0039.c](modules/mod_0039.c) | 0x180313a40 – 0x180345820 | 250 |
| [mod_0040.c](modules/mod_0040.c) | 0x180345880 – 0x180360770 | 250 |
| [mod_0041.c](modules/mod_0041.c) | 0x1803607e0 – 0x18037efc0 | 250 |
| [mod_0042.c](modules/mod_0042.c) | 0x18037f1e0 – 0x18038f610 | 154 |
| [mod_0043.c](modules/mod_0043.c) | 0x180395e50 – 0x1803bc550 | 250 |
| [mod_0044.c](modules/mod_0044.c) | 0x1803bc630 – 0x1803e0790 | 250 |
| [mod_0045.c](modules/mod_0045.c) | 0x1803e08b0 – 0x1803e1b40 | 13 |
| [mod_0046.c](modules/mod_0046.c) | 0x1803e4540 – 0x18040b260 | 250 |
| [mod_0047.c](modules/mod_0047.c) | 0x18040c290 – 0x18042d270 | 250 |
| [mod_0048.c](modules/mod_0048.c) | 0x18042d2b0 – 0x180437300 | 65 |
| [mod_0049.c](modules/mod_0049.c) | 0x180439ed0 – 0x180469800 | 250 |
| [mod_0050.c](modules/mod_0050.c) | 0x180469920 – 0x18048a000 | 250 |
| [mod_0051.c](modules/mod_0051.c) | 0x18048a020 – 0x1804b38d0 | 250 |
| [mod_0052.c](modules/mod_0052.c) | 0x1804b38e0 – 0x1804c5290 | 250 |
| [mod_0053.c](modules/mod_0053.c) | 0x1804c53b0 – 0x1804d49f0 | 250 |
| [mod_0054.c](modules/mod_0054.c) | 0x1804d4c30 – 0x18051fa00 | 250 |
| [mod_0055.c](modules/mod_0055.c) | 0x18051fa60 – 0x180533d20 | 250 |
| [mod_0056.c](modules/mod_0056.c) | 0x180533fb0 – 0x18054c720 | 250 |
| [mod_0057.c](modules/mod_0057.c) | 0x18054c9f0 – 0x18056dcf0 | 250 |
| [mod_0058.c](modules/mod_0058.c) | 0x18056dd30 – 0x18058fd80 | 250 |
| [mod_0059.c](modules/mod_0059.c) | 0x18058fe00 – 0x1805b6c30 | 250 |
| [mod_0060.c](modules/mod_0060.c) | 0x1805b6ee0 – 0x1805c0890 | 66 |
| [mod_0061.c](modules/mod_0061.c) | 0x1805c3020 – 0x1805c5f90 | 11 |
| [mod_0062.c](modules/mod_0062.c) | 0x1805c8bf0 – 0x1805e3370 | 250 |
| [mod_0063.c](modules/mod_0063.c) | 0x1805e3480 – 0x18060c700 | 202 |
| [mod_0064.c](modules/mod_0064.c) | 0x18060e7b0 – 0x180628260 | 228 |
| [mod_0065.c](modules/mod_0065.c) | 0x18062a910 – 0x1806407a0 | 140 |
| [mod_0066.c](modules/mod_0066.c) | 0x1806437f0 – 0x180669db0 | 250 |
| [mod_0067.c](modules/mod_0067.c) | 0x180669fc0 – 0x180670c90 | 39 |
| [mod_0068.c](modules/mod_0068.c) | 0x1806732a0 – 0x18067e400 | 42 |
| [mod_0069.c](modules/mod_0069.c) | 0x180680510 – 0x180686a20 | 23 |
| [mod_0070.c](modules/mod_0070.c) | 0x180688be0 – 0x18069def0 | 174 |
| [mod_0071.c](modules/mod_0071.c) | 0x18069ff20 – 0x1806df420 | 201 |
| [mod_0072.c](modules/mod_0072.c) | 0x1806e1730 – 0x1806eb880 | 76 |
| [mod_0073.c](modules/mod_0073.c) | 0x1806ee6f0 – 0x1806fc860 | 177 |
| [mod_0074.c](modules/mod_0074.c) | 0x1806ff510 – 0x18070f5e0 | 199 |
| [mod_0075.c](modules/mod_0075.c) | 0x180711990 – 0x180712100 | 4 |
| [mod_0076.c](modules/mod_0076.c) | 0x180714230 – 0x18072e9f0 | 250 |
| [mod_0077.c](modules/mod_0077.c) | 0x18072ea80 – 0x18073efd0 | 142 |
| [mod_0078.c](modules/mod_0078.c) | 0x180741cc0 – 0x180755f10 | 250 |
| [mod_0079.c](modules/mod_0079.c) | 0x1807566d0 – 0x180763570 | 47 |
| [mod_0080.c](modules/mod_0080.c) | 0x1807656e0 – 0x180766fa0 | 2 |
| [mod_0081.c](modules/mod_0081.c) | 0x1807694f0 – 0x1807694f0 | 1 |
| [mod_0082.c](modules/mod_0082.c) | 0x18076b9b0 – 0x18076b9b0 | 1 |
| [mod_0083.c](modules/mod_0083.c) | 0x18076e0f0 – 0x180780720 | 159 |
| [mod_0084.c](modules/mod_0084.c) | 0x180782e60 – 0x180782e60 | 1 |
| [mod_0085.c](modules/mod_0085.c) | 0x18078a980 – 0x18078ae90 | 2 |
| [mod_0086.c](modules/mod_0086.c) | 0x180791a70 – 0x180791a70 | 1 |
| [mod_0087.c](modules/mod_0087.c) | 0x180793ca0 – 0x1807a92d0 | 250 |
| [mod_0088.c](modules/mod_0088.c) | 0x1807a9340 – 0x1807b9690 | 250 |
| [mod_0089.c](modules/mod_0089.c) | 0x1807b9830 – 0x1807c05c0 | 48 |
| [mod_0090.c](modules/mod_0090.c) | 0x1807c31b0 – 0x1807d1b40 | 88 |
| [mod_0091.c](modules/mod_0091.c) | 0x1807d4080 – 0x1807d7240 | 15 |
| [mod_0092.c](modules/mod_0092.c) | 0x1807d9eb0 – 0x1807e1090 | 43 |
| [mod_0093.c](modules/mod_0093.c) | 0x1807e48b0 – 0x180812cc0 | 250 |
| [mod_0094.c](modules/mod_0094.c) | 0x180812e00 – 0x180825130 | 250 |
| [mod_0095.c](modules/mod_0095.c) | 0x180825170 – 0x180833f00 | 172 |
| [mod_0096.c](modules/mod_0096.c) | 0x180836780 – 0x18084ad70 | 250 |
| [mod_0097.c](modules/mod_0097.c) | 0x18084aea0 – 0x180868bc0 | 250 |
| [mod_0098.c](modules/mod_0098.c) | 0x180868bf0 – 0x180869ab0 | 5 |
| [mod_0099.c](modules/mod_0099.c) | 0x18086bc00 – 0x18088e260 | 241 |
| [mod_0100.c](modules/mod_0100.c) | 0x180891010 – 0x1808923b0 | 11 |
| [mod_0101.c](modules/mod_0101.c) | 0x180894db0 – 0x180898090 | 13 |
| [mod_0102.c](modules/mod_0102.c) | 0x18089a820 – 0x1808c2650 | 250 |
| [mod_0103.c](modules/mod_0103.c) | 0x1808c26b0 – 0x1808e7880 | 250 |
| [mod_0104.c](modules/mod_0104.c) | 0x1808e78a0 – 0x1808fbcf0 | 114 |
| [mod_0105.c](modules/mod_0105.c) | 0x1808fe410 – 0x1808fe410 | 1 |
| [mod_0106.c](modules/mod_0106.c) | 0x180900530 – 0x18091d670 | 250 |
| [mod_0107.c](modules/mod_0107.c) | 0x18091d6e0 – 0x18092a4d0 | 250 |
| [mod_0108.c](modules/mod_0108.c) | 0x18092a520 – 0x1809433b0 | 250 |
| [mod_0109.c](modules/mod_0109.c) | 0x1809435c0 – 0x180959070 | 250 |
| [mod_0110.c](modules/mod_0110.c) | 0x180959090 – 0x18096fbc0 | 250 |
| [mod_0111.c](modules/mod_0111.c) | 0x18096fbf0 – 0x180973e00 | 92 |
| [mod_0112.c](modules/mod_0112.c) | 0x180975f10 – 0x180989e40 | 250 |
| [mod_0113.c](modules/mod_0113.c) | 0x180989fd0 – 0x18099b430 | 250 |
| [mod_0114.c](modules/mod_0114.c) | 0x18099b450 – 0x1809aece0 | 250 |
| [mod_0115.c](modules/mod_0115.c) | 0x1809aed10 – 0x1809bfc20 | 250 |
| [mod_0116.c](modules/mod_0116.c) | 0x1809bfcb0 – 0x1809cfe30 | 250 |
| [mod_0117.c](modules/mod_0117.c) | 0x1809cfe40 – 0x1809dfd4b | 250 |
| [mod_0118.c](modules/mod_0118.c) | 0x1809dfd51 – 0x1809e0e80 | 250 |
| [mod_0119.c](modules/mod_0119.c) | 0x1809e0e90 – 0x1809e2180 | 250 |
| [mod_0120.c](modules/mod_0120.c) | 0x1809e2190 – 0x1809e34a0 | 250 |
| [mod_0121.c](modules/mod_0121.c) | 0x1809e34b0 – 0x1809e4d70 | 250 |
| [mod_0122.c](modules/mod_0122.c) | 0x1809e4d90 – 0x1809e64c0 | 250 |
| [mod_0123.c](modules/mod_0123.c) | 0x1809e64d0 – 0x1809e7950 | 250 |
| [mod_0124.c](modules/mod_0124.c) | 0x1809e7960 – 0x1809e8b80 | 250 |
| [mod_0125.c](modules/mod_0125.c) | 0x1809e8ba0 – 0x1809ea1c0 | 250 |
| [mod_0126.c](modules/mod_0126.c) | 0x1809ea1d0 – 0x1809eba30 | 250 |
| [mod_0127.c](modules/mod_0127.c) | 0x1809eba50 – 0x1809ed2e0 | 250 |
| [mod_0128.c](modules/mod_0128.c) | 0x1809ed2f0 – 0x1809ee370 | 250 |
| [mod_0129.c](modules/mod_0129.c) | 0x1809ee380 – 0x1809eff20 | 250 |
| [mod_0130.c](modules/mod_0130.c) | 0x1809eff50 – 0x1809f14b0 | 250 |
| [mod_0131.c](modules/mod_0131.c) | 0x1809f14c0 – 0x1809f2ff0 | 250 |
| [mod_0132.c](modules/mod_0132.c) | 0x1809f3020 – 0x1809f48d0 | 250 |
| [mod_0133.c](modules/mod_0133.c) | 0x1809f48e0 – 0x1809f5d50 | 250 |
| [mod_0134.c](modules/mod_0134.c) | 0x1809f5d70 – 0x1809f75c0 | 250 |
| [mod_0135.c](modules/mod_0135.c) | 0x1809f75f0 – 0x1809f8cb0 | 250 |
| [mod_0136.c](modules/mod_0136.c) | 0x1809f8cc0 – 0x1809fa770 | 250 |
| [mod_0137.c](modules/mod_0137.c) | 0x1809fa790 – 0x1809fbd20 | 250 |
| [mod_0138.c](modules/mod_0138.c) | 0x1809fbd30 – 0x1809fd210 | 250 |
| [mod_0139.c](modules/mod_0139.c) | 0x1809fd220 – 0x1809fe510 | 250 |
| [mod_0140.c](modules/mod_0140.c) | 0x1809fe520 – 0x1809ff8a0 | 250 |
| [mod_0141.c](modules/mod_0141.c) | 0x1809ff8b0 – 0x180a00f20 | 250 |
| [mod_0142.c](modules/mod_0142.c) | 0x180a00f30 – 0x180a02330 | 250 |
| [mod_0143.c](modules/mod_0143.c) | 0x180a02350 – 0x180a03a10 | 250 |
| [mod_0144.c](modules/mod_0144.c) | 0x180a03a30 – 0x180a05440 | 250 |
| [mod_0145.c](modules/mod_0145.c) | 0x180a05460 – 0x180a069a0 | 250 |
| [mod_0146.c](modules/mod_0146.c) | 0x180a069b0 – 0x180a07f80 | 250 |
| [mod_0147.c](modules/mod_0147.c) | 0x180a07f90 – 0x180a09790 | 250 |
| [mod_0148.c](modules/mod_0148.c) | 0x180a097a0 – 0x180a0ab20 | 250 |
| [mod_0149.c](modules/mod_0149.c) | 0x180a0ab30 – 0x180a0c410 | 250 |
| [mod_0150.c](modules/mod_0150.c) | 0x180a0c430 – 0x180a0da80 | 250 |
| [mod_0151.c](modules/mod_0151.c) | 0x180a0dab0 – 0x180a0ee10 | 250 |
| [mod_0152.c](modules/mod_0152.c) | 0x180a0ee20 – 0x180a10430 | 250 |
| [mod_0153.c](modules/mod_0153.c) | 0x180a10440 – 0x180a11ba0 | 250 |
| [mod_0154.c](modules/mod_0154.c) | 0x180a11bb0 – 0x180a13310 | 250 |
| [mod_0155.c](modules/mod_0155.c) | 0x180a13320 – 0x180a14a70 | 250 |
| [mod_0156.c](modules/mod_0156.c) | 0x180a14ab0 – 0x180a15e80 | 250 |
| [mod_0157.c](modules/mod_0157.c) | 0x180a15e90 – 0x180a17610 | 250 |
| [mod_0158.c](modules/mod_0158.c) | 0x180a17630 – 0x180a18cf0 | 250 |
| [mod_0159.c](modules/mod_0159.c) | 0x180a18d00 – 0x180a1a8d0 | 250 |
| [mod_0160.c](modules/mod_0160.c) | 0x180a1a8e0 – 0x180a1c240 | 250 |
| [mod_0161.c](modules/mod_0161.c) | 0x180a1c250 – 0x180a1d980 | 250 |
| [mod_0162.c](modules/mod_0162.c) | 0x180a1d990 – 0x180a1eec0 | 250 |
| [mod_0163.c](modules/mod_0163.c) | 0x180a1eed0 – 0x180a207e0 | 250 |
| [mod_0164.c](modules/mod_0164.c) | 0x180a207f0 – 0x180a224e0 | 250 |
| [mod_0165.c](modules/mod_0165.c) | 0x180a224f0 – 0x180a23e90 | 250 |
| [mod_0166.c](modules/mod_0166.c) | 0x180a23ea0 – 0x180a259a0 | 250 |
| [mod_0167.c](modules/mod_0167.c) | 0x180a259b0 – 0x180a27b00 | 250 |
| [mod_0168.c](modules/mod_0168.c) | 0x180a27b20 – 0x180a28db0 | 97 |

## Function name beautification

The 32,037 decompiled functions were almost all Ghidra auto-names (`FUN_<hex>`). Subagents (pi `agent_team`, model `openai/glm-5.2`) inferred descriptive `snake_case` names for the **2,994 functions that reference string literals** — the only subset that can be named from evidence. Results were merged, validated (valid C identifiers, 1:1, collision-free), and applied as whole-word replacements across every module, both headers, and the monolith.

- **2,670 functions renamed** (89% of the string-bearing set; 975 high-confidence).
- 1:1 mapping preserved in [`rename_map.json`](rename_map.json) (`FUN_<hex>` → new name).
- Summary + samples in [`RENAME_REPORT.md`](RENAME_REPORT.md).

Naming conventions inferred from the referenced strings/callees:
- `fmod_*` / `audio_*` — FMOD audio (buses, channels, events, DSP, codecs, memory)
- `render_*` — DirectX rendering (textures, shaders, buffers, device, sampler state)
- `rgl_*` — RGL engine type registrations (mesh, material, texture, entity, scene, view)
- `material_*` / `mesh_*` / `texture_*` / `shader_*` / `meta_mesh_*` — asset pipeline
- `particle_*` / `skeleton_*` / `physx_*` — physics & scene components
- `imgui_*` — Dear ImGui internals (docking, windows)
- `crash_*` / `profile_*` / `xml_*` / `parse_*` — diagnostics, profiling, parsing
- `asset_*` / `load_*` — asset loading & directory helpers
- `engine_*` / `config_*` / `log_*` / `sky_*` / `sun_*` / `fog_*` / `postfx_*` — engine, config, sky/render settings

The remaining `FUN_<hex>` names (~16,400 functions that carry no string
references) are the target of the **manual beautification campaign** now in
progress. Every remaining `FUN_<hex>` function will be given a structured
descriptive name following [`NAMING_GUIDE.md`](NAMING_GUIDE.md), plus a
`// Function:` / `// Purpose:` / `// Description:` comment block. The validator
suite under `tools/validators/` is the primary quality gate (there is no build
system in this repo); run `node tools/validators/report_remaining_batches.js`
for the current per-module count of remaining `FUN_<hex>` definitions.

## Tooling

- `ghidra_scripts/DecompileAllToC.java` — Ghidra headless decompiler → `.c`/`.h`
- `tools/split_project.js` — monolith → 168 address-grouped modules + index
- `tools/gen_batches.js` / `gen_recovery_batches.js` — chunk string-bearing functions for subagents
- `tools/build_naming_graph.js` — emit `agent_team` naming graph
- `tools/collect_renames.js` — parse agent artifacts (JSON + prose), merge/validate
- `tools/apply_renames.js` — apply `rename_map.json` across the project
