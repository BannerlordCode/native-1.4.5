/* Module 154: address range 0x180a11bb0 .. 0x180a13310 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a11bb0 @ 0x180a11bb0 */

void Unwind_180a11bb0(undefined8 param_1,longlong param_2)

{
  FUN_180408f40(param_2 + 0x120);
  return;
}




/* Unwind@180a11bc0 @ 0x180a11bc0 */

void Unwind_180a11bc0(undefined8 param_1,longlong param_2)

{
  FUN_1802775c0(param_2 + 0xd0);
  return;
}




/* Unwind@180a11bd0 @ 0x180a11bd0 */

void Unwind_180a11bd0(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x128);
  return;
}




/* Unwind@180a11be0 @ 0x180a11be0 */

void Unwind_180a11be0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xf0);
  return;
}




/* Unwind@180a11bf0 @ 0x180a11bf0 */

void Unwind_180a11bf0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x98),8,2,refcounted_release);
  return;
}




/* Unwind@180a11c20 @ 0x180a11c20 */

void Unwind_180a11c20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 800);
  return;
}




/* Unwind@180a11c30 @ 0x180a11c30 */

void Unwind_180a11c30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2e0);
  return;
}




/* Unwind@180a11c40 @ 0x180a11c40 */

void Unwind_180a11c40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x300);
  return;
}




/* Unwind@180a11c50 @ 0x180a11c50 */

void Unwind_180a11c50(undefined8 param_1,longlong param_2)

{
  FUN_180408f40(param_2 + 0x390);
  return;
}




/* Unwind@180a11c60 @ 0x180a11c60 */

void Unwind_180a11c60(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x470);
  return;
}




/* Unwind@180a11c70 @ 0x180a11c70 */

void Unwind_180a11c70(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x398);
  return;
}




/* Unwind@180a11c80 @ 0x180a11c80 */

void Unwind_180a11c80(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0xf0);
  return;
}




/* Unwind@180a11c90 @ 0x180a11c90 */

void Unwind_180a11c90(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(param_2 + 0xd0);
  return;
}




/* Unwind@180a11ca0 @ 0x180a11ca0 */

void Unwind_180a11ca0(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0xf0);
  return;
}




/* Unwind@180a11cb0 @ 0x180a11cb0 */

void Unwind_180a11cb0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0xf0);
  return;
}




/* Unwind@180a11cc0 @ 0x180a11cc0 */

void Unwind_180a11cc0(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(param_2 + 0xd0);
  return;
}




/* Unwind@180a11cd0 @ 0x180a11cd0 */

void Unwind_180a11cd0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x140);
  return;
}




/* Unwind@180a11ce0 @ 0x180a11ce0 */

void Unwind_180a11ce0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x140);
  return;
}




/* Unwind@180a11cf0 @ 0x180a11cf0 */

void Unwind_180a11cf0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x2c8));
  return;
}




/* Unwind@180a11d00 @ 0x180a11d00 */

void Unwind_180a11d00(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x2c8));
  return;
}




/* Unwind@180a11d10 @ 0x180a11d10 */

void Unwind_180a11d10(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(param_2 + 0x38);
  return;
}




/* Unwind@180a11d20 @ 0x180a11d20 */

void Unwind_180a11d20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x40);
  return;
}




/* Unwind@180a11d30 @ 0x180a11d30 */

void Unwind_180a11d30(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x30) + 0x20);
  return;
}




/* Unwind@180a11d40 @ 0x180a11d40 */

void Unwind_180a11d40(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0xa0) + 0xf8);
  return;
}




/* Unwind@180a11d60 @ 0x180a11d60 */

void Unwind_180a11d60(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a11d70 @ 0x180a11d70 */

void Unwind_180a11d70(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a11d80 @ 0x180a11d80 */

void Unwind_180a11d80(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x90) + 0x20);
  return;
}




/* Unwind@180a11d90 @ 0x180a11d90 */

void Unwind_180a11d90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x28) + 8);
  return;
}




/* Unwind@180a11da0 @ 0x180a11da0 */

void Unwind_180a11da0(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x60) + 0xf8);
  return;
}




/* Unwind@180a11dc0 @ 0x180a11dc0 */

