/* Module 146: address range 0x180a069b0 .. 0x180a07f80 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a069b0 @ 0x180a069b0 */

void Unwind_180a069b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 0x88);
  return;
}




/* Unwind@180a069d0 @ 0x180a069d0 */

void Unwind_180a069d0(undefined8 param_1,longlong param_2)

{
  FUN_180299c40(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a069e0 @ 0x180a069e0 */

void Unwind_180a069e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 0x30);
  return;
}




/* Unwind@180a069f0 @ 0x180a069f0 */

void Unwind_180a069f0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x58) + 0x50);
  return;
}




/* Unwind@180a06a00 @ 0x180a06a00 */

void Unwind_180a06a00(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a06a10 @ 0x180a06a10 */

void Unwind_180a06a10(undefined8 param_1,longlong param_2)

{
  FUN_180296fb0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a06a20 @ 0x180a06a20 */

void Unwind_180a06a20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x10);
  return;
}




/* Unwind@180a06a30 @ 0x180a06a30 */

void Unwind_180a06a30(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x20) + 0xd0);
  return;
}




/* Unwind@180a06a50 @ 0x180a06a50 */

void Unwind_180a06a50(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(longlong *)(param_2 + 0x20) + 0xf0);
  return;
}




/* Unwind@180a06a70 @ 0x180a06a70 */

void Unwind_180a06a70(undefined8 param_1,longlong param_2)

{
  FUN_180296fb0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a06a80 @ 0x180a06a80 */

void Unwind_180a06a80(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x60) + 0xd0);
  return;
}




/* Unwind@180a06aa0 @ 0x180a06aa0 */

void Unwind_180a06aa0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(longlong *)(param_2 + 0x60) + 0xf0);
  return;
}




/* Unwind@180a06ac0 @ 0x180a06ac0 */

void Unwind_180a06ac0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x68) + 8);
  return;
}




/* Unwind@180a06ad0 @ 0x180a06ad0 */

void Unwind_180a06ad0(undefined8 param_1,longlong param_2)

{
  FUN_180296fb0(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a06ae0 @ 0x180a06ae0 */

void Unwind_180a06ae0(undefined8 param_1,longlong param_2)

{
  FUN_180296fb0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a06af0 @ 0x180a06af0 */

void Unwind_180a06af0(undefined8 param_1,longlong param_2)

{
  FUN_180296fb0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a06b00 @ 0x180a06b00 */

void Unwind_180a06b00(undefined8 param_1,longlong param_2)

{
  FUN_180296fb0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a06b10 @ 0x180a06b10 */

void Unwind_180a06b10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x48) + 0x40);
  return;
}




/* Unwind@180a06b20 @ 0x180a06b20 */

void Unwind_180a06b20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x48) + 0x90);
  return;
}




/* Unwind@180a06b40 @ 0x180a06b40 */

void Unwind_180a06b40(undefined8 param_1,longlong param_2)

{
  FUN_18029c940(param_2 + 0x30);
  return;
}




/* Unwind@180a06b50 @ 0x180a06b50 */

void Unwind_180a06b50(undefined8 param_1,longlong param_2)

{
  pool_destructor(param_2 + 0x50);
  return;
}




/* Unwind@180a06b60 @ 0x180a06b60 */

