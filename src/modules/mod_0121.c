/*
 * Module: mod_0121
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
 * Notes: Functions are listed in ascending address order. Naming convention:
 *        unwind_<action>_<type>_<offset> where offset identifies the frame
 *        field (param_2 offset, and member sub-offset when indirect).
 */
#include "../TaleWorlds.Native.h"

/* unwind_clear_pool_20_60: clear a memory pool sub-object during unwind
 *
 * Reads the object pointer at frame+0x20, then calls memory_pool_clear_thunk
 * on the sub-object at offset 0x60. Invoked by the C++ exception runtime
 * when unwinding through the registering scope.
 * Calls: memory_pool_clear_thunk */
/* unwind_clear_pool_20_60 @ 0x1809e34b0 */

void unwind_clear_pool_20_60(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x20) + 0x60);
  return;
}




/* unwind_release_held_60: release a held object during unwind
 *
 * Reads the held-object pointer at frame+0x60 and calls
 * call_held_object_release to decrement its reference.
 * Calls: call_held_object_release */
/* unwind_release_held_60 @ 0x1809e34c0 */

void unwind_release_held_60(undefined8 param_1,longlong param_2)

{
  call_held_object_release(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* unwind_release_rc_60_10: release a refcounted sub-object during unwind
 *
 * Reads the object pointer at frame+0x60, then calls refcounted_release
 * on the sub-object at offset 0x10 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_60_10 @ 0x1809e34d0 */

void unwind_release_rc_60_10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x10);
  return;
}




/* unwind_destroy_msgmesh_40_30: destroy a message-line mesh during unwind
 *
 * Reads the object pointer at frame+0x40, then calls
 * message_line_mesh_destroy on the sub-object at offset 0x30.
 * Calls: message_line_mesh_destroy */
/* unwind_destroy_msgmesh_40_30 @ 0x1809e34e0 */

void unwind_destroy_msgmesh_40_30(undefined8 param_1,longlong param_2)

{
  message_line_mesh_destroy(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* unwind_destroy_mattemesh_40_8b0: destroy a matte mesh during unwind
 *
 * Reads the object pointer at frame+0x40, then calls matte_mesh_destroy
 * on the sub-object at offset 0x8b0.
 * Calls: matte_mesh_destroy */
/* unwind_destroy_mattemesh_40_8b0 @ 0x1809e34f0 */

void unwind_destroy_mattemesh_40_8b0(undefined8 param_1,longlong param_2)

{
  matte_mesh_destroy(*(longlong *)(param_2 + 0x40) + 0x8b0);
  return;
}




/* unwind_release_rc_40_1600: release refcounted object at frame+0x40+0x1600
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x1600 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_1600 @ 0x1809e3510 */

void unwind_release_rc_40_1600(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1600);
  return;
}




/* unwind_release_rc_40_1698: release refcounted object at frame+0x40+0x1698
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x1698 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_1698 @ 0x1809e3530 */

void unwind_release_rc_40_1698(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1698);
  return;
}




/* unwind_release_rc_40_1810: release refcounted object at frame+0x40+0x1810
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x1810 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_1810 @ 0x1809e3550 */

void unwind_release_rc_40_1810(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1810);
  return;
}




/* unwind_dtor_40_1818: destroy sub-object at frame+0x40+0x1818 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal destructor
 * FUN_18004ba80 on the sub-object at offset 0x1818.
 * Calls: FUN_18004ba80 */
/* unwind_dtor_40_1818 @ 0x1809e3570 */

void unwind_dtor_40_1818(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x1818);
  return;
}




/* unwind_release_rc_40_1868: release refcounted object at frame+0x40+0x1868
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x1868 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_1868 @ 0x1809e3590 */

void unwind_release_rc_40_1868(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1868);
  return;
}




/* unwind_dtor_40_1878: destroy sub-object at frame+0x40+0x1878 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal destructor
 * FUN_18004e580 on the sub-object at offset 0x1878.
 * Calls: FUN_18004e580 */
/* unwind_dtor_40_1878 @ 0x1809e35b0 */

void unwind_dtor_40_1878(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x1878);
  return;
}




/* unwind_release_vecptr_48: release a vector of pointers during unwind
 *
 * Reads the vector header at frame+0x48 and calls vector_release_pointers
 * to release each contained pointer.
 * Calls: vector_release_pointers */
/* unwind_release_vecptr_48 @ 0x1809e35d0 */

void unwind_release_vecptr_48(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_release_rc_30_cond1: conditionally release refcounted at frame+0x30
 *
 * If the flag word at frame+0x20 has bit 0 set, clears that bit and calls
 * refcounted_release on the object pointer stored at frame+0x30.
 * Calls: refcounted_release */
/* unwind_release_rc_30_cond1 @ 0x1809e35e0 */

void unwind_release_rc_30_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x30));
  }
  return;
}




/* unwind_dtor_str_40: destroy an rgl string at frame+0x40 during unwind
 *
 * Calls rgl_string_base_dtor on the string object stored directly at
 * frame+0x40.
 * Calls: rgl_string_base_dtor */
/* unwind_dtor_str_40 @ 0x1809e3610 */

void unwind_dtor_str_40(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x40);
  return;
}




/* unwind_release_rc_30_cond2: conditionally release refcounted at frame+0x30
 *
 * If the flag word at frame+0x20 has bit 1 set, clears that bit and calls
 * refcounted_release on the object pointer stored at frame+0x30.
 * Calls: refcounted_release */
/* unwind_release_rc_30_cond2 @ 0x1809e3620 */

void unwind_release_rc_30_cond2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(*(undefined8 *)(param_2 + 0x30));
  }
  return;
}




/* unwind_dtor_50_20: destroy sub-object at frame+0x50+0x20 during unwind
 *
 * Reads the object pointer at frame+0x50, then calls the internal destructor
 * FUN_180722f20 on the sub-object at offset 0x20.
 * Calls: FUN_180722f20 */
/* unwind_dtor_50_20 @ 0x1809e3650 */

void unwind_dtor_50_20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* unwind_free_ptr_50_48: free a pointer member at frame+0x50+0x48 during unwind
 *
 * Reads the object pointer at frame+0x50, then calls free_if_nonnull on
 * the member at offset 0x48 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_50_48 @ 0x1809e3660 */

void unwind_free_ptr_50_48(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x48);
  return;
}




/* unwind_dtor_58: destroy object at frame+0x58 during unwind
 *
 * Calls the internal destructor FUN_18004acd0 on the object pointer
 * stored at frame+0x58.
 * Calls: FUN_18004acd0 */
/* unwind_dtor_58 @ 0x1809e3670 */

