/* Module 123: address range 0x1809e64d0 .. 0x1809e7950 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809e64d0 @ 0x1809e64d0 */

void Unwind_1809e64d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x20) + 8);
  return;
}




/* Unwind@1809e64e0 @ 0x1809e64e0 */

void Unwind_1809e64e0(undefined8 param_1,longlong param_2)

{
  moodycamel_producer_base_reset(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e64f0 @ 0x1809e64f0 */

void Unwind_1809e64f0(undefined8 param_1,longlong param_2)

{
  moodycamel_producer_base_reset(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e6500 @ 0x1809e6500 */

void Unwind_1809e6500(void)

{
  _Init_thread_abort(&DAT_180e57fa0);
  return;
}




/* Unwind@1809e6510 @ 0x1809e6510 */

void Unwind_1809e6510(void)

{
  task_vector_destruct_all(&DAT_180e57fa8);
  return;
}




/* Unwind@1809e6520 @ 0x1809e6520 */

void Unwind_1809e6520(void)

{
  engine_allocator_free(&DAT_180e57fa8);
  return;
}




/* Unwind@1809e6530 @ 0x1809e6530 */

void Unwind_1809e6530(undefined8 param_1,uint *param_2)

{
  if ((*param_2 & 1) != 0) {
    *param_2 = *param_2 & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 10));
  }
  return;
}




/* Unwind@1809e6560 @ 0x1809e6560 */

void Unwind_1809e6560(undefined8 param_1,longlong param_2)

{
  sound_manager_destructor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6570 @ 0x1809e6570 */

void Unwind_1809e6570(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 200);
  return;
}




/* Unwind@1809e6590 @ 0x1809e6590 */

void Unwind_1809e6590(undefined8 param_1,longlong param_2)

{
  string_array_destructor(param_2 + 0x60);
  return;
}




/* Unwind@1809e65a0 @ 0x1809e65a0 */

void Unwind_1809e65a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x308));
  return;
}




/* Unwind@1809e65b0 @ 0x1809e65b0 */

void Unwind_1809e65b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x268);
  return;
}




/* Unwind@1809e65c0 @ 0x1809e65c0 */

void Unwind_1809e65c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x300));
  return;
}




/* Unwind@1809e65d0 @ 0x1809e65d0 */

void Unwind_1809e65d0(undefined8 param_1,longlong param_2)

{
  FUN_180224020(*(undefined8 *)(param_2 + 0x300));
  return;
}




/* Unwind@1809e65e0 @ 0x1809e65e0 */

void Unwind_1809e65e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x300) + 0x28);
  return;
}




/* Unwind@1809e65f0 @ 0x1809e65f0 */

void Unwind_1809e65f0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x300));
  return;
}




/* Unwind@1809e6610 @ 0x1809e6610 */

void Unwind_1809e6610(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x300) + 8);
  return;
}




/* Unwind@1809e6620 @ 0x1809e6620 */

void Unwind_1809e6620(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x308));
  return;
}




/* Unwind@1809e6630 @ 0x1809e6630 */

void Unwind_1809e6630(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x308));
  return;
}




/* Unwind@1809e6640 @ 0x1809e6640 */

void Unwind_1809e6640(undefined8 param_1,longlong param_2)

{
  FUN_18018e780(*(undefined8 *)(param_2 + 0x300));
  return;
}




/* Unwind@1809e6650 @ 0x1809e6650 */

void Unwind_1809e6650(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x300) + 0x20);
  return;
}




/* Unwind@1809e6660 @ 0x1809e6660 */

void Unwind_1809e6660(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x300) + 0x40);
  return;
}




/* Unwind@1809e6670 @ 0x1809e6670 */

void Unwind_1809e6670(undefined8 param_1,longlong param_2)

{
  FUN_180190dc0(*(undefined8 *)(param_2 + 0x308));
  return;
}




/* Unwind@1809e6680 @ 0x1809e6680 */

void Unwind_1809e6680(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x220);
  return;
}




/* Unwind@1809e6690 @ 0x1809e6690 */

void Unwind_1809e6690(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x160);
  return;
}




/* Unwind@1809e66a0 @ 0x1809e66a0 */

void Unwind_1809e66a0(undefined8 param_1,longlong param_2)

{
  FUN_180754cc0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e66b0 @ 0x1809e66b0 */

void Unwind_1809e66b0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@1809e66c0 @ 0x1809e66c0 */

void Unwind_1809e66c0(undefined8 param_1,longlong param_2)

{
  FUN_180754cc0(*(undefined8 *)(param_2 + 0x300));
  return;
}




/* Unwind@1809e66d0 @ 0x1809e66d0 */

void Unwind_1809e66d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x300) + 0x30);
  return;
}




/* Unwind@1809e66e0 @ 0x1809e66e0 */

