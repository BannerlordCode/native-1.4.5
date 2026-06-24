/* Module 126: address range 0x1809ea1d0 .. 0x1809eba30 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809ea1d0 @ 0x1809ea1d0 */

void Unwind_1809ea1d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x298);
  return;
}




/* Unwind@1809ea1e0 @ 0x1809ea1e0 */

void Unwind_1809ea1e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x4b0);
  return;
}




/* Unwind@1809ea1f0 @ 0x1809ea1f0 */

void Unwind_1809ea1f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x278);
  return;
}




/* Unwind@1809ea200 @ 0x1809ea200 */

void Unwind_1809ea200(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x240);
  return;
}




/* Unwind@1809ea210 @ 0x1809ea210 */

void Unwind_1809ea210(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x5d0);
  return;
}




/* Unwind@1809ea220 @ 0x1809ea220 */

void Unwind_1809ea220(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x260);
  return;
}




/* Unwind@1809ea230 @ 0x1809ea230 */

void Unwind_1809ea230(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0x1e8);
  return;
}




/* Unwind@1809ea240 @ 0x1809ea240 */

void Unwind_1809ea240(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x2e0);
  return;
}




/* Unwind@1809ea250 @ 0x1809ea250 */

void Unwind_1809ea250(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x2c8);
  return;
}




/* Unwind@1809ea260 @ 0x1809ea260 */

void Unwind_1809ea260(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x6f0);
  return;
}




/* Unwind@1809ea270 @ 0x1809ea270 */

void Unwind_1809ea270(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x4b0);
  return;
}




/* Unwind@1809ea280 @ 0x1809ea280 */

void Unwind_1809ea280(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x170) & 1) != 0) {
    *(uint *)(param_2 + 0x170) = *(uint *)(param_2 + 0x170) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x390);
  }
  return;
}




/* Unwind@1809ea2b0 @ 0x1809ea2b0 */

void Unwind_1809ea2b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x390);
  return;
}




/* Unwind@1809ea2c0 @ 0x1809ea2c0 */

void Unwind_1809ea2c0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x5d0);
  return;
}




/* Unwind@1809ea2d0 @ 0x1809ea2d0 */

void Unwind_1809ea2d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2f8);
  return;
}




/* Unwind@1809ea2e0 @ 0x1809ea2e0 */

void Unwind_1809ea2e0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2f8);
  return;
}




/* Unwind@1809ea2f0 @ 0x1809ea2f0 */

void Unwind_1809ea2f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x240);
  return;
}




/* Unwind@1809ea300 @ 0x1809ea300 */

void Unwind_1809ea300(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x218);
  return;
}




/* Unwind@1809ea310 @ 0x1809ea310 */

void Unwind_1809ea310(undefined8 param_1,longlong param_2)

{
  clear_shader_macro_vector(param_2 + 0x1b8);
  return;
}




/* Unwind@1809ea320 @ 0x1809ea320 */

void Unwind_1809ea320(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xd8);
  return;
}




/* Unwind@1809ea330 @ 0x1809ea330 */

void Unwind_1809ea330(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xd8);
  return;
}




/* Unwind@1809ea340 @ 0x1809ea340 */

void Unwind_1809ea340(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xb8) + 8);
  return;
}




/* Unwind@1809ea350 @ 0x1809ea350 */

void Unwind_1809ea350(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@1809ea360 @ 0x1809ea360 */

void Unwind_1809ea360(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@1809ea370 @ 0x1809ea370 */

void Unwind_1809ea370(undefined8 param_1,longlong param_2)

{
  FUN_1802dd740(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ea380 @ 0x1809ea380 */

void Unwind_1809ea380(undefined8 param_1,longlong param_2)

{
  FUN_1802df060(*(longlong *)(param_2 + 0x40) + 0x7f40);
  return;
}




/* Unwind@1809ea3a0 @ 0x1809ea3a0 */

void Unwind_1809ea3a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x8268);
  return;
}




/* Unwind@1809ea3c0 @ 0x1809ea3c0 */

void Unwind_1809ea3c0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x90) + 0x10);
  return;
}




/* Unwind@1809ea3d0 @ 0x1809ea3d0 */

void Unwind_1809ea3d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x10);
  return;
}




