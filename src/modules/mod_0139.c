/*
 * Module: mod_0139
 * Purpose: C++ exception unwind helper functions that destroy individual class
 *          member fields (strings, trees, maps, containers, PhysX callbacks,
 *          lock guards, mutexes, refcounted objects, vectors, arrays, resource
 *          descriptors, shader macros, iostream objects, etc.) during stack
 *          unwinding.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Each function is a callback invoked by the MSVC C++ exception
 *          runtime when unwinding past a partially-constructed object. The
 *          helper dispatches to the appropriate member destructor at a fixed
 *          offset within the object (param_2). Some helpers check an ownership
 *          flag bit before releasing the member.
 * Subsystem: engine / object lifecycle (unwind helpers).
 */
#include "../TaleWorlds.Native.h"

/* unwind_vtable_set_dat_d01490: Set vtable for a static string_base object.
 *
 * Initializes the vtable pointer of the global string_base at DAT_180d01490.
 * This is a static initializer helper, not a per-object unwind callback.
 * Called by: static initialization / unwind table.
 * Calls: string_base_set_vtable */

void unwind_vtable_set_dat_d01490(void)

{
  string_base_set_vtable(&DAT_180d01490);
  return;
}




/* unwind_vtable_set_dat_d014e8: Set vtable for a static string_base object.
 *
 * Initializes the vtable pointer of the global string_base at DAT_180d014e8.
 * This is a static initializer helper, not a per-object unwind callback.
 * Called by: static initialization / unwind table.
 * Calls: string_base_set_vtable */

void unwind_vtable_set_dat_d014e8(void)

{
  string_base_set_vtable(&DAT_180d014e8);
  return;
}




/* unwind_tree_delete_via_0x50_0x10: Destroy tree member during unwinding.
 *
 * Calls tree_delete_wrapper_3 on the tree rooted at *(param_2+0x50)+0x10,
 * destroying the red-black tree stored as a member of the object being
 * unwound.
 * Called by: C++ exception unwind runtime.
 * Calls: tree_delete_wrapper_3 */

void unwind_tree_delete_via_0x50_0x10(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* unwind_tree_map_dtor_via_0x50_0x58: Destroy tree map member during unwinding.
 *
 * Calls tree_map_destroy on the map at *(param_2+0x50)+0x58, releasing the
 * tree-based map container stored as a member of the object being unwound.
 * Called by: C++ exception unwind runtime.
 * Calls: tree_map_destroy */

void unwind_tree_map_dtor_via_0x50_0x58(undefined8 param_1,longlong param_2)

{
  tree_map_destroy(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}




/* unwind_str_assign_via_0x50_0x318: Destroy string member during unwinding.
 *
 * Calls string_member_assign_op on the string at *(param_2+0x50)+0x318,
 * finalizing the string_base member of the object being unwound.
 * Called by: C++ exception unwind runtime.
 * Calls: string_member_assign_op */

void unwind_str_assign_via_0x50_0x318(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x50) + 0x318);
  return;
}




/* unwind_fun_1f2c10_via_0x50_0x348: Destroy member via FUN_1801f2c10 during unwinding.
 *
 * Calls FUN_1801f2c10 on the member at *(param_2+0x50)+0x348.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_1801f2c10 */

void unwind_fun_1f2c10_via_0x50_0x348(undefined8 param_1,longlong param_2)

{
  FUN_1801f2c10(*(longlong *)(param_2 + 0x50) + 0x348);
  return;
}




/* unwind_free_via_0x50_0x368: Free heap member during unwinding.
 *
 * Calls free_if_nonnull on the pointer at *(param_2+0x50)+0x368, releasing
 * the heap-allocated member of the object being unwound.
 * Called by: C++ exception unwind runtime.
 * Calls: free_if_nonnull */

void unwind_free_via_0x50_0x368(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x368);
  return;
}




/* unwind_container_dtor_via_0x50_0x388: Destroy container member during unwinding.
 *
 * Calls container_destruct_thunk_cd50 on the container at *(param_2+0x50)+0x388,
 * Called by: C++ exception unwind runtime.
 * Calls: container_destruct_thunk_cd50 */

void unwind_container_dtor_via_0x50_0x388(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50(*(longlong *)(param_2 + 0x50) + 0x388);
  return;
}




/* unwind_container_dtor_via_0x50_0x3b8: Destroy container member during unwinding.
 *
 * Calls container_destruct_thunk_cd50 on the container at *(param_2+0x50)+0x3b8.
 * Called by: C++ exception unwind runtime.
 * Calls: container_destruct_thunk_cd50 */

void unwind_container_dtor_via_0x50_0x3b8(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50(*(longlong *)(param_2 + 0x50) + 0x3b8);
  return;
}




/* unwind_fun_04ba80_via_0x50_0x3e8: Destroy member via FUN_18004ba80 during unwinding.
 *
 * Calls FUN_18004ba80 on the member at *(param_2+0x50)+0x3e8 (offset 1000).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_18004ba80 */

void unwind_fun_04ba80_via_0x50_0x3e8(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x50) + 1000);
  return;
}




/* unwind_tree_delete_2_via_0x58: Destroy tree member during unwinding.
 *
 * Calls tree_delete_wrapper_2 on the tree at *(param_2+0x58).
 * Called by: C++ exception unwind runtime.
 * Calls: tree_delete_wrapper_2 */

