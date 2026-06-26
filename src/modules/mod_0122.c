/*
 * Module: mod_0122
 * Purpose: C++ exception unwinding helper thunks registered in the SEH/xdata
 *          unwind table. Each function destroys one specific object or member
 *          when an exception propagates through its registering scope.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          These are __CxxFrameHandler-based unwind helpers where param_2 is
 *          the frame pointer; each thunk reads a field from the frame and
 *          invokes the matching destructor, release, free, or clear routine.
 *          Callees cover refcounted_release, rgl_string_base_dtor,
 *          config_field_destructor, hashtable_destroy, varstring_array6_dtor,
 *          mutex/condvar teardown, PhysX callback cleanup, anim memory manager,
 *          option-file field destructors, and several internal FUN_ helpers
 *          whose names Ghidra could not recover.
 *          Also contains Catch_* helpers that perform cleanup then re-throw
 *          via _CxxThrowException.
 * Notes: Functions are listed in ascending address order. Naming convention:
 *        unwind_<action>_<type>_<offset> where offset identifies the frame
 *        field (param_2 offset, and member sub-offset when indirect).
 */
#include "../TaleWorlds.Native.h"

/* Destroy varstring array6 sub-object at *(frame+0x80)+0x560 during stack unwinding. */

void unwind_dtor_varstrarr6_80_560(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x560);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x620 during stack unwinding. */

void unwind_dtor_varstrarr6_80_620(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x620);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x6e0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_6e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x6e0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x7a0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_7a0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x7a0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x860 during stack unwinding. */

void unwind_dtor_varstrarr6_80_860(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x860);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x920 during stack unwinding. */

void unwind_dtor_varstrarr6_80_920(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x920);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x9e0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_9e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x9e0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0xaa0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_aa0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0xaa0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0xb60 during stack unwinding. */

void unwind_dtor_varstrarr6_80_b60(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0xb60);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0xc20 during stack unwinding. */

void unwind_dtor_varstrarr6_80_c20(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0xc20);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0xce0 during stack unwinding. */

void unwind_dtor_cfgfld_80_ce0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xce0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0xd50 during stack unwinding. */

void unwind_dtor_cfgfld_80_d50(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xd50);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0xdc0 during stack unwinding. */

void unwind_dtor_cfgfld_80_dc0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xdc0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0xe30 during stack unwinding. */

void unwind_dtor_varstrarr6_80_e30(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0xe30);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0xef0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_ef0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0xef0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0xfb0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_fb0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0xfb0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x1070 during stack unwinding. */

void unwind_dtor_cfgfld_80_1070(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1070);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x10e0 during stack unwinding. */

void unwind_dtor_cfgfld_80_10e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x10e0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x1150 during stack unwinding. */

void unwind_dtor_cfgfld_80_1150(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1150);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x11c0 during stack unwinding. */

void unwind_dtor_cfgfld_80_11c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x11c0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x1230 during stack unwinding. */

void unwind_dtor_cfgfld_80_1230(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1230);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x12a0 during stack unwinding. */

void unwind_dtor_cfgfld_80_12a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x12a0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x1310 during stack unwinding. */

void unwind_dtor_cfgfld_80_1310(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1310);
  return;
}




/* Delete all array elements at *(frame+0x80)+0x1380 during stack unwinding. */

void unwind_delarr_80_1380(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x80) + 0x1380);
  return;
}




/* Delete all array elements at *(frame+0x80)+0x13a0 during stack unwinding. */

void unwind_delarr_80_13a0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x80) + 0x13a0);
  return;
}




/* Delete all array elements and free at frame offset 0x88 during stack unwinding. */

void unwind_delarrfree_88(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* EH vector destructor iterator at frame offset 0x50 during stack unwinding. */

void unwind_ehvecdtor_50(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x50),0x20,0x400,free_if_nonnull);
  return;
}




/* EH vector destructor iterator at *(frame+0x50)+0x8000 during stack unwinding. */

void unwind_ehvecdtor_50_8000(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x8000),0x20,0x400,free_if_nonnull);
  return;
}




/* Free if non-null at *(frame+0x50)+0x10400 during stack unwinding. */

void unwind_free_50_10400(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x10400);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x40)+0x28 during stack unwinding. */

void unwind_invoke_del_b_40_28(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Invoke config field deleter at frame offset 0x50 during stack unwinding. */

void unwind_invoke_del_50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Invoke config field deleter (variant b) at frame offset 0x58 during stack unwinding. */

void unwind_invoke_del_b_58(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x50)+0x28 during stack unwinding. */

void unwind_invoke_del_b_50_28(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x28);
  return;
}




/* Destroy sub-object at *(frame+0x40)+0x18 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_40_18(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/* Destroy sub-object at *(frame+0x60)+0x18 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_60_18(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x18);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x40)+0xc8 during stack unwinding. */

void unwind_invoke_del_b_40_c8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 200);
  return;
}




/* Invoke config field deleter (variant b) at frame offset 0x68 during stack unwinding. */

void unwind_invoke_del_b_68(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x60)+0xc8 during stack unwinding. */

void unwind_invoke_del_b_60_c8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 200);
  return;
}




