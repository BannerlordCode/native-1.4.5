/* Module 147: address range 0x180a07f90 .. 0x180a09790 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a07f90 @ 0x180a07f90 */

void Unwind_180a07f90(undefined8 param_1,longlong param_2)

{
  FUN_1802c6d80(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@180a07fa0 @ 0x180a07fa0 */

void Unwind_180a07fa0(undefined8 param_1,longlong param_2)

{
  FUN_1802c6da0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@180a07fb0 @ 0x180a07fb0 */

void Unwind_180a07fb0(undefined8 param_1,longlong param_2)

{
  FUN_1802c6dc0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@180a07fc0 @ 0x180a07fc0 */

void Unwind_180a07fc0(undefined8 param_1,longlong param_2)

{
  FUN_1802c6da0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a07fd0 @ 0x180a07fd0 */

void Unwind_180a07fd0(undefined8 param_1,longlong param_2)

{
  FUN_1802c6dc0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a07fe0 @ 0x180a07fe0 */

void Unwind_180a07fe0(undefined8 param_1,longlong param_2)

{
  var_string_field_destroy_c(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a07ff0 @ 0x180a07ff0 */

void Unwind_180a07ff0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@180a08000 @ 0x180a08000 */

void Unwind_180a08000(undefined8 param_1,longlong param_2)

{
  FUN_1802c6d80(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a08010 @ 0x180a08010 */

void Unwind_180a08010(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x110);
  return;
}




/* Unwind@180a08030 @ 0x180a08030 */

void Unwind_180a08030(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x130);
  return;
}




/* Unwind@180a08050 @ 0x180a08050 */

void Unwind_180a08050(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x150);
  return;
}




/* Unwind@180a08070 @ 0x180a08070 */

void Unwind_180a08070(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x20) + 0x18);
  return;
}




/* Unwind@180a08080 @ 0x180a08080 */

void Unwind_180a08080(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x148);
  return;
}




/* Unwind@180a080a0 @ 0x180a080a0 */

void Unwind_180a080a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x168);
  return;
}




/* Unwind@180a080c0 @ 0x180a080c0 */

void Unwind_180a080c0(undefined8 param_1,longlong param_2)

{
  FUN_180221f50(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a080d0 @ 0x180a080d0 */

void Unwind_180a080d0(void)

{
  string_base_set_vtable(&PTR_vftable_180cffea8);
  return;
}




/* Unwind@180a080e0 @ 0x180a080e0 */

void Unwind_180a080e0(void)

{
  string_base_set_vtable(&PTR_vftable_180d002f8);
  return;
}




/* Unwind@180a080f0 @ 0x180a080f0 */

void Unwind_180a080f0(undefined8 param_1,longlong param_2)

{
  FUN_180281a10(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@180a08100 @ 0x180a08100 */

void Unwind_180a08100(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe8) + 0x118);
  return;
}




/* Unwind@180a08120 @ 0x180a08120 */

void Unwind_180a08120(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x140);
  return;
}




/* Unwind@180a08140 @ 0x180a08140 */

void Unwind_180a08140(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 0x148);
  return;
}




/* Unwind@180a08160 @ 0x180a08160 */

void Unwind_180a08160(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0xe8) + 0x158);
  return;
}




/* Unwind@180a08180 @ 0x180a08180 */

void Unwind_180a08180(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0xf0);
  return;
}




/* Unwind@180a08190 @ 0x180a08190 */

void Unwind_180a08190(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x90);
  return;
}




/* Unwind@180a081a0 @ 0x180a081a0 */

void Unwind_180a081a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x118);
  return;
}




/* Unwind@180a081b0 @ 0x180a081b0 */

void Unwind_180a081b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    refcounted_release(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a081e0 @ 0x180a081e0 */

void Unwind_180a081e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    refcounted_release(param_2 + 0x28);
  }
  return;
}




/* Unwind@180a08210 @ 0x180a08210 */

void Unwind_180a08210(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xb8);
  return;
}




/* Unwind@180a08220 @ 0x180a08220 */

void Unwind_180a08220(undefined8 param_1,longlong param_2)

{
  FUN_180281a10(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a08230 @ 0x180a08230 */

void Unwind_180a08230(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x118);
  return;
}




/* Unwind@180a08250 @ 0x180a08250 */

void Unwind_180a08250(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x140);
  return;
}




/* Unwind@180a08270 @ 0x180a08270 */

