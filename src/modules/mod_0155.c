/* Module 155: address range 0x180a13320 .. 0x180a14a70 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a13320 @ 0x180a13320 */

void Unwind_180a13320(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a13330 @ 0x180a13330 */

void Unwind_180a13330(undefined8 param_1,longlong param_2)

{
  FUN_180454b60(*(longlong *)(param_2 + 0x50) + 0x80);
  return;
}




/* Unwind@180a13350 @ 0x180a13350 */

void Unwind_180a13350(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0x50) + 0x830);
  return;
}




/* Unwind@180a13370 @ 0x180a13370 */

void Unwind_180a13370(undefined8 param_1,longlong param_2)

{
  FUN_180408f40(param_2 + 0xb0);
  return;
}




/* Unwind@180a13380 @ 0x180a13380 */

void Unwind_180a13380(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0xb8);
  return;
}




/* Unwind@180a13390 @ 0x180a13390 */

void Unwind_180a13390(undefined8 param_1,longlong param_2)

{
  shared_ptr_reset(param_2 + 0x40);
  return;
}




/* Unwind@180a133a0 @ 0x180a133a0 */

void Unwind_180a133a0(undefined8 param_1,longlong param_2)

{
  FUN_18017ab50(param_2 + 0x40);
  return;
}




/* Unwind@180a133b0 @ 0x180a133b0 */

void Unwind_180a133b0(undefined8 param_1,longlong param_2)

{
  hash_table_destructor_no_release(param_2 + 0x40);
  return;
}




/* Unwind@180a133c0 @ 0x180a133c0 */

void Unwind_180a133c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x98) + 0x38);
  return;
}




/* Unwind@180a133d0 @ 0x180a133d0 */

void Unwind_180a133d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0x58);
  return;
}




/* Unwind@180a133e0 @ 0x180a133e0 */

void Unwind_180a133e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0x60);
  return;
}




/* Unwind@180a133f0 @ 0x180a133f0 */

void Unwind_180a133f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x90) + 0x38);
  return;
}




/* Unwind@180a13400 @ 0x180a13400 */

void Unwind_180a13400(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 0x58);
  return;
}




/* Unwind@180a13410 @ 0x180a13410 */

void Unwind_180a13410(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 0x60);
  return;
}




/* Unwind@180a13420 @ 0x180a13420 */

void Unwind_180a13420(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a13430 @ 0x180a13430 */

void Unwind_180a13430(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(longlong *)(param_2 + 0x50) + 0x50);
  return;
}




/* Unwind@180a13440 @ 0x180a13440 */

void Unwind_180a13440(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0x88);
  return;
}




/* Unwind@180a13460 @ 0x180a13460 */

void Unwind_180a13460(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x50) + 0xa8);
  return;
}




/* Unwind@180a13480 @ 0x180a13480 */

void Unwind_180a13480(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x50) + 0x530);
  return;
}




/* Unwind@180a134a0 @ 0x180a134a0 */

void Unwind_180a134a0(undefined8 param_1,longlong param_2)

{
  FUN_1800f76d0(*(longlong *)(param_2 + 0x60) + 0x30);
  return;
}




/* Unwind@180a134b0 @ 0x180a134b0 */

void Unwind_180a134b0(undefined8 param_1,longlong param_2)

{
  FUN_1800f76d0(*(longlong *)(param_2 + 0x60) + 0x278);
  return;
}




/* Unwind@180a134d0 @ 0x180a134d0 */

void Unwind_180a134d0(undefined8 param_1,longlong param_2)

{
  FUN_180433fe0(*(longlong *)(param_2 + 0x60) + 0x4c0);
  return;
}




/* Unwind@180a134f0 @ 0x180a134f0 */

void Unwind_180a134f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x4f0);
  return;
}




/* Unwind@180a13510 @ 0x180a13510 */

void Unwind_180a13510(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 0x520);
  return;
}




/* Unwind@180a13530 @ 0x180a13530 */

void Unwind_180a13530(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 0x540);
  return;
}




/* Unwind@180a13550 @ 0x180a13550 */

void Unwind_180a13550(undefined8 param_1,longlong param_2)