void Unwind_1809e66e0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x308));
  return;
}




/* Unwind@1809e66f0 @ 0x1809e66f0 */

void Unwind_1809e66f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x140);
  }
  return;
}




/* Unwind@1809e6720 @ 0x1809e6720 */

void Unwind_1809e6720(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x140);
  return;
}




/* Unwind@1809e6730 @ 0x1809e6730 */

void Unwind_1809e6730(undefined8 param_1,longlong param_2)

{
  locale_facet_release(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6740 @ 0x1809e6740 */

void Unwind_1809e6740(undefined8 param_1,longlong param_2)

{
  locale_facet_release(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809e6750 @ 0x1809e6750 */

void Unwind_1809e6750(undefined8 param_1,longlong param_2)

{
  FUN_180198c60(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e6760 @ 0x1809e6760 */

void Unwind_1809e6760(undefined8 param_1,longlong param_2)

{
  sound_manager_destructor(*(undefined8 *)(param_2 + 0x308));
  return;
}




/* Unwind@1809e6770 @ 0x1809e6770 */

void Unwind_1809e6770(undefined8 param_1,longlong param_2)

{
  physx_error_callback_set_vtable(*(longlong *)(param_2 + 0x308) + 0x10);
  return;
}




/* Unwind@1809e6780 @ 0x1809e6780 */

void Unwind_1809e6780(undefined8 param_1,longlong param_2)

{
  rgl_physx_allocator_ctor(*(longlong *)(param_2 + 0x308) + 0x18);
  return;
}




/* Unwind@1809e6790 @ 0x1809e6790 */

void Unwind_1809e6790(undefined8 param_1,longlong param_2)

{
  physx_deletion_listener_set_vtable(*(longlong *)(param_2 + 0x308) + 0x50);
  return;
}




/* Unwind@1809e67a0 @ 0x1809e67a0 */

void Unwind_1809e67a0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x308) + 0x68);
  return;
}




/* Unwind@1809e67b0 @ 0x1809e67b0 */

void Unwind_1809e67b0(undefined8 param_1,longlong param_2)

{
  FUN_18004daa0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e67c0 @ 0x1809e67c0 */

void Unwind_1809e67c0(undefined8 param_1,longlong param_2)

{
  FUN_18004da60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e67d0 @ 0x1809e67d0 */

void Unwind_1809e67d0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x308));
  return;
}




/* Unwind@1809e67e0 @ 0x1809e67e0 */

void Unwind_1809e67e0(undefined8 param_1,longlong param_2)

{
  FUN_1800f7bf0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e67f0 @ 0x1809e67f0 */

void Unwind_1809e67f0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x80);
  return;
}




/* Unwind@1809e6810 @ 0x1809e6810 */

void Unwind_1809e6810(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x300));
  return;
}




/* Unwind@1809e6820 @ 0x1809e6820 */

void Unwind_1809e6820(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x300));
  return;
}




/* Unwind@1809e6830 @ 0x1809e6830 */

void Unwind_1809e6830(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x270);
  return;
}




/* Unwind@1809e6840 @ 0x1809e6840 */

void Unwind_1809e6840(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x68);
  return;
}




/* Unwind@1809e6850 @ 0x1809e6850 */

void Unwind_1809e6850(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x98);
  return;
}




/* Unwind@1809e6860 @ 0x1809e6860 */

void Unwind_1809e6860(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xb8);
  return;
}




/* Unwind@1809e6870 @ 0x1809e6870 */

void Unwind_1809e6870(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xe0);
  return;
}




/* Unwind@1809e6890 @ 0x1809e6890 */

void Unwind_1809e6890(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x100);
  return;
}




/* Unwind@1809e68b0 @ 0x1809e68b0 */

void Unwind_1809e68b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x300));
  return;
}




/* Unwind@1809e68c0 @ 0x1809e68c0 */

void Unwind_1809e68c0(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e68d0 @ 0x1809e68d0 */

void Unwind_1809e68d0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 200);
  return;
}




/* Unwind@1809e68f0 @ 0x1809e68f0 */

void Unwind_1809e68f0(undefined8 param_1,longlong param_2)

