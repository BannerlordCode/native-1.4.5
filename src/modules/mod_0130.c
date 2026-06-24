/* Module 130: address range 0x1809eff50 .. 0x1809f14b0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809eff50 @ 0x1809eff50 */

void Unwind_1809eff50(undefined8 param_1,longlong param_2)

{
  linked_refcounted_list_dtor_cb(*(longlong *)(param_2 + 0x70) + 0x2d0);
  return;
}




/* Unwind@1809eff70 @ 0x1809eff70 */

void Unwind_1809eff70(undefined8 param_1,longlong param_2)

{
  string_pool_dtor_wrapper(*(longlong *)(param_2 + 0x70) + 0x300);
  return;
}




/* Unwind@1809eff90 @ 0x1809eff90 */

void Unwind_1809eff90(undefined8 param_1,longlong param_2)

{
  refcounted_vector_dtor_wrapper(*(longlong *)(param_2 + 0x70) + 0x358);
  return;
}




/* Unwind@1809effb0 @ 0x1809effb0 */

void Unwind_1809effb0(undefined8 param_1,longlong param_2)

{
  FUN_1800fd760(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809effc0 @ 0x1809effc0 */

void Unwind_1809effc0(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_a(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809effd0 @ 0x1809effd0 */

void Unwind_1809effd0(undefined8 param_1,longlong param_2)

{
  string_pool_dtor(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809effe0 @ 0x1809effe0 */

void Unwind_1809effe0(undefined8 param_1,longlong param_2)

{
  string_pool_free_buffers(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809efff0 @ 0x1809efff0 */

void Unwind_1809efff0(undefined8 param_1,longlong param_2)

{
  refcounted_vector_dtor(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809f0000 @ 0x1809f0000 */

void Unwind_1809f0000(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x78) + 8);
  return;
}




/* Unwind@1809f0010 @ 0x1809f0010 */

void Unwind_1809f0010(undefined8 param_1,longlong param_2)

{
  FUN_1800fd730(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0020 @ 0x1809f0020 */

void Unwind_1809f0020(undefined8 param_1,longlong param_2)

{
  FUN_1800fd860(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0030 @ 0x1809f0030 */

void Unwind_1809f0030(undefined8 param_1,longlong param_2)

{
  FUN_1800fd760(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0040 @ 0x1809f0040 */

void Unwind_1809f0040(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_a(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0050 @ 0x1809f0050 */

void Unwind_1809f0050(undefined8 param_1,longlong param_2)

{
  string_pool_dtor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0060 @ 0x1809f0060 */

void Unwind_1809f0060(undefined8 param_1,longlong param_2)

{
  refcounted_vector_dtor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0070 @ 0x1809f0070 */

void Unwind_1809f0070(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@1809f0080 @ 0x1809f0080 */

void Unwind_1809f0080(undefined8 param_1,longlong param_2)

{
  FUN_1800fd730(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f0090 @ 0x1809f0090 */

void Unwind_1809f0090(undefined8 param_1,longlong param_2)

{
  FUN_1800fd860(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f00a0 @ 0x1809f00a0 */

void Unwind_1809f00a0(undefined8 param_1,longlong param_2)

{
  string_pool_free_buffers(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f00b0 @ 0x1809f00b0 */

void Unwind_1809f00b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x48) + 0x10);
  return;
}




/* Unwind@1809f00c0 @ 0x1809f00c0 */

void Unwind_1809f00c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x48) + 0x18);
  return;
}




/* Unwind@1809f00d0 @ 0x1809f00d0 */

void Unwind_1809f00d0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_dtor(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@1809f00e0 @ 0x1809f00e0 */

void Unwind_1809f00e0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809f00f0 @ 0x1809f00f0 */

void Unwind_1809f00f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x78) + 8);
  return;
}




/* Unwind@1809f0100 @ 0x1809f0100 */

void Unwind_1809f0100(undefined8 param_1,longlong param_2)

{
  refcounted_ptr_dtor(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809f0110 @ 0x1809f0110 */

void Unwind_1809f0110(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@1809f0120 @ 0x1809f0120 */

void Unwind_1809f0120(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0130 @ 0x1809f0130 */

void Unwind_1809f0130(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f0140 @ 0x1809f0140 */

void Unwind_1809f0140(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x130);
  return;
}




/* Unwind@1809f0160 @ 0x1809f0160 */

void Unwind_1809f0160(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x150);
  return;
}




/* Unwind@1809f0180 @ 0x1809f0180 */

void Unwind_1809f0180(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@1809f0190 @ 0x1809f0190 */

void Unwind_1809f0190(undefined8 param_1,longlong param_2)

{
  free_list_destroy(*(longlong *)(param_2 + 0x60) + 0x58);
  return;
}




/* Unwind@1809f01a0 @ 0x1809f01a0 */

void Unwind_1809f01a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0xc0);
  return;
}




/* Unwind@1809f01c0 @ 0x1809f01c0 */

void Unwind_1809f01c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0xe0);
  return;
}




/* Unwind@1809f01e0 @ 0x1809f01e0 */

void Unwind_1809f01e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x100);
  return;
}




/* Unwind@1809f0200 @ 0x1809f0200 */

void Unwind_1809f0200(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x120);
  return;
}




/* Unwind@1809f0220 @ 0x1809f0220 */

void Unwind_1809f0220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x140);
  return;
}




/* Unwind@1809f0240 @ 0x1809f0240 */

void Unwind_1809f0240(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x160);
  return;
}




/* Unwind@1809f0260 @ 0x1809f0260 */

void Unwind_1809f0260(undefined8 param_1,longlong param_2)

{
  cloth_system_dtor(*(longlong *)(param_2 + 0x60) + 0x180);
  return;
}




/* Unwind@1809f0280 @ 0x1809f0280 */

void Unwind_1809f0280(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x1a0);
  return;
}




/* Unwind@1809f02a0 @ 0x1809f02a0 */

void Unwind_1809f02a0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x1c0);
  return;
}




/* Unwind@1809f02c0 @ 0x1809f02c0 */

void Unwind_1809f02c0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x210);
  return;
}




/* Unwind@1809f02e0 @ 0x1809f02e0 */

void Unwind_1809f02e0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x230);
  return;
}




/* Unwind@1809f0300 @ 0x1809f0300 */

void Unwind_1809f0300(undefined8 param_1,longlong param_2)

{
  ptr_array10_clear(*(longlong *)(param_2 + 0x60) + 0x250);
  return;
}




/* Unwind@1809f0320 @ 0x1809f0320 */

void Unwind_1809f0320(undefined8 param_1,longlong param_2)

{
  FUN_1800fe880(*(longlong *)(param_2 + 0x60) + 0x2c8);
  return;
}




/* Unwind@1809f0340 @ 0x1809f0340 */

void Unwind_1809f0340(undefined8 param_1,longlong param_2)

{
  cloth_resource_holder_dtor(*(longlong *)(param_2 + 0x60) + 0x300);
  return;
}




/* Unwind@1809f0360 @ 0x1809f0360 */

void Unwind_1809f0360(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x3a0),8,0xd,refcounted_release);
  return;
}




/* Unwind@1809f03a0 @ 0x1809f03a0 */

void Unwind_1809f03a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x408);
  return;
}