{
  FUN_180434020(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a13560 @ 0x180a13560 */

void Unwind_180a13560(undefined8 param_1,longlong param_2)

{
  FUN_180434f10(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a13570 @ 0x180a13570 */

void Unwind_180a13570(undefined8 param_1,longlong param_2)

{
  FUN_180434020(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a13580 @ 0x180a13580 */

void Unwind_180a13580(undefined8 param_1,longlong param_2)

{
  FUN_180434f10(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a13590 @ 0x180a13590 */

void Unwind_180a13590(undefined8 param_1,longlong param_2)

{
  FUN_180435250(*(undefined8 *)(param_2 + 0x250));
  return;
}




/* Unwind@180a135a0 @ 0x180a135a0 */

void Unwind_180a135a0(undefined8 param_1,longlong param_2)

{
  FUN_180435270(*(longlong *)(param_2 + 0x250) + 0x10);
  return;
}




/* Unwind@180a135b0 @ 0x180a135b0 */

void Unwind_180a135b0(undefined8 param_1,longlong param_2)

{
  FUN_180435250(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a135c0 @ 0x180a135c0 */

void Unwind_180a135c0(undefined8 param_1,longlong param_2)

{
  FUN_180435270(*(longlong *)(param_2 + 0x60) + 0x10);
  return;
}




/* Unwind@180a135d0 @ 0x180a135d0 */

void Unwind_180a135d0(undefined8 param_1,longlong param_2)

{
  FUN_180435270(*(longlong *)(param_2 + 0x80) + 0x10);
  return;
}




/* Unwind@180a135e0 @ 0x180a135e0 */

void Unwind_180a135e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x38) + 0x28);
  return;
}




/* Unwind@180a135f0 @ 0x180a135f0 */

void Unwind_180a135f0(undefined8 param_1,longlong param_2)

{
  FUN_180435270(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a13600 @ 0x180a13600 */

void Unwind_180a13600(void)

{
  string_base_set_vtable(&PTR_vftable_180d039e0);
  return;
}




/* Unwind@180a13610 @ 0x180a13610 */

void Unwind_180a13610(void)

{
  string_base_set_vtable(&PTR_vftable_180d03a40);
  return;
}




/* Unwind@180a13620 @ 0x180a13620 */

void Unwind_180a13620(void)

{
  string_base_set_vtable(&PTR_vftable_180d03aa0);
  return;
}




/* Unwind@180a13630 @ 0x180a13630 */

void Unwind_180a13630(void)

{
  string_base_set_vtable(&PTR_vftable_180d03b00);
  return;
}




/* Unwind@180a13640 @ 0x180a13640 */

void Unwind_180a13640(void)

{
  string_base_set_vtable(&PTR_vftable_180d03b60);
  return;
}




/* Unwind@180a13650 @ 0x180a13650 */

void Unwind_180a13650(void)

{
  string_base_set_vtable(&PTR_vftable_180d03bc0);
  return;
}




/* Unwind@180a13660 @ 0x180a13660 */

void Unwind_180a13660(void)

{
  string_base_set_vtable(&PTR_vftable_180d03c20);
  return;
}




/* Unwind@180a13670 @ 0x180a13670 */

void Unwind_180a13670(void)

{
  string_base_set_vtable(&PTR_vftable_180d03c80);
  return;
}




/* Unwind@180a13680 @ 0x180a13680 */

void Unwind_180a13680(void)

{
  string_base_set_vtable(&PTR_vftable_180d03ce0);
  return;
}




/* Unwind@180a13690 @ 0x180a13690 */

void Unwind_180a13690(void)

{
  string_base_set_vtable(&PTR_vftable_180d03d40);
  return;
}




/* Unwind@180a136a0 @ 0x180a136a0 */

void Unwind_180a136a0(void)

{
  string_base_set_vtable(&PTR_vftable_180d03da0);
  return;
}




/* Unwind@180a136b0 @ 0x180a136b0 */

void Unwind_180a136b0(void)

{
  string_base_set_vtable(&PTR_vftable_180d03e00);
  return;
}




/* Unwind@180a136c0 @ 0x180a136c0 */

void Unwind_180a136c0(void)

{
  string_base_set_vtable(&PTR_vftable_180d03e60);
  return;
}




/* Unwind@180a136d0 @ 0x180a136d0 */

void Unwind_180a136d0(void)

{
  string_base_set_vtable(&PTR_vftable_180d03ec0);
  return;
}




/* Unwind@180a136e0 @ 0x180a136e0 */

void Unwind_180a136e0(void)

{
  string_base_set_vtable(&PTR_vftable_180d03f20);
  return;
}




/* Unwind@180a136f0 @ 0x180a136f0 */

void Unwind_180a136f0(void)

{
  string_base_set_vtable(&PTR_vftable_180d03f80);
  return;
}




/* Unwind@180a13700 @ 0x180a13700 */

void Unwind_180a13700(void)

{
  string_base_set_vtable(&PTR_vftable_180d03fe0);
  return;
}




/* Unwind@180a13710 @ 0x180a13710 */

void Unwind_180a13710(void)

{
  string_base_set_vtable(&PTR_vftable_180d04040);
  return;
}




/* Unwind@180a13720 @ 0x180a13720 */

void Unwind_180a13720(void)

{
  string_base_set_vtable(&PTR_vftable_180d040a0);
  return;
}




/* Unwind@180a13730 @ 0x180a13730 */

void Unwind_180a13730(void)

{
  string_base_set_vtable(&PTR_vftable_180d04100);
  return;
}




/* Unwind@180a13740 @ 0x180a13740 */

void Unwind_180a13740(void)

{
  string_base_set_vtable(&PTR_vftable_180d04160);
  return;
}




/* Unwind@180a13750 @ 0x180a13750 */

void Unwind_180a13750(void)

{
  string_base_set_vtable(&PTR_vftable_180d041c0);
  return;
}




/* Unwind@180a13760 @ 0x180a13760 */

void Unwind_180a13760(void)

{
  string_base_set_vtable(&PTR_vftable_180d04220);
  return;
}




/* Unwind@180a13770 @ 0x180a13770 */

void Unwind_180a13770(void)

{
  string_base_set_vtable(&PTR_vftable_180d04280);
  return;
}




/* Unwind@180a13780 @ 0x180a13780 */

void Unwind_180a13780(void)

{
  string_base_set_vtable(&PTR_vftable_180d042e0);
  return;
}




/* Unwind@180a13790 @ 0x180a13790 */

void Unwind_180a13790(void)

{
  string_base_set_vtable(&PTR_vftable_180d04340);
  return;
}




/* Unwind@180a137a0 @ 0x180a137a0 */

void Unwind_180a137a0(void)

{
  string_base_set_vtable(&PTR_vftable_180d043a0);
  return;
}




/* Unwind@180a137b0 @ 0x180a137b0 */

void Unwind_180a137b0(void)

{
  string_base_set_vtable(&PTR_vftable_180d04400);
  return;
}




/* Unwind@180a137c0 @ 0x180a137c0 */

void Unwind_180a137c0(void)

{
  string_base_set_vtable(&PTR_vftable_180d04460);
  return;
}




/* Unwind@180a137d0 @ 0x180a137d0 */

void Unwind_180a137d0(void)

{
  string_base_set_vtable(&PTR_vftable_180d044c0);
  return;
}




/* Unwind@180a137e0 @ 0x180a137e0 */

void Unwind_180a137e0(void)

{
  string_base_set_vtable(&PTR_vftable_180d04520);
  return;
}




/* Unwind@180a137f0 @ 0x180a137f0 */

void Unwind_180a137f0(void)

{
  string_base_set_vtable(&PTR_vftable_180d04580);
  return;
}




/* Unwind@180a13800 @ 0x180a13800 */

void Unwind_180a13800(void)

{
  string_base_set_vtable(&PTR_vftable_180d045e0);
  return;
}




/* Unwind@180a13810 @ 0x180a13810 */

void Unwind_180a13810(void)

{
  string_base_set_vtable(&PTR_vftable_180d04640);
  return;
}




/* Unwind@180a13820 @ 0x180a13820 */

void Unwind_180a13820(void)

{
  string_base_set_vtable(&PTR_vftable_180d046a0);
  return;
}




/* Unwind@180a13830 @ 0x180a13830 */

void Unwind_180a13830(void)

{
  string_base_set_vtable(&PTR_vftable_180d04700);
  return;
}




/* Unwind@180a13840 @ 0x180a13840 */

void Unwind_180a13840(void)

{
  string_base_set_vtable(&PTR_vftable_180d04760);
  return;
}




/* Unwind@180a13850 @ 0x180a13850 */

void Unwind_180a13850(void)

{
  string_base_set_vtable(&PTR_vftable_180d047c0);
  return;
}




/* Unwind@180a13860 @ 0x180a13860 */

void Unwind_180a13860(void)

{
  string_base_set_vtable(&PTR_vftable_180d04820);
  return;
}




/* Unwind@180a13870 @ 0x180a13870 */

void Unwind_180a13870(void)

{
  string_base_set_vtable(&PTR_vftable_180d04880);
  return;
}




/* Unwind@180a13880 @ 0x180a13880 */

void Unwind_180a13880(void)

{
  string_base_set_vtable(&PTR_vftable_180d048e0);
  return;
}




/* Unwind@180a13890 @ 0x180a13890 */

void Unwind_180a13890(void)

{
  string_base_set_vtable(&PTR_vftable_180d04940);
  return;
}




/* Unwind@180a138a0 @ 0x180a138a0 */

void Unwind_180a138a0(void)

{
  string_base_set_vtable(&PTR_vftable_180d049a0);
  return;
}




/* Unwind@180a138b0 @ 0x180a138b0 */

void Unwind_180a138b0(void)

{
  string_base_set_vtable(&PTR_vftable_180d04a00);
  return;
}




/* Unwind@180a138c0 @ 0x180a138c0 */

void Unwind_180a138c0(void)

{
  string_base_set_vtable(&PTR_vftable_180d04a60);
  return;
}




/* Unwind@180a138d0 @ 0x180a138d0 */

void Unwind_180a138d0(void)

{
  string_base_set_vtable(&PTR_vftable_180d04ac0);
  return;
}




/* Unwind@180a138e0 @ 0x180a138e0 */

void Unwind_180a138e0(void)

{
  vector_destruct_args_0x58(&DAT_180d04b18);
  return;
}




/* Unwind@180a138f0 @ 0x180a138f0 */

void Unwind_180a138f0(void)

{
  engine_allocator_free(&DAT_180d04b18);
  return;
}




/* Unwind@180a13900 @ 0x180a13900 */

void Unwind_180a13900(void)

{
  vector_destruct_args_0x58(&DAT_180d04b38);
  return;
}




/* Unwind@180a13910 @ 0x180a13910 */

void Unwind_180a13910(void)

{
  engine_allocator_free(&DAT_180d04b38);
  return;
}




/* Unwind@180a13920 @ 0x180a13920 */

void Unwind_180a13920(void)

{
  vector_destruct_args_0x58(&DAT_180d04b58);
  return;
}




/* Unwind@180a13930 @ 0x180a13930 */

void Unwind_180a13930(void)

{
  engine_allocator_free(&DAT_180d04b58);
  return;
}




/* Unwind@180a13940 @ 0x180a13940 */

void Unwind_180a13940(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a13950 @ 0x180a13950 */

void Unwind_180a13950(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x48) + 0x368);
  return;
}




/* Unwind@180a13970 @ 0x180a13970 */

void Unwind_180a13970(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x48) + 0x6c8);
  return;
}




/* Unwind@180a13990 @ 0x180a13990 */

void Unwind_180a13990(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x48) + 0xa28);
  return;
}




/* Unwind@180a139b0 @ 0x180a139b0 */

void Unwind_180a139b0(undefined8 param_1,longlong param_2)

{
  FUN_1804365e0(*(longlong *)(param_2 + 0x48) + 0xd88);
  return;
}




/* Unwind@180a139d0 @ 0x180a139d0 */

void Unwind_180a139d0(undefined8 param_1,longlong param_2)

{
  FUN_1804365e0(*(longlong *)(param_2 + 0x48) + 0xdb8);
  return;
}




/* Unwind@180a139f0 @ 0x180a139f0 */

void Unwind_180a139f0(undefined8 param_1,longlong param_2)

{
  FUN_1804365e0(*(longlong *)(param_2 + 0x48) + 0xde8);
  return;
}




/* Unwind@180a13a10 @ 0x180a13a10 */

void Unwind_180a13a10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x48) + 0xe28);
  return;
}




/* Unwind@180a13a30 @ 0x180a13a30 */

void Unwind_180a13a30(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x48) + 0xe30);
  return;
}