/* Invoke config field deleter at frame offset 0x70 during stack unwinding. */

void unwind_invoke_del_70(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Invoke config field deleter at frame offset 0x68 during stack unwinding. */

void unwind_invoke_del_68(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Destroy mutex and condvar at frame offset 0x70 during stack unwinding. */

void unwind_destroy_mtxcv_70(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(param_2 + 0x70);
  return;
}




/* Invoke config field deleter (variant b) at frame offset 0x20 during stack unwinding. */

void unwind_invoke_del_b_20(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Destroy object at frame offset 0x70 via FUN_18004ba40 during stack unwinding. */

void unwind_dtor_fun_70_a(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(param_2 + 0x70);
  return;
}




/* Destroy object at frame offset 0xb8 via FUN_18004ba80 during stack unwinding. */

void unwind_dtor_fun_b8(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(param_2 + 0xb8);
  return;
}




/* Destroy condvar stored at frame offset 0x20 during stack unwinding. */

void unwind_destroy_cv_20(undefined8 param_1,longlong param_2)

{
  condvar_destroy(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Destroy mutex stored at frame offset 0x20 during stack unwinding. */

void unwind_destroy_mtx_20(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Destroy object at frame offset 0x20 via FUN_18004c4b0 during stack unwinding. */

void unwind_dtor_fun2_20(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Invoke config field deleter at frame offset 0x20 during stack unwinding. */

void unwind_invoke_del_20(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Destroy sub-object at *(frame+0x80)+0x8 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_80_8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 8);
  return;
}




/* Set string base vtable at frame offset 0x60 during stack unwinding. */

void unwind_setvtab_str_60(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Set string base vtable at frame offset 0x88 during stack unwinding. */

void unwind_setvtab_str_88(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Destroy var string pair at *(frame+0x60)+0x20 during stack unwinding. */

void unwind_destroy_strpair_60_20(undefined8 param_1,longlong param_2)

{
  var_string_pair_destroy(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Destroy sub-object at *(frame+0x60)+0x20 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_60_20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Conditionally destroy var string pair at frame offset 0x30 (bit 0 of 0x20 flag) during stack unwinding. */

void unwind_destroy_strpair_30_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    var_string_pair_destroy(param_2 + 0x30);
  }
  return;
}




/* Destroy object at frame offset 0x50 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_50_direct(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x50);
  return;
}




/* Destroy sub-object at *(frame+0x40)+0x28 via FUN_180049f00 during stack unwinding. */

void unwind_dtor_fun3_40_28(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Destroy rgl string base at frame offset 0x50 during stack unwinding. */

void unwind_dtor_str_50(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Set concurrent unwaitable task vtables at frame offset 0x20 during stack unwinding. */

void unwind_setvtab_task_20(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Destroy sub-object at *(frame+0x20)+0x28 via FUN_180049f00 during stack unwinding. */

void unwind_dtor_fun3_20_28(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x20) + 0x28);
  return;
}




/* Destroy rgl string base at frame offset 0x28 during stack unwinding. */

void unwind_dtor_str_28(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unlock mutex at frame offset 0x58 during stack unwinding. */

void unwind_unlock_mtx_58(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x58);
  return;
}




/* Unlock mutex at frame offset 0x50 during stack unwinding. */

void unwind_unlock_mtx_50(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x50);
  return;
}




/* Destroy sub-object at *(frame+0x48)+0x20 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_48_20_b(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Destroy sub-object at *(frame+0x68)+0x20 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_68_20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Delete all array elements and free at frame offset 0x50 during stack unwinding. */

void unwind_delarrfree_50(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Free if non-null at *(frame+0x40)+0x8 during stack unwinding. */

void unwind_free_40_8(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Free if non-null at *(frame+0x40)+0x28 during stack unwinding. */

void unwind_free_40_28(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Free if non-null at *(frame+0x40)+0x48 during stack unwinding. */

void unwind_free_40_48(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* Free if non-null at *(frame+0x40)+0x68 during stack unwinding. */

void unwind_free_40_68(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x68);
  return;
}




/* Close handle field at *(frame+0x40)+0x90 during stack unwinding. */

void unwind_close_hnd_40_90(undefined8 param_1,longlong param_2)

{
  close_handle_field(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Close handle field at *(frame+0x40)+0x98 during stack unwinding. */

void unwind_close_hnd_40_98(undefined8 param_1,longlong param_2)

{
  close_handle_field(*(longlong *)(param_2 + 0x40) + 0x98);
  return;
}




/* Close handle field at *(frame+0x40)+0xa0 during stack unwinding. */

void unwind_close_hnd_40_a0(undefined8 param_1,longlong param_2)

{
  close_handle_field(*(longlong *)(param_2 + 0x40) + 0xa0);
  return;
}




/* Destroy anim memory manager at *(frame+0x40)+0xa8 during stack unwinding. */

void unwind_destroy_anim_40_a8(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x40) + 0xa8);
  return;
}




/* Destroy anim memory manager at *(frame+0x40)+0x310 during stack unwinding. */

void unwind_destroy_anim_40_310(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x40) + 0x310);
  return;
}




/* Destroy anim memory manager at *(frame+0x40)+0x578 during stack unwinding. */

void unwind_destroy_anim_40_578(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x40) + 0x578);
  return;
}




/* Destroy anim memory manager at *(frame+0x40)+0x7e0 during stack unwinding. */

void unwind_destroy_anim_40_7e0(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x40) + 0x7e0);
  return;
}




/* Close handle at frame offset 0x48 during stack unwinding. */

void unwind_close_hnd_48(undefined8 param_1,longlong param_2)

{
  handle_close(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Close handle at frame offset 0x40 during stack unwinding. */

void unwind_close_hnd_40_direct(undefined8 param_1,longlong param_2)

{
  handle_close(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Free if non-null at *(frame+0x70)+0x8 during stack unwinding. */

void unwind_free_70_8(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Free if non-null at *(frame+0x70)+0x28 during stack unwinding. */

void unwind_free_70_28(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x28);
  return;
}




/* Free if non-null at *(frame+0x70)+0x48 during stack unwinding. */

void unwind_free_70_48(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x48);
  return;
}




/* Close handle field at *(frame+0x70)+0x90 during stack unwinding. */

void unwind_close_hnd_70_90(undefined8 param_1,longlong param_2)

{
  close_handle_field(*(longlong *)(param_2 + 0x70) + 0x90);
  return;
}




/* Close handle field at *(frame+0x70)+0x98 during stack unwinding. */

void unwind_close_hnd_70_98(undefined8 param_1,longlong param_2)

{
  close_handle_field(*(longlong *)(param_2 + 0x70) + 0x98);
  return;
}




/* Close handle field at *(frame+0x70)+0xa0 during stack unwinding. */

void unwind_close_hnd_70_a0(undefined8 param_1,longlong param_2)

{
  close_handle_field(*(longlong *)(param_2 + 0x70) + 0xa0);
  return;
}




/* Destroy anim memory manager at *(frame+0x70)+0xa8 during stack unwinding. */

void unwind_destroy_anim_70_a8(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x70) + 0xa8);
  return;
}




/* Destroy anim memory manager at *(frame+0x70)+0x310 during stack unwinding. */

void unwind_destroy_anim_70_310(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x70) + 0x310);
  return;
}




/* Destroy anim memory manager at *(frame+0x70)+0x578 during stack unwinding. */

void unwind_destroy_anim_70_578(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x70) + 0x578);
  return;
}




/* Destroy anim memory manager at *(frame+0x70)+0x7e0 during stack unwinding. */

void unwind_destroy_anim_70_7e0(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(longlong *)(param_2 + 0x70) + 0x7e0);
  return;
}




/* Close handle at frame offset 0x78 during stack unwinding. */

void unwind_close_hnd_78(undefined8 param_1,longlong param_2)

{
  handle_close(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Destroy object at frame offset 0x70 via FUN_18004acd0 during stack unwinding. */

void unwind_dtor_fun4_70(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Free engine allocator at frame offset 0x70 during stack unwinding. */

void unwind_free_eng_70(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Destroy sub-object at frame offset 0xc0 via FUN_180049f00 during stack unwinding. */

void unwind_dtor_fun3_c0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0xc0);
  return;
}




/* Destroy rgl string base at frame offset 0x68 during stack unwinding. */

void unwind_dtor_str_68_direct(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x68);
  return;
}




/* Destroy rgl string base at frame offset 0x90 during stack unwinding. */

void unwind_dtor_str_90_direct(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x90);
  return;
}




/* Set string base vtable at frame offset 0x68 during stack unwinding. */

void unwind_setvtab_str_68(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x68);
  return;
}