void Unwind_180a06b60(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a06b70 @ 0x180a06b70 */

void Unwind_180a06b70(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@180a06b80 @ 0x180a06b80 */

void Unwind_180a06b80(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a06b90 @ 0x180a06b90 */

void Unwind_180a06b90(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a06ba0 @ 0x180a06ba0 */

void Unwind_180a06ba0(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a06bb0 @ 0x180a06bb0 */

void Unwind_180a06bb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x70) + 0x10);
  return;
}




/* Unwind@180a06bc0 @ 0x180a06bc0 */

void Unwind_180a06bc0(undefined8 param_1,longlong param_2)

{
  shape_descriptor_dtor(param_2 + 0x30);
  return;
}




/* Unwind@180a06bd0 @ 0x180a06bd0 */

void Unwind_180a06bd0(undefined8 param_1,longlong param_2)

{
  FUN_18016e350(param_2 + 0x50);
  return;
}




/* Unwind@180a06be0 @ 0x180a06be0 */

void Unwind_180a06be0(undefined8 param_1,longlong param_2)

{
  FUN_18016e370(param_2 + 0x70);
  return;
}




/* Unwind@180a06bf0 @ 0x180a06bf0 */

void Unwind_180a06bf0(undefined8 param_1,longlong param_2)

{
  FUN_18016e390(param_2 + 0x90);
  return;
}




/* Unwind@180a06c00 @ 0x180a06c00 */

void Unwind_180a06c00(undefined8 param_1,longlong param_2)

{
  vector_record96_destroy(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a06c10 @ 0x180a06c10 */

void Unwind_180a06c10(undefined8 param_1,longlong param_2)

{
  vector_record72_destroy_strings(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a06c20 @ 0x180a06c20 */

void Unwind_180a06c20(undefined8 param_1,longlong param_2)

{
  vector_record56_destroy_strings(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a06c30 @ 0x180a06c30 */

void Unwind_180a06c30(undefined8 param_1,longlong param_2)

{
  asset_metadata_destruct(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a06c40 @ 0x180a06c40 */

void Unwind_180a06c40(undefined8 param_1,longlong param_2)

{
  FUN_18016e390(*(longlong *)(param_2 + 0x20) + 0x40);
  return;
}




/* Unwind@180a06c50 @ 0x180a06c50 */

void Unwind_180a06c50(undefined8 param_1,longlong param_2)

{
  FUN_18016e370(*(longlong *)(param_2 + 0x20) + 0x60);
  return;
}




/* Unwind@180a06c60 @ 0x180a06c60 */

void Unwind_180a06c60(undefined8 param_1,longlong param_2)

{
  FUN_18029e7a0(*(longlong *)(param_2 + 0x20) + 0x80);
  return;
}




/* Unwind@180a06c80 @ 0x180a06c80 */

void Unwind_180a06c80(undefined8 param_1,longlong param_2)

{
  vector_record56_destroy_strings(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a06c90 @ 0x180a06c90 */

void Unwind_180a06c90(undefined8 param_1,longlong param_2)

{
  vector_record72_destroy_strings(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a06ca0 @ 0x180a06ca0 */

void Unwind_180a06ca0(undefined8 param_1,longlong param_2)

{
  FUN_1802a0080(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a06cb0 @ 0x180a06cb0 */

void Unwind_180a06cb0(undefined8 param_1,longlong param_2)

{
  FUN_18016e390(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@180a06cc0 @ 0x180a06cc0 */

void Unwind_180a06cc0(undefined8 param_1,longlong param_2)

{
  FUN_18016e370(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* Unwind@180a06cd0 @ 0x180a06cd0 */

void Unwind_180a06cd0(undefined8 param_1,longlong param_2)

{
  FUN_18029e7a0(*(longlong *)(param_2 + 0x40) + 0x80);
  return;
}




/* Unwind@180a06cf0 @ 0x180a06cf0 */

void Unwind_180a06cf0(undefined8 param_1,longlong param_2)

{
  FUN_1802a0080(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a06d00 @ 0x180a06d00 */

void Unwind_180a06d00(undefined8 param_1,longlong param_2)

{
  vector_record72_destroy_strings(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a06d10 @ 0x180a06d10 */

void Unwind_180a06d10(undefined8 param_1,longlong param_2)

{
  vector_record56_destroy_strings(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a06d20 @ 0x180a06d20 */

void Unwind_180a06d20(undefined8 param_1,longlong param_2)

{
  FUN_1802a0080(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a06d30 @ 0x180a06d30 */

void Unwind_180a06d30(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a06d40 @ 0x180a06d40 */

void Unwind_180a06d40(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a06d50 @ 0x180a06d50 */

void Unwind_180a06d50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x40);
  return;
}




/* Unwind@180a06d60 @ 0x180a06d60 */

void Unwind_180a06d60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x88) + 0x18);
  return;
}




/* Unwind@180a06d70 @ 0x180a06d70 */

void Unwind_180a06d70(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a06d80 @ 0x180a06d80 */

void Unwind_180a06d80(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a06d90 @ 0x180a06d90 */

void Unwind_180a06d90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x40);
  return;
}




/* Unwind@180a06da0 @ 0x180a06da0 */

void Unwind_180a06da0(undefined8 param_1,longlong param_2)

{
  FUN_1802a2cb0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a06db0 @ 0x180a06db0 */

void Unwind_180a06db0(undefined8 param_1,longlong param_2)

{
  FUN_1802a1ea0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a06dc0 @ 0x180a06dc0 */

void Unwind_180a06dc0(undefined8 param_1,longlong param_2)

{
  FUN_18018e780(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Unwind@180a06dd0 @ 0x180a06dd0 */

void Unwind_180a06dd0(undefined8 param_1,longlong param_2)

{
  FUN_180190dc0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a06de0 @ 0x180a06de0 */

void Unwind_180a06de0(undefined8 param_1,longlong param_2)

{
  FUN_1802a1ec0(param_2 + 0x30);
  return;
}




/* Unwind@180a06df0 @ 0x180a06df0 */

void Unwind_180a06df0(undefined8 param_1,longlong param_2)

{
  FUN_1802a1ea0(param_2 + 0x38);
  return;
}




/* Unwind@180a06e00 @ 0x180a06e00 */

void Unwind_180a06e00(undefined8 param_1,longlong param_2)

{
  FUN_18018e780(param_2 + 0x58);
  return;
}




/* Unwind@180a06e10 @ 0x180a06e10 */

void Unwind_180a06e10(undefined8 param_1,longlong param_2)

{
  FUN_1802a2cb0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a06e20 @ 0x180a06e20 */

void Unwind_180a06e20(undefined8 param_1,longlong param_2)

{
  FUN_180190dc0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a06e30 @ 0x180a06e30 */

void Unwind_180a06e30(undefined8 param_1,longlong param_2)

{
  FUN_1802a29b0(param_2 + 0x30);
  return;
}




/* Unwind@180a06e40 @ 0x180a06e40 */

void Unwind_180a06e40(undefined8 param_1,longlong param_2)

{
  FUN_1802a2cb0(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a06e50 @ 0x180a06e50 */

void Unwind_180a06e50(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a06e60 @ 0x180a06e60 */

void Unwind_180a06e60(undefined8 param_1,longlong param_2)

{
  FUN_180190dc0(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a06e70 @ 0x180a06e70 */

void Unwind_180a06e70(undefined8 param_1,longlong param_2)

{
  FUN_1802a1ec0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a06e80 @ 0x180a06e80 */

void Unwind_180a06e80(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x290);
  return;
}




/* Unwind@180a06e90 @ 0x180a06e90 */

void Unwind_180a06e90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x2f0);
  return;
}




/* Unwind@180a06ea0 @ 0x180a06ea0 */

void Unwind_180a06ea0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x470);
  return;
}




/* Unwind@180a06eb0 @ 0x180a06eb0 */

void Unwind_180a06eb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x3b0);
  return;
}




/* Unwind@180a06ec0 @ 0x180a06ec0 */

void Unwind_180a06ec0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x108);
  return;
}




/* Unwind@180a06ee0 @ 0x180a06ee0 */

void Unwind_180a06ee0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x168);
  return;
}




/* Unwind@180a06f00 @ 0x180a06f00 */

void Unwind_180a06f00(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x1a0);
  return;
}




/* Unwind@180a06f20 @ 0x180a06f20 */

void Unwind_180a06f20(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x1d8);
  return;
}




/* Unwind@180a06f40 @ 0x180a06f40 */

void Unwind_180a06f40(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x210);
  return;
}




/* Unwind@180a06f60 @ 0x180a06f60 */

void Unwind_180a06f60(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x248);
  return;
}




/* Unwind@180a06f80 @ 0x180a06f80 */

void Unwind_180a06f80(undefined8 param_1,longlong param_2)

{
  FUN_1802a9340(*(longlong *)(param_2 + 0x50) + 0x280);
  return;
}




/* Unwind@180a06fa0 @ 0x180a06fa0 */

void Unwind_180a06fa0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x2e8);
  return;
}




/* Unwind@180a06fc0 @ 0x180a06fc0 */

void Unwind_180a06fc0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 800);
  return;
}




/* Unwind@180a06fe0 @ 0x180a06fe0 */

void Unwind_180a06fe0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x358);
  return;
}




/* Unwind@180a07000 @ 0x180a07000 */

void Unwind_180a07000(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x390);
  return;
}




/* Unwind@180a07020 @ 0x180a07020 */

void Unwind_180a07020(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x3c8);
  return;
}




/* Unwind@180a07040 @ 0x180a07040 */

void Unwind_180a07040(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x400);
  return;
}




/* Unwind@180a07060 @ 0x180a07060 */

void Unwind_180a07060(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0x438);
  return;
}




/* Unwind@180a07080 @ 0x180a07080 */

void Unwind_180a07080(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x50) + 0x490);
  return;
}




/* Unwind@180a070a0 @ 0x180a070a0 */

void Unwind_180a070a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x888);
  return;
}




/* Unwind@180a070c0 @ 0x180a070c0 */

void Unwind_180a070c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x8d8);
  return;
}




/* Unwind@180a070e0 @ 0x180a070e0 */

void Unwind_180a070e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x8f8);
  return;
}




/* Unwind@180a07100 @ 0x180a07100 */

void Unwind_180a07100(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a07110 @ 0x180a07110 */

void Unwind_180a07110(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(longlong *)(param_2 + 0x58) + 0x38);
  return;
}




/* Unwind@180a07120 @ 0x180a07120 */

void Unwind_180a07120(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(longlong *)(param_2 + 0x40) + 0x38);
  return;
}




/* Unwind@180a07130 @ 0x180a07130 */

void Unwind_180a07130(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a07140 @ 0x180a07140 */

void Unwind_180a07140(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a07150 @ 0x180a07150 */

void Unwind_180a07150(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x38);
  return;
}




/* Unwind@180a07160 @ 0x180a07160 */

void Unwind_180a07160(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x38);
  return;
}




/* Unwind@180a07170 @ 0x180a07170 */

void Unwind_180a07170(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xd0) + 8);
  return;
}




/* Unwind@180a07180 @ 0x180a07180 */

void Unwind_180a07180(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x28) + 8);
  return;
}