/* Unwind@1809ea3e0 @ 0x1809ea3e0 */

void Unwind_1809ea3e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@1809ea3f0 @ 0x1809ea3f0 */

void Unwind_1809ea3f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 8);
  return;
}




/* Unwind@1809ea400 @ 0x1809ea400 */

void Unwind_1809ea400(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 8);
  return;
}




/* Unwind@1809ea410 @ 0x1809ea410 */

void Unwind_1809ea410(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@1809ea420 @ 0x1809ea420 */

void Unwind_1809ea420(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_1(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ea430 @ 0x1809ea430 */

void Unwind_1809ea430(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_2(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ea440 @ 0x1809ea440 */

void Unwind_1809ea440(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809ea450 @ 0x1809ea450 */

void Unwind_1809ea450(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809ea460 @ 0x1809ea460 */

void Unwind_1809ea460(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ea470 @ 0x1809ea470 */

void Unwind_1809ea470(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_3(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@1809ea480 @ 0x1809ea480 */

void Unwind_1809ea480(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x68);
  return;
}




/* Unwind@1809ea490 @ 0x1809ea490 */

void Unwind_1809ea490(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* Unwind@1809ea4b0 @ 0x1809ea4b0 */

void Unwind_1809ea4b0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0xe8);
  return;
}




/* Unwind@1809ea4d0 @ 0x1809ea4d0 */

void Unwind_1809ea4d0(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_2(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ea4e0 @ 0x1809ea4e0 */

void Unwind_1809ea4e0(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_1(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ea4f0 @ 0x1809ea4f0 */

void Unwind_1809ea4f0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Unwind@1809ea510 @ 0x1809ea510 */

void Unwind_1809ea510(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* Unwind@1809ea530 @ 0x1809ea530 */

void Unwind_1809ea530(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809ea540 @ 0x1809ea540 */

void Unwind_1809ea540(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809ea550 @ 0x1809ea550 */

void Unwind_1809ea550(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ea560 @ 0x1809ea560 */

void Unwind_1809ea560(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ea570 @ 0x1809ea570 */

void Unwind_1809ea570(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}




/* Unwind@1809ea5a0 @ 0x1809ea5a0 */

void Unwind_1809ea5a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x88));
  }
  return;
}




/* Unwind@1809ea5d0 @ 0x1809ea5d0 */

void Unwind_1809ea5d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x5c) & 1) != 0) {
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 200));
  }
  return;
}




/* Unwind@1809ea600 @ 0x1809ea600 */

void Unwind_1809ea600(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xa8);
  return;
}




/* Unwind@1809ea610 @ 0x1809ea610 */

void Unwind_1809ea610(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0xf0);
  return;
}




/* Unwind@1809ea620 @ 0x1809ea620 */

void Unwind_1809ea620(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xe8);
  return;
}




/* Unwind@1809ea630 @ 0x1809ea630 */

void Unwind_1809ea630(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809ea640 @ 0x1809ea640 */

void Unwind_1809ea640(undefined8 param_1,longlong param_2)

{
  FUN_1802e3500(*(longlong *)(param_2 + 0xe0) + 0x10);
  return;
}




/* Unwind@1809ea650 @ 0x1809ea650 */

void Unwind_1809ea650(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0xe0) + 0x58);
  return;
}




/* Unwind@1809ea660 @ 0x1809ea660 */

void Unwind_1809ea660(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809ea670 @ 0x1809ea670 */

void Unwind_1809ea670(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0xd0));
  }
  return;
}




/* Unwind@1809ea6a0 @ 0x1809ea6a0 */

void Unwind_1809ea6a0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xb0);
  return;
}




/* Unwind@1809ea6b0 @ 0x1809ea6b0 */

void Unwind_1809ea6b0(undefined8 param_1,longlong param_2)

{
  free_owned_pointer(param_2 + 0x38);
  return;
}




/* Unwind@1809ea6c0 @ 0x1809ea6c0 */

void Unwind_1809ea6c0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x330);
  return;
}




/* Unwind@1809ea6d0 @ 0x1809ea6d0 */

void Unwind_1809ea6d0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x410);
  return;
}




/* Unwind@1809ea6e0 @ 0x1809ea6e0 */

