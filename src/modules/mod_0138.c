/* Module 138: address range 0x1809fbd30 .. 0x1809fd210 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809fbd30 @ 0x1809fbd30 */

void Unwind_1809fbd30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x48);
  return;
}




/* Unwind@1809fbd40 @ 0x1809fbd40 */

void Unwind_1809fbd40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x160));
  return;
}




/* Unwind@1809fbd50 @ 0x1809fbd50 */

void Unwind_1809fbd50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x160));
  return;
}




/* Unwind@1809fbd60 @ 0x1809fbd60 */

void Unwind_1809fbd60(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x160));
  return;
}




/* Unwind@1809fbd70 @ 0x1809fbd70 */

void Unwind_1809fbd70(undefined8 param_1,longlong param_2)

{
  FUN_1801f0070(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fbd80 @ 0x1809fbd80 */

void Unwind_1809fbd80(undefined8 param_1,longlong param_2)

{
  FUN_1801f0120(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@1809fbd90 @ 0x1809fbd90 */

void Unwind_1809fbd90(undefined8 param_1,longlong param_2)

{
  FUN_1801f00b0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809fbda0 @ 0x1809fbda0 */

void Unwind_1809fbda0(undefined8 param_1,longlong param_2)

{
  FUN_1801f0050(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fbdb0 @ 0x1809fbdb0 */

void Unwind_1809fbdb0(undefined8 param_1,longlong param_2)

{
  FUN_1801effb0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fbdc0 @ 0x1809fbdc0 */

void Unwind_1809fbdc0(undefined8 param_1,longlong param_2)

{
  vector_clear_and_free(param_2 + 0x60);
  return;
}




/* Unwind@1809fbdd0 @ 0x1809fbdd0 */

void Unwind_1809fbdd0(undefined8 param_1,longlong param_2)

{
  FUN_1800f7bf0(param_2 + 0x78);
  return;
}




/* Unwind@1809fbde0 @ 0x1809fbde0 */

void Unwind_1809fbde0(undefined8 param_1,longlong param_2)

{
  vector_zero_and_reset(param_2 + 0x90);
  return;
}




/* Unwind@1809fbdf0 @ 0x1809fbdf0 */

void Unwind_1809fbdf0(undefined8 param_1,longlong param_2)

{
  FUN_1801c6690(*(undefined8 *)(param_2 + 0x148));
  return;
}




/* Unwind@1809fbe00 @ 0x1809fbe00 */

void Unwind_1809fbe00(undefined8 param_1,longlong param_2)

{
  hashtable_clear_buckets(*(undefined8 *)(param_2 + 0x148));
  return;
}




/* Unwind@1809fbe10 @ 0x1809fbe10 */

void Unwind_1809fbe10(undefined8 param_1,longlong param_2)

{
  FUN_1800f7bf0(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/* Unwind@1809fbe20 @ 0x1809fbe20 */

void Unwind_1809fbe20(undefined8 param_1,longlong param_2)

{
  vector_zero_and_reset(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@1809fbe30 @ 0x1809fbe30 */

void Unwind_1809fbe30(undefined8 param_1,longlong param_2)

{
  FUN_1801c6690(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809fbe40 @ 0x1809fbe40 */

void Unwind_1809fbe40(undefined8 param_1,longlong param_2)

{
  hashtable_clear_buckets(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809fbe50 @ 0x1809fbe50 */

void Unwind_1809fbe50(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0xa0);
  return;
}




/* Unwind@1809fbe60 @ 0x1809fbe60 */

void Unwind_1809fbe60(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0xd0);
  return;
}




/* Unwind@1809fbe70 @ 0x1809fbe70 */

void Unwind_1809fbe70(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0xd0);
  return;
}




/* Unwind@1809fbe80 @ 0x1809fbe80 */

void Unwind_1809fbe80(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x88);
  return;
}




/* Unwind@1809fbe90 @ 0x1809fbe90 */

void Unwind_1809fbe90(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x68);
  return;
}




/* Unwind@1809fbea0 @ 0x1809fbea0 */

void Unwind_1809fbea0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0xe8);
  return;
}




/* Unwind@1809fbeb0 @ 0x1809fbeb0 */

void Unwind_1809fbeb0(undefined8 param_1,longlong param_2)

{
  varstring_member_destructor(param_2 + 0x150);
  return;
}




/* Unwind@1809fbec0 @ 0x1809fbec0 */

void Unwind_1809fbec0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809fbef0 @ 0x1809fbef0 */

void Unwind_1809fbef0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xe8);
  return;
}




/* Unwind@1809fbf00 @ 0x1809fbf00 */

void Unwind_1809fbf00(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 200));
  return;
}




/* Unwind@1809fbf10 @ 0x1809fbf10 */

void Unwind_1809fbf10(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 200));
  return;
}




/* Unwind@1809fbf20 @ 0x1809fbf20 */

void Unwind_1809fbf20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x170);
  return;
}




/* Unwind@1809fbf30 @ 0x1809fbf30 */

void Unwind_1809fbf30(undefined8 param_1,longlong param_2)

{
  FUN_1801f2580(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809fbf40 @ 0x1809fbf40 */

void Unwind_1809fbf40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809fbf50 @ 0x1809fbf50 */

void Unwind_1809fbf50(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x680),0x908,2,FUN_1800f7970);
  return;
}




/* Unwind@1809fbf80 @ 0x1809fbf80 */

void Unwind_1809fbf80(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x278);
  return;
}