/* Unwind@180a13a50 @ 0x180a13a50 */

void Unwind_180a13a50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x48) + 0xe38);
  return;
}




/* Unwind@180a13a70 @ 0x180a13a70 */

void Unwind_180a13a70(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x48) + 0xe40);
  return;
}




/* Unwind@180a13a90 @ 0x180a13a90 */

void Unwind_180a13a90(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x48) + 0xe70);
  return;
}




/* Unwind@180a13ab0 @ 0x180a13ab0 */

void Unwind_180a13ab0(undefined8 param_1,longlong param_2)

{
  FUN_1803c9eb0(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a13ac0 @ 0x180a13ac0 */

void Unwind_180a13ac0(undefined8 param_1,longlong param_2)

{
  FUN_1803c9eb0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a13ad0 @ 0x180a13ad0 */

void Unwind_180a13ad0(undefined8 param_1,longlong param_2)

{
  FUN_1803c9eb0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a13ae0 @ 0x180a13ae0 */

void Unwind_180a13ae0(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@180a13af0 @ 0x180a13af0 */

void Unwind_180a13af0(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x50) + 0x368);
  return;
}




/* Unwind@180a13b10 @ 0x180a13b10 */

void Unwind_180a13b10(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x50) + 0x6c8);
  return;
}




/* Unwind@180a13b30 @ 0x180a13b30 */

void Unwind_180a13b30(undefined8 param_1,longlong param_2)

{
  release_resource_pair(*(longlong *)(param_2 + 0x50) + 0xa28);
  return;
}




/* Unwind@180a13b50 @ 0x180a13b50 */

void Unwind_180a13b50(undefined8 param_1,longlong param_2)

{
  FUN_1804365e0(*(longlong *)(param_2 + 0x50) + 0xd88);
  return;
}




/* Unwind@180a13b70 @ 0x180a13b70 */

void Unwind_180a13b70(undefined8 param_1,longlong param_2)

{
  FUN_1804365e0(*(longlong *)(param_2 + 0x50) + 0xdb8);
  return;
}




/* Unwind@180a13b90 @ 0x180a13b90 */

void Unwind_180a13b90(undefined8 param_1,longlong param_2)

{
  FUN_1804365e0(*(longlong *)(param_2 + 0x50) + 0xde8);
  return;
}




/* Unwind@180a13bb0 @ 0x180a13bb0 */

void Unwind_180a13bb0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xe28);
  return;
}