/* Unwind@1809f03c0 @ 0x1809f03c0 */

void Unwind_1809f03c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x410);
  return;
}




/* Unwind@1809f03e0 @ 0x1809f03e0 */

void Unwind_1809f03e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x418);
  return;
}




/* Unwind@1809f0400 @ 0x1809f0400 */

void Unwind_1809f0400(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x420);
  return;
}




/* Unwind@1809f0420 @ 0x1809f0420 */

void Unwind_1809f0420(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x428);
  return;
}




/* Unwind@1809f0440 @ 0x1809f0440 */

void Unwind_1809f0440(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x430);
  return;
}




/* Unwind@1809f0460 @ 0x1809f0460 */

void Unwind_1809f0460(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x438);
  return;
}




/* Unwind@1809f0480 @ 0x1809f0480 */

void Unwind_1809f0480(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x440);
  return;
}




/* Unwind@1809f04a0 @ 0x1809f04a0 */

void Unwind_1809f04a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x448);
  return;
}




/* Unwind@1809f04c0 @ 0x1809f04c0 */

void Unwind_1809f04c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x450);
  return;
}




/* Unwind@1809f04e0 @ 0x1809f04e0 */

void Unwind_1809f04e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x458);
  return;
}




/* Unwind@1809f0500 @ 0x1809f0500 */