{
  task_vector_destruct_all(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6900 @ 0x1809e6900 */

void Unwind_1809e6900(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@1809e6910 @ 0x1809e6910 */

void Unwind_1809e6910(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_finalize(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@1809e6920 @ 0x1809e6920 */

void Unwind_1809e6920(undefined8 param_1,longlong param_2)

{
  async_request_hash_clear_thunk(*(longlong *)(param_2 + 0x40) + 0x330);
  return;
}




/* Unwind@1809e6940 @ 0x1809e6940 */

void Unwind_1809e6940(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e6950 @ 0x1809e6950 */

void Unwind_1809e6950(undefined8 param_1,longlong param_2)

{
  anim_memory_manager_destroy(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e6960 @ 0x1809e6960 */

void Unwind_1809e6960(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(longlong *)(param_2 + 0x48) + 0x268);
  return;
}




/* Unwind@1809e6980 @ 0x1809e6980 */

void Unwind_1809e6980(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x48) + 0x2b0);
  return;
}




/* Unwind@1809e69a0 @ 0x1809e69a0 */

void Unwind_1809e69a0(undefined8 param_1,longlong param_2)

{
  FUN_180073310(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e69b0 @ 0x1809e69b0 */

void Unwind_1809e69b0(undefined8 param_1,longlong param_2)

{
  async_request_hashmap_clear(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e69c0 @ 0x1809e69c0 */

void Unwind_1809e69c0(undefined8 param_1,longlong param_2)

{
  FUN_180073310(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e69d0 @ 0x1809e69d0 */

void Unwind_1809e69d0(undefined8 param_1,longlong param_2)

{
  async_request_hashmap_clear(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e69e0 @ 0x1809e69e0 */

void Unwind_1809e69e0(undefined8 param_1,longlong param_2)

{
  FUN_180073310(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e69f0 @ 0x1809e69f0 */

void Unwind_1809e69f0(undefined8 param_1,longlong param_2)

{
  async_request_hashmap_clear(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e6a00 @ 0x1809e6a00 */

void Unwind_1809e6a00(undefined8 param_1,longlong param_2)

{
  async_io_request_destruct(param_2 + 0x80);
  return;
}




/* Unwind@1809e6a10 @ 0x1809e6a10 */

void Unwind_1809e6a10(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x1c8);
  return;
}




/* Unwind@1809e6a30 @ 0x1809e6a30 */

void Unwind_1809e6a30(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x1e8);
  return;
}




/* Unwind@1809e6a50 @ 0x1809e6a50 */

void Unwind_1809e6a50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e6a60 @ 0x1809e6a60 */

void Unwind_1809e6a60(undefined8 param_1,longlong param_2)

{
  lock_guard_release(param_2 + 0x48);
  return;
}




/* Unwind@1809e6a70 @ 0x1809e6a70 */

void Unwind_1809e6a70(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e6a80 @ 0x1809e6a80 */

void Unwind_1809e6a80(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e6a90 @ 0x1809e6a90 */

void Unwind_1809e6a90(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e6aa0 @ 0x1809e6aa0 */

void Unwind_1809e6aa0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x148);
  return;
}




/* Unwind@1809e6ac0 @ 0x1809e6ac0 */

void Unwind_1809e6ac0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x168);
  return;
}




/* Unwind@1809e6ae0 @ 0x1809e6ae0 */

void Unwind_1809e6ae0(undefined8 param_1,longlong param_2)

{
  moodycamel_producer_set_vftable(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e6af0 @ 0x1809e6af0 */

void Unwind_1809e6af0(undefined8 param_1,longlong param_2)

{
  moodycamel_producer_set_vftable(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e6b00 @ 0x1809e6b00 */

void Unwind_1809e6b00(undefined8 param_1,longlong param_2)

{
  asyncio_slot_mark_done(param_2 + 0x28);
  return;
}




/* Catch@1809e6b10 @ 0x1809e6b10 */

void Catch_1809e6b10(undefined8 param_1,longlong param_2)

{
  producer_tail_rollback(*(undefined8 *)(param_2 + 0x60));
  FUN_180065990(*(longlong *)(param_2 + 0x70) + 8,0);
  asyncio_slot_freelist_push();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809e6b50 @ 0x1809e6b50 */

void Unwind_1809e6b50(undefined8 param_1,longlong param_2)

{
  asyncio_slot_pool_release(param_2 + 0x28);
  return;
}




/* Unwind@1809e6b60 @ 0x1809e6b60 */

void Unwind_1809e6b60(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 0x148);
  return;
}




/* Unwind@1809e6b80 @ 0x1809e6b80 */

void Unwind_1809e6b80(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 0x168);
  return;
}




/* Unwind@1809e6ba0 @ 0x1809e6ba0 */

void Unwind_1809e6ba0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e6bb0 @ 0x1809e6bb0 */

void Unwind_1809e6bb0(undefined8 param_1,longlong param_2)

{
  asyncio_scheduler_destroy_partial(*(longlong *)(param_2 + 0x50) + 0xd0);
  return;
}




/* Unwind@1809e6bd0 @ 0x1809e6bd0 */

void Unwind_1809e6bd0(undefined8 param_1,longlong param_2)

{
  asyncio_request_array_destroy_thunk(*(longlong *)(param_2 + 0x50) + 0x3d0);
  return;
}




/* Unwind@1809e6bf0 @ 0x1809e6bf0 */

void Unwind_1809e6bf0(undefined8 param_1,longlong param_2)

{
  asyncio_request_array_destroy(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e6c00 @ 0x1809e6c00 */

void Unwind_1809e6c00(undefined8 param_1,longlong param_2)

{
  asyncio_destroy_producers_and_pool(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e6c10 @ 0x1809e6c10 */

void Unwind_1809e6c10(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(longlong *)(param_2 + 0x60) + 0x268);
  return;
}




/* Unwind@1809e6c30 @ 0x1809e6c30 */

void Unwind_1809e6c30(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x2b0);
  return;
}




/* Unwind@1809e6c50 @ 0x1809e6c50 */

void Unwind_1809e6c50(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e6c60 @ 0x1809e6c60 */

void Unwind_1809e6c60(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e6c70 @ 0x1809e6c70 */

void Unwind_1809e6c70(undefined8 param_1,longlong param_2)

{
  condvar_destroy(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e6c80 @ 0x1809e6c80 */

void Unwind_1809e6c80(undefined8 param_1,longlong param_2)

{
  asyncio_destroy_producers_and_pool(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6c90 @ 0x1809e6c90 */

void Unwind_1809e6c90(undefined8 param_1,longlong param_2)

{
  asyncio_request_array_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6ca0 @ 0x1809e6ca0 */

void Unwind_1809e6ca0(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e6cb0 @ 0x1809e6cb0 */

void Unwind_1809e6cb0(undefined8 param_1,longlong param_2)

{
  asyncio_scheduler_destroy_partial(*(longlong *)(param_2 + 0x70) + 0xd0);
  return;
}




/* Unwind@1809e6cd0 @ 0x1809e6cd0 */

void Unwind_1809e6cd0(undefined8 param_1,longlong param_2)

{
  asyncio_request_array_destroy_thunk(*(longlong *)(param_2 + 0x70) + 0x3d0);
  return;
}




/* Unwind@1809e6cf0 @ 0x1809e6cf0 */

void Unwind_1809e6cf0(undefined8 param_1,longlong param_2)

{
  asyncio_destroy_producers_and_pool(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e6d00 @ 0x1809e6d00 */

void Unwind_1809e6d00(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(longlong *)(param_2 + 0x78) + 0x268);
  return;
}




/* Unwind@1809e6d20 @ 0x1809e6d20 */

void Unwind_1809e6d20(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x78) + 0x2b0);
  return;
}




/* Unwind@1809e6d40 @ 0x1809e6d40 */

void Unwind_1809e6d40(undefined8 param_1,longlong param_2)

{
  condvar_destroy(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809e6d50 @ 0x1809e6d50 */

void Unwind_1809e6d50(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809e6d60 @ 0x1809e6d60 */

void Unwind_1809e6d60(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809e6d70 @ 0x1809e6d70 */

void Unwind_1809e6d70(undefined8 param_1,longlong param_2)

{
  asyncio_request_array_destroy(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e6d80 @ 0x1809e6d80 */

void Unwind_1809e6d80(undefined8 param_1,longlong param_2)

{
  compressor_interface_set_vftable(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6d90 @ 0x1809e6d90 */

void Unwind_1809e6d90(undefined8 param_1,longlong param_2)

{
  compressor_interface_set_vftable(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e6da0 @ 0x1809e6da0 */

void Unwind_1809e6da0(undefined8 param_1,longlong param_2)

{
  mutex_protected_list_destructor(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e6db0 @ 0x1809e6db0 */

void Unwind_1809e6db0(undefined8 param_1,longlong param_2)

{
  mutex_protected_list_destructor(*(longlong *)(param_2 + 0x60) + 0x78);
  return;
}




/* Unwind@1809e6dc0 @ 0x1809e6dc0 */

void Unwind_1809e6dc0(undefined8 param_1,longlong param_2)

{
  mutex_protected_list_destructor(*(longlong *)(param_2 + 0x60) + 0xf0);
  return;
}




/* Unwind@1809e6de0 @ 0x1809e6de0 */

void Unwind_1809e6de0(undefined8 param_1,longlong param_2)

{
  intrusive_list_free_nodes(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e6df0 @ 0x1809e6df0 */

void Unwind_1809e6df0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@1809e6e00 @ 0x1809e6e00 */

void Unwind_1809e6e00(undefined8 param_1,longlong param_2)

{
  intrusive_list_free(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809e6e10 @ 0x1809e6e10 */

void Unwind_1809e6e10(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x70);
  return;
}




/* Unwind@1809e6e20 @ 0x1809e6e20 */

void Unwind_1809e6e20(undefined8 param_1,longlong param_2)

{
  intrusive_list_free_nodes(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6e30 @ 0x1809e6e30 */

void Unwind_1809e6e30(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@1809e6e40 @ 0x1809e6e40 */

void Unwind_1809e6e40(undefined8 param_1,longlong param_2)

{
  intrusive_list_free(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e6e50 @ 0x1809e6e50 */

void Unwind_1809e6e50(undefined8 param_1,longlong param_2)

{
  task_release_subobject(*(longlong *)(param_2 + 0xa8) + 0x148);
  return;
}




/* Unwind@1809e6e70 @ 0x1809e6e70 */

void Unwind_1809e6e70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xa8) + 0x1d8);
  return;
}




/* Unwind@1809e6e90 @ 0x1809e6e90 */

void Unwind_1809e6e90(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809e6ea0 @ 0x1809e6ea0 */

void Unwind_1809e6ea0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809e6eb0 @ 0x1809e6eb0 */

void Unwind_1809e6eb0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb8) + 0x70);
  return;
}




/* Unwind@1809e6ec0 @ 0x1809e6ec0 */

void Unwind_1809e6ec0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0x70);
  return;
}




/* Unwind@1809e6ed0 @ 0x1809e6ed0 */

void Unwind_1809e6ed0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x70);
  return;
}




/* Unwind@1809e6ee0 @ 0x1809e6ee0 */

void Unwind_1809e6ee0(undefined8 param_1,longlong param_2)

{
  task_release_subobject(*(longlong *)(param_2 + 0x40) + 0x148);
  return;
}




/* Unwind@1809e6f00 @ 0x1809e6f00 */

void Unwind_1809e6f00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x1d8);
  return;
}




/* Unwind@1809e6f20 @ 0x1809e6f20 */

void Unwind_1809e6f20(void)

{
  handle_close(&DAT_180d9fcc8);
  return;
}




/* Unwind@1809e6f30 @ 0x1809e6f30 */

void Unwind_1809e6f30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x44) & 1) != 0) {
    *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) & 0xfffffffe;
    FUN_180722f20(param_2 + 0xa8);
  }
  return;
}




/* Unwind@1809e6f60 @ 0x1809e6f60 */

void Unwind_1809e6f60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x6c) & 1) != 0) {
    *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xfffffffe;
    FUN_180722f20(param_2 + 0xe8);
  }
  return;
}




/* Unwind@1809e6f90 @ 0x1809e6f90 */

void Unwind_1809e6f90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x6c) & 4) != 0) {
    *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x70);
  }
  return;
}




/* Unwind@1809e6fc0 @ 0x1809e6fc0 */

void Unwind_1809e6fc0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x108);
  return;
}




/* Unwind@1809e6fd0 @ 0x1809e6fd0 */

void Unwind_1809e6fd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    FUN_180722f20(param_2 + 0xe8);
  }
  return;
}




/* Unwind@1809e7000 @ 0x1809e7000 */

void Unwind_1809e7000(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 2) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x98);
  }
  return;
}




/* Unwind@1809e7030 @ 0x1809e7030 */

void Unwind_1809e7030(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 4) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@1809e7060 @ 0x1809e7060 */

void Unwind_1809e7060(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xe0);
  return;
}




/* Unwind@1809e7070 @ 0x1809e7070 */

void Unwind_1809e7070(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x98);
  }
  return;
}




/* Unwind@1809e70a0 @ 0x1809e70a0 */

void Unwind_1809e70a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809e70d0 @ 0x1809e70d0 */

void Unwind_1809e70d0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xe0);
  return;
}




/* Unwind@1809e70e0 @ 0x1809e70e0 */

void Unwind_1809e70e0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xe0);
  return;
}




/* Unwind@1809e70f0 @ 0x1809e70f0 */

void Unwind_1809e70f0(undefined8 param_1,longlong param_2)

{
  skeleton_anim_data_destroy(param_2 + 0x30);
  return;
}




/* Unwind@1809e7100 @ 0x1809e7100 */

void Unwind_1809e7100(undefined8 param_1,longlong param_2)

{
  skeleton_anim_clear_static(param_2 + 0x50);
  return;
}




/* Unwind@1809e7110 @ 0x1809e7110 */

void Unwind_1809e7110(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(param_2 + 0x70);
  return;
}




/* Unwind@1809e7120 @ 0x1809e7120 */

void Unwind_1809e7120(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(param_2 + 0x82);
  return;
}




/* Unwind@1809e7130 @ 0x1809e7130 */

void Unwind_1809e7130(undefined8 param_1,longlong param_2)

{
  skeleton_anim_vector_clear(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e7140 @ 0x1809e7140 */

void Unwind_1809e7140(undefined8 param_1,longlong param_2)

{
  skeleton_anim_clear_static(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@1809e7150 @ 0x1809e7150 */

void Unwind_1809e7150(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@1809e7160 @ 0x1809e7160 */

void Unwind_1809e7160(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x40) + 0x52);
  return;
}




/* Unwind@1809e7170 @ 0x1809e7170 */

void Unwind_1809e7170(undefined8 param_1,longlong param_2)

{
  skeleton_anim_vector_clear(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e7180 @ 0x1809e7180 */

void Unwind_1809e7180(undefined8 param_1,longlong param_2)

{
  skeleton_anim_vector_clear(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e7190 @ 0x1809e7190 */

void Unwind_1809e7190(undefined8 param_1,longlong param_2)

{
  asset_metadata_destruct(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e71a0 @ 0x1809e71a0 */

void Unwind_1809e71a0(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e71b0 @ 0x1809e71b0 */

void Unwind_1809e71b0(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e71c0 @ 0x1809e71c0 */

void Unwind_1809e71c0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x48) + 0x10);
  return;
}




/* Unwind@1809e71d0 @ 0x1809e71d0 */

void Unwind_1809e71d0(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e71e0 @ 0x1809e71e0 */

void Unwind_1809e71e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x48);
  return;
}




/* Unwind@1809e71f0 @ 0x1809e71f0 */

void Unwind_1809e71f0(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809e7200 @ 0x1809e7200 */

void Unwind_1809e7200(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x58) + 0x12);
  return;
}




/* Unwind@1809e7210 @ 0x1809e7210 */

void Unwind_1809e7210(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e7220 @ 0x1809e7220 */

void Unwind_1809e7220(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x50) + 0x12);
  return;
}




/* Unwind@1809e7230 @ 0x1809e7230 */

void Unwind_1809e7230(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e7240 @ 0x1809e7240 */

void Unwind_1809e7240(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x60) + 0x12);
  return;
}




/* Unwind@1809e7250 @ 0x1809e7250 */

void Unwind_1809e7250(undefined8 param_1,longlong param_2)

{
  asset_metadata_destruct(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e7260 @ 0x1809e7260 */

void Unwind_1809e7260(void)

{
  mutex_destroy(&DAT_180da05b0);
  return;
}




/* Unwind@1809e7270 @ 0x1809e7270 */

void Unwind_1809e7270(void)

{
  FUN_18004c4b0(&DAT_180da05b0);
  return;
}




/* Unwind@1809e7280 @ 0x1809e7280 */

void Unwind_1809e7280(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@1809e7290 @ 0x1809e7290 */

void Unwind_1809e7290(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@1809e72a0 @ 0x1809e72a0 */

void Unwind_1809e72a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}




/* Unwind@1809e72d0 @ 0x1809e72d0 */

void Unwind_1809e72d0(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809e72e0 @ 0x1809e72e0 */

void Unwind_1809e72e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb0) + 0x118);
  return;
}




/* Unwind@1809e7300 @ 0x1809e7300 */

void Unwind_1809e7300(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb0) + 0x1b0);
  return;
}




/* Unwind@1809e7320 @ 0x1809e7320 */

void Unwind_1809e7320(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb0) + 0x1b8);
  return;
}




/* Unwind@1809e7340 @ 0x1809e7340 */

void Unwind_1809e7340(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb0) + 0x1c0);
  return;
}




/* Unwind@1809e7360 @ 0x1809e7360 */

void Unwind_1809e7360(undefined8 param_1,longlong param_2)

{
  guid_pair_release(*(longlong *)(param_2 + 0xb0) + 0x1e8);
  return;
}




/* Unwind@1809e7380 @ 0x1809e7380 */

void Unwind_1809e7380(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb0) + 0x210);
  return;
}




/* Unwind@1809e73a0 @ 0x1809e73a0 */

void Unwind_1809e73a0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0xb0) + 0x218);
  return;
}




/* Unwind@1809e73c0 @ 0x1809e73c0 */

void Unwind_1809e73c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb0) + 0x268);
  return;
}




