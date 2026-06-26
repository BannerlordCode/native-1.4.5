/*
 * Module: mod_0120
 * Purpose: Exception-unwind (destructor) helper thunks registered in C++ object
 *          vtables / funclet tables. Each function is a small cleanup stub
 *          invoked during stack unwinding (or scoped destruction) that forwards
 *          to a single resource-release primitive (string destructor, array
 *          free, mutex unlock, hashmap clear, refcount release, etc.) operating
 *          on a member at a fixed offset of the enclosing object.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          The 250 stubs span address range 0x1809e2190 .. 0x1809e34a0 and were
 *          emitted by the compiler as distinct funclets so the EH personality
 *          routine could call them by address. They are not user-facing logic;
 *          each simply tears down one member (or a flagged subset of members)
 *          of the object whose base pointer arrives in param_2.
 *
 * Notes: param_1 is unused (frame/exception object pointer from the unwinder).
 *        Several stubs test a bitflag word before releasing, implementing the
 *        "only destroy if constructed" idiom common to MSVC EH cleanup.
 */
#include "../TaleWorlds.Native.h"

/* Unwind@1809e2190 @ 0x1809e2190 */
/* unwind: reset string_base vtable for member at +0xe8 */

void unwind_set_vtable_member_0xe8(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0xe8);
  return;
}




/* Unwind@1809e21a0 @ 0x1809e21a0 */
/* unwind: delete all and free array at +0x288 */

void unwind_array_delete_all_free_0x288(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x288);
  return;
}




/* Unwind@1809e21b0 @ 0x1809e21b0 */
/* unwind: free engine allocator block at +0x288 */

void unwind_engine_allocator_free_0x288(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x288);
  return;
}




/* Unwind@1809e21c0 @ 0x1809e21c0 */
/* unwind: reset string_base vtable for member at +0x268 */

void unwind_set_vtable_member_0x268(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x268);
  return;
}




/* Unwind@1809e21d0 @ 0x1809e21d0 */
/* unwind: reset string_base vtable for member at +0x228 */

void unwind_set_vtable_member_0x228(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x228);
  return;
}




/* Unwind@1809e21e0 @ 0x1809e21e0 */
/* unwind: reset string_base vtable for member at +0x248 */

void unwind_set_vtable_member_0x248(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x248);
  return;
}




/* Unwind@1809e21f0 @ 0x1809e21f0 */
/* unwind: reset string_base vtable for member at +0x2a8 */

void unwind_set_vtable_member_0x2a8(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2a8);
  return;
}




/* Unwind@1809e2200 @ 0x1809e2200 */
/* unwind: if bit 0 of flag at +0x34 set, clear it and release handle at +0x80 */

void unwind_cond_release_flag0_0x34_handle_0x80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x80);
  }
  return;
}




/* Unwind@1809e2230 @ 0x1809e2230 */
/* unwind: reset string_base vtable for member at +0x2d0 */

void unwind_set_vtable_member_0x2d0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2d0);
  return;
}




/* Unwind@1809e2240 @ 0x1809e2240 */
/* unwind: set render context and unlock at +0x70 */

void unwind_set_render_context_unlock_0x70(undefined8 param_1,longlong param_2)

{
  set_render_context_and_unlock(param_2 + 0x70);
  return;
}




/* Unwind@1809e2250 @ 0x1809e2250 */
/* unwind: release handle pointer at +0x100 */

void unwind_release_handle_ptr_0x100(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Unwind@1809e2260 @ 0x1809e2260 */
/* unwind: release handle pointer at +0x108 */

void unwind_release_handle_ptr_0x108(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809e2270 @ 0x1809e2270 */
/* unwind: reset string_base vtable for handle pointer at +0x108 */

void unwind_set_vtable_handle_ptr_0x108(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809e2280 @ 0x1809e2280 */
/* unwind: delete all array elements at +0x70 */

void unwind_array_delete_all_thunk_0x70(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x70);
  return;
}




/* Unwind@1809e2290 @ 0x1809e2290 */
/* unwind: delete all and free array at +0x70 */

void unwind_array_delete_all_free_0x70(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x70);
  return;
}




/* Unwind@1809e22a0 @ 0x1809e22a0 */
/* unwind: free engine allocator block at +0x70 */

void unwind_engine_allocator_free_0x70(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x70);
  return;
}




/* Unwind@1809e22b0 @ 0x1809e22b0 */
/* unwind: invoke config field deleter (b) at +0x28 */

void unwind_config_field_deleter_b_0x28(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e22c0 @ 0x1809e22c0 */
/* unwind: destroy rgl string_base at +0xb0 */

void unwind_rgl_string_base_dtor_0xb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xb0);
  return;
}




/* Unwind@1809e22d0 @ 0x1809e22d0 */
/* unwind: destroy rgl string_base at +0xd8 */

void unwind_rgl_string_base_dtor_0xd8(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xd8);
  return;
}




/* Unwind@1809e22e0 @ 0x1809e22e0 */
/* unwind: destroy mutex/condvar at +0x100 */

void unwind_mutex_condvar_destroy_0x100(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(param_2 + 0x100);
  return;
}




/* Unwind@1809e22f0 @ 0x1809e22f0 */
/* unwind: destroy rgl string_base at +0x88 */

void unwind_rgl_string_base_dtor_0x88(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x88);
  return;
}




/* Unwind@1809e2300 @ 0x1809e2300 */
/* unwind: reset string_base vtable for member at +0x88 */

void unwind_set_vtable_member_0x88(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x88);
  return;
}




/* Unwind@1809e2310 @ 0x1809e2310 */
/* unwind: destroy render resource manager at *(+0x28)+0x40 */

void unwind_render_resource_manager_dtor_via_0x28(undefined8 param_1,longlong param_2)

{
  render_resource_manager_dtor(*(longlong *)(param_2 + 0x28) + 0x40);
  return;
}




/* Unwind@1809e2320 @ 0x1809e2320 */
/* unwind: release object pointer at +0x20 */

void unwind_release_handle_ptr_0x20(undefined8 param_1,longlong param_2)

