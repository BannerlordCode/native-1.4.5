/* Module 143: address range 0x180a02350 .. 0x180a03a10 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a02350 @ 0x180a02350 */

void Unwind_180a02350(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x2c8);
  return;
}




/* Unwind@180a02370 @ 0x180a02370 */

void Unwind_180a02370(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x310);
  return;
}




/* Unwind@180a02390 @ 0x180a02390 */

void Unwind_180a02390(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x370);
  return;
}




/* Unwind@180a023b0 @ 0x180a023b0 */

void Unwind_180a023b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x3b0);
  return;
}




/* Unwind@180a023d0 @ 0x180a023d0 */

void Unwind_180a023d0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0x3d8),8,9,refcounted_release)
  ;
  return;
}




/* Unwind@180a02410 @ 0x180a02410 */

void Unwind_180a02410(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x428);
  return;
}




/* Unwind@180a02430 @ 0x180a02430 */

void Unwind_180a02430(undefined8 param_1,longlong param_2)

{
  FUN_180254460(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a02440 @ 0x180a02440 */

void Unwind_180a02440(undefined8 param_1,longlong param_2)

{
  FUN_180254460(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02450 @ 0x180a02450 */

void Unwind_180a02450(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea20(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@180a02460 @ 0x180a02460 */

void Unwind_180a02460(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea40(*(longlong *)(param_2 + 0x120) + 0x30);
  return;
}




/* Unwind@180a02470 @ 0x180a02470 */

void Unwind_180a02470(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024eaa0(*(undefined8 *)(param_2 + 0x128));
  return;
}




/* Unwind@180a02480 @ 0x180a02480 */

void Unwind_180a02480(undefined8 param_1,longlong param_2)

{
  FUN_180254040(*(undefined8 *)(param_2 + 0x128));
  return;
}




/* Unwind@180a02490 @ 0x180a02490 */

void Unwind_180a02490(undefined8 param_1,longlong param_2)

{
  FUN_180254400(*(undefined8 *)(param_2 + 0x128));
  return;
}




/* Unwind@180a024a0 @ 0x180a024a0 */

void Unwind_180a024a0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024e9e0(*(longlong *)(param_2 + 0x20) + 0x20);
  return;
}




/* Unwind@180a024b0 @ 0x180a024b0 */

void Unwind_180a024b0(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x20) + 0x50);
  return;
}




/* Unwind@180a024c0 @ 0x180a024c0 */

void Unwind_180a024c0(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(*(longlong *)(param_2 + 0x20) + 0x70);
  return;
}




/* Unwind@180a024d0 @ 0x180a024d0 */

void Unwind_180a024d0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea60(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a024e0 @ 0x180a024e0 */

void Unwind_180a024e0(undefined8 param_1,longlong param_2)

{
  FUN_180254660(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a024f0 @ 0x180a024f0 */

void Unwind_180a024f0(undefined8 param_1,longlong param_2)

{
  task_vector_destruct_all(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a02500 @ 0x180a02500 */

void Unwind_180a02500(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a02510 @ 0x180a02510 */

void Unwind_180a02510(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02520 @ 0x180a02520 */

void Unwind_180a02520(undefined8 param_1,longlong param_2)

{
  FUN_180254660(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02530 @ 0x180a02530 */

void Unwind_180a02530(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024eaa0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02540 @ 0x180a02540 */

void Unwind_180a02540(undefined8 param_1,longlong param_2)

{
  FUN_180254040(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02550 @ 0x180a02550 */

void Unwind_180a02550(undefined8 param_1,longlong param_2)

{
  FUN_180254400(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02560 @ 0x180a02560 */

void Unwind_180a02560(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a02590 @ 0x180a02590 */

void Unwind_180a02590(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}




/* Unwind@180a025c0 @ 0x180a025c0 */

void Unwind_180a025c0(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a025d0 @ 0x180a025d0 */

void Unwind_180a025d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x238));
  }
  return;
}




/* Unwind@180a02600 @ 0x180a02600 */

void Unwind_180a02600(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a02630 @ 0x180a02630 */

void Unwind_180a02630(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    refcounted_release(*(undefined8 *)(param_2 + 0x238));
  }
  return;
}




/* Unwind@180a02660 @ 0x180a02660 */

void Unwind_180a02660(undefined8 param_1,longlong param_2)

{
  rglsound_event_delete_log(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@180a02670 @ 0x180a02670 */

void Unwind_180a02670(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x38) + 0x98);
  return;
}




/* Unwind@180a02690 @ 0x180a02690 */

void Unwind_180a02690(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(longlong *)(param_2 + 0x38) + 0x10);
  return;
}




/* Unwind@180a026a0 @ 0x180a026a0 */

void Unwind_180a026a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x1c8));
  return;
}




/* Unwind@180a026b0 @ 0x180a026b0 */

void Unwind_180a026b0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x180);
  return;
}




/* Unwind@180a026c0 @ 0x180a026c0 */

void Unwind_180a026c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x178) + 8);
  return;
}




/* Unwind@180a026d0 @ 0x180a026d0 */

void Unwind_180a026d0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x178));
  return;
}




/* Catch@180a026e0 @ 0x180a026e0 */

void Catch_180a026e0(undefined8 param_1,longlong param_2)

{
  deallocate(param_1,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@180a02710 @ 0x180a02710 */

void Unwind_180a02710(undefined8 param_1,longlong param_2)

{
  FUN_180255e90(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a02720 @ 0x180a02720 */

void Unwind_180a02720(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024db40(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@180a02730 @ 0x180a02730 */

void Unwind_180a02730(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024db40(*(longlong *)(param_2 + 0x90) + 0x20);
  return;
}




/* Unwind@180a02740 @ 0x180a02740 */

void Unwind_180a02740(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(*(longlong *)(param_2 + 0x38) + 0x20);
  return;
}




/* Catch@180a02750 @ 0x180a02750 */

void Catch_180a02750(undefined8 param_1,longlong param_2)

{
  deallocate(param_1,*(undefined8 *)(param_2 + 0x78),*(undefined8 *)(param_2 + 0x70));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@180a02780 @ 0x180a02780 */

void Unwind_180a02780(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(*(longlong *)(param_2 + 0x70) + 0x20);
  return;
}




/* Unwind@180a02790 @ 0x180a02790 */

void Unwind_180a02790(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a027a0 @ 0x180a027a0 */

void Unwind_180a027a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 8);
  return;
}




/* Unwind@180a027b0 @ 0x180a027b0 */

void Unwind_180a027b0(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@180a027c0 @ 0x180a027c0 */

void Unwind_180a027c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a027d0 @ 0x180a027d0 */

void Unwind_180a027d0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024db40(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@180a027e0 @ 0x180a027e0 */

void Unwind_180a027e0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a027f0 @ 0x180a027f0 */

void Unwind_180a027f0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea40(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@180a02800 @ 0x180a02800 */

void Unwind_180a02800(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024eaa0(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a02810 @ 0x180a02810 */

void Unwind_180a02810(undefined8 param_1,longlong param_2)

{
  FUN_180254040(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a02820 @ 0x180a02820 */

void Unwind_180a02820(undefined8 param_1,longlong param_2)

{
  FUN_180254400(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a02830 @ 0x180a02830 */

void Unwind_180a02830(void)

{
  _Init_thread_abort(&DAT_180e58508);
  return;
}




/* Unwind@180a02840 @ 0x180a02840 */

void Unwind_180a02840(void)

{
  task_vector_destruct_all(&DAT_180e58510);
  return;
}




/* Unwind@180a02850 @ 0x180a02850 */

void Unwind_180a02850(void)

{
  engine_allocator_free(&DAT_180e58510);
  return;
}




/* Unwind@180a02860 @ 0x180a02860 */

void Unwind_180a02860(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x31a0),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@180a02890 @ 0x180a02890 */

void Unwind_180a02890(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a028a0 @ 0x180a028a0 */

void Unwind_180a028a0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x80) + 0x60);
  return;
}




/* Unwind@180a028b0 @ 0x180a028b0 */

void Unwind_180a028b0(undefined8 param_1,longlong param_2)

{
  FUN_180257660(param_2 + 0x118);
  return;
}




/* Unwind@180a028c0 @ 0x180a028c0 */

void Unwind_180a028c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@180a028f0 @ 0x180a028f0 */

void Unwind_180a028f0(undefined8 param_1,longlong param_2)

{
  FUN_18025b5a0(param_2 + 0x118);
  return;
}




/* Unwind@180a02900 @ 0x180a02900 */

void Unwind_180a02900(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a02910 @ 0x180a02910 */

void Unwind_180a02910(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x58) + 0x60);
  return;
}




/* Unwind@180a02920 @ 0x180a02920 */

void Unwind_180a02920(undefined8 param_1,longlong param_2)

{
  FUN_18025b5a0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02930 @ 0x180a02930 */

void Unwind_180a02930(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x120);
  return;
}




/* Unwind@180a02940 @ 0x180a02940 */

void Unwind_180a02940(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x31b0),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@180a02970 @ 0x180a02970 */

void Unwind_180a02970(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x33b0),0x3088,0x10,render_member_dispatch);
  return;
}




/* Unwind@180a029a0 @ 0x180a029a0 */

void Unwind_180a029a0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x120);
  return;
}




/* Unwind@180a029b0 @ 0x180a029b0 */

void Unwind_180a029b0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x180);
  return;
}




/* Unwind@180a029c0 @ 0x180a029c0 */

void Unwind_180a029c0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xe8);
  return;
}




/* Unwind@180a029d0 @ 0x180a029d0 */

void Unwind_180a029d0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xe8);
  return;
}




/* Unwind@180a029e0 @ 0x180a029e0 */

void Unwind_180a029e0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x3190),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@180a02a10 @ 0x180a02a10 */

void Unwind_180a02a10(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x3390),0x3088,0x10,render_member_dispatch);
  return;
}




/* Unwind@180a02a40 @ 0x180a02a40 */

void Unwind_180a02a40(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x118);
  return;
}




/* Unwind@180a02a50 @ 0x180a02a50 */

void Unwind_180a02a50(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@180a02a60 @ 0x180a02a60 */

void Unwind_180a02a60(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@180a02a70 @ 0x180a02a70 */

void Unwind_180a02a70(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x118);
  return;
}




/* Unwind@180a02a80 @ 0x180a02a80 */

void Unwind_180a02a80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x1f8);
  }
  return;
}