/* Unwind@1809fbf90 @ 0x1809fbf90 */

void Unwind_1809fbf90(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809fbfa0 @ 0x1809fbfa0 */

void Unwind_1809fbfa0(undefined8 param_1,longlong param_2)

{
  lock_guard_release(param_2 + 0xb0);
  return;
}




/* Unwind@1809fbfb0 @ 0x1809fbfb0 */

void Unwind_1809fbfb0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x50);
  return;
}




/* Unwind@1809fbfc0 @ 0x1809fbfc0 */

void Unwind_1809fbfc0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x50);
  return;
}




/* Unwind@1809fbfd0 @ 0x1809fbfd0 */

void Unwind_1809fbfd0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0xb0);
  return;
}




/* Unwind@1809fbfe0 @ 0x1809fbfe0 */

void Unwind_1809fbfe0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xd0);
  return;
}




/* Unwind@1809fbff0 @ 0x1809fbff0 */

void Unwind_1809fbff0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    refcounted_release(param_2 + 0x188);
  }
  return;
}




/* Unwind@1809fc020 @ 0x1809fc020 */

void Unwind_1809fc020(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0xd0);
  return;
}




/* Unwind@1809fc030 @ 0x1809fc030 */

void Unwind_1809fc030(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x70);
  }
  return;
}




/* Unwind@1809fc060 @ 0x1809fc060 */

void Unwind_1809fc060(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x48);
  return;
}




/* Unwind@1809fc070 @ 0x1809fc070 */

void Unwind_1809fc070(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x50);
  return;
}




/* Unwind@1809fc080 @ 0x1809fc080 */

void Unwind_1809fc080(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x58);
  return;
}




/* Unwind@1809fc090 @ 0x1809fc090 */

void Unwind_1809fc090(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0x130);
  return;
}




/* Unwind@1809fc0a0 @ 0x1809fc0a0 */

void Unwind_1809fc0a0(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0xe0);
  return;
}




/* Unwind@1809fc0b0 @ 0x1809fc0b0 */

void Unwind_1809fc0b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0xa8));
  }
  return;
}




/* Unwind@1809fc0e0 @ 0x1809fc0e0 */

void Unwind_1809fc0e0(undefined8 param_1,longlong param_2)

{
  FUN_180283d00(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fc0f0 @ 0x1809fc0f0 */

void Unwind_1809fc0f0(undefined8 param_1,longlong param_2)

{
  FUN_1803693d0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809fc100 @ 0x1809fc100 */

void Unwind_1809fc100(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x70),0x20,0x100,free_if_nonnull);
  return;
}




/* Unwind@1809fc130 @ 0x1809fc130 */

void Unwind_1809fc130(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x2070);
  return;
}




/* Unwind@1809fc150 @ 0x1809fc150 */

void Unwind_1809fc150(undefined8 param_1,longlong param_2)

{
  refcounted_owner_destruct(*(longlong *)(param_2 + 0x40) + 0xa8);
  return;
}




/* Unwind@1809fc170 @ 0x1809fc170 */

void Unwind_1809fc170(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809fc180 @ 0x1809fc180 */

void Unwind_1809fc180(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809fc190 @ 0x1809fc190 */

void Unwind_1809fc190(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x60);
  }
  return;
}




/* Unwind@1809fc1c0 @ 0x1809fc1c0 */

void Unwind_1809fc1c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180049f00(param_2 + 0x60);
  }
  return;
}




/* Unwind@1809fc1f0 @ 0x1809fc1f0 */

void Unwind_1809fc1f0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809fc200 @ 0x1809fc200 */

void Unwind_1809fc200(undefined8 param_1,longlong param_2)

{
  composite_record_destroy(param_2 + 0x50);
  return;
}




/* Unwind@1809fc210 @ 0x1809fc210 */

void Unwind_1809fc210(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x98);
  return;
}




/* Unwind@1809fc220 @ 0x1809fc220 */

void Unwind_1809fc220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xb8);
  return;
}




/* Unwind@1809fc230 @ 0x1809fc230 */

void Unwind_1809fc230(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 1) != 0) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffe;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809fc260 @ 0x1809fc260 */