void Unwind_1809ea6e0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xd8);
  return;
}




/* Unwind@1809ea6f0 @ 0x1809ea6f0 */

void Unwind_1809ea6f0(undefined8 param_1,longlong param_2)

{
  scoped_ptr_reset(param_2 + 0x38);
  return;
}




/* Unwind@1809ea700 @ 0x1809ea700 */

void Unwind_1809ea700(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x38);
  return;
}




/* Unwind@1809ea710 @ 0x1809ea710 */

void Unwind_1809ea710(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x330);
  return;
}




/* Unwind@1809ea720 @ 0x1809ea720 */

void Unwind_1809ea720(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x410);
  return;
}




/* Unwind@1809ea730 @ 0x1809ea730 */

void Unwind_1809ea730(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0xb8));
  }
  return;
}




/* Unwind@1809ea760 @ 0x1809ea760 */

void Unwind_1809ea760(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x200);
  return;
}




/* Unwind@1809ea770 @ 0x1809ea770 */

void Unwind_1809ea770(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x2e0);
  return;
}




/* Unwind@1809ea780 @ 0x1809ea780 */

void Unwind_1809ea780(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809ea790 @ 0x1809ea790 */

void Unwind_1809ea790(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809ea7a0 @ 0x1809ea7a0 */

void Unwind_1809ea7a0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809ea7b0 @ 0x1809ea7b0 */

void Unwind_1809ea7b0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 400);
  return;
}




/* Unwind@1809ea7c0 @ 0x1809ea7c0 */

void Unwind_1809ea7c0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ea7d0 @ 0x1809ea7d0 */

void Unwind_1809ea7d0(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809ea7e0 @ 0x1809ea7e0 */

void Unwind_1809ea7e0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(longlong *)(param_2 + 0x28) + 200);
  return;
}




/* Unwind@1809ea800 @ 0x1809ea800 */

void Unwind_1809ea800(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 400);
  return;
}




/* Unwind@1809ea810 @ 0x1809ea810 */

void Unwind_1809ea810(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0xb8));
  }
  return;
}




/* Unwind@1809ea840 @ 0x1809ea840 */

void Unwind_1809ea840(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0xb8));
  }
  return;
}




/* Unwind@1809ea870 @ 0x1809ea870 */

void Unwind_1809ea870(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x30) + 8);
  return;
}




/* Unwind@1809ea880 @ 0x1809ea880 */

void Unwind_1809ea880(undefined8 param_1,longlong param_2)

{
  set_render_thread_id(param_2 + 0x90);
  return;
}




/* Unwind@1809ea890 @ 0x1809ea890 */

void Unwind_1809ea890(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809ea8a0 @ 0x1809ea8a0 */

void Unwind_1809ea8a0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x98) + 0x50);
  return;
}




/* Unwind@1809ea8b0 @ 0x1809ea8b0 */

void Unwind_1809ea8b0(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809ea8c0 @ 0x1809ea8c0 */

void Unwind_1809ea8c0(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809ea8d0 @ 0x1809ea8d0 */

void Unwind_1809ea8d0(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809ea8e0 @ 0x1809ea8e0 */

void Unwind_1809ea8e0(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809ea8f0 @ 0x1809ea8f0 */

void Unwind_1809ea8f0(undefined8 param_1,longlong param_2)

{
  lock_guard_release(param_2 + 0x38);
  return;
}




/* Unwind@1809ea900 @ 0x1809ea900 */

void Unwind_1809ea900(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 8),0x98,9,FUN_1802f0b70);
  return;
}




/* Unwind@1809ea930 @ 0x1809ea930 */

void Unwind_1809ea930(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x560);
  return;
}




/* Unwind@1809ea950 @ 0x1809ea950 */

void Unwind_1809ea950(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x580);
  return;
}




/* Unwind@1809ea970 @ 0x1809ea970 */

void Unwind_1809ea970(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x5a0),0x20,9,FUN_18004e580);
  return;
}




/* Unwind@1809ea9b0 @ 0x1809ea9b0 */

void Unwind_1809ea9b0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x6c0);
  return;
}




/* Unwind@1809ea9d0 @ 0x1809ea9d0 */

