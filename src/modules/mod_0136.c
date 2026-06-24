/* Module 136: address range 0x1809f8cc0 .. 0x1809fa770 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809f8cc0 @ 0x1809f8cc0 */

void Unwind_1809f8cc0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x1e0);
  return;
}




/* Unwind@1809f8cd0 @ 0x1809f8cd0 */

void Unwind_1809f8cd0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x240);
  return;
}




/* Unwind@1809f8ce0 @ 0x1809f8ce0 */

void Unwind_1809f8ce0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x150);
  return;
}




/* Unwind@1809f8cf0 @ 0x1809f8cf0 */

void Unwind_1809f8cf0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x150);
  return;
}




/* Unwind@1809f8d00 @ 0x1809f8d00 */

void Unwind_1809f8d00(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 200);
  return;
}




/* Unwind@1809f8d10 @ 0x1809f8d10 */

void Unwind_1809f8d10(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@1809f8d20 @ 0x1809f8d20 */

void Unwind_1809f8d20(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0xc0) + 0x60);
  return;
}




/* Unwind@1809f8d30 @ 0x1809f8d30 */

void Unwind_1809f8d30(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x188);
  return;
}




/* Unwind@1809f8d40 @ 0x1809f8d40 */

void Unwind_1809f8d40(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x188);
  return;
}




/* Unwind@1809f8d50 @ 0x1809f8d50 */

void Unwind_1809f8d50(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x150);
  return;
}




/* Unwind@1809f8d60 @ 0x1809f8d60 */

void Unwind_1809f8d60(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809f8d70 @ 0x1809f8d70 */

void Unwind_1809f8d70(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x98) + 0x60);
  return;
}




/* Unwind@1809f8d80 @ 0x1809f8d80 */

void Unwind_1809f8d80(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x180));
  return;
}




/* Unwind@1809f8d90 @ 0x1809f8d90 */

void Unwind_1809f8d90(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x180));
  return;
}




/* Unwind@1809f8da0 @ 0x1809f8da0 */

void Unwind_1809f8da0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x180) + 0x60);
  return;
}




/* Unwind@1809f8db0 @ 0x1809f8db0 */

void Unwind_1809f8db0(undefined8 param_1,longlong param_2)

{
  rgl_xml_object_dtor(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809f8dc0 @ 0x1809f8dc0 */

void Unwind_1809f8dc0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0x28);
  return;
}




/* Unwind@1809f8dd0 @ 0x1809f8dd0 */

void Unwind_1809f8dd0(undefined8 param_1,longlong param_2)

{
  rgl_xml_object_dtor(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f8de0 @ 0x1809f8de0 */

void Unwind_1809f8de0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@1809f8df0 @ 0x1809f8df0 */

void Unwind_1809f8df0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 1) != 0) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0xb8));
  }
  return;
}




/* Unwind@1809f8e20 @ 0x1809f8e20 */

void Unwind_1809f8e20(undefined8 param_1,longlong param_2)

{
  mesh_lod_buffer_element_destruct(param_2 + 0x38);
  return;
}




/* Unwind@1809f8e30 @ 0x1809f8e30 */

void Unwind_1809f8e30(undefined8 param_1,longlong param_2)

{
  FUN_1801b8f20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8e40 @ 0x1809f8e40 */

void Unwind_1809f8e40(undefined8 param_1,longlong param_2)

{
  FUN_1801b9320(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8e50 @ 0x1809f8e50 */

void Unwind_1809f8e50(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f8e60 @ 0x1809f8e60 */

void Unwind_1809f8e60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x20);
  return;
}




/* Unwind@1809f8e70 @ 0x1809f8e70 */

void Unwind_1809f8e70(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x40);
  return;
}




/* Unwind@1809f8e80 @ 0x1809f8e80 */

void Unwind_1809f8e80(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f8e90 @ 0x1809f8e90 */

void Unwind_1809f8e90(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f8ea0 @ 0x1809f8ea0 */

void Unwind_1809f8ea0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809f8eb0 @ 0x1809f8eb0 */

void Unwind_1809f8eb0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 0x40);
  return;
}




/* Unwind@1809f8ec0 @ 0x1809f8ec0 */

void Unwind_1809f8ec0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f8ed0 @ 0x1809f8ed0 */

void Unwind_1809f8ed0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x30,4,varstring_destroy);
  return;
}




/* Unwind@1809f8f00 @ 0x1809f8f00 */

void Unwind_1809f8f00(undefined8 param_1,longlong param_2)