void Unwind_1809f0500(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x460);
  return;
}




/* Unwind@1809f0520 @ 0x1809f0520 */

void Unwind_1809f0520(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_b(*(longlong *)(param_2 + 0x60) + 0x468);
  return;
}




/* Unwind@1809f0540 @ 0x1809f0540 */

void Unwind_1809f0540(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40a0);
  return;
}




/* Unwind@1809f0560 @ 0x1809f0560 */

void Unwind_1809f0560(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40a8);
  return;
}




/* Unwind@1809f0580 @ 0x1809f0580 */

void Unwind_1809f0580(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40b0);
  return;
}




/* Unwind@1809f05a0 @ 0x1809f05a0 */

void Unwind_1809f05a0(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_c(*(longlong *)(param_2 + 0x60) + 0x40e8);
  return;
}




/* Unwind@1809f05c0 @ 0x1809f05c0 */

void Unwind_1809f05c0(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850(*(longlong *)(param_2 + 0x60) + 0x4118);
  return;
}




/* Unwind@1809f05e0 @ 0x1809f05e0 */

void Unwind_1809f05e0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(longlong *)(param_2 + 0x60) + 0x4148);
  return;
}




/* Unwind@1809f0600 @ 0x1809f0600 */

void Unwind_1809f0600(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x4198);
  return;
}




/* Unwind@1809f0620 @ 0x1809f0620 */

void Unwind_1809f0620(undefined8 param_1,longlong param_2)

{
  cloth_entry_array_destroy(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0630 @ 0x1809f0630 */

void Unwind_1809f0630(undefined8 param_1,longlong param_2)

{
  FUN_1800fe9b0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0640 @ 0x1809f0640 */

void Unwind_1809f0640(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0650 @ 0x1809f0650 */

void Unwind_1809f0650(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x68),8,0xd,refcounted_release);
  return;
}




/* Unwind@1809f0680 @ 0x1809f0680 */

void Unwind_1809f0680(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x68);
  return;
}




/* Unwind@1809f0690 @ 0x1809f0690 */

void Unwind_1809f0690(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x70);
  return;
}




/* Unwind@1809f06a0 @ 0x1809f06a0 */

void Unwind_1809f06a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x78);
  return;
}




/* Unwind@1809f06b0 @ 0x1809f06b0 */

void Unwind_1809f06b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x80);
  return;
}




/* Unwind@1809f06d0 @ 0x1809f06d0 */

void Unwind_1809f06d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x88);
  return;
}




/* Unwind@1809f06f0 @ 0x1809f06f0 */

void Unwind_1809f06f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x90);
  return;
}




/* Unwind@1809f0710 @ 0x1809f0710 */

void Unwind_1809f0710(undefined8 param_1,longlong param_2)