void Unwind_1809fc260(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 4) != 0) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffb;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@1809fc290 @ 0x1809fc290 */

void Unwind_1809fc290(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x70);
  return;
}




/* Unwind@1809fc2a0 @ 0x1809fc2a0 */

void Unwind_1809fc2a0(undefined8 param_1,longlong param_2)

{
  weather_set_vtable(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fc2b0 @ 0x1809fc2b0 */

void Unwind_1809fc2b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x128,2,varstring_array_destroy_32);
  return;
}




/* Unwind@1809fc2e0 @ 0x1809fc2e0 */

void Unwind_1809fc2e0(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fc2f0 @ 0x1809fc2f0 */

void Unwind_1809fc2f0(undefined8 param_1,longlong param_2)

{
  vector2_destructor(*(longlong *)(param_2 + 0x40) + 0x918);
  return;
}




/* Unwind@1809fc310 @ 0x1809fc310 */

void Unwind_1809fc310(undefined8 param_1,longlong param_2)

{
  vector2_destructor(*(longlong *)(param_2 + 0x40) + 0xb70);
  return;
}




/* Unwind@1809fc330 @ 0x1809fc330 */

void Unwind_1809fc330(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0xdc8),8,2,refcounted_release)
  ;
  return;
}




/* Unwind@1809fc370 @ 0x1809fc370 */

void Unwind_1809fc370(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0xdd8),8,2,refcounted_release)
  ;
  return;
}




/* Unwind@1809fc3b0 @ 0x1809fc3b0 */

void Unwind_1809fc3b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0xde8),8,2,refcounted_release)
  ;
  return;
}




/* Unwind@1809fc3f0 @ 0x1809fc3f0 */

void Unwind_1809fc3f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xdf8);
  return;
}




/* Unwind@1809fc410 @ 0x1809fc410 */

void Unwind_1809fc410(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xe00);
  return;
}




/* Unwind@1809fc430 @ 0x1809fc430 */

void Unwind_1809fc430(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0xe08),8,2,refcounted_release)
  ;
  return;
}




/* Unwind@1809fc470 @ 0x1809fc470 */

void Unwind_1809fc470(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xe18);
  return;
}




/* Unwind@1809fc490 @ 0x1809fc490 */

void Unwind_1809fc490(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x128,2,varstring_array_destroy_32);
  return;
}




/* Unwind@1809fc4c0 @ 0x1809fc4c0 */

void Unwind_1809fc4c0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x1d0);
  return;
}




/* Unwind@1809fc4d0 @ 0x1809fc4d0 */

void Unwind_1809fc4d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x510);
  return;
}




/* Unwind@1809fc4e0 @ 0x1809fc4e0 */

void Unwind_1809fc4e0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x2b0);
  return;
}




/* Unwind@1809fc4f0 @ 0x1809fc4f0 */

void Unwind_1809fc4f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x510);
  return;
}




/* Unwind@1809fc500 @ 0x1809fc500 */

void Unwind_1809fc500(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0x90);
  return;
}




/* Unwind@1809fc510 @ 0x1809fc510 */

void Unwind_1809fc510(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x90),0x30,4,varstring_destroy);
  return;
}




/* Unwind@1809fc540 @ 0x1809fc540 */

void Unwind_1809fc540(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x90),0x30,4,varstring_destroy);
  return;
}




/* Unwind@1809fc570 @ 0x1809fc570 */

void Unwind_1809fc570(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x90) + 8),0x20,0x20,varstring_destroy);
  return;
}




/* Unwind@1809fc5b0 @ 0x1809fc5b0 */

void Unwind_1809fc5b0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0x38);
  return;
}




/* Unwind@1809fc5c0 @ 0x1809fc5c0 */

void Unwind_1809fc5c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    array_delete_all_thunk(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}




/* Unwind@1809fc5f0 @ 0x1809fc5f0 */

void Unwind_1809fc5f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    array_delete_all_thunk(param_2 + 0x30);
  }
  return;
}




/* Unwind@1809fc620 @ 0x1809fc620 */

void Unwind_1809fc620(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x370),0x908,2,FUN_1800f7970);
  return;
}




/* Unwind@1809fc650 @ 0x1809fc650 */

void Unwind_1809fc650(undefined8 param_1,longlong param_2)

{
  FUN_1801e5ae0(param_2 + 0x28);
  return;
}




/* Unwind@1809fc660 @ 0x1809fc660 */

