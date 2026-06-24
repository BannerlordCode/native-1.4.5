/* Module 164: address range 0x180a207f0 .. 0x180a224e0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a207f0 @ 0x180a207f0 */

void Unwind_180a207f0(undefined8 param_1,longlong param_2)

{
  FUN_1805d70e0(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a20800 @ 0x180a20800 */

void Unwind_180a20800(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x80);
  return;
}




/* Unwind@180a20810 @ 0x180a20810 */

void Unwind_180a20810(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x20);
  return;
}




/* Unwind@180a20820 @ 0x180a20820 */

void Unwind_180a20820(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a20850 @ 0x180a20850 */

void Unwind_180a20850(void)

{
  _Init_thread_abort(&DAT_180e58d78);
  return;
}




/* Unwind@180a20860 @ 0x180a20860 */

void Unwind_180a20860(void)

{
  _Init_thread_abort(&DAT_180e58d80);
  return;
}




/* Unwind@180a20870 @ 0x180a20870 */

void Unwind_180a20870(void)

{
  _Init_thread_abort(&DAT_180e58d88);
  return;
}




/* Unwind@180a20880 @ 0x180a20880 */

void Unwind_180a20880(void)

{
  _Init_thread_abort(&DAT_180e58d90);
  return;
}




/* Unwind@180a20890 @ 0x180a20890 */

void Unwind_180a20890(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x70);
  return;
}




/* Unwind@180a208a0 @ 0x180a208a0 */

void Unwind_180a208a0(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 400);
  return;
}




/* Unwind@180a208b0 @ 0x180a208b0 */

void Unwind_180a208b0(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(*(longlong *)(param_2 + 0x40) + 0x38);
  return;
}




/* Unwind@180a208c0 @ 0x180a208c0 */

void Unwind_180a208c0(undefined8 param_1,longlong param_2)

{
  FUN_1805d0ef0(param_2 + 0xd0);
  return;
}




/* Unwind@180a208d0 @ 0x180a208d0 */

void Unwind_180a208d0(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0x108);
  return;
}




/* Unwind@180a208e0 @ 0x180a208e0 */

void Unwind_180a208e0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a20910 @ 0x180a20910 */

void Unwind_180a20910(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a20940 @ 0x180a20940 */

void Unwind_180a20940(void)

{
  _Init_thread_abort(&DAT_180e58d98);
  return;
}




/* Unwind@180a20950 @ 0x180a20950 */

void Unwind_180a20950(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0xd8);
  return;
}




/* Unwind@180a20960 @ 0x180a20960 */

void Unwind_180a20960(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0xc0);
  return;
}




/* Unwind@180a20970 @ 0x180a20970 */

void Unwind_180a20970(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180750c10(param_2 + 100);
  }
  return;
}




/* Unwind@180a209a0 @ 0x180a209a0 */

void Unwind_180a209a0(undefined8 param_1,longlong param_2)

{
  FUN_1805d46e0(param_2 + 0x1b0);
  return;
}




/* Unwind@180a209b0 @ 0x180a209b0 */

void Unwind_180a209b0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x160);
  return;
}




/* Unwind@180a209c0 @ 0x180a209c0 */

void Unwind_180a209c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x5b0);
  return;
}




/* Unwind@180a209e0 @ 0x180a209e0 */

void Unwind_180a209e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x400);
  return;
}




/* Unwind@180a20a00 @ 0x180a20a00 */

void Unwind_180a20a00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x3fc0);
  return;
}




/* Unwind@180a20a20 @ 0x180a20a20 */

void Unwind_180a20a20(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0xc60,0x7f8,FUN_180604170);
  return;
}




/* Unwind@180a20a50 @ 0x180a20a50 */

void Unwind_180a20a50(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x50),0xc60,0x7f8,FUN_180604170);
  return;
}




/* Unwind@180a20a80 @ 0x180a20a80 */

void Unwind_180a20a80(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x28);
  return;
}




/* Unwind@180a20a90 @ 0x180a20a90 */

void Unwind_180a20a90(undefined8 param_1,longlong param_2)

{
  FUN_1807424e0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a20aa0 @ 0x180a20aa0 */

void Unwind_180a20aa0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x58) + 0x10);
  return;
}




/* Unwind@180a20ab0 @ 0x180a20ab0 */

void Unwind_180a20ab0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x10);
  return;
}




/* Unwind@180a20ac0 @ 0x180a20ac0 */

void Unwind_180a20ac0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x58) + 0x48);
  return;
}




/* Unwind@180a20ad0 @ 0x180a20ad0 */

void Unwind_180a20ad0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 0x68);
  return;
}




