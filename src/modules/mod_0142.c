/* Module 142: address range 0x180a00f30 .. 0x180a02330 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a00f30 @ 0x180a00f30 */

void Unwind_180a00f30(void)

{
  rgl_string_base_dtor(&DAT_180d01eb0);
  return;
}




/* Unwind@180a00f40 @ 0x180a00f40 */

void Unwind_180a00f40(void)

{
  string_base_set_vtable(&PTR_vftable_180d01660);
  return;
}




/* Unwind@180a00f50 @ 0x180a00f50 */

void Unwind_180a00f50(void)

{
  string_base_set_vtable(&DAT_180d016f8);
  return;
}




/* Unwind@180a00f60 @ 0x180a00f60 */

void Unwind_180a00f60(void)

{
  string_base_set_vtable(&DAT_180d01790);
  return;
}




/* Unwind@180a00f70 @ 0x180a00f70 */

void Unwind_180a00f70(void)

{
  string_base_set_vtable(&DAT_180d01828);
  return;
}




/* Unwind@180a00f80 @ 0x180a00f80 */

void Unwind_180a00f80(void)

{
  string_base_set_vtable(&DAT_180d018c0);
  return;
}




/* Unwind@180a00f90 @ 0x180a00f90 */

void Unwind_180a00f90(void)

{
  string_base_set_vtable(&DAT_180d01958);
  return;
}




/* Unwind@180a00fa0 @ 0x180a00fa0 */

void Unwind_180a00fa0(void)

{
  string_base_set_vtable(&DAT_180d019f0);
  return;
}




/* Unwind@180a00fb0 @ 0x180a00fb0 */

void Unwind_180a00fb0(void)

{
  string_base_set_vtable(&DAT_180d01a88);
  return;
}




/* Unwind@180a00fc0 @ 0x180a00fc0 */

void Unwind_180a00fc0(void)

{
  string_base_set_vtable(&DAT_180d01b20);
  return;
}




/* Unwind@180a00fd0 @ 0x180a00fd0 */

void Unwind_180a00fd0(void)

{
  string_base_set_vtable(&DAT_180d01bb8);
  return;
}




/* Unwind@180a00fe0 @ 0x180a00fe0 */

void Unwind_180a00fe0(void)

{
  string_base_set_vtable(&DAT_180d01c50);
  return;
}




/* Unwind@180a00ff0 @ 0x180a00ff0 */

void Unwind_180a00ff0(void)

{
  string_base_set_vtable(&DAT_180d01ce8);
  return;
}




/* Unwind@180a01000 @ 0x180a01000 */

void Unwind_180a01000(void)

{
  string_base_set_vtable(&DAT_180d01d80);
  return;
}




/* Unwind@180a01010 @ 0x180a01010 */

void Unwind_180a01010(void)

{
  string_base_set_vtable(&DAT_180d01e18);
  return;
}




/* Unwind@180a01020 @ 0x180a01020 */

void Unwind_180a01020(void)

{
  string_base_set_vtable(&DAT_180d01eb0);
  return;
}




/* Unwind@180a01030 @ 0x180a01030 */

void Unwind_180a01030(void)

{
  string_base_set_vtable(&DAT_180d01f48);
  return;
}




/* Unwind@180a01040 @ 0x180a01040 */

void Unwind_180a01040(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    call_held_object_release(*(undefined8 *)(param_2 + 0xf8));
  }
  return;
}




/* Unwind@180a01070 @ 0x180a01070 */

void Unwind_180a01070(undefined8 param_1,longlong param_2)

{
  linked_hashmap_dtor(param_2 + 0x90);
  return;
}




/* Unwind@180a01080 @ 0x180a01080 */

void Unwind_180a01080(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xf8) + 0x10);
  return;
}




/* Unwind@180a01090 @ 0x180a01090 */

void Unwind_180a01090(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x68);
  return;
}




/* Unwind@180a010a0 @ 0x180a010a0 */

void Unwind_180a010a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x18,0x10,call_held_object_release);
  return;
}




/* Unwind@180a010d0 @ 0x180a010d0 */

void Unwind_180a010d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x78);
  return;
}




/* Unwind@180a010e0 @ 0x180a010e0 */

void Unwind_180a010e0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x18,0x10,call_held_object_release);
  return;
}




/* Unwind@180a01110 @ 0x180a01110 */

void Unwind_180a01110(undefined8 param_1,longlong param_2)

