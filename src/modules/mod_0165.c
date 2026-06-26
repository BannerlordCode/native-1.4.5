/* Module 165: address range 0x180a224f0 .. 0x180a23e90 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a224f0 @ 0x180a224f0 */

void Unwind_180a224f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a22520 @ 0x180a22520 */

void Unwind_180a22520(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@180a22530 @ 0x180a22530 */

void Unwind_180a22530(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    refcounted_release(param_2 + 0x88);
  }
  return;
}




/* Unwind@180a22560 @ 0x180a22560 */

void Unwind_180a22560(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 2) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffd;
    refcounted_release(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a22590 @ 0x180a22590 */

void Unwind_180a22590(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 4) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffb;
    refcounted_release(param_2 + 0x88);
  }
  return;
}




/* Unwind@180a225c0 @ 0x180a225c0 */

void Unwind_180a225c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a225f0 @ 0x180a225f0 */

void Unwind_180a225f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 200);
  }
  return;
}




/* Unwind@180a22620 @ 0x180a22620 */

void Unwind_180a22620(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0xf0);
  }
  return;
}




/* Unwind@180a22650 @ 0x180a22650 */

void Unwind_180a22650(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    refcounted_release(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a22680 @ 0x180a22680 */

void Unwind_180a22680(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0xe0);
  return;
}




/* Unwind@180a22690 @ 0x180a22690 */

void Unwind_180a22690(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xe0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a226c0 @ 0x180a226c0 */

void Unwind_180a226c0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xe0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a226f0 @ 0x180a226f0 */

void Unwind_180a226f0(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0x50);
  return;
}




/* Unwind@180a22700 @ 0x180a22700 */

void Unwind_180a22700(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x50),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a22730 @ 0x180a22730 */

void Unwind_180a22730(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x50),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a22760 @ 0x180a22760 */

void Unwind_180a22760(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x31f0),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@180a22790 @ 0x180a22790 */

void Unwind_180a22790(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@180a227a0 @ 0x180a227a0 */

void Unwind_180a227a0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(*(longlong *)(param_2 + 0xd0) + 0x60);
  return;
}




/* Unwind@180a227b0 @ 0x180a227b0 */

void Unwind_180a227b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@180a227c0 @ 0x180a227c0 */

void Unwind_180a227c0(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0xe0) + 0x30);
  return;
}




/* Unwind@180a227d0 @ 0x180a227d0 */

void Unwind_180a227d0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe0) + 0xe0);
  return;
}




/* Unwind@180a227f0 @ 0x180a227f0 */

void Unwind_180a227f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x100);
  return;
}




/* Unwind@180a22810 @ 0x180a22810 */

void Unwind_180a22810(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x108);
  return;
}




/* Unwind@180a22830 @ 0x180a22830 */

void Unwind_180a22830(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x110);
  return;
}




/* Unwind@180a22850 @ 0x180a22850 */

void Unwind_180a22850(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x118);
  return;
}




/* Unwind@180a22870 @ 0x180a22870 */

void Unwind_180a22870(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x198);
  return;
}




/* Unwind@180a22890 @ 0x180a22890 */

void Unwind_180a22890(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1a0);
  return;
}




/* Unwind@180a228b0 @ 0x180a228b0 */

void Unwind_180a228b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a228c0 @ 0x180a228c0 */

void Unwind_180a228c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x80) + 0x48);
  return;
}




/* Unwind@180a228d0 @ 0x180a228d0 */

void Unwind_180a228d0(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0x50) + 0x30);
  return;
}




/* Unwind@180a228e0 @ 0x180a228e0 */

void Unwind_180a228e0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0xe0);
  return;
}




/* Unwind@180a22900 @ 0x180a22900 */

void Unwind_180a22900(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x100);
  return;
}




/* Unwind@180a22920 @ 0x180a22920 */

void Unwind_180a22920(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x198);
  return;
}




/* Unwind@180a22940 @ 0x180a22940 */

void Unwind_180a22940(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1a0);
  return;
}




/* Unwind@180a22960 @ 0x180a22960 */

void Unwind_180a22960(undefined8 param_1,longlong param_2)

{
  condvar_destroy(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a22970 @ 0x180a22970 */

void Unwind_180a22970(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    refcounted_release(param_2 + 0x110);
  }
  return;
}




/* Unwind@180a229a0 @ 0x180a229a0 */

void Unwind_180a229a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    refcounted_release(param_2 + 0x100);
  }
  return;
}




/* Unwind@180a229d0 @ 0x180a229d0 */

void Unwind_180a229d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    refcounted_release(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a22a00 @ 0x180a22a00 */

void Unwind_180a22a00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 8) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffff7;
    refcounted_release(param_2 + 0x100);
  }
  return;
}




/* Unwind@180a22a30 @ 0x180a22a30 */