void Unwind_180a11dc0(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a11dd0 @ 0x180a11dd0 */

void Unwind_180a11dd0(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a11de0 @ 0x180a11de0 */

void Unwind_180a11de0(undefined8 param_1,longlong param_2)

{
  resource_handle_release(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a11df0 @ 0x180a11df0 */

void Unwind_180a11df0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* Unwind@180a11e00 @ 0x180a11e00 */

void Unwind_180a11e00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0xf8);
  return;
}




/* Unwind@180a11e20 @ 0x180a11e20 */

void Unwind_180a11e20(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x100);
  return;
}




/* Unwind@180a11e40 @ 0x180a11e40 */

void Unwind_180a11e40(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x170);
  return;
}




/* Unwind@180a11e50 @ 0x180a11e50 */

void Unwind_180a11e50(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x448);
  return;
}




/* Unwind@180a11e60 @ 0x180a11e60 */

void Unwind_180a11e60(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x250);
  return;
}




/* Unwind@180a11e70 @ 0x180a11e70 */

void Unwind_180a11e70(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x448);
  return;
}




/* Unwind@180a11e80 @ 0x180a11e80 */

void Unwind_180a11e80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x68) & 1) != 0) {
    *(uint *)(param_2 + 0x68) = *(uint *)(param_2 + 0x68) & 0xfffffffe;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a11eb0 @ 0x180a11eb0 */

void Unwind_180a11eb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x68) & 2) != 0) {
    *(uint *)(param_2 + 0x68) = *(uint *)(param_2 + 0x68) & 0xfffffffd;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a11ee0 @ 0x180a11ee0 */

void Unwind_180a11ee0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0xe8);
  }
  return;
}




/* Unwind@180a11f10 @ 0x180a11f10 */

void Unwind_180a11f10(undefined8 param_1,longlong param_2)

{
  thunk_FUN_1801f0af0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a11f20 @ 0x180a11f20 */

void Unwind_180a11f20(undefined8 param_1,longlong param_2)

{
  FUN_18055bc20(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a11f30 @ 0x180a11f30 */

void Unwind_180a11f30(undefined8 param_1,longlong param_2)

{
  FUN_18055ebb0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a11f40 @ 0x180a11f40 */

void Unwind_180a11f40(undefined8 param_1,longlong param_2)

{
  FUN_180410160(param_2 + 0x70);
  return;
}




/* Unwind@180a11f50 @ 0x180a11f50 */

void Unwind_180a11f50(undefined8 param_1,longlong param_2)

{
  FUN_1804102c0(param_2 + 0x70);
  return;
}




/* Unwind@180a11f60 @ 0x180a11f60 */

void Unwind_180a11f60(undefined8 param_1,longlong param_2)

{
  FUN_1804102c0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a11f70 @ 0x180a11f70 */

void Unwind_180a11f70(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 8),0x20,0x20,free_if_nonnull);
  return;
}




/* Unwind@180a11fa0 @ 0x180a11fa0 */

void Unwind_180a11fa0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x50) + 0x408);
  return;
}




/* Unwind@180a11fc0 @ 0x180a11fc0 */

void Unwind_180a11fc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x438);
  return;
}




/* Unwind@180a11fe0 @ 0x180a11fe0 */

void Unwind_180a11fe0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x458);
  return;
}




/* Unwind@180a12000 @ 0x180a12000 */

void Unwind_180a12000(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x478);
  return;
}




/* Unwind@180a12020 @ 0x180a12020 */

void Unwind_180a12020(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x498);
  return;
}




/* Unwind@180a12040 @ 0x180a12040 */

void Unwind_180a12040(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x4b8);
  return;
}




/* Unwind@180a12060 @ 0x180a12060 */

void Unwind_180a12060(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x4d8);
  return;
}




/* Unwind@180a12080 @ 0x180a12080 */

void Unwind_180a12080(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x4f8);
  return;
}




/* Unwind@180a120a0 @ 0x180a120a0 */

void Unwind_180a120a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x518);
  return;
}




/* Unwind@180a120c0 @ 0x180a120c0 */

void Unwind_180a120c0(undefined8 param_1,longlong param_2)

{
  FUN_180410bd0(*(longlong *)(param_2 + 0x50) + 0x538);
  return;
}




/* Unwind@180a120e0 @ 0x180a120e0 */

void Unwind_180a120e0(undefined8 param_1,longlong param_2)

{
  FUN_1800833e0(*(longlong *)(param_2 + 0x50) + 0x588);
  return;
}




/* Unwind@180a12100 @ 0x180a12100 */

void Unwind_180a12100(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x5a8);
  return;
}




/* Unwind@180a12120 @ 0x180a12120 */

void Unwind_180a12120(undefined8 param_1,longlong param_2)

