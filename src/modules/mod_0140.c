/*
 * Module: mod_0140
 * Purpose: Exception-unwind cleanup thunks for the Bannerlord engine.
 *          Each function is a C++ EH cleanup helper that destroys a single
 *          member subobject (string, vector, physx callback, lock, etc.) at
 *          a fixed offset of the object being unwound (param_2).
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          These thunks are registered in the .xdata unwind table and invoked
 *          by the MSVC EH runtime when an exception propagates through a
 *          constructor or function that owns resources needing cleanup.
 * Notes: param_1 is unused (frame pointer / throw info passed by the EH
 *        runtime). All offsets are relative to param_2 (the object pointer).
 *        Conditional variants check a flag bit in a header word before
 *        releasing; pointer-deref variants read an indirect pointer field.
 *        Address range: 0x1809fe520 .. 0x1809ff8a0.
 */
#include "../TaleWorlds.Native.h"

/*
 * unwind_str_vec_holder_b48: Unwind thunk calling
 * string_vector_and_holder_destroy on param_2 + 0xb48.
 */
/* unwind_str_vec_holder_b48 @ 0x1809fe520 */

void unwind_str_vec_holder_b48(undefined8 param_1,longlong param_2)

{
  string_vector_and_holder_destroy(param_2 + 0xb48);
  return;
}




/*
 * unwind_str_vec_holder_b90: Unwind thunk calling
 * string_vector_and_holder_destroy on param_2 + 0xb90.
 */
/* unwind_str_vec_holder_b90 @ 0x1809fe530 */

void unwind_str_vec_holder_b90(undefined8 param_1,longlong param_2)

{
  string_vector_and_holder_destroy(param_2 + 0xb90);
  return;
}




/*
 * unwind_str_vec_holder_bd8: Unwind thunk calling
 * string_vector_and_holder_destroy on param_2 + 0xbd8.
 */
/* unwind_str_vec_holder_bd8 @ 0x1809fe540 */

void unwind_str_vec_holder_bd8(undefined8 param_1,longlong param_2)

{
  string_vector_and_holder_destroy(param_2 + 0xbd8);
  return;
}




/*
 * unwind_str_vec_holder_c20: Unwind thunk calling
 * string_vector_and_holder_destroy on param_2 + 0xc20.
 */
/* unwind_str_vec_holder_c20 @ 0x1809fe550 */

void unwind_str_vec_holder_c20(undefined8 param_1,longlong param_2)

{
  string_vector_and_holder_destroy(param_2 + 0xc20);
  return;
}




/*
 * unwind_eh_vec_iter_a70: Unwind thunk running eh vector destructor
 * iterator on param_2 + 0xa70 (elem size 0x48, count 7, dtor
 * string_vector_and_holder_destroy).
 */
/* unwind_eh_vec_iter_a70 @ 0x1809fe560 */

void unwind_eh_vec_iter_a70(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xa70),0x48,7,string_vector_and_holder_destroy);
  return;
}




/*
 * unwind_physx_cb_list_260: Unwind thunk calling
 * physx_callback_list_destroy on param_2 + 0x260.
 */
/* unwind_physx_cb_list_260 @ 0x1809fe590 */

void unwind_physx_cb_list_260(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x260);
  return;
}




/*
 * unwind_rgl_str_710: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x710.
 */
/* unwind_rgl_str_710 @ 0x1809fe5a0 */

void unwind_rgl_str_710(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x710);
  return;
}




/*
 * unwind_rgl_str_650: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x650.
 */
/* unwind_rgl_str_650 @ 0x1809fe5b0 */

void unwind_rgl_str_650(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x650);
  return;
}




/*
 * unwind_rgl_str_5f0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x5f0.
 */
/* unwind_rgl_str_5f0 @ 0x1809fe5c0 */

void unwind_rgl_str_5f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x5f0);
  return;
}




/*
 * unwind_rgl_str_830: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x830.
 */
/* unwind_rgl_str_830 @ 0x1809fe5d0 */

void unwind_rgl_str_830(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x830);
  return;
}




/*
 * unwind_rgl_str_8f0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x8f0.
 */
/* unwind_rgl_str_8f0 @ 0x1809fe5e0 */

void unwind_rgl_str_8f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x8f0);
  return;
}




/*
 * unwind_rgl_str_950: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x950.
 */
/* unwind_rgl_str_950 @ 0x1809fe5f0 */

void unwind_rgl_str_950(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x950);
  return;
}




/*
 * unwind_rgl_str_9b0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x9b0.
 */
/* unwind_rgl_str_9b0 @ 0x1809fe600 */

void unwind_rgl_str_9b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x9b0);
  return;
}




/*
 * unwind_rgl_str_a10: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xa10.
 */
/* unwind_rgl_str_a10 @ 0x1809fe610 */

void unwind_rgl_str_a10(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xa10);
  return;
}




/*
 * unwind_rgl_str_770: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x770.
 */
/* unwind_rgl_str_770 @ 0x1809fe620 */

void unwind_rgl_str_770(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x770);
  return;
}




/*
 * unwind_rgl_str_2000: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x2000.
 */
/* unwind_rgl_str_2000 @ 0x1809fe630 */

void unwind_rgl_str_2000(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 2000);
  return;
}




/*
 * unwind_rgl_str_3d0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x3d0.
 */
/* unwind_rgl_str_3d0 @ 0x1809fe640 */

void unwind_rgl_str_3d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x3d0);
  return;
}




/*
 * unwind_rgl_str_490: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x490.
 */
/* unwind_rgl_str_490 @ 0x1809fe650 */

void unwind_rgl_str_490(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x490);
  return;
}




/*
 * unwind_rgl_str_4f0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x4f0.
 */
/* unwind_rgl_str_4f0 @ 0x1809fe660 */

void unwind_rgl_str_4f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x4f0);
  return;
}




/*
 * unwind_free_nonnull_330: Unwind thunk calling free_if_nonnull
 * on param_2 + 0x330.
 */
/* unwind_free_nonnull_330 @ 0x1809fe670 */

void unwind_free_nonnull_330(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x330);
  return;
}




/*
 * unwind_free_nonnull_550: Unwind thunk calling free_if_nonnull
 * on param_2 + 0x550.
 */
/* unwind_free_nonnull_550 @ 0x1809fe680 */

void unwind_free_nonnull_550(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x550);
  return;
}




/*
 * unwind_rgl_str_298: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x298.
 */
/* unwind_rgl_str_298 @ 0x1809fe690 */

void unwind_rgl_str_298(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x298);
  return;
}




/*
 * unwind_refc_release_1f8: Unwind thunk calling
 * refcounted_release on param_2 + 0x1f8.
 */
/* unwind_refc_release_1f8 @ 0x1809fe6a0 */

void unwind_refc_release_1f8(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1f8);
  return;
}




/*
 * unwind_refc_release_210: Unwind thunk calling
 * refcounted_release on param_2 + 0x210.
 */
/* unwind_refc_release_210 @ 0x1809fe6b0 */

void unwind_refc_release_210(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x210);
  return;
}




/*
 * unwind_fun_d960_260: Unwind thunk calling
 * FUN_18004d960 on param_2 + 0x260.
 */
/* unwind_fun_d960_260 @ 0x1809fe6c0 */

void unwind_fun_d960_260(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x260);
  return;
}




/*
 * unwind_physx_cb_tree_260: Unwind thunk calling
 * physx_callback_tree_destroy on param_2 + 0x260.
 */
/* unwind_physx_cb_tree_260 @ 0x1809fe6d0 */

void unwind_physx_cb_tree_260(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x260);
  return;
}




/*
 * unwind_str_base_vtab_710: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x710.
 */
/* unwind_str_base_vtab_710 @ 0x1809fe6e0 */

void unwind_str_base_vtab_710(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x710);
  return;
}




/*
 * unwind_str_base_vtab_650: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x650.
 */
/* unwind_str_base_vtab_650 @ 0x1809fe6f0 */

void unwind_str_base_vtab_650(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x650);
  return;
}




/*
 * unwind_str_base_vtab_5f0: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x5f0.
 */
/* unwind_str_base_vtab_5f0 @ 0x1809fe700 */

void unwind_str_base_vtab_5f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x5f0);
  return;
}




/*
 * unwind_str_base_vtab_590: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x590.
 */
/* unwind_str_base_vtab_590 @ 0x1809fe710 */

void unwind_str_base_vtab_590(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x590);
  return;
}




/*
 * unwind_str_base_vtab_830: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x830.
 */
/* unwind_str_base_vtab_830 @ 0x1809fe720 */

void unwind_str_base_vtab_830(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x830);
  return;
}




/*
 * unwind_str_base_vtab_8f0: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x8f0.
 */
/* unwind_str_base_vtab_8f0 @ 0x1809fe730 */

void unwind_str_base_vtab_8f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x8f0);
  return;
}




/*
 * unwind_str_base_vtab_950: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x950.
 */
/* unwind_str_base_vtab_950 @ 0x1809fe740 */

void unwind_str_base_vtab_950(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x950);
  return;
}




/*
 * unwind_str_base_vtab_9b0: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x9b0.
 */
/* unwind_str_base_vtab_9b0 @ 0x1809fe750 */