{
  FUN_1801f28d0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8f10 @ 0x1809f8f10 */

void Unwind_1809f8f10(undefined8 param_1,longlong param_2)

{
  FUN_1801f2830(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8f20 @ 0x1809f8f20 */

void Unwind_1809f8f20(undefined8 param_1,longlong param_2)

{
  FUN_1801f2820(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8f30 @ 0x1809f8f30 */

void Unwind_1809f8f30(undefined8 param_1,longlong param_2)

{
  FUN_1801f2830(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f8f40 @ 0x1809f8f40 */

void Unwind_1809f8f40(undefined8 param_1,uint *param_2)

{
  if ((*param_2 & 1) != 0) {
    *param_2 = *param_2 & 0xfffffffe;
    smart_ptr_destroy(*(undefined8 *)(param_2 + 10));
  }
  return;
}




/* Unwind@1809f8f70 @ 0x1809f8f70 */

void Unwind_1809f8f70(undefined8 param_1,longlong param_2)

{
  FUN_1801f2580(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8f80 @ 0x1809f8f80 */

void Unwind_1809f8f80(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@1809f8f90 @ 0x1809f8f90 */

void Unwind_1809f8f90(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(longlong *)(param_2 + 0xe8) + 0x18);
  return;
}




/* Unwind@1809f8fa0 @ 0x1809f8fa0 */

void Unwind_1809f8fa0(undefined8 param_1,longlong param_2)

{
  FUN_1801f1f60(*(longlong *)(param_2 + 0xe8) + 0x50);
  return;
}




/* Unwind@1809f8fb0 @ 0x1809f8fb0 */

void Unwind_1809f8fb0(undefined8 param_1,longlong param_2)

{
  FUN_1801f1f60(*(longlong *)(param_2 + 0xe8) + 0x70);
  return;
}




/* Unwind@1809f8fc0 @ 0x1809f8fc0 */

void Unwind_1809f8fc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x90);
  return;
}




/* Unwind@1809f8fe0 @ 0x1809f8fe0 */

void Unwind_1809f8fe0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0xb0);
  return;
}




/* Unwind@1809f9000 @ 0x1809f9000 */

void Unwind_1809f9000(undefined8 param_1,longlong param_2)

{
  FUN_1800f76d0(*(longlong *)(param_2 + 0xe8) + 0xd0);
  return;
}




/* Unwind@1809f9020 @ 0x1809f9020 */

void Unwind_1809f9020(undefined8 param_1,longlong param_2)

{
  scene_member_clear_a(*(longlong *)(param_2 + 0xe8) + 0x318);
  return;
}




/* Unwind@1809f9040 @ 0x1809f9040 */

void Unwind_1809f9040(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0xe8) + 0x348);
  return;
}




/* Unwind@1809f9060 @ 0x1809f9060 */

void Unwind_1809f9060(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xe8) + 0x368);
  return;
}




/* Unwind@1809f9080 @ 0x1809f9080 */

void Unwind_1809f9080(undefined8 param_1,longlong param_2)

{
  FUN_180409460(*(longlong *)(param_2 + 0xe8) + 0x388);
  return;
}




/* Unwind@1809f90a0 @ 0x1809f90a0 */

void Unwind_1809f90a0(undefined8 param_1,longlong param_2)

{
  scene_subtree_destroy(*(longlong *)(param_2 + 0xe8) + 0x4d8);
  return;
}




/* Unwind@1809f90c0 @ 0x1809f90c0 */

void Unwind_1809f90c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x540);
  return;
}




/* Unwind@1809f90e0 @ 0x1809f90e0 */

void Unwind_1809f90e0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0xe8) + 0x560),8,4,refcounted_release)
  ;
  return;
}




/* Unwind@1809f9120 @ 0x1809f9120 */

void Unwind_1809f9120(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x5a8);
  return;
}




/* Unwind@1809f9140 @ 0x1809f9140 */

void Unwind_1809f9140(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe8) + 0x5e8);
  return;
}




/* Unwind@1809f9160 @ 0x1809f9160 */

void Unwind_1809f9160(undefined8 param_1,longlong param_2)

{
  scene_member_clear_b(*(longlong *)(param_2 + 0xe8) + 0x608);
  return;
}




/* Unwind@1809f9180 @ 0x1809f9180 */

void Unwind_1809f9180(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x640);
  return;
}




/* Unwind@1809f91a0 @ 0x1809f91a0 */

void Unwind_1809f91a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x648);
  return;
}




/* Unwind@1809f91c0 @ 0x1809f91c0 */

void Unwind_1809f91c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x650);
  return;
}




/* Unwind@1809f91e0 @ 0x1809f91e0 */

void Unwind_1809f91e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x658);
  return;
}




/* Unwind@1809f9200 @ 0x1809f9200 */

void Unwind_1809f9200(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x660);
  return;
}




/* Unwind@1809f9220 @ 0x1809f9220 */

void Unwind_1809f9220(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x680);
  return;
}




/* Unwind@1809f9240 @ 0x1809f9240 */

void Unwind_1809f9240(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x750);
  return;
}




/* Unwind@1809f9260 @ 0x1809f9260 */

void Unwind_1809f9260(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x7a0);
  return;
}




/* Unwind@1809f9280 @ 0x1809f9280 */

void Unwind_1809f9280(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x7c8);
  return;
}




/* Unwind@1809f92a0 @ 0x1809f92a0 */