{
  FUN_18004e560(param_2 + 0x170);
  return;
}




/* Unwind@180a01120 @ 0x180a01120 */

void Unwind_180a01120(undefined8 param_1,longlong param_2)

{
  FUN_18004e560(param_2 + 0xc0);
  return;
}




/* Unwind@180a01130 @ 0x180a01130 */

void Unwind_180a01130(undefined8 param_1,longlong param_2)

{
  linked_hashmap_dtor(param_2 + 0x100);
  return;
}




/* Unwind@180a01140 @ 0x180a01140 */

void Unwind_180a01140(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x60);
  return;
}




/* Unwind@180a01150 @ 0x180a01150 */

void Unwind_180a01150(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x1c8);
  return;
}




/* Unwind@180a01160 @ 0x180a01160 */

void Unwind_180a01160(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x1e0);
  return;
}




/* Unwind@180a01170 @ 0x180a01170 */

void Unwind_180a01170(undefined8 param_1,longlong param_2)

{
  FUN_18004e560(param_2 + 400);
  return;
}




/* Unwind@180a01180 @ 0x180a01180 */

void Unwind_180a01180(undefined8 param_1,longlong param_2)

{
  FUN_18004e560(param_2 + 0xe0);
  return;
}




/* Unwind@180a01190 @ 0x180a01190 */

void Unwind_180a01190(undefined8 param_1,longlong param_2)

{
  linked_hashmap_dtor(param_2 + 0x118);
  return;
}




/* Unwind@180a011a0 @ 0x180a011a0 */

void Unwind_180a011a0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x40);
  return;
}




/* Unwind@180a011b0 @ 0x180a011b0 */

void Unwind_180a011b0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x1f8);
  return;
}




/* Unwind@180a011c0 @ 0x180a011c0 */

void Unwind_180a011c0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x210);
  return;
}




/* Unwind@180a011d0 @ 0x180a011d0 */

void Unwind_180a011d0(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x18(param_2 + 0x170);
  return;
}




/* Unwind@180a011e0 @ 0x180a011e0 */

void Unwind_180a011e0(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x18(param_2 + 0xc0);
  return;
}




/* Unwind@180a011f0 @ 0x180a011f0 */

void Unwind_180a011f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1d8);
  return;
}




/* Unwind@180a01200 @ 0x180a01200 */

void Unwind_180a01200(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1f0);
  return;
}




/* Unwind@180a01210 @ 0x180a01210 */

void Unwind_180a01210(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x70);
  return;
}




/* Unwind@180a01220 @ 0x180a01220 */

void Unwind_180a01220(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x108);
  return;
}




/* Unwind@180a01230 @ 0x180a01230 */

void Unwind_180a01230(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x110);
  return;
}




/* Unwind@180a01240 @ 0x180a01240 */

void Unwind_180a01240(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x288) + 0x18);
  return;
}




/* Unwind@180a01250 @ 0x180a01250 */

void Unwind_180a01250(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x1b8));
  return;
}




/* Unwind@180a01260 @ 0x180a01260 */

void Unwind_180a01260(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x1b8));
  return;
}




/* Unwind@180a01270 @ 0x180a01270 */

void Unwind_180a01270(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x18(param_2 + 400);
  return;
}




/* Unwind@180a01280 @ 0x180a01280 */

void Unwind_180a01280(undefined8 param_1,longlong param_2)

{
  vector_destruct_0x18(param_2 + 0xe0);
  return;
}




/* Unwind@180a01290 @ 0x180a01290 */

void Unwind_180a01290(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x208);
  return;
}




/* Unwind@180a012a0 @ 0x180a012a0 */

void Unwind_180a012a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x220);
  return;
}




/* Unwind@180a012b0 @ 0x180a012b0 */

void Unwind_180a012b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x50);
  return;
}




/* Unwind@180a012c0 @ 0x180a012c0 */

void Unwind_180a012c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x120);
  return;
}




/* Unwind@180a012d0 @ 0x180a012d0 */

void Unwind_180a012d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x128);
  return;
}




/* Unwind@180a012e0 @ 0x180a012e0 */

void Unwind_180a012e0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x290) + 0x18);
  return;
}




/* Unwind@180a012f0 @ 0x180a012f0 */

void Unwind_180a012f0(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x1c0));
  return;
}




/* Unwind@180a01300 @ 0x180a01300 */

void Unwind_180a01300(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x1c0));
  return;
}