{
  FUN_1800520a0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e2330 @ 0x1809e2330 */
/* unwind: clear plain hashmap at *(+0x20) */

void unwind_hashmap_clear_plain_ptr_0x20(undefined8 param_1,longlong param_2)

{
  hashmap_clear_plain(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e2340 @ 0x1809e2340 */
/* unwind: invoke config field deleter at *(+0x28) */

void unwind_config_field_deleter_ptr_0x28(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2350 @ 0x1809e2350 */
/* unwind: destroy container member at +0x100 */

void unwind_container_dtor_0x100_e2350(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(param_2 + 0x100);
  return;
}




/* Unwind@1809e2360 @ 0x1809e2360 */
/* unwind: destroy container member at +0x148 */

void unwind_container_dtor_0x148_e2360(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(param_2 + 0x148);
  return;
}




/* Unwind@1809e2370 @ 0x1809e2370 */
/* unwind: destroy condvar at *(+0x28) */

void unwind_condvar_destroy_ptr_0x28(undefined8 param_1,longlong param_2)

{
  condvar_destroy(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2380 @ 0x1809e2380 */
/* unwind: destroy mutex at *(+0x28) */

void unwind_mutex_destroy_ptr_0x28(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2390 @ 0x1809e2390 */
/* unwind: destroy synchronization object at *(+0x28) */

void unwind_syncobj_dtor_ptr_0x28_e2390(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e23a0 @ 0x1809e23a0 */
/* unwind: destroy mutex at *(+0x30) */

void unwind_mutex_destroy_ptr_0x30(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e23b0 @ 0x1809e23b0 */
/* unwind: destroy synchronization object at *(+0x30) */

void unwind_syncobj_dtor_ptr_0x30_e23b0(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e23c0 @ 0x1809e23c0 */
/* unwind: destroy condvar at *(+0x30) */

void unwind_condvar_destroy_ptr_0x30(undefined8 param_1,longlong param_2)

{
  condvar_destroy(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e23d0 @ 0x1809e23d0 */
/* unwind: release object pointer at *(+0x40) */

void unwind_release_obj_ptr_0x40_e23d0(undefined8 param_1,longlong param_2)

{
  FUN_1800520a0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e23e0 @ 0x1809e23e0 */
/* unwind: clear plain hashmap at *(+0x40) */

void unwind_hashmap_clear_plain_ptr_0x40(undefined8 param_1,longlong param_2)

{
  hashmap_clear_plain(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e23f0 @ 0x1809e23f0 */
/* unwind: destroy rgl string_base at +0x58 */

void unwind_rgl_string_base_dtor_0x58(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x58);
  return;
}




/* Unwind@1809e2400 @ 0x1809e2400 */
/* unwind: unlock checked mutex at +0x20 */

void unwind_mutex_unlock_checked_0x20(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x20);
  return;
}




/* Unwind@1809e2410 @ 0x1809e2410 */
/* unwind: delete all array elements at *(+0x20)+8 */

void unwind_array_delete_all_thunk_ptr_0x20_plus8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x20) + 8);
  return;
}




/* Unwind@1809e2420 @ 0x1809e2420 */
/* unwind: delete all and free array at *(+0x20) */

void unwind_array_delete_all_free_ptr_0x20(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e2430 @ 0x1809e2430 */
/* unwind: reset string_base vtable for member at +0x58 */

void unwind_set_vtable_member_0x58(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x58);
  return;
}




/* Unwind@1809e2440 @ 0x1809e2440 */
/* unwind: clear and release hashmap thunk at *(+0x28) */

void unwind_hashmap_clear_release_thunk_ptr_0x28(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release_thunk(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2450 @ 0x1809e2450 */
/* unwind: clear and release hashmap thunk (b) at *(+0x28) */

void unwind_hashmap_clear_release_thunk_b_ptr_0x28(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release_thunk_b(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2460 @ 0x1809e2460 */
/* unwind: clear and release hashmap at *(+0x28) */

void unwind_hashmap_clear_release_ptr_0x28(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2470 @ 0x1809e2470 */
/* unwind: destroy tree object at *(+0x28) (variant db50) */

void unwind_tree_dtor_ptr_0x28_db50(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2480 @ 0x1809e2480 */
/* unwind: destroy tree object at *(+0x28) (variant db20) */

void unwind_tree_dtor_ptr_0x28_db20(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e2490 @ 0x1809e2490 */
/* unwind: destroy tree object at *(+0x28) (variant db00) */

void unwind_tree_dtor_ptr_0x28_db00(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e24a0 @ 0x1809e24a0 */
/* unwind: release object pointer at *(+0x28) */

void unwind_release_obj_ptr_0x28_e24a0(undefined8 param_1,longlong param_2)

{
  FUN_1800520a0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e24b0 @ 0x1809e24b0 */
/* unwind: clear plain hashmap at *(+0x28) */

void unwind_hashmap_clear_plain_ptr_0x28(undefined8 param_1,longlong param_2)

{
  hashmap_clear_plain(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e24c0 @ 0x1809e24c0 */
/* unwind: unlock checked mutex at +0x28 */

void unwind_mutex_unlock_checked_0x28(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x28);
  return;
}




/* Unwind@1809e24d0 @ 0x1809e24d0 */
/* unwind: assign-op string member at *(+0x28) */

void unwind_string_member_assign_op_ptr_0x28(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e24e0 @ 0x1809e24e0 */
/* unwind: eh-vector destructor iterate linked string list at *(+0x28)+0x30 */

void unwind_ehvec_linked_string_list_dtor_ptr_0x28_plus0x30(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x28) + 0x30),0x30,0xe,linked_string_list_dtor_cb);
  return;
}




/* Unwind@1809e2510 @ 0x1809e2510 */
/* unwind: destroy linked refcounted list at *(+0x28)+0x2d0 */

void unwind_linked_refcounted_list_dtor_ptr_0x28_plus0x2d0(undefined8 param_1,longlong param_2)

{
  linked_refcounted_list_dtor_cb(*(longlong *)(param_2 + 0x28) + 0x2d0);
  return;
}




/* Unwind@1809e2530 @ 0x1809e2530 */
/* unwind: destroy string pool at *(+0x28)+0x300 */

void unwind_string_pool_dtor_wrapper_ptr_0x28_plus0x300(undefined8 param_1,longlong param_2)

{
  string_pool_dtor_wrapper(*(longlong *)(param_2 + 0x28) + 0x300);
  return;
}




/* Unwind@1809e2550 @ 0x1809e2550 */
/* unwind: destroy refcounted vector at *(+0x28)+0x358 */

void unwind_refcounted_vector_dtor_wrapper_ptr_0x28_plus0x358(undefined8 param_1,longlong param_2)

{
  refcounted_vector_dtor_wrapper(*(longlong *)(param_2 + 0x28) + 0x358);
  return;
}




/* Unwind@1809e2570 @ 0x1809e2570 */
/* unwind: destroy refcounted vector at *(+0x20) */

void unwind_refcounted_vector_dtor_ptr_0x20(undefined8 param_1,longlong param_2)

{
  refcounted_vector_dtor(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e2580 @ 0x1809e2580 */
/* unwind: destroy string pool at *(+0x20) */

void unwind_string_pool_dtor_ptr_0x20(undefined8 param_1,longlong param_2)

{
  string_pool_dtor(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e2590 @ 0x1809e2590 */
/* unwind: destroy object at *(+0x20) (variant fd760) */

void unwind_obj_dtor_ptr_0x20_fd760(undefined8 param_1,longlong param_2)

{
  FUN_1800fd760(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e25a0 @ 0x1809e25a0 */
/* unwind: destroy cloth element list (a) at *(+0x20) */

void unwind_cloth_element_list_dtor_a_ptr_0x20(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_a(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e25b0 @ 0x1809e25b0 */
/* unwind: destroy container at *(+0x28) (variant e110) */

void unwind_container_dtor_ptr_0x28_e110(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e25c0 @ 0x1809e25c0 */
/* unwind: destruct container thunk (c9b0) at *(+0x28) */

void unwind_container_destruct_thunk_c9b0_ptr_0x28(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e25d0 @ 0x1809e25d0 */
/* unwind: free if nonnull at *(+0x28)+0x18 */

void unwind_free_if_nonnull_ptr_0x28_plus0x18(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x28) + 0x18);
  return;
}




/* Unwind@1809e25e0 @ 0x1809e25e0 */
/* unwind: release refcounted at *(+0xc0) */

void unwind_refcounted_release_ptr_0xc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@1809e25f0 @ 0x1809e25f0 */
/* unwind: release refcounted at +0x60 */

void unwind_refcounted_release_0x60(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x60);
  return;
}




/* Unwind@1809e2600 @ 0x1809e2600 */
/* unwind: release refcounted at *(+0x50) */

void unwind_refcounted_release_ptr_0x50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e2610 @ 0x1809e2610 */
/* unwind: set vtables for concurrent unwaitable task at *(+0x50) */

void unwind_concurrent_unwaitable_task_set_vtables_ptr_0x50(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e2620 @ 0x1809e2620 */
/* unwind: destroy task object at *(+0x50) (variant e960) */

void unwind_task_dtor_ptr_0x50_e960(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e2630 @ 0x1809e2630 */
/* unwind: destroy task object at *(+0x50) (variant eb80) */

void unwind_task_dtor_ptr_0x50_eb80(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e2640 @ 0x1809e2640 */
/* unwind: unlock checked mutex at +0x68 */

void unwind_mutex_unlock_checked_0x68(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x68);
  return;
}




/* Unwind@1809e2650 @ 0x1809e2650 */
/* unwind: set render context and unlock at +0x40 */

void unwind_set_render_context_unlock_0x40(undefined8 param_1,longlong param_2)

{
  set_render_context_and_unlock(param_2 + 0x40);
  return;
}




/* Unwind@1809e2660 @ 0x1809e2660 */
/* unwind: destroy render object at +0xa0 (variant 54550) */

void unwind_render_obj_dtor_0xa0_54550(undefined8 param_1,longlong param_2)

{
  FUN_180054550(param_2 + 0xa0);
  return;
}




/* Unwind@1809e2670 @ 0x1809e2670 */
/* unwind: free if nonnull at +0x2b8 */

void unwind_free_if_nonnull_0x2b8(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x2b8);
  return;
}




/* Unwind@1809e2690 @ 0x1809e2690 */
/* unwind: set render context and unlock at +0x88 */

void unwind_set_render_context_unlock_0x88(undefined8 param_1,longlong param_2)

{
  set_render_context_and_unlock(param_2 + 0x88);
  return;
}




/* Unwind@1809e26a0 @ 0x1809e26a0 */
/* unwind: free if nonnull at *(+0x20)+0x218 */

void unwind_free_if_nonnull_ptr_0x20_plus0x218(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x218);
  return;
}




/* Unwind@1809e26c0 @ 0x1809e26c0 */
/* unwind: free if nonnull at *(+0x40)+0x218 */

void unwind_free_if_nonnull_ptr_0x40_plus0x218(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x218);
  return;
}




/* Unwind@1809e26e0 @ 0x1809e26e0 */
/* unwind: release handle at +0x28 */

void unwind_release_handle_0x28_e26e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x28);
  return;
}




/* Unwind@1809e26f0 @ 0x1809e26f0 */
/* unwind: if bit 0 of flag at +0x20 set, clear it and release handle at *(+0x48) */

void unwind_cond_release_flag0_0x20_handle_ptr_0x48(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}




/* Unwind@1809e2720 @ 0x1809e2720 */
/* unwind: if bit 0 of flag at +0x20 set, clear it and release handle at *(+0x60) */

void unwind_cond_release_flag0_0x20_handle_ptr_0x60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@1809e2750 @ 0x1809e2750 */
/* unwind: delete all array elements at +0x80 */

void unwind_array_delete_all_thunk_0x80(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x80);
  return;
}




/* Unwind@1809e2760 @ 0x1809e2760 */
/* unwind: release handle pointer at +0xf0 */

void unwind_release_handle_ptr_0xf0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Unwind@1809e2770 @ 0x1809e2770 */
/* unwind: delete all and free array at +0x80 */

void unwind_array_delete_all_free_0x80(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x80);
  return;
}




/* Unwind@1809e2780 @ 0x1809e2780 */
/* unwind: free engine allocator block at +0x80 */

void unwind_engine_allocator_free_0x80(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x80);
  return;
}




/* Unwind@1809e2790 @ 0x1809e2790 */
/* unwind: release handle at +0x58 */

void unwind_release_handle_0x58_e2790(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x58);
  return;
}




/* Unwind@1809e27a0 @ 0x1809e27a0 */
/* unwind: delete all array elements at +0x88 */

void unwind_array_delete_all_thunk_0x88(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x88);
  return;
}




/* Unwind@1809e27b0 @ 0x1809e27b0 */
/* unwind: if bit 0 of flag at +0x50 set, clear it and release handle at *(+0x108) */

void unwind_cond_release_flag0_0x50_handle_ptr_0x108(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x108));
  }
  return;
}




/* Unwind@1809e27e0 @ 0x1809e27e0 */
/* unwind: delete all and free array at +0x88 */

void unwind_array_delete_all_free_0x88(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x88);
  return;
}




/* Unwind@1809e27f0 @ 0x1809e27f0 */
/* unwind: free engine allocator block at +0x88 */

void unwind_engine_allocator_free_0x88(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x88);
  return;
}




/* Unwind@1809e2800 @ 0x1809e2800 */
/* unwind: if bit 1 of flag at +0x50 set, clear it and release handle at +0x30 */

void unwind_cond_release_flag1_0x50_handle_0x30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 2) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Unwind@1809e2830 @ 0x1809e2830 */
/* unwind: abort thread-local init for static DAT_180e57f90 */

void unwind_init_thread_abort_dat_f90(void)

{
  _Init_thread_abort(&DAT_180e57f90);
  return;
}




/* Unwind@1809e2840 @ 0x1809e2840 */
/* unwind: abort thread-local init for static DAT_180e57f98 */

void unwind_init_thread_abort_dat_f98(void)

{
  _Init_thread_abort(&DAT_180e57f98);
  return;
}




/* Unwind@1809e2850 @ 0x1809e2850 */
/* unwind: invoke config field deleter (b) at *(+0xa0) */

void unwind_config_field_deleter_b_ptr_0xa0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809e2860 @ 0x1809e2860 */
/* unwind: release refcounted at +0xa8 */

void unwind_refcounted_release_0xa8(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xa8);
  return;
}




/* Unwind@1809e2870 @ 0x1809e2870 */
/* unwind: invoke config field deleter at *(+0xa0) */

void unwind_config_field_deleter_ptr_0xa0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809e2880 @ 0x1809e2880 */
/* unwind: unlock checked mutex at +0xe0 */

void unwind_mutex_unlock_checked_0xe0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xe0);
  return;
}




/* Unwind@1809e2890 @ 0x1809e2890 */
/* unwind: end mesh edit operation at +0xb8 */

void unwind_mesh_end_edit_operation_0xb8(undefined8 param_1,longlong param_2)

{
  mesh_end_edit_operation(param_2 + 0xb8);
  return;
}




/* Unwind@1809e28a0 @ 0x1809e28a0 */
/* unwind: release refcounted at +0x80 */

void unwind_refcounted_release_0x80(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x80);
  return;
}




/* Unwind@1809e28b0 @ 0x1809e28b0 */
/* unwind: destroy rgl string_base at +0x100 */

void unwind_rgl_string_base_dtor_0x100(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x100);
  return;
}




/* Unwind@1809e28c0 @ 0x1809e28c0 */
/* unwind: free if nonnull at *(+0xb0)+8 */

void unwind_free_if_nonnull_ptr_0xb0_plus8(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xb0) + 8);
  return;
}




/* Unwind@1809e28d0 @ 0x1809e28d0 */
/* unwind: free if nonnull at *(+0xb0)+0x28 */

void unwind_free_if_nonnull_ptr_0xb0_plus0x28(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xb0) + 0x28);
  return;
}




/* Unwind@1809e28e0 @ 0x1809e28e0 */
/* unwind: free if nonnull at *(+0xb0)+0x48 */

void unwind_free_if_nonnull_ptr_0xb0_plus0x48(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xb0) + 0x48);
  return;
}