void unwind_str_base_vtab_9b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x9b0);
  return;
}




/*
 * unwind_str_base_vtab_a10: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0xa10.
 */
/* unwind_str_base_vtab_a10 @ 0x1809fe760 */

void unwind_str_base_vtab_a10(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0xa10);
  return;
}




/*
 * unwind_str_base_vtab_770: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x770.
 */
/* unwind_str_base_vtab_770 @ 0x1809fe770 */

void unwind_str_base_vtab_770(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x770);
  return;
}




/*
 * unwind_str_base_vtab_2000: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x2000.
 */
/* unwind_str_base_vtab_2000 @ 0x1809fe780 */

void unwind_str_base_vtab_2000(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 2000);
  return;
}




/*
 * unwind_str_base_vtab_3d0: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x3d0.
 */
/* unwind_str_base_vtab_3d0 @ 0x1809fe790 */

void unwind_str_base_vtab_3d0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x3d0);
  return;
}




/*
 * unwind_fun_acd0_330: Unwind thunk calling
 * FUN_18004acd0 on param_2 + 0x330.
 */
/* unwind_fun_acd0_330 @ 0x1809fe7a0 */

void unwind_fun_acd0_330(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x330);
  return;
}




/*
 * unwind_alloc_free_330: Unwind thunk calling
 * engine_allocator_free on param_2 + 0x330.
 */
/* unwind_alloc_free_330 @ 0x1809fe7b0 */

void unwind_alloc_free_330(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x330);
  return;
}




/*
 * unwind_fun_acd0_550: Unwind thunk calling
 * FUN_18004acd0 on param_2 + 0x550.
 */
/* unwind_fun_acd0_550 @ 0x1809fe7c0 */

void unwind_fun_acd0_550(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x550);
  return;
}




/*
 * unwind_alloc_free_550: Unwind thunk calling
 * engine_allocator_free on param_2 + 0x550.
 */
/* unwind_alloc_free_550 @ 0x1809fe7d0 */

void unwind_alloc_free_550(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x550);
  return;
}




/*
 * unwind_str_base_vtab_330: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x330.
 */
/* unwind_str_base_vtab_330 @ 0x1809fe7e0 */

void unwind_str_base_vtab_330(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x330);
  return;
}




/*
 * unwind_arr_del_140: Unwind thunk calling
 * array_delete_all_thunk on param_2 + 0x140.
 */
/* unwind_arr_del_140 @ 0x1809fe7f0 */

void unwind_arr_del_140(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x140);
  return;
}




/*
 * unwind_physx_cb_list_80: Unwind thunk calling
 * physx_callback_list_destroy on param_2 + 0x80.
 */
/* unwind_physx_cb_list_80 @ 0x1809fe800 */

void unwind_physx_cb_list_80(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x80);
  return;
}




/*
 * unwind_arr_del_400: Unwind thunk calling
 * array_delete_all_thunk on param_2 + 0x400.
 */
/* unwind_arr_del_400 @ 0x1809fe810 */

void unwind_arr_del_400(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 400);
  return;
}




/*
 * unwind_arr_del_120: Unwind thunk calling
 * array_delete_all_thunk on param_2 + 0x120.
 */
/* unwind_arr_del_120 @ 0x1809fe820 */

void unwind_arr_del_120(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x120);
  return;
}




/*
 * unwind_fun_1fbb0_f0: Unwind thunk calling
 * FUN_18021fbb0 on param_2 + 0xf0.
 */
/* unwind_fun_1fbb0_f0 @ 0x1809fe830 */

void unwind_fun_1fbb0_f0(undefined8 param_1,longlong param_2)

{
  FUN_18021fbb0(param_2 + 0xf0);
  return;
}




/*
 * unwind_fun_722f20_208: Unwind thunk calling
 * FUN_180722f20 on param_2 + 0x208.
 */
/* unwind_fun_722f20_208 @ 0x1809fe840 */

void unwind_fun_722f20_208(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x208));
  return;
}




/*
 * unwind_fun_1fbb0_210: Unwind thunk calling
 * FUN_18021fbb0 on *(param_2 + 0x210).
 */
/* unwind_fun_1fbb0_210 @ 0x1809fe850 */

void unwind_fun_1fbb0_210(undefined8 param_1,longlong param_2)

{
  FUN_18021fbb0(*(undefined8 *)(param_2 + 0x210));
  return;
}




/*
 * unwind_refc_release_210_p: Unwind thunk calling
 * refcounted_release on *(param_2 + 0x210).
 */
/* unwind_refc_release_210_p @ 0x1809fe860 */

void unwind_refc_release_210_p(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x210));
  return;
}




/*
 * unwind_arr_del_free_140: Unwind thunk calling
 * array_delete_all_and_free on param_2 + 0x140.
 */
/* unwind_arr_del_free_140 @ 0x1809fe870 */

void unwind_arr_del_free_140(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x140);
  return;
}




/*
 * unwind_alloc_free_140: Unwind thunk calling
 * engine_allocator_free on param_2 + 0x140.
 */
/* unwind_alloc_free_140 @ 0x1809fe880 */

void unwind_alloc_free_140(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x140);
  return;
}




/*
 * unwind_fun_d960_80: Unwind thunk calling
 * FUN_18004d960 on param_2 + 0x80.
 */
/* unwind_fun_d960_80 @ 0x1809fe890 */

void unwind_fun_d960_80(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x80);
  return;
}




/*
 * unwind_physx_cb_tree_80: Unwind thunk calling
 * physx_callback_tree_destroy on param_2 + 0x80.
 */
/* unwind_physx_cb_tree_80 @ 0x1809fe8a0 */

void unwind_physx_cb_tree_80(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x80);
  return;
}




/*
 * unwind_arr_del_free_400: Unwind thunk calling
 * array_delete_all_and_free on param_2 + 0x400.
 */
/* unwind_arr_del_free_400 @ 0x1809fe8b0 */

void unwind_arr_del_free_400(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 400);
  return;
}




/*
 * unwind_alloc_free_400: Unwind thunk calling
 * engine_allocator_free on param_2 + 0x400.
 */
/* unwind_alloc_free_400 @ 0x1809fe8c0 */

void unwind_alloc_free_400(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 400);
  return;
}




/*
 * unwind_arr_del_free_120: Unwind thunk calling
 * array_delete_all_and_free on param_2 + 0x120.
 */
/* unwind_arr_del_free_120 @ 0x1809fe8d0 */

void unwind_arr_del_free_120(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x120);
  return;
}




/*
 * unwind_fun_1fb80_f0: Unwind thunk calling
 * FUN_18021fb80 on param_2 + 0xf0.
 */
/* unwind_fun_1fb80_f0 @ 0x1809fe8e0 */

void unwind_fun_1fb80_f0(undefined8 param_1,longlong param_2)

{
  FUN_18021fb80(param_2 + 0xf0);
  return;
}




/*
 * unwind_fun_1fb60_f0: Unwind thunk calling
 * FUN_18021fb60 on param_2 + 0xf0.
 */
/* unwind_fun_1fb60_f0 @ 0x1809fe8f0 */

void unwind_fun_1fb60_f0(undefined8 param_1,longlong param_2)

{
  FUN_18021fb60(param_2 + 0xf0);
  return;
}




/*
 * unwind_fun_1fb80_210: Unwind thunk calling
 * FUN_18021fb80 on *(param_2 + 0x210).
 */
/* unwind_fun_1fb80_210 @ 0x1809fe900 */

void unwind_fun_1fb80_210(undefined8 param_1,longlong param_2)

{
  FUN_18021fb80(*(undefined8 *)(param_2 + 0x210));
  return;
}




/*
 * unwind_fun_1fb60_210: Unwind thunk calling
 * FUN_18021fb60 on *(param_2 + 0x210).
 */
/* unwind_fun_1fb60_210 @ 0x1809fe910 */

void unwind_fun_1fb60_210(undefined8 param_1,longlong param_2)

{
  FUN_18021fb60(*(undefined8 *)(param_2 + 0x210));
  return;
}




/*
 * unwind_fun_1fac0_228: Unwind thunk calling
 * FUN_18021fac0 on *(param_2 + 0x208) + 0x20.
 */
/* unwind_fun_1fac0_228 @ 0x1809fe920 */

void unwind_fun_1fac0_228(undefined8 param_1,longlong param_2)

{
  FUN_18021fac0(*(longlong *)(param_2 + 0x208) + 0x20);
  return;
}




/*
 * unwind_arr_del_218: Unwind thunk calling
 * array_delete_all_thunk on *(param_2 + 0x210) + 8.
 */
/* unwind_arr_del_218 @ 0x1809fe930 */

void unwind_arr_del_218(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x210) + 8);
  return;
}




/*
 * unwind_arr_del_free_200: Unwind thunk calling
 * array_delete_all_and_free on *(param_2 + 0x200).
 */
/* unwind_arr_del_free_200 @ 0x1809fe940 */

void unwind_arr_del_free_200(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x200));
  return;
}




/*
 * unwind_fun_729ce0_c0: Unwind thunk calling
 * FUN_180729ce0 on param_2 + 0xc0.
 */
/* unwind_fun_729ce0_c0 @ 0x1809fe950 */