/* Unwind@1809e73e0 @ 0x1809e73e0 */

void Unwind_1809e73e0(undefined8 param_1,longlong param_2)

{
  resource_handle_reset_thunk_2(*(longlong *)(param_2 + 0xb0) + 0x2d8);
  return;
}




/* Unwind@1809e7400 @ 0x1809e7400 */

void Unwind_1809e7400(undefined8 param_1,longlong param_2)

{
  resource_handle_reset_thunk(*(longlong *)(param_2 + 0xb0) + 0x2e8);
  return;
}




/* Unwind@1809e7420 @ 0x1809e7420 */

void Unwind_1809e7420(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0xb0) + 0x10);
  return;
}




/* Unwind@1809e7430 @ 0x1809e7430 */

void Unwind_1809e7430(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 200);
  return;
}




/* Unwind@1809e7440 @ 0x1809e7440 */

void Unwind_1809e7440(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x20);
  return;
}




/* Unwind@1809e7450 @ 0x1809e7450 */

void Unwind_1809e7450(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Unwind@1809e7460 @ 0x1809e7460 */

void Unwind_1809e7460(undefined8 param_1,longlong param_2)

{
  mesh_end_edit_operation(param_2 + 0x58);
  return;
}




/* Unwind@1809e7470 @ 0x1809e7470 */

void Unwind_1809e7470(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809e7480 @ 0x1809e7480 */

void Unwind_1809e7480(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x118);
  return;
}




/* Unwind@1809e74a0 @ 0x1809e74a0 */

void Unwind_1809e74a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1b0);
  return;
}