/* Unwind@180a07190 @ 0x180a07190 */

void Unwind_180a07190(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(param_2 + 0xa0);
  return;
}




/* Unwind@180a071a0 @ 0x180a071a0 */

void Unwind_180a071a0(undefined8 param_1,longlong param_2)

{
  FUN_1802ab520(param_2 + 0x1c0);
  return;
}




/* Unwind@180a071b0 @ 0x180a071b0 */

void Unwind_180a071b0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(param_2 + 0x330);
  return;
}




/* Unwind@180a071c0 @ 0x180a071c0 */

void Unwind_180a071c0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(param_2 + 0x3f0);
  return;
}




/* Unwind@180a071d0 @ 0x180a071d0 */

void Unwind_180a071d0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(param_2 + 0x4b0);
  return;
}




/* Unwind@180a071e0 @ 0x180a071e0 */

void Unwind_180a071e0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(param_2 + 0x1c0);
  return;
}




/* Unwind@180a071f0 @ 0x180a071f0 */

void Unwind_180a071f0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0xa8);
  return;
}




/* Unwind@180a07200 @ 0x180a07200 */

void Unwind_180a07200(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0x1c8);
  return;
}




/* Unwind@180a07210 @ 0x180a07210 */

void Unwind_180a07210(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0x278);
  return;
}