{
  FUN_18041c2c0(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a12130 @ 0x180a12130 */

void Unwind_180a12130(undefined8 param_1,longlong param_2)

{
  vector_ptr_destroy_32byte(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a12140 @ 0x180a12140 */

void Unwind_180a12140(undefined8 param_1,longlong param_2)

{
  FUN_18041c2c0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a12150 @ 0x180a12150 */

void Unwind_180a12150(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0xf8);
  return;
}




/* Unwind@180a12170 @ 0x180a12170 */

void Unwind_180a12170(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 8),0x20,0x20,free_if_nonnull);
  return;
}




/* Unwind@180a121a0 @ 0x180a121a0 */

void Unwind_180a121a0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x408);
  return;
}




/* Unwind@180a121c0 @ 0x180a121c0 */

void Unwind_180a121c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x438);
  return;
}




/* Unwind@180a121e0 @ 0x180a121e0 */

void Unwind_180a121e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x458);
  return;
}




/* Unwind@180a12200 @ 0x180a12200 */

void Unwind_180a12200(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x478);
  return;
}




/* Unwind@180a12220 @ 0x180a12220 */

void Unwind_180a12220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x498);
  return;
}




/* Unwind@180a12240 @ 0x180a12240 */

void Unwind_180a12240(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x4b8);
  return;
}




/* Unwind@180a12260 @ 0x180a12260 */

void Unwind_180a12260(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x4d8);
  return;
}




/* Unwind@180a12280 @ 0x180a12280 */

void Unwind_180a12280(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x4f8);
  return;
}




/* Unwind@180a122a0 @ 0x180a122a0 */

void Unwind_180a122a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x518);
  return;
}




/* Unwind@180a122c0 @ 0x180a122c0 */

void Unwind_180a122c0(undefined8 param_1,longlong param_2)

{
  FUN_180410bd0(*(longlong *)(param_2 + 0x40) + 0x538);
  return;
}




/* Unwind@180a122e0 @ 0x180a122e0 */

void Unwind_180a122e0(undefined8 param_1,longlong param_2)

{
  FUN_1800833e0(*(longlong *)(param_2 + 0x40) + 0x588);
  return;
}




/* Unwind@180a12300 @ 0x180a12300 */

void Unwind_180a12300(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x5a8);
  return;
}




/* Unwind@180a12320 @ 0x180a12320 */

void Unwind_180a12320(undefined8 param_1,longlong param_2)