/* Unwind@180a20ae0 @ 0x180a20ae0 */

void Unwind_180a20ae0(undefined8 param_1,longlong param_2)

{
  FUN_1805d95d0(param_2 + 0x80);
  return;
}




/* Unwind@180a20af0 @ 0x180a20af0 */

void Unwind_180a20af0(undefined8 param_1,longlong param_2)

{
  FUN_1805e1320(param_2 + 0x80);
  return;
}




/* Unwind@180a20b00 @ 0x180a20b00 */

void Unwind_180a20b00(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(param_2 + 0xd8);
  return;
}




/* Unwind@180a20b10 @ 0x180a20b10 */

void Unwind_180a20b10(undefined8 param_1,longlong param_2)

{
  FUN_1805d95d0(param_2 + 0xb0);
  return;
}




/* Unwind@180a20b20 @ 0x180a20b20 */

void Unwind_180a20b20(undefined8 param_1,longlong param_2)

{
  FUN_1805e1320(param_2 + 0xb0);
  return;
}




/* Unwind@180a20b30 @ 0x180a20b30 */

void Unwind_180a20b30(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(param_2 + 0x108);
  return;
}




/* Unwind@180a20b40 @ 0x180a20b40 */

void Unwind_180a20b40(undefined8 param_1,longlong param_2)

{
  FUN_1805d95d0(param_2 + 0xc0);
  return;
}




/* Unwind@180a20b50 @ 0x180a20b50 */

void Unwind_180a20b50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a20b80 @ 0x180a20b80 */

void Unwind_180a20b80(undefined8 param_1,longlong param_2)

{
  FUN_1805e1320(param_2 + 0xc0);
  return;
}




/* Unwind@180a20b90 @ 0x180a20b90 */

void Unwind_180a20b90(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(param_2 + 0x118);
  return;
}




/* Unwind@180a20ba0 @ 0x180a20ba0 */

void Unwind_180a20ba0(undefined8 param_1,longlong param_2)

{
  FUN_1807424e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a20bb0 @ 0x180a20bb0 */

void Unwind_180a20bb0(undefined8 param_1,longlong param_2)

{
  FUN_1805e13c0(*(longlong *)(param_2 + 0x40) + 0x100);
  return;
}




/* Unwind@180a20bd0 @ 0x180a20bd0 */

void Unwind_180a20bd0(undefined8 param_1,longlong param_2)

{
  FUN_1805d9fc0(*(longlong *)(param_2 + 0x40) + 0x3fc);
  return;
}




/* Unwind@180a20bf0 @ 0x180a20bf0 */

void Unwind_180a20bf0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a20c00 @ 0x180a20c00 */

void Unwind_180a20c00(undefined8 param_1,longlong param_2)

{
  FUN_1805d6400(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a20c10 @ 0x180a20c10 */

void Unwind_180a20c10(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(*(longlong *)(param_2 + 0x68) + 0x38);
  return;
}




/* Unwind@180a20c20 @ 0x180a20c20 */

void Unwind_180a20c20(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x68),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a20c50 @ 0x180a20c50 */

void Unwind_180a20c50(undefined8 param_1,longlong param_2)

{
  FUN_1805de640(param_2 + 0x28);
  return;
}




/* Unwind@180a20c60 @ 0x180a20c60 */

void Unwind_180a20c60(undefined8 param_1,longlong param_2)

{
  FUN_1805de8f0(param_2 + 0x28);
  return;
}




/* Unwind@180a20c70 @ 0x180a20c70 */

void Unwind_180a20c70(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x228));
  return;
}




/* Unwind@180a20c80 @ 0x180a20c80 */

void Unwind_180a20c80(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x228));
  return;
}




/* Unwind@180a20c90 @ 0x180a20c90 */

void Unwind_180a20c90(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x230));
  return;
}




/* Unwind@180a20ca0 @ 0x180a20ca0 */

void Unwind_180a20ca0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x230));
  return;
}




/* Catch@180a20cb0 @ 0x180a20cb0 */

void Catch_180a20cb0(undefined8 param_1,longlong param_2)

{
  producer_tail_rollback(*(undefined8 *)(param_2 + 0x60));
  FUN_180065990(*(longlong *)(param_2 + 0x70) + 8,0);
  FUN_1805da010();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@180a20cf0 @ 0x180a20cf0 */

void Unwind_180a20cf0(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(*(longlong *)(param_2 + 0x50) + 0x38);
  return;
}




/* Unwind@180a20d00 @ 0x180a20d00 */

void Unwind_180a20d00(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x50),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a20d30 @ 0x180a20d30 */

void Unwind_180a20d30(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x20);
  return;
}