void unwind_fun_729ce0_c0(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0xc0);
  return;
}




/*
 * unwind_fun_722f20_30: Unwind thunk calling
 * FUN_180722f20 on *(param_2 + 0x28) + 8.
 */
/* unwind_fun_722f20_30 @ 0x1809fe960 */

void unwind_fun_722f20_30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x28) + 8);
  return;
}




/*
 * unwind_fun_722f20_70: Unwind thunk calling
 * FUN_180722f20 on *(param_2 + 0x28) + 0x48.
 */
/* unwind_fun_722f20_70 @ 0x1809fe970 */

void unwind_fun_722f20_70(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x28) + 0x48);
  return;
}




/*
 * unwind_fun_209320_28: Unwind thunk calling
 * FUN_180209320 on param_2 + 0x28.
 */
/* unwind_fun_209320_28 @ 0x1809fe980 */

void unwind_fun_209320_28(undefined8 param_1,longlong param_2)

{
  FUN_180209320(*(undefined8 *)(param_2 + 0x28));
  return;
}




/*
 * unwind_fun_209320_20: Unwind thunk calling
 * FUN_180209320 on param_2 + 0x20.
 */
/* unwind_fun_209320_20 @ 0x1809fe990 */

void unwind_fun_209320_20(undefined8 param_1,longlong param_2)

{
  FUN_180209320(*(undefined8 *)(param_2 + 0x20));
  return;
}




/*
 * unwind_arr_del_170: Unwind thunk calling
 * array_delete_all_thunk on param_2 + 0x170.
 */
/* unwind_arr_del_170 @ 0x1809fe9a0 */

void unwind_arr_del_170(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x170);
  return;
}




/*
 * unwind_fun_737e40_120: Unwind thunk calling
 * FUN_180737e40 on param_2 + 0x120.
 */
/* unwind_fun_737e40_120 @ 0x1809fe9b0 */

void unwind_fun_737e40_120(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0x120);
  return;
}




/*
 * unwind_fun_735ca0_48: Unwind thunk calling
 * FUN_180735ca0 on param_2 + 0x48.
 */
/* unwind_fun_735ca0_48 @ 0x1809fe9c0 */

void unwind_fun_735ca0_48(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x48);
  return;
}




/*
 * unwind_fun_209300_1d0: Unwind thunk calling
 * FUN_180209300 on param_2 + 0x1d0.
 */
/* unwind_fun_209300_1d0 @ 0x1809fe9d0 */

void unwind_fun_209300_1d0(undefined8 param_1,longlong param_2)

{
  FUN_180209300(param_2 + 0x1d0);
  return;
}




/*
 * unwind_varstr_88: Unwind thunk calling
 * varstring_destroy on param_2 + 0x88.
 */
/* unwind_varstr_88 @ 0x1809fe9e0 */

void unwind_varstr_88(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0x88);
  return;
}




/*
 * unwind_arr_del_free_170: Unwind thunk calling
 * array_delete_all_and_free on param_2 + 0x170.
 */
/* unwind_arr_del_free_170 @ 0x1809fe9f0 */

void unwind_arr_del_free_170(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x170);
  return;
}




/*
 * unwind_fun_21ae00_1d0: Unwind thunk calling
 * FUN_18021ae00 on param_2 + 0x1d0.
 */
/* unwind_fun_21ae00_1d0 @ 0x1809fea00 */

void unwind_fun_21ae00_1d0(undefined8 param_1,longlong param_2)

{
  FUN_18021ae00(param_2 + 0x1d0);
  return;
}




/*
 * unwind_alloc_free_1d0: Unwind thunk calling
 * engine_allocator_free on param_2 + 0x1d0.
 */
/* unwind_alloc_free_1d0 @ 0x1809fea10 */

void unwind_alloc_free_1d0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x1d0);
  return;
}




/*
 * unwind_res_desc_b0: Unwind thunk calling
 * resource_desc_destruct on *(param_2 + 0xa8) + 8.
 */
/* unwind_res_desc_b0 @ 0x1809fea20 */

void unwind_res_desc_b0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(longlong *)(param_2 + 0xa8) + 8);
  return;
}




/*
 * unwind_eh_vec_iter_48: Unwind thunk running eh vector destructor
 * iterator on *(param_2 + 0x38) + 0x10 (elem size 0x70, count 6,
 * dtor FUN_180220450).
 */
/* unwind_eh_vec_iter_48 @ 0x1809fea30 */

void unwind_eh_vec_iter_48(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x38) + 0x10),0x70,6,FUN_180220450);
  return;
}




/*
 * unwind_fun_722f20_2e8: Unwind thunk calling
 * FUN_180722f20 on *(param_2 + 0x38) + 0x2b0.
 */
/* unwind_fun_722f20_2e8 @ 0x1809fea60 */

void unwind_fun_722f20_2e8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x38) + 0x2b0);
  return;
}




/*
 * unwind_fun_722f20_308: Unwind thunk calling
 * FUN_180722f20 on *(param_2 + 0x38) + 0x2d0.
 */
/* unwind_fun_722f20_308 @ 0x1809fea80 */

void unwind_fun_722f20_308(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x38) + 0x2d0);
  return;
}




/*
 * unwind_arr_del_328: Unwind thunk calling
 * array_delete_all_thunk on *(param_2 + 0x38) + 0x2f0.
 */
/* unwind_arr_del_328 @ 0x1809feaa0 */

void unwind_arr_del_328(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x38) + 0x2f0);
  return;
}




/*
 * unwind_physx_cb_list_368: Unwind thunk calling
 * physx_callback_list_destroy on *(param_2 + 0x38) + 0x330.
 */
/* unwind_physx_cb_list_368 @ 0x1809feac0 */

void unwind_physx_cb_list_368(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x38) + 0x330);
  return;
}




/*
 * unwind_fun_2204e0_3a8: Unwind thunk calling
 * FUN_1802204e0 on *(param_2 + 0x38) + 0x370.
 */
/* unwind_fun_2204e0_3a8 @ 0x1809feae0 */

void unwind_fun_2204e0_3a8(undefined8 param_1,longlong param_2)

{
  FUN_1802204e0(*(longlong *)(param_2 + 0x38) + 0x370);
  return;
}




/*
 * unwind_str_base_vtab_210_p: Unwind thunk calling
 * string_base_set_vtable on *(param_2 + 0x210).
 */
/* unwind_str_base_vtab_210_p @ 0x1809feb00 */

void unwind_str_base_vtab_210_p(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x210));
  return;
}




/*
 * unwind_str_base_vtab_208_p: Unwind thunk calling
 * string_base_set_vtable on *(param_2 + 0x208).
 */
/* unwind_str_base_vtab_208_p @ 0x1809feb10 */

void unwind_str_base_vtab_208_p(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x208));
  return;
}




/*
 * unwind_arr_del_free_238_p: Unwind thunk calling
 * array_delete_all_and_free on *(param_2 + 0x238).
 */
/* unwind_arr_del_free_238_p @ 0x1809feb20 */

void unwind_arr_del_free_238_p(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x238));
  return;
}




/*
 * unwind_alloc_free_238_p: Unwind thunk calling
 * engine_allocator_free on *(param_2 + 0x238).
 */
/* unwind_alloc_free_238_p @ 0x1809feb30 */

void unwind_alloc_free_238_p(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x238));
  return;
}




/*
 * unwind_fun_d960_220_p: Unwind thunk calling
 * FUN_18004d960 on *(param_2 + 0x220).
 */
/* unwind_fun_d960_220_p @ 0x1809feb40 */

void unwind_fun_d960_220_p(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x220));
  return;
}




/*
 * unwind_physx_cb_tree_220_p: Unwind thunk calling
 * physx_callback_tree_destroy on *(param_2 + 0x220).
 */
/* unwind_physx_cb_tree_220_p @ 0x1809feb50 */

void unwind_physx_cb_tree_220_p(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x220));
  return;
}




/*
 * unwind_fun_2204b0_228_p: Unwind thunk calling
 * FUN_1802204b0 on *(param_2 + 0x228).
 */
/* unwind_fun_2204b0_228_p @ 0x1809feb60 */

void unwind_fun_2204b0_228_p(undefined8 param_1,longlong param_2)

{
  FUN_1802204b0(*(undefined8 *)(param_2 + 0x228));
  return;
}




/*
 * unwind_fun_220490_228_p: Unwind thunk calling
 * FUN_180220490 on *(param_2 + 0x228).
 */
/* unwind_fun_220490_228_p @ 0x1809feb70 */

void unwind_fun_220490_228_p(undefined8 param_1,longlong param_2)

{
  FUN_180220490(*(undefined8 *)(param_2 + 0x228));
  return;
}




/*
 * unwind_res_desc_38: Unwind thunk calling
 * resource_desc_destruct on param_2 + 0x38.
 */
/* unwind_res_desc_38 @ 0x1809feb80 */

void unwind_res_desc_38(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(longlong *)(param_2 + 0x38) + 8);
  return;
}




/*
 * unwind_fun_21ae00_40_p: Unwind thunk calling
 * FUN_18021ae00 on *(param_2 + 0x40).
 */
/* unwind_fun_21ae00_40_p @ 0x1809feb90 */