/* Unwind@1809e28f0 @ 0x1809e28f0 */
/* unwind: release refcounted at *(+0xb0)+0x68 */

void unwind_refcounted_release_ptr_0xb0_plus0x68(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb0) + 0x68);
  return;
}




/* Unwind@1809e2900 @ 0x1809e2900 */
/* unwind: destroy container at *(+0xa0) (variant acd0) */

void unwind_container_dtor_ptr_0xa0_acd0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809e2910 @ 0x1809e2910 */
/* unwind: free engine allocator block at *(+0xa0) */

void unwind_engine_allocator_free_ptr_0xa0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809e2920 @ 0x1809e2920 */
/* unwind: reset string_base vtable for member at +0x100 */

void unwind_set_vtable_member_0x100(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x100);
  return;
}




/* Unwind@1809e2930 @ 0x1809e2930 */
/* unwind: release refcounted at +0x88 */

void unwind_refcounted_release_0x88(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x88);
  return;
}




/* Unwind@1809e2940 @ 0x1809e2940 */
/* unwind: reset string_base vtable for member at +0xe0 */

void unwind_string_base_reset_vtable_0xe0(undefined8 param_1,longlong param_2)

{
  string_base_reset_vtable(param_2 + 0xe0);
  return;
}




/* Unwind@1809e2950 @ 0x1809e2950 */
/* unwind: destroy object at +0x30 (variant 9f00) */