{
  vector_ptr_destroy_32byte(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a12330 @ 0x180a12330 */

void Unwind_180a12330(undefined8 param_1,longlong param_2)

{
  FUN_18041c2c0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a12340 @ 0x180a12340 */

void Unwind_180a12340(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xd0) + 0xf8);
  return;
}




/* Unwind@180a12360 @ 0x180a12360 */

void Unwind_180a12360(undefined8 param_1,longlong param_2)

{
  FUN_18041d230(param_2 + 0x88);
  return;
}




/* Unwind@180a12370 @ 0x180a12370 */

void Unwind_180a12370(undefined8 param_1,longlong param_2)

{
  FUN_18041d210(param_2 + 0x20);
  return;
}




/* Unwind@180a12380 @ 0x180a12380 */

void Unwind_180a12380(undefined8 param_1,longlong param_2)

{
  FUN_180415c00(param_2 + 0x30);
  return;
}




/* Unwind@180a12390 @ 0x180a12390 */

void Unwind_180a12390(undefined8 param_1,longlong param_2)

{
  FUN_180415c20(param_2 + 0x30);
  return;
}




/* Unwind@180a123a0 @ 0x180a123a0 */

void Unwind_180a123a0(undefined8 param_1,longlong param_2)

{
  FUN_180415c40(param_2 + 0x30);
  return;
}




/* Unwind@180a123b0 @ 0x180a123b0 */

void Unwind_180a123b0(undefined8 param_1,longlong param_2)

{
  FUN_18041c3e0(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@180a123c0 @ 0x180a123c0 */

void Unwind_180a123c0(undefined8 param_1,longlong param_2)

{
  string_pool_free_buffers(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@180a123d0 @ 0x180a123d0 */

void Unwind_180a123d0(undefined8 param_1,longlong param_2)

{
  FUN_18041c3e0(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a123e0 @ 0x180a123e0 */

void Unwind_180a123e0(undefined8 param_1,longlong param_2)

{
  FUN_180415c20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a123f0 @ 0x180a123f0 */

void Unwind_180a123f0(undefined8 param_1,longlong param_2)

{
  FUN_180415c40(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a12400 @ 0x180a12400 */

void Unwind_180a12400(undefined8 param_1,longlong param_2)

{
  FUN_18041c3e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a12410 @ 0x180a12410 */

void Unwind_180a12410(undefined8 param_1,longlong param_2)

{
  shared_ptr_reset(param_2 + 0x100);
  return;
}




/* Unwind@180a12420 @ 0x180a12420 */

void Unwind_180a12420(undefined8 param_1,longlong param_2)

{
  FUN_18017ab50(param_2 + 0x100);
  return;
}




/* Unwind@180a12430 @ 0x180a12430 */

void Unwind_180a12430(undefined8 param_1,longlong param_2)

{
  hash_table_destructor_no_release(param_2 + 0x100);
  return;
}




/* Unwind@180a12440 @ 0x180a12440 */

void Unwind_180a12440(undefined8 param_1,longlong param_2)

{
  FUN_18041ba70(param_2 + 0xa0);
  return;
}




/* Unwind@180a12450 @ 0x180a12450 */

void Unwind_180a12450(undefined8 param_1,longlong param_2)

{
  FUN_18041ba90(param_2 + 0xa0);
  return;
}




/* Unwind@180a12460 @ 0x180a12460 */

void Unwind_180a12460(undefined8 param_1,longlong param_2)

{
  FUN_18041bab0(param_2 + 0xa0);
  return;
}




/* Unwind@180a12470 @ 0x180a12470 */

void Unwind_180a12470(undefined8 param_1,longlong param_2)

{
  FUN_18041c590(*(undefined8 *)(param_2 + 0x220));
  return;
}




/* Unwind@180a12480 @ 0x180a12480 */

void Unwind_180a12480(undefined8 param_1,longlong param_2)

{
  string_pool_free_buffers(*(undefined8 *)(param_2 + 0x220));
  return;
}




/* Unwind@180a12490 @ 0x180a12490 */

void Unwind_180a12490(undefined8 param_1,longlong param_2)

{
  FUN_18041c590(*(undefined8 *)(param_2 + 0x210));
  return;
}




/* Unwind@180a124a0 @ 0x180a124a0 */

void Unwind_180a124a0(undefined8 param_1,longlong param_2)

{
  FUN_18041ba90(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a124b0 @ 0x180a124b0 */

void Unwind_180a124b0(undefined8 param_1,longlong param_2)

{
  FUN_18041bab0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a124c0 @ 0x180a124c0 */

void Unwind_180a124c0(undefined8 param_1,longlong param_2)

{
  FUN_18041c590(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a124d0 @ 0x180a124d0 */

void Unwind_180a124d0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x58) + 0x48);
  return;
}




/* Unwind@180a124e0 @ 0x180a124e0 */

void Unwind_180a124e0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* Unwind@180a124f0 @ 0x180a124f0 */

void Unwind_180a124f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1d8);
  return;
}




/* Unwind@180a12510 @ 0x180a12510 */

void Unwind_180a12510(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1e0);
  return;
}




/* Unwind@180a12530 @ 0x180a12530 */

void Unwind_180a12530(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1f0);
  return;
}




/* Unwind@180a12550 @ 0x180a12550 */

void Unwind_180a12550(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x50) + 0x740),8,3,refcounted_release)
  ;
  return;
}




/* Unwind@180a12590 @ 0x180a12590 */

void Unwind_180a12590(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x758);
  return;
}




/* Unwind@180a125b0 @ 0x180a125b0 */

void Unwind_180a125b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x760);
  return;
}




/* Unwind@180a125d0 @ 0x180a125d0 */

void Unwind_180a125d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x768);
  return;
}




/* Unwind@180a125f0 @ 0x180a125f0 */

void Unwind_180a125f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x770);
  return;
}




/* Unwind@180a12610 @ 0x180a12610 */

void Unwind_180a12610(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x780);
  return;
}




/* Unwind@180a12630 @ 0x180a12630 */

void Unwind_180a12630(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x788);
  return;
}




/* Unwind@180a12650 @ 0x180a12650 */

void Unwind_180a12650(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x790);
  return;
}




/* Unwind@180a12670 @ 0x180a12670 */

void Unwind_180a12670(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x798);
  return;
}




/* Unwind@180a12690 @ 0x180a12690 */

void Unwind_180a12690(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x7e8);
  return;
}