/* Unwind@1809e74c0 @ 0x1809e74c0 */

void Unwind_1809e74c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1b8);
  return;
}




/* Unwind@1809e74e0 @ 0x1809e74e0 */

void Unwind_1809e74e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1c0);
  return;
}




/* Unwind@1809e7500 @ 0x1809e7500 */

void Unwind_1809e7500(undefined8 param_1,longlong param_2)

{
  guid_pair_release(*(longlong *)(param_2 + 0x50) + 0x1e8);
  return;
}




/* Unwind@1809e7520 @ 0x1809e7520 */

void Unwind_1809e7520(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x210);
  return;
}




/* Unwind@1809e7540 @ 0x1809e7540 */

void Unwind_1809e7540(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x50) + 0x218);
  return;
}




/* Unwind@1809e7560 @ 0x1809e7560 */

void Unwind_1809e7560(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x268);
  return;
}




/* Unwind@1809e7580 @ 0x1809e7580 */

void Unwind_1809e7580(undefined8 param_1,longlong param_2)

{
  resource_handle_reset_thunk_2(*(longlong *)(param_2 + 0x50) + 0x2d8);
  return;
}




/* Unwind@1809e75a0 @ 0x1809e75a0 */

void Unwind_1809e75a0(undefined8 param_1,longlong param_2)