/* Unwind@180a07230 @ 0x180a07230 */

void Unwind_180a07230(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0x338);
  return;
}




/* Unwind@180a07240 @ 0x180a07240 */

void Unwind_180a07240(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0x3f8);
  return;
}




/* Unwind@180a07250 @ 0x180a07250 */

void Unwind_180a07250(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0x4b8);
  return;
}




/* Unwind@180a07260 @ 0x180a07260 */

void Unwind_180a07260(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* Unwind@180a07280 @ 0x180a07280 */

void Unwind_180a07280(undefined8 param_1,longlong param_2)

{
  FUN_180114200(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a07290 @ 0x180a07290 */

void Unwind_180a07290(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a072a0 @ 0x180a072a0 */

void Unwind_180a072a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x40);
  return;
}




/* Unwind@180a072b0 @ 0x180a072b0 */

void Unwind_180a072b0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x108);
  return;
}




/* Unwind@180a072d0 @ 0x180a072d0 */

void Unwind_180a072d0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x168);
  return;
}




/* Unwind@180a072f0 @ 0x180a072f0 */

void Unwind_180a072f0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x1a0);
  return;
}




/* Unwind@180a07310 @ 0x180a07310 */

void Unwind_180a07310(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x1d8);
  return;
}




/* Unwind@180a07330 @ 0x180a07330 */

void Unwind_180a07330(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x210);
  return;
}




/* Unwind@180a07350 @ 0x180a07350 */

void Unwind_180a07350(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x248);
  return;
}




/* Unwind@180a07370 @ 0x180a07370 */

void Unwind_180a07370(undefined8 param_1,longlong param_2)

{
  FUN_1802a9340(*(longlong *)(param_2 + 0x70) + 0x280);
  return;
}




/* Unwind@180a07390 @ 0x180a07390 */

void Unwind_180a07390(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x2e8);
  return;
}




/* Unwind@180a073b0 @ 0x180a073b0 */