/* Unwind@180a02ab0 @ 0x180a02ab0 */

void Unwind_180a02ab0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0x230);
  }
  return;
}




/* Unwind@180a02ae0 @ 0x180a02ae0 */

void Unwind_180a02ae0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    FUN_180722f20(param_2 + 0xe0);
  }
  return;
}




/* Unwind@180a02b10 @ 0x180a02b10 */

void Unwind_180a02b10(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x2d0);
  return;
}




/* Unwind@180a02b20 @ 0x180a02b20 */

void Unwind_180a02b20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x100);
  return;
}




/* Unwind@180a02b30 @ 0x180a02b30 */

void Unwind_180a02b30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x148));
  return;
}




/* Unwind@180a02b40 @ 0x180a02b40 */

void Unwind_180a02b40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@180a02b50 @ 0x180a02b50 */

void Unwind_180a02b50(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x2d0);
  return;
}




/* Unwind@180a02b60 @ 0x180a02b60 */

void Unwind_180a02b60(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x330);
  return;
}




/* Unwind@180a02b70 @ 0x180a02b70 */

void Unwind_180a02b70(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x100);
  return;
}




/* Unwind@180a02b80 @ 0x180a02b80 */

void Unwind_180a02b80(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@180a02b90 @ 0x180a02b90 */

void Unwind_180a02b90(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0xb8) + 0x60);
  return;
}