/* Destroy object at frame offset 0x180 via terminate_180242b60 during stack unwinding. */

void unwind_dtor_fun5_180(undefined8 param_1,longlong param_2)

{
  terminate_180242b60(*(undefined8 *)(param_2 + 0x180));
  return;
}




/* Destroy object at frame offset 0x40 via terminate_180242b60 during stack unwinding. */

void unwind_dtor_fun5_40(undefined8 param_1,longlong param_2)

{
  terminate_180242b60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Destroy rgl string base at frame offset 0xc0 during stack unwinding. */

void unwind_dtor_str_c0_direct(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xc0);
  return;
}




/* Release refcounted object at frame offset 0x58 during stack unwinding. */

void unwind_release_rc_58_direct(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Release refcounted object at frame offset 0x60 during stack unwinding. */

void unwind_release_rc_60_direct(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Destroy object at frame offset 0x50 via terminate_180242b60 during stack unwinding. */

void unwind_dtor_fun5_50(undefined8 param_1,longlong param_2)

{
  terminate_180242b60(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Destroy producer base at frame offset 0x40 during stack unwinding. */

void unwind_dtor_prod_40(undefined8 param_1,longlong param_2)

{
  producer_base_destruct(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Catch handler: copy frame fields to object then re-throw exception via _CxxThrowException. */

void catch_copy_fields_rethrow(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x60);
  *(undefined8 *)(lVar1 + 0x60) = *(undefined8 *)(param_2 + 0x70);
  lVar2 = *(longlong *)(param_2 + 0x78);
  if (lVar2 == 0) {
    lVar2 = *(longlong *)(lVar1 + 0x40);
  }
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch handler: rollback producer tail, release block pool, then re-throw. */

void catch_rollback_pool_rethrow(undefined8 param_1,longlong param_2)

{
  producer_tail_rollback(*(undefined8 *)(param_2 + 0x50));
  FUN_180065990(*(longlong *)(param_2 + 0x60) + 8,0);
  block_pool_release();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch handler: release slot elements then re-throw exception via _CxxThrowException. */

void catch_release_slots_rethrow(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar1 = *(ulonglong *)(param_2 + 0x20);
  lVar2 = *(longlong *)(param_2 + 0xa0);
  lVar3 = *(longlong *)(lVar2 + 0x40);
  *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(lVar2 + 0x60) = *(undefined8 *)(param_2 + 0xb8);
  lVar6 = *(longlong *)(param_2 + 0x28);
  lVar4 = lVar6;
  if (lVar6 == 0) {
    lVar4 = *(longlong *)(param_2 + 0xb0);
  }
  *(longlong *)(lVar2 + 0x40) = lVar4;
  uVar5 = *(ulonglong *)(param_2 + 0x40);
  if ((uVar5 & 0x1f) == 0) {
    lVar6 = *(longlong *)(param_2 + 0xb0);
  }
  *(ulonglong *)(param_2 + 0x20) = uVar5;
  while( true ) {
    uVar7 = (uVar5 & 0xffffffffffffffe0) + 0x20;
    if (0x8000000000000000 < uVar1 - uVar7) {
      uVar7 = uVar1;
    }
    if (uVar5 != uVar7) {
      do {
        uVar5 = uVar5 + 1;
        release_slot_element();
      } while (uVar5 != uVar7);
      *(ulonglong *)(param_2 + 0x20) = uVar5;
    }
    if (lVar6 == lVar3) break;
    lVar6 = *(longlong *)(lVar6 + 0x100);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch handler: release slot elements (variant b) then re-throw exception. */

void catch_release_slots_rethrow_b(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar8 = *(ulonglong *)(param_2 + 0x20);
  lVar1 = *(longlong *)(param_2 + 0x90);
  lVar2 = *(longlong *)(lVar1 + 0x40);
  uVar4 = *(ulonglong *)(param_2 + 0x30);
  lVar9 = *(longlong *)(param_2 + 0xa0);
  lVar6 = *(longlong *)(param_2 + 0xa8);
  if ((uVar4 & 0x1f) == 0) {
    lVar6 = lVar9;
  }
  *(ulonglong *)(param_2 + 0x20) = uVar4;
  while( true ) {
    uVar7 = (uVar4 & 0xffffffffffffffe0) + 0x20;
    if (0x8000000000000000 < uVar8 - uVar7) {
      uVar7 = uVar8;
    }
    uVar5 = uVar4;
    if (uVar4 != uVar7) {
      do {
        uVar5 = uVar4 + 1;
        release_slot_element(lVar6 + (ulonglong)((uint)uVar4 & 0x1f) * 8);
        uVar4 = uVar5;
      } while (uVar5 != uVar7);
      *(ulonglong *)(param_2 + 0x20) = uVar5;
    }
    if (lVar6 == lVar2) break;
    lVar6 = *(longlong *)(lVar6 + 0x100);
    uVar4 = uVar5;
  }
  uVar8 = *(longlong *)(param_2 + 0x30) - 1U & 0xffffffffffffffe0;
  *(ulonglong *)(param_2 + 0x20) = uVar8;
  if (lVar9 != 0) {
    while( true ) {
      *(ulonglong *)(param_2 + 0x20) = uVar8 + 0x20;
      plVar3 = *(longlong **)(lVar1 + 0x60);
      *(undefined8 *)
       (*(longlong *)
         (plVar3[3] +
         (((uVar8 + 0x20 & 0xffffffffffffffe0) - **(longlong **)(plVar3[3] + plVar3[1] * 8) >> 5) +
          plVar3[1] & *plVar3 - 1U) * 8) + 8) = 0;
      plVar3 = *(longlong **)(lVar1 + 0x60);
      plVar3[1] = plVar3[1] - 1U & *plVar3 - 1U;
      lVar9 = *(longlong *)(lVar9 + 0x100);
      if (lVar9 == 0) break;
      uVar8 = *(ulonglong *)(param_2 + 0x20);
    }
  }
  block_pool_release_chain();
  *(undefined8 *)(lVar1 + 0x40) = *(undefined8 *)(param_2 + 0xa8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Destroy producer base at frame offset 0x50 during stack unwinding. */
void unwind_dtor_prod_50(undefined8 param_1,longlong param_2)

{
  producer_base_destruct(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Destroy object at frame offset 0x40 via FUN_180735230 during stack unwinding. */
void unwind_dtor_fun6_40(undefined8 param_1,longlong param_2)

{
  FUN_180735230(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Destroy object at frame offset 0x40 via FUN_1805d95d0 during stack unwinding. */
void unwind_dtor_fun7_40(undefined8 param_1,longlong param_2)

{
  FUN_1805d95d0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Destroy object at frame offset 0x40 via FUN_1805e1320 during stack unwinding. */
void unwind_dtor_fun8_40(undefined8 param_1,longlong param_2)

{
  FUN_1805e1320(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Destroy sub-object at *(frame+0x40)+0x58 via FUN_18004ba80 during stack unwinding. */
void unwind_dtor_fun_b_40_58(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Delete all array elements at frame offset 0x50 during stack unwinding. */
void unwind_delarr_50_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x50);
  return;
}




/* Conditionally destroy object at frame offset 0x30 (bit 0 of 0x20 flag) during stack unwinding. */
void unwind_dtor_obj_30_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Conditionally destroy object at frame offset 0x70 (bit 1 of 0x20 flag) during stack unwinding. */
void unwind_dtor_obj_70_cond2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x70);
  }
  return;
}




/* Delete all array elements and free at frame offset 0x50 during stack unwinding. */
void unwind_delarrfree_50_b(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x50);
  return;
}




/* Free engine allocator at frame offset 0x50 during stack unwinding. */
void unwind_free_eng_50(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x50);
  return;
}




/* Destroy rgl string base at frame offset 0x310 during stack unwinding. */
void unwind_dtor_str_310(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x310);
  return;
}




/* Set string base vtable at frame offset 0x310 during stack unwinding. */
void unwind_setvtab_str_310(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x310);
  return;
}




/* Destroy object at frame offset 0xc0 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_c0_direct(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xc0);
  return;
}




/* Destroy rgl string base at frame offset 0xe8 during stack unwinding. */
void unwind_dtor_str_e8(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xe8);
  return;
}




/* Release refcounted object at frame offset 0xb0 during stack unwinding. */
void unwind_release_rc_b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xb0);
  return;
}




/* Release refcounted object at frame offset 0xa0 during stack unwinding. */
void unwind_release_rc_a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Conditionally destroy object at frame offset 0xc0 (bit 1 of 0x38 flag) during stack unwinding. */
void unwind_dtor_obj_c0_cond2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 2) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffd;
    FUN_180722f20(param_2 + 0xc0);
  }
  return;
}




/* Release refcounted object at frame offset 0x58 during stack unwinding. */
void unwind_release_rc_58_b(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x58);
  return;
}




/* Conditionally destroy rgl string at frame offset 0x70 (bit 0 of 0x40 flag) during stack unwinding. */
void unwind_dtor_str_70_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x70);
  }
  return;
}