void Unwind_180a073b0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 800);
  return;
}




/* Unwind@180a073d0 @ 0x180a073d0 */

void Unwind_180a073d0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x358);
  return;
}




/* Unwind@180a073f0 @ 0x180a073f0 */

void Unwind_180a073f0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x390);
  return;
}




/* Unwind@180a07410 @ 0x180a07410 */

void Unwind_180a07410(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x3c8);
  return;
}




/* Unwind@180a07430 @ 0x180a07430 */

void Unwind_180a07430(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x400);
  return;
}




/* Unwind@180a07450 @ 0x180a07450 */

void Unwind_180a07450(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x70) + 0x438);
  return;
}




/* Unwind@180a07470 @ 0x180a07470 */

void Unwind_180a07470(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x70) + 0x490);
  return;
}




/* Unwind@180a07490 @ 0x180a07490 */

void Unwind_180a07490(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x888);
  return;
}




/* Unwind@180a074b0 @ 0x180a074b0 */

void Unwind_180a074b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x8d8);
  return;
}




/* Unwind@180a074d0 @ 0x180a074d0 */

void Unwind_180a074d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x8f8);
  return;
}




/* Unwind@180a074f0 @ 0x180a074f0 */

void Unwind_180a074f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x78) + 800);
  return;
}




/* Unwind@180a07510 @ 0x180a07510 */

void Unwind_180a07510(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x78) + 0x340);
  return;
}




/* Unwind@180a07530 @ 0x180a07530 */

void Unwind_180a07530(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(longlong *)(param_2 + 0x78) + 8);
  return;
}




/* Unwind@180a07540 @ 0x180a07540 */

void Unwind_180a07540(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a07550 @ 0x180a07550 */

void Unwind_180a07550(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 800);
  return;
}




/* Unwind@180a07570 @ 0x180a07570 */

void Unwind_180a07570(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x340);
  return;
}




/* Unwind@180a07590 @ 0x180a07590 */

void Unwind_180a07590(undefined8 param_1,longlong param_2)

{
  FUN_18027f760(*(longlong *)(param_2 + 0x50) + 0x128);
  return;
}




/* Unwind@180a075b0 @ 0x180a075b0 */

void Unwind_180a075b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x148);
  return;
}




/* Unwind@180a075d0 @ 0x180a075d0 */

void Unwind_180a075d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x168);
  return;
}




/* Unwind@180a075f0 @ 0x180a075f0 */

void Unwind_180a075f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x1a8);
  return;
}




/* Unwind@180a07610 @ 0x180a07610 */

void Unwind_180a07610(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x1c8);
  return;
}




/* Unwind@180a07630 @ 0x180a07630 */

void Unwind_180a07630(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x1e8);
  return;
}




/* Unwind@180a07650 @ 0x180a07650 */

void Unwind_180a07650(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x208);
  return;
}




/* Unwind@180a07670 @ 0x180a07670 */

void Unwind_180a07670(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x228);
  return;
}




/* Unwind@180a07690 @ 0x180a07690 */

void Unwind_180a07690(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x248),0x58,0x10,rgl_string_base_dtor);
  return;
}




/* Unwind@180a076d0 @ 0x180a076d0 */

void Unwind_180a076d0(undefined8 param_1,longlong param_2)

{
  config_state_destruct(*(longlong *)(param_2 + 0x50) + 2000);
  return;
}




/* Unwind@180a076f0 @ 0x180a076f0 */

void Unwind_180a076f0(undefined8 param_1,longlong param_2)

{
  FUN_18027f700(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a07700 @ 0x180a07700 */

void Unwind_180a07700(undefined8 param_1,longlong param_2)

{
  FUN_1802afda0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a07710 @ 0x180a07710 */

void Unwind_180a07710(undefined8 param_1,longlong param_2)

{
  FUN_1802afda0(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a07720 @ 0x180a07720 */

void Unwind_180a07720(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x40) + 0x120);
  return;
}




/* Unwind@180a07740 @ 0x180a07740 */

void Unwind_180a07740(undefined8 param_1,longlong param_2)

{
  FUN_1802b2170(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/* Unwind@180a07750 @ 0x180a07750 */

void Unwind_180a07750(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x50) + 0x120);
  return;
}




/* Unwind@180a07770 @ 0x180a07770 */

void Unwind_180a07770(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a07780 @ 0x180a07780 */

void Unwind_180a07780(undefined8 param_1,longlong param_2)

{
  FUN_1802b2170(*(longlong *)(param_2 + 0x48) + 0x18);
  return;
}




/* Unwind@180a07790 @ 0x180a07790 */

void Unwind_180a07790(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x20) + 0x120);
  return;
}




/* Unwind@180a077b0 @ 0x180a077b0 */

void Unwind_180a077b0(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a077c0 @ 0x180a077c0 */

void Unwind_180a077c0(undefined8 param_1,longlong param_2)

{
  particle_interpolator_def_destructor(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a077d0 @ 0x180a077d0 */

void Unwind_180a077d0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x60) + 0xb8);
  return;
}




/* Unwind@180a077f0 @ 0x180a077f0 */

void Unwind_180a077f0(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x60) + 0xf0);
  return;
}