void Unwind_1809fc660(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809fc670 @ 0x1809fc670 */

void Unwind_1809fc670(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809fc680 @ 0x1809fc680 */

void Unwind_1809fc680(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809fc690 @ 0x1809fc690 */

void Unwind_1809fc690(undefined8 param_1,longlong param_2)

{
  FUN_18028c6c0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809fc6a0 @ 0x1809fc6a0 */

void Unwind_1809fc6a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x68),8,2,refcounted_release);
  return;
}




/* Unwind@1809fc6d0 @ 0x1809fc6d0 */

void Unwind_1809fc6d0(undefined8 param_1,longlong param_2)

{
  FUN_18028c6c0(param_2 + 0x40);
  return;
}




/* Unwind@1809fc6e0 @ 0x1809fc6e0 */

void Unwind_1809fc6e0(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809fc6f0 @ 0x1809fc6f0 */

void Unwind_1809fc6f0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809fc700 @ 0x1809fc700 */

void Unwind_1809fc700(undefined8 param_1,longlong param_2)

{
  FUN_1801e5a70(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fc710 @ 0x1809fc710 */

void Unwind_1809fc710(undefined8 param_1,longlong param_2)

{
  FUN_1801e5ab0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fc720 @ 0x1809fc720 */

void Unwind_1809fc720(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809fc730 @ 0x1809fc730 */

void Unwind_1809fc730(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809fc740 @ 0x1809fc740 */

void Unwind_1809fc740(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809fc750 @ 0x1809fc750 */

void Unwind_1809fc750(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809fc760 @ 0x1809fc760 */

void Unwind_1809fc760(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809fc770 @ 0x1809fc770 */

void Unwind_1809fc770(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809fc780 @ 0x1809fc780 */

void Unwind_1809fc780(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809fc790 @ 0x1809fc790 */

void Unwind_1809fc790(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809fc7a0 @ 0x1809fc7a0 */

void Unwind_1809fc7a0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_destructor(param_2 + 0x28);
  return;
}




/* Unwind@1809fc7b0 @ 0x1809fc7b0 */

void Unwind_1809fc7b0(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(param_2 + 0x28);
  return;
}




/* Unwind@1809fc7c0 @ 0x1809fc7c0 */

void Unwind_1809fc7c0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fc7d0 @ 0x1809fc7d0 */

void Unwind_1809fc7d0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@1809fc7e0 @ 0x1809fc7e0 */

void Unwind_1809fc7e0(undefined8 param_1,longlong param_2)

{
  guid_pair_release(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809fc7f0 @ 0x1809fc7f0 */

void Unwind_1809fc7f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x78) + 0xe8);
  return;
}




/* Unwind@1809fc810 @ 0x1809fc810 */

void Unwind_1809fc810(undefined8 param_1,longlong param_2)

{
  task_node_destroy_children(*(longlong *)(param_2 + 0x78) + 0x180);
  return;
}




/* Unwind@1809fc830 @ 0x1809fc830 */

void Unwind_1809fc830(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0x50);
  return;
}




/* Unwind@1809fc840 @ 0x1809fc840 */

void Unwind_1809fc840(undefined8 param_1,longlong param_2)

{
  guid_pair_release(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fc850 @ 0x1809fc850 */

void Unwind_1809fc850(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0xe8);
  return;
}




/* Unwind@1809fc870 @ 0x1809fc870 */

void Unwind_1809fc870(undefined8 param_1,longlong param_2)

{
  task_node_destroy_children(*(longlong *)(param_2 + 0x40) + 0x180);
  return;
}




/* Unwind@1809fc890 @ 0x1809fc890 */

void Unwind_1809fc890(undefined8 param_1,longlong param_2)

{
  task_release_subobject(*(longlong *)(param_2 + 0x48) + 0x148);
  return;
}




/* Unwind@1809fc8b0 @ 0x1809fc8b0 */

void Unwind_1809fc8b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x48) + 0x1d8);
  return;
}




/* Unwind@1809fc8d0 @ 0x1809fc8d0 */

void Unwind_1809fc8d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x48) + 0x70);
  return;
}




/* Unwind@1809fc8e0 @ 0x1809fc8e0 */

void Unwind_1809fc8e0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0x40);
  return;
}




/* Unwind@1809fc8f0 @ 0x1809fc8f0 */

void Unwind_1809fc8f0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_destructor(param_2 + 0x48);
  return;
}




/* Unwind@1809fc900 @ 0x1809fc900 */

void Unwind_1809fc900(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(param_2 + 0x48);
  return;
}




/* Unwind@1809fc910 @ 0x1809fc910 */

void Unwind_1809fc910(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@1809fc920 @ 0x1809fc920 */

void Unwind_1809fc920(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 200));
  return;
}




/* Unwind@1809fc930 @ 0x1809fc930 */

void Unwind_1809fc930(undefined8 param_1,longlong param_2)

{
  refcounted_buffer_release(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@1809fc940 @ 0x1809fc940 */

void Unwind_1809fc940(undefined8 param_1,longlong param_2)

{
  hashtable_destructor(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809fc950 @ 0x1809fc950 */

void Unwind_1809fc950(undefined8 param_1,longlong param_2)

{
  refcounted_buffer_release(*(longlong *)(param_2 + 0x60) + 0x10);
  return;
}




/* Unwind@1809fc960 @ 0x1809fc960 */

void Unwind_1809fc960(undefined8 param_1,longlong param_2)

{
  FUN_18004f040(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809fc970 @ 0x1809fc970 */

void Unwind_1809fc970(undefined8 param_1,longlong param_2)

{
  shared_ptr_release(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809fc980 @ 0x1809fc980 */

void Unwind_1809fc980(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x50),8,2,refcounted_release);
  return;
}




/* Unwind@1809fc9b0 @ 0x1809fc9b0 */

void Unwind_1809fc9b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x50) + 0x10),8,2,refcounted_release);
  return;
}




/* Unwind@1809fc9e0 @ 0x1809fc9e0 */

void Unwind_1809fc9e0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),8,2,refcounted_release);
  return;
}




