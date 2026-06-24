/* Module 125: address range 0x1809e8ba0 .. 0x1809ea1c0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809e8ba0 @ 0x1809e8ba0 */

void Unwind_1809e8ba0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x1f8);
  return;
}




/* Unwind@1809e8bc0 @ 0x1809e8bc0 */

void Unwind_1809e8bc0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809e8bd0 @ 0x1809e8bd0 */

void Unwind_1809e8bd0(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0x38);
  return;
}




/* Unwind@1809e8be0 @ 0x1809e8be0 */

void Unwind_1809e8be0(undefined8 param_1,longlong param_2)

{
  smart_ptr_release(param_2 + 0x68);
  return;
}




/* Unwind@1809e8bf0 @ 0x1809e8bf0 */

void Unwind_1809e8bf0(undefined8 param_1,longlong param_2)

{
  FUN_180075e80(param_2 + 0x50);
  return;
}




/* Unwind@1809e8c00 @ 0x1809e8c00 */

void Unwind_1809e8c00(undefined8 param_1,longlong param_2)

{
  varstring_member_destructor(param_2 + 0x80);
  return;
}




/* Unwind@1809e8c10 @ 0x1809e8c10 */

void Unwind_1809e8c10(undefined8 param_1,longlong param_2)

{
  compressor_interface_set_vftable(param_2 + 0x50);
  return;
}




/* Unwind@1809e8c20 @ 0x1809e8c20 */

void Unwind_1809e8c20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xa0);
  return;
}




/* Unwind@1809e8c30 @ 0x1809e8c30 */

void Unwind_1809e8c30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180049f00(param_2 + 0x480);
  }
  return;
}




/* Unwind@1809e8c60 @ 0x1809e8c60 */

void Unwind_1809e8c60(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x480);
  return;
}




/* Unwind@1809e8c70 @ 0x1809e8c70 */

void Unwind_1809e8c70(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x68);
  return;
}




/* Unwind@1809e8c80 @ 0x1809e8c80 */

void Unwind_1809e8c80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x48);
  return;
}




/* Unwind@1809e8c90 @ 0x1809e8c90 */

void Unwind_1809e8c90(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x68);
  return;
}




/* Unwind@1809e8ca0 @ 0x1809e8ca0 */

void Unwind_1809e8ca0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x68);
  return;
}




/* Unwind@1809e8cb0 @ 0x1809e8cb0 */

void Unwind_1809e8cb0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x48);
  return;
}




/* Unwind@1809e8cc0 @ 0x1809e8cc0 */

void Unwind_1809e8cc0(void)

{
  _Init_thread_abort(&DAT_180e58068);
  return;
}




/* Unwind@1809e8cd0 @ 0x1809e8cd0 */

void Unwind_1809e8cd0(void)

{
  singleton_list_reset(&DAT_180e58070);
  return;
}




/* Unwind@1809e8ce0 @ 0x1809e8ce0 */

void Unwind_1809e8ce0(void)

{
  singleton_free(&DAT_180e58070);
  return;
}




/* Unwind@1809e8cf0 @ 0x1809e8cf0 */

void Unwind_1809e8cf0(undefined8 param_1,longlong param_2)

{
  singleton_free(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Catch@1809e8d00 @ 0x1809e8d00 */

void Catch_1809e8d00(void)

{
  memory_free();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809e8d30 @ 0x1809e8d30 */

void Unwind_1809e8d30(undefined8 param_1,longlong param_2)

{
  struct_pair_field_destroy(*(longlong *)(param_2 + 0x70) + 0x10);
  return;
}




/* Unwind@1809e8d40 @ 0x1809e8d40 */

void Unwind_1809e8d40(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809e8d50 @ 0x1809e8d50 */

void Unwind_1809e8d50(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x78) + 0x30);
  return;
}




/* Unwind@1809e8d60 @ 0x1809e8d60 */

void Unwind_1809e8d60(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x78) + 0x60);
  return;
}




/* Unwind@1809e8d70 @ 0x1809e8d70 */

void Unwind_1809e8d70(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e8d80 @ 0x1809e8d80 */

void Unwind_1809e8d80(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e8d90 @ 0x1809e8d90 */

void Unwind_1809e8d90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x98) + 0x20);
  return;
}




/* Unwind@1809e8da0 @ 0x1809e8da0 */

void Unwind_1809e8da0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x20);
  return;
}




/* Unwind@1809e8db0 @ 0x1809e8db0 */