/* Unwind@180a07810 @ 0x180a07810 */

void Unwind_180a07810(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x60) + 0x128);
  return;
}




/* Unwind@180a07830 @ 0x180a07830 */

void Unwind_180a07830(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(longlong *)(param_2 + 0x68) + 8);
  return;
}




/* Unwind@180a07840 @ 0x180a07840 */

void Unwind_180a07840(undefined8 param_1,longlong param_2)

{
  particle_interpolator_def_destructor(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a07850 @ 0x180a07850 */

void Unwind_180a07850(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x30) + 0x110);
  return;
}




/* Unwind@180a07870 @ 0x180a07870 */

void Unwind_180a07870(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x30) + 0x130);
  return;
}




/* Unwind@180a07890 @ 0x180a07890 */

void Unwind_180a07890(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x30) + 0x150);
  return;
}




/* Unwind@180a078b0 @ 0x180a078b0 */

void Unwind_180a078b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x30) + 0x170);
  return;
}




/* Unwind@180a078d0 @ 0x180a078d0 */

void Unwind_180a078d0(undefined8 param_1,longlong param_2)

{
  FUN_180293690(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a078e0 @ 0x180a078e0 */

void Unwind_180a078e0(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ab0(*(longlong *)(param_2 + 0x40) + 0x38);
  return;
}




/* Unwind@180a078f0 @ 0x180a078f0 */

void Unwind_180a078f0(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ad0(*(longlong *)(param_2 + 0x40) + 0x68);
  return;
}




/* Unwind@180a07900 @ 0x180a07900 */

void Unwind_180a07900(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x1f0);
  return;
}




/* Unwind@180a07920 @ 0x180a07920 */

void Unwind_180a07920(undefined8 param_1,longlong param_2)

{
  FUN_1802c79f0(*(longlong *)(param_2 + 0x40) + 0x308);
  return;
}




/* Unwind@180a07940 @ 0x180a07940 */

void Unwind_180a07940(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a07950 @ 0x180a07950 */

void Unwind_180a07950(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a07960 @ 0x180a07960 */

void Unwind_180a07960(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x18);
  return;
}




/* Unwind@180a07970 @ 0x180a07970 */

void Unwind_180a07970(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0xb0);
  return;
}




/* Unwind@180a07990 @ 0x180a07990 */

void Unwind_180a07990(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a079a0 @ 0x180a079a0 */

void Unwind_180a079a0(undefined8 param_1,longlong param_2)

{
  FUN_180293690(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a079b0 @ 0x180a079b0 */

void Unwind_180a079b0(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ab0(*(longlong *)(param_2 + 0x50) + 0x38);
  return;
}




/* Unwind@180a079c0 @ 0x180a079c0 */

void Unwind_180a079c0(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ad0(*(longlong *)(param_2 + 0x50) + 0x68);
  return;
}




/* Unwind@180a079d0 @ 0x180a079d0 */

void Unwind_180a079d0(undefined8 param_1,longlong param_2)

{
  FUN_1802c79f0(*(longlong *)(param_2 + 0x50) + 0x308);
  return;
}




/* Unwind@180a079f0 @ 0x180a079f0 */

void Unwind_180a079f0(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a07a00 @ 0x180a07a00 */

void Unwind_180a07a00(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x28);
  return;
}




/* Unwind@180a07a10 @ 0x180a07a10 */

void Unwind_180a07a10(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ab0(param_2 + 0x28);
  return;
}




/* Unwind@180a07a20 @ 0x180a07a20 */

void Unwind_180a07a20(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(param_2 + 0x28);
  return;
}




/* Unwind@180a07a30 @ 0x180a07a30 */

void Unwind_180a07a30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 4) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffb;
    refcounted_release(param_2 + 200);
  }
  return;
}




/* Unwind@180a07a60 @ 0x180a07a60 */

void Unwind_180a07a60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 0x10) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xffffffef;
    refcounted_release(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a07a90 @ 0x180a07a90 */

void Unwind_180a07a90(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x1d0) + 0x18);
  return;
}