void unwind_dtor_58(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* unwind_free_eng_58: free engine-allocated object at frame+0x58 during unwind
 *
 * Calls engine_allocator_free on the allocation pointer stored at
 * frame+0x58.
 * Calls: engine_allocator_free */
/* unwind_free_eng_58 @ 0x1809e3680 */

void unwind_free_eng_58(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* unwind_dtor_40_a: destroy object at frame+0x40 during unwind
 *
 * Calls the internal destructor FUN_180198be0 on the object pointer
 * stored at frame+0x40.
 * Calls: FUN_180198be0 */
/* unwind_dtor_40_a @ 0x1809e3690 */

void unwind_dtor_40_a(undefined8 param_1,longlong param_2)

{
  FUN_180198be0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_dtor_40_148: destroy sub-object at frame+0x40+0x148 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_180722f20 on the sub-object at offset 0x148.
 * Calls: FUN_180722f20 */
/* unwind_dtor_40_148 @ 0x1809e36a0 */

void unwind_dtor_40_148(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x148);
  return;
}




/* unwind_dtor_40_18: destroy sub-object at frame+0x40+0x18 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_180198cc0 on the sub-object at offset 0x18.
 * Calls: FUN_180198cc0 */
/* unwind_dtor_40_18 @ 0x1809e36c0 */

void unwind_dtor_40_18(undefined8 param_1,longlong param_2)

{
  FUN_180198cc0(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/* unwind_dtor_40_b: destroy object at frame+0x40 during unwind
 *
 * Calls the internal destructor FUN_180198c60 on the object pointer
 * stored at frame+0x40.
 * Calls: FUN_180198c60 */
/* unwind_dtor_40_b @ 0x1809e36d0 */

void unwind_dtor_40_b(undefined8 param_1,longlong param_2)

{
  FUN_180198c60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_dtor_str_40_20: destroy rgl string at frame+0x40+0x20 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls rgl_string_base_dtor
 * on the string sub-object at offset 0x20.
 * Calls: rgl_string_base_dtor */
/* unwind_dtor_str_40_20 @ 0x1809e36e0 */

void unwind_dtor_str_40_20(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* unwind_dtor_str_40_438: destroy rgl string at frame+0x40+0x438 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls rgl_string_base_dtor
 * on the string sub-object at offset 0x438.
 * Calls: rgl_string_base_dtor */
/* unwind_dtor_str_40_438 @ 0x1809e36f0 */

void unwind_dtor_str_40_438(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x438);
  return;
}




/* unwind_dtor_ctnr_40_858: destroy container at frame+0x40+0x858 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls
 * container_destruct_thunk_cd50 on the container at offset 0x858.
 * Calls: container_destruct_thunk_cd50 */
/* unwind_dtor_ctnr_40_858 @ 0x1809e3710 */

void unwind_dtor_ctnr_40_858(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50(*(longlong *)(param_2 + 0x40) + 0x858);
  return;
}




/* unwind_clr_arr_40_888: clear array at frame+0x40+0x888 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls array_delete_all_thunk
 * on the array at offset 0x888 to delete all contained elements.
 * Calls: array_delete_all_thunk */
/* unwind_clr_arr_40_888 @ 0x1809e3730 */

void unwind_clr_arr_40_888(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x888);
  return;
}




/* unwind_clr_arr_40_8a8: clear array at frame+0x40+0x8a8 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls array_delete_all_thunk
 * on the array at offset 0x8a8 to delete all contained elements.
 * Calls: array_delete_all_thunk */
/* unwind_clr_arr_40_8a8 @ 0x1809e3750 */

void unwind_clr_arr_40_8a8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x8a8);
  return;
}




/* unwind_free_ptr_40_8c8: free pointer at frame+0x40+0x8c8 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls free_if_nonnull on
 * the member at offset 0x8c8 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_40_8c8 @ 0x1809e3770 */

void unwind_free_ptr_40_8c8(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x8c8);
  return;
}




/* unwind_assign_str_40_8e8: reset string member at frame+0x40+0x8e8 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls string_member_assign_op
 * on the string member at offset 0x8e8 to reset it.
 * Calls: string_member_assign_op */
/* unwind_assign_str_40_8e8 @ 0x1809e3790 */

void unwind_assign_str_40_8e8(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0x8e8);
  return;
}




/* unwind_dtor_40_918: destroy sub-object at frame+0x40+0x918 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_180722f20 on the sub-object at offset 0x918.
 * Calls: FUN_180722f20 */
/* unwind_dtor_40_918 @ 0x1809e37b0 */

void unwind_dtor_40_918(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x918);
  return;
}




/* unwind_clr_list_40_940: clear linked list at frame+0x40+0x940 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls linked_list_clear_thunk
 * on the linked list at offset 0x940.
 * Calls: linked_list_clear_thunk */
/* unwind_clr_list_40_940 @ 0x1809e37d0 */

void unwind_clr_list_40_940(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk(*(longlong *)(param_2 + 0x40) + 0x940);
  return;
}




/* unwind_clr_list_40_970: clear linked list at frame+0x40+0x970 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls linked_list_clear_thunk
 * on the linked list at offset 0x970.
 * Calls: linked_list_clear_thunk */
/* unwind_clr_list_40_970 @ 0x1809e37f0 */

void unwind_clr_list_40_970(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk(*(longlong *)(param_2 + 0x40) + 0x970);
  return;
}




/* unwind_assign_str_40_9a0: reset string member at frame+0x40+0x9a0 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls string_member_assign_op
 * on the string member at offset 0x9a0 to reset it.
 * Calls: string_member_assign_op */
/* unwind_assign_str_40_9a0 @ 0x1809e3810 */

void unwind_assign_str_40_9a0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0x9a0);
  return;
}




/* unwind_dtor_48: destroy object at frame+0x48 during unwind
 *
 * Calls the internal destructor FUN_18004e110 on the object pointer
 * stored at frame+0x48.
 * Calls: FUN_18004e110 */
/* unwind_dtor_48 @ 0x1809e3830 */

void unwind_dtor_48(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_dtor_ctnr_48: destroy container at frame+0x48 during unwind
 *
 * Calls container_destruct_thunk_c9b0 on the container object stored at
 * frame+0x48.
 * Calls: container_destruct_thunk_c9b0 */
/* unwind_dtor_ctnr_48 @ 0x1809e3840 */

void unwind_dtor_ctnr_48(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_clr_list_48: clear linked list at frame+0x48 during unwind
 *
 * Calls linked_list_clear_thunk_b on the linked list stored at
 * frame+0x48.
 * Calls: linked_list_clear_thunk_b */
/* unwind_clr_list_48 @ 0x1809e3850 */

void unwind_clr_list_48(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk_b(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_clr_listcb_48: clear linked list with callback at frame+0x48
 *
 * Calls linked_list_clear_callback on the linked list stored at
 * frame+0x48 during exception unwind.
 * Calls: linked_list_clear_callback */
/* unwind_clr_listcb_48 @ 0x1809e3860 */

void unwind_clr_listcb_48(undefined8 param_1,longlong param_2)

{
  linked_list_clear_callback(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_dtor_ctnr_48_b: destroy container at frame+0x48 during unwind
 *
 * Calls container_destruct_thunk_cd50_b on the container object stored
 * at frame+0x48.
 * Calls: container_destruct_thunk_cd50_b */
/* unwind_dtor_ctnr_48_b @ 0x1809e3870 */

void unwind_dtor_ctnr_48_b(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_b(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_dtor_ctnr_48_c: destroy container at frame+0x48 during unwind
 *
 * Calls container_destruct_thunk_cd50_c on the container object stored
 * at frame+0x48.
 * Calls: container_destruct_thunk_cd50_c */
/* unwind_dtor_ctnr_48_c @ 0x1809e3880 */

void unwind_dtor_ctnr_48_c(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_c(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_release_rc_40_38: release refcounted object at frame+0x40+0x38
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x38 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_38 @ 0x1809e3890 */

void unwind_release_rc_40_38(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x38);
  return;
}




/* unwind_release_rc_40_40: release refcounted object at frame+0x40+0x40
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x40 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_40 @ 0x1809e38a0 */

void unwind_release_rc_40_40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* unwind_release_rc_40_48: release refcounted object at frame+0x40+0x48
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x48 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_48 @ 0x1809e38b0 */

void unwind_release_rc_40_48(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* unwind_release_rc_40_50: release refcounted object at frame+0x40+0x50
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x50 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_50 @ 0x1809e38c0 */

void unwind_release_rc_40_50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x50);
  return;
}




/* unwind_release_rc_40_58: release refcounted object at frame+0x40+0x58
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x58 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_58 @ 0x1809e38d0 */

void unwind_release_rc_40_58(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* unwind_release_rc_40_60: release refcounted object at frame+0x40+0x60
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x60 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_60 @ 0x1809e38e0 */

void unwind_release_rc_40_60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* unwind_release_rc_40_68: release refcounted object at frame+0x40+0x68
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x68 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_68 @ 0x1809e38f0 */

void unwind_release_rc_40_68(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x68);
  return;
}




/* unwind_release_rc_40_b0: release refcounted object at frame+0x40+0xb0
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xb0 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_b0 @ 0x1809e3900 */

void unwind_release_rc_40_b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xb0);
  return;
}




/* unwind_release_rc_40_b8: release refcounted object at frame+0x40+0xb8
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xb8 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_b8 @ 0x1809e3920 */

void unwind_release_rc_40_b8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* unwind_release_rc_40_c0: release refcounted object at frame+0x40+0xc0
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xc0 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_c0 @ 0x1809e3940 */

void unwind_release_rc_40_c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* unwind_release_rc_40_c8: release refcounted object at frame+0x40+0xc8
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xc8 (decimal 200) within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_c8 @ 0x1809e3960 */

void unwind_release_rc_40_c8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 200);
  return;
}




/* unwind_release_rc_40_d0: release refcounted object at frame+0x40+0xd0
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xd0 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_d0 @ 0x1809e3980 */

void unwind_release_rc_40_d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xd0);
  return;
}




/* unwind_release_rc_40_d8: release refcounted object at frame+0x40+0xd8
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xd8 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_d8 @ 0x1809e39a0 */

void unwind_release_rc_40_d8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xd8);
  return;
}