void Unwind_180a08270(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x148);
  return;
}




/* Unwind@180a08290 @ 0x180a08290 */

void Unwind_180a08290(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x158);
  return;
}




/* Unwind@180a082b0 @ 0x180a082b0 */

void Unwind_180a082b0(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x140);
  return;
}




/* Unwind@180a082c0 @ 0x180a082c0 */

void Unwind_180a082c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x168);
  return;
}




/* Unwind@180a082d0 @ 0x180a082d0 */

void Unwind_180a082d0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x2a0));
  return;
}




/* Unwind@180a082e0 @ 0x180a082e0 */

void Unwind_180a082e0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x2a0));
  return;
}




/* Unwind@180a082f0 @ 0x180a082f0 */

void Unwind_180a082f0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x168);
  return;
}




/* Unwind@180a08300 @ 0x180a08300 */

void Unwind_180a08300(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk(param_2 + 0xb8);
  return;
}




/* Unwind@180a08310 @ 0x180a08310 */

void Unwind_180a08310(undefined8 param_1,longlong param_2)

{
  var_string_pair_destroy(param_2 + 400);
  return;
}




/* Unwind@180a08320 @ 0x180a08320 */

void Unwind_180a08320(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 1) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x1d8));
  }
  return;
}




/* Unwind@180a08350 @ 0x180a08350 */

void Unwind_180a08350(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x168);
  return;
}




/* Unwind@180a08360 @ 0x180a08360 */

void Unwind_180a08360(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk_b(param_2 + 0xb8);
  return;
}




/* Unwind@180a08370 @ 0x180a08370 */

void Unwind_180a08370(undefined8 param_1,longlong param_2)

{
  linked_list_clear_callback(param_2 + 0xb8);
  return;
}




/* Unwind@180a08380 @ 0x180a08380 */

void Unwind_180a08380(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 400);
  return;
}




/* Unwind@180a08390 @ 0x180a08390 */

void Unwind_180a08390(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1b0);
  return;
}




/* Unwind@180a083a0 @ 0x180a083a0 */

void Unwind_180a083a0(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x40);
  return;
}




/* Unwind@180a083b0 @ 0x180a083b0 */

void Unwind_180a083b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x110);
  return;
}




/* Unwind@180a083d0 @ 0x180a083d0 */

void Unwind_180a083d0(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0xb8),**(undefined1 **)(param_2 + 0xb0),
                     *(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a08400 @ 0x180a08400 */

void Unwind_180a08400(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@180a08410 @ 0x180a08410 */

void Unwind_180a08410(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0xb8) + 0x10);
  return;
}




/* Unwind@180a08420 @ 0x180a08420 */

void Unwind_180a08420(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x78),**(undefined1 **)(param_2 + 0x70),
                     *(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a08450 @ 0x180a08450 */

void Unwind_180a08450(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0x98);
  return;
}




/* Unwind@180a08460 @ 0x180a08460 */

void Unwind_180a08460(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0xd0);
  return;
}




/* Unwind@180a08470 @ 0x180a08470 */

void Unwind_180a08470(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0xe0);
  return;
}




/* Unwind@180a08480 @ 0x180a08480 */

void Unwind_180a08480(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0xa8);
  return;
}




/* Unwind@180a08490 @ 0x180a08490 */

void Unwind_180a08490(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0x88);
  return;
}




/* Unwind@180a084a0 @ 0x180a084a0 */

void Unwind_180a084a0(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x88) + 0xf0);
  return;
}




/* Unwind@180a084c0 @ 0x180a084c0 */

void Unwind_180a084c0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x88) + 0x100);
  return;
}




/* Unwind@180a084e0 @ 0x180a084e0 */

void Unwind_180a084e0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a084f0 @ 0x180a084f0 */

void Unwind_180a084f0(void)

{
  FUN_1802db3b0(&DAT_180d03958);
  return;
}




/* Unwind@180a08510 @ 0x180a08510 */

void Unwind_180a08510(void)

{
  FUN_1802db3b0(&DAT_180d03968);
  return;
}




/* Unwind@180a08530 @ 0x180a08530 */

void Unwind_180a08530(void)

{
  dtor_free_member_8(&DAT_180d03978);
  return;
}




/* Unwind@180a08550 @ 0x180a08550 */

void Unwind_180a08550(void)