void Unwind_180a22a30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x10) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffef;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a22a60 @ 0x180a22a60 */

void Unwind_180a22a60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x20) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffdf;
    refcounted_release(param_2 + 0x100);
  }
  return;
}




/* Unwind@180a22a90 @ 0x180a22a90 */

void Unwind_180a22a90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x40) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffbf;
    refcounted_release(*(undefined8 *)(param_2 + 0x108));
  }
  return;
}




/* Unwind@180a22ac0 @ 0x180a22ac0 */

void Unwind_180a22ac0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x28),8,4,refcounted_release);
  return;
}




/* Unwind@180a22af0 @ 0x180a22af0 */

void Unwind_180a22af0(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a22b00 @ 0x180a22b00 */

void Unwind_180a22b00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0xe8);
  return;
}




/* Unwind@180a22b20 @ 0x180a22b20 */

void Unwind_180a22b20(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0xf0);
  return;
}




/* Unwind@180a22b40 @ 0x180a22b40 */

void Unwind_180a22b40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0xf8);
  return;
}




/* Unwind@180a22b60 @ 0x180a22b60 */

void Unwind_180a22b60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0x100);
  return;
}




/* Unwind@180a22b80 @ 0x180a22b80 */

void Unwind_180a22b80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0x108);
  return;
}




/* Unwind@180a22ba0 @ 0x180a22ba0 */

void Unwind_180a22ba0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x138));
  return;
}




/* Unwind@180a22bb0 @ 0x180a22bb0 */

void Unwind_180a22bb0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a22bc0 @ 0x180a22bc0 */

void Unwind_180a22bc0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a22bd0 @ 0x180a22bd0 */

void Unwind_180a22bd0(undefined8 param_1,longlong param_2)

{
  FUN_18039fb50(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a22be0 @ 0x180a22be0 */

void Unwind_180a22be0(undefined8 param_1,longlong param_2)

{
  FUN_18039fc40(*(longlong *)(param_2 + 0x50) + 0x90);
  return;
}




/* Unwind@180a22c00 @ 0x180a22c00 */

void Unwind_180a22c00(undefined8 param_1,longlong param_2)

{
  FUN_1803bafb0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a22c10 @ 0x180a22c10 */

void Unwind_180a22c10(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a22c20 @ 0x180a22c20 */

void Unwind_180a22c20(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a22c30 @ 0x180a22c30 */

void Unwind_180a22c30(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a22c40 @ 0x180a22c40 */

void Unwind_180a22c40(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a22c50 @ 0x180a22c50 */

void Unwind_180a22c50(undefined8 param_1,longlong param_2)

{
  FUN_18004e540(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@180a22c60 @ 0x180a22c60 */

void Unwind_180a22c60(undefined8 param_1,longlong param_2)

{
  FUN_18004e540(*(longlong *)(param_2 + 0x40) + 0x80);
  return;
}




/* Unwind@180a22c80 @ 0x180a22c80 */

void Unwind_180a22c80(undefined8 param_1,longlong param_2)

{
  FUN_18004e540(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* Unwind@180a22ca0 @ 0x180a22ca0 */

void Unwind_180a22ca0(undefined8 param_1,longlong param_2)

{
  FUN_18004e540(*(longlong *)(param_2 + 0x40) + 0x100);
  return;
}




/* Unwind@180a22cc0 @ 0x180a22cc0 */

void Unwind_180a22cc0(undefined8 param_1,longlong param_2)

{
  FUN_180589860(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Unwind@180a22cd0 @ 0x180a22cd0 */

void Unwind_180a22cd0(undefined8 param_1,longlong param_2)

{
  FUN_180589860(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@180a22ce0 @ 0x180a22ce0 */

void Unwind_180a22ce0(undefined8 param_1,longlong param_2)

{
  FUN_180589860(*(longlong *)(param_2 + 0x40) + 0x88);
  return;
}




/* Unwind@180a22d00 @ 0x180a22d00 */

void Unwind_180a22d00(undefined8 param_1,longlong param_2)

{
  FUN_180589860(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* Unwind@180a22d20 @ 0x180a22d20 */

void Unwind_180a22d20(undefined8 param_1,longlong param_2)

{
  FUN_180589860(*(longlong *)(param_2 + 0x40) + 0xe8);
  return;
}




/* Unwind@180a22d40 @ 0x180a22d40 */

void Unwind_180a22d40(undefined8 param_1,longlong param_2)

{
  FUN_180589860(*(longlong *)(param_2 + 0x40) + 0x118);
  return;
}




/* Unwind@180a22d60 @ 0x180a22d60 */

void Unwind_180a22d60(undefined8 param_1,longlong param_2)

{
  FUN_180589860(*(longlong *)(param_2 + 0x40) + 0x148);
  return;
}




/* Unwind@180a22d80 @ 0x180a22d80 */

void Unwind_180a22d80(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024e9e0(param_2 + 0xb8);
  return;
}




/* Unwind@180a22d90 @ 0x180a22d90 */

void Unwind_180a22d90(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024e9e0(param_2 + 0x88);
  return;
}




/* Unwind@180a22da0 @ 0x180a22da0 */

void Unwind_180a22da0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024e9e0(param_2 + 0x58);
  return;
}




/* Unwind@180a22db0 @ 0x180a22db0 */

void Unwind_180a22db0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x1b0);
  return;
}




/* Unwind@180a22dc0 @ 0x180a22dc0 */

void Unwind_180a22dc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x100);
  }
  return;
}




/* Unwind@180a22df0 @ 0x180a22df0 */

void Unwind_180a22df0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x120);
  }
  return;
}




/* Unwind@180a22e20 @ 0x180a22e20 */

void Unwind_180a22e20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x140);
  }
  return;
}




/* Unwind@180a22e50 @ 0x180a22e50 */

void Unwind_180a22e50(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea60(param_2 + 0xb8);
  return;
}




/* Unwind@180a22e60 @ 0x180a22e60 */

void Unwind_180a22e60(undefined8 param_1,longlong param_2)

{
  FUN_180254660(param_2 + 0xb8);
  return;
}




/* Unwind@180a22e70 @ 0x180a22e70 */

void Unwind_180a22e70(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea60(param_2 + 0x88);
  return;
}




/* Unwind@180a22e80 @ 0x180a22e80 */

void Unwind_180a22e80(undefined8 param_1,longlong param_2)

{
  FUN_180254660(param_2 + 0x88);
  return;
}




/* Unwind@180a22e90 @ 0x180a22e90 */

void Unwind_180a22e90(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea60(param_2 + 0x58);
  return;
}




/* Unwind@180a22ea0 @ 0x180a22ea0 */

void Unwind_180a22ea0(undefined8 param_1,longlong param_2)

{
  FUN_180254660(param_2 + 0x58);
  return;
}




/* Unwind@180a22eb0 @ 0x180a22eb0 */

void Unwind_180a22eb0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x1b0);
  return;
}




/* Unwind@180a22ec0 @ 0x180a22ec0 */

void Unwind_180a22ec0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x210);
  return;
}




/* Unwind@180a22ed0 @ 0x180a22ed0 */

void Unwind_180a22ed0(void)

{
  string_base_set_vtable(&DAT_180e58ec0);
  return;
}




/* Unwind@180a22ee0 @ 0x180a22ee0 */

void Unwind_180a22ee0(void)

{
  string_base_set_vtable(&DAT_180e58f20);
  return;
}




/* Unwind@180a22ef0 @ 0x180a22ef0 */

void Unwind_180a22ef0(undefined8 param_1,longlong param_2)

{
  FUN_180575160(param_2 + 0x28);
  return;
}




/* Unwind@180a22f00 @ 0x180a22f00 */

void Unwind_180a22f00(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x50) + 0x4c);
  return;
}