void unwind_obj_dtor_0x30_9f00(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x30);
  return;
}




/* Unwind@1809e2960 @ 0x1809e2960 */
/* unwind: destroy rgl string_base at +0xf0 */

void unwind_rgl_string_base_dtor_0xf0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xf0);
  return;
}




/* Unwind@1809e2970 @ 0x1809e2970 */
/* unwind: release handle at +0x1a0 */

void unwind_release_handle_0x1a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1a0);
  return;
}




/* Unwind@1809e2980 @ 0x1809e2980 */
/* unwind: release handle at +0x160 */

void unwind_release_handle_0x160(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x160);
  return;
}




/* Unwind@1809e2990 @ 0x1809e2990 */
/* unwind: if bit 0 of flag at +0x30 set, clear it and release handle at *(+0x1c8) */

void unwind_cond_release_flag0_0x30_handle_ptr_0x1c8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x1c8));
  }
  return;
}




/* Unwind@1809e29c0 @ 0x1809e29c0 */
/* unwind: release handle at +0x180 */

void unwind_release_handle_0x180(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x180);
  return;
}




/* Unwind@1809e29d0 @ 0x1809e29d0 */
/* unwind: if bit 1 of flag at +0x30 set, clear it and release handle at +0x78 */

void unwind_cond_release_flag1_0x30_handle_0x78(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@1809e2a00 @ 0x1809e2a00 */
/* unwind: reset string_base vtable for member at +0x78 */

void unwind_set_vtable_member_0x78(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x78);
  return;
}