void Unwind_1809f92a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x7e8);
  return;
}




/* Unwind@1809f92c0 @ 0x1809f92c0 */

void Unwind_1809f92c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x808);
  return;
}




/* Unwind@1809f92e0 @ 0x1809f92e0 */

void Unwind_1809f92e0(undefined8 param_1,longlong param_2)

{
  FUN_18028d940(*(longlong *)(param_2 + 0xe8) + 0x838);
  return;
}




/* Unwind@1809f9300 @ 0x1809f9300 */

void Unwind_1809f9300(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x2958);
  return;
}




/* Unwind@1809f9320 @ 0x1809f9320 */

void Unwind_1809f9320(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0xe8) + 0x2960);
  return;
}




/* Unwind@1809f9340 @ 0x1809f9340 */

void Unwind_1809f9340(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0xe8) + 0x2a00);
  return;
}




/* Unwind@1809f9360 @ 0x1809f9360 */

void Unwind_1809f9360(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x2ab0);
  return;
}




/* Unwind@1809f9380 @ 0x1809f9380 */

void Unwind_1809f9380(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x2ad0);
  return;
}




/* Unwind@1809f93a0 @ 0x1809f93a0 */

void Unwind_1809f93a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x2ad8);
  return;
}




/* Unwind@1809f93c0 @ 0x1809f93c0 */

void Unwind_1809f93c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 11000);
  return;
}




/* Unwind@1809f93e0 @ 0x1809f93e0 */

void Unwind_1809f93e0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xe8) + 0x2b28);
  return;
}




/* Unwind@1809f9400 @ 0x1809f9400 */

void Unwind_1809f9400(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0xe8) + 0x2b54);
  return;
}




/* Unwind@1809f9420 @ 0x1809f9420 */

void Unwind_1809f9420(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x2b58);
  return;
}




/* Unwind@1809f9440 @ 0x1809f9440 */

void Unwind_1809f9440(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x2b78);
  return;
}




/* Unwind@1809f9460 @ 0x1809f9460 */

void Unwind_1809f9460(undefined8 param_1,longlong param_2)

{
  FUN_18040e610(*(longlong *)(param_2 + 0xe8) + 0x2bb0);
  return;
}




/* Unwind@1809f9480 @ 0x1809f9480 */

void Unwind_1809f9480(undefined8 param_1,longlong param_2)

{
  FUN_18040f110(*(longlong *)(param_2 + 0xe8) + 0x2c58);
  return;
}




/* Unwind@1809f94a0 @ 0x1809f94a0 */

void Unwind_1809f94a0(undefined8 param_1,longlong param_2)

{
  scene_clear_member_offset8(*(longlong *)(param_2 + 0xe8) + 0x2c80);
  return;
}




/* Unwind@1809f94c0 @ 0x1809f94c0 */

void Unwind_1809f94c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe8) + 0x2c98);
  return;
}




/* Unwind@1809f94e0 @ 0x1809f94e0 */

void Unwind_1809f94e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x2ce8);
  return;
}




/* Unwind@1809f9500 @ 0x1809f9500 */

void Unwind_1809f9500(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x2d08);
  return;
}




/* Unwind@1809f9520 @ 0x1809f9520 */

void Unwind_1809f9520(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x2d28);
  return;
}




/* Unwind@1809f9540 @ 0x1809f9540 */

void Unwind_1809f9540(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe8) + 0x2d48);
  return;
}




/* Unwind@1809f9560 @ 0x1809f9560 */

void Unwind_1809f9560(undefined8 param_1,longlong param_2)

{
  FUN_1804121c0(*(longlong *)(param_2 + 0xe8) + 0x2da0);
  return;
}




/* Unwind@1809f9580 @ 0x1809f9580 */

void Unwind_1809f9580(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(*(longlong *)(param_2 + 0xe8) + 0x33f0);
  return;
}




/* Unwind@1809f95a0 @ 0x1809f95a0 */

void Unwind_1809f95a0(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(*(longlong *)(param_2 + 0xe8) + 0x3750);
  return;
}




/* Unwind@1809f95c0 @ 0x1809f95c0 */

void Unwind_1809f95c0(undefined8 param_1,longlong param_2)

{
  FUN_18041d4c0(*(longlong *)(param_2 + 0xe8) + 0x3ab0);
  return;
}




/* Unwind@1809f95e0 @ 0x1809f95e0 */

void Unwind_1809f95e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x42c0);
  return;
}




/* Unwind@1809f9600 @ 0x1809f9600 */

void Unwind_1809f9600(undefined8 param_1,longlong param_2)

{
  scene_varstring_member_destroy(*(longlong *)(param_2 + 0xe8) + 0x42e0);
  return;
}




/* Unwind@1809f9620 @ 0x1809f9620 */

void Unwind_1809f9620(undefined8 param_1,longlong param_2)

{
  FUN_1800f7790(*(longlong *)(param_2 + 0xe8) + 0x43c0);
  return;
}




