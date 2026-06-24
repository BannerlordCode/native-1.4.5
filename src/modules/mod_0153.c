/* Module 153: address range 0x180a10440 .. 0x180a11ba0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a10440 @ 0x180a10440 */

void Unwind_180a10440(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x2f0));
  return;
}




/* Unwind@180a10450 @ 0x180a10450 */

void Unwind_180a10450(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x2e8) + 0x18);
  return;
}




/* Unwind@180a10460 @ 0x180a10460 */

void Unwind_180a10460(undefined8 param_1,longlong param_2)

{
  FUN_1803dec40(param_2 + 0x110);
  return;
}




/* Unwind@180a10470 @ 0x180a10470 */

void Unwind_180a10470(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x338));
  return;
}




/* Unwind@180a10480 @ 0x180a10480 */

void Unwind_180a10480(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x60);
  return;
}




/* Unwind@180a10490 @ 0x180a10490 */

void Unwind_180a10490(undefined8 param_1,longlong param_2)

{
  FUN_1803deda0(param_2 + 0x110);
  return;
}




/* Unwind@180a104a0 @ 0x180a104a0 */

void Unwind_180a104a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x340));
  return;
}




/* Unwind@180a104b0 @ 0x180a104b0 */

void Unwind_180a104b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x68);
  return;
}




/* Unwind@180a104c0 @ 0x180a104c0 */

void Unwind_180a104c0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x70);
  return;
}




/* Unwind@180a104d0 @ 0x180a104d0 */

void Unwind_180a104d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x330) + 0x18);
  return;
}




/* Unwind@180a104e0 @ 0x180a104e0 */

void Unwind_180a104e0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x330));
  return;
}




/* Unwind@180a104f0 @ 0x180a104f0 */

void Unwind_180a104f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x330) + 0x48);
  return;
}




/* Unwind@180a10500 @ 0x180a10500 */

void Unwind_180a10500(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x338));
  return;
}




/* Unwind@180a10510 @ 0x180a10510 */

void Unwind_180a10510(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x338));
  return;
}




/* Unwind@180a10520 @ 0x180a10520 */

void Unwind_180a10520(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x330));
  return;
}




/* Unwind@180a10530 @ 0x180a10530 */

void Unwind_180a10530(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x330));
  return;
}




/* Unwind@180a10540 @ 0x180a10540 */

void Unwind_180a10540(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x330));
  return;
}




/* Unwind@180a10550 @ 0x180a10550 */

void Unwind_180a10550(undefined8 param_1,longlong param_2)

{
  FUN_1803deda0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a10560 @ 0x180a10560 */

void Unwind_180a10560(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a10570 @ 0x180a10570 */

void Unwind_180a10570(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a10580 @ 0x180a10580 */

void Unwind_180a10580(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a10590 @ 0x180a10590 */

void Unwind_180a10590(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a105a0 @ 0x180a105a0 */

void Unwind_180a105a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xc0) + 0xa0);
  return;
}




/* Unwind@180a105c0 @ 0x180a105c0 */

void Unwind_180a105c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xc0) + 0xc0);
  return;
}




/* Unwind@180a105e0 @ 0x180a105e0 */

void Unwind_180a105e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x80);
  return;
}




/* Unwind@180a10600 @ 0x180a10600 */

void Unwind_180a10600(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0xa0);
  return;
}




/* Unwind@180a10620 @ 0x180a10620 */

void Unwind_180a10620(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0xc0);
  return;
}




/* Unwind@180a10640 @ 0x180a10640 */

void Unwind_180a10640(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a10650 @ 0x180a10650 */

void Unwind_180a10650(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180049f00(param_2 + 0xb0);
  }
  return;
}




/* Unwind@180a10680 @ 0x180a10680 */

void Unwind_180a10680(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180049f00(param_2 + 0xb0);
  }
  return;
}




/* Unwind@180a106b0 @ 0x180a106b0 */

void Unwind_180a106b0(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x1e0));
  return;
}




/* Unwind@180a106c0 @ 0x180a106c0 */

void Unwind_180a106c0(undefined8 param_1,longlong param_2)

{
  FUN_1803e1530(*(longlong *)(param_2 + 0x1e0) + 0xb8);
  return;
}




/* Unwind@180a106e0 @ 0x180a106e0 */