void Unwind_1809e8db0(undefined8 param_1,longlong param_2)

{
  struct_pair_field_destroy(*(longlong *)(param_2 + 0x80) + 0x10);
  return;
}




/* Unwind@1809e8dc0 @ 0x1809e8dc0 */

void Unwind_1809e8dc0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e8dd0 @ 0x1809e8dd0 */

void Unwind_1809e8dd0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x60) + 0x30);
  return;
}




/* Unwind@1809e8de0 @ 0x1809e8de0 */

void Unwind_1809e8de0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x60);
  return;
}




/* Unwind@1809e8df0 @ 0x1809e8df0 */

void Unwind_1809e8df0(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e8e00 @ 0x1809e8e00 */

void Unwind_1809e8e00(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e8e10 @ 0x1809e8e10 */

void Unwind_1809e8e10(undefined8 param_1,longlong param_2)

{
  struct_pair_field_destroy(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@1809e8e20 @ 0x1809e8e20 */

void Unwind_1809e8e20(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@1809e8e30 @ 0x1809e8e30 */

void Unwind_1809e8e30(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* Unwind@1809e8e40 @ 0x1809e8e40 */

void Unwind_1809e8e40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@1809e8e50 @ 0x1809e8e50 */

void Unwind_1809e8e50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Catch@1809e8e60 @ 0x1809e8e60 */

void Catch_1809e8e60(void)

{
  memory_free();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809e8eb0 @ 0x1809e8eb0 */

void Catch_1809e8eb0(void)

{
  memory_free();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809e8f00 @ 0x1809e8f00 */

void Unwind_1809e8f00(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x80) + 8),8,0x20,refcounted_release);
  return;
}




/* Unwind@1809e8f40 @ 0x1809e8f40 */

void Unwind_1809e8f40(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0x108),8,0x20,refcounted_release);
  return;
}




/* Unwind@1809e8f80 @ 0x1809e8f80 */

void Unwind_1809e8f80(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x80) + 0x388);
  return;
}




/* Unwind@1809e8fa0 @ 0x1809e8fa0 */

void Unwind_1809e8fa0(undefined8 param_1,longlong param_2)

{
  overlay_array_destroy(*(longlong *)(param_2 + 0x80) + 0x3a8);
  return;
}




/* Unwind@1809e8fc0 @ 0x1809e8fc0 */

void Unwind_1809e8fc0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x80) + 0x830);
  return;
}




/* Unwind@1809e8fe0 @ 0x1809e8fe0 */

void Unwind_1809e8fe0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x88) + 8),0x20,0x20,FUN_180722f20);
  return;
}




/* Unwind@1809e9020 @ 0x1809e9020 */

void Unwind_1809e9020(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 8),8,0x20,refcounted_release);
  return;
}




/* Unwind@1809e9050 @ 0x1809e9050 */

void Unwind_1809e9050(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x108),8,0x20,refcounted_release);
  return;
}




/* Unwind@1809e9090 @ 0x1809e9090 */

void Unwind_1809e9090(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x388);
  return;
}




/* Unwind@1809e90b0 @ 0x1809e90b0 */

void Unwind_1809e90b0(undefined8 param_1,longlong param_2)

{
  overlay_array_destroy(*(longlong *)(param_2 + 0x40) + 0x3a8);
  return;
}




/* Unwind@1809e90d0 @ 0x1809e90d0 */

void Unwind_1809e90d0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x830);
  return;
}




/* Unwind@1809e90f0 @ 0x1809e90f0 */

void Unwind_1809e90f0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x48) + 8),0x20,0x20,FUN_180722f20);
  return;
}




/* Unwind@1809e9120 @ 0x1809e9120 */

void Unwind_1809e9120(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 8),8,4,refcounted_release);
  return;
}




/* Unwind@1809e9150 @ 0x1809e9150 */

void Unwind_1809e9150(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x30),0x20,0x50,FUN_180722f20);
  return;
}




/* Unwind@1809e9180 @ 0x1809e9180 */

void Unwind_1809e9180(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xd20);
  return;
}




/* Unwind@1809e91a0 @ 0x1809e91a0 */

void Unwind_1809e91a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 8),0x20,0x20,FUN_180722f20);
  return;
}




/* Unwind@1809e91d0 @ 0x1809e91d0 */

void Unwind_1809e91d0(void)

{
  string_base_set_vtable(&PTR_vftable_180cff9c8);
  return;
}




/* Unwind@1809e91e0 @ 0x1809e91e0 */