/* Conditionally destroy object at frame offset 0x38 (bit 0 of 0x30 flag) during stack unwinding. */
void unwind_dtor_obj_38_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Conditionally destroy object at frame offset 0x98 (bit 1 of 0x30 flag) during stack unwinding. */
void unwind_dtor_obj_98_cond2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x98);
  }
  return;
}




/* Delete all array elements at frame offset 0x90 during stack unwinding. */
void unwind_delarr_90_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x90);
  return;
}




/* Delete all array elements and free at frame offset 0x90 during stack unwinding. */
void unwind_delarrfree_90(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x90);
  return;
}




/* Free engine allocator at frame offset 0x90 during stack unwinding. */
void unwind_free_eng_90(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x90);
  return;
}




/* Conditionally destroy object at frame offset 0x70 (bit 0 of 0x68 flag) during stack unwinding. */
void unwind_dtor_obj_70_cond1b(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x68) & 1) != 0) {
    *(uint *)(param_2 + 0x68) = *(uint *)(param_2 + 0x68) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x70);
  }
  return;
}




/* Destroy sub-object at *(frame+0x40)+0x38 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_40_38(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x38);
  return;
}




/* Destroy object at frame offset 0x98 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_98(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Set string base vtable at frame offset 0x98 during stack unwinding. */
void unwind_setvtab_str_98(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Delete all array elements at frame offset 0x30 during stack unwinding. */
void unwind_delarr_30_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x30);
  return;
}