void unwind_fun_21ae00_40_p(undefined8 param_1,longlong param_2)

{
  FUN_18021ae00(*(undefined8 *)(param_2 + 0x40));
  return;
}




/*
 * unwind_rgl_str_a0_b0: Unwind thunk; if bit 0 of *(param_2 + 0x30)
 * is set, clears it and calls rgl_string_base_dtor on param_2 + 0xa0.
 */
/* unwind_rgl_str_a0_b0 @ 0x1809feba0 */

void unwind_rgl_str_a0_b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0xa0);
  }
  return;
}




/*
 * unwind_rgl_str_a0_b1: Unwind thunk; if bit 1 of *(param_2 + 0x30)
 * is set, clears it and calls rgl_string_base_dtor on param_2 + 0xa0.
 */
/* unwind_rgl_str_a0_b1 @ 0x1809febd0 */

void unwind_rgl_str_a0_b1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0xa0);
  }
  return;
}




/*
 * unwind_fun_1f9630_30: Unwind thunk calling
 * FUN_1801f9630 on param_2 + 0x30.
 */
/* unwind_fun_1f9630_30 @ 0x1809fec00 */

void unwind_fun_1f9630_30(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x30);
  return;
}




/*
 * unwind_res_desc_30: Unwind thunk calling
 * resource_desc_destruct on param_2 + 0x30.
 */
/* unwind_res_desc_30 @ 0x1809fec10 */

void unwind_res_desc_30(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x30);
  return;
}




/*
 * unwind_fun_722f20_90: Unwind thunk calling
 * FUN_180722f20 on param_2 + 0x90.
 */
/* unwind_fun_722f20_90 @ 0x1809fec20 */

void unwind_fun_722f20_90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x90);
  return;
}




/*
 * unwind_fun_722f20_b0: Unwind thunk calling
 * FUN_180722f20 on param_2 + 0xb0.
 */
/* unwind_fun_722f20_b0 @ 0x1809fec30 */

void unwind_fun_722f20_b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xb0);
  return;
}




/*
 * unwind_fun_21fbe0_240: Unwind thunk calling
 * FUN_18021fbe0 on param_2 + 0x240.
 */
/* unwind_fun_21fbe0_240 @ 0x1809fec50 */

void unwind_fun_21fbe0_240(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x240);
  return;
}




/*
 * unwind_fun_737e40_f8: Unwind thunk calling
 * FUN_180737e40 on param_2 + 0xf8.
 */
/* unwind_fun_737e40_f8 @ 0x1809fec60 */

void unwind_fun_737e40_f8(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0xf8);
  return;
}




/*
 * unwind_fun_735ca0_80: Unwind thunk calling
 * FUN_180735ca0 on param_2 + 0x80.
 */
/* unwind_fun_735ca0_80 @ 0x1809fec70 */

void unwind_fun_735ca0_80(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x80);
  return;
}




/*
 * unwind_lock_release_110: Unwind thunk calling
 * lock_guard_release_exclusive on param_2 + 0x110.
 */
/* unwind_lock_release_110 @ 0x1809fec80 */

void unwind_lock_release_110(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x110);
  return;
}




/*
 * unwind_lock_release_120: Unwind thunk calling
 * lock_guard_release_exclusive on param_2 + 0x120.
 */
/* unwind_lock_release_120 @ 0x1809fec90 */

void unwind_lock_release_120(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x120);
  return;
}




/*
 * unwind_lock_release_130: Unwind thunk calling
 * lock_guard_release_exclusive on param_2 + 0x130.
 */
/* unwind_lock_release_130 @ 0x1809feca0 */

void unwind_lock_release_130(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x130);
  return;
}




/*
 * unwind_lock_release_140: Unwind thunk calling
 * lock_guard_release_exclusive on param_2 + 0x140.
 */
/* unwind_lock_release_140 @ 0x1809fecb0 */

void unwind_lock_release_140(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x140);
  return;
}




/*
 * unwind_fun_737e40_e0: Unwind thunk calling
 * FUN_180737e40 on param_2 + 0xe0.
 */
/* unwind_fun_737e40_e0 @ 0x1809fecc0 */

void unwind_fun_737e40_e0(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0xe0);
  return;
}




/*
 * unwind_lock_release_150: Unwind thunk calling
 * lock_guard_release_exclusive on param_2 + 0x150.
 */
/* unwind_lock_release_150 @ 0x1809fecd0 */

void unwind_lock_release_150(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x150);
  return;
}




/*
 * unwind_fun_108c20_110: Unwind thunk calling
 * FUN_180108c20 on param_2 + 0x110.
 */
/* unwind_fun_108c20_110 @ 0x1809fece0 */

void unwind_fun_108c20_110(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x110);
  return;
}




/*
 * unwind_fun_108c20_120: Unwind thunk calling
 * FUN_180108c20 on param_2 + 0x120.
 */
/* unwind_fun_108c20_120 @ 0x1809fecf0 */

void unwind_fun_108c20_120(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x120);
  return;
}




/*
 * unwind_fun_108c20_130: Unwind thunk calling
 * FUN_180108c20 on param_2 + 0x130.
 */
/* unwind_fun_108c20_130 @ 0x1809fed00 */

void unwind_fun_108c20_130(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x130);
  return;
}




/*
 * unwind_fun_108c20_140: Unwind thunk calling
 * FUN_180108c20 on param_2 + 0x140.
 */
/* unwind_fun_108c20_140 @ 0x1809fed10 */

void unwind_fun_108c20_140(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x140);
  return;
}




/*
 * unwind_fun_108c20_150: Unwind thunk calling
 * FUN_180108c20 on param_2 + 0x150.
 */
/* unwind_fun_108c20_150 @ 0x1809fed20 */

void unwind_fun_108c20_150(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x150);
  return;
}




/*
 * unwind_fun_20c040_20: Unwind thunk calling
 * FUN_18020c040 on param_2 + 0x20.
 */
/* unwind_fun_20c040_20 @ 0x1809fed30 */

void unwind_fun_20c040_20(undefined8 param_1,longlong param_2)

{
  FUN_18020c040(param_2 + 0x20);
  return;
}




/*
 * unwind_fun_2143f0_20: Unwind thunk calling
 * FUN_1802143f0 on param_2 + 0x20.
 */
/* unwind_fun_2143f0_20 @ 0x1809fed40 */

void unwind_fun_2143f0_20(undefined8 param_1,longlong param_2)

{
  FUN_1802143f0(param_2 + 0x20);
  return;
}




/*
 * unwind_fun_2143f0_40_p: Unwind thunk calling
 * FUN_1802143f0 on *(param_2 + 0x40).
 */
/* unwind_fun_2143f0_40_p @ 0x1809fed50 */

void unwind_fun_2143f0_40_p(undefined8 param_1,longlong param_2)

{
  FUN_1802143f0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/*
 * unwind_fun_4e580_130: Unwind thunk calling
 * FUN_18004e580 on param_2 + 0x130.
 */
/* unwind_fun_4e580_130 @ 0x1809fed60 */

void unwind_fun_4e580_130(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x130);
  return;
}




/*
 * unwind_fun_4e580_f0: Unwind thunk calling
 * FUN_18004e580 on param_2 + 0xf0.
 */
/* unwind_fun_4e580_f0 @ 0x1809fed70 */

void unwind_fun_4e580_f0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0xf0);
  return;
}




/*
 * unwind_vec_release_ptrs_130: Unwind thunk calling
 * vector_release_pointers on param_2 + 0x130.
 */
/* unwind_vec_release_ptrs_130 @ 0x1809fed80 */

void unwind_vec_release_ptrs_130(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x130);
  return;
}




/*
 * unwind_refc_release_98_b0: Unwind thunk; if bit 0 of
 * *(param_2 + 0x20) is set, clears it and calls
 * refcounted_release on param_2 + 0x98.
 */
/* unwind_refc_release_98_b0 @ 0x1809fed90 */

void unwind_refc_release_98_b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x98);
  }
  return;
}




/*
 * unwind_vec_release_ptrs_f0: Unwind thunk calling
 * vector_release_pointers on param_2 + 0xf0.
 */
/* unwind_vec_release_ptrs_f0 @ 0x1809fedc0 */

void unwind_vec_release_ptrs_f0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0xf0);
  return;
}




/*
 * unwind_refc_release_160_b1: Unwind thunk; if bit 1 of
 * *(param_2 + 0x20) is set, clears it and calls
 * refcounted_release on param_2 + 0x160.
 */
/* unwind_refc_release_160_b1 @ 0x1809fedd0 */

void unwind_refc_release_160_b1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x160);
  }
  return;
}




/*
 * unwind_refc_release_38_b2: Unwind thunk; if bit 2 of
 * *(param_2 + 0x20) is set, clears it and calls
 * refcounted_release on param_2 + 0x38.
 */
/* unwind_refc_release_38_b2 @ 0x1809fee00 */

void unwind_refc_release_38_b2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/*
 * unwind_refc_release_38_b3: Unwind thunk; if bit 3 of
 * *(param_2 + 0x20) is set, clears it and calls
 * refcounted_release on param_2 + 0x38.
 */
/* unwind_refc_release_38_b3 @ 0x1809fee30 */