/* Unwind@180a01310 @ 0x180a01310 */

void Unwind_180a01310(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    linked_hashmap_dtor(*(undefined8 *)(param_2 + 200));
  }
  return;
}




/* Unwind@180a01340 @ 0x180a01340 */

void Unwind_180a01340(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 200) + 8);
  return;
}




/* Unwind@180a01350 @ 0x180a01350 */

void Unwind_180a01350(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 200) + 0x10);
  return;
}




/* Unwind@180a01360 @ 0x180a01360 */

void Unwind_180a01360(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x68) + 0x18);
  return;
}




/* Unwind@180a01370 @ 0x180a01370 */

void Unwind_180a01370(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x70);
  return;
}




/* Unwind@180a01380 @ 0x180a01380 */

void Unwind_180a01380(undefined8 param_1,longlong param_2)

{
  call_held_object_release(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@180a01390 @ 0x180a01390 */

void Unwind_180a01390(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x10);
  return;
}




/* Unwind@180a013a0 @ 0x180a013a0 */

void Unwind_180a013a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x80);
  return;
}




/* Unwind@180a013b0 @ 0x180a013b0 */

void Unwind_180a013b0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a013c0 @ 0x180a013c0 */

void Unwind_180a013c0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(param_2 + 0x48);
  return;
}




/* Unwind@180a013d0 @ 0x180a013d0 */

void Unwind_180a013d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x58);
  return;
}




/* Unwind@180a013e0 @ 0x180a013e0 */

void Unwind_180a013e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a01410 @ 0x180a01410 */

void Unwind_180a01410(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@180a01420 @ 0x180a01420 */

void Unwind_180a01420(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18023c160(param_2 + 0x20);
  return;
}




/* Unwind@180a01430 @ 0x180a01430 */

void Unwind_180a01430(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x78);
  return;
}




/* Unwind@180a01440 @ 0x180a01440 */

void Unwind_180a01440(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a01450 @ 0x180a01450 */

void Unwind_180a01450(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a01460 @ 0x180a01460 */

void Unwind_180a01460(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x58);
  return;
}




/* Unwind@180a01470 @ 0x180a01470 */

void Unwind_180a01470(undefined8 param_1,longlong param_2)

{
  varstring_array_destroy_32(param_2 + 0xa0);
  return;
}




/* Unwind@180a01480 @ 0x180a01480 */

void Unwind_180a01480(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_3(param_2 + 0x80);
  return;
}




/* Unwind@180a01490 @ 0x180a01490 */

void Unwind_180a01490(undefined8 param_1,longlong param_2)

{
  basic_fstream_destructor(param_2 + 0xf0);
  return;
}




/* Unwind@180a014a0 @ 0x180a014a0 */

void Unwind_180a014a0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xb8) + 0x28);
  return;
}




/* Unwind@180a014b0 @ 0x180a014b0 */

void Unwind_180a014b0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper_2(param_2 + 0x80);
  return;
}




/* Unwind@180a014c0 @ 0x180a014c0 */

void Unwind_180a014c0(undefined8 param_1,longlong param_2)

{
  tree_delete_wrapper(param_2 + 0x80);
  return;
}




/* Unwind@180a014d0 @ 0x180a014d0 */

void Unwind_180a014d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xb0) & 1) != 0) {
    *(uint *)(param_2 + 0xb0) = *(uint *)(param_2 + 0xb0) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(param_2 + 0x1a8));
  }
  return;
}




/* Unwind@180a01510 @ 0x180a01510 */

void Unwind_180a01510(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180a0151b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            ((basic_iostream<char,std::char_traits<char>_> *)(param_2 + 0x110));
  return;
}




/* Unwind@180a01530 @ 0x180a01530 */

void Unwind_180a01530(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(param_2 + 0x108);
  return;
}




/* Unwind@180a01540 @ 0x180a01540 */

void Unwind_180a01540(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180a01552. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            ((basic_iostream<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x78) + -0x98)
            );
  return;
}




/* Unwind@180a01560 @ 0x180a01560 */

void Unwind_180a01560(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(*(longlong *)(param_2 + 0x78) + -0xa0);
  return;
}




/* Unwind@180a01580 @ 0x180a01580 */

void Unwind_180a01580(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@180a01590 @ 0x180a01590 */

void Unwind_180a01590(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x78) + 0x60);
  return;
}




/* Unwind@180a015a0 @ 0x180a015a0 */