/* Unwind@1809fca10 @ 0x1809fca10 */

void Unwind_1809fca10(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0x10),8,2,refcounted_release);
  return;
}




/* Unwind@1809fca40 @ 0x1809fca40 */

void Unwind_1809fca40(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor_thunk(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@1809fca50 @ 0x1809fca50 */

void Unwind_1809fca50(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809fca60 @ 0x1809fca60 */

void Unwind_1809fca60(undefined8 param_1,longlong param_2)

{
  vector_0x28_destructor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fca70 @ 0x1809fca70 */

void Unwind_1809fca70(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor_thunk(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@1809fca80 @ 0x1809fca80 */

void Unwind_1809fca80(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809fca90 @ 0x1809fca90 */

void Unwind_1809fca90(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fcaa0 @ 0x1809fcaa0 */

void Unwind_1809fcaa0(undefined8 param_1,longlong param_2)

{
  vector_0x28_destructor_thunk(param_2 + 0x48);
  return;
}




/* Unwind@1809fcab0 @ 0x1809fcab0 */

void Unwind_1809fcab0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x90);
  return;
}




/* Unwind@1809fcac0 @ 0x1809fcac0 */

void Unwind_1809fcac0(undefined8 param_1,longlong param_2)

{
  vector_0x28_destructor(param_2 + 0x48);
  return;
}




/* Unwind@1809fcad0 @ 0x1809fcad0 */

void Unwind_1809fcad0(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor_thunk(*(longlong *)(param_2 + 0x138) + 8);
  return;
}




/* Unwind@1809fcae0 @ 0x1809fcae0 */

void Unwind_1809fcae0(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@1809fcaf0 @ 0x1809fcaf0 */

void Unwind_1809fcaf0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x138));
  return;
}




/* Unwind@1809fcb00 @ 0x1809fcb00 */

void Unwind_1809fcb00(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@1809fcb10 @ 0x1809fcb10 */

void Unwind_1809fcb10(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x140) + 200);
  return;
}




/* Unwind@1809fcb30 @ 0x1809fcb30 */

void Unwind_1809fcb30(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x90);
  return;
}




/* Unwind@1809fcb40 @ 0x1809fcb40 */

void Unwind_1809fcb40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@1809fcb50 @ 0x1809fcb50 */

void Unwind_1809fcb50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@1809fcb60 @ 0x1809fcb60 */

void Unwind_1809fcb60(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor_thunk(*(longlong *)(param_2 + 0x130) + 8);
  return;
}




/* Unwind@1809fcb70 @ 0x1809fcb70 */

void Unwind_1809fcb70(undefined8 param_1,longlong param_2)

{
  vector_0x20_destructor(*(undefined8 *)(param_2 + 0x138));
  return;
}




/* Unwind@1809fcb80 @ 0x1809fcb80 */

void Unwind_1809fcb80(undefined8 param_1,longlong param_2)

{
  FUN_1801f0050(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809fcb90 @ 0x1809fcb90 */

void Unwind_1809fcb90(undefined8 param_1,longlong param_2)

{
  FUN_1801effb0(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809fcba0 @ 0x1809fcba0 */

void Unwind_1809fcba0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x88) + 0x28);
  return;
}




/* Unwind@1809fcbb0 @ 0x1809fcbb0 */

void Unwind_1809fcbb0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x88) + 0x48);
  return;
}




/* Unwind@1809fcbc0 @ 0x1809fcbc0 */

void Unwind_1809fcbc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 0x28);
  return;
}




/* Unwind@1809fcbd0 @ 0x1809fcbd0 */

void Unwind_1809fcbd0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 0x48);
  return;
}




/* Unwind@1809fcbe0 @ 0x1809fcbe0 */

void Unwind_1809fcbe0(undefined8 param_1,longlong param_2)

{
  FUN_1801f00b0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fcbf0 @ 0x1809fcbf0 */

void Unwind_1809fcbf0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 8);
  return;
}




/* Unwind@1809fcc00 @ 0x1809fcc00 */