/* Unwind@180a20d40 @ 0x180a20d40 */

void Unwind_180a20d40(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* Unwind@180a20d50 @ 0x180a20d50 */

void Unwind_180a20d50(undefined8 param_1,longlong param_2)

{
  FUN_1805de830(param_2 + 0x28);
  return;
}




/* Unwind@180a20d60 @ 0x180a20d60 */

void Unwind_180a20d60(undefined8 param_1,longlong param_2)

{
  FUN_1805dea60(param_2 + 8);
  return;
}




/* Unwind@180a20d70 @ 0x180a20d70 */

void Unwind_180a20d70(undefined8 param_1,longlong param_2)

{
  FUN_1807424e0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a20d80 @ 0x180a20d80 */

void Unwind_180a20d80(undefined8 param_1,longlong param_2)

{
  FUN_1805e13c0(*(longlong *)(param_2 + 0x50) + 0x100);
  return;
}




/* Unwind@180a20da0 @ 0x180a20da0 */

void Unwind_180a20da0(undefined8 param_1,longlong param_2)

{
  FUN_1805d9fc0(*(longlong *)(param_2 + 0x50) + 0x3fc);
  return;
}




/* Unwind@180a20dc0 @ 0x180a20dc0 */

void Unwind_180a20dc0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x1a0));
  return;
}




/* Unwind@180a20dd0 @ 0x180a20dd0 */

void Unwind_180a20dd0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x1a0));
  return;
}




/* Unwind@180a20de0 @ 0x180a20de0 */

void Unwind_180a20de0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x50);
  return;
}




/* Unwind@180a20df0 @ 0x180a20df0 */

void Unwind_180a20df0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x78),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a20e20 @ 0x180a20e20 */

void Unwind_180a20e20(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x70);
  return;
}




/* Unwind@180a20e30 @ 0x180a20e30 */

void Unwind_180a20e30(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x78);
  return;
}




/* Unwind@180a20e40 @ 0x180a20e40 */

void Unwind_180a20e40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x80);
  return;
}




/* Unwind@180a20e60 @ 0x180a20e60 */

void Unwind_180a20e60(undefined8 param_1,longlong param_2)

{
  FUN_1805e21e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a20e70 @ 0x180a20e70 */

void Unwind_180a20e70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x200);
  return;
}




/* Unwind@180a20e90 @ 0x180a20e90 */

void Unwind_180a20e90(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a20ea0 @ 0x180a20ea0 */

void Unwind_180a20ea0(undefined8 param_1,longlong param_2)

{
  FUN_1805e2250(*(longlong *)(param_2 + 0x20) + 0x20);
  return;
}




/* Unwind@180a20eb0 @ 0x180a20eb0 */

void Unwind_180a20eb0(undefined8 param_1,longlong param_2)

{
  FUN_1805e2270(*(longlong *)(param_2 + 0x20) + 0x60);
  return;
}




/* Unwind@180a20ec0 @ 0x180a20ec0 */

void Unwind_180a20ec0(undefined8 param_1,longlong param_2)

{
  FUN_1805e22d0(*(longlong *)(param_2 + 0x20) + 0x288);
  return;
}




/* Unwind@180a20ee0 @ 0x180a20ee0 */

void Unwind_180a20ee0(undefined8 param_1,longlong param_2)

{
  FUN_1805e22d0(*(longlong *)(param_2 + 0x20) + 0xb88);
  return;
}




/* Unwind@180a20f00 @ 0x180a20f00 */

void Unwind_180a20f00(undefined8 param_1,longlong param_2)

{
  FUN_1805e21e0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a20f10 @ 0x180a20f10 */

void Unwind_180a20f10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x28) + 0x200);
  return;
}




/* Unwind@180a20f30 @ 0x180a20f30 */

void Unwind_180a20f30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}




/* Unwind@180a20f60 @ 0x180a20f60 */

void Unwind_180a20f60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}




/* Unwind@180a20f90 @ 0x180a20f90 */

void Unwind_180a20f90(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0xd0);
  return;
}




/* Unwind@180a20fa0 @ 0x180a20fa0 */

void Unwind_180a20fa0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xd0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a20fd0 @ 0x180a20fd0 */

void Unwind_180a20fd0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xd0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a21000 @ 0x180a21000 */

void Unwind_180a21000(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0x40);
  return;
}




/* Unwind@180a21010 @ 0x180a21010 */

void Unwind_180a21010(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x40),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a21040 @ 0x180a21040 */

void Unwind_180a21040(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x40),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a21070 @ 0x180a21070 */