/* Unwind@180a126b0 @ 0x180a126b0 */

void Unwind_180a126b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1e0);
  return;
}




/* Unwind@180a126d0 @ 0x180a126d0 */

void Unwind_180a126d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1e8);
  return;
}




/* Unwind@180a126f0 @ 0x180a126f0 */

void Unwind_180a126f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1f0);
  return;
}




/* Unwind@180a12710 @ 0x180a12710 */

void Unwind_180a12710(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0x740),8,3,refcounted_release)
  ;
  return;
}




/* Unwind@180a12750 @ 0x180a12750 */

void Unwind_180a12750(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x758);
  return;
}




/* Unwind@180a12770 @ 0x180a12770 */

void Unwind_180a12770(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x760);
  return;
}




/* Unwind@180a12790 @ 0x180a12790 */

void Unwind_180a12790(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x768);
  return;
}




/* Unwind@180a127b0 @ 0x180a127b0 */

void Unwind_180a127b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x770);
  return;
}




/* Unwind@180a127d0 @ 0x180a127d0 */

void Unwind_180a127d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x780);
  return;
}




/* Unwind@180a127f0 @ 0x180a127f0 */

void Unwind_180a127f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x788);
  return;
}




/* Unwind@180a12810 @ 0x180a12810 */

void Unwind_180a12810(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x790);
  return;
}




/* Unwind@180a12830 @ 0x180a12830 */

void Unwind_180a12830(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x798);
  return;
}




/* Unwind@180a12850 @ 0x180a12850 */

void Unwind_180a12850(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x7e8);
  return;
}




/* Unwind@180a12870 @ 0x180a12870 */

void Unwind_180a12870(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a12880 @ 0x180a12880 */

void Unwind_180a12880(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x50) + 0x50);
  return;
}




/* Unwind@180a12890 @ 0x180a12890 */

void Unwind_180a12890(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0x78);
  return;
}




/* Unwind@180a128a0 @ 0x180a128a0 */

void Unwind_180a128a0(undefined8 param_1,longlong param_2)

{
  FUN_18019ddd0(*(longlong *)(param_2 + 0x50) + 0x98);
  return;
}




/* Unwind@180a128c0 @ 0x180a128c0 */

void Unwind_180a128c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 200);
  return;
}




/* Unwind@180a128e0 @ 0x180a128e0 */

void Unwind_180a128e0(undefined8 param_1,longlong param_2)

{
  FUN_18019de20(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a128f0 @ 0x180a128f0 */

void Unwind_180a128f0(undefined8 param_1,longlong param_2)

{
  FUN_18019ef70(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a12900 @ 0x180a12900 */

void Unwind_180a12900(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x40) + 0x50);
  return;
}




/* Unwind@180a12910 @ 0x180a12910 */

void Unwind_180a12910(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x78);
  return;
}




/* Unwind@180a12920 @ 0x180a12920 */

void Unwind_180a12920(undefined8 param_1,longlong param_2)

{
  FUN_18019ddd0(*(longlong *)(param_2 + 0x40) + 0x98);
  return;
}




/* Unwind@180a12940 @ 0x180a12940 */

void Unwind_180a12940(undefined8 param_1,longlong param_2)

{
  FUN_18019de20(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a12950 @ 0x180a12950 */

void Unwind_180a12950(undefined8 param_1,longlong param_2)

{
  FUN_18019ef70(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a12960 @ 0x180a12960 */

void Unwind_180a12960(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x88);
  return;
}




/* Unwind@180a12980 @ 0x180a12980 */

void Unwind_180a12980(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0xa8);
  return;
}




/* Unwind@180a129a0 @ 0x180a129a0 */

void Unwind_180a129a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 200);
  return;
}




/* Unwind@180a129c0 @ 0x180a129c0 */

void Unwind_180a129c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0xe8);
  return;
}




/* Unwind@180a129e0 @ 0x180a129e0 */

void Unwind_180a129e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x128);
  return;
}




/* Unwind@180a12a00 @ 0x180a12a00 */

void Unwind_180a12a00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x158);
  return;
}




/* Unwind@180a12a20 @ 0x180a12a20 */

void Unwind_180a12a20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x170);
  return;
}




/* Unwind@180a12a40 @ 0x180a12a40 */

void Unwind_180a12a40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 400);
  return;
}




/* Unwind@180a12a60 @ 0x180a12a60 */

void Unwind_180a12a60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x1d0);
  return;
}




/* Unwind@180a12a80 @ 0x180a12a80 */