void unwind_tree_delete_2_via_0x58(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* unwind_tree_delete_via_0x58: Destroy tree member during unwinding.
 *
 * Calls tree_delete_wrapper on the tree at *(param_2+0x58).
 * Called by: C++ exception unwind runtime.
 * Calls: tree_delete_wrapper */

void unwind_tree_delete_via_0x58(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* unwind_tree_map_dtor_2_via_0x58: Destroy tree map member during unwinding.
 *
 * Calls tree_map_destroy_2 on the map at *(param_2+0x58).
 * Called by: C++ exception unwind runtime.
 * Calls: tree_map_destroy_2 */

void unwind_tree_map_dtor_2_via_0x58(undefined8 param_1,longlong param_2)

{
  tree_map_destroy_2(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* unwind_tree_map_dtor_3_via_0x58: Destroy tree map member during unwinding.
 *
 * Calls tree_map_destroy_3 on the map at *(param_2+0x58).
 * Called by: C++ exception unwind runtime.
 * Calls: tree_map_destroy_3 */

void unwind_tree_map_dtor_3_via_0x58(undefined8 param_1,longlong param_2)

{
  tree_map_destroy_3(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* unwind_fun_214100_via_0x60: Destroy member via FUN_180214100 during unwinding.
 *
 * Calls FUN_180214100 on the member at *(param_2+0x60).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180214100 */

void unwind_fun_214100_via_0x60(undefined8 param_1,longlong param_2)

{
  FUN_180214100(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* unwind_container_dtor_b_via_0x60: Destroy container member during unwinding.
 *
 * Calls container_destruct_thunk_cd50_b on the container at *(param_2+0x60).
 * Called by: C++ exception unwind runtime.
 * Calls: container_destruct_thunk_cd50_b */

void unwind_container_dtor_b_via_0x60(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_b(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* unwind_container_dtor_c_via_0x60: Destroy container member during unwinding.
 *
 * Calls container_destruct_thunk_cd50_c on the container at *(param_2+0x60).
 * Called by: C++ exception unwind runtime.
 * Calls: container_destruct_thunk_cd50_c */

void unwind_container_dtor_c_via_0x60(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_c(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* unwind_fun_214100_via_0x40: Destroy member via FUN_180214100 during unwinding.
 *
 * Calls FUN_180214100 on the member at *(param_2+0x40).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180214100 */

void unwind_fun_214100_via_0x40(undefined8 param_1,longlong param_2)

{
  FUN_180214100(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_tree_delete_via_0x40_0x10: Destroy tree member during unwinding.
 *
 * Calls tree_delete_wrapper_3 on the tree at *(param_2+0x40)+0x10.
 * Called by: C++ exception unwind runtime.
 * Calls: tree_delete_wrapper_3 */

void unwind_tree_delete_via_0x40_0x10(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* unwind_tree_map_dtor_via_0x40_0x58: Destroy tree map member during unwinding.
 *
 * Calls tree_map_destroy on the map at *(param_2+0x40)+0x58.
 * Called by: C++ exception unwind runtime.
 * Calls: tree_map_destroy */

void unwind_tree_map_dtor_via_0x40_0x58(undefined8 param_1,longlong param_2)

{
  tree_map_destroy(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* unwind_str_assign_via_0x40_0x318: Destroy string member during unwinding.
 *
 * Calls string_member_assign_op on the string at *(param_2+0x40)+0x318.
 * Called by: C++ exception unwind runtime.
 * Calls: string_member_assign_op */

void unwind_str_assign_via_0x40_0x318(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0x318);
  return;
}




/* unwind_fun_1f2c10_via_0x40_0x348: Destroy member via FUN_1801f2c10 during unwinding.
 *
 * Calls FUN_1801f2c10 on the member at *(param_2+0x40)+0x348.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_1801f2c10 */

void unwind_fun_1f2c10_via_0x40_0x348(undefined8 param_1,longlong param_2)

{
  FUN_1801f2c10(*(longlong *)(param_2 + 0x40) + 0x348);
  return;
}




/* unwind_free_via_0x40_0x368: Free heap member during unwinding.
 *
 * Calls free_if_nonnull on the pointer at *(param_2+0x40)+0x368.
 * Called by: C++ exception unwind runtime.
 * Calls: free_if_nonnull */

void unwind_free_via_0x40_0x368(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x368);
  return;
}




/* unwind_container_dtor_via_0x40_0x388: Destroy container member during unwinding.
 *
 * Calls container_destruct_thunk_cd50 on the container at *(param_2+0x40)+0x388.
 * Called by: C++ exception unwind runtime.
 * Calls: container_destruct_thunk_cd50 */

void unwind_container_dtor_via_0x40_0x388(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50(*(longlong *)(param_2 + 0x40) + 0x388);
  return;
}




/* unwind_container_dtor_via_0x40_0x3b8: Destroy container member during unwinding.
 *
 * Calls container_destruct_thunk_cd50 on the container at *(param_2+0x40)+0x3b8.
 * Called by: C++ exception unwind runtime.
 * Calls: container_destruct_thunk_cd50 */

void unwind_container_dtor_via_0x40_0x3b8(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50(*(longlong *)(param_2 + 0x40) + 0x3b8);
  return;
}




/* unwind_fun_04ba80_via_0x40_0x3e8: Destroy member via FUN_18004ba80 during unwinding.
 *
 * Calls FUN_18004ba80 on the member at *(param_2+0x40)+0x3e8 (offset 1000).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_18004ba80 */

void unwind_fun_04ba80_via_0x40_0x3e8(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 1000);
  return;
}




/* unwind_fun_214100_via_0x48: Destroy member via FUN_180214100 during unwinding.
 *
 * Calls FUN_180214100 on the member at *(param_2+0x48).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180214100 */

void unwind_fun_214100_via_0x48(undefined8 param_1,longlong param_2)

{
  FUN_180214100(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_tree_map_dtor_2_via_0x48: Destroy tree map member during unwinding.
 *
 * Calls tree_map_destroy_2 on the map at *(param_2+0x48).
 * Called by: C++ exception unwind runtime.
 * Calls: tree_map_destroy_2 */

void unwind_tree_map_dtor_2_via_0x48(undefined8 param_1,longlong param_2)

{
  tree_map_destroy_2(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_tree_map_dtor_3_via_0x48: Destroy tree map member during unwinding.
 *
 * Calls tree_map_destroy_3 on the map at *(param_2+0x48).
 * Called by: C++ exception unwind runtime.
 * Calls: tree_map_destroy_3 */

void unwind_tree_map_dtor_3_via_0x48(undefined8 param_1,longlong param_2)

{
  tree_map_destroy_3(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_free_at_0xb0: Free heap member during unwinding.
 *
 * Calls free_if_nonnull on the pointer at param_2+0xb0.
 * Called by: C++ exception unwind runtime.
 * Calls: free_if_nonnull */

void unwind_free_at_0xb0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xb0);
  return;
}




/* unwind_free_at_0x90: Free heap member during unwinding.
 *
 * Calls free_if_nonnull on the pointer at param_2+0x90.
 * Called by: C++ exception unwind runtime.
 * Calls: free_if_nonnull */

void unwind_free_at_0x90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x90);
  return;
}




/* unwind_fun_04acd0_at_0xb0: Destroy member via FUN_18004acd0 during unwinding.
 *
 * Calls FUN_18004acd0 on the member at param_2+0xb0.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_18004acd0 */

void unwind_fun_04acd0_at_0xb0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xb0);
  return;
}




/* unwind_fun_04acd0_at_0x90: Destroy member via FUN_18004acd0 during unwinding.
 *
 * Calls FUN_18004acd0 on the member at param_2+0x90.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_18004acd0 */

void unwind_fun_04acd0_at_0x90(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x90);
  return;
}




/* unwind_fun_722f20_via_0xf8_0x10: Destroy member via FUN_180722f20 during unwinding.
 *
 * Calls FUN_180722f20 on the member at *(param_2+0xf8)+0x10.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180722f20 */

void unwind_fun_722f20_via_0xf8_0x10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xf8) + 0x10);
  return;
}




/* unwind_fun_1f47b0_via_0xf8: Destroy member via FUN_1801f47b0 during unwinding.
 *
 * Calls FUN_1801f47b0 on the member at *(param_2+0xf8).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_1801f47b0 */

void unwind_fun_1f47b0_via_0xf8(undefined8 param_1,longlong param_2)

{
  FUN_1801f47b0(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* unwind_fun_722f20_via_0x100_0x10: Destroy member via FUN_180722f20 during unwinding.
 *
 * Calls FUN_180722f20 on the member at *(param_2+0x100)+0x10.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180722f20 */

void unwind_fun_722f20_via_0x100_0x10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x100) + 0x10);
  return;
}




/* unwind_fun_1f47b0_via_0x100: Destroy member via FUN_1801f47b0 during unwinding.
 *
 * Calls FUN_1801f47b0 on the member at *(param_2+0x100).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_1801f47b0 */

void unwind_fun_1f47b0_via_0x100(undefined8 param_1,longlong param_2)

{
  FUN_1801f47b0(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* unwind_fun_722f20_via_0x108_0x10: Destroy member via FUN_180722f20 during unwinding.
 *
 * Calls FUN_180722f20 on the member at *(param_2+0x108)+0x10.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180722f20 */

void unwind_fun_722f20_via_0x108_0x10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x108) + 0x10);
  return;
}




/* unwind_fun_729ce0_at_0x80: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0x80.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0x80(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x80);
  return;
}




/* unwind_fun_735ca0_at_0x20: Destroy member via FUN_180735ca0 during unwinding.
 *
 * Calls FUN_180735ca0 on the member at param_2+0x20.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180735ca0 */

void unwind_fun_735ca0_at_0x20(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x20);
  return;
}




/* unwind_lock_rel_excl_at_0x98: Release exclusive lock guard during unwinding.
 *
 * Calls lock_guard_release_exclusive on the lock at param_2+0x98.
 * Called by: C++ exception unwind runtime.
 * Calls: lock_guard_release_exclusive */

void unwind_lock_rel_excl_at_0x98(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x98);
  return;
}




/* unwind_lock_rel_excl_at_0xa8: Release exclusive lock guard during unwinding.
 *
 * Calls lock_guard_release_exclusive on the lock at param_2+0xa8.
 * Called by: C++ exception unwind runtime.
 * Calls: lock_guard_release_exclusive */

void unwind_lock_rel_excl_at_0xa8(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0xa8);
  return;
}




/* unwind_fun_108c20_at_0x98: Destroy member via FUN_180108c20 during unwinding.
 *
 * Calls FUN_180108c20 on the member at param_2+0x98.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180108c20 */

void unwind_fun_108c20_at_0x98(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x98);
  return;
}




/* unwind_fun_108c20_at_0xa8: Destroy member via FUN_180108c20 during unwinding.
 *
 * Calls FUN_180108c20 on the member at param_2+0xa8.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180108c20 */

void unwind_fun_108c20_at_0xa8(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0xa8);
  return;
}




/* unwind_fun_737e40_at_0x48: Destroy member via FUN_180737e40 during unwinding.
 *
 * Calls FUN_180737e40 on the member at param_2+0x48.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180737e40 */

void unwind_fun_737e40_at_0x48(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0x48);
  return;
}




/* unwind_fun_729ce0_at_0x50: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0x50.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0x50(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x50);
  return;
}




/* unwind_cond_string_dtor_at_0x90: Conditionally destroy string member during unwinding.
 *
 * Checks ownership bit 0 in the flag word at param_2+0x28; if set, clears the
 * bit and calls rgl_string_base_dtor on the string at param_2+0x90.
 * Called by: C++ exception unwind runtime.
 * Calls: rgl_string_base_dtor */

void unwind_cond_string_dtor_at_0x90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 1) != 0) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x90);
  }
  return;
}