/* Unwind@180a02ba0 @ 0x180a02ba0 */

void Unwind_180a02ba0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a02bb0 @ 0x180a02bb0 */

void Unwind_180a02bb0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x70) + 0x60);
  return;
}




/* Unwind@180a02bc0 @ 0x180a02bc0 */

void Unwind_180a02bc0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a02bd0 @ 0x180a02bd0 */

void Unwind_180a02bd0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0xa0) + 0x60);
  return;
}




/* Unwind@180a02be0 @ 0x180a02be0 */

void Unwind_180a02be0(undefined8 param_1,longlong param_2)

{
  FUN_180257660(param_2 + 0xf8);
  return;
}




/* Unwind@180a02bf0 @ 0x180a02bf0 */

void Unwind_180a02bf0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a02c20 @ 0x180a02c20 */

void Unwind_180a02c20(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a02c30 @ 0x180a02c30 */

void Unwind_180a02c30(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@180a02c40 @ 0x180a02c40 */

void Unwind_180a02c40(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@180a02c50 @ 0x180a02c50 */

void Unwind_180a02c50(undefined8 param_1,longlong param_2)

{
  FUN_18025b5a0(param_2 + 0xf8);
  return;
}




/* Unwind@180a02c60 @ 0x180a02c60 */

void Unwind_180a02c60(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a02c70 @ 0x180a02c70 */

void Unwind_180a02c70(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x30) + 0x60);
  return;
}




/* Unwind@180a02c80 @ 0x180a02c80 */

void Unwind_180a02c80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    refcounted_release(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a02cb0 @ 0x180a02cb0 */

void Unwind_180a02cb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    refcounted_release(param_2 + 0x80);
  }
  return;
}




/* Unwind@180a02ce0 @ 0x180a02ce0 */

void Unwind_180a02ce0(undefined8 param_1,longlong param_2)

{
  varstring_member_destructor(param_2 + 0x40);
  return;
}




/* Unwind@180a02cf0 @ 0x180a02cf0 */

void Unwind_180a02cf0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    varstring_member_destructor(*(undefined8 *)(param_2 + 0xb8));
  }
  return;
}