void Unwind_180a12a80(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x1f0);
  return;
}




/* Unwind@180a12aa0 @ 0x180a12aa0 */

void Unwind_180a12aa0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x210);
  return;
}




/* Unwind@180a12ac0 @ 0x180a12ac0 */

void Unwind_180a12ac0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x278);
  return;
}




/* Unwind@180a12ae0 @ 0x180a12ae0 */

void Unwind_180a12ae0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(param_2 + 0x60);
  return;
}




/* Unwind@180a12af0 @ 0x180a12af0 */

void Unwind_180a12af0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0x118);
  return;
}




/* Unwind@180a12b00 @ 0x180a12b00 */

void Unwind_180a12b00(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(param_2 + 0x60);
  return;
}




/* Unwind@180a12b10 @ 0x180a12b10 */

void Unwind_180a12b10(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(param_2 + 0x60);
  return;
}




/* Unwind@180a12b20 @ 0x180a12b20 */

void Unwind_180a12b20(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(longlong *)(param_2 + 0x1d8) + 0x20);
  return;
}




/* Unwind@180a12b30 @ 0x180a12b30 */

void Unwind_180a12b30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x1d0));
  return;
}




/* Unwind@180a12b40 @ 0x180a12b40 */

void Unwind_180a12b40(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x1d8));
  return;
}




/* Unwind@180a12b50 @ 0x180a12b50 */

void Unwind_180a12b50(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0x98);
  return;
}




/* Unwind@180a12b60 @ 0x180a12b60 */

void Unwind_180a12b60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x90) + 0x28);
  return;
}




/* Unwind@180a12b70 @ 0x180a12b70 */

void Unwind_180a12b70(undefined8 param_1,longlong param_2)

{
  FUN_180425b60(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a12b80 @ 0x180a12b80 */

void Unwind_180a12b80(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0xd8) + 0x88);
  return;
}




/* Unwind@180a12ba0 @ 0x180a12ba0 */

void Unwind_180a12ba0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x50) + 0x48),8,2,refcounted_release);
  return;
}




/* Unwind@180a12bd0 @ 0x180a12bd0 */

void Unwind_180a12bd0(undefined8 param_1,longlong param_2)

{
  FUN_180424070(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a12be0 @ 0x180a12be0 */

void Unwind_180a12be0(undefined8 param_1,longlong param_2)

{
  FUN_1800833e0(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Unwind@180a12bf0 @ 0x180a12bf0 */

void Unwind_180a12bf0(undefined8 param_1,longlong param_2)

{
  FUN_1803bbc60(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* Unwind@180a12c00 @ 0x180a12c00 */

void Unwind_180a12c00(undefined8 param_1,longlong param_2)

{
  FUN_180425b10(*(longlong *)(param_2 + 0x40) + 0x98);
  return;
}




/* Unwind@180a12c20 @ 0x180a12c20 */

void Unwind_180a12c20(undefined8 param_1,longlong param_2)

{
  FUN_1804250a0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a12c30 @ 0x180a12c30 */

void Unwind_180a12c30(undefined8 param_1,longlong param_2)

{
  FUN_1804250a0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a12c40 @ 0x180a12c40 */

void Unwind_180a12c40(undefined8 param_1,longlong param_2)

{
  FUN_180425af0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a12c50 @ 0x180a12c50 */

void Unwind_180a12c50(undefined8 param_1,longlong param_2)

{
  FUN_180425b10(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@180a12c60 @ 0x180a12c60 */

void Unwind_180a12c60(undefined8 param_1,longlong param_2)

{
  FUN_180425a30(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a12c70 @ 0x180a12c70 */

void Unwind_180a12c70(undefined8 param_1,longlong param_2)

{
  FUN_180425b60(*(undefined8 *)(param_2 + 0x138));
  return;
}




/* Unwind@180a12c80 @ 0x180a12c80 */

void Unwind_180a12c80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x138) + 0x88);
  return;
}




/* Unwind@180a12ca0 @ 0x180a12ca0 */

void Unwind_180a12ca0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x138) + 0xb8);
  return;
}




/* Unwind@180a12cc0 @ 0x180a12cc0 */

void Unwind_180a12cc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x138) + 0xc0);
  return;
}




/* Unwind@180a12ce0 @ 0x180a12ce0 */

void Unwind_180a12ce0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x138) + 200);
  return;
}




/* Unwind@180a12d00 @ 0x180a12d00 */

void Unwind_180a12d00(undefined8 param_1,longlong param_2)

{
  FUN_180425b10(param_2 + 0x28);
  return;
}




/* Unwind@180a12d10 @ 0x180a12d10 */

void Unwind_180a12d10(undefined8 param_1,longlong param_2)

{
  FUN_180425b60(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a12d20 @ 0x180a12d20 */

void Unwind_180a12d20(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x90) + 0x88);
  return;
}




/* Unwind@180a12d40 @ 0x180a12d40 */

void Unwind_180a12d40(undefined8 param_1,longlong param_2)

{
  FUN_180425a30(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a12d50 @ 0x180a12d50 */

void Unwind_180a12d50(undefined8 param_1,longlong param_2)

{
  FUN_180425b60(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a12d60 @ 0x180a12d60 */

void Unwind_180a12d60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x88) + 0x88);
  return;
}




/* Unwind@180a12d80 @ 0x180a12d80 */

void Unwind_180a12d80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x88) + 0xb8);
  return;
}