/* Unwind@180a22f10 @ 0x180a22f10 */

void Unwind_180a22f10(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x80) + 0x4c);
  return;
}




/* Unwind@180a22f20 @ 0x180a22f20 */

void Unwind_180a22f20(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x40) + 0x160);
  return;
}




/* Unwind@180a22f40 @ 0x180a22f40 */

void Unwind_180a22f40(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x40) + 0x730);
  return;
}




/* Unwind@180a22f60 @ 0x180a22f60 */

void Unwind_180a22f60(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x60) + 0x160);
  return;
}




/* Unwind@180a22f80 @ 0x180a22f80 */

void Unwind_180a22f80(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x60) + 0x730);
  return;
}




/* Unwind@180a22fa0 @ 0x180a22fa0 */

void Unwind_180a22fa0(undefined8 param_1,longlong param_2)

{
  FUN_1806ea8b0(*(longlong *)(param_2 + 0x50) + 0x50);
  return;
}




/* Unwind@180a22fb0 @ 0x180a22fb0 */

void Unwind_180a22fb0(undefined8 param_1,longlong param_2)

{
  FUN_18063b400(*(longlong *)(param_2 + 0x50) + 0x4bf8);
  return;
}




/* Unwind@180a22fd0 @ 0x180a22fd0 */

void Unwind_180a22fd0(undefined8 param_1,longlong param_2)

{
  FUN_18063a770(*(longlong *)(param_2 + 0x50) + 0x5808);
  return;
}




/* Unwind@180a22ff0 @ 0x180a22ff0 */

void Unwind_180a22ff0(undefined8 param_1,longlong param_2)

{
  FUN_18063a770(*(longlong *)(param_2 + 0x50) + 0x5848);
  return;
}




/* Unwind@180a23010 @ 0x180a23010 */