void Unwind_1809e91e0(void)

{
  string_base_set_vtable(&PTR_vftable_180cffe18);
  return;
}




/* Unwind@1809e91f0 @ 0x1809e91f0 */

void Unwind_1809e91f0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x1f0);
  return;
}




/* Unwind@1809e9200 @ 0x1809e9200 */

void Unwind_1809e9200(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x50) + 8),8,4,refcounted_release);
  return;
}




/* Unwind@1809e9230 @ 0x1809e9230 */

void Unwind_1809e9230(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x30),0x20,0x50,FUN_180722f20);
  return;
}




/* Unwind@1809e9260 @ 0x1809e9260 */

void Unwind_1809e9260(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xd20);
  return;
}




/* Unwind@1809e9280 @ 0x1809e9280 */

void Unwind_1809e9280(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Unwind@1809e9290 @ 0x1809e9290 */

void Unwind_1809e9290(undefined8 param_1,longlong param_2)

{
  message_line_mesh_destroy(*(longlong *)(param_2 + 0x50) + 0x30);
  return;
}




/* Unwind@1809e92a0 @ 0x1809e92a0 */

void Unwind_1809e92a0(undefined8 param_1,longlong param_2)

{
  matte_mesh_destroy(*(longlong *)(param_2 + 0x50) + 0x8b0);
  return;
}




/* Unwind@1809e92c0 @ 0x1809e92c0 */

void Unwind_1809e92c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1600);
  return;
}




/* Unwind@1809e92e0 @ 0x1809e92e0 */

void Unwind_1809e92e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1698);
  return;
}




/* Unwind@1809e9300 @ 0x1809e9300 */

void Unwind_1809e9300(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1810);
  return;
}




/* Unwind@1809e9320 @ 0x1809e9320 */

void Unwind_1809e9320(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x50) + 0x1818);
  return;
}




/* Unwind@1809e9340 @ 0x1809e9340 */

void Unwind_1809e9340(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1868);
  return;
}




/* Unwind@1809e9360 @ 0x1809e9360 */

void Unwind_1809e9360(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0x1878);
  return;
}




/* Unwind@1809e9380 @ 0x1809e9380 */

void Unwind_1809e9380(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e9390 @ 0x1809e9390 */

void Unwind_1809e9390(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e93a0 @ 0x1809e93a0 */

void Unwind_1809e93a0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e93b0 @ 0x1809e93b0 */

void Unwind_1809e93b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e93c0 @ 0x1809e93c0 */

void Unwind_1809e93c0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x180);
  return;
}




/* Unwind@1809e93d0 @ 0x1809e93d0 */

void Unwind_1809e93d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1e0);
  return;
}




/* Unwind@1809e93e0 @ 0x1809e93e0 */

void Unwind_1809e93e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xf0);
  return;
}




/* Unwind@1809e93f0 @ 0x1809e93f0 */

void Unwind_1809e93f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xa0);
  return;
}




/* Unwind@1809e9400 @ 0x1809e9400 */

void Unwind_1809e9400(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x160);
  return;
}




/* Unwind@1809e9410 @ 0x1809e9410 */

void Unwind_1809e9410(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xc0);
  return;
}




/* Unwind@1809e9420 @ 0x1809e9420 */

void Unwind_1809e9420(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xd0);
  return;
}




/* Unwind@1809e9430 @ 0x1809e9430 */

void Unwind_1809e9430(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xd8);
  return;
}




/* Unwind@1809e9440 @ 0x1809e9440 */

void Unwind_1809e9440(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x1e0);
  return;
}




/* Unwind@1809e9450 @ 0x1809e9450 */

void Unwind_1809e9450(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xe8);
  return;
}




/* Unwind@1809e9460 @ 0x1809e9460 */

void Unwind_1809e9460(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xa0);
  return;
}




/* Unwind@1809e9470 @ 0x1809e9470 */

void Unwind_1809e9470(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xa0);
  return;
}




/* Unwind@1809e9480 @ 0x1809e9480 */

void Unwind_1809e9480(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xf8);
  return;
}




/* Unwind@1809e9490 @ 0x1809e9490 */

void Unwind_1809e9490(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x160);
  return;
}




/* Unwind@1809e94a0 @ 0x1809e94a0 */

void Unwind_1809e94a0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x160);
  return;
}




/* Unwind@1809e94b0 @ 0x1809e94b0 */

void Unwind_1809e94b0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xc0);
  return;
}




/* Unwind@1809e94c0 @ 0x1809e94c0 */