/* Unwind@180a13bd0 @ 0x180a13bd0 */

void Unwind_180a13bd0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xe30);
  return;
}




/* Unwind@180a13bf0 @ 0x180a13bf0 */

void Unwind_180a13bf0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0xe38);
  return;
}




/* Unwind@180a13c10 @ 0x180a13c10 */

void Unwind_180a13c10(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x50) + 0xe40);
  return;
}




/* Unwind@180a13c30 @ 0x180a13c30 */

void Unwind_180a13c30(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x50) + 0xe70);
  return;
}




/* Unwind@180a13c50 @ 0x180a13c50 */

void Unwind_180a13c50(undefined8 param_1,longlong param_2)

{
  FUN_1803c9eb0(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a13c60 @ 0x180a13c60 */

void Unwind_180a13c60(undefined8 param_1,longlong param_2)

{
  FUN_1803c9e80(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a13c70 @ 0x180a13c70 */

void Unwind_180a13c70(undefined8 param_1,longlong param_2)

{
  FUN_1803c9e60(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a13c80 @ 0x180a13c80 */

void Unwind_180a13c80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 800);
  return;
}




/* Unwind@180a13ca0 @ 0x180a13ca0 */

void Unwind_180a13ca0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x340);
  return;
}




/* Unwind@180a13cc0 @ 0x180a13cc0 */

void Unwind_180a13cc0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x350);
  return;
}