void Unwind_1809ea9d0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x6e0);
  return;
}




/* Unwind@1809ea9f0 @ 0x1809ea9f0 */

void Unwind_1809ea9f0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x700);
  return;
}




/* Unwind@1809eaa10 @ 0x1809eaa10 */

void Unwind_1809eaa10(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x720);
  return;
}




/* Unwind@1809eaa30 @ 0x1809eaa30 */

void Unwind_1809eaa30(undefined8 param_1,longlong param_2)

{
  vector_holder_destructor(*(longlong *)(param_2 + 0x40) + 0x740);
  return;
}




/* Unwind@1809eaa50 @ 0x1809eaa50 */

void Unwind_1809eaa50(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x770);
  return;
}




/* Unwind@1809eaa70 @ 0x1809eaa70 */

void Unwind_1809eaa70(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x7c0);
  return;
}




/* Unwind@1809eaa90 @ 0x1809eaa90 */

void Unwind_1809eaa90(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x810);
  return;
}




/* Unwind@1809eaab0 @ 0x1809eaab0 */

void Unwind_1809eaab0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x860);
  return;
}




/* Unwind@1809eaad0 @ 0x1809eaad0 */

void Unwind_1809eaad0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x8b0);
  return;
}




/* Unwind@1809eaaf0 @ 0x1809eaaf0 */

void Unwind_1809eaaf0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x900);
  return;
}




/* Unwind@1809eab10 @ 0x1809eab10 */

void Unwind_1809eab10(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x950);
  return;
}




/* Unwind@1809eab30 @ 0x1809eab30 */

void Unwind_1809eab30(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x9a0);
  return;
}




/* Unwind@1809eab50 @ 0x1809eab50 */

void Unwind_1809eab50(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x9f0);
  return;
}




/* Unwind@1809eab70 @ 0x1809eab70 */

void Unwind_1809eab70(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0xa40);
  return;
}




/* Unwind@1809eab90 @ 0x1809eab90 */

void Unwind_1809eab90(undefined8 param_1,longlong param_2)

{
  obj_holder_destructor(*(longlong *)(param_2 + 0x40) + 0xa90);
  return;
}




/* Unwind@1809eabb0 @ 0x1809eabb0 */

void Unwind_1809eabb0(undefined8 param_1,longlong param_2)

{
  FUN_1802f06a0(*(longlong *)(param_2 + 0x40) + 0xac0);
  return;
}




/* Unwind@1809eabd0 @ 0x1809eabd0 */

void Unwind_1809eabd0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0xb58);
  return;
}




/* Unwind@1809eabf0 @ 0x1809eabf0 */

void Unwind_1809eabf0(undefined8 param_1,longlong param_2)

{
  list_holder_destructor(*(longlong *)(param_2 + 0x40) + 0xba8);
  return;
}




/* Unwind@1809eac10 @ 0x1809eac10 */

void Unwind_1809eac10(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0xbd8);
  return;
}




/* Unwind@1809eac30 @ 0x1809eac30 */

void Unwind_1809eac30(undefined8 param_1,longlong param_2)

{
  refcounted_array10_destructor(*(longlong *)(param_2 + 0x40) + 0xc08);
  return;
}




/* Unwind@1809eac50 @ 0x1809eac50 */

void Unwind_1809eac50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xc58);
  return;
}




/* Unwind@1809eac70 @ 0x1809eac70 */

void Unwind_1809eac70(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0xc60),8,0x14,refcounted_release);
  return;
}




/* Unwind@1809eacb0 @ 0x1809eacb0 */

void Unwind_1809eacb0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0xd00);
  return;
}




/* Unwind@1809eacd0 @ 0x1809eacd0 */

void Unwind_1809eacd0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),8,10,refcounted_release);
  return;
}




/* Unwind@1809ead00 @ 0x1809ead00 */

void Unwind_1809ead00(undefined8 param_1,longlong param_2)