void Unwind_1809e94c0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 200);
  return;
}




/* Unwind@1809e94d0 @ 0x1809e94d0 */

void Unwind_1809e94d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}




/* Unwind@1809e9500 @ 0x1809e9500 */

void Unwind_1809e9500(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e9510 @ 0x1809e9510 */

void Unwind_1809e9510(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e9520 @ 0x1809e9520 */

void Unwind_1809e9520(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809e9530 @ 0x1809e9530 */

void Unwind_1809e9530(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x48);
  return;
}




/* Unwind@1809e9540 @ 0x1809e9540 */

void Unwind_1809e9540(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x18);
  return;
}




/* Unwind@1809e9550 @ 0x1809e9550 */

void Unwind_1809e9550(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x18);
  return;
}




/* Unwind@1809e9560 @ 0x1809e9560 */

void Unwind_1809e9560(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809e9590 @ 0x1809e9590 */

void Unwind_1809e9590(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809e95c0 @ 0x1809e95c0 */

void Unwind_1809e95c0(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x70);
  return;
}




/* Unwind@1809e95d0 @ 0x1809e95d0 */

void Unwind_1809e95d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x78);
  return;
}




/* Unwind@1809e95e0 @ 0x1809e95e0 */

void Unwind_1809e95e0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x80);
  return;
}




/* Unwind@1809e95f0 @ 0x1809e95f0 */

void Unwind_1809e95f0(void)

{
  mutex_destroy(&DAT_180da0610);
  return;
}




/* Unwind@1809e9600 @ 0x1809e9600 */

void Unwind_1809e9600(void)

{
  FUN_18004c4b0(&DAT_180da0610);
  return;
}




/* Unwind@1809e9610 @ 0x1809e9610 */

void Unwind_1809e9610(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x148);
  return;
}




/* Unwind@1809e9620 @ 0x1809e9620 */

void Unwind_1809e9620(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x1d8);
  return;
}




/* Unwind@1809e9630 @ 0x1809e9630 */

void Unwind_1809e9630(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x230);
  return;
}




/* Unwind@1809e9640 @ 0x1809e9640 */

void Unwind_1809e9640(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x1a0);
  return;
}




/* Unwind@1809e9650 @ 0x1809e9650 */

void Unwind_1809e9650(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x160);
  return;
}




/* Unwind@1809e9660 @ 0x1809e9660 */

void Unwind_1809e9660(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x120);
  return;
}




/* Unwind@1809e9670 @ 0x1809e9670 */

void Unwind_1809e9670(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xa0);
  return;
}




/* Unwind@1809e9680 @ 0x1809e9680 */

void Unwind_1809e9680(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x230);
  return;
}




/* Unwind@1809e9690 @ 0x1809e9690 */

void Unwind_1809e9690(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x1a0);
  return;
}




/* Unwind@1809e96a0 @ 0x1809e96a0 */

void Unwind_1809e96a0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x1a0);
  return;
}




/* Unwind@1809e96b0 @ 0x1809e96b0 */

void Unwind_1809e96b0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x160);
  return;
}




/* Unwind@1809e96c0 @ 0x1809e96c0 */

void Unwind_1809e96c0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x120);
  return;
}




/* Unwind@1809e96d0 @ 0x1809e96d0 */

void Unwind_1809e96d0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x120);
  return;
}




/* Unwind@1809e96e0 @ 0x1809e96e0 */

void Unwind_1809e96e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x68);
  return;
}




/* Unwind@1809e96f0 @ 0x1809e96f0 */

void Unwind_1809e96f0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x110);
  return;
}




/* Unwind@1809e9700 @ 0x1809e9700 */

void Unwind_1809e9700(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x48);
  return;
}




/* Unwind@1809e9710 @ 0x1809e9710 */

void Unwind_1809e9710(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x68);
  return;
}




/* Unwind@1809e9720 @ 0x1809e9720 */

void Unwind_1809e9720(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x68);
  return;
}




/* Unwind@1809e9730 @ 0x1809e9730 */

void Unwind_1809e9730(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x110);
  return;
}




/* Unwind@1809e9740 @ 0x1809e9740 */

void Unwind_1809e9740(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x170);
  return;
}




/* Unwind@1809e9750 @ 0x1809e9750 */

void Unwind_1809e9750(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x30) + 0x20);
  return;
}




/* Unwind@1809e9760 @ 0x1809e9760 */

void Unwind_1809e9760(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x30) + 0x48);
  return;
}