/* Unwind@1809e2a10 @ 0x1809e2a10 */
/* unwind: if bit 2 of flag at +0x30 set, clear it and release handle at +0x118 */

void unwind_cond_release_flag2_0x30_handle_0x118(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x118);
  }
  return;
}




/* Unwind@1809e2a40 @ 0x1809e2a40 */
/* unwind: if bit 3 of flag at +0x30 set, clear it and release handle at +0xf8 */

void unwind_cond_release_flag3_0x30_handle_0xf8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180722f20(param_2 + 0xf8);
  }
  return;
}




/* Unwind@1809e2a70 @ 0x1809e2a70 */
/* unwind: if bit 4 of flag at +0x30 set, clear it and release handle at +0x58 */

void unwind_cond_release_flag4_0x30_handle_0x58(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@1809e2aa0 @ 0x1809e2aa0 */
/* unwind: if bit 5 of flag at +0x30 set, clear it and release handle at +0xd8 */

void unwind_cond_release_flag5_0x30_handle_0xd8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    FUN_180722f20(param_2 + 0xd8);
  }
  return;
}




/* Unwind@1809e2ad0 @ 0x1809e2ad0 */
/* unwind: if bit 6 of flag at +0x30 set, clear it and release handle at +0xb8 */

void unwind_cond_release_flag6_0x30_handle_0xb8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    FUN_180722f20(param_2 + 0xb8);
  }
  return;
}




/* Unwind@1809e2b00 @ 0x1809e2b00 */
/* unwind: if bit 7 of flag at +0x30 set, clear it and release handle at +0x98 */

void unwind_cond_release_flag7_0x30_handle_0x98(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x80) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffff7f;
    FUN_180722f20(param_2 + 0x98);
  }
  return;
}




/* Unwind@1809e2b30 @ 0x1809e2b30 */
/* unwind: reset string_base vtable for member at +0x98 */

void unwind_set_vtable_member_0x98(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x98);
  return;
}




/* Unwind@1809e2b40 @ 0x1809e2b40 */
/* unwind: if bit 8 of flag at +0x30 set, clear it and release handle at +0x38 */

void unwind_cond_release_flag8_0x30_handle_0x38(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x100) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffeff;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809e2b70 @ 0x1809e2b70 */
/* unwind: reset string_base vtable for member at +0x180 */

void unwind_set_vtable_member_0x180(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x180);
  return;
}




/* Unwind@1809e2b80 @ 0x1809e2b80 */
/* unwind: reset string_base vtable for member at +0x1a0 */

void unwind_set_vtable_member_0x1a0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x1a0);
  return;
}




/* Unwind@1809e2b90 @ 0x1809e2b90 */
/* unwind: delete all array elements at +0x48 */

void unwind_array_delete_all_thunk_0x48(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x48);
  return;
}




/* Unwind@1809e2ba0 @ 0x1809e2ba0 */
/* unwind: delete all and free array at +0x48 */

void unwind_array_delete_all_free_0x48(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x48);
  return;
}




/* Unwind@1809e2bb0 @ 0x1809e2bb0 */
/* unwind: free engine allocator block at +0x48 */

void unwind_engine_allocator_free_0x48(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x48);
  return;
}




/* Unwind@1809e2bc0 @ 0x1809e2bc0 */
/* unwind: release handle at +0x78 */

void unwind_release_handle_0x78_e2bc0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x78);
  return;
}




/* Unwind@1809e2bd0 @ 0x1809e2bd0 */
/* unwind: release handle at +0x98 */

void unwind_release_handle_0x98_e2bd0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x98);
  return;
}




/* Unwind@1809e2be0 @ 0x1809e2be0 */
/* unwind: release handle at +0xb8 */

void unwind_release_handle_0xb8_e2be0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xb8);
  return;
}




/* Unwind@1809e2bf0 @ 0x1809e2bf0 */
/* unwind: destroy varstring at +0xd8 */

void unwind_varstring_destroy_0xd8(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0xd8);
  return;
}




/* Unwind@1809e2c00 @ 0x1809e2c00 */
/* unwind: release refcounted at +0x138 */

void unwind_refcounted_release_0x138(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x138);
  return;
}




/* Unwind@1809e2c10 @ 0x1809e2c10 */
/* unwind: destroy rgl string_base at +0x1d0 */

void unwind_rgl_string_base_dtor_0x1d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1d0);
  return;
}




/* Unwind@1809e2c20 @ 0x1809e2c20 */
/* unwind: release handle at +0x110 */

void unwind_release_handle_0x110(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x110);
  return;
}




/* Unwind@1809e2c30 @ 0x1809e2c30 */
/* unwind: release handle pointer at +0x140 */

void unwind_release_handle_ptr_0x140(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@1809e2c40 @ 0x1809e2c40 */
/* unwind: reset string_base vtable for handle pointer at +0x138 */

void unwind_set_vtable_handle_ptr_0x138(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x138));
  return;
}




/* Unwind@1809e2c50 @ 0x1809e2c50 */
/* unwind: reset string_base vtable for member at +0x1d0 */

void unwind_set_vtable_member_0x1d0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x1d0);
  return;
}




/* Unwind@1809e2c60 @ 0x1809e2c60 */
/* unwind: if bit 0 of flag at +0x50 set, clear it and release handle at +0x30 */

void unwind_cond_release_flag0_0x50_handle_0x30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Unwind@1809e2c90 @ 0x1809e2c90 */
/* unwind: reset string_base vtable for member at +0x110 */