/* Unwind@180a02d20 @ 0x180a02d20 */

void Unwind_180a02d20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x60);
  return;
}




/* Unwind@180a02d30 @ 0x180a02d30 */

void Unwind_180a02d30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xb8) + 0x20);
  return;
}




/* Unwind@180a02d40 @ 0x180a02d40 */

void Unwind_180a02d40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    varstring_member_destructor(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}




/* Unwind@180a02d70 @ 0x180a02d70 */

void Unwind_180a02d70(undefined8 param_1,longlong param_2)

{
  FUN_180262280(param_2 + 0x58);
  return;
}




/* Unwind@180a02d80 @ 0x180a02d80 */

void Unwind_180a02d80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 1) != 0) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffe;
    shader_macros_cleanup(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@180a02db0 @ 0x180a02db0 */

void Unwind_180a02db0(undefined8 param_1,longlong param_2)

{
  shader_macro_destructor(param_2 + 0x70);
  return;
}




/* Unwind@180a02dc0 @ 0x180a02dc0 */

void Unwind_180a02dc0(undefined8 param_1,longlong param_2)

{
  shader_macro_destructor(param_2 + 0xf0);
  return;
}




/* Unwind@180a02dd0 @ 0x180a02dd0 */

void Unwind_180a02dd0(undefined8 param_1,longlong param_2)

{
  clear_shader_macro_vector(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a02de0 @ 0x180a02de0 */

void Unwind_180a02de0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 200);
  return;
}




/* Unwind@180a02df0 @ 0x180a02df0 */

void Unwind_180a02df0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x58);
  return;
}




/* Unwind@180a02e00 @ 0x180a02e00 */

void Unwind_180a02e00(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x148);
  return;
}




/* Unwind@180a02e10 @ 0x180a02e10 */

void Unwind_180a02e10(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x50);
  return;
}




/* Unwind@180a02e20 @ 0x180a02e20 */

void Unwind_180a02e20(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a02e30 @ 0x180a02e30 */

void Unwind_180a02e30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x98) + 0x58);
  return;
}




/* Unwind@180a02e40 @ 0x180a02e40 */

void Unwind_180a02e40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    FUN_180490b20(*(undefined8 *)(param_2 + 0x30));
  }
  return;
}




/* Unwind@180a02e70 @ 0x180a02e70 */

void Unwind_180a02e70(undefined8 param_1,longlong param_2)

{
  FUN_180263490(param_2 + 0x60);
  return;
}




/* Unwind@180a02e80 @ 0x180a02e80 */

void Unwind_180a02e80(undefined8 param_1,longlong param_2)

{
  FUN_1802634f0(param_2 + 0xb0);
  return;
}




/* Unwind@180a02e90 @ 0x180a02e90 */

void Unwind_180a02e90(undefined8 param_1,longlong param_2)

{
  FUN_180263550(param_2 + 0x80);
  return;
}




/* Unwind@180a02ea0 @ 0x180a02ea0 */

void Unwind_180a02ea0(undefined8 param_1,longlong param_2)

{
  FUN_180265d10(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a02eb0 @ 0x180a02eb0 */

void Unwind_180a02eb0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0xd8);
  return;
}




/* Unwind@180a02ec0 @ 0x180a02ec0 */

void Unwind_180a02ec0(undefined8 param_1,longlong param_2)

{
  FUN_180263570(param_2 + 0x140);
  return;
}




/* Unwind@180a02ee0 @ 0x180a02ee0 */