void unwind_refc_release_38_b3(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/*
 * unwind_refc_release_170_b4: Unwind thunk; if bit 4 of
 * *(param_2 + 0x20) is set, clears it and calls
 * refcounted_release on param_2 + 0x170.
 */
/* unwind_refc_release_170_b4 @ 0x1809fee60 */

void unwind_refc_release_170_b4(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    refcounted_release(param_2 + 0x170);
  }
  return;
}




/*
 * unwind_const_str_f0: Unwind thunk calling
 * const_string_destructor on param_2 + 0xf0.
 */
/* unwind_const_str_f0 @ 0x1809fee90 */

void unwind_const_str_f0(undefined8 param_1,longlong param_2)

{
  const_string_destructor(param_2 + 0xf0);
  return;
}




/*
 * unwind_free_nonnull_70: Unwind thunk calling
 * free_if_nonnull on param_2 + 0x70.
 */
/* unwind_free_nonnull_70 @ 0x1809feea0 */

void unwind_free_nonnull_70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x70);
  return;
}




/*
 * unwind_vec_str_f0: Unwind thunk calling
 * vector_string_destroy on param_2 + 0xf0.
 */
/* unwind_vec_str_f0 @ 0x1809feeb0 */

void unwind_vec_str_f0(undefined8 param_1,longlong param_2)

{
  vector_string_destroy(param_2 + 0xf0);
  return;
}




/*
 * unwind_fun_acd0_70: Unwind thunk calling
 * FUN_18004acd0 on param_2 + 0x70.
 */
/* unwind_fun_acd0_70 @ 0x1809feec0 */

void unwind_fun_acd0_70(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x70);
  return;
}




/*
 * unwind_varstr_60_b0: Unwind thunk; if bit 0 of
 * *(param_2 + 0x20) is set, clears it and calls
 * varstring_destroy on param_2 + 0x60.
 */
/* unwind_varstr_60_b0 @ 0x1809feed0 */

void unwind_varstr_60_b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    varstring_destroy(param_2 + 0x60);
  }
  return;
}




/*
 * unwind_refc_release_b8_b1: Unwind thunk; if bit 1 of
 * *(param_2 + 0x20) is set, clears it and calls
 * refcounted_release on param_2 + 0xb8.
 */
/* unwind_refc_release_b8_b1 @ 0x1809fef00 */

void unwind_refc_release_b8_b1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0xb8);
  }
  return;
}




/*
 * unwind_refc_release_b8_b2: Unwind thunk; if bit 2 of
 * *(param_2 + 0x20) is set, clears it and calls
 * refcounted_release on param_2 + 0xb8.
 */
/* unwind_refc_release_b8_b2 @ 0x1809fef30 */

void unwind_refc_release_b8_b2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    refcounted_release(param_2 + 0xb8);
  }
  return;
}




/*
 * unwind_free_nonnull_168: Unwind thunk calling
 * free_if_nonnull on param_2 + 0x168.
 */
/* unwind_free_nonnull_168 @ 0x1809fef60 */

void unwind_free_nonnull_168(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x168);
  return;
}




/*
 * unwind_free_nonnull_280: Unwind thunk calling
 * free_if_nonnull on param_2 + 0x280.
 */
/* unwind_free_nonnull_280 @ 0x1809fef70 */

void unwind_free_nonnull_280(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x280);
  return;
}




/*
 * unwind_rgl_str_538: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x538.
 */
/* unwind_rgl_str_538 @ 0x1809fef80 */

void unwind_rgl_str_538(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x538);
  return;
}




/*
 * unwind_rgl_str_5a8: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x5a8.
 */
/* unwind_rgl_str_5a8 @ 0x1809fef90 */

void unwind_rgl_str_5a8(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x5a8);
  return;
}




/*
 * unwind_rgl_str_618: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x618.
 */
/* unwind_rgl_str_618 @ 0x1809fefa0 */

void unwind_rgl_str_618(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x618);
  return;
}




/*
 * unwind_rgl_str_d70: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xd70.
 */
/* unwind_rgl_str_d70 @ 0x1809fefb0 */

void unwind_rgl_str_d70(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xd70);
  return;
}




/*
 * unwind_rgl_str_a70: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xa70.
 */
/* unwind_rgl_str_a70 @ 0x1809fefc0 */

void unwind_rgl_str_a70(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xa70);
  return;
}




/*
 * unwind_rgl_str_ad0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xad0.
 */
/* unwind_rgl_str_ad0 @ 0x1809fefd0 */

void unwind_rgl_str_ad0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xad0);
  return;
}




/*
 * unwind_rgl_str_b30: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xb30.
 */
/* unwind_rgl_str_b30 @ 0x1809fefe0 */

void unwind_rgl_str_b30(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xb30);
  return;
}




/*
 * unwind_rgl_str_b90: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xb90.
 */
/* unwind_rgl_str_b90 @ 0x1809feff0 */

void unwind_rgl_str_b90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xb90);
  return;
}




/*
 * unwind_rgl_str_bf0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xbf0.
 */
/* unwind_rgl_str_bf0 @ 0x1809ff000 */

void unwind_rgl_str_bf0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xbf0);
  return;
}




/*
 * unwind_rgl_str_c50: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xc50.
 */
/* unwind_rgl_str_c50 @ 0x1809ff010 */

void unwind_rgl_str_c50(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xc50);
  return;
}




/*
 * unwind_rgl_str_cb0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xcb0.
 */
/* unwind_rgl_str_cb0 @ 0x1809ff020 */

void unwind_rgl_str_cb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xcb0);
  return;
}




/*
 * unwind_rgl_str_d10: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xd10.
 */
/* unwind_rgl_str_d10 @ 0x1809ff030 */

void unwind_rgl_str_d10(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xd10);
  return;
}




/*
 * unwind_rgl_str_1070: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x1070.
 */
/* unwind_rgl_str_1070 @ 0x1809ff040 */

void unwind_rgl_str_1070(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1070);
  return;
}




/*
 * unwind_rgl_str_dd0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xdd0.
 */
/* unwind_rgl_str_dd0 @ 0x1809ff050 */

void unwind_rgl_str_dd0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xdd0);
  return;
}




/*
 * unwind_rgl_str_e30: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xe30.
 */
/* unwind_rgl_str_e30 @ 0x1809ff060 */

void unwind_rgl_str_e30(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xe30);
  return;
}




/*
 * unwind_rgl_str_e90: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xe90.
 */
/* unwind_rgl_str_e90 @ 0x1809ff070 */

void unwind_rgl_str_e90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xe90);
  return;
}




/*
 * unwind_rgl_str_ef0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xef0.
 */
/* unwind_rgl_str_ef0 @ 0x1809ff080 */

void unwind_rgl_str_ef0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xef0);
  return;
}




/*
 * unwind_rgl_str_f50: Unwind thunk calling rgl_string_base_dtor
* on param_2 + 0xf50.
 */
/* unwind_rgl_str_f50 @ 0x1809ff090 */

void unwind_rgl_str_f50(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xf50);
  return;
}




/*
 * unwind_rgl_str_fb0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0xfb0.
 */
/* unwind_rgl_str_fb0 @ 0x1809ff0a0 */

void unwind_rgl_str_fb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xfb0);
  return;
}




/*
 * unwind_rgl_str_1010: Unwind thunk calling rgl_string_base_dtor
* on param_2 + 0x1010.
 */
/* unwind_rgl_str_1010 @ 0x1809ff0b0 */

void unwind_rgl_str_1010(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1010);
  return;
}




/*
 * unwind_rgl_str_1370: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x1370.
 */
/* unwind_rgl_str_1370 @ 0x1809ff0c0 */

void unwind_rgl_str_1370(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1370);
  return;
}




/*
 * unwind_rgl_str_10d0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x10d0.
 */
/* unwind_rgl_str_10d0 @ 0x1809ff0d0 */

void unwind_rgl_str_10d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x10d0);
  return;
}




/*
 * unwind_rgl_str_1130: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x1130.
 */
/* unwind_rgl_str_1130 @ 0x1809ff0e0 */

void unwind_rgl_str_1130(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1130);
  return;
}




/*
 * unwind_rgl_str_1190: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x1190.
 */
/* unwind_rgl_str_1190 @ 0x1809ff0f0 */

void unwind_rgl_str_1190(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1190);
  return;
}




/*
 * unwind_rgl_str_11f0: Unwind thunk calling rgl_string_base_dtor
 * on param_2 + 0x11f0.
 */
/* unwind_rgl_str_11f0 @ 0x1809ff100 */

void unwind_rgl_str_11f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x11f0);
  return;
}




/*
 * unwind_rgl_str_1250: Unwind thunk callingrgl_string_base_dtor
* on param_2 + 0x1250.
 */
/* unwind_rgl_str_1250 @ 0x1809ff110 */

void unwind_rgl_str_1250(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1250);
  return;
}




/*
 * unwind_rgl_str_12b0: Unwind thunk callingrgl_string_base_dtor
* on param_2 + 0x12b0.
 */
/* unwind_rgl_str_12b0 @ 0x1809ff120 */

void unwind_rgl_str_12b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x12b0);
  return;
}




/*
 * unwind_rgl_str_1310: Unwind thunk callingrgl_string_base_dtor
* on param_2 + 0x1310.
 */