{
  vector_element_dtor(&DAT_180d03990);
  return;
}




/* Unwind@180a08570 @ 0x180a08570 */

void Unwind_180a08570(undefined8 param_1,longlong param_2)

{
  FUN_1802db2e0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a08580 @ 0x180a08580 */

void Unwind_180a08580(undefined8 param_1,longlong param_2)

{
  FUN_1802db2e0(*(longlong *)(param_2 + 0x20) + 0x40);
  return;
}




/* Unwind@180a08590 @ 0x180a08590 */

void Unwind_180a08590(undefined8 param_1,longlong param_2)

{
  FUN_1802db2e0(*(longlong *)(param_2 + 0x20) + 0x80);
  return;
}




/* Unwind@180a085b0 @ 0x180a085b0 */

void Unwind_180a085b0(undefined8 param_1,longlong param_2)

{
  FUN_1802db3b0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a085c0 @ 0x180a085c0 */

void Unwind_180a085c0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x28) + 0x10);
  return;
}




/* Unwind@180a085d0 @ 0x180a085d0 */

void Unwind_180a085d0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x28) + 0x20);
  return;
}




/* Unwind@180a085e0 @ 0x180a085e0 */

void Unwind_180a085e0(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x28) + 0x30);
  return;
}




/* Unwind@180a085f0 @ 0x180a085f0 */

void Unwind_180a085f0(undefined8 param_1,longlong param_2)

{
  FUN_1802db3b0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a08600 @ 0x180a08600 */

void Unwind_180a08600(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@180a08610 @ 0x180a08610 */

void Unwind_180a08610(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@180a08620 @ 0x180a08620 */

void Unwind_180a08620(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x68);
  return;
}




/* Unwind@180a08630 @ 0x180a08630 */

void Unwind_180a08630(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x40);
  return;
}




/* Unwind@180a08640 @ 0x180a08640 */

void Unwind_180a08640(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x150);
  return;
}




/* Unwind@180a08650 @ 0x180a08650 */

void Unwind_180a08650(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a08660 @ 0x180a08660 */

void Unwind_180a08660(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x68);
  return;
}




/* Unwind@180a08670 @ 0x180a08670 */

void Unwind_180a08670(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x40);
  return;
}




/* Unwind@180a08680 @ 0x180a08680 */

void Unwind_180a08680(undefined8 param_1,longlong param_2)

{
  refcounted_buffer_release(param_2 + 0x38);
  return;
}




/* Unwind@180a08690 @ 0x180a08690 */

void Unwind_180a08690(undefined8 param_1,longlong param_2)

{
  FUN_18004f040(param_2 + 0x38);
  return;
}




/* Unwind@180a086a0 @ 0x180a086a0 */

void Unwind_180a086a0(undefined8 param_1,longlong param_2)

{
  shared_ptr_release(param_2 + 0x38);
  return;
}




/* Unwind@180a086b0 @ 0x180a086b0 */

void Unwind_180a086b0(undefined8 param_1,longlong param_2)

{
  FUN_1802df060(*(longlong *)(param_2 + 0x50) + 0x7f40);
  return;
}




/* Unwind@180a086d0 @ 0x180a086d0 */

void Unwind_180a086d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x8268);
  return;
}




/* Unwind@180a086f0 @ 0x180a086f0 */

void Unwind_180a086f0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x60);
  return;
}




/* Unwind@180a08700 @ 0x180a08700 */

void Unwind_180a08700(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x180);
  return;
}




/* Unwind@180a08710 @ 0x180a08710 */

void Unwind_180a08710(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1a0);
  return;
}




/* Unwind@180a08720 @ 0x180a08720 */

void Unwind_180a08720(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1a8);
  return;
}




/* Unwind@180a08730 @ 0x180a08730 */

void Unwind_180a08730(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1d8);
  return;
}




/* Unwind@180a08740 @ 0x180a08740 */

void Unwind_180a08740(undefined8 param_1,longlong param_2)

{
  FUN_1802df2e0(*(longlong *)(param_2 + 0x70) + 0xa8);
  return;
}




/* Unwind@180a08760 @ 0x180a08760 */

void Unwind_180a08760(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 200),0x20,5,free_if_nonnull);
  return;
}




/* Unwind@180a087a0 @ 0x180a087a0 */

void Unwind_180a087a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x1b8),0x20,5,free_if_nonnull);
  return;
}