void unwind_set_vtable_member_0x110(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x110);
  return;
}




/* Unwind@1809e2ca0 @ 0x1809e2ca0 */
/* unwind: reset string_base vtable for handle pointer at +0x140 */

void unwind_set_vtable_handle_ptr_0x140(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@1809e2cb0 @ 0x1809e2cb0 */
/* unwind: delete all array elements at +0xd8 */

void unwind_array_delete_all_thunk_0xd8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xd8);
  return;
}




/* Unwind@1809e2cc0 @ 0x1809e2cc0 */
/* unwind: delete all and free array at +0xd8 */

void unwind_array_delete_all_free_0xd8(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xd8);
  return;
}




/* Unwind@1809e2cd0 @ 0x1809e2cd0 */
/* unwind: free engine allocator block at +0xd8 */

void unwind_engine_allocator_free_0xd8(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xd8);
  return;
}




/* Unwind@1809e2ce0 @ 0x1809e2ce0 */
/* unwind: destruct output text stream at *(+0x70)+0x20 */

void unwind_output_text_stream_destruct_ptr_0x70_plus0x20(undefined8 param_1,longlong param_2)

{
  output_text_stream_destruct(*(longlong *)(param_2 + 0x70) + 0x20);
  return;
}




/* Unwind@1809e2cf0 @ 0x1809e2cf0 */
/* unwind: destruct output text stream at *(+0x70)+0xd8 */

void unwind_output_text_stream_destruct_ptr_0x70_plus0xd8(undefined8 param_1,longlong param_2)

{
  output_text_stream_destruct(*(longlong *)(param_2 + 0x70) + 0xd8);
  return;
}




/* Unwind@1809e2d10 @ 0x1809e2d10 */
/* unwind: destroy object at *(+0x78) (variant 35230) */

void unwind_obj_dtor_ptr_0x78_35230(undefined8 param_1,longlong param_2)