/* Unwind@1809f9640 @ 0x1809f9640 */

void Unwind_1809f9640(undefined8 param_1,longlong param_2)

{
  scene_array_member_destructor(*(longlong *)(param_2 + 0xe8) + 0x4410);
  return;
}




/* Unwind@1809f9660 @ 0x1809f9660 */

void Unwind_1809f9660(undefined8 param_1,longlong param_2)

{
  FUN_1800f7790(*(longlong *)(param_2 + 0xe8) + 0x5f30);
  return;
}




/* Unwind@1809f9680 @ 0x1809f9680 */

void Unwind_1809f9680(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x5f80);
  return;
}




/* Unwind@1809f96a0 @ 0x1809f96a0 */

void Unwind_1809f96a0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe8) + 0x5fa0);
  return;
}




/* Unwind@1809f96c0 @ 0x1809f96c0 */

void Unwind_1809f96c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe8) + 0x5ff0);
  return;
}




/* Unwind@1809f96e0 @ 0x1809f96e0 */

void Unwind_1809f96e0(undefined8 param_1,longlong param_2)

{
  paged_allocator_destroy_page_table(*(longlong *)(param_2 + 0xe8) + 0x6050);
  return;
}




/* Unwind@1809f9700 @ 0x1809f9700 */

void Unwind_1809f9700(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0xe8) + 0x2a060);
  return;
}




/* Unwind@1809f9720 @ 0x1809f9720 */

void Unwind_1809f9720(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0xe8) + 0x2a0b0);
  return;
}




/* Unwind@1809f9740 @ 0x1809f9740 */

void Unwind_1809f9740(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe8) + 0x2a100);
  return;
}




/* Unwind@1809f9760 @ 0x1809f9760 */

void Unwind_1809f9760(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe8) + 0x2a150);
  return;
}




/* Unwind@1809f9780 @ 0x1809f9780 */

void Unwind_1809f9780(undefined8 param_1,longlong param_2)

{
  scene_array_member_destructor2(*(longlong *)(param_2 + 0xe8) + 0x2a170);
  return;
}




/* Unwind@1809f97a0 @ 0x1809f97a0 */

void Unwind_1809f97a0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe8) + 0x40988);
  return;
}




/* Unwind@1809f97c0 @ 0x1809f97c0 */

void Unwind_1809f97c0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe8) + 0x409a8);
  return;
}




/* Unwind@1809f97e0 @ 0x1809f97e0 */

void Unwind_1809f97e0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0xe8) + 0x409c8);
  return;
}




/* Unwind@1809f9800 @ 0x1809f9800 */

void Unwind_1809f9800(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe8) + 0x409f8);
  return;
}




/* Unwind@1809f9820 @ 0x1809f9820 */

void Unwind_1809f9820(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe8) + 0x40a48);
  return;
}




/* Unwind@1809f9840 @ 0x1809f9840 */

void Unwind_1809f9840(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe8) + 0x40a78);
  return;
}




/* Unwind@1809f9860 @ 0x1809f9860 */

void Unwind_1809f9860(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x40a98);
  return;
}




/* Unwind@1809f9880 @ 0x1809f9880 */

void Unwind_1809f9880(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x40ac0);
  return;
}




/* Unwind@1809f98a0 @ 0x1809f98a0 */

void Unwind_1809f98a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x40ac8);
  return;
}




/* Unwind@1809f98c0 @ 0x1809f98c0 */

void Unwind_1809f98c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x40ad0);
  return;
}




/* Unwind@1809f98e0 @ 0x1809f98e0 */

void Unwind_1809f98e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x40ad8);
  return;
}




/* Unwind@1809f9900 @ 0x1809f9900 */

void Unwind_1809f9900(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x40ae0);
  return;
}




/* Unwind@1809f9920 @ 0x1809f9920 */

void Unwind_1809f9920(undefined8 param_1,longlong param_2)

{
  scene_composite_member_destroy(*(longlong *)(param_2 + 0xe8) + 0x40af0);
  return;
}




/* Unwind@1809f9940 @ 0x1809f9940 */

void Unwind_1809f9940(undefined8 param_1,longlong param_2)

{
  scene_varstring_array_destroy(*(longlong *)(param_2 + 0xe8) + 0x98bc8);
  return;
}




/* Unwind@1809f9960 @ 0x1809f9960 */

void Unwind_1809f9960(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0xe8) + 0x98fd8);
  return;
}




/* Unwind@1809f9980 @ 0x1809f9980 */

void Unwind_1809f9980(undefined8 param_1,longlong param_2)

{
  scene_varstring_triple_destroy(*(longlong *)(param_2 + 0xe8) + 0x99000);
  return;
}




/* Unwind@1809f99a0 @ 0x1809f99a0 */

void Unwind_1809f99a0(undefined8 param_1,longlong param_2)

{
  FUN_18041da30(*(longlong *)(param_2 + 0xe8) + 0x990a8);
  return;
}