void Unwind_180a23010(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x50) + 0x5888);
  return;
}




/* Unwind@180a23030 @ 0x180a23030 */

void Unwind_180a23030(undefined8 param_1,longlong param_2)

{
  FUN_180579bb0(*(longlong *)(param_2 + 0x50) + 0x5940);
  return;
}




/* Unwind@180a23050 @ 0x180a23050 */

void Unwind_180a23050(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x50) + 0x5998);
  return;
}




/* Unwind@180a23070 @ 0x180a23070 */

void Unwind_180a23070(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a23080 @ 0x180a23080 */

void Unwind_180a23080(undefined8 param_1,longlong param_2)

{
  FUN_180646960(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a23090 @ 0x180a23090 */

void Unwind_180a23090(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x738);
  return;
}




/* Unwind@180a230b0 @ 0x180a230b0 */

void Unwind_180a230b0(undefined8 param_1,longlong param_2)

{
  FUN_18063a3c0(*(longlong *)(param_2 + 0x60) + 0x758);
  return;
}




/* Unwind@180a230d0 @ 0x180a230d0 */

void Unwind_180a230d0(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x60) + 0x2f88);
  return;
}




/* Unwind@180a230f0 @ 0x180a230f0 */

void Unwind_180a230f0(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x60) + 0x2fd8);
  return;
}




/* Unwind@180a23110 @ 0x180a23110 */

void Unwind_180a23110(undefined8 param_1,longlong param_2)

{
  FUN_18004de80(*(longlong *)(param_2 + 0x60) + 0x35a8);
  return;
}




/* Unwind@180a23130 @ 0x180a23130 */

void Unwind_180a23130(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x35d8);
  return;
}




/* Unwind@180a23150 @ 0x180a23150 */

void Unwind_180a23150(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x35f8);
  return;
}




/* Unwind@180a23170 @ 0x180a23170 */

void Unwind_180a23170(undefined8 param_1,longlong param_2)

{
  FUN_18063a3e0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a23180 @ 0x180a23180 */

void Unwind_180a23180(undefined8 param_1,longlong param_2)

{
  FUN_18063a820(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a23190 @ 0x180a23190 */

void Unwind_180a23190(undefined8 param_1,longlong param_2)

{
  FUN_18063a3e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a231a0 @ 0x180a231a0 */

void Unwind_180a231a0(undefined8 param_1,longlong param_2)

{
  FUN_18063a820(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a231b0 @ 0x180a231b0 */

void Unwind_180a231b0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x68) + 0x4c);
  return;
}




/* Unwind@180a231c0 @ 0x180a231c0 */

void Unwind_180a231c0(undefined8 param_1,longlong param_2)

{
  FUN_18063a820(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a231d0 @ 0x180a231d0 */

void Unwind_180a231d0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* Unwind@180a231e0 @ 0x180a231e0 */

void Unwind_180a231e0(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x58) + 0x160);
  return;
}




/* Unwind@180a23200 @ 0x180a23200 */

void Unwind_180a23200(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x58) + 0x730);
  return;
}




/* Unwind@180a23220 @ 0x180a23220 */

void Unwind_180a23220(undefined8 param_1,longlong param_2)

{
  FUN_1806ea8b0(*(longlong *)(param_2 + 0x40) + 0x50);
  return;
}




/* Unwind@180a23230 @ 0x180a23230 */

void Unwind_180a23230(undefined8 param_1,longlong param_2)

{
  FUN_18063b400(*(longlong *)(param_2 + 0x40) + 0x4bf8);
  return;
}




/* Unwind@180a23250 @ 0x180a23250 */

void Unwind_180a23250(undefined8 param_1,longlong param_2)

{
  FUN_18063a770(*(longlong *)(param_2 + 0x40) + 0x5808);
  return;
}




/* Unwind@180a23270 @ 0x180a23270 */

void Unwind_180a23270(undefined8 param_1,longlong param_2)

{
  FUN_18063a770(*(longlong *)(param_2 + 0x40) + 0x5848);
  return;
}




/* Unwind@180a23290 @ 0x180a23290 */

void Unwind_180a23290(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x40) + 0x5888);
  return;
}




/* Unwind@180a232b0 @ 0x180a232b0 */

void Unwind_180a232b0(undefined8 param_1,longlong param_2)

{
  FUN_180579bb0(*(longlong *)(param_2 + 0x40) + 0x5940);
  return;
}




/* Unwind@180a232d0 @ 0x180a232d0 */

void Unwind_180a232d0(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x40) + 0x5998);
  return;
}




/* Unwind@180a232f0 @ 0x180a232f0 */

void Unwind_180a232f0(undefined8 param_1,longlong param_2)

{
  FUN_18063b540(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a23300 @ 0x180a23300 */

void Unwind_180a23300(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x40) + 0x5f0);
  return;
}