/* unwind_cond_string_dtor_at_0xa0: Conditionally destroy string member during unwinding.
 *
 * Checks ownership bit 0 in the flag word at param_2+0x54; if set, clears the
 * bit and calls rgl_string_base_dtor on the string at param_2+0xa0.
 * Called by: C++ exception unwind runtime.
 * Calls: rgl_string_base_dtor */

void unwind_cond_string_dtor_at_0xa0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0xa0);
  }
  return;
}




/* unwind_cond_string_dtor_at_0x30: Conditionally destroy string member during unwinding.
 *
 * Checks ownership bit 0 in the flag word at param_2+0x20; if set, clears the
 * bit and calls rgl_string_base_dtor on the string at param_2+0x30.
 * Called by: C++ exception unwind runtime.
 * Calls: rgl_string_base_dtor */

void unwind_cond_string_dtor_at_0x30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x30);
  }
  return;
}




/* unwind_fun_1f5a80_at_0x30: Destroy member via FUN_1801f5a80 during unwinding.
 *
 * Calls FUN_1801f5a80 on the member at param_2+0x30.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_1801f5a80 */

void unwind_fun_1f5a80_at_0x30(undefined8 param_1,longlong param_2)

{
  FUN_1801f5a80(param_2 + 0x30);
  return;
}




/* unwind_mutex_unlock_at_0xd0: Unlock mutex during unwinding.
 *
 * Calls mutex_unlock_checked on the mutex at param_2+0xd0.
 * Called by: C++ exception unwind runtime.
 * Calls: mutex_unlock_checked */

void unwind_mutex_unlock_at_0xd0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xd0);
  return;
}




/* unwind_fun_722f20_at_0x60: Destroy member via FUN_180722f20 during unwinding.
 *
 * Calls FUN_180722f20 on the member at param_2+0x60.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180722f20 */