void Unwind_180a106e0(undefined8 param_1,longlong param_2)

{
  FUN_1803e4c20(*(undefined8 *)(param_2 + 0x1f8));
  return;
}




/* Unwind@180a106f0 @ 0x180a106f0 */

void Unwind_180a106f0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x1f8));
  return;
}




/* Unwind@180a10700 @ 0x180a10700 */

void Unwind_180a10700(undefined8 param_1,longlong param_2)

{
  FUN_1803e1530(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* Unwind@180a10720 @ 0x180a10720 */

void Unwind_180a10720(undefined8 param_1,longlong param_2)

{
  FUN_1803e4c20(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a10730 @ 0x180a10730 */

void Unwind_180a10730(undefined8 param_1,longlong param_2)

{
  FUN_1803e4c20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a10740 @ 0x180a10740 */

void Unwind_180a10740(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x4f0);
  return;
}




/* Unwind@180a10750 @ 0x180a10750 */

void Unwind_180a10750(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x560);
  return;
}




/* Unwind@180a10760 @ 0x180a10760 */

void Unwind_180a10760(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x3d8);
  return;
}




/* Unwind@180a10770 @ 0x180a10770 */

void Unwind_180a10770(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x3f8);
  return;
}




/* Unwind@180a10780 @ 0x180a10780 */

void Unwind_180a10780(undefined8 param_1,longlong param_2)

{
  object_ptr_delete_null(param_2 + 0x260);
  return;
}




/* Unwind@180a10790 @ 0x180a10790 */

void Unwind_180a10790(undefined8 param_1,longlong param_2)

{
  FUN_1803e4900(param_2 + 0x398);
  return;
}




/* Unwind@180a107a0 @ 0x180a107a0 */

void Unwind_180a107a0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x2c8);
  return;
}




/* Unwind@180a107b0 @ 0x180a107b0 */

void Unwind_180a107b0(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x418);
  return;
}




/* Unwind@180a107c0 @ 0x180a107c0 */

void Unwind_180a107c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x44) & 1) != 0) {
    *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x5d0);
  }
  return;
}




/* Unwind@180a107f0 @ 0x180a107f0 */

void Unwind_180a107f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x348);
  return;
}




/* Unwind@180a10800 @ 0x180a10800 */

void Unwind_180a10800(undefined8 param_1,longlong param_2)

{
  FUN_1803e4920(param_2 + 0x640);
  return;
}




/* Unwind@180a10810 @ 0x180a10810 */

void Unwind_180a10810(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x608);
  return;
}




/* Unwind@180a10820 @ 0x180a10820 */

void Unwind_180a10820(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x90);
  return;
}




/* Unwind@180a10830 @ 0x180a10830 */

void Unwind_180a10830(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x4c0);
  return;
}




/* Unwind@180a10840 @ 0x180a10840 */

void Unwind_180a10840(undefined8 param_1,longlong param_2)

{
  composite_record_destroy(param_2 + 0x430);
  return;
}




/* Unwind@180a10850 @ 0x180a10850 */

void Unwind_180a10850(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x3d8);
  return;
}




/* Unwind@180a10860 @ 0x180a10860 */

void Unwind_180a10860(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x3f8);
  return;
}




/* Unwind@180a10870 @ 0x180a10870 */

void Unwind_180a10870(undefined8 param_1,longlong param_2)

{
  FUN_1803e4d50(param_2 + 0x398);
  return;
}




/* Unwind@180a10880 @ 0x180a10880 */

void Unwind_180a10880(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x398);
  return;
}




/* Unwind@180a10890 @ 0x180a10890 */

void Unwind_180a10890(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x2c8);
  return;
}




/* Unwind@180a108a0 @ 0x180a108a0 */

void Unwind_180a108a0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x2c8);
  return;
}




/* Unwind@180a108b0 @ 0x180a108b0 */

void Unwind_180a108b0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x348);
  return;
}




/* Unwind@180a108c0 @ 0x180a108c0 */

void Unwind_180a108c0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x348);
  return;
}




/* Unwind@180a108d0 @ 0x180a108d0 */

void Unwind_180a108d0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x640);
  return;
}




/* Unwind@180a108e0 @ 0x180a108e0 */