/* Unwind@180a07aa0 @ 0x180a07aa0 */

void Unwind_180a07aa0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x128) + 0x18);
  return;
}




/* Unwind@180a07ab0 @ 0x180a07ab0 */

void Unwind_180a07ab0(undefined8 param_1,longlong param_2)

{
  FUN_1802c0d40(param_2 + 0x188);
  return;
}




/* Unwind@180a07ac0 @ 0x180a07ac0 */

void Unwind_180a07ac0(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ab0(param_2 + 0xd0);
  return;
}




/* Unwind@180a07ad0 @ 0x180a07ad0 */

void Unwind_180a07ad0(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x88);
  return;
}




/* Unwind@180a07ae0 @ 0x180a07ae0 */

void Unwind_180a07ae0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x128);
  return;
}




/* Unwind@180a07af0 @ 0x180a07af0 */

void Unwind_180a07af0(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x1f0);
  return;
}




/* Unwind@180a07b00 @ 0x180a07b00 */

void Unwind_180a07b00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x298));
  return;
}




/* Unwind@180a07b10 @ 0x180a07b10 */

void Unwind_180a07b10(undefined8 param_1,longlong param_2)

{
  FUN_1802c0d60(param_2 + 0x188);
  return;
}




/* Unwind@180a07b20 @ 0x180a07b20 */

void Unwind_180a07b20(undefined8 param_1,longlong param_2)

{
  FUN_1802c64b0(param_2 + 0x188);
  return;
}




/* Unwind@180a07b30 @ 0x180a07b30 */

void Unwind_180a07b30(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(param_2 + 0xd0);
  return;
}




/* Unwind@180a07b40 @ 0x180a07b40 */

void Unwind_180a07b40(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x128);
  return;
}




/* Unwind@180a07b50 @ 0x180a07b50 */

void Unwind_180a07b50(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1f8);
  return;
}




/* Unwind@180a07b60 @ 0x180a07b60 */

void Unwind_180a07b60(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x200);
  return;
}




/* Unwind@180a07b70 @ 0x180a07b70 */

void Unwind_180a07b70(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x298) + 0x18);
  return;
}




/* Unwind@180a07b80 @ 0x180a07b80 */

void Unwind_180a07b80(undefined8 param_1,longlong param_2)

{
  FUN_1802c0d60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a07b90 @ 0x180a07b90 */

void Unwind_180a07b90(undefined8 param_1,longlong param_2)

{
  FUN_1802c64b0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a07ba0 @ 0x180a07ba0 */

void Unwind_180a07ba0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x2a8));
  return;
}




/* Unwind@180a07bb0 @ 0x180a07bb0 */

void Unwind_180a07bb0(undefined8 param_1,longlong param_2)

{
  FUN_1800f7bf0(param_2 + 0x148);
  return;
}




/* Unwind@180a07bc0 @ 0x180a07bc0 */

void Unwind_180a07bc0(undefined8 param_1,longlong param_2)

{
  vector_zero_and_reset(param_2 + 0x1b0);
  return;
}




/* Unwind@180a07bd0 @ 0x180a07bd0 */

void Unwind_180a07bd0(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ab0(param_2 + 0xa0);
  return;
}




/* Unwind@180a07be0 @ 0x180a07be0 */

void Unwind_180a07be0(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x160);
  return;
}




/* Unwind@180a07bf0 @ 0x180a07bf0 */

void Unwind_180a07bf0(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x208);
  return;
}




/* Unwind@180a07c00 @ 0x180a07c00 */

void Unwind_180a07c00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x2a0));
  return;
}




/* Unwind@180a07c10 @ 0x180a07c10 */

void Unwind_180a07c10(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x2a8));
  return;
}




/* Unwind@180a07c20 @ 0x180a07c20 */

void Unwind_180a07c20(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x2a8));
  return;
}




/* Unwind@180a07c30 @ 0x180a07c30 */

void Unwind_180a07c30(undefined8 param_1,longlong param_2)

{
  FUN_1801c6690(param_2 + 0x1b0);
  return;
}




/* Unwind@180a07c40 @ 0x180a07c40 */

void Unwind_180a07c40(undefined8 param_1,longlong param_2)