{
  FUN_180735230(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2d20 @ 0x1809e2d20 */
/* unwind: destroy object at *(+0x78) (variant 5d95d0) */

void unwind_obj_dtor_ptr_0x78_5d95d0(undefined8 param_1,longlong param_2)

{
  FUN_1805d95d0(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2d30 @ 0x1809e2d30 */
/* unwind: assign-op string member at *(+0x70) */

void unwind_string_member_assign_op_ptr_0x70(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2d40 @ 0x1809e2d40 */
/* unwind: destroy container at *(+0x78) (variant e110) */

void unwind_container_dtor_ptr_0x78_e110(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2d50 @ 0x1809e2d50 */
/* unwind: destruct container thunk (c9b0) at *(+0x78) */

void unwind_container_destruct_thunk_c9b0_ptr_0x78(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2d60 @ 0x1809e2d60 */
/* unwind: destroy container at *(+0x70) (variant ba80) */

void unwind_container_dtor_ptr_0x70_ba80(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2d70 @ 0x1809e2d70 */
/* unwind: destroy container at *(+0x70)+0x50 (variant ba80) */

void unwind_container_dtor_ptr_0x70_plus0x50_ba80(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x70) + 0x50);
  return;
}




/* Unwind@1809e2d80 @ 0x1809e2d80 */
/* unwind: destroy pool at *(+0x70)+0xa0 */

void unwind_pool_destructor_ptr_0x70_plus0xa0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x70) + 0xa0);
  return;
}




/* Unwind@1809e2da0 @ 0x1809e2da0 */
/* unwind: free if nonnull at *(+0x70)+0xc0 */

void unwind_free_if_nonnull_ptr_0x70_plus0xc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0xc0);
  return;
}




/* Unwind@1809e2dc0 @ 0x1809e2dc0 */
/* unwind: release all pool entries at *(+0x78) */

void unwind_pool_release_all_entries_ptr_0x78(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2dd0 @ 0x1809e2dd0 */
/* unwind: destruct 0x48 vector thunk at *(+0x70)+0x50 */

void unwind_vector_destruct_0x48_thunk_ptr_0x70_plus0x50(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x48_thunk(*(longlong *)(param_2 + 0x70) + 0x50);
  return;
}




/* Unwind@1809e2de0 @ 0x1809e2de0 */
/* unwind: destruct 0x48 vector at *(+0x78) */

void unwind_vector_destruct_0x48_ptr_0x78(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x48(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2df0 @ 0x1809e2df0 */
/* unwind: destroy object at *(+0x70)+0x50 (variant b8dc0) */

void unwind_obj_dtor_ptr_0x70_plus0x50_b8dc0(undefined8 param_1,longlong param_2)

{
  FUN_1801b8dc0(*(longlong *)(param_2 + 0x70) + 0x50);
  return;
}




/* Unwind@1809e2e00 @ 0x1809e2e00 */
/* unwind: destroy object at *(+0x78) (variant b8f20) */

void unwind_obj_dtor_ptr_0x78_b8f20(undefined8 param_1,longlong param_2)

{
  FUN_1801b8f20(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2e10 @ 0x1809e2e10 */
/* unwind: destroy object at *(+0x70)+0x10 (variant b9130) */

void unwind_obj_dtor_ptr_0x70_plus0x10_b9130(undefined8 param_1,longlong param_2)

{
  FUN_1801b9130(*(longlong *)(param_2 + 0x70) + 0x10);
  return;
}




/* Unwind@1809e2e20 @ 0x1809e2e20 */
/* unwind: destroy object at *(+0x78) (variant b9320) */

void unwind_obj_dtor_ptr_0x78_b9320(undefined8 param_1,longlong param_2)

{
  FUN_1801b9320(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2e30 @ 0x1809e2e30 */
/* unwind: destroy rgl string_base at *(+0x70) */

void unwind_rgl_string_base_dtor_ptr_0x70(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2e40 @ 0x1809e2e40 */
/* unwind: destroy object at *(+0x70)+0x98 (variant 3c9eb0) */

void unwind_obj_dtor_ptr_0x70_plus0x98_3c9eb0(undefined8 param_1,longlong param_2)

{
  FUN_1803c9eb0(*(longlong *)(param_2 + 0x70) + 0x98);
  return;
}




/* Unwind@1809e2e60 @ 0x1809e2e60 */
/* unwind: destroy container at *(+0x70)+0xc8 (variant ba80) */

void unwind_container_dtor_ptr_0x70_plus0xc8_ba80(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x70) + 200);
  return;
}




/* Unwind@1809e2e80 @ 0x1809e2e80 */
/* unwind: destroy object at *(+0x78) (variant 3c9e80) */

void unwind_obj_dtor_ptr_0x78_3c9e80(undefined8 param_1,longlong param_2)

{
  FUN_1803c9e80(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2e90 @ 0x1809e2e90 */
/* unwind: destroy object at *(+0x78) (variant 3c9e60) */

void unwind_obj_dtor_ptr_0x78_3c9e60(undefined8 param_1,longlong param_2)

{
  FUN_1803c9e60(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2ea0 @ 0x1809e2ea0 */
/* unwind: delete all array elements at *(+0x70) */

void unwind_array_delete_all_thunk_ptr_0x70(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2eb0 @ 0x1809e2eb0 */
/* unwind: delete all and free array at *(+0x78) */

void unwind_array_delete_all_free_ptr_0x78(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2ec0 @ 0x1809e2ec0 */
/* unwind: destroy physx callback list at *(+0x70) */

void unwind_physx_callback_list_destroy_ptr_0x70(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2ed0 @ 0x1809e2ed0 */
/* unwind: destroy container at *(+0x70)+0x38 (variant ba80) */

void unwind_container_dtor_ptr_0x70_plus0x38_ba80(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x70) + 0x38);
  return;
}




/* Unwind@1809e2ee0 @ 0x1809e2ee0 */
/* unwind: destroy object at *(+0x78) (variant 4d960) */

void unwind_obj_dtor_ptr_0x78_4d960(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2ef0 @ 0x1809e2ef0 */
/* unwind: destroy physx callback tree at *(+0x78) */

void unwind_physx_callback_tree_destroy_ptr_0x78(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2f00 @ 0x1809e2f00 */
/* unwind: destruct container thunk (c850) at *(+0x70) */

void unwind_container_destruct_thunk_c850_ptr_0x70(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2f10 @ 0x1809e2f10 */
/* unwind: destruct container thunk (c850 b) at *(+0x78) */

void unwind_container_destruct_thunk_c850_b_ptr_0x78(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850_b(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2f20 @ 0x1809e2f20 */
/* unwind: destruct container thunk (c850 c) at *(+0x78) */

void unwind_container_destruct_thunk_c850_c_ptr_0x78(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850_c(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2f30 @ 0x1809e2f30 */
/* unwind: destroy physx callback list at *(+0x70)+0x20 */

void unwind_physx_callback_list_destroy_ptr_0x70_plus0x20(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x70) + 0x20);
  return;
}




/* Unwind@1809e2f40 @ 0x1809e2f40 */
/* unwind: destroy physx callback list at *(+0x70)+0x50 */

void unwind_physx_callback_list_destroy_ptr_0x70_plus0x50(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x70) + 0x50);
  return;
}




/* Unwind@1809e2f50 @ 0x1809e2f50 */
/* unwind: release handle at *(+0x70)+0x28 */

void unwind_release_handle_ptr_0x70_plus0x28(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x28);
  return;
}




/* Unwind@1809e2f60 @ 0x1809e2f60 */
/* unwind: release handle at *(+0x70)+0x50 */

void unwind_release_handle_ptr_0x70_plus0x50(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x50);
  return;
}




/* Unwind@1809e2f70 @ 0x1809e2f70 */
/* unwind: clear linked list thunk at *(+0x70)+0x70 */

void unwind_linked_list_clear_thunk_ptr_0x70_plus0x70(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk(*(longlong *)(param_2 + 0x70) + 0x70);
  return;
}




/* Unwind@1809e2f80 @ 0x1809e2f80 */

void Unwind_1809e2f80(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk_b(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2f90 @ 0x1809e2f90 */

void Unwind_1809e2f90(undefined8 param_1,longlong param_2)

{
  linked_list_clear_callback(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2fa0 @ 0x1809e2fa0 */

void Unwind_1809e2fa0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x70) + 0x18);
  return;
}




/* Unwind@1809e2fb0 @ 0x1809e2fb0 */

void Unwind_1809e2fb0(undefined8 param_1,longlong param_2)

{
  FUN_180232230(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2fc0 @ 0x1809e2fc0 */

void Unwind_1809e2fc0(undefined8 param_1,longlong param_2)

{
  FUN_180232260(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2fd0 @ 0x1809e2fd0 */

void Unwind_1809e2fd0(undefined8 param_1,longlong param_2)

{
  unclassified_proc(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e2fe0 @ 0x1809e2fe0 */

void Unwind_1809e2fe0(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e2ff0 @ 0x1809e2ff0 */

void Unwind_1809e2ff0(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e3000 @ 0x1809e3000 */

void Unwind_1809e3000(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x10);
  return;
}




/* Unwind@1809e3010 @ 0x1809e3010 */

void Unwind_1809e3010(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x18);
  return;
}




/* Unwind@1809e3020 @ 0x1809e3020 */

void Unwind_1809e3020(undefined8 param_1,longlong param_2)

{
  string_member_format_op(*(longlong *)(param_2 + 0x70) + 0x40);
  return;
}




/* Unwind@1809e3030 @ 0x1809e3030 */

void Unwind_1809e3030(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x78);
  return;
}




/* Unwind@1809e3040 @ 0x1809e3040 */

void Unwind_1809e3040(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x98);
  return;
}




/* Unwind@1809e3060 @ 0x1809e3060 */

void Unwind_1809e3060(undefined8 param_1,longlong param_2)

{
  FUN_18004e070(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3070 @ 0x1809e3070 */

void Unwind_1809e3070(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c8f0(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3080 @ 0x1809e3080 */

void Unwind_1809e3080(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x40);
  return;
}




/* Unwind@1809e3090 @ 0x1809e3090 */

void Unwind_1809e3090(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x68);
  return;
}




/* Unwind@1809e30a0 @ 0x1809e30a0 */

void Unwind_1809e30a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x88);
  return;
}




/* Unwind@1809e30c0 @ 0x1809e30c0 */

void Unwind_1809e30c0(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_c(*(longlong *)(param_2 + 0x70) + 0x28);
  return;
}




/* Unwind@1809e30d0 @ 0x1809e30d0 */

void Unwind_1809e30d0(undefined8 param_1,longlong param_2)

{
  FUN_1800fea10(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e30e0 @ 0x1809e30e0 */

void Unwind_1809e30e0(undefined8 param_1,longlong param_2)

{
  cloth_tree_release_wrapper_3(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e30f0 @ 0x1809e30f0 */

void Unwind_1809e30f0(undefined8 param_1,longlong param_2)

{
  FUN_18004e540(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e3100 @ 0x1809e3100 */

void Unwind_1809e3100(undefined8 param_1,longlong param_2)

{
  FUN_18004e540(*(longlong *)(param_2 + 0x70) + 0x30);
  return;
}




/* Unwind@1809e3110 @ 0x1809e3110 */

void Unwind_1809e3110(undefined8 param_1,longlong param_2)

{
  FUN_18004e560(*(longlong *)(param_2 + 0x70) + 0x70);
  return;
}




/* Unwind@1809e3120 @ 0x1809e3120 */

void Unwind_1809e3120(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x98),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@1809e3160 @ 0x1809e3160 */

void Unwind_1809e3160(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x2a0),0x20,0x10,FUN_18004e580);
  return;
}




/* Unwind@1809e31a0 @ 0x1809e31a0 */

void Unwind_1809e31a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x4a0),0x20,0x10,FUN_18004e5e0);
  return;
}




/* Unwind@1809e31e0 @ 0x1809e31e0 */

void Unwind_1809e31e0(undefined8 param_1,longlong param_2)

{
  FUN_18004e600(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e31f0 @ 0x1809e31f0 */

void Unwind_1809e31f0(undefined8 param_1,longlong param_2)

{
  hashmap_clear_simple(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3200 @ 0x1809e3200 */

void Unwind_1809e3200(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x18(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3210 @ 0x1809e3210 */

void Unwind_1809e3210(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release_thunk(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e3220 @ 0x1809e3220 */

void Unwind_1809e3220(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release_thunk_b(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3230 @ 0x1809e3230 */

void Unwind_1809e3230(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3240 @ 0x1809e3240 */

void Unwind_1809e3240(undefined8 param_1,longlong param_2)

{
  string_member_append_op(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e3250 @ 0x1809e3250 */

void Unwind_1809e3250(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x30);
  return;
}




/* Unwind@1809e3260 @ 0x1809e3260 */

void Unwind_1809e3260(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x70) + 0x50);
  return;
}




/* Unwind@1809e3270 @ 0x1809e3270 */

void Unwind_1809e3270(undefined8 param_1,longlong param_2)

{
  FUN_18004e2f0(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3280 @ 0x1809e3280 */

void Unwind_1809e3280(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_ca60(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e3290 @ 0x1809e3290 */

void Unwind_1809e3290(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e32a0 @ 0x1809e32a0 */

void Unwind_1809e32a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@1809e32b0 @ 0x1809e32b0 */

void Unwind_1809e32b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x18),0x28,0x10,rgl_var_string_pair_destroy);
  return;
}




/* Unwind@1809e32e0 @ 0x1809e32e0 */

void Unwind_1809e32e0(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x48(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e32f0 @ 0x1809e32f0 */

void Unwind_1809e32f0(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e3300 @ 0x1809e3300 */

void Unwind_1809e3300(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c850_c(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e3310 @ 0x1809e3310 */

void Unwind_1809e3310(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release_thunk_b(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e3320 @ 0x1809e3320 */

void Unwind_1809e3320(undefined8 param_1,longlong param_2)

{
  hashmap_clear_release(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e3330 @ 0x1809e3330 */

void Unwind_1809e3330(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 8);
  return;
}




/* Unwind@1809e3340 @ 0x1809e3340 */

void Unwind_1809e3340(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809e3350 @ 0x1809e3350 */

void Unwind_1809e3350(undefined8 param_1,longlong param_2)

{
  set_render_context_and_unlock(param_2 + 0x68);
  return;
}




/* Unwind@1809e3360 @ 0x1809e3360 */

void Unwind_1809e3360(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x50);
  return;
}




/* Unwind@1809e3370 @ 0x1809e3370 */

void Unwind_1809e3370(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0x20);
  return;
}




/* Unwind@1809e3380 @ 0x1809e3380 */

void Unwind_1809e3380(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x48);
  return;
}




/* Unwind@1809e3390 @ 0x1809e3390 */

void Unwind_1809e3390(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809e33a0 @ 0x1809e33a0 */

void Unwind_1809e33a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809e33b0 @ 0x1809e33b0 */

void Unwind_1809e33b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x90) + 0x20);
  return;
}




/* Unwind@1809e33c0 @ 0x1809e33c0 */

void Unwind_1809e33c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x90) + 0x48);
  return;
}




/* Unwind@1809e33d0 @ 0x1809e33d0 */

void Unwind_1809e33d0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809e33e0 @ 0x1809e33e0 */

void Unwind_1809e33e0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809e33f0 @ 0x1809e33f0 */

void Unwind_1809e33f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809e3400 @ 0x1809e3400 */

void Unwind_1809e3400(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x28);
  return;
}




/* Unwind@1809e3410 @ 0x1809e3410 */

void Unwind_1809e3410(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x28);
  return;
}




/* Unwind@1809e3420 @ 0x1809e3420 */

void Unwind_1809e3420(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e3430 @ 0x1809e3430 */

void Unwind_1809e3430(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e3440 @ 0x1809e3440 */

void Unwind_1809e3440(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809e3450 @ 0x1809e3450 */

void Unwind_1809e3450(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x50);
  return;
}




/* Unwind@1809e3460 @ 0x1809e3460 */

void Unwind_1809e3460(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x50);
  return;
}




/* Unwind@1809e3470 @ 0x1809e3470 */

void Unwind_1809e3470(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e3480 @ 0x1809e3480 */

void Unwind_1809e3480(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e3490 @ 0x1809e3490 */

void Unwind_1809e3490(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e34a0 @ 0x1809e34a0 */

void Unwind_1809e34a0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x20));
  return;
}