void unwind_fun_722f20_at_0x60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x60);
  return;
}




/* unwind_fun_722f20_via_0xb0_0x30: Destroy member via FUN_180722f20 during unwinding.
 *
 * Calls FUN_180722f20 on the member at *(param_2+0xb0)+0x30.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180722f20 */

void unwind_fun_722f20_via_0xb0_0x30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xb0) + 0x30);
  return;
}




/* unwind_lock_rel_excl_at_0x38: Release exclusive lock guard during unwinding.
 *
 * Calls lock_guard_release_exclusive on the lock at param_2+0x38.
 * Called by: C++ exception unwind runtime.
 * Calls: lock_guard_release_exclusive */

void unwind_lock_rel_excl_at_0x38(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x38);
  return;
}




/* unwind_fun_108c20_at_0x38: Destroy member via FUN_180108c20 during unwinding.
 *
 * Calls FUN_180108c20 on the member at param_2+0x38.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180108c20 */

void unwind_fun_108c20_at_0x38(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x38);
  return;
}




/* unwind_mutex_unlock_at_0x198: Unlock mutex during unwinding.
 *
 * Calls mutex_unlock_checked on the mutex at param_2+0x198.
 * Called by: C++ exception unwind runtime.
 * Calls: mutex_unlock_checked */

void unwind_mutex_unlock_at_0x198(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x198);
  return;
}




/* unwind_fun_729ce0_at_0xb0: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0xb0.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0xb0(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0xb0);
  return;
}




/* unwind_fun_729ce0_at_0xe0: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0xe0.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0xe0(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0xe0);
  return;
}




/* unwind_fun_729ce0_at_0xc8: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0xc8 (offset 200).
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0xc8(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 200);
  return;
}




/* unwind_fun_729ce0_at_0xf8: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0xf8.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0xf8(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0xf8);
  return;
}




/* unwind_fun_729ce0_at_0x110: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0x110.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0x110(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x110);
  return;
}




/* unwind_fun_729ce0_at_0xb8: Destroy member via FUN_180729ce0 during unwinding.
 *
 * Calls FUN_180729ce0 on the member at param_2+0xb8.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_180729ce0 */

void unwind_fun_729ce0_at_0xb8(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0xb8);
  return;
}




/* unwind_srwlock_rel_at_0x30: Release shared SRWLock guard during unwinding.
 *
 * Calls srwlock_shared_guard_release on the lock at param_2+0x30.
 * Called by: C++ exception unwind runtime.
 * Calls: srwlock_shared_guard_release */

void unwind_srwlock_rel_at_0x30(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x30);
  return;
}




/* unwind_cond_ref_ptr_dtor_at_0x68: Conditionally release ref pointer during unwinding.
 *
 * Checks ownership bit 0 in the flag word at param_2+0x20; if set, clears the
 * bit and calls ref_pointer_destructor on the pointer at *(param_2+0x68).
 * Called by: C++ exception unwind runtime.
 * Calls: ref_pointer_destructor */

void unwind_cond_ref_ptr_dtor_at_0x68(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    ref_pointer_destructor(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}




/* unwind_lock_rel_shared_at_0x30: Release shared lock guard during unwinding.
 *
 * Calls lock_guard_release_shared on the lock at param_2+0x30.
 * Called by: C++ exception unwind runtime.
 * Calls: lock_guard_release_shared */

void unwind_lock_rel_shared_at_0x30(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x30);
  return;
}




/* unwind_cond_ref_ptr_dtor_bit1_at_0x68: Conditionally release ref pointer during unwinding.
 *
 * Checks ownership bit 1 in the flag word at param_2+0x20; if set, clears the
 * bit and calls ref_pointer_destructor on the pointer at *(param_2+0x68).
 * Called by: C++ exception unwind runtime.
 * Calls: ref_pointer_destructor */

void unwind_cond_ref_ptr_dtor_bit1_at_0x68(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    ref_pointer_destructor(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}




/* unwind_cond_ref_ptr_dtor_bit2_at_0x68: Conditionally release ref pointer during unwinding.
 *
 * Checks ownership bit 2 in the flag word at param_2+0x20; if set, clears the
 * bit and calls ref_pointer_destructor on the pointer at *(param_2+0x68).
 * Called by: C++ exception unwind runtime.
 * Calls: ref_pointer_destructor */

void unwind_cond_ref_ptr_dtor_bit2_at_0x68(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    ref_pointer_destructor(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}




/* unwind_render_dispatch_at_0xd0: Dispatch render member during unwinding.
 *
 * Calls render_member_dispatch on the member at param_2+0xd0.
 * Called by: C++ exception unwind runtime.
 * Calls: render_member_dispatch */

void unwind_render_dispatch_at_0xd0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0xd0);
  return;
}




/* unwind_fun_04e170_at_0xd0: Destroy member via FUN_18004e170 during unwinding.
 *
 * Calls FUN_18004e170 on the member at param_2+0xd0.
 * Called by: C++ exception unwind runtime.
 * Calls: FUN_18004e170 */

void unwind_fun_04e170_at_0xd0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0xd0);
  return;
}




/* unwind_mempool_clear_at_0x130: Clear memory pool during unwinding.
 *
 * Calls memory_pool_clear_thunk on the pool at param_2+0x130.
 * Called by: C++ exception unwind runtime.
 * Calls: memory_pool_clear_thunk */

void unwind_mempool_clear_at_0x130(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x130);
  return;
}




/* unwind_refc_buf_rel_via_0xb0: Release refcounted buffer during unwinding.
 *
 * Calls refcounted_buffer_release on the buffer at *(param_2+0xb0).
 * Called by: C++ exception unwind runtime.
 * Calls: refcounted_buffer_release */

void unwind_refc_buf_rel_via_0xb0(undefined8 param_1,longlong param_2)