/* Unwind@1809f99c0 @ 0x1809f99c0 */

void Unwind_1809f99c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xe8) + 0x99198);
  return;
}




/* Unwind@1809f99e0 @ 0x1809f99e0 */

void Unwind_1809f99e0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xe8) + 0x991b8);
  return;
}




/* Unwind@1809f9a00 @ 0x1809f9a00 */

void Unwind_1809f9a00(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xe8) + 0x991d8);
  return;
}




/* Unwind@1809f9a20 @ 0x1809f9a20 */

void Unwind_1809f9a20(undefined8 param_1,longlong param_2)

{
  scene_varstring_block_destroy(*(longlong *)(param_2 + 0xe8) + 0x991f8);
  return;
}




/* Unwind@1809f9a40 @ 0x1809f9a40 */

void Unwind_1809f9a40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe8) + 0x99498);
  return;
}




/* Unwind@1809f9a60 @ 0x1809f9a60 */

void Unwind_1809f9a60(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0xe8) + 0x994e8);
  return;
}




/* Unwind@1809f9a80 @ 0x1809f9a80 */

void Unwind_1809f9a80(undefined8 param_1,longlong param_2)

{
  scene_member_clear_c(*(longlong *)(param_2 + 0xe8) + 0x99518);
  return;
}




/* Unwind@1809f9aa0 @ 0x1809f9aa0 */

void Unwind_1809f9aa0(undefined8 param_1,longlong param_2)

{
  scene_member_clear_c(*(longlong *)(param_2 + 0xe8) + 0x99538);
  return;
}




/* Unwind@1809f9ac0 @ 0x1809f9ac0 */

void Unwind_1809f9ac0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x99558);
  return;
}




/* Unwind@1809f9ae0 @ 0x1809f9ae0 */

void Unwind_1809f9ae0(undefined8 param_1,longlong param_2)

{
  FUN_180399750(*(longlong *)(param_2 + 0xe8) + 0x99560);
  return;
}




/* Unwind@1809f9b00 @ 0x1809f9b00 */

void Unwind_1809f9b00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x995c0);
  return;
}




/* Unwind@1809f9b20 @ 0x1809f9b20 */

void Unwind_1809f9b20(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x995c8);
  return;
}




/* Unwind@1809f9b40 @ 0x1809f9b40 */

void Unwind_1809f9b40(undefined8 param_1,longlong param_2)

{
  thunk_FUN_1801e3f00(*(longlong *)(param_2 + 0xe8) + 0x995d0);
  return;
}




/* Unwind@1809f9b60 @ 0x1809f9b60 */

void Unwind_1809f9b60(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe8) + 0x99608);
  return;
}




/* Unwind@1809f9b80 @ 0x1809f9b80 */

void Unwind_1809f9b80(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe8) + 0x99660);
  return;
}




/* Unwind@1809f9ba0 @ 0x1809f9ba0 */

void Unwind_1809f9ba0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x48);
  return;
}




/* Unwind@1809f9bb0 @ 0x1809f9bb0 */

void Unwind_1809f9bb0(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0xa8);
  return;
}




/* Unwind@1809f9bc0 @ 0x1809f9bc0 */

void Unwind_1809f9bc0(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@1809f9bd0 @ 0x1809f9bd0 */

void Unwind_1809f9bd0(undefined8 param_1,longlong param_2)

{
  scene_member_clear_d(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f9be0 @ 0x1809f9be0 */

void Unwind_1809f9be0(undefined8 param_1,longlong param_2)

{
  hashtable_clear_nodes(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f9bf0 @ 0x1809f9bf0 */

void Unwind_1809f9bf0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f9c00 @ 0x1809f9c00 */

void Unwind_1809f9c00(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9c10 @ 0x1809f9c10 */

void Unwind_1809f9c10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x38) + 0x60);
  return;
}




/* Unwind@1809f9c20 @ 0x1809f9c20 */

void Unwind_1809f9c20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x38) + 200);
  return;
}




/* Unwind@1809f9c40 @ 0x1809f9c40 */

void Unwind_1809f9c40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0xe8);
  return;
}




/* Unwind@1809f9c60 @ 0x1809f9c60 */

void Unwind_1809f9c60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0xf0);
  return;
}




/* Unwind@1809f9c80 @ 0x1809f9c80 */

void Unwind_1809f9c80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0xf8);
  return;
}




/* Unwind@1809f9ca0 @ 0x1809f9ca0 */

void Unwind_1809f9ca0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x38) + 0x100);
  return;
}




/* Unwind@1809f9cc0 @ 0x1809f9cc0 */