/* Unwind@180a23320 @ 0x180a23320 */

void Unwind_180a23320(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x40) + 0xbc0);
  return;
}




/* Unwind@180a23340 @ 0x180a23340 */

void Unwind_180a23340(undefined8 param_1,longlong param_2)

{
  FUN_18063b4c0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a23350 @ 0x180a23350 */

void Unwind_180a23350(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a23360 @ 0x180a23360 */

void Unwind_180a23360(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a23370 @ 0x180a23370 */

void Unwind_180a23370(undefined8 param_1,longlong param_2)

{
  FUN_18063b4c0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a23380 @ 0x180a23380 */

void Unwind_180a23380(undefined8 param_1,longlong param_2)

{
  FUN_18041d230(param_2 + 0xb8);
  return;
}




/* Unwind@180a23390 @ 0x180a23390 */

void Unwind_180a23390(undefined8 param_1,longlong param_2)

{
  FUN_18041d230(param_2 + 0x28);
  return;
}




/* Unwind@180a233a0 @ 0x180a233a0 */

void Unwind_180a233a0(undefined8 param_1,longlong param_2)

{
  FUN_18041d210(param_2 + 0x30);
  return;
}




/* Unwind@180a233b0 @ 0x180a233b0 */

void Unwind_180a233b0(undefined8 param_1,longlong param_2)

{
  resource_handle_release(param_2 + 0x80);
  return;
}




/* Unwind@180a233c0 @ 0x180a233c0 */

void Unwind_180a233c0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x58);
  return;
}




/* Unwind@180a233d0 @ 0x180a233d0 */

void Unwind_180a233d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x70);
  return;
}




/* Unwind@180a233e0 @ 0x180a233e0 */

void Unwind_180a233e0(undefined8 param_1,longlong param_2)

{
  FUN_180579b70(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a233f0 @ 0x180a233f0 */

void Unwind_180a233f0(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@180a23400 @ 0x180a23400 */

void Unwind_180a23400(undefined8 param_1,longlong param_2)

{
  FUN_180579bb0(*(longlong *)(param_2 + 0x60) + 0x5f8);
  return;
}




/* Unwind@180a23420 @ 0x180a23420 */

void Unwind_180a23420(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x60) + 0x650);
  return;
}




/* Unwind@180a23440 @ 0x180a23440 */

void Unwind_180a23440(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x60) + 0x680);
  return;
}




/* Unwind@180a23460 @ 0x180a23460 */

void Unwind_180a23460(undefined8 param_1,longlong param_2)

{
  intrusive_list_free(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a23470 @ 0x180a23470 */

void Unwind_180a23470(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x1a8));
  return;
}




/* Unwind@180a23480 @ 0x180a23480 */

void Unwind_180a23480(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x1a0));
  return;
}




/* Unwind@180a23490 @ 0x180a23490 */

void Unwind_180a23490(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x198));
  return;
}




/* Unwind@180a234a0 @ 0x180a234a0 */

void Unwind_180a234a0(undefined8 param_1,longlong param_2)

{
  FUN_180735ca0(param_2 + 0xa0);
  return;
}




/* Unwind@180a234b0 @ 0x180a234b0 */

void Unwind_180a234b0(undefined8 param_1,longlong param_2)

{
  FUN_180075e80(param_2 + 0x118);
  return;
}




/* Unwind@180a234c0 @ 0x180a234c0 */

void Unwind_180a234c0(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 0x88);
  return;
}




/* Unwind@180a234d0 @ 0x180a234d0 */

void Unwind_180a234d0(undefined8 param_1,longlong param_2)

{
  compressor_interface_set_vftable(param_2 + 0x118);
  return;
}




/* Unwind@180a234e0 @ 0x180a234e0 */

void Unwind_180a234e0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x1a8));
  return;
}




/* Unwind@180a234f0 @ 0x180a234f0 */

void Unwind_180a234f0(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(param_2 + 200);
  return;
}




/* Unwind@180a23500 @ 0x180a23500 */

void Unwind_180a23500(undefined8 param_1,longlong param_2)

{
  FUN_180075e80(param_2 + 0x108);
  return;
}




/* Unwind@180a23510 @ 0x180a23510 */

void Unwind_180a23510(undefined8 param_1,longlong param_2)

{
  varstring_member_destructor(param_2 + 0x130);
  return;
}




/* Unwind@180a23520 @ 0x180a23520 */

void Unwind_180a23520(undefined8 param_1,longlong param_2)

{
  compressor_interface_set_vftable(param_2 + 0x108);
  return;
}




/* Unwind@180a23530 @ 0x180a23530 */

void Unwind_180a23530(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x150);
  return;
}




/* Unwind@180a23540 @ 0x180a23540 */

void Unwind_180a23540(undefined8 param_1,longlong param_2)