void Unwind_180a21070(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a21080 @ 0x180a21080 */

void Unwind_180a21080(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a210b0 @ 0x180a210b0 */

void Unwind_180a210b0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x68);
  return;
}




/* Unwind@180a210c0 @ 0x180a210c0 */

void Unwind_180a210c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a210f0 @ 0x180a210f0 */

void Unwind_180a210f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21120 @ 0x180a21120 */

void Unwind_180a21120(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x60);
  return;
}




/* Unwind@180a21130 @ 0x180a21130 */

void Unwind_180a21130(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a21160 @ 0x180a21160 */

void Unwind_180a21160(void)

{
  _Init_thread_abort(&DAT_180e57f78);
  return;
}




/* Unwind@180a21170 @ 0x180a21170 */

void Unwind_180a21170(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x2c0);
  return;
}




/* Unwind@180a21180 @ 0x180a21180 */

void Unwind_180a21180(void)

{
  _Init_thread_abort(&DAT_180e58da0);
  return;
}




/* Unwind@180a21190 @ 0x180a21190 */

void Unwind_180a21190(void)

{
  mutex_destroy(&DAT_180e58db0);
  return;
}




/* Unwind@180a211a0 @ 0x180a211a0 */

void Unwind_180a211a0(void)

{
  FUN_18004c4b0(&DAT_180e58db0);
  return;
}




/* Unwind@180a211b0 @ 0x180a211b0 */

void Unwind_180a211b0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x4c);
  return;
}




/* Unwind@180a211c0 @ 0x180a211c0 */

void Unwind_180a211c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x4c);
  }
  return;
}




/* Unwind@180a211f0 @ 0x180a211f0 */

void Unwind_180a211f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa8) & 1) != 0) {
    *(uint *)(param_2 + 0xa8) = *(uint *)(param_2 + 0xa8) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x98);
  }
  return;
}




/* Unwind@180a21220 @ 0x180a21220 */

void Unwind_180a21220(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    refcounted_release(param_2 + 0x200);
  }
  return;
}




/* Unwind@180a21250 @ 0x180a21250 */

void Unwind_180a21250(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x1e0);
  }
  return;
}




/* Unwind@180a21280 @ 0x180a21280 */

void Unwind_180a21280(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0xb0);
  }
  return;
}




/* Unwind@180a212b0 @ 0x180a212b0 */

void Unwind_180a212b0(void)

{
  _Init_thread_abort(&DAT_180e58e00);
  return;
}




/* Unwind@180a212c0 @ 0x180a212c0 */

void Unwind_180a212c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 1) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x138);
  }
  return;
}




/* Unwind@180a212f0 @ 0x180a212f0 */

void Unwind_180a212f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    refcounted_release(param_2 + 0x2e0);
  }
  return;
}




/* Unwind@180a21320 @ 0x180a21320 */

void Unwind_180a21320(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 2) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffd;
    refcounted_release(param_2 + 0x2d0);
  }
  return;
}




/* Unwind@180a21350 @ 0x180a21350 */

void Unwind_180a21350(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x5e0);
  return;
}




/* Unwind@180a21370 @ 0x180a21370 */

void Unwind_180a21370(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x160);
  return;
}




/* Unwind@180a21380 @ 0x180a21380 */

void Unwind_180a21380(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x170);
  }
  return;
}




/* Unwind@180a213b0 @ 0x180a213b0 */

void Unwind_180a213b0(void)

{
  _Init_thread_abort(&DAT_180e58e08);
  return;
}




/* Unwind@180a213c0 @ 0x180a213c0 */

void Unwind_180a213c0(void)

{
  _Init_thread_abort(&DAT_180e58e10);
  return;
}




/* Unwind@180a213d0 @ 0x180a213d0 */

void Unwind_180a213d0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x1d8);
  return;
}




/* Unwind@180a213e0 @ 0x180a213e0 */

void Unwind_180a213e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x1e0);
  }
  return;
}




/* Unwind@180a21410 @ 0x180a21410 */

void Unwind_180a21410(void)

{
  _Init_thread_abort(&DAT_180e58e18);
  return;
}




/* Unwind@180a21420 @ 0x180a21420 */

void Unwind_180a21420(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x90);
  }
  return;
}




/* Unwind@180a21450 @ 0x180a21450 */

void Unwind_180a21450(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 2) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffd;
    FUN_180750c10(param_2 + 0x8c);
  }
  return;
}




/* Unwind@180a21480 @ 0x180a21480 */

void Unwind_180a21480(void)

{
  _Init_thread_abort(&DAT_180e58e20);
  return;
}




/* Unwind@180a21490 @ 0x180a21490 */

void Unwind_180a21490(void)

{
  _Init_thread_abort(&DAT_180e58e28);
  return;
}