void Unwind_180a108e0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x198));
  return;
}




/* Unwind@180a108f0 @ 0x180a108f0 */

void Unwind_180a108f0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x198));
  return;
}




/* Unwind@180a10900 @ 0x180a10900 */

void Unwind_180a10900(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x608);
  return;
}




/* Unwind@180a10910 @ 0x180a10910 */

void Unwind_180a10910(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0xa0);
  return;
}




/* Unwind@180a10920 @ 0x180a10920 */

void Unwind_180a10920(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x288);
  return;
}




/* Unwind@180a10930 @ 0x180a10930 */

void Unwind_180a10930(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x44) & 2) != 0) {
    *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x240);
  }
  return;
}




/* Unwind@180a10960 @ 0x180a10960 */

void Unwind_180a10960(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x430);
  return;
}




/* Unwind@180a10970 @ 0x180a10970 */

void Unwind_180a10970(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x458);
  return;
}




/* Unwind@180a10980 @ 0x180a10980 */

void Unwind_180a10980(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x478);
  return;
}




/* Unwind@180a10990 @ 0x180a10990 */

void Unwind_180a10990(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x498);
  return;
}




/* Unwind@180a109a0 @ 0x180a109a0 */

void Unwind_180a109a0(undefined8 param_1,longlong param_2)

{
  FUN_1803e4d50(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a109b0 @ 0x180a109b0 */

void Unwind_180a109b0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a109c0 @ 0x180a109c0 */

void Unwind_180a109c0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a109d0 @ 0x180a109d0 */

void Unwind_180a109d0(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x200));
  return;
}




/* Unwind@180a109e0 @ 0x180a109e0 */

void Unwind_180a109e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x200) + 0x78);
  return;
}




/* Unwind@180a109f0 @ 0x180a109f0 */

void Unwind_180a109f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x200) + 0x80);
  return;
}




/* Unwind@180a10a10 @ 0x180a10a10 */

void Unwind_180a10a10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x200) + 0x88);
  return;
}




/* Unwind@180a10a30 @ 0x180a10a30 */

void Unwind_180a10a30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x200) + 0xa8);
  return;
}




/* Unwind@180a10a50 @ 0x180a10a50 */

void Unwind_180a10a50(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x200) + 200);
  return;
}




/* Unwind@180a10a70 @ 0x180a10a70 */

void Unwind_180a10a70(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x200) + 0xf0);
  return;
}




/* Unwind@180a10a90 @ 0x180a10a90 */

void Unwind_180a10a90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x200) + 0x118);
  return;
}




/* Unwind@180a10ab0 @ 0x180a10ab0 */

void Unwind_180a10ab0(undefined8 param_1,longlong param_2)

{
  FUN_1803e6360(*(longlong *)(param_2 + 0x200) + 0x168);
  return;
}




/* Unwind@180a10ad0 @ 0x180a10ad0 */

void Unwind_180a10ad0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x200) + 0x1a0);
  return;
}




/* Unwind@180a10af0 @ 0x180a10af0 */

void Unwind_180a10af0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x218));
  return;
}




/* Unwind@180a10b00 @ 0x180a10b00 */

void Unwind_180a10b00(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x218));
  return;
}




/* Unwind@180a10b10 @ 0x180a10b10 */

void Unwind_180a10b10(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x218));
  return;
}




/* Unwind@180a10b20 @ 0x180a10b20 */

void Unwind_180a10b20(undefined8 param_1,longlong param_2)

{
  FUN_1803e6c60(*(undefined8 *)(param_2 + 0x218));
  return;
}




/* Unwind@180a10b30 @ 0x180a10b30 */

void Unwind_180a10b30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x88);
  return;
}




/* Unwind@180a10b50 @ 0x180a10b50 */

void Unwind_180a10b50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0xa8);
  return;
}




/* Unwind@180a10b70 @ 0x180a10b70 */

void Unwind_180a10b70(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0xf0);
  return;
}




/* Unwind@180a10b90 @ 0x180a10b90 */

void Unwind_180a10b90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x118);
  return;
}




/* Unwind@180a10bb0 @ 0x180a10bb0 */

void Unwind_180a10bb0(undefined8 param_1,longlong param_2)

{
  FUN_1803e6360(*(longlong *)(param_2 + 0x50) + 0x168);
  return;
}