/* Unwind@1809e9770 @ 0x1809e9770 */

void Unwind_1809e9770(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x118);
  return;
}




/* Unwind@1809e9780 @ 0x1809e9780 */

void Unwind_1809e9780(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x110);
  return;
}




/* Unwind@1809e9790 @ 0x1809e9790 */

void Unwind_1809e9790(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0x60);
  return;
}




/* Unwind@1809e97a0 @ 0x1809e97a0 */

void Unwind_1809e97a0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809e97b0 @ 0x1809e97b0 */

void Unwind_1809e97b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0x20);
  return;
}




/* Unwind@1809e97c0 @ 0x1809e97c0 */

void Unwind_1809e97c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x88);
  return;
}




/* Unwind@1809e97d0 @ 0x1809e97d0 */

void Unwind_1809e97d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0x28);
  return;
}




/* Unwind@1809e97e0 @ 0x1809e97e0 */

void Unwind_1809e97e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1a8);
  return;
}




/* Unwind@1809e97f0 @ 0x1809e97f0 */

void Unwind_1809e97f0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x80);
  return;
}




/* Unwind@1809e9800 @ 0x1809e9800 */

void Unwind_1809e9800(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1b0);
  return;
}




/* Unwind@1809e9810 @ 0x1809e9810 */

void Unwind_1809e9810(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x20);
  return;
}




/* Unwind@1809e9820 @ 0x1809e9820 */

void Unwind_1809e9820(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x1b8));
  return;
}




/* Unwind@1809e9830 @ 0x1809e9830 */

void Unwind_1809e9830(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xa0);
  return;
}




/* Unwind@1809e9840 @ 0x1809e9840 */

void Unwind_1809e9840(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xa8);
  return;
}




/* Unwind@1809e9850 @ 0x1809e9850 */

void Unwind_1809e9850(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xd8);
  return;
}




/* Unwind@1809e9860 @ 0x1809e9860 */

void Unwind_1809e9860(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x1b8));
  return;
}




/* Unwind@1809e9870 @ 0x1809e9870 */

void Unwind_1809e9870(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x48);
  return;
}




/* Unwind@1809e9880 @ 0x1809e9880 */

void Unwind_1809e9880(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x1b8) + 0x20);
  return;
}




/* Unwind@1809e9890 @ 0x1809e9890 */

void Unwind_1809e9890(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x1b8) + 0x28);
  return;
}




/* Unwind@1809e98a0 @ 0x1809e98a0 */

void Unwind_1809e98a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x1b8) + 0x58);
  return;
}




/* Unwind@1809e98b0 @ 0x1809e98b0 */

void Unwind_1809e98b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x1a0));
  return;
}




/* Unwind@1809e98c0 @ 0x1809e98c0 */

void Unwind_1809e98c0(undefined8 param_1,longlong param_2)

{
  array_destructor_invoke(param_2 + 0xc0);
  return;
}




/* Unwind@1809e98d0 @ 0x1809e98d0 */

void Unwind_1809e98d0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xc0),8,0x10,refcounted_release);
  return;
}




/* Unwind@1809e9900 @ 0x1809e9900 */

void Unwind_1809e9900(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xc0),8,0x10,refcounted_release);
  return;
}




/* Unwind@1809e9930 @ 0x1809e9930 */

void Unwind_1809e9930(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),8,0x10,refcounted_release);
  return;
}




/* Unwind@1809e9960 @ 0x1809e9960 */

void Unwind_1809e9960(void)

{
  _Init_thread_abort(&DAT_180e58080);
  return;
}




/* Unwind@1809e9970 @ 0x1809e9970 */

void Unwind_1809e9970(void)

{
  string_base_set_vtable(&DAT_180e58088);
  return;
}




/* Unwind@1809e9980 @ 0x1809e9980 */

void Unwind_1809e9980(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809e9990 @ 0x1809e9990 */

void Unwind_1809e9990(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809e99a0 @ 0x1809e99a0 */

void Unwind_1809e99a0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x60);
  return;
}




/* Unwind@1809e99b0 @ 0x1809e99b0 */

void Unwind_1809e99b0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x60);
  return;
}




/* Unwind@1809e99c0 @ 0x1809e99c0 */

void Unwind_1809e99c0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0xc0);
  return;
}




/* Unwind@1809e99d0 @ 0x1809e99d0 */

void Unwind_1809e99d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x110));
  return;
}




/* Unwind@1809e99e0 @ 0x1809e99e0 */