/* Unwind@180a214a0 @ 0x180a214a0 */

void Unwind_180a214a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 8) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffff7;
    FUN_180750c10(param_2 + 0x8c);
  }
  return;
}




/* Unwind@180a214d0 @ 0x180a214d0 */

void Unwind_180a214d0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x2c0);
  return;
}




/* Unwind@180a214e0 @ 0x180a214e0 */

void Unwind_180a214e0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x90);
  return;
}




/* Unwind@180a214f0 @ 0x180a214f0 */

void Unwind_180a214f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 0x10) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xffffffef;
    FUN_180750c10(param_2 + 0x90);
  }
  return;
}




/* Unwind@180a21520 @ 0x180a21520 */

void Unwind_180a21520(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 0x20) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xffffffdf;
    FUN_180750c10(param_2 + 0xa0);
  }
  return;
}




/* Unwind@180a21550 @ 0x180a21550 */

void Unwind_180a21550(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x170);
  return;
}




/* Unwind@180a21560 @ 0x180a21560 */

void Unwind_180a21560(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x170);
  }
  return;
}




/* Unwind@180a21590 @ 0x180a21590 */

void Unwind_180a21590(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    FUN_180750c10(param_2 + 0x170);
  }
  return;
}




/* Unwind@180a215c0 @ 0x180a215c0 */

void Unwind_180a215c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x110);
  }
  return;
}




/* Unwind@180a215f0 @ 0x180a215f0 */

void Unwind_180a215f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x340);
  }
  return;
}




/* Unwind@180a21620 @ 0x180a21620 */

void Unwind_180a21620(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180750c10(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a21650 @ 0x180a21650 */

void Unwind_180a21650(void)

{
  _Init_thread_abort(&DAT_180e58e30);
  return;
}




/* Unwind@180a21660 @ 0x180a21660 */

void Unwind_180a21660(undefined8 param_1,longlong param_2)

{
  FUN_1806dc770(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a21670 @ 0x180a21670 */

void Unwind_180a21670(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x80) + 0x18);
  return;
}




/* Unwind@180a21680 @ 0x180a21680 */

void Unwind_180a21680(undefined8 param_1,longlong param_2)

{
  destruct_release_member(*(longlong *)(param_2 + 0x80) + 0x4b0);
  return;
}




/* Unwind@180a216a0 @ 0x180a216a0 */

void Unwind_180a216a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x5e8);
  return;
}




/* Unwind@180a216c0 @ 0x180a216c0 */

void Unwind_180a216c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x648);
  return;
}




/* Unwind@180a216e0 @ 0x180a216e0 */

void Unwind_180a216e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x650);
  return;
}




/* Unwind@180a21700 @ 0x180a21700 */

void Unwind_180a21700(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x658);
  return;
}




/* Unwind@180a21720 @ 0x180a21720 */

void Unwind_180a21720(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x660);
  return;
}




/* Unwind@180a21740 @ 0x180a21740 */

void Unwind_180a21740(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x668);
  return;
}




/* Unwind@180a21760 @ 0x180a21760 */

void Unwind_180a21760(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x80) + 0x670),8,6,refcounted_release)
  ;
  return;
}




/* Unwind@180a217a0 @ 0x180a217a0 */

void Unwind_180a217a0(undefined8 param_1,longlong param_2)

{
  FUN_180695870(*(longlong *)(param_2 + 0x80) + 0x810);
  return;
}




/* Unwind@180a217c0 @ 0x180a217c0 */

void Unwind_180a217c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x880);
  return;
}




/* Unwind@180a217e0 @ 0x180a217e0 */

void Unwind_180a217e0(undefined8 param_1,longlong param_2)

{
  mesh_lod_buffer_element_destruct(*(longlong *)(param_2 + 0x80) + 0x890);
  return;
}




/* Unwind@180a21800 @ 0x180a21800 */

void Unwind_180a21800(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0xae0);
  return;
}




/* Unwind@180a21820 @ 0x180a21820 */

void Unwind_180a21820(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0xb88);
  return;
}




/* Unwind@180a21840 @ 0x180a21840 */

void Unwind_180a21840(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x88) + 0x30);
  return;
}




/* Unwind@180a21850 @ 0x180a21850 */

void Unwind_180a21850(undefined8 param_1,longlong param_2)

{
  FUN_1806dc770(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a21860 @ 0x180a21860 */

void Unwind_180a21860(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x60) + 0x18);
  return;
}




/* Unwind@180a21870 @ 0x180a21870 */

void Unwind_180a21870(undefined8 param_1,longlong param_2)