/* Delete all array elements at frame offset 0x60 during stack unwinding. */
void unwind_delarr_60_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x60);
  return;
}




/* Delete all array elements and free at frame offset 0x30 during stack unwinding. */
void unwind_delarrfree_30(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x30);
  return;
}




/* Free engine allocator at frame offset 0x30 during stack unwinding. */
void unwind_free_eng_30(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x30);
  return;
}




/* Delete all array elements and free at frame offset 0x60 during stack unwinding. */
void unwind_delarrfree_60(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x60);
  return;
}




/* Free engine allocator at frame offset 0x60 during stack unwinding. */
void unwind_free_eng_60(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x60);
  return;
}




/* Destroy object at frame offset 0xd0 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_d0_direct(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xd0);
  return;
}




/* Delete all array elements at frame offset 0x58 during stack unwinding. */
void unwind_delarr_58_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x58);
  return;
}




/* Delete all array elements at frame offset 0xb0 during stack unwinding. */
void unwind_delarr_b0_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xb0);
  return;
}




/* Destroy object at frame offset 0x78 via FUN_180729ce0 during stack unwinding. */
void unwind_dtor_fun9_78(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x78);
  return;
}




/* Destroy object at frame offset 0xf0 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_f0_direct(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xf0);
  return;
}




/* Destroy object at frame offset 0x90 via FUN_180729ce0 during stack unwinding. */
void unwind_dtor_fun9_90(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x90);
  return;
}