/* Unwind@180a13cd0 @ 0x180a13cd0 */

void Unwind_180a13cd0(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(param_2 + 0x90);
  return;
}




/* Unwind@180a13ce0 @ 0x180a13ce0 */

void Unwind_180a13ce0(undefined8 param_1,longlong param_2)

{
  FUN_180371510(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a13cf0 @ 0x180a13cf0 */

void Unwind_180a13cf0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x350);
  return;
}




/* Unwind@180a13d00 @ 0x180a13d00 */

void Unwind_180a13d00(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x3b0);
  return;
}




/* Unwind@180a13d10 @ 0x180a13d10 */

void Unwind_180a13d10(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(param_2 + 0x90);
  return;
}




/* Unwind@180a13d20 @ 0x180a13d20 */

void Unwind_180a13d20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x4d0);
  }
  return;
}




/* Unwind@180a13d50 @ 0x180a13d50 */

void Unwind_180a13d50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a13d80 @ 0x180a13d80 */

void Unwind_180a13d80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 4) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffb;
    rgl_string_base_dtor(param_2 + 0x4d0);
  }
  return;
}




/* Unwind@180a13db0 @ 0x180a13db0 */

void Unwind_180a13db0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 8) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffff7;
    rgl_string_base_dtor(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a13de0 @ 0x180a13de0 */

void Unwind_180a13de0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x10) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xffffffef;
    rgl_string_base_dtor(param_2 + 0x4d0);
  }
  return;
}




/* Unwind@180a13e10 @ 0x180a13e10 */

void Unwind_180a13e10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x20) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xffffffdf;
    rgl_string_base_dtor(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a13e40 @ 0x180a13e40 */

void Unwind_180a13e40(undefined8 param_1,longlong param_2)

{
  FUN_180294b90(*(undefined8 *)(param_2 + 200));
  return;
}




/* Unwind@180a13e50 @ 0x180a13e50 */

void Unwind_180a13e50(undefined8 param_1,longlong param_2)

{
  FUN_180294b90(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a13e60 @ 0x180a13e60 */

void Unwind_180a13e60(undefined8 param_1,longlong param_2)

{
  FUN_18043b350(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a13e70 @ 0x180a13e70 */

void Unwind_180a13e70(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Unwind@180a13e90 @ 0x180a13e90 */

void Unwind_180a13e90(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* Unwind@180a13eb0 @ 0x180a13eb0 */

void Unwind_180a13eb0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0xf0);
  return;
}




/* Unwind@180a13ed0 @ 0x180a13ed0 */

void Unwind_180a13ed0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x110);
  return;
}




/* Unwind@180a13ef0 @ 0x180a13ef0 */

void Unwind_180a13ef0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x150);
  return;
}




/* Unwind@180a13f10 @ 0x180a13f10 */

void Unwind_180a13f10(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x198);
  return;
}




/* Unwind@180a13f30 @ 0x180a13f30 */

void Unwind_180a13f30(undefined8 param_1,longlong param_2)