{
  FUN_1800fe9e0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0720 @ 0x1809f0720 */

void Unwind_1809f0720(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper_2(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0730 @ 0x1809f0730 */

void Unwind_1809f0730(undefined8 param_1,longlong param_2)

{
  FUN_1800fea10(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0740 @ 0x1809f0740 */

void Unwind_1809f0740(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper_3(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0750 @ 0x1809f0750 */

void Unwind_1809f0750(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850_b(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0760 @ 0x1809f0760 */

void Unwind_1809f0760(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850_c(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0770 @ 0x1809f0770 */

void Unwind_1809f0770(undefined8 param_1,longlong param_2)

{
  cloth_entry_array_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0780 @ 0x1809f0780 */

void Unwind_1809f0780(undefined8 param_1,longlong param_2)

{
  FUN_1800fe9b0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0790 @ 0x1809f0790 */

void Unwind_1809f0790(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f07a0 @ 0x1809f07a0 */

void Unwind_1809f07a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),8,0xd,refcounted_release);
  return;
}




/* Unwind@1809f07d0 @ 0x1809f07d0 */

void Unwind_1809f07d0(undefined8 param_1,longlong param_2)

{
  FUN_1800fe9e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f07e0 @ 0x1809f07e0 */

void Unwind_1809f07e0(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper_2(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f07f0 @ 0x1809f07f0 */

void Unwind_1809f07f0(undefined8 param_1,longlong param_2)

{
  FUN_1800fea10(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0800 @ 0x1809f0800 */

void Unwind_1809f0800(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper_3(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0810 @ 0x1809f0810 */

void Unwind_1809f0810(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x140);
  return;
}




/* Unwind@1809f0820 @ 0x1809f0820 */

void Unwind_1809f0820(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@1809f0830 @ 0x1809f0830 */

void Unwind_1809f0830(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x130));
  return;
}




/* Unwind@1809f0840 @ 0x1809f0840 */

void Unwind_1809f0840(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0xa0);
  return;
}




/* Unwind@1809f0850 @ 0x1809f0850 */

void Unwind_1809f0850(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0xa0);
  return;
}




/* Unwind@1809f0860 @ 0x1809f0860 */

void Unwind_1809f0860(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x130) + 8);
  return;
}




/* Unwind@1809f0870 @ 0x1809f0870 */

void Unwind_1809f0870(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x60);
  return;
}




/* Unwind@1809f0880 @ 0x1809f0880 */

void Unwind_1809f0880(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x60);
  return;
}




/* Unwind@1809f0890 @ 0x1809f0890 */

void Unwind_1809f0890(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    refcounted_release(param_2 + 0xb8);
  }
  return;
}




/* Unwind@1809f08c0 @ 0x1809f08c0 */

void Unwind_1809f08c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 2) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffd;
    refcounted_release(param_2 + 0xc0);
  }
  return;
}




/* Unwind@1809f08f0 @ 0x1809f08f0 */

void Unwind_1809f08f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 8);
  return;
}




/* Unwind@1809f0900 @ 0x1809f0900 */

void Unwind_1809f0900(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x10);
  return;
}




/* Unwind@1809f0910 @ 0x1809f0910 */

void Unwind_1809f0910(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x18);
  return;
}




/* Unwind@1809f0920 @ 0x1809f0920 */

void Unwind_1809f0920(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x28);
  return;
}




/* Unwind@1809f0930 @ 0x1809f0930 */

void Unwind_1809f0930(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x30);
  return;
}




/* Unwind@1809f0940 @ 0x1809f0940 */

void Unwind_1809f0940(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x38);
  return;
}




/* Unwind@1809f0950 @ 0x1809f0950 */

void Unwind_1809f0950(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x40);
  return;
}




/* Unwind@1809f0960 @ 0x1809f0960 */

void Unwind_1809f0960(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x48);
  return;
}




/* Unwind@1809f0970 @ 0x1809f0970 */

void Unwind_1809f0970(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x50);
  return;
}




/* Unwind@1809f0980 @ 0x1809f0980 */

void Unwind_1809f0980(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x58);
  return;
}




/* Unwind@1809f0990 @ 0x1809f0990 */

void Unwind_1809f0990(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x60);
  return;
}




/* Unwind@1809f09a0 @ 0x1809f09a0 */

void Unwind_1809f09a0(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x130));
  return;
}




/* Unwind@1809f09b0 @ 0x1809f09b0 */

void Unwind_1809f09b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x130) + 200);
  return;
}




/* Unwind@1809f09d0 @ 0x1809f09d0 */

void Unwind_1809f09d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x148));
  return;
}




/* Unwind@1809f09e0 @ 0x1809f09e0 */

void Unwind_1809f09e0(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x180);
  return;
}




/* Unwind@1809f09f0 @ 0x1809f09f0 */

void Unwind_1809f09f0(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x158);
  return;
}




/* Unwind@1809f0a00 @ 0x1809f0a00 */

void Unwind_1809f0a00(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x158);
  return;
}




/* Unwind@1809f0a10 @ 0x1809f0a10 */

void Unwind_1809f0a10(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x168);
  return;
}




/* Unwind@1809f0a20 @ 0x1809f0a20 */

void Unwind_1809f0a20(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x168);
  return;
}




/* Unwind@1809f0a30 @ 0x1809f0a30 */

void Unwind_1809f0a30(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x198);
  return;
}




/* Unwind@1809f0a40 @ 0x1809f0a40 */