{
  resource_handle_reset_thunk(*(longlong *)(param_2 + 0x50) + 0x2e8);
  return;
}




/* Unwind@1809e75c0 @ 0x1809e75c0 */

void Unwind_1809e75c0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x28),0x18,0x10,mesh_lod_buffer_element_destruct);
  return;
}




/* Unwind@1809e75f0 @ 0x1809e75f0 */

void Unwind_1809e75f0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809e7600 @ 0x1809e7600 */

void Unwind_1809e7600(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Unwind@1809e7610 @ 0x1809e7610 */

void Unwind_1809e7610(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x40);
  return;
}




/* Unwind@1809e7620 @ 0x1809e7620 */

void Unwind_1809e7620(undefined8 param_1,longlong param_2)

{
  mesh_end_edit_operation(param_2 + 0x28);
  return;
}




/* Unwind@1809e7630 @ 0x1809e7630 */

void Unwind_1809e7630(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x58);
  return;
}




/* Unwind@1809e7640 @ 0x1809e7640 */

void Unwind_1809e7640(undefined8 param_1,longlong param_2)

{
  mesh_end_edit_operation(param_2 + 0x40);
  return;
}




/* Unwind@1809e7650 @ 0x1809e7650 */

void Unwind_1809e7650(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xe0);
  return;
}