{
  FUN_18043b380(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a13f40 @ 0x180a13f40 */

void Unwind_180a13f40(undefined8 param_1,longlong param_2)

{
  FUN_180445ae0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a13f50 @ 0x180a13f50 */

void Unwind_180a13f50(undefined8 param_1,longlong param_2)

{
  FUN_18043b380(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a13f60 @ 0x180a13f60 */

void Unwind_180a13f60(undefined8 param_1,longlong param_2)

{
  FUN_180445ae0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a13f70 @ 0x180a13f70 */

void Unwind_180a13f70(void)

{
  mutex_destroy(&DAT_180da0c20);
  return;
}




/* Unwind@180a13f80 @ 0x180a13f80 */

void Unwind_180a13f80(void)

{
  FUN_18004c4b0(&DAT_180da0c20);
  return;
}




/* Unwind@180a13f90 @ 0x180a13f90 */

void Unwind_180a13f90(undefined8 param_1,longlong param_2)

{
  FUN_1803bbc60(*(longlong *)(param_2 + 0xa0) + 0x38);
  return;
}




/* Unwind@180a13fa0 @ 0x180a13fa0 */

void Unwind_180a13fa0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x70);
  return;
}




/* Unwind@180a13fb0 @ 0x180a13fb0 */

void Unwind_180a13fb0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xa0) + 0x100);
  return;
}




/* Unwind@180a13fd0 @ 0x180a13fd0 */

void Unwind_180a13fd0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0xa0) + 0x120),8,3,refcounted_release)
  ;
  return;
}




/* Unwind@180a14010 @ 0x180a14010 */

void Unwind_180a14010(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0xa0) + 0x138),8,3,refcounted_release)
  ;
  return;
}




/* Unwind@180a14050 @ 0x180a14050 */

void Unwind_180a14050(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x160);
  return;
}




/* Unwind@180a14070 @ 0x180a14070 */

void Unwind_180a14070(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x168);
  return;
}




/* Unwind@180a14090 @ 0x180a14090 */

void Unwind_180a14090(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0xa0) + 0x188);
  return;
}




/* Unwind@180a140b0 @ 0x180a140b0 */

void Unwind_180a140b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x1d0);
  return;
}




/* Unwind@180a140d0 @ 0x180a140d0 */

void Unwind_180a140d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x1d8);
  return;
}




/* Unwind@180a140f0 @ 0x180a140f0 */

void Unwind_180a140f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x1e0);
  return;
}




/* Unwind@180a14110 @ 0x180a14110 */

void Unwind_180a14110(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x1e8);
  return;
}




/* Unwind@180a14130 @ 0x180a14130 */

void Unwind_180a14130(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(*(longlong *)(param_2 + 0xa0) + 0x1c20);
  return;
}




/* Unwind@180a14150 @ 0x180a14150 */

void Unwind_180a14150(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x1c48);
  return;
}




/* Unwind@180a14170 @ 0x180a14170 */

void Unwind_180a14170(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa0) + 0x1c50);
  return;
}




/* Unwind@180a14190 @ 0x180a14190 */

void Unwind_180a14190(undefined8 param_1,longlong param_2)

{
  FUN_18043b220(*(longlong *)(param_2 + 0xa0) + 0x1c68);
  return;
}




/* Unwind@180a141b0 @ 0x180a141b0 */

void Unwind_180a141b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xa0) + 0x1e60);
  return;
}




/* Unwind@180a141d0 @ 0x180a141d0 */

void Unwind_180a141d0(undefined8 param_1,longlong param_2)

{
  FUN_1803bbd40(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a141e0 @ 0x180a141e0 */

void Unwind_180a141e0(undefined8 param_1,longlong param_2)

{
  FUN_1803bc6a0(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a141f0 @ 0x180a141f0 */

void Unwind_180a141f0(undefined8 param_1,longlong param_2)

{
  FUN_1803bbc60(*(longlong *)(param_2 + 0x70) + 0x38);
  return;
}




/* Unwind@180a14200 @ 0x180a14200 */

void Unwind_180a14200(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x70) + 0x100);
  return;
}




/* Unwind@180a14220 @ 0x180a14220 */

void Unwind_180a14220(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x70) + 0x120),8,3,refcounted_release)
  ;
  return;
}




/* Unwind@180a14260 @ 0x180a14260 */

void Unwind_180a14260(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x70) + 0x138),8,3,refcounted_release)
  ;
  return;
}




/* Unwind@180a142a0 @ 0x180a142a0 */

void Unwind_180a142a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x160);
  return;
}




/* Unwind@180a142c0 @ 0x180a142c0 */

void Unwind_180a142c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x168);
  return;
}




/* Unwind@180a142e0 @ 0x180a142e0 */

void Unwind_180a142e0(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0x70) + 0x188);
  return;
}




/* Unwind@180a14300 @ 0x180a14300 */

void Unwind_180a14300(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1e0);
  return;
}




/* Unwind@180a14320 @ 0x180a14320 */

void Unwind_180a14320(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1e8);
  return;
}




/* Unwind@180a14340 @ 0x180a14340 */

void Unwind_180a14340(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(*(longlong *)(param_2 + 0x70) + 0x1c20);
  return;
}




/* Unwind@180a14360 @ 0x180a14360 */

void Unwind_180a14360(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1c48);
  return;
}




/* Unwind@180a14380 @ 0x180a14380 */

void Unwind_180a14380(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1c50);
  return;
}