void Unwind_180a02ee0(undefined8 param_1,longlong param_2)

{
  FUN_180263590(param_2 + 0x160);
  return;
}




/* Unwind@180a02f00 @ 0x180a02f00 */

void Unwind_180a02f00(undefined8 param_1,longlong param_2)

{
  FUN_180265e20(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a02f10 @ 0x180a02f10 */

void Unwind_180a02f10(undefined8 param_1,longlong param_2)

{
  FUN_180265cb0(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a02f20 @ 0x180a02f20 */

void Unwind_180a02f20(undefined8 param_1,longlong param_2)

{
  FUN_180263550(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@180a02f30 @ 0x180a02f30 */

void Unwind_180a02f30(undefined8 param_1,longlong param_2)

{
  FUN_180265d10(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a02f40 @ 0x180a02f40 */

void Unwind_180a02f40(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Unwind@180a02f50 @ 0x180a02f50 */

void Unwind_180a02f50(undefined8 param_1,longlong param_2)

{
  FUN_180263570(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Unwind@180a02f70 @ 0x180a02f70 */

void Unwind_180a02f70(undefined8 param_1,longlong param_2)

{
  FUN_180263590(*(longlong *)(param_2 + 0x40) + 0xb0);
  return;
}




/* Unwind@180a02f90 @ 0x180a02f90 */

void Unwind_180a02f90(undefined8 param_1,longlong param_2)

{
  FUN_180265cb0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a02fa0 @ 0x180a02fa0 */

void Unwind_180a02fa0(undefined8 param_1,longlong param_2)

{
  FUN_180265e20(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a02fb0 @ 0x180a02fb0 */

void Unwind_180a02fb0(undefined8 param_1,longlong param_2)

{
  FUN_180265d10(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02fc0 @ 0x180a02fc0 */

void Unwind_180a02fc0(undefined8 param_1,longlong param_2)

{
  FUN_180265e20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02fd0 @ 0x180a02fd0 */

void Unwind_180a02fd0(undefined8 param_1,longlong param_2)

{
  FUN_180265cb0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a02fe0 @ 0x180a02fe0 */

void Unwind_180a02fe0(undefined8 param_1,longlong param_2)

{
  FUN_180263490(param_2 + 0x30);
  return;
}




/* Unwind@180a02ff0 @ 0x180a02ff0 */

void Unwind_180a02ff0(undefined8 param_1,longlong param_2)

{
  FUN_180263550(param_2 + 0x50);
  return;
}




/* Unwind@180a03000 @ 0x180a03000 */

void Unwind_180a03000(undefined8 param_1,longlong param_2)

{
  FUN_180265d10(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a03010 @ 0x180a03010 */

void Unwind_180a03010(undefined8 param_1,longlong param_2)

{
  FUN_1802634f0(param_2 + 0x30);
  return;
}




/* Unwind@180a03020 @ 0x180a03020 */

void Unwind_180a03020(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x58);
  return;
}




/* Unwind@180a03030 @ 0x180a03030 */

void Unwind_180a03030(undefined8 param_1,longlong param_2)

{
  FUN_180263570(param_2 + 0xc0);
  return;
}




/* Unwind@180a03050 @ 0x180a03050 */

void Unwind_180a03050(undefined8 param_1,longlong param_2)

{
  FUN_180263590(param_2 + 0xe0);
  return;
}




/* Unwind@180a03070 @ 0x180a03070 */

void Unwind_180a03070(undefined8 param_1,longlong param_2)

{
  FUN_180265e20(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a03080 @ 0x180a03080 */

void Unwind_180a03080(undefined8 param_1,longlong param_2)

{
  FUN_180265cb0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a03090 @ 0x180a03090 */

void Unwind_180a03090(undefined8 param_1,longlong param_2)

{
  FUN_180490b20(param_2 + 0x50);
  return;
}




/* Unwind@180a030a0 @ 0x180a030a0 */

void Unwind_180a030a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@180a030b0 @ 0x180a030b0 */

void Unwind_180a030b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x20) + 0xa0);
  return;
}




/* Unwind@180a030d0 @ 0x180a030d0 */

void Unwind_180a030d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a030e0 @ 0x180a030e0 */

void Unwind_180a030e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x48) + 0xa0);
  return;
}




/* Unwind@180a03100 @ 0x180a03100 */

void Unwind_180a03100(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0xa0);
  return;
}




/* Unwind@180a03120 @ 0x180a03120 */

void Unwind_180a03120(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x98) + 8);
  return;
}




/* Unwind@180a03130 @ 0x180a03130 */

void Unwind_180a03130(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x88) + 8);
  return;
}




/* Unwind@180a03140 @ 0x180a03140 */

void Unwind_180a03140(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x98) + 0xa0);
  return;
}




/* Unwind@180a03160 @ 0x180a03160 */

void Unwind_180a03160(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 8);
  return;
}




/* Unwind@180a03170 @ 0x180a03170 */

void Unwind_180a03170(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0xa0);
  return;
}




/* Unwind@180a03190 @ 0x180a03190 */

void Unwind_180a03190(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a031a0 @ 0x180a031a0 */

void Unwind_180a031a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0xb8),8,0x10,refcounted_release);
  return;
}




/* Unwind@180a031e0 @ 0x180a031e0 */

void Unwind_180a031e0(undefined8 param_1,longlong param_2)

{
  FUN_180267b70(*(longlong *)(param_2 + 0x80) + 0x148);
  return;
}




/* Unwind@180a03200 @ 0x180a03200 */

void Unwind_180a03200(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x80) + 0x1f0);
  return;
}




/* Unwind@180a03220 @ 0x180a03220 */

void Unwind_180a03220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x240);
  return;
}




/* Unwind@180a03240 @ 0x180a03240 */

void Unwind_180a03240(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x2d8);
  return;
}