void Unwind_1809fcc00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x28);
  return;
}




/* Unwind@1809fcc10 @ 0x1809fcc10 */

void Unwind_1809fcc10(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@1809fcc20 @ 0x1809fcc20 */

void Unwind_1809fcc20(undefined8 param_1,longlong param_2)

{
  FUN_1801f0540(param_2 + 0x28);
  return;
}




/* Unwind@1809fcc30 @ 0x1809fcc30 */

void Unwind_1809fcc30(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x30);
  return;
}




/* Unwind@1809fcc40 @ 0x1809fcc40 */

void Unwind_1809fcc40(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809fcc50 @ 0x1809fcc50 */

void Unwind_1809fcc50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fcc60 @ 0x1809fcc60 */

void Unwind_1809fcc60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809fcc70 @ 0x1809fcc70 */

void Unwind_1809fcc70(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Unwind@1809fcc80 @ 0x1809fcc80 */

void Unwind_1809fcc80(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fcc90 @ 0x1809fcc90 */

void Unwind_1809fcc90(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xa0) + 0x28);
  return;
}




/* Unwind@1809fcca0 @ 0x1809fcca0 */

void Unwind_1809fcca0(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fccb0 @ 0x1809fccb0 */

void Unwind_1809fccb0(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fccc0 @ 0x1809fccc0 */

void Unwind_1809fccc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@1809fccd0 @ 0x1809fccd0 */

void Unwind_1809fccd0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x98);
  return;
}




/* Unwind@1809fccf0 @ 0x1809fccf0 */

void Unwind_1809fccf0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 200);
  return;
}




/* Unwind@1809fcd10 @ 0x1809fcd10 */

void Unwind_1809fcd10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x118);
  return;
}




/* Unwind@1809fcd30 @ 0x1809fcd30 */

void Unwind_1809fcd30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x140);
  return;
}




/* Unwind@1809fcd50 @ 0x1809fcd50 */

void Unwind_1809fcd50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x160);
  return;
}




/* Unwind@1809fcd70 @ 0x1809fcd70 */

void Unwind_1809fcd70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x68);
  return;
}




/* Unwind@1809fcd80 @ 0x1809fcd80 */

void Unwind_1809fcd80(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x98);
  return;
}




/* Unwind@1809fcda0 @ 0x1809fcda0 */

void Unwind_1809fcda0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x50) + 200);
  return;
}




/* Unwind@1809fcdc0 @ 0x1809fcdc0 */

void Unwind_1809fcdc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x118);
  return;
}




/* Unwind@1809fcde0 @ 0x1809fcde0 */

void Unwind_1809fcde0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x140);
  return;
}




/* Unwind@1809fce00 @ 0x1809fce00 */

void Unwind_1809fce00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x160);
  return;
}




/* Unwind@1809fce20 @ 0x1809fce20 */

void Unwind_1809fce20(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x50),0x30,4,varstring_destroy);
  return;
}




/* Unwind@1809fce50 @ 0x1809fce50 */

void Unwind_1809fce50(void)

{
  rgl_string_base_dtor(&PTR_vftable_180d00a40);
  return;
}




/* Unwind@1809fce60 @ 0x1809fce60 */

void Unwind_1809fce60(void)

{
  rgl_string_base_dtor(&DAT_180d00a98);
  return;
}




/* Unwind@1809fce70 @ 0x1809fce70 */

void Unwind_1809fce70(void)

{
  rgl_string_base_dtor(&DAT_180d00af0);
  return;
}




/* Unwind@1809fce80 @ 0x1809fce80 */

void Unwind_1809fce80(void)

{
  rgl_string_base_dtor(&DAT_180d00b48);
  return;
}




/* Unwind@1809fce90 @ 0x1809fce90 */

void Unwind_1809fce90(void)

{
  rgl_string_base_dtor(&DAT_180d00ba0);
  return;
}




/* Unwind@1809fcea0 @ 0x1809fcea0 */

void Unwind_1809fcea0(void)

{
  rgl_string_base_dtor(&DAT_180d00bf8);
  return;
}




/* Unwind@1809fceb0 @ 0x1809fceb0 */

void Unwind_1809fceb0(void)

{
  rgl_string_base_dtor(&DAT_180d00c50);
  return;
}




/* Unwind@1809fcec0 @ 0x1809fcec0 */

void Unwind_1809fcec0(void)

{
  rgl_string_base_dtor(&DAT_180d00ca8);
  return;
}




/* Unwind@1809fced0 @ 0x1809fced0 */

void Unwind_1809fced0(void)

{
  rgl_string_base_dtor(&DAT_180d00d00);
  return;
}




/* Unwind@1809fcee0 @ 0x1809fcee0 */

void Unwind_1809fcee0(void)

{
  rgl_string_base_dtor(&DAT_180d00d58);
  return;
}