/* Unwind@180a087e0 @ 0x180a087e0 */

void Unwind_180a087e0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x70) + 600);
  return;
}




/* Unwind@180a08800 @ 0x180a08800 */

void Unwind_180a08800(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x70) + 0x288);
  return;
}




/* Unwind@180a08820 @ 0x180a08820 */

void Unwind_180a08820(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x70) + 0x2b8);
  return;
}




/* Unwind@180a08840 @ 0x180a08840 */

void Unwind_180a08840(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_c(*(longlong *)(param_2 + 0x70) + 0x2e8);
  return;
}




/* Unwind@180a08860 @ 0x180a08860 */

void Unwind_180a08860(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a08870 @ 0x180a08870 */

void Unwind_180a08870(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@180a08880 @ 0x180a08880 */

void Unwind_180a08880(undefined8 param_1,longlong param_2)

{
  FUN_1802df280(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a08890 @ 0x180a08890 */

void Unwind_180a08890(undefined8 param_1,longlong param_2)

{
  FUN_1802df280(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a088a0 @ 0x180a088a0 */

void Unwind_180a088a0(undefined8 param_1,longlong param_2)

{
  FUN_1802df2e0(*(longlong *)(param_2 + 0x60) + 0xa8);
  return;
}




/* Unwind@180a088c0 @ 0x180a088c0 */

void Unwind_180a088c0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 200),0x20,5,free_if_nonnull);
  return;
}




/* Unwind@180a08900 @ 0x180a08900 */

void Unwind_180a08900(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x170);
  return;
}




/* Unwind@180a08920 @ 0x180a08920 */

void Unwind_180a08920(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x1b8),0x20,5,free_if_nonnull);
  return;
}




/* Unwind@180a08960 @ 0x180a08960 */

void Unwind_180a08960(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x60) + 600);
  return;
}




/* Unwind@180a08980 @ 0x180a08980 */

void Unwind_180a08980(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x60) + 0x288);
  return;
}




/* Unwind@180a089a0 @ 0x180a089a0 */

void Unwind_180a089a0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x60) + 0x2b8);
  return;
}




/* Unwind@180a089c0 @ 0x180a089c0 */

void Unwind_180a089c0(undefined8 param_1,longlong param_2)

{
  cloth_element_list_dtor_c(*(longlong *)(param_2 + 0x60) + 0x2e8);
  return;
}




/* Unwind@180a089e0 @ 0x180a089e0 */

void Unwind_180a089e0(undefined8 param_1,longlong param_2)

{
  FUN_1802df280(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a089f0 @ 0x180a089f0 */

void Unwind_180a089f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a08a20 @ 0x180a08a20 */

void Unwind_180a08a20(undefined8 param_1,longlong param_2)

{
  FUN_1802e3500(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a08a30 @ 0x180a08a30 */

void Unwind_180a08a30(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@180a08a40 @ 0x180a08a40 */

void Unwind_180a08a40(undefined8 param_1,longlong param_2)

{
  FUN_1802143f0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a08a50 @ 0x180a08a50 */

void Unwind_180a08a50(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x98);
  return;
}




/* Unwind@180a08a60 @ 0x180a08a60 */

void Unwind_180a08a60(undefined8 param_1,longlong param_2)

{
  FUN_1802775c0(param_2 + 0x50);
  return;
}




/* Unwind@180a08a70 @ 0x180a08a70 */

void Unwind_180a08a70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x70);
  return;
}




/* Unwind@180a08a80 @ 0x180a08a80 */

void Unwind_180a08a80(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a08a90 @ 0x180a08a90 */

void Unwind_180a08a90(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x20) + 0xb8);
  return;
}




/* Unwind@180a08ab0 @ 0x180a08ab0 */

void Unwind_180a08ab0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* Unwind@180a08ad0 @ 0x180a08ad0 */

void Unwind_180a08ad0(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a08ae0 @ 0x180a08ae0 */

void Unwind_180a08ae0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x108);
  return;
}




/* Unwind@180a08b00 @ 0x180a08b00 */

void Unwind_180a08b00(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x110);
  return;
}




/* Unwind@180a08b20 @ 0x180a08b20 */

void Unwind_180a08b20(undefined8 param_1,longlong param_2)

{
  FUN_1802f1930(*(longlong *)(param_2 + 0x40) + 0x138);
  return;
}




/* Unwind@180a08b40 @ 0x180a08b40 */