{
  destruct_release_member(*(longlong *)(param_2 + 0x60) + 0x4b0);
  return;
}




/* Unwind@180a21890 @ 0x180a21890 */

void Unwind_180a21890(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x5e8);
  return;
}




/* Unwind@180a218b0 @ 0x180a218b0 */

void Unwind_180a218b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x60) + 0x670),8,6,refcounted_release)
  ;
  return;
}




/* Unwind@180a218f0 @ 0x180a218f0 */

void Unwind_180a218f0(undefined8 param_1,longlong param_2)

{
  FUN_180695870(*(longlong *)(param_2 + 0x60) + 0x810);
  return;
}




/* Unwind@180a21910 @ 0x180a21910 */

void Unwind_180a21910(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x880);
  return;
}




/* Unwind@180a21930 @ 0x180a21930 */

void Unwind_180a21930(undefined8 param_1,longlong param_2)

{
  mesh_lod_buffer_element_destruct(*(longlong *)(param_2 + 0x60) + 0x890);
  return;
}




/* Unwind@180a21950 @ 0x180a21950 */

void Unwind_180a21950(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0xae0);
  return;
}




/* Unwind@180a21970 @ 0x180a21970 */

void Unwind_180a21970(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0xb88);
  return;
}




/* Unwind@180a21990 @ 0x180a21990 */

void Unwind_180a21990(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x68) + 8),0x2f8,5,FUN_18066dc10)
  ;
  return;
}




/* Unwind@180a219c0 @ 0x180a219c0 */

void Unwind_180a219c0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x68),0x10,0x40,FUN_180616d40);
  return;
}




/* Unwind@180a219f0 @ 0x180a219f0 */

void Unwind_180a219f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x30);
  return;
}




/* Unwind@180a21a00 @ 0x180a21a00 */

void Unwind_180a21a00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 0x5e0);
  return;
}




/* Unwind@180a21a20 @ 0x180a21a20 */

void Unwind_180a21a20(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x90),0x10,0x40,FUN_180616d40);
  return;
}




/* Unwind@180a21a50 @ 0x180a21a50 */

void Unwind_180a21a50(void)

{
  _Init_thread_abort(&DAT_180e58e38);
  return;
}




/* Unwind@180a21a60 @ 0x180a21a60 */

void Unwind_180a21a60(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0xf0);
  return;
}




/* Unwind@180a21a70 @ 0x180a21a70 */

void Unwind_180a21a70(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x6c);
  return;
}




/* Unwind@180a21a80 @ 0x180a21a80 */

void Unwind_180a21a80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 100) & 1) != 0) {
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x74);
  }
  return;
}




/* Unwind@180a21ab0 @ 0x180a21ab0 */

void Unwind_180a21ab0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xf0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a21ae0 @ 0x180a21ae0 */

void Unwind_180a21ae0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xf0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a21b10 @ 0x180a21b10 */

void Unwind_180a21b10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 100) & 2) != 0) {
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xfffffffd;
    FUN_180750c10(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a21b40 @ 0x180a21b40 */

void Unwind_180a21b40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 100) & 4) != 0) {
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xfffffffb;
    FUN_180750c10(param_2 + 0x74);
  }
  return;
}




/* Unwind@180a21b70 @ 0x180a21b70 */

void Unwind_180a21b70(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x50),0x10,0x40,FUN_180616d40);
  return;
}




/* Unwind@180a21ba0 @ 0x180a21ba0 */

void Unwind_180a21ba0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xc0),0x10,0x40,FUN_180616d40);
  return;
}




/* Unwind@180a21bd0 @ 0x180a21bd0 */

void Unwind_180a21bd0(void)

{
  _Init_thread_abort(&DAT_180e58e40);
  return;
}




/* Unwind@180a21be0 @ 0x180a21be0 */

void Unwind_180a21be0(void)

{
  mutex_destroy(&DAT_180e58e50);
  return;
}




/* Unwind@180a21bf0 @ 0x180a21bf0 */

void Unwind_180a21bf0(void)

{
  FUN_18004c4b0(&DAT_180e58e50);
  return;
}




/* Unwind@180a21c00 @ 0x180a21c00 */

void Unwind_180a21c00(void)

{
  _Init_thread_abort(&DAT_180e58ea0);
  return;
}




/* Unwind@180a21c10 @ 0x180a21c10 */

void Unwind_180a21c10(void)

{
  _Init_thread_abort(&DAT_180e58ea8);
  return;
}




/* Unwind@180a21c20 @ 0x180a21c20 */

void Unwind_180a21c20(undefined8 param_1,longlong param_2)

{
  FUN_180487240(param_2 + 0xf0);
  return;
}