/* unwind_rgl_str_1310 @ 0x1809ff130 */

void unwind_rgl_str_1310(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1310);
  return;
}




/*
 * unwind_fun_acd0_168: Unwind thunk calling
 * FUN_18004acd0 on param_2 + 0x168.
 */
/* unwind_fun_acd0_168 @ 0x1809ff140 */

void unwind_fun_acd0_168(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x168);
  return;
}




/*
 * unwind_refc_release_150_p: Unwind thunk calling
 * refcounted_release on *(param_2 + 0x150).
 */
/* unwind_refc_release_150_p @ 0x1809ff150 */

void unwind_refc_release_150_p(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x150));
  return;
}




/*
 * unwind_res_desc_158_p: Unwind thunk calling
 * resource_desc_destruct on *(param_2 + 0x158).
 */
/* unwind_res_desc_158_p @ 0x1809ff160 */

void unwind_res_desc_158_p(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x158));
  return;
}




/*
 * unwind_refc_release_178_p: Unwind thunk calling
 * refcounted_release on *(param_2 + 0x158) + 0x20.
 */
/* unwind_refc_release_178_p @ 0x1809ff170 */

void unwind_refc_release_178_p(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x158) + 0x20);
  return;
}




/*
 * unwind_fun_722f20_180_p: Unwind thunk calling
 * FUN_180722f20 on *(param_2 + 0x158) + 0x28.
 */
/* unwind_fun_722f20_180_p @ 0x1809ff180 */

void unwind_fun_722f20_180_p(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x158) + 0x28);
  return;
}




/*
 * unwind_refc_release_1b0_p: Unwind thunk calling
 * refcounted_release on *(param_2 + 0x158) + 0x58.
 */
/* unwind_refc_release_1b0_p @ 0x1809ff190 */

void unwind_refc_release_1b0_p(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x158) + 0x58);
  return;
}




/*
 * unwind_arr_del_b8: Unwind thunk calling array_delete_all_thunk
 * on param_2 + 0xb8.
 */
/* unwind_arr_del_b8 @ 0x1809ff1a0 */

void unwind_arr_del_b8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xb8);
  return;
}




/*
 * unwind_free_100: Unwind thunk calling free on param_2 + 0x100.
 */
/* unwind_free_100 @ 0x1809ff1b0 */

void unwind_free_100(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x100));
  return;
}




/*
 * unwind_arr_del_free_b8: Unwind thunk calling
 * array_delete_all_and_free on param_2 + 0xb8.
 */
/* unwind_arr_del_free_b8 @ 0x1809ff1d0 */

void unwind_arr_del_free_b8(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xb8);
  return;
}




/*
 * unwind_fun_71e960_100_p: Unwind thunk calling
 * FUN_18071e960 on *(param_2 + 0x100).
 */
/* unwind_fun_71e960_100_p @ 0x1809ff1e0 */

void unwind_fun_71e960_100_p(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x100));
  return;
}




/*
 * unwind_eh_vec_iter_110: Unwind thunk running eh vector destructor
 * iterator on *(param_2 + 0x100) + 0x10 (elem size 0x70, count 6,
 * dtor FUN_180220450).
 */
/* unwind_eh_vec_iter_110 @ 0x1809ff1f0 */

void unwind_eh_vec_iter_110(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x100) + 0x10),0x70,6,FUN_180220450);
  return;
}




/*
 * unwind_fun_722f20_3b0_p: Unwind thunk calling
 * FUN_180722f20 on *(param_2 + 0x100) + 0x2b0.
 */
/* unwind_fun_722f20_3b0_p @ 0x1809ff230 */

void unwind_fun_722f20_3b0_p(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x100) + 0x2b0);
  return;
}




/*
 * unwind_fun_722f20_3d0_p: Unwind thunk calling
 * FUN_180722f20 on *(param_2 + 0x100) + 0x2d0.
 */
/* unwind_fun_722f20_3d0_p @ 0x1809ff250 */

void unwind_fun_722f20_3d0_p(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x100) + 0x2d0);
  return;
}




/*
 * unwind_arr_del_3f0_p: Unwind thunk calling
 * array_delete_all_thunk on *(param_2 + 0x100) + 0x2f0.
 */
/* unwind_arr_del_3f0_p @ 0x1809ff270 */

void unwind_arr_del_3f0_p(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x100) + 0x2f0);
  return;
}




/*
 * unwind_physx_cb_list_430_p: Unwind thunk calling
 * physx_callback_list_destroy on *(param_2 + 0x100) + 0x330.
 */
/* unwind_physx_cb_list_430_p @ 0x1809ff290 */

void unwind_physx_cb_list_430_p(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x100) + 0x330);
  return;
}




/*
 * unwind_fun_2204e0_470_p: Unwind thunk calling
 * FUN_1802204e0 on *(param_2 + 0x100) + 0x370.
 */
/* unwind_fun_2204e0_470_p @ 0x1809ff2b0 */

void unwind_fun_2204e0_470_p(undefined8 param_1,longlong param_2)

{
  FUN_1802204e0(*(longlong *)(param_2 + 0x100) + 0x370);
  return;
}




/*
 * unwind_fun_71eb80_100_p: Unwind thunk calling
 * FUN_18071eb80 on *(param_2 + 0x100).
 */
/* unwind_fun_71eb80_100_p @ 0x1809ff2d0 */

void unwind_fun_71eb80_100_p(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x100));
  return;
}




/*
 * unwind_arr_del_free_118_p: Unwind thunk calling
 * array_delete_all_and_free on *(param_2 + 0x118).
 */
/* unwind_arr_del_free_118_p @ 0x1809ff2e0 */

void unwind_arr_del_free_118_p(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x118));
  return;
}




/*
 * unwind_fun_d960_120_p: Unwind thunk calling
 * FUN_18004d960 on *(param_2 + 0x120).
 */
/* unwind_fun_d960_120_p @ 0x1809ff2f0 */

void unwind_fun_d960_120_p(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x120));
  return;
}




/*
 * unwind_physx_cb_tree_120_p: Unwind thunk calling
 * physx_callback_tree_destroy on *(param_2 + 0x120).
 */
/* unwind_physx_cb_tree_120_p @ 0x1809ff300 */

void unwind_physx_cb_tree_120_p(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x120));
  return;
}




/*
 * unwind_fun_2204b0_128_p: Unwind thunk calling FUN_1802204b0
 * on *(param_2 + 0x128).
 */
/* unwind_fun_2204b0_128_p @ 0x1809ff310 */

void unwind_fun_2204b0_128_p(undefined8 param_1,longlong param_2)

{
  FUN_1802204b0(*(undefined8 *)(param_2 + 0x128));
  return;
}




/*
 * unwind_fun_220490_128_p: Unwind thunk calling FUN_180220490
 * on *(param_2 + 0x128).
 */
/* unwind_fun_220490_128_p @ 0x1809ff320 */

void unwind_fun_220490_128_p(undefined8 param_1,longlong param_2)

{
  FUN_180220490(*(undefined8 *)(param_2 + 0x128));
  return;
}




/*
 * unwind_fun_d960_a0_p: Unwind thunk calling FUN_18004d960
 * on *(param_2 + 0xa0).
 */
/* unwind_fun_d960_a0_p @ 0x1809ff330 */

void unwind_fun_d960_a0_p(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/*
 * unwind_physx_cb_tree_a0_p: Unwind thunk calling
 * physx_callback_tree_destroy on *(param_2 + 0xa0).
 */
/* unwind_physx_cb_tree_a0_p @ 0x1809ff340 */

void unwind_physx_cb_tree_a0_p(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/*
 * unwind_varstr_78_b0: Unwind thunk conditionally calling
 * varstring_destroy on param_2 + 0x78 when bit 0 of
 * *(param_2 + 0x70) is set.
 */
/* unwind_varstr_78_b0 @ 0x1809ff350 */

void unwind_varstr_78_b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    varstring_destroy(param_2 + 0x78);
  }
  return;
}




/*
 * unwind_tree_del3_48_p: Unwind thunk calling tree_delete_wrapper_3
 * on *(param_2 + 0x40) + 0x8 (effective offset 0x48).
 */
/* unwind_tree_del3_48_p @ 0x1809ff380 */

void unwind_tree_del3_48_p(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/*
 * unwind_fun_4ba80_78_p: Unwind thunk calling FUN_18004ba80
 * on *(param_2 + 0x40) + 0x38 (effective offset 0x78).
 */
/* unwind_fun_4ba80_78_p @ 0x1809ff390 */

void unwind_fun_4ba80_78_p(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x38);
  return;
}




/*
 * unwind_fun_4ba80_c8_p: Unwind thunk calling FUN_18004ba80
 * on *(param_2 + 0x40) + 0x88 (effective offset 0xc8).
 */
/* unwind_fun_4ba80_c8_p @ 0x1809ff3a0 */

void unwind_fun_4ba80_c8_p(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x88);
  return;
}




/*
 * unwind_fun_4e580_118_p: Unwind thunk calling FUN_18004e580
 * on *(param_2 + 0x40) + 0xd8 (effective offset 0x118).
 */
/* unwind_fun_4e580_118_p @ 0x1809ff3c0 */