/* Unwind@1809e7660 @ 0x1809e7660 */

void Unwind_1809e7660(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x30);
  return;
}




/* Unwind@1809e7670 @ 0x1809e7670 */

void Unwind_1809e7670(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x178);
  return;
}




/* Unwind@1809e7680 @ 0x1809e7680 */

void Unwind_1809e7680(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x68);
  return;
}




/* Unwind@1809e7690 @ 0x1809e7690 */

void Unwind_1809e7690(undefined8 param_1,longlong param_2)

{
  mesh_end_edit_operation(param_2 + 0x50);
  return;
}




/* Unwind@1809e76a0 @ 0x1809e76a0 */

void Unwind_1809e76a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x188);
  return;
}




/* Unwind@1809e76b0 @ 0x1809e76b0 */

void Unwind_1809e76b0(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0xa0);
  return;
}




/* Unwind@1809e76c0 @ 0x1809e76c0 */

void Unwind_1809e76c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x48);
  return;
}




/* Unwind@1809e76d0 @ 0x1809e76d0 */

void Unwind_1809e76d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x170);
  return;
}




/* Unwind@1809e76e0 @ 0x1809e76e0 */

void Unwind_1809e76e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x70);
  return;
}




/* Unwind@1809e76f0 @ 0x1809e76f0 */

void Unwind_1809e76f0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x78);
  return;
}




/* Unwind@1809e7700 @ 0x1809e7700 */

void Unwind_1809e7700(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x180) + 0x18);
  return;
}