/* Unwind@180a12da0 @ 0x180a12da0 */

void Unwind_180a12da0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x88) + 0xc0);
  return;
}




/* Unwind@180a12dc0 @ 0x180a12dc0 */

void Unwind_180a12dc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x88) + 200);
  return;
}




/* Unwind@180a12de0 @ 0x180a12de0 */

void Unwind_180a12de0(undefined8 param_1,longlong param_2)

{
  FUN_180425b60(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a12df0 @ 0x180a12df0 */

void Unwind_180a12df0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x88);
  return;
}




/* Unwind@180a12e10 @ 0x180a12e10 */

void Unwind_180a12e10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0xb8);
  return;
}




/* Unwind@180a12e30 @ 0x180a12e30 */

void Unwind_180a12e30(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0xc0);
  return;
}




/* Unwind@180a12e50 @ 0x180a12e50 */

void Unwind_180a12e50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 200);
  return;
}




/* Unwind@180a12e70 @ 0x180a12e70 */

void Unwind_180a12e70(undefined8 param_1,longlong param_2)

{
  FUN_180425b60(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a12e80 @ 0x180a12e80 */

void Unwind_180a12e80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xb8);
  return;
}




/* Unwind@180a12ea0 @ 0x180a12ea0 */

void Unwind_180a12ea0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xc0);
  return;
}




/* Unwind@180a12ec0 @ 0x180a12ec0 */

void Unwind_180a12ec0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 200);
  return;
}




/* Unwind@180a12ee0 @ 0x180a12ee0 */

void Unwind_180a12ee0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x78) + 0x38);
  return;
}




/* Unwind@180a12ef0 @ 0x180a12ef0 */

void Unwind_180a12ef0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x78) + 0x40);
  return;
}




/* Unwind@180a12f00 @ 0x180a12f00 */

void Unwind_180a12f00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x78) + 0x60);
  return;
}




/* Unwind@180a12f10 @ 0x180a12f10 */

void Unwind_180a12f10(undefined8 param_1,longlong param_2)

{
  FUN_180425b60(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a12f20 @ 0x180a12f20 */

void Unwind_180a12f20(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 0xb8);
  return;
}




/* Unwind@180a12f40 @ 0x180a12f40 */

void Unwind_180a12f40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 0xc0);
  return;
}




/* Unwind@180a12f60 @ 0x180a12f60 */

void Unwind_180a12f60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 200);
  return;
}




/* Unwind@180a12f80 @ 0x180a12f80 */

void Unwind_180a12f80(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 0x48),8,2,refcounted_release);
  return;
}




/* Unwind@180a12fb0 @ 0x180a12fb0 */

void Unwind_180a12fb0(undefined8 param_1,longlong param_2)

{
  FUN_1803e1530(*(longlong *)(param_2 + 0x20) + 0x60);
  return;
}




/* Unwind@180a12fc0 @ 0x180a12fc0 */

void Unwind_180a12fc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x80);
  return;
}




/* Unwind@180a12fe0 @ 0x180a12fe0 */

void Unwind_180a12fe0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0xa0);
  return;
}




/* Unwind@180a13000 @ 0x180a13000 */

void Unwind_180a13000(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0xc0);
  return;
}




/* Unwind@180a13020 @ 0x180a13020 */

void Unwind_180a13020(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0xe0);
  return;
}




/* Unwind@180a13040 @ 0x180a13040 */

void Unwind_180a13040(undefined8 param_1,longlong param_2)