void Unwind_180a08b40(undefined8 param_1,longlong param_2)

{
  FUN_1802fd830(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a08b50 @ 0x180a08b50 */

void Unwind_180a08b50(undefined8 param_1,longlong param_2)

{
  FUN_1802fd830(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a08b60 @ 0x180a08b60 */

void Unwind_180a08b60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x108);
  return;
}




/* Unwind@180a08b80 @ 0x180a08b80 */

void Unwind_180a08b80(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0x110);
  return;
}




/* Unwind@180a08ba0 @ 0x180a08ba0 */

void Unwind_180a08ba0(undefined8 param_1,longlong param_2)

{
  FUN_1802f1930(*(longlong *)(param_2 + 0x50) + 0x138);
  return;
}




/* Unwind@180a08bc0 @ 0x180a08bc0 */

void Unwind_180a08bc0(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@180a08bd0 @ 0x180a08bd0 */

void Unwind_180a08bd0(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a08be0 @ 0x180a08be0 */

void Unwind_180a08be0(undefined8 param_1,longlong param_2)

{
  FUN_1802fd830(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a08bf0 @ 0x180a08bf0 */

void Unwind_180a08bf0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x88);
  }
  return;
}




/* Unwind@180a08c20 @ 0x180a08c20 */

void Unwind_180a08c20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a08c50 @ 0x180a08c50 */

void Unwind_180a08c50(undefined8 param_1,longlong param_2)

{
  FUN_1802f38b0(param_2 + 0x28);
  return;
}




/* Unwind@180a08c60 @ 0x180a08c60 */

void Unwind_180a08c60(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0xd0) + 8);
  return;
}




/* Unwind@180a08c70 @ 0x180a08c70 */

void Unwind_180a08c70(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a08c80 @ 0x180a08c80 */

void Unwind_180a08c80(undefined8 param_1,longlong param_2)

{
  FUN_180307960(param_2 + 0x30);
  return;
}




/* Unwind@180a08c90 @ 0x180a08c90 */

void Unwind_180a08c90(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a08ca0 @ 0x180a08ca0 */

void Unwind_180a08ca0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a08cd0 @ 0x180a08cd0 */

void Unwind_180a08cd0(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0xe0) + 8);
  return;
}




/* Unwind@180a08ce0 @ 0x180a08ce0 */

void Unwind_180a08ce0(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@180a08cf0 @ 0x180a08cf0 */

void Unwind_180a08cf0(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a08d00 @ 0x180a08d00 */

void Unwind_180a08d00(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a08d10 @ 0x180a08d10 */

void Unwind_180a08d10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a08d40 @ 0x180a08d40 */

void Unwind_180a08d40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a08d70 @ 0x180a08d70 */

void Unwind_180a08d70(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@180a08d80 @ 0x180a08d80 */

void Unwind_180a08d80(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a08d90 @ 0x180a08d90 */

void Unwind_180a08d90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xc0) & 1) != 0) {
    *(uint *)(param_2 + 0xc0) = *(uint *)(param_2 + 0xc0) & 0xfffffffe;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a08dc0 @ 0x180a08dc0 */

void Unwind_180a08dc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2f8);
  return;
}




/* Unwind@180a08dd0 @ 0x180a08dd0 */

void Unwind_180a08dd0(undefined8 param_1,longlong param_2)

{
  FUN_180307370(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@180a08de0 @ 0x180a08de0 */

void Unwind_180a08de0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x70);
  return;
}




/* Unwind@180a08df0 @ 0x180a08df0 */

void Unwind_180a08df0(undefined8 param_1,longlong param_2)

{
  FUN_1803072a0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a08e00 @ 0x180a08e00 */

void Unwind_180a08e00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x78) + 0x40);
  return;
}




/* Unwind@180a08e10 @ 0x180a08e10 */

void Unwind_180a08e10(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0x60) + 0x28);
  return;
}




/* Unwind@180a08e20 @ 0x180a08e20 */

void Unwind_180a08e20(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a08e30 @ 0x180a08e30 */

void Unwind_180a08e30(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x18);
  return;
}




/* Unwind@180a08e40 @ 0x180a08e40 */

void Unwind_180a08e40(undefined8 param_1,longlong param_2)

{
  FUN_180307370(*(longlong *)(param_2 + 0x60) + 0x30);
  return;
}




/* Unwind@180a08e50 @ 0x180a08e50 */