{
  list_holder_destructor_2(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ead10 @ 0x1809ead10 */

void Unwind_1809ead10(undefined8 param_1,longlong param_2)

{
  tree_clear_pointer_tree(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ead20 @ 0x1809ead20 */

void Unwind_1809ead20(undefined8 param_1,longlong param_2)

{
  obj_holder_destructor_2(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ead30 @ 0x1809ead30 */

void Unwind_1809ead30(undefined8 param_1,longlong param_2)

{
  tree_destroy_varstring_tree(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ead40 @ 0x1809ead40 */

void Unwind_1809ead40(undefined8 param_1,longlong param_2)

{
  vector_holder_destructor_2(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ead50 @ 0x1809ead50 */

void Unwind_1809ead50(undefined8 param_1,longlong param_2)

{
  tree_clear_vector_tree(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ead60 @ 0x1809ead60 */

void Unwind_1809ead60(undefined8 param_1,longlong param_2)

{
  vector_holder_destructor_2(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ead70 @ 0x1809ead70 */

void Unwind_1809ead70(undefined8 param_1,longlong param_2)

{
  tree_clear_vector_tree(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ead80 @ 0x1809ead80 */

void Unwind_1809ead80(undefined8 param_1,longlong param_2)

{
  obj_holder_destructor_2(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ead90 @ 0x1809ead90 */

void Unwind_1809ead90(undefined8 param_1,longlong param_2)

{
  tree_destroy_varstring_tree(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809eada0 @ 0x1809eada0 */

void Unwind_1809eada0(undefined8 param_1,longlong param_2)

{
  list_holder_destructor_2(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809eadb0 @ 0x1809eadb0 */

void Unwind_1809eadb0(undefined8 param_1,longlong param_2)

{
  tree_clear_pointer_tree(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809eadc0 @ 0x1809eadc0 */

void Unwind_1809eadc0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),8,10,refcounted_release);
  return;
}




/* Unwind@1809eadf0 @ 0x1809eadf0 */

void Unwind_1809eadf0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x60) + 8),0x98,9,FUN_1802f0b70);
  return;
}




/* Unwind@1809eae20 @ 0x1809eae20 */

void Unwind_1809eae20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x560);
  return;
}




/* Unwind@1809eae40 @ 0x1809eae40 */

void Unwind_1809eae40(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x580);
  return;
}




/* Unwind@1809eae60 @ 0x1809eae60 */

void Unwind_1809eae60(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x5a0),0x20,9,FUN_18004e580);
  return;
}




/* Unwind@1809eaea0 @ 0x1809eaea0 */

void Unwind_1809eaea0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x6c0);
  return;
}




/* Unwind@1809eaec0 @ 0x1809eaec0 */

void Unwind_1809eaec0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x6e0);
  return;
}




/* Unwind@1809eaee0 @ 0x1809eaee0 */

void Unwind_1809eaee0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x700);
  return;
}




/* Unwind@1809eaf00 @ 0x1809eaf00 */

void Unwind_1809eaf00(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x720);
  return;
}




/* Unwind@1809eaf20 @ 0x1809eaf20 */

void Unwind_1809eaf20(undefined8 param_1,longlong param_2)

{
  vector_holder_destructor(*(longlong *)(param_2 + 0x60) + 0x740);
  return;
}




/* Unwind@1809eaf40 @ 0x1809eaf40 */

void Unwind_1809eaf40(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x770);
  return;
}




/* Unwind@1809eaf60 @ 0x1809eaf60 */

void Unwind_1809eaf60(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x7c0);
  return;
}




/* Unwind@1809eaf80 @ 0x1809eaf80 */

void Unwind_1809eaf80(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x810);
  return;
}




/* Unwind@1809eafa0 @ 0x1809eafa0 */

void Unwind_1809eafa0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x860);
  return;
}




/* Unwind@1809eafc0 @ 0x1809eafc0 */

void Unwind_1809eafc0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x8b0);
  return;
}




/* Unwind@1809eafe0 @ 0x1809eafe0 */

void Unwind_1809eafe0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x900);
  return;
}




/* Unwind@1809eb000 @ 0x1809eb000 */

void Unwind_1809eb000(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x950);
  return;
}




/* Unwind@1809eb020 @ 0x1809eb020 */

void Unwind_1809eb020(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x9a0);
  return;
}




/* Unwind@1809eb040 @ 0x1809eb040 */

void Unwind_1809eb040(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x9f0);
  return;
}




/* Unwind@1809eb060 @ 0x1809eb060 */