/* Delete all array elements and free at frame offset 0x58 during stack unwinding. */
void unwind_delarrfree_58(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x58);
  return;
}




/* Free engine allocator at frame offset 0x58 during stack unwinding. */
void unwind_free_eng_58(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x58);
  return;
}




/* Delete all array elements and free at frame offset 0xb0 during stack unwinding. */
void unwind_delarrfree_b0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xb0);
  return;
}




/* Free engine allocator at frame offset 0xb0 during stack unwinding. */
void unwind_free_eng_b0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xb0);
  return;
}




/* Set string base vtable at frame offset 0xd0 during stack unwinding. */
void unwind_setvtab_str_d0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0xd0);
  return;
}




/* Destroy rgl string base at frame offset 0xd0 during stack unwinding. */
void unwind_dtor_str_d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xd0);
  return;
}




/* Delete all array elements at frame offset 0x98 during stack unwinding. */
void unwind_delarr_98_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x98);
  return;
}




/* Delete all array elements and free at frame offset 0x98 during stack unwinding. */
void unwind_delarrfree_98(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x98);
  return;
}




/* Free engine allocator at frame offset 0x98 during stack unwinding. */
void unwind_free_eng_98(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x98);
  return;
}




/* Set string base vtable at frame offset 0xc0 during stack unwinding. */
void unwind_setvtab_str_c0_indirect(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Destroy object at frame offset 0x60 via FUN_180729ce0 during stack unwinding. */
void unwind_dtor_fun9_60(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x60);
  return;
}




/* Delete all array elements and free at frame offset 0x40 during stack unwinding. */
void unwind_delarrfree_40_direct(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x40);
  return;
}




/* Free engine allocator at frame offset 0x40 during stack unwinding. */
void unwind_free_eng_40_direct(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x40);
  return;
}




/* Deallocate basic string at frame offset 0x78 during stack unwinding. */
void unwind_delstr_78(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x78);
  return;
}




/* Deallocate basic string at frame offset 0xb8 during stack unwinding. */
void unwind_delstr_b8(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0xb8);
  return;
}




/* Deallocate basic string at frame offset 0x98 during stack unwinding. */
void unwind_delstr_98(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x98);
  return;
}




/* Conditionally deallocate basic string at frame offset 0xd8 (bit 0 of 0x30 flag) during stack unwinding. */
void unwind_delstr_d8_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    basic_string_deallocate_thunk(param_2 + 0xd8);
  }
  return;
}




/* Destroy object at frame offset 0x1e8 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_1e8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1e8);
  return;
}




/* Destroy object at frame offset 0xe8 via FUN_180729ce0 during stack unwinding. */
void unwind_dtor_fun9_e8(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0xe8);
  return;
}




/* Destroy object at frame offset 0x168 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_168(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x168);
  return;
}




/* Destroy object at frame offset 0x1a8 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_1a8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1a8);
  return;
}




/* Destroy object at frame offset 0x188 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_188(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x188);
  return;
}




/* Delete all array elements at frame offset 0x148 during stack unwinding. */
void unwind_delarr_148(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x148);
  return;
}




/* Delete all array elements at frame offset 0x208 during stack unwinding. */
void unwind_delarr_208(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x208);
  return;
}




/* Destroy rgl string base at frame offset 0x278 during stack unwinding. */
void unwind_dtor_str_278(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x278);
  return;
}




/* Destroy rgl string base at frame offset 0x250 during stack unwinding. */
void unwind_dtor_str_250(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x250);
  return;
}




/* Destroy object at frame offset 0x128 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_128(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x128);
  return;
}




/* Delete all array elements at frame offset 0x108 during stack unwinding. */
void unwind_delarr_108(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x108);
  return;
}




/* Delete all array elements at frame offset 0x228 during stack unwinding. */
void unwind_delarr_228(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x228);
  return;
}




/* Destroy object at frame offset 0x1c8 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_1c8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1c8);
  return;
}




/* Conditionally destroy rgl string base at frame offset 0x2a0 (bit 2 of 0x58 flag) during stack unwinding. */
void unwind_dtor_str_2a0_cond4(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 4) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffb;
    rgl_string_base_dtor(param_2 + 0x2a0);
  }
  return;
}




/* Set vtable for string base at frame offset 0x2a0 during stack unwinding. */
void unwind_setvtab_str_2a0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2a0);
  return;
}




/* Set vtable for string base at frame offset 0x188 during stack unwinding. */
void unwind_setvtab_str_188(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x188);
  return;
}




/* Set vtable for string base at frame offset 0x1a8 during stack unwinding. */
void unwind_setvtab_str_1a8(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x1a8);
  return;
}




/* Delete all array elements and free array at frame offset 0x148 during stack unwinding. */
void unwind_delarrfree_148(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x148);
  return;
}




/* Free engine allocator at frame offset 0x148 during stack unwinding. */
void unwind_free_eng_148(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x148);
  return;
}