/* Unwind@180a10bd0 @ 0x180a10bd0 */

void Unwind_180a10bd0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x1a0);
  return;
}




/* Unwind@180a10bf0 @ 0x180a10bf0 */

void Unwind_180a10bf0(undefined8 param_1,longlong param_2)

{
  FUN_1803e6c60(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a10c00 @ 0x180a10c00 */

void Unwind_180a10c00(undefined8 param_1,longlong param_2)

{
  FUN_1803e6c60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a10c10 @ 0x180a10c10 */

void Unwind_180a10c10(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x4a0);
  return;
}




/* Unwind@180a10c20 @ 0x180a10c20 */

void Unwind_180a10c20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xa0) + 0x78);
  return;
}




/* Unwind@180a10c30 @ 0x180a10c30 */

void Unwind_180a10c30(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@180a10c40 @ 0x180a10c40 */

void Unwind_180a10c40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xb0) + 0x78);
  return;
}




/* Unwind@180a10c50 @ 0x180a10c50 */

void Unwind_180a10c50(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x58);
  return;
}




/* Unwind@180a10c60 @ 0x180a10c60 */

void Unwind_180a10c60(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x58);
  return;
}




/* Unwind@180a10c70 @ 0x180a10c70 */

void Unwind_180a10c70(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x58);
  return;
}




/* Unwind@180a10c80 @ 0x180a10c80 */

void Unwind_180a10c80(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xd0) + 0x20);
  return;
}




/* Unwind@180a10c90 @ 0x180a10c90 */

void Unwind_180a10c90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x160) + 0xa0);
  return;
}




/* Unwind@180a10cb0 @ 0x180a10cb0 */

void Unwind_180a10cb0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x160) + 0xc0),8,4,refcounted_release)
  ;
  return;
}




/* Unwind@180a10cf0 @ 0x180a10cf0 */

void Unwind_180a10cf0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x160) + 0xe0);
  return;
}




/* Unwind@180a10d10 @ 0x180a10d10 */

void Unwind_180a10d10(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x60) + 0xc0),8,4,refcounted_release);
  return;
}




/* Unwind@180a10d50 @ 0x180a10d50 */

void Unwind_180a10d50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0xe0);
  return;
}




/* Unwind@180a10d70 @ 0x180a10d70 */

void Unwind_180a10d70(undefined8 param_1,longlong param_2)

{
  FUN_1803c9e80(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a10d80 @ 0x180a10d80 */

void Unwind_180a10d80(undefined8 param_1,longlong param_2)

{
  FUN_1803c9e60(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a10d90 @ 0x180a10d90 */

void Unwind_180a10d90(undefined8 param_1,longlong param_2)

{
  string_base_reset_vftable(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@180a10da0 @ 0x180a10da0 */

void Unwind_180a10da0(undefined8 param_1,longlong param_2)

{
  FUN_1803e9030(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Unwind@180a10db0 @ 0x180a10db0 */

void Unwind_180a10db0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x100) + 0x118);
  return;
}




/* Unwind@180a10dd0 @ 0x180a10dd0 */

void Unwind_180a10dd0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x100) + 0x140);
  return;
}




/* Unwind@180a10df0 @ 0x180a10df0 */

void Unwind_180a10df0(undefined8 param_1,longlong param_2)

{
  FUN_1803e9030(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a10e00 @ 0x180a10e00 */

void Unwind_180a10e00(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x140);
  return;
}




/* Unwind@180a10e20 @ 0x180a10e20 */

void Unwind_180a10e20(undefined8 param_1,longlong param_2)

{
  FUN_1803eca60(param_2 + 0x90);
  return;
}




/* Unwind@180a10e30 @ 0x180a10e30 */

void Unwind_180a10e30(undefined8 param_1,longlong param_2)

{
  var_string_pair_destroy(param_2 + 0x50);
  return;
}




/* Unwind@180a10e40 @ 0x180a10e40 */

void Unwind_180a10e40(undefined8 param_1,longlong param_2)

{
  FUN_1803eca80(param_2 + 0x90);
  return;
}




/* Unwind@180a10e50 @ 0x180a10e50 */

void Unwind_180a10e50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a10e80 @ 0x180a10e80 */

void Unwind_180a10e80(undefined8 param_1,longlong param_2)

{
  FUN_1803eca80(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a10e90 @ 0x180a10e90 */

void Unwind_180a10e90(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xc0) + 0x80);
  return;
}




/* Unwind@180a10eb0 @ 0x180a10eb0 */

void Unwind_180a10eb0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a10ec0 @ 0x180a10ec0 */

void Unwind_180a10ec0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x80);
  return;
}




/* Unwind@180a10ee0 @ 0x180a10ee0 */

void Unwind_180a10ee0(undefined8 param_1,longlong param_2)

{
  FUN_180293690(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a10ef0 @ 0x180a10ef0 */

void Unwind_180a10ef0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0xa8);
  }
  return;
}