{
  refcounted_buffer_release(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809fd810 @ 0x1809fd810 */

void Unwind_1809fd810(undefined8 param_1,longlong param_2)

{
  FUN_18004f040(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fd820 @ 0x1809fd820 */

void Unwind_1809fd820(undefined8 param_1,longlong param_2)

{
  shared_ptr_release(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fd830 @ 0x1809fd830 */

void Unwind_1809fd830(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809fd840 @ 0x1809fd840 */

void Unwind_1809fd840(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x60);
  return;
}




/* Unwind@1809fd850 @ 0x1809fd850 */

void Unwind_1809fd850(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x110);
  return;
}




/* Unwind@1809fd860 @ 0x1809fd860 */

void Unwind_1809fd860(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x1c0);
  return;
}




/* Unwind@1809fd870 @ 0x1809fd870 */

void Unwind_1809fd870(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x270);
  return;
}




/* Unwind@1809fd880 @ 0x1809fd880 */

void Unwind_1809fd880(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 800);
  return;
}




/* Unwind@1809fd890 @ 0x1809fd890 */

void Unwind_1809fd890(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x3d0);
  return;
}




/* Unwind@1809fd8a0 @ 0x1809fd8a0 */

void Unwind_1809fd8a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x480);
  }
  return;
}




/* Unwind@1809fd8d0 @ 0x1809fd8d0 */

void Unwind_1809fd8d0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x480);
  return;
}




/* Unwind@1809fd8e0 @ 0x1809fd8e0 */

void Unwind_1809fd8e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xc0);
  return;
}




/* Unwind@1809fd8f0 @ 0x1809fd8f0 */

void Unwind_1809fd8f0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x110);
  return;
}




/* Unwind@1809fd900 @ 0x1809fd900 */

void Unwind_1809fd900(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x170);
  return;
}




/* Unwind@1809fd910 @ 0x1809fd910 */

void Unwind_1809fd910(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 400);
  return;
}




/* Unwind@1809fd930 @ 0x1809fd930 */

void Unwind_1809fd930(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x1c0);
  return;
}




/* Unwind@1809fd940 @ 0x1809fd940 */

void Unwind_1809fd940(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x220);
  return;
}




/* Unwind@1809fd950 @ 0x1809fd950 */

void Unwind_1809fd950(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x240);
  return;
}




/* Unwind@1809fd970 @ 0x1809fd970 */

void Unwind_1809fd970(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x270);
  return;
}




/* Unwind@1809fd980 @ 0x1809fd980 */

void Unwind_1809fd980(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2d0);
  return;
}




/* Unwind@1809fd990 @ 0x1809fd990 */

void Unwind_1809fd990(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2f0);
  return;
}




/* Unwind@1809fd9b0 @ 0x1809fd9b0 */

void Unwind_1809fd9b0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 800);
  return;
}




/* Unwind@1809fd9c0 @ 0x1809fd9c0 */

void Unwind_1809fd9c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x380);
  return;
}




/* Unwind@1809fd9d0 @ 0x1809fd9d0 */

void Unwind_1809fd9d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x3a0);
  return;
}




/* Unwind@1809fd9f0 @ 0x1809fd9f0 */

void Unwind_1809fd9f0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x3d0);
  return;
}




/* Unwind@1809fda00 @ 0x1809fda00 */

void Unwind_1809fda00(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x430);
  return;
}




/* Unwind@1809fda10 @ 0x1809fda10 */

void Unwind_1809fda10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x450);
  return;
}




/* Unwind@1809fda30 @ 0x1809fda30 */

void Unwind_1809fda30(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809fda40 @ 0x1809fda40 */

void Unwind_1809fda40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* Unwind@1809fda50 @ 0x1809fda50 */

void Unwind_1809fda50(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x80);
  return;
}




/* Unwind@1809fda70 @ 0x1809fda70 */

void Unwind_1809fda70(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x90) + 0x40);
  return;
}




/* Unwind@1809fda80 @ 0x1809fda80 */

void Unwind_1809fda80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 1) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0xa0);
  }
  return;
}




/* Unwind@1809fdab0 @ 0x1809fdab0 */

void Unwind_1809fdab0(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call(param_2 + 0x68);
  return;
}




/* Unwind@1809fdac0 @ 0x1809fdac0 */

void Unwind_1809fdac0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x260);
  return;
}




/* Unwind@1809fdad0 @ 0x1809fdad0 */

void Unwind_1809fdad0(undefined8 param_1,longlong param_2)

{
  basic_ofstream_destructor(param_2 + 0xf0);
  return;
}




/* Unwind@1809fdae0 @ 0x1809fdae0 */

void Unwind_1809fdae0(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_b(param_2 + 0x68);
  return;
}




/* Unwind@1809fdaf0 @ 0x1809fdaf0 */

void Unwind_1809fdaf0(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_c(param_2 + 0x68);
  return;
}




/* Unwind@1809fdb00 @ 0x1809fdb00 */

void Unwind_1809fdb00(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0xd0) + 0x20);
  return;
}




/* Unwind@1809fdb10 @ 0x1809fdb10 */

void Unwind_1809fdb10(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@1809fdb20 @ 0x1809fdb20 */

void Unwind_1809fdb20(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@1809fdb30 @ 0x1809fdb30 */

void Unwind_1809fdb30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x98) & 4) != 0) {
    *(uint *)(param_2 + 0x98) = *(uint *)(param_2 + 0x98) & 0xfffffffb;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(param_2 + 0x198));
  }
  return;
}




/* Unwind@1809fdb70 @ 0x1809fdb70 */

void Unwind_1809fdb70(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809fdb7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(param_2 + 0x100));
  return;
}




/* Unwind@1809fdb90 @ 0x1809fdb90 */

void Unwind_1809fdb90(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(param_2 + 0xf8);
  return;
}




/* Unwind@1809fdba0 @ 0x1809fdba0 */

void Unwind_1809fdba0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809fdbb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x260) + -0x98)
            );
  return;
}




/* Unwind@1809fdbc0 @ 0x1809fdbc0 */

void Unwind_1809fdbc0(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(*(longlong *)(param_2 + 0x260) + -0xa0);
  return;
}




/* Unwind@1809fdbe0 @ 0x1809fdbe0 */

void Unwind_1809fdbe0(undefined8 param_1,longlong param_2)

{
  var_string_field_destroy_d(*(longlong *)(param_2 + 0x260) + 0x20);
  return;
}




/* Unwind@1809fdbf0 @ 0x1809fdbf0 */

void Unwind_1809fdbf0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x270));
  return;
}




/* Unwind@1809fdc00 @ 0x1809fdc00 */

void Unwind_1809fdc00(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x270) + 0x20);
  return;
}




/* Unwind@1809fdc10 @ 0x1809fdc10 */

void Unwind_1809fdc10(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x278));
  return;
}




/* Unwind@1809fdc20 @ 0x1809fdc20 */