/* Unwind@180a03260 @ 0x180a03260 */

void Unwind_180a03260(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x80) + 0x370);
  return;
}




/* Unwind@180a03280 @ 0x180a03280 */

void Unwind_180a03280(undefined8 param_1,longlong param_2)

{
  FUN_180267bb0(*(longlong *)(param_2 + 0x80) + 0x3e0);
  return;
}




/* Unwind@180a032a0 @ 0x180a032a0 */

void Unwind_180a032a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x90) + 0x18),0x38,2,rgl_string_base_dtor);
  return;
}




/* Unwind@180a032e0 @ 0x180a032e0 */

void Unwind_180a032e0(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a032f0 @ 0x180a032f0 */

void Unwind_180a032f0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x90) + 8),8,0x10,refcounted_release);
  return;
}




/* Unwind@180a03330 @ 0x180a03330 */

void Unwind_180a03330(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x18),0x38,2,rgl_string_base_dtor);
  return;
}




/* Unwind@180a03360 @ 0x180a03360 */

void Unwind_180a03360(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 8),8,0x10,refcounted_release);
  return;
}




/* Unwind@180a03390 @ 0x180a03390 */

void Unwind_180a03390(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0xb8),8,0x10,refcounted_release);
  return;
}




/* Unwind@180a033d0 @ 0x180a033d0 */

void Unwind_180a033d0(undefined8 param_1,longlong param_2)

{
  FUN_180267b70(*(longlong *)(param_2 + 0x50) + 0x148);
  return;
}




/* Unwind@180a033f0 @ 0x180a033f0 */

void Unwind_180a033f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1e8);
  return;
}




/* Unwind@180a03410 @ 0x180a03410 */

void Unwind_180a03410(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x50) + 0x1f0);
  return;
}




/* Unwind@180a03430 @ 0x180a03430 */

void Unwind_180a03430(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x240);
  return;
}




/* Unwind@180a03450 @ 0x180a03450 */

void Unwind_180a03450(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x2d8);
  return;
}




/* Unwind@180a03470 @ 0x180a03470 */

void Unwind_180a03470(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x50) + 0x370);
  return;
}




/* Unwind@180a03490 @ 0x180a03490 */

void Unwind_180a03490(undefined8 param_1,longlong param_2)

{
  FUN_180267bb0(*(longlong *)(param_2 + 0x50) + 0x3e0);
  return;
}




/* Unwind@180a034b0 @ 0x180a034b0 */

void Unwind_180a034b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x58) + 8),8,0x10,refcounted_release);
  return;
}




/* Unwind@180a034e0 @ 0x180a034e0 */

void Unwind_180a034e0(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a034f0 @ 0x180a034f0 */

void Unwind_180a034f0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x58) + 0x18),0x38,2,rgl_string_base_dtor);
  return;
}




/* Unwind@180a03520 @ 0x180a03520 */

void Unwind_180a03520(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x3c) & 1) != 0) {
    *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & 0xfffffffe;
    call_held_object_release(param_2 + 0x90);
  }
  return;
}