void Unwind_180a08e50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x60);
  return;
}




/* Unwind@180a08e60 @ 0x180a08e60 */

void Unwind_180a08e60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x70);
  return;
}




/* Unwind@180a08e70 @ 0x180a08e70 */

void Unwind_180a08e70(undefined8 param_1,longlong param_2)

{
  FUN_1803072a0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a08e80 @ 0x180a08e80 */

void Unwind_180a08e80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0xb8);
  }
  return;
}




/* Unwind@180a08eb0 @ 0x180a08eb0 */

void Unwind_180a08eb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0xb0);
  }
  return;
}




/* Unwind@180a08ee0 @ 0x180a08ee0 */

void Unwind_180a08ee0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x120);
  return;
}




/* Unwind@180a08f00 @ 0x180a08f00 */

void Unwind_180a08f00(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x1d8);
  return;
}




/* Unwind@180a08f20 @ 0x180a08f20 */

void Unwind_180a08f20(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x290);
  return;
}




/* Unwind@180a08f40 @ 0x180a08f40 */

void Unwind_180a08f40(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x348);
  return;
}




/* Unwind@180a08f60 @ 0x180a08f60 */

void Unwind_180a08f60(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x400);
  return;
}




/* Unwind@180a08f80 @ 0x180a08f80 */

void Unwind_180a08f80(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x4b8);
  return;
}




/* Unwind@180a08fa0 @ 0x180a08fa0 */

void Unwind_180a08fa0(undefined8 param_1,longlong param_2)

{
  FUN_1802ab520(*(longlong *)(param_2 + 0x40) + 0x570);
  return;
}




/* Unwind@180a08fc0 @ 0x180a08fc0 */

void Unwind_180a08fc0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x6d8);
  return;
}




/* Unwind@180a08fe0 @ 0x180a08fe0 */

void Unwind_180a08fe0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x790);
  return;
}




/* Unwind@180a09000 @ 0x180a09000 */

void Unwind_180a09000(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x848);
  return;
}




/* Unwind@180a09020 @ 0x180a09020 */

void Unwind_180a09020(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x900);
  return;
}




/* Unwind@180a09040 @ 0x180a09040 */

void Unwind_180a09040(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0x9b8);
  return;
}




/* Unwind@180a09060 @ 0x180a09060 */

void Unwind_180a09060(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0xa70);
  return;
}




/* Unwind@180a09080 @ 0x180a09080 */

void Unwind_180a09080(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x40) + 0xb28);
  return;
}




/* Unwind@180a090a0 @ 0x180a090a0 */

void Unwind_180a090a0(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x40) + 0xc00);
  return;
}




/* Unwind@180a090c0 @ 0x180a090c0 */

void Unwind_180a090c0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0xf60);
  return;
}




/* Unwind@180a090e0 @ 0x180a090e0 */

void Unwind_180a090e0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x1038);
  return;
}




/* Unwind@180a09100 @ 0x180a09100 */

void Unwind_180a09100(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1058);
  return;
}




/* Unwind@180a09120 @ 0x180a09120 */

void Unwind_180a09120(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a09130 @ 0x180a09130 */

void Unwind_180a09130(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(*(longlong *)(param_2 + 0x48) + 0xb8);
  return;
}




/* Unwind@180a09150 @ 0x180a09150 */

void Unwind_180a09150(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x120);
  return;
}




/* Unwind@180a09170 @ 0x180a09170 */

void Unwind_180a09170(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x1d8);
  return;
}




/* Unwind@180a09190 @ 0x180a09190 */

void Unwind_180a09190(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x290);
  return;
}




/* Unwind@180a091b0 @ 0x180a091b0 */

void Unwind_180a091b0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x348);
  return;
}




/* Unwind@180a091d0 @ 0x180a091d0 */

void Unwind_180a091d0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x400);
  return;
}




/* Unwind@180a091f0 @ 0x180a091f0 */

void Unwind_180a091f0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x4b8);
  return;
}




/* Unwind@180a09210 @ 0x180a09210 */

void Unwind_180a09210(undefined8 param_1,longlong param_2)

{
  FUN_1802ab520(*(longlong *)(param_2 + 0x50) + 0x570);
  return;
}




/* Unwind@180a09230 @ 0x180a09230 */

void Unwind_180a09230(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x6d8);
  return;
}