{
  FUN_180646960(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a23550 @ 0x180a23550 */

void Unwind_180a23550(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x46c30);
  return;
}




/* Unwind@180a23570 @ 0x180a23570 */

void Unwind_180a23570(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x46c50);
  return;
}




/* Unwind@180a23590 @ 0x180a23590 */

void Unwind_180a23590(undefined8 param_1,longlong param_2)

{
  FUN_1806ea8b0(*(longlong *)(param_2 + 0x70) + 290000);
  return;
}




/* Unwind@180a235b0 @ 0x180a235b0 */

void Unwind_180a235b0(undefined8 param_1,longlong param_2)

{
  FUN_18063b400(*(longlong *)(param_2 + 0x70) + 0x4b878);
  return;
}




/* Unwind@180a235d0 @ 0x180a235d0 */

void Unwind_180a235d0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x70) + 0x4c488);
  return;
}




/* Unwind@180a235f0 @ 0x180a235f0 */

void Unwind_180a235f0(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x70) + 0x4c4e8);
  return;
}




/* Unwind@180a23610 @ 0x180a23610 */

void Unwind_180a23610(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a23620 @ 0x180a23620 */

void Unwind_180a23620(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(param_2 + 0x40);
  return;
}




/* Unwind@180a23630 @ 0x180a23630 */

void Unwind_180a23630(undefined8 param_1,longlong param_2)

{
  FUN_180646960(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a23640 @ 0x180a23640 */

void Unwind_180a23640(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x46c30);
  return;
}




/* Unwind@180a23660 @ 0x180a23660 */

void Unwind_180a23660(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x46c50);
  return;
}




/* Unwind@180a23680 @ 0x180a23680 */

void Unwind_180a23680(undefined8 param_1,longlong param_2)

{
  FUN_1806ea8b0(*(longlong *)(param_2 + 0x40) + 290000);
  return;
}




/* Unwind@180a236a0 @ 0x180a236a0 */

void Unwind_180a236a0(undefined8 param_1,longlong param_2)

{
  FUN_18063b400(*(longlong *)(param_2 + 0x40) + 0x4b878);
  return;
}




/* Unwind@180a236c0 @ 0x180a236c0 */

void Unwind_180a236c0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x40) + 0x4c488);
  return;
}




/* Unwind@180a236e0 @ 0x180a236e0 */

void Unwind_180a236e0(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x40) + 0x4c4e8);
  return;
}




/* Unwind@180a23700 @ 0x180a23700 */

void Unwind_180a23700(undefined8 param_1,longlong param_2)

{
  FUN_180647410(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/* Unwind@180a23710 @ 0x180a23710 */

void Unwind_180a23710(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* Unwind@180a23720 @ 0x180a23720 */

void Unwind_180a23720(undefined8 param_1,longlong param_2)

{
  FUN_180647010(*(longlong *)(param_2 + 0x40) + 0x618);
  return;
}




/* Unwind@180a23740 @ 0x180a23740 */

void Unwind_180a23740(undefined8 param_1,longlong param_2)

{
  FUN_180221f50(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a23750 @ 0x180a23750 */

void Unwind_180a23750(undefined8 param_1,longlong param_2)

{
  FUN_180221f50(*(longlong *)(param_2 + 0x48) + 0x50);
  return;
}




/* Unwind@180a23760 @ 0x180a23760 */

void Unwind_180a23760(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a23770 @ 0x180a23770 */

void Unwind_180a23770(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x1c0);
  return;
}




/* Unwind@180a23780 @ 0x180a23780 */

void Unwind_180a23780(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x188);
  return;
}




/* Unwind@180a23790 @ 0x180a23790 */

void Unwind_180a23790(undefined8 param_1,longlong param_2)

{
  FUN_1805768a0(param_2 + 0x60);
  return;
}




/* Unwind@180a237a0 @ 0x180a237a0 */

void Unwind_180a237a0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x1c0);
  return;
}




/* Unwind@180a237b0 @ 0x180a237b0 */

void Unwind_180a237b0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x220);
  return;
}




/* Unwind@180a237c0 @ 0x180a237c0 */

void Unwind_180a237c0(undefined8 param_1,longlong param_2)

{
  FUN_180575300(param_2 + 0x38);
  return;
}




/* Unwind@180a237d0 @ 0x180a237d0 */

void Unwind_180a237d0(undefined8 param_1,longlong param_2)

{
  FUN_1805752a0(param_2 + 0x28);
  return;
}




/* Unwind@180a237e0 @ 0x180a237e0 */

void Unwind_180a237e0(undefined8 param_1,longlong param_2)