void Unwind_180a015a0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x70);
  return;
}




/* Unwind@180a015b0 @ 0x180a015b0 */

void Unwind_180a015b0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x70);
  return;
}




/* Unwind@180a015c0 @ 0x180a015c0 */

void Unwind_180a015c0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0xd0);
  return;
}




/* Unwind@180a015d0 @ 0x180a015d0 */

void Unwind_180a015d0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x78) + 0x28);
  return;
}




/* Unwind@180a015e0 @ 0x180a015e0 */

void Unwind_180a015e0(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x70) + 0x20);
  return;
}




/* Unwind@180a015f0 @ 0x180a015f0 */

void Unwind_180a015f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x78) + 8);
  return;
}




/* Unwind@180a01600 @ 0x180a01600 */

void Unwind_180a01600(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@180a01610 @ 0x180a01610 */

void Unwind_180a01610(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x80);
  }
  return;
}




/* Unwind@180a01640 @ 0x180a01640 */

void Unwind_180a01640(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    free_if_nonnull(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a01670 @ 0x180a01670 */

void Unwind_180a01670(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0x40);
  return;
}




/* Unwind@180a01680 @ 0x180a01680 */

void Unwind_180a01680(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x68);
  return;
}




/* Unwind@180a01690 @ 0x180a01690 */

void Unwind_180a01690(undefined8 param_1,longlong param_2)

{
  basic_ofstream_destructor(param_2 + 0x60);
  return;
}




/* Unwind@180a016a0 @ 0x180a016a0 */

void Unwind_180a016a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(param_2 + 0x108));
  }
  return;
}




/* Unwind@180a016d0 @ 0x180a016d0 */

void Unwind_180a016d0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180a016db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(param_2 + 0x70));
  return;
}




/* Unwind@180a016f0 @ 0x180a016f0 */

void Unwind_180a016f0(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(param_2 + 0x68);
  return;
}




/* Unwind@180a01700 @ 0x180a01700 */

void Unwind_180a01700(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243e80(*(longlong *)(param_2 + 0x80) + 0x70);
  return;
}




/* Unwind@180a01710 @ 0x180a01710 */

void Unwind_180a01710(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242850(*(longlong *)(param_2 + 0x80) + 0x98);
  return;
}




/* Unwind@180a01730 @ 0x180a01730 */

void Unwind_180a01730(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x80) + 0xf0);
  return;
}




/* Unwind@180a01750 @ 0x180a01750 */

void Unwind_180a01750(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0x80) + 0x150);
  return;
}




/* Unwind@180a01770 @ 0x180a01770 */