/* Unwind@180a21c30 @ 0x180a21c30 */

void Unwind_180a21c30(undefined8 param_1,longlong param_2)

{
  FUN_1804dd810(param_2 + 0x1f0);
  return;
}




/* Unwind@180a21c40 @ 0x180a21c40 */

void Unwind_180a21c40(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x128);
  return;
}




/* Unwind@180a21c50 @ 0x180a21c50 */

void Unwind_180a21c50(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x128);
  return;
}




/* Unwind@180a21c60 @ 0x180a21c60 */

void Unwind_180a21c60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x80);
  }
  return;
}




/* Unwind@180a21c90 @ 0x180a21c90 */

void Unwind_180a21c90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21cc0 @ 0x180a21cc0 */

void Unwind_180a21cc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    refcounted_release(param_2 + 0x88);
  }
  return;
}




/* Unwind@180a21cf0 @ 0x180a21cf0 */

void Unwind_180a21cf0(undefined8 param_1,longlong param_2)

{
  FUN_180340d70(param_2 + 0xc0);
  return;
}




/* Unwind@180a21d00 @ 0x180a21d00 */

void Unwind_180a21d00(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x40);
  return;
}




/* Unwind@180a21d10 @ 0x180a21d10 */

void Unwind_180a21d10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x360));
  return;
}




/* Unwind@180a21d20 @ 0x180a21d20 */

void Unwind_180a21d20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180750c10(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a21d50 @ 0x180a21d50 */

void Unwind_180a21d50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180750c10(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a21d80 @ 0x180a21d80 */

void Unwind_180a21d80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180750c10(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a21db0 @ 0x180a21db0 */

void Unwind_180a21db0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a21de0 @ 0x180a21de0 */

void Unwind_180a21de0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21e10 @ 0x180a21e10 */

void Unwind_180a21e10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21e40 @ 0x180a21e40 */

void Unwind_180a21e40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21e70 @ 0x180a21e70 */

void Unwind_180a21e70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x20) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffdf;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21ea0 @ 0x180a21ea0 */

void Unwind_180a21ea0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x40) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffbf;
    FUN_180750c10(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a21ed0 @ 0x180a21ed0 */

void Unwind_180a21ed0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x80) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffff7f;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21f00 @ 0x180a21f00 */

void Unwind_180a21f00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x100) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffeff;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21f30 @ 0x180a21f30 */

void Unwind_180a21f30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x200) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffdff;
    FUN_180750c10(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a21f60 @ 0x180a21f60 */

void Unwind_180a21f60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x400) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffbff;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21f90 @ 0x180a21f90 */

void Unwind_180a21f90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x800) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffff7ff;
    FUN_180750c10(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a21fc0 @ 0x180a21fc0 */

void Unwind_180a21fc0(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x48);
  return;
}




/* Unwind@180a21fd0 @ 0x180a21fd0 */

void Unwind_180a21fd0(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x48);
  return;
}




/* Unwind@180a21fe0 @ 0x180a21fe0 */

void Unwind_180a21fe0(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x58);
  return;
}




/* Unwind@180a21ff0 @ 0x180a21ff0 */

void Unwind_180a21ff0(undefined8 param_1,longlong param_2)

{
  FUN_1806990d0(*(longlong *)(param_2 + 0x40) + 0x180);
  return;
}




/* Unwind@180a22010 @ 0x180a22010 */

void Unwind_180a22010(undefined8 param_1,longlong param_2)

{
  FUN_18069b8c0(*(longlong *)(param_2 + 0x40) + 0x1618);
  return;
}




/* Unwind@180a22030 @ 0x180a22030 */

void Unwind_180a22030(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x2188);
  return;
}




/* Unwind@180a22050 @ 0x180a22050 */

void Unwind_180a22050(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x21b8);
  return;
}




/* Unwind@180a22070 @ 0x180a22070 */

void Unwind_180a22070(undefined8 param_1,longlong param_2)