void Unwind_1809fdc20(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x278));
  return;
}




/* Unwind@1809fdc30 @ 0x1809fdc30 */

void Unwind_1809fdc30(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x260));
  return;
}




/* Unwind@1809fdc40 @ 0x1809fdc40 */

void Unwind_1809fdc40(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call(param_2 + 0x90);
  return;
}




/* Unwind@1809fdc50 @ 0x1809fdc50 */

void Unwind_1809fdc50(undefined8 param_1,longlong param_2)

{
  basic_ofstream_destructor(param_2 + 0x100);
  return;
}




/* Unwind@1809fdc60 @ 0x1809fdc60 */

void Unwind_1809fdc60(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_b(param_2 + 0x90);
  return;
}




/* Unwind@1809fdc70 @ 0x1809fdc70 */

void Unwind_1809fdc70(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_c(param_2 + 0x90);
  return;
}




/* Unwind@1809fdc80 @ 0x1809fdc80 */

void Unwind_1809fdc80(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0xf0) + 0x20);
  return;
}




/* Unwind@1809fdc90 @ 0x1809fdc90 */

void Unwind_1809fdc90(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@1809fdca0 @ 0x1809fdca0 */

void Unwind_1809fdca0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@1809fdcb0 @ 0x1809fdcb0 */

void Unwind_1809fdcb0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x338));
  return;
}




/* Unwind@1809fdcc0 @ 0x1809fdcc0 */

void Unwind_1809fdcc0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0xf8);
  return;
}




/* Unwind@1809fdcd0 @ 0x1809fdcd0 */

void Unwind_1809fdcd0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x128);
  return;
}




/* Unwind@1809fdce0 @ 0x1809fdce0 */

void Unwind_1809fdce0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x88);
  return;
}




/* Unwind@1809fdcf0 @ 0x1809fdcf0 */

void Unwind_1809fdcf0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x148);
  return;
}




/* Unwind@1809fdd00 @ 0x1809fdd00 */

void Unwind_1809fdd00(undefined8 param_1,longlong param_2)

{
  FUN_1801fee30(param_2 + 0x178);
  return;
}




/* Unwind@1809fdd10 @ 0x1809fdd10 */

void Unwind_1809fdd10(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x1a8);
  return;
}




/* Unwind@1809fdd20 @ 0x1809fdd20 */

void Unwind_1809fdd20(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x390);
  return;
}




/* Unwind@1809fdd30 @ 0x1809fdd30 */

void Unwind_1809fdd30(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x3f0);
  return;
}




/* Unwind@1809fdd40 @ 0x1809fdd40 */

void Unwind_1809fdd40(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x68);
  return;
}




/* Unwind@1809fdd50 @ 0x1809fdd50 */

void Unwind_1809fdd50(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x1d8);
  return;
}




/* Unwind@1809fdd60 @ 0x1809fdd60 */

void Unwind_1809fdd60(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x280);
  return;
}




/* Unwind@1809fdd70 @ 0x1809fdd70 */

void Unwind_1809fdd70(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x358);
  return;
}




/* Unwind@1809fdd80 @ 0x1809fdd80 */

void Unwind_1809fdd80(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x640);
  return;
}




/* Unwind@1809fdd90 @ 0x1809fdd90 */

void Unwind_1809fdd90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x700);
  return;
}




/* Unwind@1809fdda0 @ 0x1809fdda0 */

void Unwind_1809fdda0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x760);
  return;
}




/* Unwind@1809fddb0 @ 0x1809fddb0 */

void Unwind_1809fddb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x7c0);
  return;
}




/* Unwind@1809fddc0 @ 0x1809fddc0 */

void Unwind_1809fddc0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(param_2 + 0x240);
  return;
}




/* Unwind@1809fddd0 @ 0x1809fddd0 */

void Unwind_1809fddd0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x2f0);
  return;
}




/* Unwind@1809fdde0 @ 0x1809fdde0 */

void Unwind_1809fdde0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x210);
  return;
}




/* Unwind@1809fddf0 @ 0x1809fddf0 */

void Unwind_1809fddf0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x2b0);
  return;
}




/* Unwind@1809fde00 @ 0x1809fde00 */

void Unwind_1809fde00(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(param_2 + 0x2d0);
  return;
}




/* Unwind@1809fde10 @ 0x1809fde10 */

void Unwind_1809fde10(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x820);
  return;
}




/* Unwind@1809fde20 @ 0x1809fde20 */

void Unwind_1809fde20(undefined8 param_1,longlong param_2)

{
  const_string_destructor(param_2 + 0x310);
  return;
}




/* Unwind@1809fde30 @ 0x1809fde30 */

void Unwind_1809fde30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x4f0);
  return;
}




/* Unwind@1809fde40 @ 0x1809fde40 */

void Unwind_1809fde40(undefined8 param_1,longlong param_2)

{
  destruct_release_member(param_2 + 0x390);
  return;
}




/* Unwind@1809fde50 @ 0x1809fde50 */

void Unwind_1809fde50(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x3f0);
  return;
}




/* Unwind@1809fde60 @ 0x1809fde60 */

void Unwind_1809fde60(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0xf8);
  return;
}




/* Unwind@1809fde70 @ 0x1809fde70 */

void Unwind_1809fde70(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0xf8);
  return;
}




/* Unwind@1809fde80 @ 0x1809fde80 */

void Unwind_1809fde80(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x128);
  return;
}




/* Unwind@1809fde90 @ 0x1809fde90 */

void Unwind_1809fde90(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x88);
  return;
}




/* Unwind@1809fdea0 @ 0x1809fdea0 */

void Unwind_1809fdea0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x5c) & 1) != 0) {
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xfffffffe;
    refcounted_release(param_2 + 0x340);
  }
  return;
}




/* Unwind@1809fded0 @ 0x1809fded0 */

void Unwind_1809fded0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x5c) & 2) != 0) {
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xfffffffd;
    refcounted_release(param_2 + 0x350);
  }
  return;
}




/* Unwind@1809fdf00 @ 0x1809fdf00 */

void Unwind_1809fdf00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x5c) & 4) != 0) {
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xfffffffb;
    refcounted_release(param_2 + 0x348);
  }
  return;
}




/* Unwind@1809fdf30 @ 0x1809fdf30 */

void Unwind_1809fdf30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x270) + 0x20);
  return;
}