void Unwind_1809eb060(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0xa40);
  return;
}




/* Unwind@1809eb080 @ 0x1809eb080 */

void Unwind_1809eb080(undefined8 param_1,longlong param_2)

{
  obj_holder_destructor(*(longlong *)(param_2 + 0x60) + 0xa90);
  return;
}




/* Unwind@1809eb0a0 @ 0x1809eb0a0 */

void Unwind_1809eb0a0(undefined8 param_1,longlong param_2)

{
  FUN_1802f06a0(*(longlong *)(param_2 + 0x60) + 0xac0);
  return;
}




/* Unwind@1809eb0c0 @ 0x1809eb0c0 */

void Unwind_1809eb0c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0xb58);
  return;
}




/* Unwind@1809eb0e0 @ 0x1809eb0e0 */

void Unwind_1809eb0e0(undefined8 param_1,longlong param_2)

{
  list_holder_destructor(*(longlong *)(param_2 + 0x60) + 0xba8);
  return;
}




/* Unwind@1809eb100 @ 0x1809eb100 */

void Unwind_1809eb100(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x60) + 0xbd8);
  return;
}




/* Unwind@1809eb120 @ 0x1809eb120 */

void Unwind_1809eb120(undefined8 param_1,longlong param_2)

{
  refcounted_array10_destructor(*(longlong *)(param_2 + 0x60) + 0xc08);
  return;
}




/* Unwind@1809eb140 @ 0x1809eb140 */

void Unwind_1809eb140(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0xc58);
  return;
}




/* Unwind@1809eb160 @ 0x1809eb160 */

void Unwind_1809eb160(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0xc60),8,0x14,refcounted_release);
  return;
}




/* Unwind@1809eb1a0 @ 0x1809eb1a0 */

void Unwind_1809eb1a0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0xd00);
  return;
}




/* Unwind@1809eb1c0 @ 0x1809eb1c0 */

void Unwind_1809eb1c0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb1d0 @ 0x1809eb1d0 */

void Unwind_1809eb1d0(undefined8 param_1,longlong param_2)

{
  vector_holder_destructor_2(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb1e0 @ 0x1809eb1e0 */

void Unwind_1809eb1e0(undefined8 param_1,longlong param_2)

{
  tree_clear_vector_tree(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb1f0 @ 0x1809eb1f0 */

void Unwind_1809eb1f0(undefined8 param_1,longlong param_2)

{
  obj_holder_destructor_2(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb200 @ 0x1809eb200 */

void Unwind_1809eb200(undefined8 param_1,longlong param_2)

{
  tree_destroy_varstring_tree(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb210 @ 0x1809eb210 */

void Unwind_1809eb210(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb220 @ 0x1809eb220 */

void Unwind_1809eb220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@1809eb230 @ 0x1809eb230 */

void Unwind_1809eb230(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x68) + 0x40);
  return;
}




/* Unwind@1809eb240 @ 0x1809eb240 */

void Unwind_1809eb240(undefined8 param_1,longlong param_2)

{
  list_holder_destructor_2(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb250 @ 0x1809eb250 */

void Unwind_1809eb250(undefined8 param_1,longlong param_2)

{
  tree_clear_pointer_tree(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809eb260 @ 0x1809eb260 */

void Unwind_1809eb260(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x68),8,10,refcounted_release);
  return;
}




/* Unwind@1809eb290 @ 0x1809eb290 */

void Unwind_1809eb290(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x28);
  return;
}




/* Unwind@1809eb2a0 @ 0x1809eb2a0 */

void Unwind_1809eb2a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x28);
  return;
}




/* Unwind@1809eb2b0 @ 0x1809eb2b0 */

void Unwind_1809eb2b0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x38);
  return;
}




/* Unwind@1809eb2c0 @ 0x1809eb2c0 */

void Unwind_1809eb2c0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x30);
  return;
}




/* Unwind@1809eb2d0 @ 0x1809eb2d0 */

void Unwind_1809eb2d0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x78);
  return;
}




/* Unwind@1809eb2e0 @ 0x1809eb2e0 */

void Unwind_1809eb2e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@1809eb310 @ 0x1809eb310 */