/* Unwind@180a143a0 @ 0x180a143a0 */

void Unwind_180a143a0(undefined8 param_1,longlong param_2)

{
  FUN_18043b220(*(longlong *)(param_2 + 0x70) + 0x1c68);
  return;
}




/* Unwind@180a143c0 @ 0x180a143c0 */

void Unwind_180a143c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x1e60);
  return;
}




/* Unwind@180a143e0 @ 0x180a143e0 */

void Unwind_180a143e0(undefined8 param_1,longlong param_2)

{
  FUN_1803bbd40(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a143f0 @ 0x180a143f0 */

void Unwind_180a143f0(undefined8 param_1,longlong param_2)

{
  FUN_1803bc6a0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a14400 @ 0x180a14400 */

void Unwind_180a14400(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    FUN_180722f20(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a14430 @ 0x180a14430 */

void Unwind_180a14430(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x70) + 8),8,7,refcounted_release);
  return;
}




/* Unwind@180a14460 @ 0x180a14460 */

void Unwind_180a14460(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x90) + 0x48);
  return;
}




/* Unwind@180a14470 @ 0x180a14470 */

void Unwind_180a14470(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x90);
  return;
}




/* Unwind@180a14480 @ 0x180a14480 */

void Unwind_180a14480(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0xb0);
  return;
}




/* Unwind@180a14490 @ 0x180a14490 */

void Unwind_180a14490(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x120);
  return;
}




/* Unwind@180a144a0 @ 0x180a144a0 */

void Unwind_180a144a0(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0x78);
  return;
}




/* Unwind@180a144b0 @ 0x180a144b0 */

void Unwind_180a144b0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x98);
  return;
}




/* Unwind@180a144c0 @ 0x180a144c0 */

void Unwind_180a144c0(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0xa8);
  return;
}




/* Unwind@180a144d0 @ 0x180a144d0 */

void Unwind_180a144d0(undefined8 param_1,longlong param_2)

{
  varstring_member_destructor(param_2 + 0x170);
  return;
}




/* Unwind@180a144e0 @ 0x180a144e0 */

void Unwind_180a144e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 400);
  return;
}




/* Unwind@180a144f0 @ 0x180a144f0 */

void Unwind_180a144f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x108);
  return;
}




/* Unwind@180a14500 @ 0x180a14500 */

void Unwind_180a14500(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180722f20(param_2 + 0xb8);
  }
  return;
}




/* Unwind@180a14530 @ 0x180a14530 */

void Unwind_180a14530(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    FUN_180722f20(param_2 + 0x98);
  }
  return;
}




/* Unwind@180a14560 @ 0x180a14560 */

void Unwind_180a14560(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a14590 @ 0x180a14590 */

void Unwind_180a14590(undefined8 param_1,longlong param_2)

{
  FUN_180454b60(*(longlong *)(param_2 + 0x28) + 0x80);
  return;
}




/* Unwind@180a145b0 @ 0x180a145b0 */

void Unwind_180a145b0(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0x28) + 0x830);
  return;
}




/* Unwind@180a145d0 @ 0x180a145d0 */

void Unwind_180a145d0(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0xc0);
  return;
}




/* Unwind@180a145e0 @ 0x180a145e0 */

void Unwind_180a145e0(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x90);
  return;
}




/* Unwind@180a145f0 @ 0x180a145f0 */

void Unwind_180a145f0(undefined8 param_1,longlong param_2)

{
  FUN_180445c70(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@180a14600 @ 0x180a14600 */

void Unwind_180a14600(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x10);
  return;
}




/* Unwind@180a14610 @ 0x180a14610 */

void Unwind_180a14610(undefined8 param_1,longlong param_2)

{
  FUN_180340d70(param_2 + 0x70);
  return;
}




/* Unwind@180a14620 @ 0x180a14620 */

void Unwind_180a14620(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x78);
  return;
}




/* Unwind@180a14630 @ 0x180a14630 */

void Unwind_180a14630(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0x100);
  }
  return;
}




/* Unwind@180a14660 @ 0x180a14660 */

void Unwind_180a14660(undefined8 param_1,longlong param_2)

{
  FUN_180293690(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@180a14670 @ 0x180a14670 */

void Unwind_180a14670(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xe0) + 0x138);
  return;
}




/* Unwind@180a14690 @ 0x180a14690 */

void Unwind_180a14690(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x158);
  return;
}




/* Unwind@180a146b0 @ 0x180a146b0 */

void Unwind_180a146b0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x58);
  return;
}




/* Unwind@180a146c0 @ 0x180a146c0 */

void Unwind_180a146c0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x58);
  return;
}




/* Unwind@180a146d0 @ 0x180a146d0 */

void Unwind_180a146d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x38) + 0x10);
  return;
}




/* Unwind@180a146e0 @ 0x180a146e0 */

void Unwind_180a146e0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 8));
  return;
}