void Unwind_1809e99e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x110) + 0x20);
  return;
}




/* Unwind@1809e99f0 @ 0x1809e99f0 */

void Unwind_1809e99f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x110) + 0x48);
  return;
}




/* Unwind@1809e9a00 @ 0x1809e9a00 */

void Unwind_1809e9a00(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809e9a10 @ 0x1809e9a10 */

void Unwind_1809e9a10(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809e9a20 @ 0x1809e9a20 */

void Unwind_1809e9a20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    var_string_pair_destroy(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809e9a50 @ 0x1809e9a50 */

void Unwind_1809e9a50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x88));
  }
  return;
}




/* Unwind@1809e9a80 @ 0x1809e9a80 */

void Unwind_1809e9a80(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@1809e9a90 @ 0x1809e9a90 */

void Unwind_1809e9a90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@1809e9aa0 @ 0x1809e9aa0 */

void Unwind_1809e9aa0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e9ab0 @ 0x1809e9ab0 */

void Unwind_1809e9ab0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809e9ac0 @ 0x1809e9ac0 */

void Unwind_1809e9ac0(undefined8 param_1,longlong param_2)

{
  string_registry_destroy(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@1809e9ad0 @ 0x1809e9ad0 */

void Unwind_1809e9ad0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Unwind@1809e9ae0 @ 0x1809e9ae0 */

void Unwind_1809e9ae0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809e9ae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            (*(basic_streambuf<char,std::char_traits<char>_> **)(param_2 + 0x40));
  return;
}




/* Unwind@1809e9af0 @ 0x1809e9af0 */

void Unwind_1809e9af0(undefined8 param_1,longlong param_2)

{
  locale_facet_holder_destroy(param_2 + 0x28);
  return;
}




/* Unwind@1809e9b00 @ 0x1809e9b00 */

void Unwind_1809e9b00(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x60);
  return;
}




/* Unwind@1809e9b10 @ 0x1809e9b10 */

void Unwind_1809e9b10(undefined8 param_1,longlong param_2)

{
  exception_dtor(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809e9b20 @ 0x1809e9b20 */

void Unwind_1809e9b20(undefined8 param_1,longlong param_2)

{
  exception_dtor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e9b30 @ 0x1809e9b30 */

void Unwind_1809e9b30(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809e9b37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Lockit::~_Lockit((_Lockit *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e9b40 @ 0x1809e9b40 */

void Unwind_1809e9b40(undefined8 param_1,longlong param_2)

{
  locale_facet_release(param_2 + 0x70);
  return;
}




/* Unwind@1809e9b50 @ 0x1809e9b50 */

void Unwind_1809e9b50(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809e9b62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x40) + -0x98))
  ;
  return;
}




/* Unwind@1809e9b70 @ 0x1809e9b70 */

void Unwind_1809e9b70(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(*(longlong *)(param_2 + 0x40) + -0xa0);
  return;
}




/* Catch@1809e9b90 @ 0x1809e9b90 */

undefined * Catch_1809e9b90(undefined8 param_1,longlong param_2)

{
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(**(longlong **)(param_2 + 0x70) + 4) +
             (longlong)*(longlong **)(param_2 + 0x70)),4,true);
  return &DAT_1800ab397;
}




/* Unwind@1809e9bd0 @ 0x1809e9bd0 */

void Unwind_1809e9bd0(undefined8 param_1,longlong param_2)

{
  ostream_sentry_dtor(param_2 + 0x38);
  return;
}




/* Unwind@1809e9be0 @ 0x1809e9be0 */

void Unwind_1809e9be0(undefined8 param_1,longlong param_2)

{
  ostream_sentry_unlock(param_2 + 0x38);
  return;
}




/* Unwind@1809e9bf0 @ 0x1809e9bf0 */

void Unwind_1809e9bf0(undefined8 param_1,longlong param_2)

{
  ostream_sentry_unlock(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Catch@1809e9c00 @ 0x1809e9c00 */

undefined * Catch_1809e9c00(undefined8 param_1,longlong param_2)

{
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(**(longlong **)(param_2 + 0x70) + 4) +
             (longlong)*(longlong **)(param_2 + 0x70)),4,true);
  return &DAT_1800ab6ae;
}




/* Unwind@1809e9c40 @ 0x1809e9c40 */

void Unwind_1809e9c40(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1a0);
  return;
}




/* Unwind@1809e9c50 @ 0x1809e9c50 */

void Unwind_1809e9c50(undefined8 param_1,longlong param_2)

{
  basic_ofstream_destructor(param_2 + 0x80);
  return;
}




/* Unwind@1809e9c60 @ 0x1809e9c60 */

void Unwind_1809e9c60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(param_2 + 0x128));
  }
  return;
}