void Unwind_180a01770(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242870(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a01780 @ 0x180a01780 */

void Unwind_180a01780(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242890(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a01790 @ 0x180a01790 */

void Unwind_180a01790(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243a50(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a017a0 @ 0x180a017a0 */

void Unwind_180a017a0(undefined8 param_1,longlong param_2)

{
  string_pool_free_buffers(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a017b0 @ 0x180a017b0 */

void Unwind_180a017b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a017c0 @ 0x180a017c0 */

void Unwind_180a017c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x98) + 0x48);
  return;
}




/* Unwind@180a017d0 @ 0x180a017d0 */

void Unwind_180a017d0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242870(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a017e0 @ 0x180a017e0 */

void Unwind_180a017e0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242890(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a017f0 @ 0x180a017f0 */

void Unwind_180a017f0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243a50(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a01800 @ 0x180a01800 */

void Unwind_180a01800(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242870(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a01810 @ 0x180a01810 */

void Unwind_180a01810(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242890(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a01820 @ 0x180a01820 */

void Unwind_180a01820(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243a50(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a01830 @ 0x180a01830 */

void Unwind_180a01830(undefined8 param_1,longlong param_2)

{
  string_pool_free_buffers(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a01840 @ 0x180a01840 */

void Unwind_180a01840(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a01850 @ 0x180a01850 */

void Unwind_180a01850(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a01860 @ 0x180a01860 */

void Unwind_180a01860(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a01870 @ 0x180a01870 */

void Unwind_180a01870(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xa8) + 0x48);
  return;
}




/* Unwind@180a01880 @ 0x180a01880 */

void Unwind_180a01880(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243e80(*(longlong *)(param_2 + 0x40) + 0x70);
  return;
}




/* Unwind@180a01890 @ 0x180a01890 */

void Unwind_180a01890(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242850(*(longlong *)(param_2 + 0x40) + 0x98);
  return;
}




/* Unwind@180a018b0 @ 0x180a018b0 */

void Unwind_180a018b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0xf0);
  return;
}




/* Unwind@180a018d0 @ 0x180a018d0 */

void Unwind_180a018d0(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0x40) + 0x150);
  return;
}




/* Unwind@180a018f0 @ 0x180a018f0 */

void Unwind_180a018f0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242870(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a01900 @ 0x180a01900 */

void Unwind_180a01900(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180242890(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a01910 @ 0x180a01910 */

void Unwind_180a01910(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243a50(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a01920 @ 0x180a01920 */

void Unwind_180a01920(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x90) & 1) != 0) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffffe;
    release_resource_180243b20(param_2 + 0x98);
  }
  return;
}




/* Unwind@180a01950 @ 0x180a01950 */

void Unwind_180a01950(undefined8 param_1,longlong param_2)

{
  release_resource_180243b40(param_2 + 0x48);
  return;
}




/* Unwind@180a01960 @ 0x180a01960 */

void Unwind_180a01960(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243d30(param_2 + 0x48);
  return;
}




/* Unwind@180a01970 @ 0x180a01970 */

void Unwind_180a01970(undefined8 param_1,longlong param_2)

{
  release_resource_180243b20(param_2 + 0x68);
  return;
}




/* Unwind@180a01980 @ 0x180a01980 */

void Unwind_180a01980(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243cd0(param_2 + 0x28);
  return;
}




/* Unwind@180a01990 @ 0x180a01990 */

void Unwind_180a01990(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243d00(param_2 + 0x38);
  return;
}




/* Unwind@180a019a0 @ 0x180a019a0 */

void Unwind_180a019a0(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(param_2 + 0x40);
  return;
}




/* Unwind@180a019b0 @ 0x180a019b0 */

void Unwind_180a019b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(param_2 + 0x40);
  return;
}




/* Unwind@180a019c0 @ 0x180a019c0 */

void Unwind_180a019c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(param_2 + 0x88);
  return;
}




/* Unwind@180a019d0 @ 0x180a019d0 */

void Unwind_180a019d0(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a019e0 @ 0x180a019e0 */

void Unwind_180a019e0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243d30(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a019f0 @ 0x180a019f0 */

void Unwind_180a019f0(undefined8 param_1,longlong param_2)

{
  release_resource_180243b20(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@180a01a00 @ 0x180a01a00 */

void Unwind_180a01a00(undefined8 param_1,longlong param_2)

{
  release_resource_180243b20(param_2 + 0x40);
  return;
}




/* Unwind@180a01a10 @ 0x180a01a10 */

void Unwind_180a01a10(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243cd0(param_2 + 0x38);
  return;
}




/* Unwind@180a01a20 @ 0x180a01a20 */

void Unwind_180a01a20(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180243d00(param_2 + 0x28);
  return;
}




/* Unwind@180a01a30 @ 0x180a01a30 */

void Unwind_180a01a30(undefined8 param_1,longlong param_2)

{
  unclassified_proc_1802440f0(*(longlong *)(param_2 + 0x20) + 0x68);
  return;
}




/* Unwind@180a01a40 @ 0x180a01a40 */

void Unwind_180a01a40(undefined8 param_1,longlong param_2)

{
  unclassified_proc_1802440f0(*(longlong *)(param_2 + 0x20) + 0x98);
  return;
}




/* Unwind@180a01a60 @ 0x180a01a60 */

void Unwind_180a01a60(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x20) + 0xd0);
  return;
}




/* Unwind@180a01a80 @ 0x180a01a80 */

void Unwind_180a01a80(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x20) + 0x100);
  return;
}




/* Unwind@180a01aa0 @ 0x180a01aa0 */

void Unwind_180a01aa0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x20) + 0x130);
  return;
}




/* Unwind@180a01ac0 @ 0x180a01ac0 */

void Unwind_180a01ac0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180244120(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a01ad0 @ 0x180a01ad0 */

void Unwind_180a01ad0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024b360(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a01ae0 @ 0x180a01ae0 */

void Unwind_180a01ae0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180244120(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a01af0 @ 0x180a01af0 */

void Unwind_180a01af0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024b360(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a01b00 @ 0x180a01b00 */

void Unwind_180a01b00(undefined8 param_1,longlong param_2)

{
  unclassified_proc_1802440f0(*(longlong *)(param_2 + 0x50) + 0x68);
  return;
}




/* Unwind@180a01b10 @ 0x180a01b10 */

void Unwind_180a01b10(undefined8 param_1,longlong param_2)

{
  unclassified_proc_1802440f0(*(longlong *)(param_2 + 0x50) + 0x98);
  return;
}




/* Unwind@180a01b30 @ 0x180a01b30 */

void Unwind_180a01b30(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x50) + 0xd0);
  return;
}




/* Unwind@180a01b50 @ 0x180a01b50 */

void Unwind_180a01b50(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x50) + 0x100);
  return;
}




/* Unwind@180a01b70 @ 0x180a01b70 */

void Unwind_180a01b70(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x50) + 0x130);
  return;
}




/* Unwind@180a01b90 @ 0x180a01b90 */

void Unwind_180a01b90(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180244120(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a01ba0 @ 0x180a01ba0 */

void Unwind_180a01ba0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024b360(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a01bb0 @ 0x180a01bb0 */

void Unwind_180a01bb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 4) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffb;
    refcounted_release(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a01be0 @ 0x180a01be0 */

void Unwind_180a01be0(undefined8 param_1,longlong param_2)

{
  FUN_1804b2b80(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a01bf0 @ 0x180a01bf0 */

void Unwind_180a01bf0(undefined8 param_1,longlong param_2)

{
  FUN_1804b2e10(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a01c00 @ 0x180a01c00 */

void Unwind_180a01c00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    refcounted_release(param_2 + 0xa8);
  }
  return;
}




/* Unwind@180a01c30 @ 0x180a01c30 */

void Unwind_180a01c30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@180a01c60 @ 0x180a01c60 */

void Unwind_180a01c60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0xe0);
  }
  return;
}




/* Unwind@180a01c90 @ 0x180a01c90 */

void Unwind_180a01c90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    refcounted_release(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a01cc0 @ 0x180a01cc0 */

void Unwind_180a01cc0(undefined8 param_1,longlong param_2)

{
  set_struct_field_18_1802486e0(param_2 + 0x170);
  return;
}




/* Unwind@180a01cd0 @ 0x180a01cd0 */

void Unwind_180a01cd0(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(param_2 + 0x178);
  return;
}




/* Unwind@180a01ce0 @ 0x180a01ce0 */

void Unwind_180a01ce0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x130) + 0x10);
  return;
}




/* Unwind@180a01cf0 @ 0x180a01cf0 */

void Unwind_180a01cf0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xf0) + 0x10);
  return;
}




/* Unwind@180a01d00 @ 0x180a01d00 */

void Unwind_180a01d00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4c) & 1) != 0) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a01d30 @ 0x180a01d30 */

void Unwind_180a01d30(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a01d40 @ 0x180a01d40 */

void Unwind_180a01d40(undefined8 param_1,longlong param_2)

{
  destroy_physx_callback_tree(param_2 + 0x40);
  return;
}




/* Unwind@180a01d50 @ 0x180a01d50 */

void Unwind_180a01d50(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x40);
  return;
}




/* Unwind@180a01d60 @ 0x180a01d60 */

void Unwind_180a01d60(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a01d70 @ 0x180a01d70 */

void Unwind_180a01d70(undefined8 param_1,longlong param_2)

{
  FUN_18004de80(*(longlong *)(param_2 + 0x20) + 0x30);
  return;
}




/* Unwind@180a01d80 @ 0x180a01d80 */

void Unwind_180a01d80(undefined8 param_1,longlong param_2)

{
  FUN_18004de80(*(longlong *)(param_2 + 0x20) + 0x60);
  return;
}




/* Unwind@180a01d90 @ 0x180a01d90 */

void Unwind_180a01d90(undefined8 param_1,longlong param_2)

{
  tree_map_clear(*(longlong *)(param_2 + 0x20) + 0x90);
  return;
}




/* Unwind@180a01db0 @ 0x180a01db0 */

void Unwind_180a01db0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180248930(*(longlong *)(param_2 + 0x20) + 200);
  return;
}




/* Unwind@180a01dd0 @ 0x180a01dd0 */

void Unwind_180a01dd0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180248960(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a01de0 @ 0x180a01de0 */

void Unwind_180a01de0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024b4b0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a01df0 @ 0x180a01df0 */

void Unwind_180a01df0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_180248960(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a01e00 @ 0x180a01e00 */

void Unwind_180a01e00(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024b4b0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a01e10 @ 0x180a01e10 */

void Unwind_180a01e10(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x130);
  return;
}




/* Unwind@180a01e20 @ 0x180a01e20 */

void Unwind_180a01e20(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x130);
  return;
}




/* Unwind@180a01e30 @ 0x180a01e30 */

void Unwind_180a01e30(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 400);
  return;
}




/* Unwind@180a01e40 @ 0x180a01e40 */

void Unwind_180a01e40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    FUN_180722f20(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a01e70 @ 0x180a01e70 */

void Unwind_180a01e70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 2) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a01ea0 @ 0x180a01ea0 */

void Unwind_180a01ea0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 4) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a01ed0 @ 0x180a01ed0 */