/* Unwind@1809fdf40 @ 0x1809fdf40 */

void Unwind_1809fdf40(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x148);
  return;
}




/* Unwind@1809fdf50 @ 0x1809fdf50 */

void Unwind_1809fdf50(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x148);
  return;
}




/* Unwind@1809fdf60 @ 0x1809fdf60 */

void Unwind_1809fdf60(undefined8 param_1,longlong param_2)

{
  FUN_1801fee60(param_2 + 0x178);
  return;
}




/* Unwind@1809fdf70 @ 0x1809fdf70 */

void Unwind_1809fdf70(undefined8 param_1,longlong param_2)

{
  FUN_18021ab70(param_2 + 0x178);
  return;
}




/* Unwind@1809fdf80 @ 0x1809fdf80 */

void Unwind_1809fdf80(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x1a8);
  return;
}




/* Unwind@1809fdf90 @ 0x1809fdf90 */

void Unwind_1809fdf90(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x1a8);
  return;
}




/* Unwind@1809fdfa0 @ 0x1809fdfa0 */

void Unwind_1809fdfa0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x390);
  return;
}




/* Unwind@1809fdfb0 @ 0x1809fdfb0 */

void Unwind_1809fdfb0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x390);
  return;
}




/* Unwind@1809fdfc0 @ 0x1809fdfc0 */

void Unwind_1809fdfc0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x3f0);
  return;
}




/* Unwind@1809fdfd0 @ 0x1809fdfd0 */

void Unwind_1809fdfd0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x3f0);
  return;
}




/* Unwind@1809fdfe0 @ 0x1809fdfe0 */

void Unwind_1809fdfe0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x5c) & 0x10) != 0) {
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xffffffef;
    rgl_string_base_dtor(param_2 + 0x4f0);
  }
  return;
}




/* Unwind@1809fe010 @ 0x1809fe010 */

void Unwind_1809fe010(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x4f0);
  return;
}




/* Unwind@1809fe020 @ 0x1809fe020 */

void Unwind_1809fe020(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x68);
  return;
}




/* Unwind@1809fe030 @ 0x1809fe030 */

void Unwind_1809fe030(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x1d8);
  return;
}




/* Unwind@1809fe040 @ 0x1809fe040 */

void Unwind_1809fe040(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x1d8);
  return;
}




/* Unwind@1809fe050 @ 0x1809fe050 */

void Unwind_1809fe050(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x280);
  return;
}




/* Unwind@1809fe060 @ 0x1809fe060 */

void Unwind_1809fe060(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x280);
  return;
}




/* Unwind@1809fe070 @ 0x1809fe070 */

void Unwind_1809fe070(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x640);
  return;
}




/* Unwind@1809fe080 @ 0x1809fe080 */

void Unwind_1809fe080(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x700);
  return;
}




/* Unwind@1809fe090 @ 0x1809fe090 */

void Unwind_1809fe090(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x760);
  return;
}




/* Unwind@1809fe0a0 @ 0x1809fe0a0 */

void Unwind_1809fe0a0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x7c0);
  return;
}




/* Unwind@1809fe0b0 @ 0x1809fe0b0 */

void Unwind_1809fe0b0(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(param_2 + 0x240);
  return;
}




/* Unwind@1809fe0c0 @ 0x1809fe0c0 */

void Unwind_1809fe0c0(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(param_2 + 0x240);
  return;
}




/* Unwind@1809fe0d0 @ 0x1809fe0d0 */

void Unwind_1809fe0d0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x2f0);
  return;
}




/* Unwind@1809fe0e0 @ 0x1809fe0e0 */

void Unwind_1809fe0e0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x2f0);
  return;
}




/* Unwind@1809fe0f0 @ 0x1809fe0f0 */

void Unwind_1809fe0f0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x210);
  return;
}




/* Unwind@1809fe100 @ 0x1809fe100 */

void Unwind_1809fe100(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x210);
  return;
}




/* Unwind@1809fe110 @ 0x1809fe110 */

void Unwind_1809fe110(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x2b0);
  return;
}




/* Unwind@1809fe120 @ 0x1809fe120 */

void Unwind_1809fe120(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x2b0);
  return;
}




/* Unwind@1809fe130 @ 0x1809fe130 */

void Unwind_1809fe130(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(param_2 + 0x2d0);
  return;
}




/* Unwind@1809fe140 @ 0x1809fe140 */

void Unwind_1809fe140(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x2d0);
  return;
}




/* Unwind@1809fe150 @ 0x1809fe150 */

void Unwind_1809fe150(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x820);
  return;
}




/* Unwind@1809fe160 @ 0x1809fe160 */

void Unwind_1809fe160(undefined8 param_1,longlong param_2)

{
  vector_string_destroy(param_2 + 0x310);
  return;
}




/* Unwind@1809fe170 @ 0x1809fe170 */

void Unwind_1809fe170(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x310);
  return;
}




/* Unwind@1809fe180 @ 0x1809fe180 */

void Unwind_1809fe180(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x3c0);
  return;
}




/* Unwind@1809fe190 @ 0x1809fe190 */

void Unwind_1809fe190(undefined8 param_1,longlong param_2)

{
  FUN_1801fee60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fe1a0 @ 0x1809fe1a0 */

void Unwind_1809fe1a0(undefined8 param_1,longlong param_2)

{
  FUN_18021ab70(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fe1b0 @ 0x1809fe1b0 */

void Unwind_1809fe1b0(undefined8 param_1,longlong param_2)

{
  const_string_destructor(param_2 + 0xd0);
  return;
}




/* Unwind@1809fe1c0 @ 0x1809fe1c0 */

void Unwind_1809fe1c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x170);
  return;
}




/* Unwind@1809fe1d0 @ 0x1809fe1d0 */

void Unwind_1809fe1d0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x130);
  return;
}




/* Unwind@1809fe1e0 @ 0x1809fe1e0 */

void Unwind_1809fe1e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x110);
  return;
}




/* Unwind@1809fe1f0 @ 0x1809fe1f0 */

void Unwind_1809fe1f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xf0);
  return;
}




/* Unwind@1809fe200 @ 0x1809fe200 */

void Unwind_1809fe200(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x58);
  return;
}




/* Unwind@1809fe210 @ 0x1809fe210 */

void Unwind_1809fe210(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x78);
  return;
}