/* Unwind@1809fcef0 @ 0x1809fcef0 */

void Unwind_1809fcef0(void)

{
  rgl_string_base_dtor(&DAT_180d00db0);
  return;
}




/* Unwind@1809fcf00 @ 0x1809fcf00 */

void Unwind_1809fcf00(void)

{
  rgl_string_base_dtor(&DAT_180d00e08);
  return;
}




/* Unwind@1809fcf10 @ 0x1809fcf10 */

void Unwind_1809fcf10(void)

{
  rgl_string_base_dtor(&DAT_180d00e60);
  return;
}




/* Unwind@1809fcf20 @ 0x1809fcf20 */

void Unwind_1809fcf20(void)

{
  rgl_string_base_dtor(&DAT_180d00eb8);
  return;
}




/* Unwind@1809fcf30 @ 0x1809fcf30 */

void Unwind_1809fcf30(void)

{
  rgl_string_base_dtor(&DAT_180d00f10);
  return;
}




/* Unwind@1809fcf40 @ 0x1809fcf40 */

void Unwind_1809fcf40(void)

{
  rgl_string_base_dtor(&DAT_180d00f68);
  return;
}




/* Unwind@1809fcf50 @ 0x1809fcf50 */

void Unwind_1809fcf50(void)

{
  rgl_string_base_dtor(&DAT_180d00fc0);
  return;
}




/* Unwind@1809fcf60 @ 0x1809fcf60 */

void Unwind_1809fcf60(void)

{
  rgl_string_base_dtor(&DAT_180d01018);
  return;
}




/* Unwind@1809fcf70 @ 0x1809fcf70 */

void Unwind_1809fcf70(void)

{
  rgl_string_base_dtor(&DAT_180d01070);
  return;
}




/* Unwind@1809fcf80 @ 0x1809fcf80 */

void Unwind_1809fcf80(void)

{
  rgl_string_base_dtor(&DAT_180d010c8);
  return;
}




/* Unwind@1809fcf90 @ 0x1809fcf90 */

void Unwind_1809fcf90(void)

{
  rgl_string_base_dtor(&DAT_180d01120);
  return;
}




/* Unwind@1809fcfa0 @ 0x1809fcfa0 */

void Unwind_1809fcfa0(void)

{
  rgl_string_base_dtor(&DAT_180d01178);
  return;
}




/* Unwind@1809fcfb0 @ 0x1809fcfb0 */

void Unwind_1809fcfb0(void)

{
  rgl_string_base_dtor(&DAT_180d011d0);
  return;
}




/* Unwind@1809fcfc0 @ 0x1809fcfc0 */

void Unwind_1809fcfc0(void)

{
  rgl_string_base_dtor(&DAT_180d01228);
  return;
}




/* Unwind@1809fcfd0 @ 0x1809fcfd0 */

void Unwind_1809fcfd0(void)

{
  rgl_string_base_dtor(&DAT_180d01280);
  return;
}




/* Unwind@1809fcfe0 @ 0x1809fcfe0 */

void Unwind_1809fcfe0(void)

{
  rgl_string_base_dtor(&DAT_180d012d8);
  return;
}




/* Unwind@1809fcff0 @ 0x1809fcff0 */

void Unwind_1809fcff0(void)

{
  rgl_string_base_dtor(&DAT_180d01330);
  return;
}




/* Unwind@1809fd000 @ 0x1809fd000 */

void Unwind_1809fd000(void)

{
  rgl_string_base_dtor(&DAT_180d01388);
  return;
}




/* Unwind@1809fd010 @ 0x1809fd010 */

void Unwind_1809fd010(void)

{
  rgl_string_base_dtor(&DAT_180d013e0);
  return;
}




/* Unwind@1809fd020 @ 0x1809fd020 */

void Unwind_1809fd020(void)

{
  rgl_string_base_dtor(&DAT_180d01438);
  return;
}




/* Unwind@1809fd030 @ 0x1809fd030 */

void Unwind_1809fd030(void)

{
  rgl_string_base_dtor(&DAT_180d01490);
  return;
}




/* Unwind@1809fd040 @ 0x1809fd040 */

void Unwind_1809fd040(void)

{
  string_base_set_vtable(&PTR_vftable_180d00a40);
  return;
}




/* Unwind@1809fd050 @ 0x1809fd050 */

void Unwind_1809fd050(void)

{
  string_base_set_vtable(&DAT_180d00a98);
  return;
}




/* Unwind@1809fd060 @ 0x1809fd060 */

void Unwind_1809fd060(void)

{
  string_base_set_vtable(&DAT_180d00af0);
  return;
}




/* Unwind@1809fd070 @ 0x1809fd070 */

void Unwind_1809fd070(void)

{
  string_base_set_vtable(&DAT_180d00b48);
  return;
}




/* Unwind@1809fd080 @ 0x1809fd080 */