void Unwind_180a01ed0(undefined8 param_1,longlong param_2)

{
  call_held_object_release(*(longlong *)(param_2 + 0x90) + 0x20);
  return;
}




/* Unwind@180a01ee0 @ 0x180a01ee0 */

void Unwind_180a01ee0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 0x10);
  return;
}




/* Unwind@180a01ef0 @ 0x180a01ef0 */

void Unwind_180a01ef0(undefined8 param_1,longlong param_2)

{
  set_struct_field_20_18024bd60(*(longlong *)(param_2 + 0x88) + 0x20);
  return;
}




/* Unwind@180a01f00 @ 0x180a01f00 */

void Unwind_180a01f00(undefined8 param_1,longlong param_2)

{
  set_struct_field_18_1802486e0(*(longlong *)(param_2 + 0x90) + 8);
  return;
}




/* Unwind@180a01f10 @ 0x180a01f10 */

void Unwind_180a01f10(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(*(longlong *)(param_2 + 0x98) + 8);
  return;
}




/* Unwind@180a01f20 @ 0x180a01f20 */

void Unwind_180a01f20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x28) + 0x10);
  return;
}




/* Unwind@180a01f30 @ 0x180a01f30 */

void Unwind_180a01f30(undefined8 param_1,longlong param_2)