void Unwind_1809f0a40(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809f0a50 @ 0x1809f0a50 */

void Unwind_1809f0a50(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809f0a60 @ 0x1809f0a60 */

void Unwind_1809f0a60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x120) + 0x20);
  return;
}




/* Unwind@1809f0a70 @ 0x1809f0a70 */

void Unwind_1809f0a70(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x120) + 0x28);
  return;
}




/* Unwind@1809f0a80 @ 0x1809f0a80 */

void Unwind_1809f0a80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x120) + 0x58);
  return;
}




/* Unwind@1809f0a90 @ 0x1809f0a90 */

void Unwind_1809f0a90(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_c(param_2 + 0x58);
  return;
}




/* Unwind@1809f0aa0 @ 0x1809f0aa0 */

void Unwind_1809f0aa0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x220);
  return;
}




/* Unwind@1809f0ab0 @ 0x1809f0ab0 */

void Unwind_1809f0ab0(undefined8 param_1,longlong param_2)

{
  FUN_1800fea10(param_2 + 0x58);
  return;
}




/* Unwind@1809f0ac0 @ 0x1809f0ac0 */

void Unwind_1809f0ac0(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper_3(param_2 + 0x58);
  return;
}




/* Unwind@1809f0ad0 @ 0x1809f0ad0 */

void Unwind_1809f0ad0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x220);
  return;
}




/* Unwind@1809f0ae0 @ 0x1809f0ae0 */

void Unwind_1809f0ae0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x280);
  return;
}




/* Unwind@1809f0af0 @ 0x1809f0af0 */

void Unwind_1809f0af0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@1809f0b00 @ 0x1809f0b00 */

void Unwind_1809f0b00(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x88) + 0x20);
  return;
}




/* Unwind@1809f0b10 @ 0x1809f0b10 */

void Unwind_1809f0b10(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809f0b20 @ 0x1809f0b20 */

void Unwind_1809f0b20(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0xb0);
  return;
}




/* Unwind@1809f0b30 @ 0x1809f0b30 */

void Unwind_1809f0b30(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 200);
  return;
}




/* Unwind@1809f0b40 @ 0x1809f0b40 */

void Unwind_1809f0b40(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0xb0);
  return;
}




/* Unwind@1809f0b50 @ 0x1809f0b50 */

void Unwind_1809f0b50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@1809f0b80 @ 0x1809f0b80 */

void Unwind_1809f0b80(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x90);
  return;
}




/* Unwind@1809f0b90 @ 0x1809f0b90 */

void Unwind_1809f0b90(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x90);
  return;
}




/* Unwind@1809f0ba0 @ 0x1809f0ba0 */

void Unwind_1809f0ba0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    refcounted_release(param_2 + 0x68);
  }
  return;
}




/* Unwind@1809f0bd0 @ 0x1809f0bd0 */

void Unwind_1809f0bd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    refcounted_release(param_2 + 0x68);
  }
  return;
}




/* Unwind@1809f0c00 @ 0x1809f0c00 */

void Unwind_1809f0c00(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x88);
  return;
}




/* Unwind@1809f0c10 @ 0x1809f0c10 */

void Unwind_1809f0c10(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x88);
  return;
}




/* Unwind@1809f0c20 @ 0x1809f0c20 */

void Unwind_1809f0c20(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0xb8);
  return;
}




/* Unwind@1809f0c30 @ 0x1809f0c30 */

void Unwind_1809f0c30(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1f8);
  return;
}




/* Unwind@1809f0c40 @ 0x1809f0c40 */

void Unwind_1809f0c40(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0xe0);
  return;
}




/* Unwind@1809f0c50 @ 0x1809f0c50 */

void Unwind_1809f0c50(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0xb8);
  return;
}




/* Unwind@1809f0c60 @ 0x1809f0c60 */

void Unwind_1809f0c60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x198));
  return;
}




/* Unwind@1809f0c70 @ 0x1809f0c70 */

void Unwind_1809f0c70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0xa0);
  }
  return;
}




/* Unwind@1809f0ca0 @ 0x1809f0ca0 */

void Unwind_1809f0ca0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0x110);
  }
  return;
}




/* Unwind@1809f0cd0 @ 0x1809f0cd0 */