void Unwind_1809fd080(void)

{
  string_base_set_vtable(&DAT_180d00ba0);
  return;
}




/* Unwind@1809fd090 @ 0x1809fd090 */

void Unwind_1809fd090(void)

{
  string_base_set_vtable(&DAT_180d00bf8);
  return;
}




/* Unwind@1809fd0a0 @ 0x1809fd0a0 */

void Unwind_1809fd0a0(void)

{
  string_base_set_vtable(&DAT_180d00c50);
  return;
}




/* Unwind@1809fd0b0 @ 0x1809fd0b0 */

void Unwind_1809fd0b0(void)

{
  string_base_set_vtable(&DAT_180d00ca8);
  return;
}




/* Unwind@1809fd0c0 @ 0x1809fd0c0 */

void Unwind_1809fd0c0(void)

{
  string_base_set_vtable(&DAT_180d00d00);
  return;
}




/* Unwind@1809fd0d0 @ 0x1809fd0d0 */

void Unwind_1809fd0d0(void)

{
  string_base_set_vtable(&DAT_180d00d58);
  return;
}




/* Unwind@1809fd0e0 @ 0x1809fd0e0 */

void Unwind_1809fd0e0(void)

{
  string_base_set_vtable(&DAT_180d00db0);
  return;
}




/* Unwind@1809fd0f0 @ 0x1809fd0f0 */

void Unwind_1809fd0f0(void)

{
  string_base_set_vtable(&DAT_180d00e08);
  return;
}




/* Unwind@1809fd100 @ 0x1809fd100 */

void Unwind_1809fd100(void)

{
  string_base_set_vtable(&DAT_180d00e60);
  return;
}




/* Unwind@1809fd110 @ 0x1809fd110 */

void Unwind_1809fd110(void)

{
  string_base_set_vtable(&DAT_180d00eb8);
  return;
}




/* Unwind@1809fd120 @ 0x1809fd120 */

void Unwind_1809fd120(void)

{
  string_base_set_vtable(&DAT_180d00f10);
  return;
}




/* Unwind@1809fd130 @ 0x1809fd130 */

void Unwind_1809fd130(void)

{
  string_base_set_vtable(&DAT_180d00f68);
  return;
}




/* Unwind@1809fd140 @ 0x1809fd140 */

void Unwind_1809fd140(void)

{
  string_base_set_vtable(&DAT_180d00fc0);
  return;
}




/* Unwind@1809fd150 @ 0x1809fd150 */

void Unwind_1809fd150(void)

{
  string_base_set_vtable(&DAT_180d01018);
  return;
}




/* Unwind@1809fd160 @ 0x1809fd160 */

void Unwind_1809fd160(void)

{
  string_base_set_vtable(&DAT_180d01070);
  return;
}




/* Unwind@1809fd170 @ 0x1809fd170 */

void Unwind_1809fd170(void)

{
  string_base_set_vtable(&DAT_180d010c8);
  return;
}




/* Unwind@1809fd180 @ 0x1809fd180 */

void Unwind_1809fd180(void)

{
  string_base_set_vtable(&DAT_180d01120);
  return;
}




/* Unwind@1809fd190 @ 0x1809fd190 */

void Unwind_1809fd190(void)

{
  string_base_set_vtable(&DAT_180d01178);
  return;
}




/* Unwind@1809fd1a0 @ 0x1809fd1a0 */

void Unwind_1809fd1a0(void)

{
  string_base_set_vtable(&DAT_180d011d0);
  return;
}




/* Unwind@1809fd1b0 @ 0x1809fd1b0 */

void Unwind_1809fd1b0(void)

{
  string_base_set_vtable(&DAT_180d01228);
  return;
}




/* Unwind@1809fd1c0 @ 0x1809fd1c0 */

void Unwind_1809fd1c0(void)

{
  string_base_set_vtable(&DAT_180d01280);
  return;
}




/* Unwind@1809fd1d0 @ 0x1809fd1d0 */

void Unwind_1809fd1d0(void)

{
  string_base_set_vtable(&DAT_180d012d8);
  return;
}




/* Unwind@1809fd1e0 @ 0x1809fd1e0 */

void Unwind_1809fd1e0(void)

{
  string_base_set_vtable(&DAT_180d01330);
  return;
}




/* Unwind@1809fd1f0 @ 0x1809fd1f0 */

void Unwind_1809fd1f0(void)

{
  string_base_set_vtable(&DAT_180d01388);
  return;
}




/* Unwind@1809fd200 @ 0x1809fd200 */

void Unwind_1809fd200(void)

{
  string_base_set_vtable(&DAT_180d013e0);
  return;
}




/* Unwind@1809fd210 @ 0x1809fd210 */

void Unwind_1809fd210(void)

{
  string_base_set_vtable(&DAT_180d01438);
  return;
}