/* Unwind@180a146f0 @ 0x180a146f0 */

void Unwind_180a146f0(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x158);
  return;
}




/* Unwind@180a14700 @ 0x180a14700 */

void Unwind_180a14700(undefined8 param_1,longlong param_2)

{
  async_io_request_destruct(param_2 + 0x1b0);
  return;
}




/* Unwind@180a14710 @ 0x180a14710 */

void Unwind_180a14710(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x2f8);
  return;
}




/* Unwind@180a14730 @ 0x180a14730 */

void Unwind_180a14730(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x318);
  return;
}




/* Unwind@180a14750 @ 0x180a14750 */

void Unwind_180a14750(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x130);
  return;
}




/* Unwind@180a14760 @ 0x180a14760 */

void Unwind_180a14760(undefined8 param_1,longlong param_2)

{
  compressor_interface_set_vftable(*(undefined8 *)(param_2 + 200));
  return;
}




/* Unwind@180a14770 @ 0x180a14770 */

void Unwind_180a14770(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x88));
  }
  return;
}




/* Unwind@180a147a0 @ 0x180a147a0 */

void Unwind_180a147a0(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x88);
  return;
}




/* Unwind@180a147b0 @ 0x180a147b0 */

void Unwind_180a147b0(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x50);
  return;
}




/* Unwind@180a147c0 @ 0x180a147c0 */

void Unwind_180a147c0(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x160);
  return;
}




/* Unwind@180a147d0 @ 0x180a147d0 */

void Unwind_180a147d0(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x88);
  return;
}




/* Unwind@180a147e0 @ 0x180a147e0 */

void Unwind_180a147e0(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x50);
  return;
}




/* Unwind@180a147f0 @ 0x180a147f0 */

void Unwind_180a147f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0xb8);
  return;
}




/* Unwind@180a14810 @ 0x180a14810 */

void Unwind_180a14810(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0x140);
  return;
}




/* Unwind@180a14830 @ 0x180a14830 */

void Unwind_180a14830(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x30) + 0x148);
  return;
}




/* Unwind@180a14850 @ 0x180a14850 */

void Unwind_180a14850(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0x30) + 0x4d0);
  return;
}




/* Unwind@180a14870 @ 0x180a14870 */

void Unwind_180a14870(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x30) + 0x590);
  return;
}




/* Unwind@180a14890 @ 0x180a14890 */

void Unwind_180a14890(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x30) + 0x5c0);
  return;
}




/* Unwind@180a148b0 @ 0x180a148b0 */

void Unwind_180a148b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x30) + 0x600);
  return;
}




/* Unwind@180a148d0 @ 0x180a148d0 */

void Unwind_180a148d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x30) + 0x620);
  return;
}




/* Unwind@180a148f0 @ 0x180a148f0 */

void Unwind_180a148f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0xb8);
  return;
}




/* Unwind@180a14910 @ 0x180a14910 */

void Unwind_180a14910(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x140);
  return;
}




/* Unwind@180a14930 @ 0x180a14930 */

void Unwind_180a14930(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x148);
  return;
}




/* Unwind@180a14950 @ 0x180a14950 */

void Unwind_180a14950(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0x60) + 0x4d0);
  return;
}




/* Unwind@180a14970 @ 0x180a14970 */

void Unwind_180a14970(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x590);
  return;
}




/* Unwind@180a14990 @ 0x180a14990 */

void Unwind_180a14990(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x5c0);
  return;
}




/* Unwind@180a149b0 @ 0x180a149b0 */

void Unwind_180a149b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x600);
  return;
}




/* Unwind@180a149d0 @ 0x180a149d0 */

void Unwind_180a149d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x620);
  return;
}




/* Unwind@180a149f0 @ 0x180a149f0 */

void Unwind_180a149f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x130);
  return;
}




/* Unwind@180a14a00 @ 0x180a14a00 */

void Unwind_180a14a00(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x138);
  return;
}




/* Unwind@180a14a10 @ 0x180a14a10 */

void Unwind_180a14a10(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x168);
  return;
}




/* Unwind@180a14a20 @ 0x180a14a20 */

void Unwind_180a14a20(undefined8 param_1,longlong param_2)

{
  FUN_1801f9630(param_2 + 0x50);
  return;
}




/* Unwind@180a14a30 @ 0x180a14a30 */

void Unwind_180a14a30(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a14a40 @ 0x180a14a40 */

void Unwind_180a14a40(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x140);
  return;
}




/* Unwind@180a14a50 @ 0x180a14a50 */

void Unwind_180a14a50(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x220);
  return;
}




/* Unwind@180a14a60 @ 0x180a14a60 */

void Unwind_180a14a60(undefined8 param_1,longlong param_2)

{
  FUN_1803693d0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a14a70 @ 0x180a14a70 */

void Unwind_180a14a70(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x70),0x20,0x100,free_if_nonnull);
  return;
}