/* Unwind@180a09250 @ 0x180a09250 */

void Unwind_180a09250(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x790);
  return;
}




/* Unwind@180a09270 @ 0x180a09270 */

void Unwind_180a09270(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x848);
  return;
}




/* Unwind@180a09290 @ 0x180a09290 */

void Unwind_180a09290(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x900);
  return;
}




/* Unwind@180a092b0 @ 0x180a092b0 */

void Unwind_180a092b0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0x9b8);
  return;
}




/* Unwind@180a092d0 @ 0x180a092d0 */

void Unwind_180a092d0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0xa70);
  return;
}




/* Unwind@180a092f0 @ 0x180a092f0 */

void Unwind_180a092f0(undefined8 param_1,longlong param_2)

{
  FUN_18010a8a0(*(longlong *)(param_2 + 0x50) + 0xb28);
  return;
}




/* Unwind@180a09310 @ 0x180a09310 */

void Unwind_180a09310(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x50) + 0xc00);
  return;
}




/* Unwind@180a09330 @ 0x180a09330 */

void Unwind_180a09330(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0xf60);
  return;
}




/* Unwind@180a09350 @ 0x180a09350 */

void Unwind_180a09350(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0x1038);
  return;
}




/* Unwind@180a09370 @ 0x180a09370 */

void Unwind_180a09370(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1058);
  return;
}




/* Unwind@180a09390 @ 0x180a09390 */

void Unwind_180a09390(undefined8 param_1,longlong param_2)