/* Unwind@1809e9ca0 @ 0x1809e9ca0 */

void Unwind_1809e9ca0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809e9cab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(param_2 + 0x90));
  return;
}




/* Unwind@1809e9cc0 @ 0x1809e9cc0 */

void Unwind_1809e9cc0(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(param_2 + 0x88);
  return;
}




/* Unwind@1809e9cd0 @ 0x1809e9cd0 */

void Unwind_1809e9cd0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x48);
  return;
}




/* Unwind@1809e9ce0 @ 0x1809e9ce0 */

void Unwind_1809e9ce0(undefined8 param_1,longlong param_2)

{
  gpu_device_d3d11_destroy_members(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809e9cf0 @ 0x1809e9cf0 */

void Unwind_1809e9cf0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x121c0);
  return;
}




/* Unwind@1809e9d10 @ 0x1809e9d10 */

void Unwind_1809e9d10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x121e0);
  return;
}




/* Unwind@1809e9d30 @ 0x1809e9d30 */

void Unwind_1809e9d30(undefined8 param_1,longlong param_2)

{
  gpu_device_d3d11_destroy_members(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e9d40 @ 0x1809e9d40 */

void Unwind_1809e9d40(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x121c0);
  return;
}




/* Unwind@1809e9d60 @ 0x1809e9d60 */

void Unwind_1809e9d60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x121e0);
  return;
}




/* Unwind@1809e9d80 @ 0x1809e9d80 */

void Unwind_1809e9d80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1c70);
  return;
}




/* Unwind@1809e9da0 @ 0x1809e9da0 */

void Unwind_1809e9da0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1c78);
  return;
}




/* Unwind@1809e9dc0 @ 0x1809e9dc0 */

void Unwind_1809e9dc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1c80);
  return;
}




/* Unwind@1809e9de0 @ 0x1809e9de0 */

void Unwind_1809e9de0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1c88);
  return;
}




/* Unwind@1809e9e00 @ 0x1809e9e00 */

void Unwind_1809e9e00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1c90);
  return;
}




/* Unwind@1809e9e20 @ 0x1809e9e20 */

void Unwind_1809e9e20(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1c98);
  return;
}




/* Unwind@1809e9e40 @ 0x1809e9e40 */

void Unwind_1809e9e40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1ca0);
  return;
}




/* Unwind@1809e9e60 @ 0x1809e9e60 */

void Unwind_1809e9e60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1ca8);
  return;
}




/* Unwind@1809e9e80 @ 0x1809e9e80 */

void Unwind_1809e9e80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1cb0);
  return;
}




/* Unwind@1809e9ea0 @ 0x1809e9ea0 */

void Unwind_1809e9ea0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1cb8);
  return;
}




/* Unwind@1809e9ec0 @ 0x1809e9ec0 */

void Unwind_1809e9ec0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1cc0);
  return;
}




/* Unwind@1809e9ee0 @ 0x1809e9ee0 */

void Unwind_1809e9ee0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1cc8);
  return;
}




/* Unwind@1809e9f00 @ 0x1809e9f00 */

void Unwind_1809e9f00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1cd0);
  return;
}




/* Unwind@1809e9f20 @ 0x1809e9f20 */

void Unwind_1809e9f20(undefined8 param_1,longlong param_2)

{
  clear_adapter_desc_list(*(longlong *)(param_2 + 0x40) + 0x1d20);
  return;
}




/* Unwind@1809e9f40 @ 0x1809e9f40 */

void Unwind_1809e9f40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1d50);
  return;
}




/* Unwind@1809e9f60 @ 0x1809e9f60 */

void Unwind_1809e9f60(undefined8 param_1,longlong param_2)

{
  clear_adapter_desc_vector(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809e9f70 @ 0x1809e9f70 */

void Unwind_1809e9f70(undefined8 param_1,longlong param_2)

{
  clear_adapter_desc_vector(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809e9f80 @ 0x1809e9f80 */

void Unwind_1809e9f80(undefined8 param_1,longlong param_2)

{
  string_base_reset_vtable(param_2 + 0x80);
  return;
}




/* Unwind@1809e9f90 @ 0x1809e9f90 */

void Unwind_1809e9f90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x38) + 0x10);
  return;
}




/* Unwind@1809e9fa0 @ 0x1809e9fa0 */

void Unwind_1809e9fa0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x90);
  return;
}