void Unwind_1809f0cd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    refcounted_release(param_2 + 0x110);
  }
  return;
}




/* Unwind@1809f0d00 @ 0x1809f0d00 */

void Unwind_1809f0d00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    refcounted_release(param_2 + 0x118);
  }
  return;
}




/* Unwind@1809f0d30 @ 0x1809f0d30 */

void Unwind_1809f0d30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    refcounted_release(param_2 + 0x120);
  }
  return;
}




/* Unwind@1809f0d60 @ 0x1809f0d60 */

void Unwind_1809f0d60(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0xd8);
  return;
}




/* Unwind@1809f0d70 @ 0x1809f0d70 */

void Unwind_1809f0d70(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0xd8);
  return;
}




/* Unwind@1809f0d80 @ 0x1809f0d80 */

void Unwind_1809f0d80(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0xe8);
  return;
}




/* Unwind@1809f0d90 @ 0x1809f0d90 */

void Unwind_1809f0d90(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0xe8);
  return;
}




/* Unwind@1809f0da0 @ 0x1809f0da0 */

void Unwind_1809f0da0(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0xf8);
  return;
}




/* Unwind@1809f0db0 @ 0x1809f0db0 */

void Unwind_1809f0db0(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0xf8);
  return;
}




/* Unwind@1809f0dc0 @ 0x1809f0dc0 */

void Unwind_1809f0dc0(undefined8 param_1,longlong param_2)

{
  array_destroy_wrapper(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@1809f0dd0 @ 0x1809f0dd0 */

void Unwind_1809f0dd0(undefined8 param_1,longlong param_2)

{
  vector_destroy_and_free(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809f0de0 @ 0x1809f0de0 */

void Unwind_1809f0de0(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x28);
  return;
}




/* Unwind@1809f0df0 @ 0x1809f0df0 */

void Unwind_1809f0df0(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x28);
  return;
}




/* Unwind@1809f0e00 @ 0x1809f0e00 */

void Unwind_1809f0e00(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f0e10 @ 0x1809f0e10 */

void Unwind_1809f0e10(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x240);
  return;
}




/* Unwind@1809f0e20 @ 0x1809f0e20 */

void Unwind_1809f0e20(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x100);
  return;
}




/* Unwind@1809f0e30 @ 0x1809f0e30 */

void Unwind_1809f0e30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x48);
  }
  return;
}




/* Unwind@1809f0e60 @ 0x1809f0e60 */

void Unwind_1809f0e60(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x240);
  return;
}




/* Unwind@1809f0e70 @ 0x1809f0e70 */

void Unwind_1809f0e70(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x2a0);
  return;
}




/* Unwind@1809f0e80 @ 0x1809f0e80 */

void Unwind_1809f0e80(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809f0e90 @ 0x1809f0e90 */

void Unwind_1809f0e90(undefined8 param_1,longlong param_2)

{
  array_destroy_wrapper(*(longlong *)(param_2 + 0x108) + 0x18);
  return;
}




/* Unwind@1809f0ea0 @ 0x1809f0ea0 */

void Unwind_1809f0ea0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x108) + 0x38);
  return;
}




/* Unwind@1809f0eb0 @ 0x1809f0eb0 */

void Unwind_1809f0eb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x108) + 0xe0);
  return;
}




/* Unwind@1809f0ed0 @ 0x1809f0ed0 */

void Unwind_1809f0ed0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x108) + 0x180);
  return;
}




/* Unwind@1809f0ef0 @ 0x1809f0ef0 */

void Unwind_1809f0ef0(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809f0f00 @ 0x1809f0f00 */

void Unwind_1809f0f00(undefined8 param_1,longlong param_2)

{
  vector_destroy_and_free(*(undefined8 *)(param_2 + 0x160));
  return;
}




/* Unwind@1809f0f10 @ 0x1809f0f10 */

void Unwind_1809f0f10(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x160));
  return;
}




/* Unwind@1809f0f20 @ 0x1809f0f20 */

void Unwind_1809f0f20(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x168));
  return;
}




/* Unwind@1809f0f30 @ 0x1809f0f30 */

void Unwind_1809f0f30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x88);
  }
  return;
}




/* Unwind@1809f0f60 @ 0x1809f0f60 */

void Unwind_1809f0f60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x68);
  }
  return;
}