{
  hashtable_clear_buckets(param_2 + 0x1b0);
  return;
}




/* Unwind@180a07c50 @ 0x180a07c50 */

void Unwind_180a07c50(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(param_2 + 0xa0);
  return;
}




/* Unwind@180a07c60 @ 0x180a07c60 */

void Unwind_180a07c60(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x168);
  return;
}




/* Unwind@180a07c70 @ 0x180a07c70 */

void Unwind_180a07c70(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x170);
  return;
}




/* Unwind@180a07c80 @ 0x180a07c80 */

void Unwind_180a07c80(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x208);
  return;
}




/* Unwind@180a07c90 @ 0x180a07c90 */

void Unwind_180a07c90(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0xd0);
  return;
}




/* Unwind@180a07ca0 @ 0x180a07ca0 */

void Unwind_180a07ca0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x260));
  return;
}




/* Unwind@180a07cb0 @ 0x180a07cb0 */

void Unwind_180a07cb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x110);
  }
  return;
}




/* Unwind@180a07ce0 @ 0x180a07ce0 */

void Unwind_180a07ce0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a07d10 @ 0x180a07d10 */

void Unwind_180a07d10(undefined8 param_1,longlong param_2)

{
  FUN_1802c3ad0(param_2 + 0x350);
  return;
}




/* Unwind@180a07d20 @ 0x180a07d20 */

void Unwind_180a07d20(undefined8 param_1,longlong param_2)

{
  FUN_1802c3ad0(param_2 + 0x1b0);
  return;
}




/* Unwind@180a07d30 @ 0x180a07d30 */

void Unwind_180a07d30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2c0);
  return;
}




/* Unwind@180a07d50 @ 0x180a07d50 */

void Unwind_180a07d50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x2e0);
  return;
}




/* Unwind@180a07d70 @ 0x180a07d70 */

void Unwind_180a07d70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x300);
  return;
}




/* Unwind@180a07d90 @ 0x180a07d90 */

void Unwind_180a07d90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 800);
  return;
}




/* Unwind@180a07db0 @ 0x180a07db0 */

void Unwind_180a07db0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x460);
  return;
}




/* Unwind@180a07dd0 @ 0x180a07dd0 */

void Unwind_180a07dd0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x480);
  return;
}




/* Unwind@180a07df0 @ 0x180a07df0 */

void Unwind_180a07df0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x4a0);
  return;
}




/* Unwind@180a07e10 @ 0x180a07e10 */

void Unwind_180a07e10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x4c0);
  return;
}




/* Unwind@180a07e30 @ 0x180a07e30 */

void Unwind_180a07e30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x110);
  return;
}




/* Unwind@180a07e50 @ 0x180a07e50 */

void Unwind_180a07e50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x170);
  return;
}




/* Unwind@180a07e70 @ 0x180a07e70 */

void Unwind_180a07e70(undefined8 param_1,longlong param_2)

{
  FUN_1802b5ab0(param_2 + 0x68);
  return;
}




/* Unwind@180a07e80 @ 0x180a07e80 */

void Unwind_180a07e80(undefined8 param_1,longlong param_2)

{
  FUN_1802c5f00(param_2 + 0x68);
  return;
}




/* Unwind@180a07e90 @ 0x180a07e90 */

void Unwind_180a07e90(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x30);
  return;
}




/* Unwind@180a07ea0 @ 0x180a07ea0 */

void Unwind_180a07ea0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0xf0);
  }
  return;
}




/* Unwind@180a07ed0 @ 0x180a07ed0 */

void Unwind_180a07ed0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a07f00 @ 0x180a07f00 */

void Unwind_180a07f00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 200));
  return;
}




/* Unwind@180a07f10 @ 0x180a07f10 */

void Unwind_180a07f10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a07f40 @ 0x180a07f40 */

void Unwind_180a07f40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a07f50 @ 0x180a07f50 */

void Unwind_180a07f50(undefined8 param_1,longlong param_2)

{
  FUN_1802c7160(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a07f60 @ 0x180a07f60 */

void Unwind_180a07f60(undefined8 param_1,longlong param_2)

{
  FUN_1802c6d80(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@180a07f70 @ 0x180a07f70 */

void Unwind_180a07f70(undefined8 param_1,longlong param_2)

{
  FUN_1802c6da0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a07f80 @ 0x180a07f80 */

void Unwind_180a07f80(undefined8 param_1,longlong param_2)

{
  FUN_1802c6dc0(*(undefined8 *)(param_2 + 0x60));
  return;
}