/* Unwind@180a10f20 @ 0x180a10f20 */

void Unwind_180a10f20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    rgl_string_base_dtor(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a10f50 @ 0x180a10f50 */

void Unwind_180a10f50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    rgl_string_base_dtor(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a10f80 @ 0x180a10f80 */

void Unwind_180a10f80(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a10f90 @ 0x180a10f90 */

void Unwind_180a10f90(undefined8 param_1,longlong param_2)

{
  tree_map_clear(*(longlong *)(param_2 + 0x48) + 0x78);
  return;
}




/* Unwind@180a10fa0 @ 0x180a10fa0 */

void Unwind_180a10fa0(undefined8 param_1,longlong param_2)

{
  tree_map_clear_2(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a10fb0 @ 0x180a10fb0 */

void Unwind_180a10fb0(undefined8 param_1,longlong param_2)

{
  tree_map_clear_3(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a10fc0 @ 0x180a10fc0 */

void Unwind_180a10fc0(undefined8 param_1,longlong param_2)

{
  tree_map_clear(*(longlong *)(param_2 + 0x40) + 0x78);
  return;
}




/* Unwind@180a10fd0 @ 0x180a10fd0 */

void Unwind_180a10fd0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x230);
  return;
}




/* Unwind@180a10fe0 @ 0x180a10fe0 */

void Unwind_180a10fe0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x110);
  return;
}




/* Unwind@180a10ff0 @ 0x180a10ff0 */

void Unwind_180a10ff0(undefined8 param_1,longlong param_2)

{
  FUN_18004de80(param_2 + 0xa0);
  return;
}




/* Unwind@180a11000 @ 0x180a11000 */

void Unwind_180a11000(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x2c8);
  return;
}




/* Unwind@180a11010 @ 0x180a11010 */

void Unwind_180a11010(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x230);
  return;
}




/* Unwind@180a11020 @ 0x180a11020 */

void Unwind_180a11020(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x110);
  return;
}




/* Unwind@180a11030 @ 0x180a11030 */

void Unwind_180a11030(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x110);
  return;
}




/* Unwind@180a11040 @ 0x180a11040 */

void Unwind_180a11040(undefined8 param_1,longlong param_2)

{
  FUN_18004de60(param_2 + 0xa0);
  return;
}




/* Unwind@180a11050 @ 0x180a11050 */

void Unwind_180a11050(undefined8 param_1,longlong param_2)

{
  hashmap_clear(param_2 + 0xa0);
  return;
}




/* Unwind@180a11060 @ 0x180a11060 */

void Unwind_180a11060(undefined8 param_1,longlong param_2)

{
  FUN_180293690(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a11070 @ 0x180a11070 */

void Unwind_180a11070(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x48) + 0x30);
  return;
}




/* Unwind@180a11080 @ 0x180a11080 */

void Unwind_180a11080(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x2f8));
  return;
}




/* Unwind@180a11090 @ 0x180a11090 */

void Unwind_180a11090(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x2f8));
  return;
}




/* Unwind@180a110a0 @ 0x180a110a0 */

void Unwind_180a110a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2d8);
  return;
}




/* Unwind@180a110b0 @ 0x180a110b0 */

void Unwind_180a110b0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* Unwind@180a110c0 @ 0x180a110c0 */

void Unwind_180a110c0(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@180a110d0 @ 0x180a110d0 */

void Unwind_180a110d0(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x1a0));
  return;
}




/* Unwind@180a110e0 @ 0x180a110e0 */

void Unwind_180a110e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x1a0) + 0x78);
  return;
}