/* Unwind@1809e9fb0 @ 0x1809e9fb0 */

void Unwind_1809e9fb0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x100);
  return;
}




/* Unwind@1809e9fc0 @ 0x1809e9fc0 */

void Unwind_1809e9fc0(undefined8 param_1,longlong param_2)

{
  FUN_1802dd740(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809e9fd0 @ 0x1809e9fd0 */

void Unwind_1809e9fd0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x128) + 0x70);
  return;
}




/* Unwind@1809e9fe0 @ 0x1809e9fe0 */

void Unwind_1809e9fe0(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x130));
  return;
}




/* Unwind@1809e9ff0 @ 0x1809e9ff0 */

void Unwind_1809e9ff0(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x130));
  return;
}




/* Unwind@1809ea000 @ 0x1809ea000 */

void Unwind_1809ea000(undefined8 param_1,uint *param_2)

{
  if ((*param_2 & 1) != 0) {
    *param_2 = *param_2 & 0xfffffffe;
    array_delete_all_thunk(*(undefined8 *)(param_2 + 10));
  }
  return;
}




/* Unwind@1809ea030 @ 0x1809ea030 */

void Unwind_1809ea030(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809ea040 @ 0x1809ea040 */

void Unwind_1809ea040(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809ea050 @ 0x1809ea050 */

void Unwind_1809ea050(undefined8 param_1,longlong param_2)

{
  FUN_1802dd740(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809ea060 @ 0x1809ea060 */

void Unwind_1809ea060(undefined8 param_1,longlong param_2)

{
  FUN_1802df060(*(longlong *)(param_2 + 0x90) + 0x7f40);
  return;
}




/* Unwind@1809ea080 @ 0x1809ea080 */

void Unwind_1809ea080(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 0x8268);
  return;
}




/* Unwind@1809ea0a0 @ 0x1809ea0a0 */

void Unwind_1809ea0a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809ea0b0 @ 0x1809ea0b0 */

void Unwind_1809ea0b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809ea0c0 @ 0x1809ea0c0 */

void Unwind_1809ea0c0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809ea0d0 @ 0x1809ea0d0 */

void Unwind_1809ea0d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809ea0e0 @ 0x1809ea0e0 */

void Unwind_1809ea0e0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@1809ea0f0 @ 0x1809ea0f0 */

void Unwind_1809ea0f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xd8) + 0x28);
  return;
}




/* Unwind@1809ea100 @ 0x1809ea100 */

void Unwind_1809ea100(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0xd0);
  return;
}




/* Unwind@1809ea110 @ 0x1809ea110 */

void Unwind_1809ea110(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809ea120 @ 0x1809ea120 */

void Unwind_1809ea120(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x28);
  return;
}




/* Unwind@1809ea130 @ 0x1809ea130 */

void Unwind_1809ea130(undefined8 param_1,longlong param_2)

{
  shader_macros_cleanup(param_2 + 0x148);
  return;
}




/* Unwind@1809ea140 @ 0x1809ea140 */

void Unwind_1809ea140(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x6a0);
  return;
}




/* Unwind@1809ea150 @ 0x1809ea150 */

void Unwind_1809ea150(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xe0);
  return;
}




/* Unwind@1809ea160 @ 0x1809ea160 */

void Unwind_1809ea160(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x6a0);
  return;
}




/* Unwind@1809ea170 @ 0x1809ea170 */

void Unwind_1809ea170(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0xe0);
  return;
}




/* Unwind@1809ea180 @ 0x1809ea180 */

void Unwind_1809ea180(undefined8 param_1,longlong param_2)

{
  clear_shader_macro_vector(param_2 + 0x148);
  return;
}




/* Unwind@1809ea190 @ 0x1809ea190 */

void Unwind_1809ea190(undefined8 param_1,longlong param_2)

{
  clear_shader_macro_vector(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809ea1a0 @ 0x1809ea1a0 */

void Unwind_1809ea1a0(undefined8 param_1,longlong param_2)

{
  shader_macros_cleanup(param_2 + 0x1b8);
  return;
}




/* Unwind@1809ea1b0 @ 0x1809ea1b0 */

void Unwind_1809ea1b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x6f0);
  return;
}




/* Unwind@1809ea1c0 @ 0x1809ea1c0 */

void Unwind_1809ea1c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x218);
  return;
}