/* Unwind@1809f0f90 @ 0x1809f0f90 */

void Unwind_1809f0f90(undefined8 param_1,longlong param_2)

{
  array_destroy_wrapper(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@1809f0fa0 @ 0x1809f0fa0 */

void Unwind_1809f0fa0(undefined8 param_1,longlong param_2)

{
  vector_destroy_and_free(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f0fb0 @ 0x1809f0fb0 */

void Unwind_1809f0fb0(undefined8 param_1,longlong param_2)

{
  array_destroy_wrapper(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@1809f0fc0 @ 0x1809f0fc0 */

void Unwind_1809f0fc0(undefined8 param_1,longlong param_2)

{
  vector_destroy_and_free(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f0fd0 @ 0x1809f0fd0 */

void Unwind_1809f0fd0(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@1809f0fe0 @ 0x1809f0fe0 */

void Unwind_1809f0fe0(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18_b(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@1809f0ff0 @ 0x1809f0ff0 */

void Unwind_1809f0ff0(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18_c(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809f1000 @ 0x1809f1000 */

void Unwind_1809f1000(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 8);
  return;
}




/* Unwind@1809f1010 @ 0x1809f1010 */

void Unwind_1809f1010(undefined8 param_1,longlong param_2)

{
  refcounted_array_release(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Unwind@1809f1020 @ 0x1809f1020 */

void Unwind_1809f1020(undefined8 param_1,longlong param_2)

{
  release_refcounted_member_array(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@1809f1030 @ 0x1809f1030 */

void Unwind_1809f1030(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809f1040 @ 0x1809f1040 */

void Unwind_1809f1040(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809f1050 @ 0x1809f1050 */

void Unwind_1809f1050(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x98);
  return;
}




/* Unwind@1809f1070 @ 0x1809f1070 */

void Unwind_1809f1070(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18_b(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f1080 @ 0x1809f1080 */

void Unwind_1809f1080(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18_c(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f1090 @ 0x1809f1090 */

void Unwind_1809f1090(undefined8 param_1,longlong param_2)

{
  release_refcounted_member_array(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f10a0 @ 0x1809f10a0 */

void Unwind_1809f10a0(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18_c(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f10b0 @ 0x1809f10b0 */

void Unwind_1809f10b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x108);
  return;
}




/* Unwind@1809f10d0 @ 0x1809f10d0 */

void Unwind_1809f10d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x108);
  return;
}




/* Unwind@1809f10f0 @ 0x1809f10f0 */

void Unwind_1809f10f0(undefined8 param_1,longlong param_2)

{
  vector_destroy_and_free(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f1100 @ 0x1809f1100 */

void Unwind_1809f1100(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x18),0x20,2,FUN_180722f20);
  return;
}




/* Unwind@1809f1130 @ 0x1809f1130 */

void Unwind_1809f1130(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x58,2,sub_array_destructor);
  return;
}




/* Unwind@1809f1160 @ 0x1809f1160 */

void Unwind_1809f1160(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x108);
  return;
}




/* Unwind@1809f1180 @ 0x1809f1180 */

void Unwind_1809f1180(undefined8 param_1,longlong param_2)

{
  release_refcounted_member_array(*(longlong *)(param_2 + 0x20) + 8);
  return;
}




/* Unwind@1809f1190 @ 0x1809f1190 */

void Unwind_1809f1190(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 8);
  return;
}




/* Unwind@1809f11a0 @ 0x1809f11a0 */

void Unwind_1809f11a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x28);
  return;
}




/* Unwind@1809f11b0 @ 0x1809f11b0 */

void Unwind_1809f11b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x30);
  return;
}




/* Unwind@1809f11c0 @ 0x1809f11c0 */

void Unwind_1809f11c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x38);
  return;
}




/* Unwind@1809f11d0 @ 0x1809f11d0 */

void Unwind_1809f11d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x40);
  return;
}




/* Unwind@1809f11e0 @ 0x1809f11e0 */

void Unwind_1809f11e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x48);
  return;
}




/* Unwind@1809f11f0 @ 0x1809f11f0 */

void Unwind_1809f11f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x50);
  return;
}




/* Unwind@1809f1200 @ 0x1809f1200 */

void Unwind_1809f1200(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x60);
  return;
}




/* Unwind@1809f1210 @ 0x1809f1210 */

void Unwind_1809f1210(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f1220 @ 0x1809f1220 */

void Unwind_1809f1220(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0xb8);
  return;
}




/* Unwind@1809f1240 @ 0x1809f1240 */

void Unwind_1809f1240(undefined8 param_1,longlong param_2)

{
  FUN_180109290(*(longlong *)(param_2 + 0x50) + 0xf0);
  return;
}




/* Unwind@1809f1260 @ 0x1809f1260 */

void Unwind_1809f1260(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x50) + 0x128);
  return;
}




/* Unwind@1809f1280 @ 0x1809f1280 */

void Unwind_1809f1280(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 800);
  return;
}




/* Unwind@1809f12a0 @ 0x1809f12a0 */

void Unwind_1809f12a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 0x340);
  return;
}