/* unwind_release_rc_40_e0: release refcounted object at frame+0x40+0xe0
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xe0 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_e0 @ 0x1809e39c0 */

void unwind_release_rc_40_e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xe0);
  return;
}




/* unwind_release_rc_40_e8: release refcounted object at frame+0x40+0xe8
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xe8 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_e8 @ 0x1809e39e0 */

void unwind_release_rc_40_e8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xe8);
  return;
}




/* unwind_release_rc_40_f0: release refcounted object at frame+0x40+0xf0
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0xf0 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_f0 @ 0x1809e3a00 */

void unwind_release_rc_40_f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xf0);
  return;
}




/* unwind_dtor_40_220f8: destroy sub-object at frame+0x40+0x220f8 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_18004dda0 on the sub-object at offset 0x220f8.
 * Calls: FUN_18004dda0 */
/* unwind_dtor_40_220f8 @ 0x1809e3a20 */

void unwind_dtor_40_220f8(undefined8 param_1,longlong param_2)

{
  FUN_18004dda0(*(longlong *)(param_2 + 0x40) + 0x220f8);
  return;
}




/* unwind_free_ptr_40_22118: free pointer at frame+0x40+0x22118 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls free_if_nonnull on
 * the member at offset 0x22118 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_40_22118 @ 0x1809e3a40 */

void unwind_free_ptr_40_22118(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x22118);
  return;
}




/* unwind_dtor_40_22138: destroy sub-object at frame+0x40+0x22138 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_18004de80 on the sub-object at offset 0x22138.
 * Calls: FUN_18004de80 */
/* unwind_dtor_40_22138 @ 0x1809e3a60 */

void unwind_dtor_40_22138(undefined8 param_1,longlong param_2)

{
  FUN_18004de80(*(longlong *)(param_2 + 0x40) + 0x22138);
  return;
}




/* unwind_release_rc_40_22170: release refcounted at frame+0x40+0x22170
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x22170 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_22170 @ 0x1809e3a80 */

void unwind_release_rc_40_22170(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x22170);
  return;
}




/* unwind_release_rc_40_22178: release refcounted at frame+0x40+0x22178
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x22178 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_22178 @ 0x1809e3aa0 */

void unwind_release_rc_40_22178(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x22178);
  return;
}




/* unwind_dtor_48_b: destroy object at frame+0x48 during unwind
 *
 * Calls the internal destructor FUN_18004de60 on the object pointer
 * stored at frame+0x48.
 * Calls: FUN_18004de60 */
/* unwind_dtor_48_b @ 0x1809e3ac0 */

void unwind_dtor_48_b(undefined8 param_1,longlong param_2)