/* Unwind@180a03550 @ 0x180a03550 */

void Unwind_180a03550(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xa0);
  return;
}




/* Unwind@180a03560 @ 0x180a03560 */

void Unwind_180a03560(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(param_2 + 0x68);
  return;
}




/* Unwind@180a03570 @ 0x180a03570 */

void Unwind_180a03570(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x210),8,0x10,refcounted_release);
  return;
}




/* Unwind@180a035a0 @ 0x180a035a0 */

void Unwind_180a035a0(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(param_2 + 0x68);
  return;
}




/* Unwind@180a035b0 @ 0x180a035b0 */

void Unwind_180a035b0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@180a035c0 @ 0x180a035c0 */

void Unwind_180a035c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a035f0 @ 0x180a035f0 */

void Unwind_180a035f0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a03600 @ 0x180a03600 */

void Unwind_180a03600(undefined8 param_1,longlong param_2)

{
  object_ptr_delete_null(param_2 + 0x48);
  return;
}




/* Unwind@180a03610 @ 0x180a03610 */

void Unwind_180a03610(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 1) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffe;
    physx_callback_list_destroy(*(undefined8 *)(param_2 + 600));
  }
  return;
}




/* Unwind@180a03640 @ 0x180a03640 */

void Unwind_180a03640(undefined8 param_1,longlong param_2)

{
  mesh_end_edit_operation(param_2 + 0x170);
  return;
}




/* Unwind@180a03650 @ 0x180a03650 */

void Unwind_180a03650(undefined8 param_1,longlong param_2)

{
  mesh_end_edit_operation(param_2 + 0x158);
  return;
}




/* Unwind@180a03660 @ 0x180a03660 */

void Unwind_180a03660(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 600));
  return;
}




/* Unwind@180a03670 @ 0x180a03670 */

void Unwind_180a03670(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 600));
  return;
}




/* Unwind@180a03680 @ 0x180a03680 */

void Unwind_180a03680(undefined8 param_1,longlong param_2)

{
  object_ptr_delete_null(param_2 + 0xb0);
  return;
}




/* Unwind@180a03690 @ 0x180a03690 */

void Unwind_180a03690(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x20);
  return;
}




/* Unwind@180a036a0 @ 0x180a036a0 */

void Unwind_180a036a0(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x20);
  return;
}




/* Unwind@180a036b0 @ 0x180a036b0 */

void Unwind_180a036b0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x20);
  return;
}




/* Unwind@180a036c0 @ 0x180a036c0 */

void Unwind_180a036c0(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a036d0 @ 0x180a036d0 */

void Unwind_180a036d0(undefined8 param_1,longlong param_2)

{
  FUN_180277590(*(longlong *)(param_2 + 0x60) + 0xd0);
  return;
}




/* Unwind@180a036f0 @ 0x180a036f0 */

void Unwind_180a036f0(undefined8 param_1,longlong param_2)

{
  FUN_1802e38f0(*(longlong *)(param_2 + 0x60) + 0x1f8);
  return;
}




/* Unwind@180a03710 @ 0x180a03710 */

void Unwind_180a03710(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x220);
  return;
}




/* Unwind@180a03730 @ 0x180a03730 */

void Unwind_180a03730(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x280);
  return;
}




/* Unwind@180a03750 @ 0x180a03750 */

void Unwind_180a03750(undefined8 param_1,longlong param_2)

{
  FUN_1802775c0(*(longlong *)(param_2 + 0x60) + 0x2a0);
  return;
}




/* Unwind@180a03770 @ 0x180a03770 */

void Unwind_180a03770(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x378);
  return;
}




/* Unwind@180a03790 @ 0x180a03790 */

void Unwind_180a03790(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x390);
  return;
}




/* Unwind@180a037b0 @ 0x180a037b0 */

void Unwind_180a037b0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x60) + 0x3b4);
  return;
}




/* Unwind@180a037d0 @ 0x180a037d0 */

void Unwind_180a037d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x60) + 0x10);
  return;
}




/* Unwind@180a037e0 @ 0x180a037e0 */

void Unwind_180a037e0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a037f0 @ 0x180a037f0 */

void Unwind_180a037f0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a03800 @ 0x180a03800 */

void Unwind_180a03800(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x108);
  return;
}




/* Unwind@180a03810 @ 0x180a03810 */