{
  set_struct_field_10_18024bdc0(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* Unwind@180a01f40 @ 0x180a01f40 */

void Unwind_180a01f40(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a01f50 @ 0x180a01f50 */

void Unwind_180a01f50(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x78) + 0x10);
  return;
}




/* Unwind@180a01f60 @ 0x180a01f60 */

void Unwind_180a01f60(undefined8 param_1,longlong param_2)

{
  set_struct_field_18_1802486e0(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@180a01f70 @ 0x180a01f70 */

void Unwind_180a01f70(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(*(longlong *)(param_2 + 0x28) + 8);
  return;
}




/* Unwind@180a01f80 @ 0x180a01f80 */

void Unwind_180a01f80(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x30) + 0x10);
  return;
}




/* Unwind@180a01f90 @ 0x180a01f90 */

void Unwind_180a01f90(undefined8 param_1,longlong param_2)

{
  set_struct_field_18_1802486e0(*(longlong *)(param_2 + 0x80) + 8);
  return;
}




/* Unwind@180a01fa0 @ 0x180a01fa0 */

void Unwind_180a01fa0(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@180a01fb0 @ 0x180a01fb0 */

void Unwind_180a01fb0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x68) + 0x10);
  return;
}




/* Unwind@180a01fc0 @ 0x180a01fc0 */

void Unwind_180a01fc0(undefined8 param_1,longlong param_2)

{
  set_struct_field_18_1802486e0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a01fd0 @ 0x180a01fd0 */

void Unwind_180a01fd0(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a01fe0 @ 0x180a01fe0 */

void Unwind_180a01fe0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x7c0);
  return;
}




/* Unwind@180a01ff0 @ 0x180a01ff0 */

void Unwind_180a01ff0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x38f0),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@180a02020 @ 0x180a02020 */

void Unwind_180a02020(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x310);
  return;
}




/* Unwind@180a02030 @ 0x180a02030 */

void Unwind_180a02030(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024db40(param_2 + 0x90);
  return;
}




/* Unwind@180a02040 @ 0x180a02040 */

void Unwind_180a02040(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2d0);
  return;
}




/* Unwind@180a02050 @ 0x180a02050 */

void Unwind_180a02050(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0xf8);
  return;
}




/* Unwind@180a02060 @ 0x180a02060 */

void Unwind_180a02060(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2f0);
  return;
}