/* Unwind@180a110f0 @ 0x180a110f0 */

void Unwind_180a110f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x1a0) + 0xb8);
  return;
}




/* Unwind@180a11110 @ 0x180a11110 */

void Unwind_180a11110(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x1a0) + 0xe8);
  return;
}




/* Unwind@180a11130 @ 0x180a11130 */

void Unwind_180a11130(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x1a0) + 0xf0);
  return;
}




/* Unwind@180a11150 @ 0x180a11150 */

void Unwind_180a11150(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0xe8);
  return;
}




/* Unwind@180a11170 @ 0x180a11170 */

void Unwind_180a11170(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0xf0);
  return;
}




/* Unwind@180a11190 @ 0x180a11190 */

void Unwind_180a11190(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x1d0));
  return;
}




/* Unwind@180a111a0 @ 0x180a111a0 */

void Unwind_180a111a0(undefined8 param_1,longlong param_2)

{
  FUN_180340d70(param_2 + 0x370);
  return;
}




/* Unwind@180a111b0 @ 0x180a111b0 */

void Unwind_180a111b0(undefined8 param_1,longlong param_2)

{
  composite_record_destroy(param_2 + 0xc0);
  return;
}




/* Unwind@180a111c0 @ 0x180a111c0 */

void Unwind_180a111c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x128);
  return;
}




/* Unwind@180a111d0 @ 0x180a111d0 */

void Unwind_180a111d0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Unwind@180a111e0 @ 0x180a111e0 */

void Unwind_180a111e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a11210 @ 0x180a11210 */

void Unwind_180a11210(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a11240 @ 0x180a11240 */

void Unwind_180a11240(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a11270 @ 0x180a11270 */

void Unwind_180a11270(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a112a0 @ 0x180a112a0 */

void Unwind_180a112a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x20) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffdf;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a112d0 @ 0x180a112d0 */

void Unwind_180a112d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x40) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffbf;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a11300 @ 0x180a11300 */

void Unwind_180a11300(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x80) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffff7f;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a11330 @ 0x180a11330 */

void Unwind_180a11330(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x100) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffeff;
    varstring_destroy(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a11360 @ 0x180a11360 */

void Unwind_180a11360(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x270));
  return;
}




/* Unwind@180a11370 @ 0x180a11370 */

void Unwind_180a11370(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x270) + 0x88);
  return;
}




/* Unwind@180a11390 @ 0x180a11390 */

void Unwind_180a11390(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x270) + 0xa8);
  return;
}




/* Unwind@180a113b0 @ 0x180a113b0 */

void Unwind_180a113b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x270) + 0xd0);
  return;
}




/* Unwind@180a113d0 @ 0x180a113d0 */

void Unwind_180a113d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x270) + 0xf0);
  return;
}




/* Unwind@180a113f0 @ 0x180a113f0 */

void Unwind_180a113f0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x288));
  return;
}




/* Unwind@180a11400 @ 0x180a11400 */

void Unwind_180a11400(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x288));
  return;
}




/* Unwind@180a11410 @ 0x180a11410 */

void Unwind_180a11410(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x210));
  return;
}




/* Unwind@180a11420 @ 0x180a11420 */

void Unwind_180a11420(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x210));
  return;
}




/* Unwind@180a11430 @ 0x180a11430 */

void Unwind_180a11430(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0xa8);
  return;
}




/* Unwind@180a11450 @ 0x180a11450 */

void Unwind_180a11450(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0xd0);
  return;
}




/* Unwind@180a11470 @ 0x180a11470 */

void Unwind_180a11470(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0xf0);
  return;
}




/* Unwind@180a11490 @ 0x180a11490 */

void Unwind_180a11490(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x100);
  return;
}




/* Unwind@180a114a0 @ 0x180a114a0 */

void Unwind_180a114a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a114d0 @ 0x180a114d0 */

void Unwind_180a114d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a11500 @ 0x180a11500 */

void Unwind_180a11500(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x118) + 0x20);
  return;
}




/* Unwind@180a11510 @ 0x180a11510 */

void Unwind_180a11510(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x118) + 0x40);
  return;
}




/* Unwind@180a11520 @ 0x180a11520 */

void Unwind_180a11520(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x118) + 0x60);
  return;
}