void Unwind_180a03810(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x110);
  return;
}




/* Unwind@180a03820 @ 0x180a03820 */

void Unwind_180a03820(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x60);
  return;
}




/* Unwind@180a03830 @ 0x180a03830 */

void Unwind_180a03830(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x3c0);
  return;
}




/* Unwind@180a03840 @ 0x180a03840 */

void Unwind_180a03840(undefined8 param_1,longlong param_2)

{
  delegate_invoke(param_2 + 0xa0);
  return;
}




/* Unwind@180a03850 @ 0x180a03850 */

void Unwind_180a03850(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(param_2 + 0x60);
  return;
}




/* Unwind@180a03860 @ 0x180a03860 */

void Unwind_180a03860(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(*(undefined8 *)(param_2 + 0x2f0));
  return;
}




/* Unwind@180a03870 @ 0x180a03870 */

void Unwind_180a03870(undefined8 param_1,longlong param_2)

{
  delegate_invoke(*(undefined8 *)(param_2 + 0x2f0));
  return;
}




/* Unwind@180a03880 @ 0x180a03880 */

void Unwind_180a03880(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xb0);
  return;
}




/* Unwind@180a03890 @ 0x180a03890 */

void Unwind_180a03890(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x68);
  return;
}




/* Unwind@180a038a0 @ 0x180a038a0 */

void Unwind_180a038a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x108);
  return;
}




/* Unwind@180a038b0 @ 0x180a038b0 */

void Unwind_180a038b0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x128);
  return;
}




/* Unwind@180a038c0 @ 0x180a038c0 */

void Unwind_180a038c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x148);
  return;
}




/* Unwind@180a038d0 @ 0x180a038d0 */

void Unwind_180a038d0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x168);
  return;
}




/* Unwind@180a038e0 @ 0x180a038e0 */

void Unwind_180a038e0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x2f0));
  return;
}




/* Unwind@180a038f0 @ 0x180a038f0 */

void Unwind_180a038f0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Unwind@180a03900 @ 0x180a03900 */

void Unwind_180a03900(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(param_2 + 0x38);
  return;
}




/* Unwind@180a03910 @ 0x180a03910 */

void Unwind_180a03910(undefined8 param_1,longlong param_2)

{
  delegate_invoke(param_2 + 0x68);
  return;
}




/* Unwind@180a03920 @ 0x180a03920 */

void Unwind_180a03920(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(*(undefined8 *)(param_2 + 0x210));
  return;
}




/* Unwind@180a03930 @ 0x180a03930 */

void Unwind_180a03930(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x40);
  return;
}




/* Unwind@180a03940 @ 0x180a03940 */

void Unwind_180a03940(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x210));
  return;
}




/* Unwind@180a03950 @ 0x180a03950 */

void Unwind_180a03950(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x78);
  return;
}




/* Unwind@180a03960 @ 0x180a03960 */

void Unwind_180a03960(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0xe8);
  return;
}




/* Unwind@180a03970 @ 0x180a03970 */

void Unwind_180a03970(undefined8 param_1,longlong param_2)

{
  delegate_invoke(*(undefined8 *)(param_2 + 0x210));
  return;
}




/* Unwind@180a03980 @ 0x180a03980 */

void Unwind_180a03980(undefined8 param_1,longlong param_2)

{
  delegate_invoke(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a03990 @ 0x180a03990 */

void Unwind_180a03990(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x30) + 0x10);
  return;
}




/* Unwind@180a039a0 @ 0x180a039a0 */

void Unwind_180a039a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x210) + 0x10);
  return;
}




/* Unwind@180a039b0 @ 0x180a039b0 */

void Unwind_180a039b0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 200);
  return;
}




/* Unwind@180a039c0 @ 0x180a039c0 */

void Unwind_180a039c0(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(param_2 + 0x20);
  return;
}




/* Unwind@180a039d0 @ 0x180a039d0 */

void Unwind_180a039d0(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@180a039e0 @ 0x180a039e0 */

void Unwind_180a039e0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x28);
  return;
}




/* Unwind@180a039f0 @ 0x180a039f0 */

void Unwind_180a039f0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xe8) + 8);
  return;
}




/* Unwind@180a03a00 @ 0x180a03a00 */

void Unwind_180a03a00(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x50);
  return;
}




/* Unwind@180a03a10 @ 0x180a03a10 */

void Unwind_180a03a10(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x40) + 0xd0);
  return;
}