{
  FUN_18010a8f0(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@180a093a0 @ 0x180a093a0 */

void Unwind_180a093a0(undefined8 param_1,longlong param_2)

{
  FUN_180114200(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a093b0 @ 0x180a093b0 */

void Unwind_180a093b0(undefined8 param_1,longlong param_2)

{
  FUN_1801151c0(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a093c0 @ 0x180a093c0 */

void Unwind_180a093c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a093f0 @ 0x180a093f0 */

void Unwind_180a093f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a09420 @ 0x180a09420 */

void Unwind_180a09420(undefined8 param_1,longlong param_2)

{
  FUN_180262670(*(longlong *)(param_2 + 0x40) + 0x78);
  return;
}




/* Unwind@180a09430 @ 0x180a09430 */

void Unwind_180a09430(undefined8 param_1,longlong param_2)

{
  FUN_1802fcdf0(*(longlong *)(param_2 + 0x40) + 0x88);
  return;
}




/* Unwind@180a09450 @ 0x180a09450 */

void Unwind_180a09450(undefined8 param_1,longlong param_2)

{
  FUN_1802ace00(*(longlong *)(param_2 + 0x40) + 0xa8);
  return;
}




/* Unwind@180a09470 @ 0x180a09470 */

void Unwind_180a09470(undefined8 param_1,longlong param_2)

{
  FUN_1802fd550(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a09480 @ 0x180a09480 */

void Unwind_180a09480(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x48);
  return;
}




/* Unwind@180a09490 @ 0x180a09490 */

void Unwind_180a09490(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x68);
  return;
}




/* Unwind@180a094a0 @ 0x180a094a0 */

void Unwind_180a094a0(undefined8 param_1,longlong param_2)

{
  FUN_180262670(*(longlong *)(param_2 + 0x60) + 0x78);
  return;
}




/* Unwind@180a094b0 @ 0x180a094b0 */

void Unwind_180a094b0(undefined8 param_1,longlong param_2)

{
  FUN_1802fcdf0(*(longlong *)(param_2 + 0x60) + 0x88);
  return;
}




/* Unwind@180a094d0 @ 0x180a094d0 */

void Unwind_180a094d0(undefined8 param_1,longlong param_2)

{
  FUN_1802ace00(*(longlong *)(param_2 + 0x60) + 0xa8);
  return;
}




/* Unwind@180a094f0 @ 0x180a094f0 */

void Unwind_180a094f0(undefined8 param_1,longlong param_2)

{
  FUN_1802fd550(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a09500 @ 0x180a09500 */

void Unwind_180a09500(undefined8 param_1,longlong param_2)

{
  FUN_1802fd550(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a09510 @ 0x180a09510 */

void Unwind_180a09510(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Unwind@180a09520 @ 0x180a09520 */

void Unwind_180a09520(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a09530 @ 0x180a09530 */

void Unwind_180a09530(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@180a09540 @ 0x180a09540 */

void Unwind_180a09540(undefined8 param_1,longlong param_2)

{
  FUN_180307370(*(longlong *)(param_2 + 0x50) + 0x30);
  return;
}




/* Unwind@180a09550 @ 0x180a09550 */

void Unwind_180a09550(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x70);
  return;
}




/* Unwind@180a09560 @ 0x180a09560 */

void Unwind_180a09560(undefined8 param_1,longlong param_2)

{
  FUN_1803072a0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a09570 @ 0x180a09570 */

void Unwind_180a09570(undefined8 param_1,longlong param_2)

{
  FUN_180307370(*(longlong *)(param_2 + 0x70) + 0x30);
  return;
}




/* Unwind@180a09580 @ 0x180a09580 */

void Unwind_180a09580(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x60);
  return;
}




/* Unwind@180a09590 @ 0x180a09590 */

void Unwind_180a09590(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x70);
  return;
}




/* Unwind@180a095a0 @ 0x180a095a0 */

void Unwind_180a095a0(undefined8 param_1,longlong param_2)

{
  FUN_1803072a0(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a095b0 @ 0x180a095b0 */

void Unwind_180a095b0(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(param_2 + 0x1a0);
  return;
}




/* Unwind@180a095c0 @ 0x180a095c0 */

void Unwind_180a095c0(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0x290);
  return;
}




/* Unwind@180a095d0 @ 0x180a095d0 */

void Unwind_180a095d0(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(param_2 + 0x230);
  return;
}




/* Unwind@180a095e0 @ 0x180a095e0 */

void Unwind_180a095e0(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(param_2 + 0x260);
  return;
}




/* Unwind@180a095f0 @ 0x180a095f0 */

void Unwind_180a095f0(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(param_2 + 400);
  return;
}




/* Unwind@180a09600 @ 0x180a09600 */

void Unwind_180a09600(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0x280);
  return;
}




/* Unwind@180a09610 @ 0x180a09610 */

void Unwind_180a09610(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(param_2 + 0x220);
  return;
}




/* Unwind@180a09620 @ 0x180a09620 */

void Unwind_180a09620(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(param_2 + 0x250);
  return;
}




/* Unwind@180a09630 @ 0x180a09630 */

void Unwind_180a09630(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0x1d0);
  return;
}




/* Unwind@180a09640 @ 0x180a09640 */

void Unwind_180a09640(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    refcounted_release(param_2 + 0x1a8);
  }
  return;
}




/* Unwind@180a09670 @ 0x180a09670 */

void Unwind_180a09670(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 2) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffd;
    refcounted_release(param_2 + 0x1b0);
  }
  return;
}




/* Unwind@180a096a0 @ 0x180a096a0 */

void Unwind_180a096a0(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0x1c0);
  return;
}




/* Unwind@180a096b0 @ 0x180a096b0 */

void Unwind_180a096b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    refcounted_release(param_2 + 0x1a0);
  }
  return;
}




/* Unwind@180a096e0 @ 0x180a096e0 */

void Unwind_180a096e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 2) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffd;
    refcounted_release(param_2 + 0x1a8);
  }
  return;
}




/* Unwind@180a09710 @ 0x180a09710 */

void Unwind_180a09710(undefined8 param_1,longlong param_2)

{
  FUN_1803072a0(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a09720 @ 0x180a09720 */

void Unwind_180a09720(undefined8 param_1,longlong param_2)

{
  FUN_1803072a0(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a09730 @ 0x180a09730 */

void Unwind_180a09730(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x90) + 8);
  return;
}




/* Unwind@180a09740 @ 0x180a09740 */

void Unwind_180a09740(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0x90) + 0x28);
  return;
}




/* Unwind@180a09750 @ 0x180a09750 */

void Unwind_180a09750(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x90) + 0x68);
  return;
}




/* Unwind@180a09760 @ 0x180a09760 */

void Unwind_180a09760(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@180a09770 @ 0x180a09770 */

void Unwind_180a09770(undefined8 param_1,longlong param_2)

{
  FUN_1803078b0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a09780 @ 0x180a09780 */

void Unwind_180a09780(undefined8 param_1,longlong param_2)

{
  FUN_180307960(*(longlong *)(param_2 + 0x80) + 0x28);
  return;
}




/* Unwind@180a09790 @ 0x180a09790 */

void Unwind_180a09790(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x68);
  return;
}