/* Unwind@1809f12c0 @ 0x1809f12c0 */

void Unwind_1809f12c0(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@1809f12d0 @ 0x1809f12d0 */

void Unwind_1809f12d0(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f12e0 @ 0x1809f12e0 */

void Unwind_1809f12e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@1809f12f0 @ 0x1809f12f0 */

void Unwind_1809f12f0(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@1809f1300 @ 0x1809f1300 */

void Unwind_1809f1300(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f1310 @ 0x1809f1310 */

void Unwind_1809f1310(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f1320 @ 0x1809f1320 */

void Unwind_1809f1320(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f1330 @ 0x1809f1330 */

void Unwind_1809f1330(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 800);
  return;
}




/* Unwind@1809f1350 @ 0x1809f1350 */

void Unwind_1809f1350(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x340);
  return;
}




/* Unwind@1809f1370 @ 0x1809f1370 */

void Unwind_1809f1370(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0xa8);
  return;
}




/* Unwind@1809f1380 @ 0x1809f1380 */

void Unwind_1809f1380(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(param_2 + 0x310);
  return;
}




/* Unwind@1809f1390 @ 0x1809f1390 */

void Unwind_1809f1390(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(param_2 + 0x210);
  return;
}




/* Unwind@1809f13a0 @ 0x1809f13a0 */

void Unwind_1809f13a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xd0);
  return;
}




/* Unwind@1809f13b0 @ 0x1809f13b0 */

void Unwind_1809f13b0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0x318);
  return;
}




/* Unwind@1809f13c0 @ 0x1809f13c0 */

void Unwind_1809f13c0(undefined8 param_1,longlong param_2)

{
  FUN_180114200(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f13d0 @ 0x1809f13d0 */

void Unwind_1809f13d0(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f13e0 @ 0x1809f13e0 */

void Unwind_1809f13e0(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f13f0 @ 0x1809f13f0 */

void Unwind_1809f13f0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(param_2 + 0x218);
  return;
}




/* Unwind@1809f1400 @ 0x1809f1400 */

void Unwind_1809f1400(undefined8 param_1,longlong param_2)

{
  FUN_180114200(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f1410 @ 0x1809f1410 */

void Unwind_1809f1410(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f1420 @ 0x1809f1420 */

void Unwind_1809f1420(undefined8 param_1,longlong param_2)

{
  FUN_180115170(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f1430 @ 0x1809f1430 */

void Unwind_1809f1430(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x68) + 8);
  return;
}




/* Unwind@1809f1440 @ 0x1809f1440 */

void Unwind_1809f1440(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f1450 @ 0x1809f1450 */

void Unwind_1809f1450(undefined8 param_1,longlong param_2)

{
  FUN_180114200(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f1460 @ 0x1809f1460 */

void Unwind_1809f1460(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f1470 @ 0x1809f1470 */

void Unwind_1809f1470(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@1809f1480 @ 0x1809f1480 */

void Unwind_1809f1480(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x138);
  return;
}




/* Unwind@1809f1490 @ 0x1809f1490 */

void Unwind_1809f1490(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@1809f14a0 @ 0x1809f14a0 */

void Unwind_1809f14a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x2b0);
  return;
}




/* Unwind@1809f14b0 @ 0x1809f14b0 */

void Unwind_1809f14b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x2e8);
  return;
}