void Unwind_1809eb310(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809eb340 @ 0x1809eb340 */

void Unwind_1809eb340(void)

{
  string_base_set_vtable(&DAT_180e580b0);
  return;
}




/* Unwind@1809eb350 @ 0x1809eb350 */

void Unwind_1809eb350(void)

{
  _Init_thread_abort(&DAT_180e580a8);
  return;
}




/* Unwind@1809eb360 @ 0x1809eb360 */

void Unwind_1809eb360(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0xb8);
  }
  return;
}




/* Unwind@1809eb390 @ 0x1809eb390 */

void Unwind_1809eb390(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@1809eb3c0 @ 0x1809eb3c0 */

void Unwind_1809eb3c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@1809eb3f0 @ 0x1809eb3f0 */

void Unwind_1809eb3f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x40);
  return;
}




/* Unwind@1809eb400 @ 0x1809eb400 */

void Unwind_1809eb400(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x40);
  return;
}




/* Unwind@1809eb410 @ 0x1809eb410 */

void Unwind_1809eb410(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809eb420 @ 0x1809eb420 */

void Unwind_1809eb420(undefined8 param_1,longlong param_2)

{
  varstring_ref_destructor(param_2 + 0x28);
  return;
}




/* Unwind@1809eb430 @ 0x1809eb430 */

void Unwind_1809eb430(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x48);
  return;
}




/* Unwind@1809eb440 @ 0x1809eb440 */

void Unwind_1809eb440(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809eb450 @ 0x1809eb450 */

void Unwind_1809eb450(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x20);
  return;
}




/* Unwind@1809eb460 @ 0x1809eb460 */

void Unwind_1809eb460(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x30);
  return;
}




/* Unwind@1809eb470 @ 0x1809eb470 */

void Unwind_1809eb470(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}




/* Unwind@1809eb4a0 @ 0x1809eb4a0 */

void Unwind_1809eb4a0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x30);
  return;
}




/* Unwind@1809eb4b0 @ 0x1809eb4b0 */

void Unwind_1809eb4b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}




/* Unwind@1809eb4e0 @ 0x1809eb4e0 */

void Unwind_1809eb4e0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809eb4f0 @ 0x1809eb4f0 */

void Unwind_1809eb4f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@1809eb500 @ 0x1809eb500 */

void Unwind_1809eb500(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@1809eb510 @ 0x1809eb510 */

void Unwind_1809eb510(undefined8 param_1,longlong param_2)

{
  vector_release_pointers_thunk(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809eb520 @ 0x1809eb520 */

void Unwind_1809eb520(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@1809eb530 @ 0x1809eb530 */

void Unwind_1809eb530(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@1809eb540 @ 0x1809eb540 */

void Unwind_1809eb540(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809eb550 @ 0x1809eb550 */

void Unwind_1809eb550(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Unwind@1809eb560 @ 0x1809eb560 */

void Unwind_1809eb560(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@1809eb570 @ 0x1809eb570 */

void Unwind_1809eb570(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809eb580 @ 0x1809eb580 */

void Unwind_1809eb580(undefined8 param_1,longlong param_2)

{
  varstring_ref_destructor(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@1809eb590 @ 0x1809eb590 */

void Unwind_1809eb590(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809eb5a0 @ 0x1809eb5a0 */

void Unwind_1809eb5a0(undefined8 param_1,longlong param_2)

{
  refcounted_buffer_release(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809eb5b0 @ 0x1809eb5b0 */

void Unwind_1809eb5b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@1809eb5c0 @ 0x1809eb5c0 */

void Unwind_1809eb5c0(undefined8 param_1,longlong param_2)

{
  FUN_18004f040(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809eb5d0 @ 0x1809eb5d0 */

void Unwind_1809eb5d0(undefined8 param_1,longlong param_2)

{
  shared_ptr_release(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809eb5e0 @ 0x1809eb5e0 */

void Unwind_1809eb5e0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(longlong *)(param_2 + 0x40) + 200);
  return;
}




/* Unwind@1809eb600 @ 0x1809eb600 */

void Unwind_1809eb600(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x28);
  return;
}




/* Unwind@1809eb610 @ 0x1809eb610 */

void Unwind_1809eb610(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809eb640 @ 0x1809eb640 */

void Unwind_1809eb640(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}




/* Unwind@1809eb670 @ 0x1809eb670 */

void Unwind_1809eb670(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xe0);
  return;
}




/* Unwind@1809eb680 @ 0x1809eb680 */

void Unwind_1809eb680(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0xd8));
  }
  return;
}




/* Unwind@1809eb6b0 @ 0x1809eb6b0 */

void Unwind_1809eb6b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x80);
  }
  return;
}




/* Unwind@1809eb6e0 @ 0x1809eb6e0 */

void Unwind_1809eb6e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809eb710 @ 0x1809eb710 */

void Unwind_1809eb710(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809eb740 @ 0x1809eb740 */

void Unwind_1809eb740(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x120));
  }
  return;
}




/* Unwind@1809eb770 @ 0x1809eb770 */

void Unwind_1809eb770(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}




/* Unwind@1809eb7a0 @ 0x1809eb7a0 */

void Unwind_1809eb7a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0xa0);
  }
  return;
}




/* Unwind@1809eb7d0 @ 0x1809eb7d0 */

void Unwind_1809eb7d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}




/* Unwind@1809eb800 @ 0x1809eb800 */

void Unwind_1809eb800(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Unwind@1809eb810 @ 0x1809eb810 */

void Unwind_1809eb810(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x18);
  return;
}




/* Unwind@1809eb820 @ 0x1809eb820 */

void Unwind_1809eb820(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* Unwind@1809eb830 @ 0x1809eb830 */

void Unwind_1809eb830(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x30);
  return;
}




/* Unwind@1809eb840 @ 0x1809eb840 */

void Unwind_1809eb840(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x38);
  return;
}




/* Unwind@1809eb850 @ 0x1809eb850 */

void Unwind_1809eb850(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x40);
  return;
}




/* Unwind@1809eb860 @ 0x1809eb860 */

void Unwind_1809eb860(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x48);
  return;
}