void unwind_fun_4e580_118_p(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0xd8);
  return;
}




/*
 * unwind_fun_4ba80_138_p: Unwind thunk calling FUN_18004ba80
 * on *(param_2 + 0x40) + 0xf8 (effective offset 0x138).
 */
/* unwind_fun_4ba80_138_p @ 0x1809ff3e0 */

void unwind_fun_4ba80_138_p(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0xf8);
  return;
}




/*
 * unwind_fun_21f4c0_188_p: Unwind thunk calling FUN_18021f4c0
 * on *(param_2 + 0x40) + 0x148 (effective offset 0x188).
 */
/* unwind_fun_21f4c0_188_p @ 0x1809ff400 */

void unwind_fun_21f4c0_188_p(undefined8 param_1,longlong param_2)

{
  FUN_18021f4c0(*(longlong *)(param_2 + 0x40) + 0x148);
  return;
}




/*
 * unwind_fun_21f4a0_48_p: Unwind thunk calling FUN_18021f4a0
 * on *(param_2 + 0x48).
 */
/* unwind_fun_21f4a0_48_p @ 0x1809ff420 */

void unwind_fun_21f4a0_48_p(undefined8 param_1,longlong param_2)

{
  FUN_18021f4a0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/*
 * unwind_fun_21f390_48_p: Unwind thunk calling FUN_18021f390
 * on *(param_2 + 0x48).
 */
/* unwind_fun_21f390_48_p @ 0x1809ff430 */

void unwind_fun_21f390_48_p(undefined8 param_1,longlong param_2)

{
  FUN_18021f390(*(undefined8 *)(param_2 + 0x48));
  return;
}




/*
 * unwind_eh_vec_iter_90: Unwind thunk running eh vector destructor
 * iterator on *(param_2 + 0x80) + 0x10 (effective offset 0x90,
 * elem size 0x70, count 6, dtor FUN_180220450).
 */
/* unwind_eh_vec_iter_90 @ 0x1809ff440 */

void unwind_eh_vec_iter_90(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0x10),0x70,6,FUN_180220450);
  return;
}




/*
 * unwind_fun_722f20_330_p: Unwind thunk calling FUN_180722f20
 * on *(param_2 + 0x80) + 0x2b0 (effective offset 0x330).
 */
/* unwind_fun_722f20_330_p @ 0x1809ff480 */

void unwind_fun_722f20_330_p(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0x2b0);
  return;
}




/*
 * unwind_fun_722f20_350_p: Unwind thunk calling FUN_180722f20
 * on *(param_2 + 0x80) + 0x2d0 (effective offset 0x350).
 */
/* unwind_fun_722f20_350_p @ 0x1809ff4a0 */

void unwind_fun_722f20_350_p(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0x2d0);
  return;
}




/*
 * unwind_arr_del_370_p: Unwind thunk calling array_delete_all_thunk
 * on *(param_2 + 0x80) + 0x2f0 (effective offset 0x370).
 */
/* unwind_arr_del_370_p @ 0x1809ff4c0 */

void unwind_arr_del_370_p(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x80) + 0x2f0);
  return;
}




/*
 * unwind_physx_cb_list_3b0_p: Unwind thunk calling
 * physx_callback_list_destroy on *(param_2 + 0x80) + 0x330
 * (effective offset 0x3b0).
 */
/* unwind_physx_cb_list_3b0_p @ 0x1809ff4e0 */

void unwind_physx_cb_list_3b0_p(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x80) + 0x330);
  return;
}




/*
 * unwind_fun_2204e0_3f0_p: Unwind thunk calling FUN_1802204e0
 * on *(param_2 + 0x80) + 0x370 (effective offset 0x3f0).
 */
/* unwind_fun_2204e0_3f0_p @ 0x1809ff500 */

void unwind_fun_2204e0_3f0_p(undefined8 param_1,longlong param_2)

{
  FUN_1802204e0(*(longlong *)(param_2 + 0x80) + 0x370);
  return;
}




/*
 * unwind_rgl_str_c8_p: Unwind thunk calling rgl_string_base_dtor
 * on *(param_2 + 0x88) + 0x40 (effective offset 0xc8).
 */
/* unwind_rgl_str_c8_p @ 0x1809ff520 */

void unwind_rgl_str_c8_p(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x88) + 0x40);
  return;
}




/*
 * unwind_mutex_destroy_90_p: Unwind thunk calling mutex_destroy
 * on *(param_2 + 0x90).
 */
/* unwind_mutex_destroy_90_p @ 0x1809ff530 */

void unwind_mutex_destroy_90_p(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x90));
  return;
}




/*
 * unwind_fun_4c4b0_90_p: Unwind thunk calling FUN_18004c4b0
 * on *(param_2 + 0x90).
 */
/* unwind_fun_4c4b0_90_p @ 0x1809ff540 */

void unwind_fun_4c4b0_90_p(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x90));
  return;
}




/*
 * unwind_fun_2204b0_88_p: Unwind thunk calling FUN_1802204b0
 * on *(param_2 + 0x88).
 */
/* unwind_fun_2204b0_88_p @ 0x1809ff550 */

void unwind_fun_2204b0_88_p(undefined8 param_1,longlong param_2)

{
  FUN_1802204b0(*(undefined8 *)(param_2 + 0x88));
  return;
}




/*
 * unwind_fun_220490_88_p: Unwind thunk calling FUN_180220490
 * on *(param_2 + 0x88).
 */
/* unwind_fun_220490_88_p @ 0x1809ff560 */

void unwind_fun_220490_88_p(undefined8 param_1,longlong param_2)

{
  FUN_180220490(*(undefined8 *)(param_2 + 0x88));
  return;
}




/*
 * unwind_fun_722f20_338: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x338.
 */
/* unwind_fun_722f20_338 @ 0x1809ff570 */

void unwind_fun_722f20_338(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x338);
  return;
}




/*
 * unwind_arr_del_230: Unwind thunk calling array_delete_all_thunk
 * on param_2 + 0x230.
 */
/* unwind_arr_del_230 @ 0x1809ff580 */

void unwind_arr_del_230(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x230);
  return;
}




/*
 * unwind_fun_4ba80_670: Unwind thunk calling FUN_18004ba80
 * on param_2 + 0x670.
 */
/* unwind_fun_4ba80_670 @ 0x1809ff590 */

void unwind_fun_4ba80_670(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(param_2 + 0x670);
  return;
}




/*
 * unwind_fun_722f20_250: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x250.
 */
/* unwind_fun_722f20_250 @ 0x1809ff5a0 */

void unwind_fun_722f20_250(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x250);
  return;
}




/*
 * unwind_fun_722f20_270: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x270.
 */
/* unwind_fun_722f20_270 @ 0x1809ff5b0 */

void unwind_fun_722f20_270(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x270);
  return;
}




/*
 * unwind_fun_213970_1c0: Unwind thunk calling FUN_180213970
 * on param_2 + 0x1c0.
 */
/* unwind_fun_213970_1c0 @ 0x1809ff5c0 */

void unwind_fun_213970_1c0(undefined8 param_1,longlong param_2)

{
  FUN_180213970(param_2 + 0x1c0);
  return;
}




/*
 * unwind_arr_del_318: Unwind thunk calling array_delete_all_thunk
 * on param_2 + 0x318.
 */
/* unwind_arr_del_318 @ 0x1809ff5d0 */

void unwind_arr_del_318(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x318);
  return;
}




/*
 * unwind_fun_722f20_3b0: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x3b0.
 */
/* unwind_fun_722f20_3b0 @ 0x1809ff5e0 */

void unwind_fun_722f20_3b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x3b0);
  return;
}




/*
 * unwind_mutex_unlock_4c8: Unwind thunk calling
 * mutex_unlock_checked on param_2 + 0x4c8.
 */
/* unwind_mutex_unlock_4c8 @ 0x1809ff5f0 */

void unwind_mutex_unlock_4c8(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x4c8);
  return;
}




/*
 * unwind_str_list_member_158: Unwind thunk calling
 * string_list_member_destructor_3 on param_2 + 0x158.
 */
/* unwind_str_list_member_158 @ 0x1809ff600 */

void unwind_str_list_member_158(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_3(param_2 + 0x158);
  return;
}




/*
 * unwind_fun_722f20_1f0: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x1f0.
 */
/* unwind_fun_722f20_1f0 @ 0x1809ff610 */

void unwind_fun_722f20_1f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1f0);
  return;
}




/*
 * unwind_fun_722f20_2b0: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x2b0.
 */
/* unwind_fun_722f20_2b0 @ 0x1809ff620 */

void unwind_fun_722f20_2b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2b0);
  return;
}




/*
 * unwind_output_text_str_580: Unwind thunk calling
 * output_text_stream_destruct on param_2 + 0x580.
 */
/* unwind_output_text_str_580 @ 0x1809ff630 */

void unwind_output_text_str_580(undefined8 param_1,longlong param_2)

{
  output_text_stream_destruct(param_2 + 0x580);
  return;
}




/*
 * unwind_fun_722f20_2d8: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x2d8.
 */
/* unwind_fun_722f20_2d8 @ 0x1809ff640 */

void unwind_fun_722f20_2d8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2d8);
  return;
}