{
  FUN_1803e4c20(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a13050 @ 0x180a13050 */

void Unwind_180a13050(undefined8 param_1,longlong param_2)

{
  FUN_1803e1530(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* Unwind@180a13060 @ 0x180a13060 */

void Unwind_180a13060(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* Unwind@180a13080 @ 0x180a13080 */

void Unwind_180a13080(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0xe0);
  return;
}




/* Unwind@180a130a0 @ 0x180a130a0 */

void Unwind_180a130a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x110);
  return;
}




/* Unwind@180a130c0 @ 0x180a130c0 */

void Unwind_180a130c0(undefined8 param_1,longlong param_2)

{
  FUN_1803e4c20(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a130d0 @ 0x180a130d0 */

void Unwind_180a130d0(undefined8 param_1,longlong param_2)

{
  free_member_buffer(param_2 + 400);
  return;
}




/* Unwind@180a130e0 @ 0x180a130e0 */

void Unwind_180a130e0(undefined8 param_1,longlong param_2)

{
  FUN_18041cb00(param_2 + 0x1d0);
  return;
}




/* Unwind@180a130f0 @ 0x180a130f0 */

void Unwind_180a130f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x1a8);
  return;
}




/* Unwind@180a13100 @ 0x180a13100 */

void Unwind_180a13100(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x1d0);
  return;
}




/* Unwind@180a13110 @ 0x180a13110 */

void Unwind_180a13110(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x218);
  return;
}




/* Unwind@180a13120 @ 0x180a13120 */

void Unwind_180a13120(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a13130 @ 0x180a13130 */

void Unwind_180a13130(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x28) + 0x48);
  return;
}




/* Unwind@180a13140 @ 0x180a13140 */

void Unwind_180a13140(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x70) + 0x48);
  return;
}




/* Unwind@180a13150 @ 0x180a13150 */

void Unwind_180a13150(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x20) + 0x30);
  return;
}




/* Unwind@180a13160 @ 0x180a13160 */

void Unwind_180a13160(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x20) + 0x50);
  return;
}




/* Unwind@180a13170 @ 0x180a13170 */

void Unwind_180a13170(undefined8 param_1,longlong param_2)

{
  FUN_180293690(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a13180 @ 0x180a13180 */

void Unwind_180a13180(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x30);
  return;
}




/* Unwind@180a13190 @ 0x180a13190 */

void Unwind_180a13190(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x50);
  return;
}




/* Unwind@180a131a0 @ 0x180a131a0 */

void Unwind_180a131a0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a131b0 @ 0x180a131b0 */

void Unwind_180a131b0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a131c0 @ 0x180a131c0 */

void Unwind_180a131c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x280);
  return;
}




/* Unwind@180a131d0 @ 0x180a131d0 */

void Unwind_180a131d0(undefined8 param_1,longlong param_2)

{
  FUN_18042cf10(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a131e0 @ 0x180a131e0 */

void Unwind_180a131e0(undefined8 param_1,longlong param_2)

{
  FUN_18042cf40(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a131f0 @ 0x180a131f0 */

void Unwind_180a131f0(undefined8 param_1,longlong param_2)

{
  FUN_18042cef0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a13200 @ 0x180a13200 */

void Unwind_180a13200(undefined8 param_1,longlong param_2)

{
  thunk_FUN_18042cf70(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a13210 @ 0x180a13210 */

void Unwind_180a13210(undefined8 param_1,longlong param_2)

{
  FUN_1801c6690(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a13220 @ 0x180a13220 */

void Unwind_180a13220(undefined8 param_1,longlong param_2)

{
  hashtable_clear_buckets(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a13230 @ 0x180a13230 */

void Unwind_180a13230(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@180a13240 @ 0x180a13240 */

void Unwind_180a13240(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@180a13250 @ 0x180a13250 */

void Unwind_180a13250(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x98));
  }
  return;
}




/* Unwind@180a13280 @ 0x180a13280 */

void Unwind_180a13280(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    ref_pointer_destructor(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a132b0 @ 0x180a132b0 */

void Unwind_180a132b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    ref_pointer_destructor(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a132e0 @ 0x180a132e0 */

void Unwind_180a132e0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_18042cf70(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a132f0 @ 0x180a132f0 */

void Unwind_180a132f0(undefined8 param_1,longlong param_2)

{
  FUN_18042cf40(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a13300 @ 0x180a13300 */

void Unwind_180a13300(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a13310 @ 0x180a13310 */

void Unwind_180a13310(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}