{
  FUN_180664dd0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a237f0 @ 0x180a237f0 */

void Unwind_180a237f0(undefined8 param_1,longlong param_2)

{
  FUN_180759930(*(longlong *)(param_2 + 0x60) + 0x34b8);
  return;
}




/* Unwind@180a23810 @ 0x180a23810 */

void Unwind_180a23810(undefined8 param_1,longlong param_2)

{
  FUN_180695870(*(longlong *)(param_2 + 0x60) + 0x3c10);
  return;
}




/* Unwind@180a23830 @ 0x180a23830 */

void Unwind_180a23830(undefined8 param_1,longlong param_2)

{
  FUN_180649e60(*(longlong *)(param_2 + 0x60) + 0x3c18);
  return;
}




/* Unwind@180a23850 @ 0x180a23850 */

void Unwind_180a23850(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x3c40),0x1f0,5,FUN_180649e60);
  return;
}




/* Unwind@180a23890 @ 0x180a23890 */

void Unwind_180a23890(undefined8 param_1,longlong param_2)

{
  FUN_1804b2e10(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a238a0 @ 0x180a238a0 */

void Unwind_180a238a0(undefined8 param_1,longlong param_2)

{
  FUN_180664dd0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a238b0 @ 0x180a238b0 */

void Unwind_180a238b0(undefined8 param_1,longlong param_2)

{
  FUN_180759930(*(longlong *)(param_2 + 0x50) + 0x34b8);
  return;
}




/* Unwind@180a238d0 @ 0x180a238d0 */

void Unwind_180a238d0(undefined8 param_1,longlong param_2)

{
  FUN_180695870(*(longlong *)(param_2 + 0x50) + 0x3c10);
  return;
}




/* Unwind@180a238f0 @ 0x180a238f0 */

void Unwind_180a238f0(undefined8 param_1,longlong param_2)

{
  FUN_180649e60(*(longlong *)(param_2 + 0x50) + 0x3c18);
  return;
}




/* Unwind@180a23910 @ 0x180a23910 */

void Unwind_180a23910(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x3c40),0x1f0,5,FUN_180649e60);
  return;
}




/* Unwind@180a23950 @ 0x180a23950 */

void Unwind_180a23950(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x32f0);
  return;
}




/* Unwind@180a23960 @ 0x180a23960 */

void Unwind_180a23960(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x32f0);
  return;
}




/* Unwind@180a23970 @ 0x180a23970 */

void Unwind_180a23970(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x32f0);
  return;
}




/* Unwind@180a23980 @ 0x180a23980 */

void Unwind_180a23980(void)

{
  _Init_thread_abort(&DAT_180e58f78);
  return;
}




/* Unwind@180a23990 @ 0x180a23990 */

void Unwind_180a23990(undefined8 param_1,longlong param_2)

{
  lock_guard_release_exclusive(param_2 + 0x30);
  return;
}




/* Unwind@180a239a0 @ 0x180a239a0 */

void Unwind_180a239a0(undefined8 param_1,longlong param_2)

{
  FUN_180108c20(param_2 + 0x30);
  return;
}




/* Unwind@180a239b0 @ 0x180a239b0 */

void Unwind_180a239b0(undefined8 param_1,longlong param_2)

{
  FUN_180664dd0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a239c0 @ 0x180a239c0 */

void Unwind_180a239c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x2580);
  return;
}




/* Unwind@180a239e0 @ 0x180a239e0 */

void Unwind_180a239e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x98);
  }
  return;
}




/* Unwind@180a23a10 @ 0x180a23a10 */

void Unwind_180a23a10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    refcounted_release(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a23a40 @ 0x180a23a40 */

void Unwind_180a23a40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/* Unwind@180a23a70 @ 0x180a23a70 */

void Unwind_180a23a70(undefined8 param_1,longlong param_2)

{
  FUN_1804b2e10(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a23a80 @ 0x180a23a80 */

void Unwind_180a23a80(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x40) + 0x68);
  return;
}




/* Unwind@180a23a90 @ 0x180a23a90 */

void Unwind_180a23a90(undefined8 param_1,longlong param_2)

{
  FUN_1806593d0(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Unwind@180a23ab0 @ 0x180a23ab0 */

void Unwind_180a23ab0(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* Unwind@180a23ad0 @ 0x180a23ad0 */

void Unwind_180a23ad0(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x40) + 0xe0);
  return;
}




/* Unwind@180a23af0 @ 0x180a23af0 */

void Unwind_180a23af0(undefined8 param_1,longlong param_2)

{
  FUN_180658f40(*(longlong *)(param_2 + 0x40) + 0x108);
  return;
}




/* Unwind@180a23b10 @ 0x180a23b10 */

void Unwind_180a23b10(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x40) + 0x130);
  return;
}




/* Unwind@180a23b30 @ 0x180a23b30 */

void Unwind_180a23b30(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x40) + 0x158);
  return;
}




/* Unwind@180a23b50 @ 0x180a23b50 */

void Unwind_180a23b50(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x40) + 0x180);
  return;
}