/*
 * unwind_fun_722f20_210: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x210.
 */
/* unwind_fun_722f20_210 @ 0x1809ff650 */

void unwind_fun_722f20_210(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x210);
  return;
}




/*
 * unwind_fun_735ca0_38: Unwind thunk calling FUN_180735ca0
 * on param_2 + 0x38.
 */
/* unwind_fun_735ca0_38 @ 0x1809ff660 */

void unwind_fun_735ca0_38(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x38);
  return;
}




/*
 * unwind_fun_737e40_2a0: Unwind thunk calling FUN_180737e40
 * on param_2 + 0x2a0.
 */
/* unwind_fun_737e40_2a0 @ 0x1809ff670 */

void unwind_fun_737e40_2a0(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0x2a0);
  return;
}




/*
 * unwind_fun_722f20_3d0: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x3d0.
 */
/* unwind_fun_722f20_3d0 @ 0x1809ff680 */

void unwind_fun_722f20_3d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x3d0);
  return;
}




/*
 * unwind_fun_722f20_410: Unwind thunk calling FUN_180722f20
 * on param_2 + 0x410.
 */
/* unwind_fun_722f20_410 @ 0x1809ff690 */

void unwind_fun_722f20_410(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x410);
  return;
}




/*
 * unwind_fun_722f20_88_b0: Unwind thunk conditionally calling
 * FUN_180722f20 on param_2 + 0x88 when bit 0 of
 * *(param_2 + 0x58) is set.
 */
/* unwind_fun_722f20_88_b0 @ 0x1809ff6a0 */

void unwind_fun_722f20_88_b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x88);
  }
  return;
}




/*
 * unwind_arr_del_free_230: Unwind thunk calling
 * array_delete_all_and_free on param_2 + 0x230.
 */
/* unwind_arr_del_free_230 @ 0x1809ff6d0 */

void unwind_arr_del_free_230(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x230);
  return;
}




/*
 * unwind_mutex_destroy_670: Unwind thunk calling mutex_destroy
 * on param_2 + 0x670.
 */
/* unwind_mutex_destroy_670 @ 0x1809ff6e0 */

void unwind_mutex_destroy_670(undefined8 param_1,longlong param_2)

{
  mutex_destroy(param_2 + 0x670);
  return;
}




/*
 * unwind_fun_4c4b0_670: Unwind thunk calling FUN_18004c4b0
 * on param_2 + 0x670.
 */
/* unwind_fun_4c4b0_670 @ 0x1809ff6f0 */

void unwind_fun_4c4b0_670(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(param_2 + 0x670);
  return;
}




/*
 * unwind_fun_2139a0_1c0: Unwind thunk calling FUN_1802139a0
 * on param_2 + 0x1c0.
 */
/* unwind_fun_2139a0_1c0 @ 0x1809ff700 */

void unwind_fun_2139a0_1c0(undefined8 param_1,longlong param_2)

{
  FUN_1802139a0(param_2 + 0x1c0);
  return;
}




/*
 * unwind_fun_21b500_1c0: Unwind thunk calling FUN_18021b500
 * on param_2 + 0x1c0.
 */
/* unwind_fun_21b500_1c0 @ 0x1809ff710 */

void unwind_fun_21b500_1c0(undefined8 param_1,longlong param_2)

{
  FUN_18021b500(param_2 + 0x1c0);
  return;
}




/*
 * unwind_arr_del_free_318: Unwind thunk calling
 * array_delete_all_and_free on param_2 + 0x318.
 */
/* unwind_arr_del_free_318 @ 0x1809ff720 */

void unwind_arr_del_free_318(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x318);
  return;
}




/*
 * unwind_str_base_vtab_3b0: Unwind thunk calling
 * string_base_set_vtable on param_2 + 0x3b0.
 */
/* unwind_str_base_vtab_3b0 @ 0x1809ff730 */

void unwind_str_base_vtab_3b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x3b0);
  return;
}




/*
 * unwind_eh_vec_iter_c0: Unwind thunk running eh vector destructor
 * iterator on *(param_2 + 0xb0) + 0x10 (effective offset 0xc0,
 * elem size 0x70, count 6, dtor FUN_180220450).
 */
/* unwind_eh_vec_iter_c0 @ 0x1809ff740 */

void unwind_eh_vec_iter_c0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xb0) + 0x10),0x70,6,FUN_180220450);
  return;
}




/*
 * unwind_fun_722f20_360_p: Unwind thunk calling FUN_180722f20
 * on *(param_2 + 0xb0) + 0x2b0 (effective offset 0x360).
 */
/* unwind_fun_722f20_360_p @ 0x1809ff780 */

void unwind_fun_722f20_360_p(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xb0) + 0x2b0);
  return;
}




/*
 * unwind_fun_722f20_380_p: Unwind thunk calling FUN_180722f20
 * on *(param_2 + 0xb0) + 0x2d0 (effective offset 0x380).
 */
/* unwind_fun_722f20_380_p @ 0x1809ff7a0 */

void unwind_fun_722f20_380_p(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xb0) + 0x2d0);
  return;
}




/*
 * unwind_arr_del_3a0_p: Unwind thunk calling array_delete_all_thunk
 * on *(param_2 + 0xb0) + 0x2f0 (effective offset 0x3a0).
 */
/* unwind_arr_del_3a0_p @ 0x1809ff7c0 */

void unwind_arr_del_3a0_p(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0xb0) + 0x2f0);
  return;
}




/*
 * unwind_physx_cb_list_3e0_p: Unwind thunk calling
 * physx_callback_list_destroy on *(param_2 + 0xb0) + 0x330
 * (effective offset 0x3e0).
 */
/* unwind_physx_cb_list_3e0_p @ 0x1809ff7e0 */

void unwind_physx_cb_list_3e0_p(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0xb0) + 0x330);
  return;
}




/*
 * unwind_fun_2204e0_420_p: Unwind thunk calling FUN_1802204e0
 * on *(param_2 + 0xb0) + 0x370 (effective offset 0x420).
 */
/* unwind_fun_2204e0_420_p @ 0x1809ff800 */

void unwind_fun_2204e0_420_p(undefined8 param_1,longlong param_2)

{
  FUN_1802204e0(*(longlong *)(param_2 + 0xb0) + 0x370);
  return;
}




/*
 * unwind_str_base_vtab_4a0_p: Unwind thunk calling
 * string_base_set_vtable on *(param_2 + 0x4a0).
 */
/* unwind_str_base_vtab_4a0_p @ 0x1809ff820 */

void unwind_str_base_vtab_4a0_p(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x4a0));
  return;
}




/*
 * unwind_str_base_vtab_4a8_p: Unwind thunk calling
 * string_base_set_vtable on *(param_2 + 0x4a8).
 */
/* unwind_str_base_vtab_4a8_p @ 0x1809ff830 */

void unwind_str_base_vtab_4a8_p(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x4a8));
  return;
}




/*
 * unwind_arr_del_free_4b0_p: Unwind thunk calling
 * array_delete_all_and_free on *(param_2 + 0x4b0).
 */
/* unwind_arr_del_free_4b0_p @ 0x1809ff840 */

void unwind_arr_del_free_4b0_p(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x4b0));
  return;
}




/*
 * unwind_alloc_free_4b0_p: Unwind thunk calling
 * engine_allocator_free on *(param_2 + 0x4b0).
 */
/* unwind_alloc_free_4b0_p @ 0x1809ff850 */

void unwind_alloc_free_4b0_p(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x4b0));
  return;
}




/*
 * unwind_fun_d960_4b8_p: Unwind thunk calling FUN_18004d960
 * on *(param_2 + 0x4b8).
 */
/* unwind_fun_d960_4b8_p @ 0x1809ff860 */

void unwind_fun_d960_4b8_p(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x4b8));
  return;
}




/*
 * unwind_physx_cb_tree_4b8_p: Unwind thunk calling
 * physx_callback_tree_destroy on *(param_2 + 0x4b8).
 */
/* unwind_physx_cb_tree_4b8_p @ 0x1809ff870 */

void unwind_physx_cb_tree_4b8_p(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x4b8));
  return;
}




/*
 * unwind_fun_2204b0_4c0_p: Unwind thunk calling FUN_1802204b0
 * on *(param_2 + 0x4c0).
 */
/* unwind_fun_2204b0_4c0_p @ 0x1809ff880 */

void unwind_fun_2204b0_4c0_p(undefined8 param_1,longlong param_2)

{
  FUN_1802204b0(*(undefined8 *)(param_2 + 0x4c0));
  return;
}




/*
 * unwind_fun_220490_4c0_p: Unwind thunk calling FUN_180220490
 * on *(param_2 + 0x4c0).
 */
/* unwind_fun_220490_4c0_p @ 0x1809ff890 */

void unwind_fun_220490_4c0_p(undefined8 param_1,longlong param_2)

{
  FUN_180220490(*(undefined8 *)(param_2 + 0x4c0));
  return;
}




/*
 * unwind_refc_release_358: Unwind thunk calling refcounted_release
 * on param_2 + 0x358.
 */
/* unwind_refc_release_358 @ 0x1809ff8a0 */

void unwind_refc_release_358(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x358);
  return;
}