/* Unwind@180a11530 @ 0x180a11530 */

void Unwind_180a11530(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x118) + 0x80);
  return;
}




/* Unwind@180a11550 @ 0x180a11550 */

void Unwind_180a11550(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x118) + 0xa0);
  return;
}




/* Unwind@180a11570 @ 0x180a11570 */

void Unwind_180a11570(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0xb8);
  return;
}




/* Unwind@180a11580 @ 0x180a11580 */

void Unwind_180a11580(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(param_2 + 0x88);
  return;
}




/* Unwind@180a11590 @ 0x180a11590 */

void Unwind_180a11590(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@180a115a0 @ 0x180a115a0 */

void Unwind_180a115a0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0xb8);
  return;
}




/* Unwind@180a115b0 @ 0x180a115b0 */

void Unwind_180a115b0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0xb8);
  return;
}




/* Unwind@180a115c0 @ 0x180a115c0 */

void Unwind_180a115c0(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(param_2 + 0x88);
  return;
}




/* Unwind@180a115d0 @ 0x180a115d0 */

void Unwind_180a115d0(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(param_2 + 0x88);
  return;
}




/* Unwind@180a115e0 @ 0x180a115e0 */

void Unwind_180a115e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a11610 @ 0x180a11610 */

void Unwind_180a11610(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 2) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a11640 @ 0x180a11640 */

void Unwind_180a11640(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x20) + 0x118);
  return;
}




/* Unwind@180a11660 @ 0x180a11660 */

void Unwind_180a11660(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x20) + 0x148);
  return;
}




/* Unwind@180a11680 @ 0x180a11680 */

void Unwind_180a11680(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x80);
  return;
}




/* Unwind@180a116a0 @ 0x180a116a0 */

void Unwind_180a116a0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0xf0);
  return;
}




/* Unwind@180a116c0 @ 0x180a116c0 */

void Unwind_180a116c0(undefined8 param_1,longlong param_2)

{
  FUN_1803bbc60(*(longlong *)(param_2 + 0x40) + 0x128);
  return;
}




/* Unwind@180a116e0 @ 0x180a116e0 */

void Unwind_180a116e0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@180a116f0 @ 0x180a116f0 */

void Unwind_180a116f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xb0) + 0x80);
  return;
}




/* Unwind@180a11710 @ 0x180a11710 */

void Unwind_180a11710(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xb0) + 0xa8);
  return;
}




/* Unwind@180a11730 @ 0x180a11730 */

void Unwind_180a11730(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xb0) + 0xd0);
  return;
}




/* Unwind@180a11750 @ 0x180a11750 */

void Unwind_180a11750(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xb0) + 0xf0);
  return;
}




/* Unwind@180a11770 @ 0x180a11770 */

void Unwind_180a11770(undefined8 param_1,longlong param_2)

{
  FUN_1803bbc60(*(longlong *)(param_2 + 0xb0) + 0x128);
  return;
}




/* Unwind@180a11790 @ 0x180a11790 */

void Unwind_180a11790(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x50) + 0x118);
  return;
}




/* Unwind@180a117b0 @ 0x180a117b0 */

void Unwind_180a117b0(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x50) + 0x148);
  return;
}




/* Unwind@180a117d0 @ 0x180a117d0 */

void Unwind_180a117d0(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a117e0 @ 0x180a117e0 */

void Unwind_180a117e0(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a117f0 @ 0x180a117f0 */

void Unwind_180a117f0(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0xb8) + 0x20);
  return;
}




/* Unwind@180a11800 @ 0x180a11800 */

void Unwind_180a11800(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 200) + 8);
  return;
}




/* Unwind@180a11810 @ 0x180a11810 */