/* Delete all array elements and free array at frame offset 0x208 during stack unwinding. */
void unwind_delarrfree_208(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x208);
  return;
}




/* Free engine allocator at frame offset 0x208 during stack unwinding. */
void unwind_free_eng_208(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x208);
  return;
}




/* Set vtable for string base at frame offset 0x278 during stack unwinding. */
void unwind_setvtab_str_278(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x278);
  return;
}




/* Set vtable for string base at frame offset 0x250 during stack unwinding. */
void unwind_setvtab_str_250(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x250);
  return;
}




/* Delete all array elements and free array at frame offset 0x108 during stack unwinding. */
void unwind_delarrfree_108(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x108);
  return;
}




/* Free engine allocator at frame offset 0x108 during stack unwinding. */
void unwind_free_eng_108(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x108);
  return;
}




/* Delete all array elements and free array at frame offset 0x228 during stack unwinding. */
void unwind_delarrfree_228(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x228);
  return;
}




/* Free engine allocator at frame offset 0x228 during stack unwinding. */
void unwind_free_eng_228(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x228);
  return;
}




/* Set vtable for string base at frame offset 0x1c8 during stack unwinding. */
void unwind_setvtab_str_1c8(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x1c8);
  return;
}




/* Set vtable for string base at frame offset 0x168 during stack unwinding. */
void unwind_setvtab_str_168(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x168);
  return;
}




/* Set vtable for string base at frame offset 0x1e8 during stack unwinding. */
void unwind_setvtab_str_1e8(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x1e8);
  return;
}




/* Conditionally destroy object at frame offset 0x80 via FUN_180722f20 (bit 0 of 0x30 flag) during stack unwinding. */
void unwind_dtor_obj_80_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x80);
  }
  return;
}




/* Conditionally destroy object at frame offset 0x60 via FUN_180722f20 (bit 1 of 0x30 flag) during stack unwinding. */
void unwind_dtor_obj_60_cond2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x60);
  }
  return;
}




/* Destroy object at frame offset 0x40 via FUN_180729ce0 during stack unwinding. */
void unwind_dtor_fun9_40(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x40);
  return;
}




/* Conditionally destroy object at frame offset 0x58 via FUN_180722f20 (bit 0 of 0x30 flag) during stack unwinding. */
void unwind_dtor_obj_58_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Destroy object at frame offset 0x68 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_68(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x68);
  return;
}




/* Destroy object at frame offset 0x88 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_88(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x88);
  return;
}




/* Destroy object at *(frame+0x158) via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_158_indirect(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x158));
  return;
}




/* Free heap allocation at *(frame+0x20) during stack unwinding. */
void unwind_free_20_indirect(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0xd8) during stack unwinding. */
void unwind_invoke_del_b_d8_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Invoke deleter on config field at *(frame+0xd8) during stack unwinding. */
void unwind_invoke_del_d8_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Invoke deleter (variant b) on config field at frame offset 0x40 during stack unwinding. */
void unwind_invoke_del_b_40_direct(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x40);
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0xf0) during stack unwinding. */
void unwind_invoke_del_b_f0_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Release refcounted object at frame offset 0x108 during stack unwinding. */
void unwind_release_rc_108(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x108);
  return;
}




/* Invoke deleter on config field at frame offset 0x40 during stack unwinding. */
void unwind_invoke_del_40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x40);
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0xf8) during stack unwinding. */
void unwind_invoke_del_b_f8_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Invoke deleter on config field at *(frame+0x100) during stack unwinding. */
void unwind_invoke_del_100_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Invoke stored callback at *(frame+0xf8) during stack unwinding. */
void unwind_invoke_cb_f8_indirect(undefined8 param_1,longlong param_2)

{
  stored_callback_invoke(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Invoke deleter on config field at *(frame+0xf0) during stack unwinding. */
void unwind_invoke_del_f0_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0x100) during stack unwinding. */
void unwind_invoke_del_b_100_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Invoke deleter on config field at *(frame+0x108) during stack unwinding. */
void unwind_invoke_del_108_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Invoke stored callback at *(frame+0x100) during stack unwinding. */
void unwind_invoke_cb_100_indirect(undefined8 param_1,longlong param_2)

{
  stored_callback_invoke(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0x108) during stack unwinding. */
void unwind_invoke_del_b_108_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Invoke deleter on config field at *(frame+0xa8) during stack unwinding. */
void unwind_invoke_del_a8_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Invoke deleter on config field at *(frame+0xf8) during stack unwinding. */
void unwind_invoke_del_f8_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0x40) during stack unwinding. */
void unwind_invoke_del_b_40_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Destroy object at frame offset 0x30 via FUN_180735ca0 during stack unwinding. */
void unwind_dtor_fun10_30(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x30);
  return;
}




/* Destroy object at frame offset 0x50 via FUN_180735ca0 during stack unwinding. */
void unwind_dtor_fun10_50(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x50);
  return;
}




/* Destroy varstring member at frame offset 0x70 during stack unwinding. */
void unwind_dtor_varstr_70(undefined8 param_1,longlong param_2)