void Unwind_1809f9cc0(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f9cd0 @ 0x1809f9cd0 */

void Unwind_1809f9cd0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f9ce0 @ 0x1809f9ce0 */

void Unwind_1809f9ce0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9cf0 @ 0x1809f9cf0 */

void Unwind_1809f9cf0(undefined8 param_1,longlong param_2)

{
  vector_destroy_refcounted_0x20(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9d00 @ 0x1809f9d00 */

void Unwind_1809f9d00(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9d10 @ 0x1809f9d10 */

void Unwind_1809f9d10(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x38) + 0x48);
  return;
}




/* Unwind@1809f9d20 @ 0x1809f9d20 */

void Unwind_1809f9d20(undefined8 param_1,longlong param_2)

{
  thunk_FUN_1801f0af0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9d30 @ 0x1809f9d30 */

void Unwind_1809f9d30(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9d40 @ 0x1809f9d40 */

void Unwind_1809f9d40(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f9d50 @ 0x1809f9d50 */

void Unwind_1809f9d50(undefined8 param_1,longlong param_2)

{
  FUN_18040f860(*(longlong *)(param_2 + 0x38) + 8);
  return;
}




/* Unwind@1809f9d60 @ 0x1809f9d60 */

void Unwind_1809f9d60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x38) + 0x48);
  return;
}




/* Unwind@1809f9d70 @ 0x1809f9d70 */

void Unwind_1809f9d70(undefined8 param_1,longlong param_2)

{
  destruct_array_908(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9d80 @ 0x1809f9d80 */

void Unwind_1809f9d80(undefined8 param_1,longlong param_2)

{
  FUN_1800f7970(*(longlong *)(param_2 + 0x38) + 0x1218);
  return;
}




/* Unwind@1809f9da0 @ 0x1809f9da0 */

void Unwind_1809f9da0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x30),0x908,2,FUN_1800f7970);
  return;
}




/* Unwind@1809f9dd0 @ 0x1809f9dd0 */

void Unwind_1809f9dd0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x38),0x16808,1,pointer_array_destroy_10240);
  return;
}




/* Unwind@1809f9e00 @ 0x1809f9e00 */

void Unwind_1809f9e00(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9e10 @ 0x1809f9e10 */

void Unwind_1809f9e10(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x38) + 8);
  return;
}




/* Unwind@1809f9e20 @ 0x1809f9e20 */

void Unwind_1809f9e20(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9e30 @ 0x1809f9e30 */

void Unwind_1809f9e30(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9e40 @ 0x1809f9e40 */

void Unwind_1809f9e40(undefined8 param_1,longlong param_2)

{
  vector_clear_virtual_0x40(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f9e50 @ 0x1809f9e50 */

void Unwind_1809f9e50(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x38) + 0x10);
  return;
}




/* Unwind@1809f9e60 @ 0x1809f9e60 */

void Unwind_1809f9e60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0x40);
  return;
}




/* Unwind@1809f9e70 @ 0x1809f9e70 */

void Unwind_1809f9e70(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0x48);
  return;
}




/* Unwind@1809f9e80 @ 0x1809f9e80 */

void Unwind_1809f9e80(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xb0);
  return;
}




/* Unwind@1809f9e90 @ 0x1809f9e90 */

void Unwind_1809f9e90(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0xb8);
  return;
}




/* Unwind@1809f9ea0 @ 0x1809f9ea0 */

void Unwind_1809f9ea0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0x18);
  return;
}




/* Unwind@1809f9eb0 @ 0x1809f9eb0 */

void Unwind_1809f9eb0(undefined8 param_1,longlong param_2)

{
  scene_member_clear_d(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f9ec0 @ 0x1809f9ec0 */

void Unwind_1809f9ec0(undefined8 param_1,longlong param_2)

{
  hashtable_clear_nodes(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f9ed0 @ 0x1809f9ed0 */

void Unwind_1809f9ed0(undefined8 param_1,longlong param_2)

{
  vector_destroy_refcounted_0x20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f9ee0 @ 0x1809f9ee0 */

void Unwind_1809f9ee0(undefined8 param_1,longlong param_2)

{
  FUN_18040f860(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f9ef0 @ 0x1809f9ef0 */

void Unwind_1809f9ef0(undefined8 param_1,longlong param_2)

{
  destruct_array_908(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f9f00 @ 0x1809f9f00 */

void Unwind_1809f9f00(undefined8 param_1,longlong param_2)

{
  FUN_1800f7970(*(longlong *)(param_2 + 0x40) + 0x1218);
  return;
}




/* Unwind@1809f9f20 @ 0x1809f9f20 */

void Unwind_1809f9f20(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x16808,1,pointer_array_destroy_10240);
  return;
}




/* Unwind@1809f9f50 @ 0x1809f9f50 */

void Unwind_1809f9f50(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0x30),8,2,refcounted_release);
  return;
}




/* Unwind@1809f9f80 @ 0x1809f9f80 */

void Unwind_1809f9f80(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@1809f9f90 @ 0x1809f9f90 */

void Unwind_1809f9f90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Unwind@1809f9fb0 @ 0x1809f9fb0 */

void Unwind_1809f9fb0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0xb0);
  return;
}




/* Unwind@1809f9fd0 @ 0x1809f9fd0 */

void Unwind_1809f9fd0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 8),0x20,0x20,varstring_destroy);
  return;
}




/* Unwind@1809fa000 @ 0x1809fa000 */

void Unwind_1809fa000(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0xa8);
  return;
}




/* Unwind@1809fa020 @ 0x1809fa020 */

void Unwind_1809fa020(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 200);
  return;
}