/* Unwind@1809fe220 @ 0x1809fe220 */

void Unwind_1809fe220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x250));
  return;
}




/* Unwind@1809fe230 @ 0x1809fe230 */

void Unwind_1809fe230(undefined8 param_1,longlong param_2)

{
  vector_string_destroy(param_2 + 0xd0);
  return;
}




/* Unwind@1809fe240 @ 0x1809fe240 */

void Unwind_1809fe240(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x250));
  return;
}




/* Unwind@1809fe250 @ 0x1809fe250 */

void Unwind_1809fe250(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x170);
  return;
}




/* Unwind@1809fe260 @ 0x1809fe260 */

void Unwind_1809fe260(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x170);
  return;
}




/* Unwind@1809fe270 @ 0x1809fe270 */

void Unwind_1809fe270(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x130);
  return;
}




/* Unwind@1809fe280 @ 0x1809fe280 */

void Unwind_1809fe280(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x110);
  return;
}




/* Unwind@1809fe290 @ 0x1809fe290 */

void Unwind_1809fe290(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xf0);
  return;
}




/* Unwind@1809fe2a0 @ 0x1809fe2a0 */

void Unwind_1809fe2a0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x78);
  return;
}




/* Unwind@1809fe2b0 @ 0x1809fe2b0 */

void Unwind_1809fe2b0(undefined8 param_1,longlong param_2)

{
  shader_macros_cleanup(param_2 + 0x90);
  return;
}




/* Unwind@1809fe2c0 @ 0x1809fe2c0 */

void Unwind_1809fe2c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x90);
  }
  return;
}




/* Unwind@1809fe2f0 @ 0x1809fe2f0 */

void Unwind_1809fe2f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809fe320 @ 0x1809fe320 */

void Unwind_1809fe320(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809fe350 @ 0x1809fe350 */

void Unwind_1809fe350(undefined8 param_1,longlong param_2)

{
  clear_shader_macro_vector(param_2 + 0x90);
  return;
}




/* Unwind@1809fe360 @ 0x1809fe360 */

void Unwind_1809fe360(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x130);
  return;
}




/* Unwind@1809fe370 @ 0x1809fe370 */

void Unwind_1809fe370(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(param_2 + 0xc0);
  return;
}




/* Unwind@1809fe380 @ 0x1809fe380 */

void Unwind_1809fe380(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x178);
  return;
}




/* Unwind@1809fe390 @ 0x1809fe390 */

void Unwind_1809fe390(undefined8 param_1,longlong param_2)

{
  FUN_180203ab0(param_2 + 0x20);
  return;
}




/* Unwind@1809fe3a0 @ 0x1809fe3a0 */

void Unwind_1809fe3a0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x50);
  return;
}




/* Unwind@1809fe3b0 @ 0x1809fe3b0 */

void Unwind_1809fe3b0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0xe0);
  return;
}




/* Unwind@1809fe3c0 @ 0x1809fe3c0 */

void Unwind_1809fe3c0(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x138);
  return;
}




/* Unwind@1809fe3d0 @ 0x1809fe3d0 */

void Unwind_1809fe3d0(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(param_2 + 0xc0);
  return;
}




/* Unwind@1809fe3e0 @ 0x1809fe3e0 */

void Unwind_1809fe3e0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x178);
  return;
}




/* Unwind@1809fe3f0 @ 0x1809fe3f0 */

void Unwind_1809fe3f0(undefined8 param_1,longlong param_2)

{
  FUN_180203b30(param_2 + 0x20);
  return;
}




/* Unwind@1809fe400 @ 0x1809fe400 */

void Unwind_1809fe400(undefined8 param_1,longlong param_2)

{
  FUN_18021ab90(param_2 + 0x20);
  return;
}




/* Unwind@1809fe410 @ 0x1809fe410 */

void Unwind_1809fe410(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x150) + 8);
  return;
}




/* Unwind@1809fe420 @ 0x1809fe420 */

void Unwind_1809fe420(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x158));
  return;
}




/* Unwind@1809fe430 @ 0x1809fe430 */

void Unwind_1809fe430(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x158));
  return;
}




/* Unwind@1809fe440 @ 0x1809fe440 */

void Unwind_1809fe440(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x50);
  return;
}




/* Unwind@1809fe450 @ 0x1809fe450 */

void Unwind_1809fe450(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x50);
  return;
}




/* Unwind@1809fe460 @ 0x1809fe460 */

void Unwind_1809fe460(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0xe0);
  return;
}




/* Unwind@1809fe470 @ 0x1809fe470 */

void Unwind_1809fe470(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0xe0);
  return;
}




/* Unwind@1809fe480 @ 0x1809fe480 */

void Unwind_1809fe480(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x138);
  return;
}




/* Unwind@1809fe490 @ 0x1809fe490 */

void Unwind_1809fe490(undefined8 param_1,longlong param_2)

{
  FUN_18021e8f0(*(longlong *)(param_2 + 0x218) + 0x20);
  return;
}




/* Unwind@1809fe4a0 @ 0x1809fe4a0 */

void Unwind_1809fe4a0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x168) + 8);
  return;
}




/* Unwind@1809fe4b0 @ 0x1809fe4b0 */

void Unwind_1809fe4b0(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x170));
  return;
}




/* Unwind@1809fe4c0 @ 0x1809fe4c0 */

void Unwind_1809fe4c0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x170));
  return;
}




/* Unwind@1809fe4d0 @ 0x1809fe4d0 */

void Unwind_1809fe4d0(undefined8 param_1,longlong param_2)

{
  FUN_180203b30(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fe4e0 @ 0x1809fe4e0 */

void Unwind_1809fe4e0(undefined8 param_1,longlong param_2)

{
  FUN_18021ab90(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fe4f0 @ 0x1809fe4f0 */

void Unwind_1809fe4f0(undefined8 param_1,longlong param_2)

{
  string_vector_and_holder_destroy(param_2 + 0xa70);
  return;
}




/* Unwind@1809fe500 @ 0x1809fe500 */

void Unwind_1809fe500(undefined8 param_1,longlong param_2)

{
  string_vector_and_holder_destroy(param_2 + 0xab8);
  return;
}




/* Unwind@1809fe510 @ 0x1809fe510 */

void Unwind_1809fe510(undefined8 param_1,longlong param_2)

{
  string_vector_and_holder_destroy(param_2 + 0xb00);
  return;
}