{
  varstring_member_destructor(param_2 + 0x70);
  return;
}




/* Set vftable for compressor interface at *(frame+0x108) during stack unwinding. */
void unwind_setvtab_ci_108_indirect(undefined8 param_1,longlong param_2)

{
  compressor_interface_set_vftable(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Destroy object at frame offset 0x90 via FUN_180722f20 during stack unwinding. */
void unwind_dtor_obj_90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x90);
  return;
}




/* Set vtable for string base at *(frame+0x100) during stack unwinding. */
void unwind_setvtab_str_100_indirect(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Destroy async file read manager at *(frame+0x50) during stack unwinding. */
void unwind_dtor_asyncfile_50_indirect(undefined8 param_1,longlong param_2)

{
  async_file_read_manager_destruct(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Destroy mutex in situ at *(frame+0x50)+0x370 during stack unwinding. */
void unwind_destroy_mtx_50_370(undefined8 param_1,longlong param_2)

{
  mutex_destroy_in_situ(*(longlong *)(param_2 + 0x50) + 0x370);
  return;
}




/* Destroy object at *(frame+0x50)+0x2003d0 via FUN_18006f290 during stack unwinding. */
void unwind_dtor_fun11_50_2003d0(undefined8 param_1,longlong param_2)

{
  FUN_18006f290(*(longlong *)(param_2 + 0x50) + 0x2003d0);
  return;
}




/* Free heap allocation at *(frame+0x50)+0x213438 during stack unwinding. */
void unwind_free_50_213438(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x213438);
  return;
}




/* Destroy rgl string base at frame offset 0x60 during stack unwinding. */
void unwind_dtor_str_60(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x60);
  return;
}




/* Destroy object at *(frame+0x30)+0x200010 via FUN_18004ba80 during stack unwinding. */
void unwind_dtor_fun_30_200010(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x30) + 0x200010);
  return;
}




/* Destroy mutex at *(frame+0x38) during stack unwinding. */
void unwind_destroy_mtx_38_indirect(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Destroy object at *(frame+0x38) via FUN_18004c4b0 during stack unwinding. */
void unwind_dtor_fun2_38_indirect(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Destroy object at *(frame+0x30)+0x13010 via FUN_18004ba80 during stack unwinding. */
void unwind_dtor_fun_30_13010(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x30) + 0x13010);
  return;
}




/* Destroy object at *(frame+0x30) via FUN_18004acd0 during stack unwinding. */
void unwind_dtor_fun4_30_indirect(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Free engine allocator at *(frame+0x30) during stack unwinding. */
void unwind_free_eng_30_indirect(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Destroy object at *(frame+0x30) via terminate_180242b60 during stack unwinding. */
void unwind_dtor_fun5_30_indirect(undefined8 param_1,longlong param_2)

{
  terminate_180242b60(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Destroy object at *(frame+0x40)+0x200010 via FUN_18004ba80 during stack unwinding. */
void unwind_dtor_fun_40_200010(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x200010);
  return;
}




/* Destroy object at *(frame+0x40)+0x13010 via FUN_18004ba80 during stack unwinding. */
void unwind_dtor_fun_40_13010(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x13010);
  return;
}




/* Reset vftable for string base at *(frame+0x50) during stack unwinding. */
void unwind_resetvtab_str_50_indirect(undefined8 param_1,longlong param_2)

{
  string_base_reset_vftable(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Destroy rgl string base at *(frame+0x50)+0x8 during stack unwinding. */
void unwind_dtor_str_50_8(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unlock checked mutex at frame offset 0xa0 during stack unwinding. */
void unwind_unlock_mtx_a0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xa0);
  return;
}




/* Destruct async I/O request at *(frame+0xa8)+0x20 during stack unwinding. */
void unwind_dtor_asyncio_a8_20(undefined8 param_1,longlong param_2)

{
  async_io_request_destruct(*(longlong *)(param_2 + 0xa8) + 0x20);
  return;
}




/* Destruct async I/O request at *(frame+0x48)+0x20 during stack unwinding. */
void unwind_dtor_asyncio_48_20(undefined8 param_1,longlong param_2)

{
  async_io_request_destruct(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0x20)+0x148 during stack unwinding. */
void unwind_invoke_del_b_20_148(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x20) + 0x148);
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0x20)+0x168 during stack unwinding. */
void unwind_invoke_del_b_20_168(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x20) + 0x168);
  return;
}




/* Destroy rgl string base at *(frame+0x40)+0x8 during stack unwinding. */
void unwind_dtor_str_40_8(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Reset vftable for string base at *(frame+0x40) during stack unwinding. */
void unwind_resetvtab_str_40_indirect(undefined8 param_1,longlong param_2)

{
  string_base_reset_vftable(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0x40)+0x148 during stack unwinding. */
void unwind_invoke_del_b_40_148(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x148);
  return;
}




/* Invoke deleter (variant b) on config field at *(frame+0x40)+0x168 during stack unwinding. */
void unwind_invoke_del_b_40_168(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x168);
  return;
}




/* Invoke deleter on config field at *(frame+0x48) during stack unwinding. */
void unwind_invoke_del_48_indirect(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x48));
  return;
}