/* Unwind@1809fa040 @ 0x1809fa040 */

void Unwind_1809fa040(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0xe8);
  return;
}




/* Unwind@1809fa060 @ 0x1809fa060 */

void Unwind_1809fa060(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x128);
  return;
}




/* Unwind@1809fa080 @ 0x1809fa080 */

void Unwind_1809fa080(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x158);
  return;
}




/* Unwind@1809fa0a0 @ 0x1809fa0a0 */

void Unwind_1809fa0a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x170);
  return;
}




/* Unwind@1809fa0c0 @ 0x1809fa0c0 */

void Unwind_1809fa0c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 400);
  return;
}




/* Unwind@1809fa0e0 @ 0x1809fa0e0 */

void Unwind_1809fa0e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x1b0);
  return;
}




/* Unwind@1809fa100 @ 0x1809fa100 */

void Unwind_1809fa100(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x1d0);
  return;
}




/* Unwind@1809fa120 @ 0x1809fa120 */

void Unwind_1809fa120(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x1f0);
  return;
}




/* Unwind@1809fa140 @ 0x1809fa140 */

void Unwind_1809fa140(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x210);
  return;
}




/* Unwind@1809fa160 @ 0x1809fa160 */

void Unwind_1809fa160(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x230);
  return;
}




/* Unwind@1809fa180 @ 0x1809fa180 */

void Unwind_1809fa180(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x278);
  return;
}




/* Unwind@1809fa1a0 @ 0x1809fa1a0 */

void Unwind_1809fa1a0(undefined8 param_1,longlong param_2)

{
  vector_clear_virtual_0x40(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fa1b0 @ 0x1809fa1b0 */

void Unwind_1809fa1b0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x198));
  return;
}




/* Unwind@1809fa1c0 @ 0x1809fa1c0 */

void Unwind_1809fa1c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x180));
  return;
}




/* Unwind@1809fa1d0 @ 0x1809fa1d0 */

void Unwind_1809fa1d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x180));
  return;
}




/* Unwind@1809fa1e0 @ 0x1809fa1e0 */

void Unwind_1809fa1e0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(longlong *)(param_2 + 0x60) + 0x18);
  return;
}




/* Unwind@1809fa1f0 @ 0x1809fa1f0 */

void Unwind_1809fa1f0(undefined8 param_1,longlong param_2)

{
  FUN_1801f1f60(*(longlong *)(param_2 + 0x60) + 0x50);
  return;
}




/* Unwind@1809fa200 @ 0x1809fa200 */

void Unwind_1809fa200(undefined8 param_1,longlong param_2)

{
  FUN_1801f1f60(*(longlong *)(param_2 + 0x60) + 0x70);
  return;
}




/* Unwind@1809fa210 @ 0x1809fa210 */

void Unwind_1809fa210(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x90);
  return;
}




/* Unwind@1809fa230 @ 0x1809fa230 */

void Unwind_1809fa230(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0xb0);
  return;
}




/* Unwind@1809fa250 @ 0x1809fa250 */

void Unwind_1809fa250(undefined8 param_1,longlong param_2)

{
  FUN_1800f76d0(*(longlong *)(param_2 + 0x60) + 0xd0);
  return;
}




/* Unwind@1809fa270 @ 0x1809fa270 */

void Unwind_1809fa270(undefined8 param_1,longlong param_2)

{
  scene_member_clear_a(*(longlong *)(param_2 + 0x60) + 0x318);
  return;
}




/* Unwind@1809fa290 @ 0x1809fa290 */

void Unwind_1809fa290(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x60) + 0x348);
  return;
}




/* Unwind@1809fa2b0 @ 0x1809fa2b0 */

void Unwind_1809fa2b0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 0x368);
  return;
}




/* Unwind@1809fa2d0 @ 0x1809fa2d0 */

void Unwind_1809fa2d0(undefined8 param_1,longlong param_2)

{
  FUN_180409460(*(longlong *)(param_2 + 0x60) + 0x388);
  return;
}




/* Unwind@1809fa2f0 @ 0x1809fa2f0 */

void Unwind_1809fa2f0(undefined8 param_1,longlong param_2)

{
  scene_subtree_destroy(*(longlong *)(param_2 + 0x60) + 0x4d8);
  return;
}




/* Unwind@1809fa310 @ 0x1809fa310 */

void Unwind_1809fa310(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x540);
  return;
}




/* Unwind@1809fa330 @ 0x1809fa330 */

void Unwind_1809fa330(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x60) + 0x560),8,4,refcounted_release)
  ;
  return;
}




/* Unwind@1809fa370 @ 0x1809fa370 */