/* Unwind@1809e7710 @ 0x1809e7710 */

void Unwind_1809e7710(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xa0);
  return;
}




/* Unwind@1809e7720 @ 0x1809e7720 */

void Unwind_1809e7720(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xa8);
  return;
}




/* Unwind@1809e7730 @ 0x1809e7730 */

void Unwind_1809e7730(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0xb0);
  return;
}




/* Unwind@1809e7740 @ 0x1809e7740 */

void Unwind_1809e7740(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}




/* Unwind@1809e7770 @ 0x1809e7770 */

void Unwind_1809e7770(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x28);
  return;
}




/* Unwind@1809e7780 @ 0x1809e7780 */

void Unwind_1809e7780(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x30);
  return;
}




/* Unwind@1809e7790 @ 0x1809e7790 */

void Unwind_1809e7790(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x38);
  return;
}




/* Unwind@1809e77a0 @ 0x1809e77a0 */

void Unwind_1809e77a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x18);
  return;
}




/* Unwind@1809e77b0 @ 0x1809e77b0 */

void Unwind_1809e77b0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x60);
  return;
}




/* Unwind@1809e77c0 @ 0x1809e77c0 */

void Unwind_1809e77c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x30);
  return;
}




/* Unwind@1809e77d0 @ 0x1809e77d0 */

void Unwind_1809e77d0(undefined8 param_1,longlong param_2)

{
  const_string_destructor(param_2 + 0x90);
  return;
}




/* Unwind@1809e77e0 @ 0x1809e77e0 */

void Unwind_1809e77e0(undefined8 param_1,longlong param_2)

{
  destruct_release_member(param_2 + 0x58);
  return;
}




/* Unwind@1809e77f0 @ 0x1809e77f0 */

void Unwind_1809e77f0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x30);
  return;
}




/* Unwind@1809e7800 @ 0x1809e7800 */

void Unwind_1809e7800(undefined8 param_1,longlong param_2)

{
  vector_string_destroy(param_2 + 0x90);
  return;
}




/* Unwind@1809e7810 @ 0x1809e7810 */

void Unwind_1809e7810(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x88);
  return;
}




/* Unwind@1809e7820 @ 0x1809e7820 */

void Unwind_1809e7820(undefined8 param_1,longlong param_2)

{
  vector_string_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e7830 @ 0x1809e7830 */

void Unwind_1809e7830(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x30);
  return;
}




/* Unwind@1809e7840 @ 0x1809e7840 */

void Unwind_1809e7840(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x38);
  return;
}




/* Unwind@1809e7850 @ 0x1809e7850 */

void Unwind_1809e7850(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x40);
  return;
}




/* Unwind@1809e7860 @ 0x1809e7860 */

void Unwind_1809e7860(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x20) + 0x18);
  return;
}




/* Unwind@1809e7870 @ 0x1809e7870 */

void Unwind_1809e7870(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x30);
  return;
}




/* Unwind@1809e7880 @ 0x1809e7880 */

void Unwind_1809e7880(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x58);
  return;
}




/* Unwind@1809e7890 @ 0x1809e7890 */

void Unwind_1809e7890(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 8),8,7,refcounted_release);
  return;
}




/* Unwind@1809e78c0 @ 0x1809e78c0 */

void Unwind_1809e78c0(void)

{
  _Init_thread_abort(&DAT_180e57fc8);
  return;
}




/* Unwind@1809e78d0 @ 0x1809e78d0 */

void Unwind_1809e78d0(void)

{
  string_base_set_vtable(&DAT_180e57fd0);
  return;
}




/* Unwind@1809e78e0 @ 0x1809e78e0 */

void Unwind_1809e78e0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x48);
  return;
}




/* Unwind@1809e78f0 @ 0x1809e78f0 */

void Unwind_1809e78f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x60);
  return;
}




/* Unwind@1809e7900 @ 0x1809e7900 */

void Unwind_1809e7900(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x118);
  return;
}




/* Unwind@1809e7910 @ 0x1809e7910 */

void Unwind_1809e7910(undefined8 param_1,longlong param_2)

{
  FUN_1800833e0(param_2 + 0xf8);
  return;
}




/* Unwind@1809e7920 @ 0x1809e7920 */

void Unwind_1809e7920(undefined8 param_1,longlong param_2)

{
  FUN_1800833e0(param_2 + 0xd8);
  return;
}




/* Unwind@1809e7930 @ 0x1809e7930 */

void Unwind_1809e7930(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xa8);
  return;
}




/* Unwind@1809e7940 @ 0x1809e7940 */

void Unwind_1809e7940(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x30);
  return;
}




/* Unwind@1809e7950 @ 0x1809e7950 */

void Unwind_1809e7950(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x88);
  return;
}