{
  FUN_18004de60(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_clr_hash_48: clear hashmap at frame+0x48 during unwind
 *
 * Calls hashmap_clear on the hashmap object stored at frame+0x48.
 * Calls: hashmap_clear */
/* unwind_clr_hash_48 @ 0x1809e3ad0 */

void unwind_clr_hash_48(undefined8 param_1,longlong param_2)

{
  hashmap_clear(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_destroy_svec_48: destroy struct vector at frame+0x48 during unwind
 *
 * Calls struct_vector_destroy on the struct vector stored at frame+0x48.
 * Calls: struct_vector_destroy */
/* unwind_destroy_svec_48 @ 0x1809e3ae0 */

void unwind_destroy_svec_48(undefined8 param_1,longlong param_2)

{
  struct_vector_destroy(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_dtor_ctnr_40: destroy container at frame+0x40 during unwind
 *
 * Calls container_destruct_thunk_cd50_b on the container object stored
 * at frame+0x40.
 * Calls: container_destruct_thunk_cd50_b */
/* unwind_dtor_ctnr_40 @ 0x1809e3af0 */

void unwind_dtor_ctnr_40(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_dtor_ctnr_40_c: destroy container at frame+0x40 during unwind
 *
 * Calls container_destruct_thunk_cd50_c on the container object stored
 * at frame+0x40.
 * Calls: container_destruct_thunk_cd50_c */
/* unwind_dtor_ctnr_40_c @ 0x1809e3b00 */

void unwind_dtor_ctnr_40_c(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_c(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_clr_list_40: clear linked list at frame+0x40 during unwind
 *
 * Calls linked_list_clear_thunk_b on the linked list stored at
 * frame+0x40.
 * Calls: linked_list_clear_thunk_b */
/* unwind_clr_list_40 @ 0x1809e3b10 */

void unwind_clr_list_40(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_clr_listcb_40: clear linked list with callback at frame+0x40
 *
 * Calls linked_list_clear_callback on the linked list stored at
 * frame+0x40 during exception unwind.
 * Calls: linked_list_clear_callback */
/* unwind_clr_listcb_40 @ 0x1809e3b20 */

void unwind_clr_listcb_40(undefined8 param_1,longlong param_2)

{
  linked_list_clear_callback(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_release_str_58_20: release string member at frame+0x58+0x20
 *
 * Reads the object pointer at frame+0x58, then calls string_member_release
 * on the string sub-object at offset 0x20 within it.
 * Calls: string_member_release */
/* unwind_release_str_58_20 @ 0x1809e3b30 */

void unwind_release_str_58_20(undefined8 param_1,longlong param_2)

{
  string_member_release(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* unwind_dtor_str_60: destroy rgl string at frame+0x60 during unwind
 *
 * Calls rgl_string_base_dtor on the string object stored at frame+0x60.
 * Calls: rgl_string_base_dtor */
/* unwind_dtor_str_60 @ 0x1809e3b40 */

void unwind_dtor_str_60(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* unwind_release_rc_60_98: release refcounted object at frame+0x60+0x98
 *
 * Reads the object pointer at frame+0x60, then calls refcounted_release
 * on the sub-object at offset 0x98 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_60_98 @ 0x1809e3b50 */

void unwind_release_rc_60_98(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x98);
  return;
}




/* unwind_dtor_varstr_68_20: destroy var-string at frame+0x68+0x20 during unwind
 *
 * Reads the object pointer at frame+0x68, then calls var_string_field_destroy
 * on the var-string sub-object at offset 0x20.
 * Calls: var_string_field_destroy */
/* unwind_dtor_varstr_68_20 @ 0x1809e3b70 */

void unwind_dtor_varstr_68_20(undefined8 param_1,longlong param_2)

{
  var_string_field_destroy(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* unwind_destroy_strreg_70_20: destroy string registry at frame+0x70+0x20
 *
 * Reads the object pointer at frame+0x70, then calls string_registry_destroy
 * on the sub-object at offset 0x20.
 * Calls: string_registry_destroy */
/* unwind_destroy_strreg_70_20 @ 0x1809e3b80 */

void unwind_destroy_strreg_70_20(undefined8 param_1,longlong param_2)

{
  string_registry_destroy(*(longlong *)(param_2 + 0x70) + 0x20);
  return;
}




/* unwind_dtor_vstr_68_20: destroy varstring at frame+0x68+0x20 during unwind
 *
 * Reads the object pointer at frame+0x68, then calls varstring_destroy
 * on the varstring sub-object at offset 0x20.
 * Calls: varstring_destroy */
/* unwind_dtor_vstr_68_20 @ 0x1809e3b90 */

void unwind_dtor_vstr_68_20(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* unwind_dtor_varstr_78_20: destroy var-string at frame+0x78+0x20
 *
 * Reads the object pointer at frame+0x78, then calls var_string_field_destroy_b
 * on the var-string sub-object at offset 0x20.
 * Calls: var_string_field_destroy_b */
/* unwind_dtor_varstr_78_20 @ 0x1809e3ba0 */

void unwind_dtor_varstr_78_20(undefined8 param_1,longlong param_2)

{
  var_string_field_destroy_b(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* unwind_release_mbuf_80_20: release member buffer at frame+0x80+0x20
 *
 * Reads the object pointer at frame+0x80, then calls release_member_buffer
 * on the member buffer at offset 0x20.
 * Calls: release_member_buffer */
/* unwind_release_mbuf_80_20 @ 0x1809e3bb0 */

void unwind_release_mbuf_80_20(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x80) + 0x20);
  return;
}




/* unwind_free_ptr_88: free pointer at frame+0x88 during unwind
 *
 * Calls free_if_nonnull on the pointer stored at frame+0x88.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_88 @ 0x1809e3bc0 */

void unwind_free_ptr_88(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* unwind_dtor_varstr_78_20_b: destroy var-string at frame+0x78+0x20
 *
 * Reads the object pointer at frame+0x78, then calls
 * var_string_field_destroy_c on the var-string sub-object at offset 0x20.
 * Calls: var_string_field_destroy_c */
/* unwind_dtor_varstr_78_20_b @ 0x1809e3bd0 */

void unwind_dtor_varstr_78_20_b(undefined8 param_1,longlong param_2)

{
  var_string_field_destroy_c(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* unwind_free_ptr_80_20: free pointer at frame+0x80+0x20 during unwind
 *
 * Reads the object pointer at frame+0x80, then calls free_if_nonnull on
 * the member at offset 0x20 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_80_20 @ 0x1809e3be0 */

void unwind_free_ptr_80_20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x20);
  return;
}




/* unwind_dtor_varstr_48_20: destroy var-string at frame+0x48+0x20
 *
 * Reads the object pointer at frame+0x48, then calls var_string_field_destroy_b
 * on the var-string sub-object at offset 0x20.
 * Calls: var_string_field_destroy_b */
/* unwind_dtor_varstr_48_20 @ 0x1809e3bf0 */

void unwind_dtor_varstr_48_20(undefined8 param_1,longlong param_2)

{
  var_string_field_destroy_b(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* unwind_dtor_48_c: destroy object at frame+0x48 during unwind
 *
 * Calls the internal destructor FUN_180722f20 on the object pointer
 * stored at frame+0x48.
 * Calls: FUN_180722f20 */
/* unwind_dtor_48_c @ 0x1809e3c00 */

void unwind_dtor_48_c(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_release_mbuf_48_20: release member buffer at frame+0x48+0x20
 *
 * Reads the object pointer at frame+0x48, then calls release_member_buffer
 * on the member buffer at offset 0x20.
 * Calls: release_member_buffer */
/* unwind_release_mbuf_48_20 @ 0x1809e3c10 */

void unwind_release_mbuf_48_20(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* unwind_release_rc_78_cond1: conditionally release refcounted at frame+0x78
 *
 * If the flag word at frame+0x20 has bit 0 set, clears that bit and calls
 * refcounted_release on the object pointer stored at frame+0x78.
 * Calls: refcounted_release */
/* unwind_release_rc_78_cond1 @ 0x1809e3c20 */

void unwind_release_rc_78_cond1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x78));
  }
  return;
}




/* unwind_init_rc_30: reset refcounted object at frame+0x30 during unwind
 *
 * Calls refcounted_object_init on the object at frame+0x30 to reinitialize
 * its reference state during exception unwinding.
 * Calls: refcounted_object_init */
/* unwind_init_rc_30 @ 0x1809e3c50 */

void unwind_init_rc_30(undefined8 param_1,longlong param_2)

{
  refcounted_object_init(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* unwind_dtor_30: destroy object at frame+0x30 during unwind
 *
 * Calls the internal destructor FUN_18071e960 on the object pointer
 * stored at frame+0x30.
 * Calls: FUN_18071e960 */
/* unwind_dtor_30 @ 0x1809e3c60 */

void unwind_dtor_30(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* unwind_dtor_30_b: destroy object at frame+0x30 during unwind
 *
 * Calls the internal destructor FUN_18071eb80 on the object pointer
 * stored at frame+0x30.
 * Calls: FUN_18071eb80 */
/* unwind_dtor_30_b @ 0x1809e3c70 */

void unwind_dtor_30_b(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* unwind_destroy_vec_40_28: destroy vector at frame+0x40+0x28 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls vector_destroy_call
 * on the vector sub-object at offset 0x28.
 * Calls: vector_destroy_call */
/* unwind_destroy_vec_40_28 @ 0x1809e3c80 */

void unwind_destroy_vec_40_28(undefined8 param_1,longlong param_2)

{
  vector_destroy_call(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* unwind_destroy_strvec_48: destroy string struct vector at frame+0x48
 *
 * Calls string_struct_vector_destroy on the string struct vector stored
 * at frame+0x48.
 * Calls: string_struct_vector_destroy */
/* unwind_destroy_strvec_48 @ 0x1809e3c90 */

void unwind_destroy_strvec_48(undefined8 param_1,longlong param_2)

{
  string_struct_vector_destroy(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_release_rc_40_98: release refcounted object at frame+0x40+0x98
 *
 * Reads the object pointer at frame+0x40, then calls refcounted_release
 * on the sub-object at offset 0x98 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_40_98 @ 0x1809e3ca0 */

void unwind_release_rc_40_98(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x98);
  return;
}




/* unwind_destroy_strreg_40_20: destroy string registry at frame+0x40+0x20
 *
 * Reads the object pointer at frame+0x40, then calls string_registry_destroy
 * on the sub-object at offset 0x20.
 * Calls: string_registry_destroy */
/* unwind_destroy_strreg_40_20 @ 0x1809e3cc0 */

void unwind_destroy_strreg_40_20(undefined8 param_1,longlong param_2)

{
  string_registry_destroy(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* unwind_release_mbuf_40_20: release member buffer at frame+0x40+0x20
 *
 * Reads the object pointer at frame+0x40, then calls release_member_buffer
 * on the member buffer at offset 0x20.
 * Calls: release_member_buffer */
/* unwind_release_mbuf_40_20 @ 0x1809e3cd0 */

void unwind_release_mbuf_40_20(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* unwind_free_ptr_48: free pointer at frame+0x48 during unwind
 *
 * Calls free_if_nonnull on the pointer stored at frame+0x48.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_48 @ 0x1809e3ce0 */

void unwind_free_ptr_48(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_destroy_strvec_40: destroy string struct vector at frame+0x40
 *
 * Calls string_struct_vector_destroy on the string struct vector stored
 * at frame+0x40.
 * Calls: string_struct_vector_destroy */
/* unwind_destroy_strvec_40 @ 0x1809e3cf0 */

void unwind_destroy_strvec_40(undefined8 param_1,longlong param_2)

{
  string_struct_vector_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_destroy_slist_40: destroy string list at frame+0x40 during unwind
 *
 * Calls string_list_destroy_call on the string list stored at frame+0x40.
 * Calls: string_list_destroy_call */
/* unwind_destroy_slist_40 @ 0x1809e3d00 */

void unwind_destroy_slist_40(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_dtor_ctnr_40_30: destroy container at frame+0x40+0x30 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls
 * container_destruct_thunk_cd50 on the container at offset 0x30.
 * Calls: container_destruct_thunk_cd50 */
/* unwind_dtor_ctnr_40_30 @ 0x1809e3d10 */

void unwind_dtor_ctnr_40_30(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* unwind_destroy_slist_40_60: destroy string list at frame+0x40+0x60
 *
 * Reads the object pointer at frame+0x40, then calls string_list_destroy_call
 * on the string list at offset 0x60.
 * Calls: string_list_destroy_call */
/* unwind_destroy_slist_40_60 @ 0x1809e3d20 */

void unwind_destroy_slist_40_60(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* unwind_assign_str_40_90: reset string member at frame+0x40+0x90 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls string_member_assign_op
 * on the string member at offset 0x90 to reset it.
 * Calls: string_member_assign_op */
/* unwind_assign_str_40_90 @ 0x1809e3d30 */

void unwind_assign_str_40_90(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* unwind_assign_str_40_c0: reset string member at frame+0x40+0xc0 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls string_member_assign_op
 * on the string member at offset 0xc0 to reset it.
 * Calls: string_member_assign_op */
/* unwind_assign_str_40_c0 @ 0x1809e3d50 */

void unwind_assign_str_40_c0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* unwind_assign_str_40_f0: reset string member at frame+0x40+0xf0 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls string_member_assign_op
 * on the string member at offset 0xf0 to reset it.
 * Calls: string_member_assign_op */
/* unwind_assign_str_40_f0 @ 0x1809e3d70 */

void unwind_assign_str_40_f0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0xf0);
  return;
}




/* unwind_dtor_40_128: destroy sub-object at frame+0x40+0x128 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_18004ba80 on the sub-object at offset 0x128.
 * Calls: FUN_18004ba80 */
/* unwind_dtor_40_128 @ 0x1809e3d90 */

void unwind_dtor_40_128(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x128);
  return;
}




/* unwind_destroy_slist_48: destroy string list at frame+0x48 during unwind
 *
 * Calls string_list_destroy_call_b on the string list stored at frame+0x48.
 * Calls: string_list_destroy_call_b */
/* unwind_destroy_slist_48 @ 0x1809e3db0 */

void unwind_destroy_slist_48(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_b(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_destroy_slist_48_b: destroy string list at frame+0x48 during unwind
 *
 * Calls string_list_destroy_call_c on the string list stored at frame+0x48.
 * Calls: string_list_destroy_call_c */
/* unwind_destroy_slist_48_b @ 0x1809e3dc0 */

void unwind_destroy_slist_48_b(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_c(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_destroy_slist_40_b: destroy string list at frame+0x40 during unwind
 *
 * Calls string_list_destroy_call_b on the string list stored at frame+0x40.
 * Calls: string_list_destroy_call_b */
/* unwind_destroy_slist_40_b @ 0x1809e3dd0 */

void unwind_destroy_slist_40_b(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_destroy_slist_40_c: destroy string list at frame+0x40 during unwind
 *
 * Calls string_list_destroy_call_c on the string list stored at frame+0x40.
 * Calls: string_list_destroy_call_c */
/* unwind_destroy_slist_40_c @ 0x1809e3de0 */

void unwind_destroy_slist_40_c(undefined8 param_1,longlong param_2)

{
  string_list_destroy_call_c(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_free_ptr_40_20: free pointer at frame+0x40+0x20 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls free_if_nonnull on
 * the member at offset 0x20 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_40_20 @ 0x1809e3df0 */

void unwind_free_ptr_40_20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* unwind_dtor_varstr_78_20_c: destroy var-string at frame+0x78+0x20
 *
 * Reads the object pointer at frame+0x78, then calls
 * var_string_field_destroy_d on the var-string sub-object at offset 0x20.
 * Calls: var_string_field_destroy_d */
/* unwind_dtor_varstr_78_20_c @ 0x1809e3e00 */

void unwind_dtor_varstr_78_20_c(undefined8 param_1,longlong param_2)

{
  var_string_field_destroy_d(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* unwind_destroy_physx_cb_80_20: destroy PhysX callback list at frame+0x80+0x20
 *
 * Reads the object pointer at frame+0x80, then calls
 * physx_callback_list_destroy on the callback list at offset 0x20.
 * Calls: physx_callback_list_destroy */
/* unwind_destroy_physx_cb_80_20 @ 0x1809e3e10 */

void unwind_destroy_physx_cb_80_20(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x80) + 0x20);
  return;
}




/* unwind_dtor_88: destroy object at frame+0x88 during unwind
 *
 * Calls the internal destructor FUN_18004d960 on the object pointer
 * stored at frame+0x88.
 * Calls: FUN_18004d960 */
/* unwind_dtor_88 @ 0x1809e3e20 */

void unwind_dtor_88(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* unwind_destroy_physx_tree_88: destroy PhysX callback tree at frame+0x88
 *
 * Calls physx_callback_tree_destroy on the callback tree stored at
 * frame+0x88 during exception unwind.
 * Calls: physx_callback_tree_destroy */
/* unwind_destroy_physx_tree_88 @ 0x1809e3e30 */

void unwind_destroy_physx_tree_88(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* unwind_dtor_50_40: destroy sub-object at frame+0x50+0x40 during unwind
 *
 * Reads the object pointer at frame+0x50, then calls the internal
 * destructor FUN_180722f20 on the sub-object at offset 0x40.
 * Calls: FUN_180722f20 */
/* unwind_dtor_50_40 @ 0x1809e3e40 */

void unwind_dtor_50_40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x40);
  return;
}




/* unwind_dtor_vec_50_88: destroy element array at frame+0x50+0x88 during unwind
 *
 * Reads the object pointer at frame+0x50, then invokes the eh vector
 * destructor iterator on the array at offset 0x88 (16 elements of 0x20
 * bytes each, using vector_destroy_call_b as the per-element destructor).
 * Calls: _eh_vector_destructor_iterator_, vector_destroy_call_b */
/* unwind_dtor_vec_50_88 @ 0x1809e3e50 */

void unwind_dtor_vec_50_88(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x88),0x20,0x10,vector_destroy_call_b);
  return;
}




/* unwind_dtor_strvec_50_288: destroy string array at frame+0x50+0x288
 *
 * Reads the object pointer at frame+0x50, then invokes the eh vector
 * destructor iterator on the rgl_string array at offset 0x288 (4 elements
 * of 0x58 bytes each, using rgl_string_base_dtor as the per-element dtor).
 * Calls: _eh_vector_destructor_iterator_, rgl_string_base_dtor */
/* unwind_dtor_strvec_50_288 @ 0x1809e3e90 */

void unwind_dtor_strvec_50_288(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x288),0x58,4,rgl_string_base_dtor);
  return;
}




/* unwind_dtor_strvec_50_3e8: destroy string array at frame+0x50+0x3e8
 *
 * Reads the object pointer at frame+0x50, then invokes the eh vector
 * destructor iterator on the rgl_string array at offset 0x3e8 (decimal
 * 1000; 4 elements of 0x58 bytes each, using rgl_string_base_dtor).
 * Calls: _eh_vector_destructor_iterator_, rgl_string_base_dtor */
/* unwind_dtor_strvec_50_3e8 @ 0x1809e3ed0 */

void unwind_dtor_strvec_50_3e8(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 1000),0x58,4,rgl_string_base_dtor);
  return;
}




/* unwind_destroy_physx_cb_40_20: destroy PhysX callback list at frame+0x40+0x20
 *
 * Reads the object pointer at frame+0x40, then calls
 * physx_callback_list_destroy on the callback list at offset 0x20.
 * Calls: physx_callback_list_destroy */
/* unwind_destroy_physx_cb_40_20 @ 0x1809e3f10 */

void unwind_destroy_physx_cb_40_20(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* unwind_dtor_48_d: destroy object at frame+0x48 during unwind
 *
 * Calls the internal destructor FUN_18004d960 on the object pointer
 * stored at frame+0x48.
 * Calls: FUN_18004d960 */
/* unwind_dtor_48_d @ 0x1809e3f20 */

void unwind_dtor_48_d(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_destroy_physx_tree_48: destroy PhysX callback tree at frame+0x48
 *
 * Calls physx_callback_tree_destroy on the callback tree stored at
 * frame+0x48 during exception unwind.
 * Calls: physx_callback_tree_destroy */
/* unwind_destroy_physx_tree_48 @ 0x1809e3f30 */

void unwind_destroy_physx_tree_48(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_destroy_strvec_40_b: destroy string struct vector at frame+0x40
 *
 * Calls string_struct_vector_destroy_b on the string struct vector stored
 * at frame+0x40.
 * Calls: string_struct_vector_destroy_b */
/* unwind_destroy_strvec_40_b @ 0x1809e3f40 */

void unwind_destroy_strvec_40_b(undefined8 param_1,longlong param_2)

{
  string_struct_vector_destroy_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_init_rc_40: reset refcounted object at frame+0x40 during unwind
 *
 * Calls refcounted_object_init on the object at frame+0x40 to reinitialize
 * its reference state during exception unwinding.
 * Calls: refcounted_object_init */
/* unwind_init_rc_40 @ 0x1809e3f50 */

void unwind_init_rc_40(undefined8 param_1,longlong param_2)

{
  refcounted_object_init(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_dtor_40_18_b: destroy sub-object at frame+0x40+0x18 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_18004ba80 on the sub-object at offset 0x18.
 * Calls: FUN_18004ba80 */
/* unwind_dtor_40_18_b @ 0x1809e3f60 */

void unwind_dtor_40_18_b(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/* unwind_destroy_anim_mm_40: destroy anim memory manager at frame+0x40
 *
 * Calls anim_memory_manager_destroy on the anim memory manager stored at
 * frame+0x40 during exception unwind.
 * Calls: anim_memory_manager_destroy */
/* unwind_destroy_anim_mm_40 @ 0x1809e3f70 */

void unwind_destroy_anim_mm_40(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_dtor_40_268: destroy sub-object at frame+0x40+0x268 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_18004ba40 on the sub-object at offset 0x268.
 * Calls: FUN_18004ba40 */
/* unwind_dtor_40_268 @ 0x1809e3f80 */

void unwind_dtor_40_268(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(longlong *)(param_2 + 0x40) + 0x268);
  return;
}




/* unwind_dtor_40_2b0: destroy sub-object at frame+0x40+0x2b0 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls the internal
 * destructor FUN_18004ba80 on the sub-object at offset 0x2b0.
 * Calls: FUN_18004ba80 */
/* unwind_dtor_40_2b0 @ 0x1809e3fa0 */

void unwind_dtor_40_2b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x2b0);
  return;
}




/* unwind_free_ptr_40_18: free pointer at frame+0x40+0x18 during unwind
 *
 * Reads the object pointer at frame+0x40, then calls free_if_nonnull on
 * the member at offset 0x18 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_40_18 @ 0x1809e3fc0 */

void unwind_free_ptr_40_18(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/* unwind_free_mbuf_60: free member buffer at frame+0x60 during unwind
 *
 * Calls free_member_buffer on the member buffer stored at frame+0x60.
 * Calls: free_member_buffer */
/* unwind_free_mbuf_60 @ 0x1809e3fd0 */

void unwind_free_mbuf_60(undefined8 param_1,longlong param_2)

{
  free_member_buffer(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* unwind_free_ptr_60_18: free pointer at frame+0x60+0x18 during unwind
 *
 * Reads the object pointer at frame+0x60, then calls free_if_nonnull on
 * the member at offset 0x18 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_60_18 @ 0x1809e3fe0 */

void unwind_free_ptr_60_18(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x18);
  return;
}




/* unwind_dtor_60: destroy object at frame+0x60 during unwind
 *
 * Calls the internal destructor FUN_18004acd0 on the object pointer
 * stored at frame+0x60.
 * Calls: FUN_18004acd0 */
/* unwind_dtor_60 @ 0x1809e3ff0 */

void unwind_dtor_60(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* unwind_destroy_hash_40: destroy hashtable at frame+0x40 during unwind
 *
 * Calls hashtable_destroy on the hashtable object stored at frame+0x40.
 * Calls: hashtable_destroy */
/* unwind_destroy_hash_40 @ 0x1809e4000 */

void unwind_destroy_hash_40(undefined8 param_1,longlong param_2)

{
  hashtable_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_destroy_hash_40_b: destroy hashtable at frame+0x40 during unwind
 *
 * Calls hashtable_destroy_b on the hashtable object stored at frame+0x40.
 * Calls: hashtable_destroy_b */
/* unwind_destroy_hash_40_b @ 0x1809e4010 */

void unwind_destroy_hash_40_b(undefined8 param_1,longlong param_2)

{
  hashtable_destroy_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_finalize_anim_mm_70: finalize anim memory manager at frame+0x70
 *
 * Calls anim_memory_manager_finalize on the anim memory manager stored at
 * frame+0x70 during exception unwind.
 * Calls: anim_memory_manager_finalize */
/* unwind_finalize_anim_mm_70 @ 0x1809e4020 */

void unwind_finalize_anim_mm_70(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_finalize(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* unwind_free_ptr_70_300: free pointer at frame+0x70+0x300 during unwind
 *
 * Reads the object pointer at frame+0x70, then calls free_if_nonnull on
 * the member at offset 0x300 within it.
 * Calls: free_if_nonnull */
/* unwind_free_ptr_70_300 @ 0x1809e4030 */

void unwind_free_ptr_70_300(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x300);
  return;
}




/* unwind_release_rc_70_328: release refcounted object at frame+0x70+0x328
 *
 * Reads the object pointer at frame+0x70, then calls refcounted_release
 * on the sub-object at offset 0x328 within it.
 * Calls: refcounted_release */
/* unwind_release_rc_70_328 @ 0x1809e4050 */

void unwind_release_rc_70_328(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x328);
  return;
}




/* unwind_destroy_hash_70_330: destroy hashtable at frame+0x70+0x330
 *
 * Reads the object pointer at frame+0x70, then calls hashtable_destroy_c
 * on the hashtable sub-object at offset 0x330.
 * Calls: hashtable_destroy_c */
/* unwind_destroy_hash_70_330 @ 0x1809e4070 */

void unwind_destroy_hash_70_330(undefined8 param_1,longlong param_2)

{
  hashtable_destroy_c(*(longlong *)(param_2 + 0x70) + 0x330);
  return;
}




/* unwind_destroy_anim_mm_80: destroy anim memory manager at frame+0x80
 *
 * Calls anim_memory_manager_destroy on the anim memory manager stored at
 * frame+0x80 during exception unwind.
 * Calls: anim_memory_manager_destroy */
/* unwind_destroy_anim_mm_80 @ 0x1809e4090 */

void unwind_destroy_anim_mm_80(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* unwind_dtor_80_268: destroy sub-object at frame+0x80+0x268 during unwind
 *
 * Reads the object pointer at frame+0x80, then calls the internal
 * destructor FUN_18004ba40 on the sub-object at offset 0x268.
 * Calls: FUN_18004ba40 */
/* unwind_dtor_80_268 @ 0x1809e40a0 */

void unwind_dtor_80_268(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(longlong *)(param_2 + 0x80) + 0x268);
  return;
}




/* unwind_dtor_80_2b0: destroy sub-object at frame+0x80+0x2b0 during unwind
 *
 * Reads the object pointer at frame+0x80, then calls the internal
 * destructor FUN_18004ba80 on the sub-object at offset 0x2b0.
 * Calls: FUN_18004ba80 */
/* unwind_dtor_80_2b0 @ 0x1809e40c0 */

void unwind_dtor_80_2b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x80) + 0x2b0);
  return;
}




/* unwind_destroy_cv_88: destroy condition variable at frame+0x88 during unwind
 *
 * Calls condvar_destroy on the condition variable stored at frame+0x88.
 * Calls: condvar_destroy */
/* unwind_destroy_cv_88 @ 0x1809e40e0 */

void unwind_destroy_cv_88(undefined8 param_1,longlong param_2)

{
  condvar_destroy(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Destroy hashtable (variant b) stored at frame offset 0x80 during stack unwinding. */

void unwind_destroy_hash_80(undefined8 param_1,longlong param_2)

{
  hashtable_destroy_b(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Destroy hashtable stored at frame offset 0x80 during stack unwinding. */

void unwind_destroy_hash_80_b(undefined8 param_1,longlong param_2)

{
  hashtable_destroy(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Release refcounted object stored at frame offset 0x78 during stack unwinding. */

void unwind_release_rc_78(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x78);
  return;
}




/* Destroy option file base object stored at frame offset 0x40 during stack unwinding. */

void unwind_dtor_optfile_40(undefined8 param_1,longlong param_2)

{
  option_file_base_destructor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0xe0 during stack unwinding. */

void unwind_dtor_cfgfld_40_e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xe0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x150 during stack unwinding. */

void unwind_dtor_cfgfld_40_150(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x150);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x1c0 during stack unwinding. */

void unwind_dtor_cfgfld_40_1c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1c0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x230 during stack unwinding. */

void unwind_dtor_cfgfld_40_230(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x230);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x2a0 during stack unwinding. */

void unwind_dtor_cfgfld_40_2a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2a0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x310 during stack unwinding. */

void unwind_dtor_cfgfld_40_310(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x310);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x380 during stack unwinding. */

void unwind_dtor_cfgfld_40_380(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x380);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x3f0 during stack unwinding. */

void unwind_dtor_cfgfld_40_3f0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x3f0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x460 during stack unwinding. */

void unwind_dtor_varstrarr6_40_460(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x460);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x520 during stack unwinding. */

void unwind_dtor_cfgfld_40_520(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x520);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x590 during stack unwinding. */

void unwind_dtor_cfgfld_40_590(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x590);
  return;
}




/* Destroy option file base object stored at frame offset 0x80 during stack unwinding. */

void unwind_dtor_optfile_80(undefined8 param_1,longlong param_2)

{
  option_file_base_destructor(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0xe0 during stack unwinding. */

void unwind_dtor_cfgfld_80_e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xe0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x150 during stack unwinding. */

void unwind_dtor_cfgfld_80_150(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x150);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x1c0 during stack unwinding. */

void unwind_dtor_cfgfld_80_1c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1c0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x230 during stack unwinding. */

void unwind_dtor_cfgfld_80_230(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x230);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x2a0 during stack unwinding. */

void unwind_dtor_cfgfld_80_2a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2a0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x310 during stack unwinding. */

void unwind_dtor_cfgfld_80_310(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x310);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x380 during stack unwinding. */

void unwind_dtor_cfgfld_80_380(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x380);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x3f0 during stack unwinding. */

void unwind_dtor_cfgfld_80_3f0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x3f0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x460 during stack unwinding. */

void unwind_dtor_varstrarr6_80_460(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x460);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x520 during stack unwinding. */

void unwind_dtor_cfgfld_80_520(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x520);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x590 during stack unwinding. */

void unwind_dtor_cfgfld_80_590(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x590);
  return;
}




/* Destroy sub-object at *(frame+0x88)+0x8 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_88_8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x88) + 8);
  return;
}




/* Destroy sub-object at *(frame+0x88)+0x28 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_88_28(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x88) + 0x28);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x88)+0x50 during stack unwinding. */

void unwind_invoke_del_b_88_50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x88) + 0x50);
  return;
}




/* Invoke config field deleter at frame offset 0x90 during stack unwinding. */

void unwind_invoke_del_90(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x460 during stack unwinding. */

void unwind_dtor_cfgfld_40_460(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x460);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x4d0 during stack unwinding. */

void unwind_dtor_cfgfld_40_4d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x4d0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x540 during stack unwinding. */

void unwind_dtor_cfgfld_40_540(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x540);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x5b0 during stack unwinding. */

void unwind_dtor_cfgfld_40_5b0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x5b0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x620 during stack unwinding. */

void unwind_dtor_cfgfld_40_620(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x620);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x690 during stack unwinding. */

void unwind_dtor_cfgfld_40_690(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x690);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x700 during stack unwinding. */

void unwind_dtor_cfgfld_40_700(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x700);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x770 during stack unwinding. */

void unwind_dtor_cfgfld_40_770(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x770);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x7e0 during stack unwinding. */

void unwind_dtor_cfgfld_40_7e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x7e0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x850 during stack unwinding. */

void unwind_dtor_cfgfld_40_850(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x850);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x8c0 during stack unwinding. */

void unwind_dtor_cfgfld_40_8c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x8c0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x930 during stack unwinding. */

void unwind_destroy_cfgfld_40_930(undefined8 param_1,longlong param_2)

{
  config_field_destroy(*(longlong *)(param_2 + 0x40) + 0x930);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x9a8 during stack unwinding. */

void unwind_destroy_cfgfld_40_9a8(undefined8 param_1,longlong param_2)

{
  config_field_destroy(*(longlong *)(param_2 + 0x40) + 0x9a8);
  return;
}




/* Invoke config field deleter at frame offset 0x40 during stack unwinding. */

void unwind_invoke_del_40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Destroy sub-object at *(frame+0x50)+0x10 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_50_10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Destroy sub-object at *(frame+0x50)+0x30 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_50_30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x30);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x50)+0x58 during stack unwinding. */

void unwind_invoke_del_b_50_58(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}




/* Invoke config field deleter at frame offset 0x58 during stack unwinding. */

void unwind_invoke_del_58(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x460 during stack unwinding. */

void unwind_dtor_cfgfld_80_460(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x460);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x4d0 during stack unwinding. */

void unwind_dtor_cfgfld_80_4d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x4d0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x540 during stack unwinding. */

void unwind_dtor_cfgfld_80_540(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x540);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x5b0 during stack unwinding. */

void unwind_dtor_cfgfld_80_5b0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x5b0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x620 during stack unwinding. */

void unwind_dtor_cfgfld_80_620(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x620);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x690 during stack unwinding. */

void unwind_dtor_cfgfld_80_690(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x690);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x700 during stack unwinding. */

void unwind_dtor_cfgfld_80_700(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x700);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x770 during stack unwinding. */

void unwind_dtor_cfgfld_80_770(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x770);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x7e0 during stack unwinding. */

void unwind_dtor_cfgfld_80_7e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x7e0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x850 during stack unwinding. */

void unwind_dtor_cfgfld_80_850(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x850);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x8c0 during stack unwinding. */

void unwind_dtor_cfgfld_80_8c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x8c0);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x930 during stack unwinding. */

void unwind_destroy_cfgfld_80_930(undefined8 param_1,longlong param_2)

{
  config_field_destroy(*(longlong *)(param_2 + 0x80) + 0x930);
  return;
}




/* Destroy config field sub-object at *(frame+0x80)+0x9a8 during stack unwinding. */

void unwind_destroy_cfgfld_80_9a8(undefined8 param_1,longlong param_2)

{
  config_field_destroy(*(longlong *)(param_2 + 0x80) + 0x9a8);
  return;
}




/* Destroy sub-object at *(frame+0x88)+0x10 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_88_10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x88) + 0x10);
  return;
}




/* Destroy sub-object at *(frame+0x88)+0x30 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_88_30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x88) + 0x30);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x88)+0x58 during stack unwinding. */

void unwind_invoke_del_b_88_58(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x88) + 0x58);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0xe0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0xe0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x1a0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_1a0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x1a0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x260 during stack unwinding. */

void unwind_dtor_varstrarr6_40_260(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x260);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x320 during stack unwinding. */

void unwind_dtor_varstrarr6_40_320(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 800);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x3e0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_3e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x3e0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x4a0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_4a0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x4a0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x560 during stack unwinding. */

void unwind_dtor_varstrarr6_40_560(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x560);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x620 during stack unwinding. */

void unwind_dtor_varstrarr6_40_620(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x620);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x6e0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_6e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x6e0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x7a0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_7a0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x7a0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x860 during stack unwinding. */

void unwind_dtor_varstrarr6_40_860(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x860);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x920 during stack unwinding. */

void unwind_dtor_varstrarr6_40_920(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x920);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0x9e0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_9e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0x9e0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0xaa0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_aa0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0xaa0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0xb60 during stack unwinding. */

void unwind_dtor_varstrarr6_40_b60(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0xb60);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0xc20 during stack unwinding. */

void unwind_dtor_varstrarr6_40_c20(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0xc20);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0xce0 during stack unwinding. */

void unwind_dtor_cfgfld_40_ce0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xce0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0xd50 during stack unwinding. */

void unwind_dtor_cfgfld_40_d50(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xd50);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0xdc0 during stack unwinding. */

void unwind_dtor_cfgfld_40_dc0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xdc0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0xe30 during stack unwinding. */

void unwind_dtor_varstrarr6_40_e30(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0xe30);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0xef0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_ef0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0xef0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x40)+0xfb0 during stack unwinding. */

void unwind_dtor_varstrarr6_40_fb0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x40) + 0xfb0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x1070 during stack unwinding. */

void unwind_dtor_cfgfld_40_1070(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1070);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x10e0 during stack unwinding. */

void unwind_dtor_cfgfld_40_10e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x10e0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x1150 during stack unwinding. */

void unwind_dtor_cfgfld_40_1150(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1150);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x11c0 during stack unwinding. */

void unwind_dtor_cfgfld_40_11c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x11c0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x1230 during stack unwinding. */

void unwind_dtor_cfgfld_40_1230(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1230);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x12a0 during stack unwinding. */

void unwind_dtor_cfgfld_40_12a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x12a0);
  return;
}




/* Destroy config field sub-object at *(frame+0x40)+0x1310 during stack unwinding. */

void unwind_dtor_cfgfld_40_1310(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1310);
  return;
}




/* Delete all array elements at *(frame+0x40)+0x1380 during stack unwinding. */

void unwind_delarr_40_1380(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x1380);
  return;
}




/* Delete all array elements at *(frame+0x40)+0x13a0 during stack unwinding. */

void unwind_delarr_40_13a0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x13a0);
  return;
}




/* Destroy sub-object at *(frame+0x20)+0x28 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_20_28(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x28);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x20)+0x50 during stack unwinding. */

void unwind_invoke_del_b_20_50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x20) + 0x50);
  return;
}




/* Destroy sub-object at *(frame+0x50)+0x28 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_50_28(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x28);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x50)+0x50 during stack unwinding. */

void unwind_invoke_del_b_50_50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x50);
  return;
}




/* Destroy object at frame offset 0x20 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Destroy sub-object at *(frame+0x20)+0x20 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_20_20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x20);
  return;
}




/* Destroy sub-object at *(frame+0x20)+0x40 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_20_40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x40);
  return;
}




/* Destroy sub-object at *(frame+0x20)+0x60 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_20_60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x60);
  return;
}




/* Destroy sub-object at *(frame+0x20)+0x80 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_20_80(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x80);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x20)+0xa0 during stack unwinding. */

void unwind_invoke_del_b_20_a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x20) + 0xa0);
  return;
}




/* Destroy sub-object at *(frame+0x50)+0x60 via FUN_180722f20 during stack unwinding. */

void unwind_dtor_obj_50_60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x60);
  return;
}




/* Invoke config field deleter (variant b) at *(frame+0x50)+0xa0 during stack unwinding. */

void unwind_invoke_del_b_50_a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0xa0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0xe0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0xe0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x1a0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_1a0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x1a0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x260 during stack unwinding. */

void unwind_dtor_varstrarr6_80_260(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x260);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x320 during stack unwinding. */

void unwind_dtor_varstrarr6_80_320(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 800);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x3e0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_3e0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x3e0);
  return;
}




/* Destroy varstring array6 sub-object at *(frame+0x80)+0x4a0 during stack unwinding. */

void unwind_dtor_varstrarr6_80_4a0(undefined8 param_1,longlong param_2)

{
  varstring_array6_dtor(*(longlong *)(param_2 + 0x80) + 0x4a0);
  return;
}