/* Unwind@180a02070 @ 0x180a02070 */

void Unwind_180a02070(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x5a0);
  return;
}




/* Unwind@180a02080 @ 0x180a02080 */

void Unwind_180a02080(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0x120);
  return;
}




/* Unwind@180a02090 @ 0x180a02090 */

void Unwind_180a02090(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x7c0);
  return;
}




/* Unwind@180a020a0 @ 0x180a020a0 */

void Unwind_180a020a0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x820);
  return;
}




/* Unwind@180a020b0 @ 0x180a020b0 */

void Unwind_180a020b0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x310);
  return;
}




/* Unwind@180a020c0 @ 0x180a020c0 */

void Unwind_180a020c0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x208));
  return;
}




/* Unwind@180a020d0 @ 0x180a020d0 */

void Unwind_180a020d0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x208) + 0x60);
  return;
}




/* Unwind@180a020e0 @ 0x180a020e0 */

void Unwind_180a020e0(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(param_2 + 0xb0);
  return;
}




/* Unwind@180a020f0 @ 0x180a020f0 */

void Unwind_180a020f0(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a02100 @ 0x180a02100 */

void Unwind_180a02100(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x380);
  return;
}




/* Unwind@180a02110 @ 0x180a02110 */

void Unwind_180a02110(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2f0);
  return;
}




/* Unwind@180a02120 @ 0x180a02120 */

void Unwind_180a02120(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x5a0);
  return;
}




/* Unwind@180a02130 @ 0x180a02130 */

void Unwind_180a02130(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(param_2 + 0x1e8);
  return;
}




/* Unwind@180a02140 @ 0x180a02140 */

void Unwind_180a02140(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x1e8);
  return;
}




/* Unwind@180a02150 @ 0x180a02150 */

void Unwind_180a02150(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x2a0));
  return;
}




/* Unwind@180a02160 @ 0x180a02160 */

void Unwind_180a02160(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(*(undefined8 *)(param_2 + 0x2a0));
  return;
}




/* Unwind@180a02170 @ 0x180a02170 */

void Unwind_180a02170(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0x2a0));
  return;
}




/* Unwind@180a02180 @ 0x180a02180 */

void Unwind_180a02180(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0x2a0) + 0x60);
  return;
}




/* Unwind@180a02190 @ 0x180a02190 */

void Unwind_180a02190(undefined8 param_1,longlong param_2)

{
  vector_deallocate_8(param_2 + 0x28);
  return;
}




/* Unwind@180a021a0 @ 0x180a021a0 */

void Unwind_180a021a0(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@180a021b0 @ 0x180a021b0 */

void Unwind_180a021b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a021c0 @ 0x180a021c0 */

void Unwind_180a021c0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a021d0 @ 0x180a021d0 */

void Unwind_180a021d0(undefined8 param_1,longlong param_2)

{
  sound_manager_destructor(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a021e0 @ 0x180a021e0 */

void Unwind_180a021e0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 600);
  return;
}




/* Unwind@180a02200 @ 0x180a02200 */

void Unwind_180a02200(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024e4a0(*(longlong *)(param_2 + 0x60) + 0x2a8);
  return;
}




/* Unwind@180a02220 @ 0x180a02220 */

void Unwind_180a02220(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x2c8);
  return;
}




/* Unwind@180a02240 @ 0x180a02240 */

void Unwind_180a02240(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x310);
  return;
}




/* Unwind@180a02260 @ 0x180a02260 */

void Unwind_180a02260(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x370);
  return;
}




/* Unwind@180a02280 @ 0x180a02280 */

void Unwind_180a02280(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x3b0);
  return;
}




/* Unwind@180a022a0 @ 0x180a022a0 */

void Unwind_180a022a0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x60) + 0x3d8),8,9,refcounted_release)
  ;
  return;
}




/* Unwind@180a022e0 @ 0x180a022e0 */

void Unwind_180a022e0(undefined8 param_1,longlong param_2)

{
  FUN_180254460(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a022f0 @ 0x180a022f0 */

void Unwind_180a022f0(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a02300 @ 0x180a02300 */

void Unwind_180a02300(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a02310 @ 0x180a02310 */

void Unwind_180a02310(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 600);
  return;
}




/* Unwind@180a02330 @ 0x180a02330 */

void Unwind_180a02330(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024e4a0(*(longlong *)(param_2 + 0x40) + 0x2a8);
  return;
}