/* Unwind@180a23b70 @ 0x180a23b70 */

void Unwind_180a23b70(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x40) + 0x1a8);
  return;
}




/* Unwind@180a23b90 @ 0x180a23b90 */

void Unwind_180a23b90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x638);
  return;
}




/* Unwind@180a23bb0 @ 0x180a23bb0 */

void Unwind_180a23bb0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x658),0x28,8,FUN_180658d90);
  return;
}




/* Unwind@180a23bf0 @ 0x180a23bf0 */

void Unwind_180a23bf0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x798);
  return;
}




/* Unwind@180a23c10 @ 0x180a23c10 */

void Unwind_180a23c10(undefined8 param_1,longlong param_2)

{
  FUN_1803693d0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a23c20 @ 0x180a23c20 */

void Unwind_180a23c20(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x60) + 0x68);
  return;
}




/* Unwind@180a23c30 @ 0x180a23c30 */

void Unwind_180a23c30(undefined8 param_1,longlong param_2)

{
  FUN_1806593d0(*(longlong *)(param_2 + 0x60) + 0x90);
  return;
}




/* Unwind@180a23c50 @ 0x180a23c50 */

void Unwind_180a23c50(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x60) + 0xb8);
  return;
}




/* Unwind@180a23c70 @ 0x180a23c70 */

void Unwind_180a23c70(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x60) + 0xe0);
  return;
}




/* Unwind@180a23c90 @ 0x180a23c90 */

void Unwind_180a23c90(undefined8 param_1,longlong param_2)

{
  FUN_180658f40(*(longlong *)(param_2 + 0x60) + 0x108);
  return;
}




/* Unwind@180a23cb0 @ 0x180a23cb0 */

void Unwind_180a23cb0(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x60) + 0x130);
  return;
}




/* Unwind@180a23cd0 @ 0x180a23cd0 */

void Unwind_180a23cd0(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x60) + 0x158);
  return;
}




/* Unwind@180a23cf0 @ 0x180a23cf0 */

void Unwind_180a23cf0(undefined8 param_1,longlong param_2)

{
  FUN_18041e7e0(*(longlong *)(param_2 + 0x60) + 0x180);
  return;
}




/* Unwind@180a23d10 @ 0x180a23d10 */

void Unwind_180a23d10(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x60) + 0x1a8);
  return;
}




/* Unwind@180a23d30 @ 0x180a23d30 */

void Unwind_180a23d30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x638);
  return;
}




/* Unwind@180a23d50 @ 0x180a23d50 */

void Unwind_180a23d50(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x658),0x28,8,FUN_180658d90);
  return;
}




/* Unwind@180a23d90 @ 0x180a23d90 */

void Unwind_180a23d90(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x798);
  return;
}




/* Unwind@180a23db0 @ 0x180a23db0 */

void Unwind_180a23db0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a23dc0 @ 0x180a23dc0 */

void Unwind_180a23dc0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x68) + 0x38);
  return;
}




/* Unwind@180a23dd0 @ 0x180a23dd0 */

void Unwind_180a23dd0(undefined8 param_1,longlong param_2)

{
  FUN_180576bb0(param_2 + 0x78);
  return;
}




/* Unwind@180a23de0 @ 0x180a23de0 */

void Unwind_180a23de0(undefined8 param_1,longlong param_2)

{
  FUN_180576bb0(param_2 + 0xd8);
  return;
}




/* Unwind@180a23df0 @ 0x180a23df0 */

void Unwind_180a23df0(undefined8 param_1,longlong param_2)

{
  FUN_180576bb0(param_2 + 0x138);
  return;
}




/* Unwind@180a23e00 @ 0x180a23e00 */

void Unwind_180a23e00(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xb8);
  return;
}




/* Unwind@180a23e10 @ 0x180a23e10 */

void Unwind_180a23e10(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xc0);
  return;
}




/* Unwind@180a23e20 @ 0x180a23e20 */

void Unwind_180a23e20(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x118);
  return;
}




/* Unwind@180a23e30 @ 0x180a23e30 */

void Unwind_180a23e30(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x120);
  return;
}




/* Unwind@180a23e40 @ 0x180a23e40 */

void Unwind_180a23e40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x48);
  return;
}




/* Unwind@180a23e50 @ 0x180a23e50 */

void Unwind_180a23e50(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x178);
  return;
}




/* Unwind@180a23e60 @ 0x180a23e60 */

void Unwind_180a23e60(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x180);
  return;
}




/* Unwind@180a23e70 @ 0x180a23e70 */

void Unwind_180a23e70(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a23e80 @ 0x180a23e80 */

void Unwind_180a23e80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb8) + 0x40);
  return;
}




/* Unwind@180a23e90 @ 0x180a23e90 */

void Unwind_180a23e90(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xb8) + 0x48);
  return;
}