/* Unwind@1809eb870 @ 0x1809eb870 */

void Unwind_1809eb870(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x50);
  return;
}




/* Unwind@1809eb880 @ 0x1809eb880 */

void Unwind_1809eb880(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}




/* Unwind@1809eb890 @ 0x1809eb890 */

void Unwind_1809eb890(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x60);
  return;
}




/* Unwind@1809eb8a0 @ 0x1809eb8a0 */

void Unwind_1809eb8a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x68);
  return;
}




/* Unwind@1809eb8b0 @ 0x1809eb8b0 */

void Unwind_1809eb8b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x70);
  return;
}




/* Unwind@1809eb8c0 @ 0x1809eb8c0 */

void Unwind_1809eb8c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x78);
  return;
}




/* Unwind@1809eb8d0 @ 0x1809eb8d0 */

void Unwind_1809eb8d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x80);
  return;
}




/* Unwind@1809eb8f0 @ 0x1809eb8f0 */

void Unwind_1809eb8f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x88);
  return;
}




/* Unwind@1809eb910 @ 0x1809eb910 */

void Unwind_1809eb910(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x90);
  return;
}




/* Unwind@1809eb930 @ 0x1809eb930 */

void Unwind_1809eb930(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x98);
  return;
}




/* Unwind@1809eb950 @ 0x1809eb950 */

void Unwind_1809eb950(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xa0);
  return;
}




/* Unwind@1809eb970 @ 0x1809eb970 */

void Unwind_1809eb970(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xa8);
  return;
}




/* Unwind@1809eb990 @ 0x1809eb990 */

void Unwind_1809eb990(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xb8);
  return;
}




/* Unwind@1809eb9b0 @ 0x1809eb9b0 */

void Unwind_1809eb9b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xc0);
  return;
}




/* Unwind@1809eb9d0 @ 0x1809eb9d0 */

void Unwind_1809eb9d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 200);
  return;
}




/* Unwind@1809eb9f0 @ 0x1809eb9f0 */

void Unwind_1809eb9f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xd0);
  return;
}




/* Unwind@1809eba10 @ 0x1809eba10 */

void Unwind_1809eba10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xd8);
  return;
}




/* Unwind@1809eba30 @ 0x1809eba30 */

void Unwind_1809eba30(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xe0);
  return;
}