void Unwind_180a11810(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a11820 @ 0x180a11820 */

void Unwind_180a11820(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a11830 @ 0x180a11830 */

void Unwind_180a11830(undefined8 param_1,longlong param_2)

{
  FUN_1803bbd40(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@180a11840 @ 0x180a11840 */

void Unwind_180a11840(undefined8 param_1,longlong param_2)

{
  FUN_1803bc6a0(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@180a11850 @ 0x180a11850 */

void Unwind_180a11850(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@180a11860 @ 0x180a11860 */

void Unwind_180a11860(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x30) + 0x118);
  return;
}




/* Unwind@180a11880 @ 0x180a11880 */

void Unwind_180a11880(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x30) + 0x148);
  return;
}




/* Unwind@180a118a0 @ 0x180a118a0 */

void Unwind_180a118a0(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a118b0 @ 0x180a118b0 */

void Unwind_180a118b0(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a118c0 @ 0x180a118c0 */

void Unwind_180a118c0(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a118d0 @ 0x180a118d0 */

void Unwind_180a118d0(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a118e0 @ 0x180a118e0 */

void Unwind_180a118e0(undefined8 param_1,longlong param_2)

{
  FUN_1803faed0(*(longlong *)(param_2 + 0x70) + 0x88);
  return;
}




/* Unwind@180a11900 @ 0x180a11900 */

void Unwind_180a11900(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x20b0);
  return;
}




/* Unwind@180a11920 @ 0x180a11920 */

void Unwind_180a11920(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x70) + 0x20d0);
  return;
}




/* Unwind@180a11940 @ 0x180a11940 */

void Unwind_180a11940(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x70) + 0x20f0);
  return;
}




/* Unwind@180a11960 @ 0x180a11960 */

void Unwind_180a11960(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x70) + 0x2110);
  return;
}




/* Unwind@180a11980 @ 0x180a11980 */

void Unwind_180a11980(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x2180),0x20,4,free_if_nonnull);
  return;
}




/* Unwind@180a119c0 @ 0x180a119c0 */

void Unwind_180a119c0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x70) + 0x2200);
  return;
}




/* Unwind@180a119e0 @ 0x180a119e0 */

void Unwind_180a119e0(undefined8 param_1,longlong param_2)

{
  list_holder_destructor(*(longlong *)(param_2 + 0x70) + 0x2220);
  return;
}




/* Unwind@180a11a00 @ 0x180a11a00 */

void Unwind_180a11a00(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x70) + 0x2250);
  return;
}




/* Unwind@180a11a20 @ 0x180a11a20 */

void Unwind_180a11a20(undefined8 param_1,longlong param_2)

{
  obj_holder_destructor(*(longlong *)(param_2 + 0x70) + 0x22a0);
  return;
}




/* Unwind@180a11a40 @ 0x180a11a40 */

void Unwind_180a11a40(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x70) + 0x22d0);
  return;
}




/* Unwind@180a11a60 @ 0x180a11a60 */

void Unwind_180a11a60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 9000);
  return;
}




/* Unwind@180a11a80 @ 0x180a11a80 */

void Unwind_180a11a80(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x70) + 0x2338);
  return;
}




/* Unwind@180a11aa0 @ 0x180a11aa0 */

void Unwind_180a11aa0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x78) + 0x28),0x20,0x100,free_if_nonnull);
  return;
}




/* Unwind@180a11ad0 @ 0x180a11ad0 */

void Unwind_180a11ad0(undefined8 param_1,longlong param_2)

{
  list_holder_destructor_2(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a11ae0 @ 0x180a11ae0 */

void Unwind_180a11ae0(undefined8 param_1,longlong param_2)

{
  tree_clear_pointer_tree(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a11af0 @ 0x180a11af0 */

void Unwind_180a11af0(undefined8 param_1,longlong param_2)

{
  obj_holder_destructor_2(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a11b00 @ 0x180a11b00 */

void Unwind_180a11b00(undefined8 param_1,longlong param_2)

{
  tree_destroy_varstring_tree(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a11b10 @ 0x180a11b10 */

void Unwind_180a11b10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x78) + 0xd0);
  return;
}




/* Unwind@180a11b30 @ 0x180a11b30 */

void Unwind_180a11b30(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x28),0x20,0x100,free_if_nonnull);
  return;
}




/* Unwind@180a11b60 @ 0x180a11b60 */

void Unwind_180a11b60(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x28),0x20,0x100,free_if_nonnull);
  return;
}




/* Unwind@180a11b90 @ 0x180a11b90 */

void Unwind_180a11b90(undefined8 param_1,longlong param_2)

{
  FUN_180340d70(param_2 + 0x60);
  return;
}




/* Unwind@180a11ba0 @ 0x180a11ba0 */

void Unwind_180a11ba0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xd8) + 0x10);
  return;
}