void Unwind_1809fa370(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x5a8);
  return;
}




/* Unwind@1809fa390 @ 0x1809fa390 */

void Unwind_1809fa390(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x5e8);
  return;
}




/* Unwind@1809fa3b0 @ 0x1809fa3b0 */

void Unwind_1809fa3b0(undefined8 param_1,longlong param_2)

{
  scene_member_clear_b(*(longlong *)(param_2 + 0x60) + 0x608);
  return;
}




/* Unwind@1809fa3d0 @ 0x1809fa3d0 */

void Unwind_1809fa3d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x640);
  return;
}




/* Unwind@1809fa3f0 @ 0x1809fa3f0 */

void Unwind_1809fa3f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x648);
  return;
}




/* Unwind@1809fa410 @ 0x1809fa410 */

void Unwind_1809fa410(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x650);
  return;
}




/* Unwind@1809fa430 @ 0x1809fa430 */

void Unwind_1809fa430(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x658);
  return;
}




/* Unwind@1809fa450 @ 0x1809fa450 */

void Unwind_1809fa450(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x660);
  return;
}




/* Unwind@1809fa470 @ 0x1809fa470 */

void Unwind_1809fa470(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x680);
  return;
}




/* Unwind@1809fa490 @ 0x1809fa490 */

void Unwind_1809fa490(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x750);
  return;
}




/* Unwind@1809fa4b0 @ 0x1809fa4b0 */

void Unwind_1809fa4b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x7a0);
  return;
}




/* Unwind@1809fa4d0 @ 0x1809fa4d0 */

void Unwind_1809fa4d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x7c8);
  return;
}




/* Unwind@1809fa4f0 @ 0x1809fa4f0 */

void Unwind_1809fa4f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x7e8);
  return;
}




/* Unwind@1809fa510 @ 0x1809fa510 */

void Unwind_1809fa510(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x808);
  return;
}




/* Unwind@1809fa530 @ 0x1809fa530 */

void Unwind_1809fa530(undefined8 param_1,longlong param_2)

{
  FUN_18028d940(*(longlong *)(param_2 + 0x60) + 0x838);
  return;
}




/* Unwind@1809fa550 @ 0x1809fa550 */

void Unwind_1809fa550(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x2958);
  return;
}




/* Unwind@1809fa570 @ 0x1809fa570 */

void Unwind_1809fa570(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0x60) + 0x2960);
  return;
}




/* Unwind@1809fa590 @ 0x1809fa590 */

void Unwind_1809fa590(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0x60) + 0x2a00);
  return;
}




/* Unwind@1809fa5b0 @ 0x1809fa5b0 */

void Unwind_1809fa5b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x2ab0);
  return;
}




/* Unwind@1809fa5d0 @ 0x1809fa5d0 */

void Unwind_1809fa5d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x2ad0);
  return;
}




/* Unwind@1809fa5f0 @ 0x1809fa5f0 */

void Unwind_1809fa5f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x2ad8);
  return;
}




/* Unwind@1809fa610 @ 0x1809fa610 */

void Unwind_1809fa610(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 11000);
  return;
}




/* Unwind@1809fa630 @ 0x1809fa630 */

void Unwind_1809fa630(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 0x2b28);
  return;
}




/* Unwind@1809fa650 @ 0x1809fa650 */

void Unwind_1809fa650(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x60) + 0x2b54);
  return;
}




/* Unwind@1809fa670 @ 0x1809fa670 */

void Unwind_1809fa670(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x2b58);
  return;
}




/* Unwind@1809fa690 @ 0x1809fa690 */

void Unwind_1809fa690(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x2b78);
  return;
}




/* Unwind@1809fa6b0 @ 0x1809fa6b0 */

void Unwind_1809fa6b0(undefined8 param_1,longlong param_2)

{
  FUN_18040e610(*(longlong *)(param_2 + 0x60) + 0x2bb0);
  return;
}




/* Unwind@1809fa6d0 @ 0x1809fa6d0 */

void Unwind_1809fa6d0(undefined8 param_1,longlong param_2)

{
  FUN_18040f110(*(longlong *)(param_2 + 0x60) + 0x2c58);
  return;
}




/* Unwind@1809fa6f0 @ 0x1809fa6f0 */

void Unwind_1809fa6f0(undefined8 param_1,longlong param_2)

{
  scene_clear_member_offset8(*(longlong *)(param_2 + 0x60) + 0x2c80);
  return;
}




/* Unwind@1809fa710 @ 0x1809fa710 */

void Unwind_1809fa710(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x2c98);
  return;
}




/* Unwind@1809fa730 @ 0x1809fa730 */

void Unwind_1809fa730(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x2ce8);
  return;
}




/* Unwind@1809fa750 @ 0x1809fa750 */

void Unwind_1809fa750(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x2d08);
  return;
}




/* Unwind@1809fa770 @ 0x1809fa770 */

void Unwind_1809fa770(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x2d28);
  return;
}