{
  FUN_18069b8e0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a22080 @ 0x180a22080 */

void Unwind_180a22080(undefined8 param_1,longlong param_2)

{
  FUN_18069b900(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a22090 @ 0x180a22090 */

void Unwind_180a22090(undefined8 param_1,longlong param_2)

{
  FUN_1806bdd20(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a220a0 @ 0x180a220a0 */

void Unwind_180a220a0(undefined8 param_1,longlong param_2)

{
  FUN_1804dd7b0(*(longlong *)(param_2 + 0x40) + 0x148);
  return;
}




/* Unwind@180a220c0 @ 0x180a220c0 */

void Unwind_180a220c0(undefined8 param_1,longlong param_2)

{
  FUN_1806151f0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a220d0 @ 0x180a220d0 */

void Unwind_180a220d0(undefined8 param_1,longlong param_2)

{
  FUN_1806151f0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a220e0 @ 0x180a220e0 */

void Unwind_180a220e0(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x90);
  return;
}




/* Unwind@180a220f0 @ 0x180a220f0 */

void Unwind_180a220f0(undefined8 param_1,longlong param_2)

{
  srwlock_shared_guard_release(param_2 + 0x70);
  return;
}




/* Unwind@180a22100 @ 0x180a22100 */

void Unwind_180a22100(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x90);
  return;
}




/* Unwind@180a22110 @ 0x180a22110 */

void Unwind_180a22110(undefined8 param_1,longlong param_2)

{
  lock_guard_release_shared(param_2 + 0x70);
  return;
}




/* Catch@180a22120 @ 0x180a22120 */

void Catch_180a22120(undefined8 param_1,longlong param_2)

{
  producer_tail_rollback(*(undefined8 *)(param_2 + 0x60));
  FUN_180065990(*(longlong *)(param_2 + 0x70) + 8,0);
  block_pool_release();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@180a22160 @ 0x180a22160 */

void Unwind_180a22160(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x31c0),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@180a22190 @ 0x180a22190 */

void Unwind_180a22190(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a221a0 @ 0x180a221a0 */

void Unwind_180a221a0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0xa8) + 0x60);
  return;
}




/* Unwind@180a221b0 @ 0x180a221b0 */

void Unwind_180a221b0(void)

{
  mutex_destroy(&DAT_180da53d0);
  return;
}




/* Unwind@180a221c0 @ 0x180a221c0 */

void Unwind_180a221c0(void)

{
  FUN_18004c4b0(&DAT_180da53d0);
  return;
}




/* Unwind@180a221d0 @ 0x180a221d0 */

void Unwind_180a221d0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x18),8,0xe,refcounted_release);
  return;
}




/* Unwind@180a22200 @ 0x180a22200 */

void Unwind_180a22200(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x90),0x180,5,FUN_1805e13c0);
  return;
}




/* Unwind@180a22240 @ 0x180a22240 */

void Unwind_180a22240(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x810);
  return;
}




/* Unwind@180a22260 @ 0x180a22260 */

void Unwind_180a22260(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x830);
  return;
}




/* Unwind@180a22280 @ 0x180a22280 */

void Unwind_180a22280(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x838);
  return;
}




/* Unwind@180a222a0 @ 0x180a222a0 */

void Unwind_180a222a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x840);
  return;
}




/* Unwind@180a222c0 @ 0x180a222c0 */

void Unwind_180a222c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x850);
  return;
}




/* Unwind@180a222e0 @ 0x180a222e0 */

void Unwind_180a222e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x8b8);
  return;
}




/* Unwind@180a22300 @ 0x180a22300 */

void Unwind_180a22300(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x968);
  return;
}




/* Unwind@180a22320 @ 0x180a22320 */

void Unwind_180a22320(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x90);
  }
  return;
}




/* Unwind@180a22350 @ 0x180a22350 */

void Unwind_180a22350(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a22380 @ 0x180a22380 */

void Unwind_180a22380(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    refcounted_release(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a223b0 @ 0x180a223b0 */

void Unwind_180a223b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    refcounted_release(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a223e0 @ 0x180a223e0 */

void Unwind_180a223e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    refcounted_release(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a22410 @ 0x180a22410 */

void Unwind_180a22410(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x98);
  }
  return;
}




/* Unwind@180a22440 @ 0x180a22440 */

void Unwind_180a22440(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    refcounted_release(param_2 + 0x278);
  }
  return;
}




/* Unwind@180a22470 @ 0x180a22470 */

void Unwind_180a22470(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    refcounted_release(param_2 + 0x260);
  }
  return;
}




/* Unwind@180a224a0 @ 0x180a224a0 */

void Unwind_180a224a0(void)

{
  _Init_thread_abort(&DAT_180e58eb0);
  return;
}




/* Unwind@180a224b0 @ 0x180a224b0 */

void Unwind_180a224b0(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x1c8);
  return;
}




/* Unwind@180a224c0 @ 0x180a224c0 */

void Unwind_180a224c0(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x1d0);
  return;
}




/* Unwind@180a224d0 @ 0x180a224d0 */

void Unwind_180a224d0(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x1d8);
  return;
}




/* Unwind@180a224e0 @ 0x180a224e0 */

void Unwind_180a224e0(undefined8 param_1,longlong param_2)

{
  FUN_1805e1c20(param_2 + 0x30);
  return;
}



