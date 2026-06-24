/* Module 135: address range 0x1809f75f0 .. 0x1809f8cb0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809f75f0 @ 0x1809f75f0 */

void Unwind_1809f75f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x4c0);
  return;
}




/* Unwind@1809f7600 @ 0x1809f7600 */

void Unwind_1809f7600(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x800) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffff7ff;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7630 @ 0x1809f7630 */

void Unwind_1809f7630(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x520);
  return;
}




/* Unwind@1809f7640 @ 0x1809f7640 */

void Unwind_1809f7640(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffefff;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7670 @ 0x1809f7670 */

void Unwind_1809f7670(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffdfff;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f76a0 @ 0x1809f76a0 */

void Unwind_1809f76a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x5e0);
  return;
}




/* Unwind@1809f76b0 @ 0x1809f76b0 */

void Unwind_1809f76b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x5e0);
  return;
}




/* Unwind@1809f76c0 @ 0x1809f76c0 */

void Unwind_1809f76c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x4000) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffbfff;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f76f0 @ 0x1809f76f0 */

void Unwind_1809f76f0(undefined8 param_1,longlong param_2)

{
  FUN_1803e9030(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809f7700 @ 0x1809f7700 */

void Unwind_1809f7700(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xa8) + 0x110);
  return;
}




/* Unwind@1809f7720 @ 0x1809f7720 */

void Unwind_1809f7720(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa8) + 0x130);
  return;
}




/* Unwind@1809f7740 @ 0x1809f7740 */

void Unwind_1809f7740(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809f7750 @ 0x1809f7750 */

void Unwind_1809f7750(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xa8) + 0x78);
  return;
}




/* Unwind@1809f7760 @ 0x1809f7760 */

void Unwind_1809f7760(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xa8) + 0x98);
  return;
}




/* Unwind@1809f7780 @ 0x1809f7780 */

void Unwind_1809f7780(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809f7790 @ 0x1809f7790 */

void Unwind_1809f7790(void)

{
  _Init_thread_abort(&DAT_180e58490);
  return;
}




/* Unwind@1809f77a0 @ 0x1809f77a0 */

void Unwind_1809f77a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f77b0 @ 0x1809f77b0 */

void Unwind_1809f77b0(undefined8 param_1,longlong param_2)

{
  FUN_18074e3e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f77c0 @ 0x1809f77c0 */

void Unwind_1809f77c0(undefined8 param_1,longlong param_2)

{
  FUN_18074e320(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f77d0 @ 0x1809f77d0 */

void Unwind_1809f77d0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x168);
  return;
}




/* Unwind@1809f77f0 @ 0x1809f77f0 */

void Unwind_1809f77f0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f7800 @ 0x1809f7800 */

void Unwind_1809f7800(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f7810 @ 0x1809f7810 */

void Unwind_1809f7810(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x90) & 1) != 0) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x70);
  }
  return;
}




/* Unwind@1809f7840 @ 0x1809f7840 */

void Unwind_1809f7840(undefined8 param_1,longlong param_2)

{
  FUN_180729ce0(param_2 + 0x38);
  return;
}




/* Unwind@1809f7850 @ 0x1809f7850 */

void Unwind_1809f7850(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xd0);
  return;
}




/* Unwind@1809f7860 @ 0x1809f7860 */

void Unwind_1809f7860(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xd0);
  return;
}




/* Unwind@1809f7870 @ 0x1809f7870 */

void Unwind_1809f7870(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xf8) + 0x18);
  return;
}




/* Unwind@1809f7880 @ 0x1809f7880 */

void Unwind_1809f7880(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x168));
  return;
}




/* Unwind@1809f7890 @ 0x1809f7890 */

void Unwind_1809f7890(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(param_2 + 0x128);
  return;
}




/* Unwind@1809f78a0 @ 0x1809f78a0 */

void Unwind_1809f78a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x74) & 1) != 0) {
    *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) & 0xfffffffe;
    refcounted_release(param_2 + 0xc0);
  }
  return;
}




/* Unwind@1809f78d0 @ 0x1809f78d0 */

void Unwind_1809f78d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x138);
  return;
}




/* Unwind@1809f78e0 @ 0x1809f78e0 */

void Unwind_1809f78e0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f78f0 @ 0x1809f78f0 */

void Unwind_1809f78f0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_construct(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7900 @ 0x1809f7900 */

void Unwind_1809f7900(undefined8 param_1,longlong param_2)

{
  destruct_callback_holder_2(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@1809f7910 @ 0x1809f7910 */

void Unwind_1809f7910(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x38));
  return;
}




/* Unwind@1809f7930 @ 0x1809f7930 */

void Unwind_1809f7930(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x38));
  return;
}




/* Unwind@1809f7950 @ 0x1809f7950 */

void Unwind_1809f7950(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    gfesdk_core_release_callback(param_2 + 0xb0);
  }
  return;
}




/* Unwind@1809f7980 @ 0x1809f7980 */

void Unwind_1809f7980(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_1801a8000(param_2 + 0xb0);
  }
  return;
}




/* Unwind@1809f79b0 @ 0x1809f79b0 */

void Unwind_1809f79b0(undefined8 param_1,longlong param_2)

{
  vector_deallocate_8(param_2 + 0x48);
  return;
}




/* Unwind@1809f79c0 @ 0x1809f79c0 */

void Unwind_1809f79c0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_construct(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f79d0 @ 0x1809f79d0 */

void Unwind_1809f79d0(undefined8 param_1,longlong param_2)

{
  destruct_callback_holder_2(*(longlong *)(param_2 + 0x38) + 0x10);
  return;
}




/* Unwind@1809f79e0 @ 0x1809f79e0 */

void Unwind_1809f79e0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(param_2 + 0xb0);
  return;
}




/* Unwind@1809f79f0 @ 0x1809f79f0 */

void Unwind_1809f79f0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f7a00 @ 0x1809f7a00 */

void Unwind_1809f7a00(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(param_2 + 0xb0);
  return;
}




/* Unwind@1809f7a10 @ 0x1809f7a10 */

void Unwind_1809f7a10(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f7a20 @ 0x1809f7a20 */

void Unwind_1809f7a20(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7a30 @ 0x1809f7a30 */

void Unwind_1809f7a30(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f7a40 @ 0x1809f7a40 */

void Unwind_1809f7a40(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x50));
  return;
}




/* Unwind@1809f7a60 @ 0x1809f7a60 */

void Unwind_1809f7a60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    gfesdk_core_release_callback(param_2 + 0x60);
  }
  return;
}




/* Unwind@1809f7a90 @ 0x1809f7a90 */

void Unwind_1809f7a90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_1801a8000(param_2 + 0x60);
  }
  return;
}




/* Unwind@1809f7ac0 @ 0x1809f7ac0 */

void Unwind_1809f7ac0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(param_2 + 0x60);
  return;
}




/* Unwind@1809f7ad0 @ 0x1809f7ad0 */

void Unwind_1809f7ad0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f7ae0 @ 0x1809f7ae0 */

void Unwind_1809f7ae0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809f7af0 @ 0x1809f7af0 */

void Unwind_1809f7af0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(param_2 + 0x60);
  return;
}




/* Unwind@1809f7b00 @ 0x1809f7b00 */

void Unwind_1809f7b00(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f7b10 @ 0x1809f7b10 */

void Unwind_1809f7b10(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7b30 @ 0x1809f7b30 */

void Unwind_1809f7b30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    gfesdk_core_release_callback(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809f7b60 @ 0x1809f7b60 */

void Unwind_1809f7b60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_1801a8000(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809f7b90 @ 0x1809f7b90 */

void Unwind_1809f7b90(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(param_2 + 0x50);
  return;
}




/* Unwind@1809f7ba0 @ 0x1809f7ba0 */

void Unwind_1809f7ba0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(param_2 + 0x50);
  return;
}




/* Unwind@1809f7bb0 @ 0x1809f7bb0 */

void Unwind_1809f7bb0(undefined8 param_1,longlong param_2)

{
  destruct_callback_holder(param_2 + 0x28);
  return;
}




/* Unwind@1809f7bc0 @ 0x1809f7bc0 */

void Unwind_1809f7bc0(undefined8 param_1,longlong param_2)

{
  string_deallocate_thunk(param_2 + 0x48);
  return;
}




/* Unwind@1809f7bd0 @ 0x1809f7bd0 */

void Unwind_1809f7bd0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809f7be0 @ 0x1809f7be0 */

void Unwind_1809f7be0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x48);
  return;
}




/* Unwind@1809f7bf0 @ 0x1809f7bf0 */

void Unwind_1809f7bf0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7c00 @ 0x1809f7c00 */

void Unwind_1809f7c00(undefined8 param_1,longlong param_2)

{
  destruct_callback_holder(param_2 + 0x58);
  return;
}




/* Unwind@1809f7c10 @ 0x1809f7c10 */

void Unwind_1809f7c10(undefined8 param_1,longlong param_2)

{
  map_function_destruct(param_2 + 0x38);
  return;
}




/* Unwind@1809f7c20 @ 0x1809f7c20 */

void Unwind_1809f7c20(undefined8 param_1,longlong param_2)

{
  FUN_1801a87d0(param_2 + 0x40);
  return;
}




/* Unwind@1809f7c30 @ 0x1809f7c30 */

void Unwind_1809f7c30(undefined8 param_1,longlong param_2)

{
  destruct_map_nodes_20(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f7c40 @ 0x1809f7c40 */

void Unwind_1809f7c40(undefined8 param_1,longlong param_2)

{
  deallocate_raw_2(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f7c50 @ 0x1809f7c50 */

void Unwind_1809f7c50(undefined8 param_1,longlong param_2)

{
  FUN_1801a87d0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f7c60 @ 0x1809f7c60 */

void Unwind_1809f7c60(undefined8 param_1,longlong param_2)

{
  destruct_map_nodes_20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7c70 @ 0x1809f7c70 */

void Unwind_1809f7c70(undefined8 param_1,longlong param_2)

{
  deallocate_raw_2(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7c80 @ 0x1809f7c80 */

void Unwind_1809f7c80(undefined8 param_1,longlong param_2)

{
  destruct_map_with_sentinel(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7c90 @ 0x1809f7c90 */

void Unwind_1809f7c90(undefined8 param_1,longlong param_2)

{
  deallocate_raw(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7ca0 @ 0x1809f7ca0 */

void Unwind_1809f7ca0(undefined8 param_1,longlong param_2)

{
  gfesdk_highlights_construct(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7cb0 @ 0x1809f7cb0 */

void Unwind_1809f7cb0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809f7cc0 @ 0x1809f7cc0 */

void Unwind_1809f7cc0(undefined8 param_1,longlong param_2)

{
  vector_deallocate_28(param_2 + 0x58);
  return;
}




/* Unwind@1809f7cd0 @ 0x1809f7cd0 */

void Unwind_1809f7cd0(undefined8 param_1,longlong param_2)

{
  vector_deallocate_18(param_2 + 0x28);
  return;
}




/* Unwind@1809f7ce0 @ 0x1809f7ce0 */

void Unwind_1809f7ce0(undefined8 param_1,longlong param_2)

{
  vector_deallocate_16(param_2 + 0x40);
  return;
}




/* Unwind@1809f7cf0 @ 0x1809f7cf0 */

void Unwind_1809f7cf0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0xb0));
  return;
}




/* Unwind@1809f7d10 @ 0x1809f7d10 */

void Unwind_1809f7d10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    gfesdk_core_release_callback(param_2 + 0xc0);
  }
  return;
}




/* Unwind@1809f7d40 @ 0x1809f7d40 */

void Unwind_1809f7d40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_1801a8000(param_2 + 0xc0);
  }
  return;
}




/* Unwind@1809f7d70 @ 0x1809f7d70 */

void Unwind_1809f7d70(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(param_2 + 0xc0);
  return;
}




/* Unwind@1809f7d80 @ 0x1809f7d80 */

void Unwind_1809f7d80(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809f7d90 @ 0x1809f7d90 */

void Unwind_1809f7d90(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f7da0 @ 0x1809f7da0 */

void Unwind_1809f7da0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(param_2 + 0xc0);
  return;
}




/* Unwind@1809f7db0 @ 0x1809f7db0 */

void Unwind_1809f7db0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809f7dc0 @ 0x1809f7dc0 */

void Unwind_1809f7dc0(undefined8 param_1,longlong param_2)

{
  destruct_callback_holder(param_2 + 0x30);
  return;
}




/* Unwind@1809f7dd0 @ 0x1809f7dd0 */

void Unwind_1809f7dd0(undefined8 param_1,longlong param_2)

{
  string_vector_destruct(param_2 + 0x38);
  return;
}




/* Unwind@1809f7de0 @ 0x1809f7de0 */

void Unwind_1809f7de0(undefined8 param_1,longlong param_2)

{
  string_deallocate_thunk(param_2 + 0x60);
  return;
}




/* Unwind@1809f7df0 @ 0x1809f7df0 */

void Unwind_1809f7df0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f7e00 @ 0x1809f7e00 */

void Unwind_1809f7e00(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f7e10 @ 0x1809f7e10 */

void Unwind_1809f7e10(undefined8 param_1,longlong param_2)

{
  destruct_string_vector_28(param_2 + 0x38);
  return;
}




/* Unwind@1809f7e20 @ 0x1809f7e20 */

void Unwind_1809f7e20(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809f7e30 @ 0x1809f7e30 */

void Unwind_1809f7e30(undefined8 param_1,longlong param_2)

{
  destruct_string_vector_28(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7e40 @ 0x1809f7e40 */

void Unwind_1809f7e40(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f7e50 @ 0x1809f7e50 */

void Unwind_1809f7e50(undefined8 param_1,longlong param_2)

{
  vector_deallocate_16(param_2 + 0x28);
  return;
}




/* Unwind@1809f7e60 @ 0x1809f7e60 */

void Unwind_1809f7e60(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x78));
  return;
}




/* Unwind@1809f7e80 @ 0x1809f7e80 */

void Unwind_1809f7e80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    gfesdk_core_release_callback(param_2 + 0x80);
  }
  return;
}




/* Unwind@1809f7eb0 @ 0x1809f7eb0 */

void Unwind_1809f7eb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_1801a8000(param_2 + 0x80);
  }
  return;
}




/* Unwind@1809f7ee0 @ 0x1809f7ee0 */

void Unwind_1809f7ee0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(param_2 + 0x80);
  return;
}




/* Unwind@1809f7ef0 @ 0x1809f7ef0 */

void Unwind_1809f7ef0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809f7f00 @ 0x1809f7f00 */

void Unwind_1809f7f00(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(param_2 + 0x80);
  return;
}




/* Unwind@1809f7f10 @ 0x1809f7f10 */

void Unwind_1809f7f10(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x58));
  return;
}




/* Unwind@1809f7f30 @ 0x1809f7f30 */

void Unwind_1809f7f30(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f7f40 @ 0x1809f7f40 */

void Unwind_1809f7f40(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f7f50 @ 0x1809f7f50 */

void Unwind_1809f7f50(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f7f60 @ 0x1809f7f60 */

void Unwind_1809f7f60(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x70));
  return;
}




/* Unwind@1809f7f80 @ 0x1809f7f80 */

void Unwind_1809f7f80(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f7f90 @ 0x1809f7f90 */

void Unwind_1809f7f90(undefined8 param_1,longlong param_2)

{
  destruct_callback_holder(param_2 + 0x38);
  return;
}




/* Unwind@1809f7fa0 @ 0x1809f7fa0 */

void Unwind_1809f7fa0(undefined8 param_1,longlong param_2)

{
  gfesdk_manager_destruct(param_2 + 0x100);
  return;
}




/* Unwind@1809f7fb0 @ 0x1809f7fb0 */

void Unwind_1809f7fb0(undefined8 param_1,longlong param_2)

{
  map_string_destruct(param_2 + 0xa8);
  return;
}




/* Unwind@1809f7fc0 @ 0x1809f7fc0 */

void Unwind_1809f7fc0(undefined8 param_1,longlong param_2)

{
  vector_destruct(param_2 + 0x30);
  return;
}




/* Unwind@1809f7fd0 @ 0x1809f7fd0 */

void Unwind_1809f7fd0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809f7fe0 @ 0x1809f7fe0 */

void Unwind_1809f7fe0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x100);
  return;
}




/* Unwind@1809f7ff0 @ 0x1809f7ff0 */

void Unwind_1809f7ff0(undefined8 param_1,longlong param_2)

{
  vector_deallocate_4(param_2 + 0x120);
  return;
}




/* Unwind@1809f8000 @ 0x1809f8000 */

void Unwind_1809f8000(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(param_2 + 0x140);
  return;
}




/* Unwind@1809f8010 @ 0x1809f8010 */

void Unwind_1809f8010(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 400);
  return;
}




/* Unwind@1809f8030 @ 0x1809f8030 */

void Unwind_1809f8030(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809f8040 @ 0x1809f8040 */

void Unwind_1809f8040(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0xb0);
  return;
}




/* Unwind@1809f8050 @ 0x1809f8050 */

void Unwind_1809f8050(undefined8 param_1,longlong param_2)

{
  FUN_1801a87d0(param_2 + 0xd0);
  return;
}




/* Unwind@1809f8060 @ 0x1809f8060 */

void Unwind_1809f8060(undefined8 param_1,longlong param_2)

{
  destruct_map_nodes_20(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809f8070 @ 0x1809f8070 */

void Unwind_1809f8070(undefined8 param_1,longlong param_2)

{
  deallocate_raw_2(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809f8080 @ 0x1809f8080 */

void Unwind_1809f8080(undefined8 param_1,longlong param_2)

{
  vector_deallocate_4(param_2 + 0x30);
  return;
}




/* Unwind@1809f8090 @ 0x1809f8090 */

void Unwind_1809f8090(undefined8 param_1,longlong param_2)

{
  vector_deallocate_4(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@1809f80a0 @ 0x1809f80a0 */

void Unwind_1809f80a0(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@1809f80b0 @ 0x1809f80b0 */

void Unwind_1809f80b0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Unwind@1809f80d0 @ 0x1809f80d0 */

void Unwind_1809f80d0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@1809f80e0 @ 0x1809f80e0 */

void Unwind_1809f80e0(undefined8 param_1,longlong param_2)

{
  FUN_1801a87d0(*(longlong *)(param_2 + 0x50) + 0x28);
  return;
}




/* Unwind@1809f80f0 @ 0x1809f80f0 */

void Unwind_1809f80f0(undefined8 param_1,longlong param_2)

{
  vector_deallocate_4(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8100 @ 0x1809f8100 */

void Unwind_1809f8100(undefined8 param_1,longlong param_2)

{
  FUN_1801aaa20(param_2 + 0x38);
  return;
}




/* Unwind@1809f8110 @ 0x1809f8110 */

void Unwind_1809f8110(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x68);
  return;
}




/* Unwind@1809f8120 @ 0x1809f8120 */

void Unwind_1809f8120(undefined8 param_1,longlong param_2)

{
  gfesdk_core_release_callback(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f8130 @ 0x1809f8130 */

void Unwind_1809f8130(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x38);
  return;
}




/* Unwind@1809f8140 @ 0x1809f8140 */

void Unwind_1809f8140(undefined8 param_1,longlong param_2)

{
  FUN_1801a8880(param_2 + 0x58);
  return;
}




/* Unwind@1809f8150 @ 0x1809f8150 */

void Unwind_1809f8150(undefined8 param_1,longlong param_2)

{
  destruct_map_with_sentinel(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f8160 @ 0x1809f8160 */

void Unwind_1809f8160(undefined8 param_1,longlong param_2)

{
  deallocate_raw(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f8170 @ 0x1809f8170 */

void Unwind_1809f8170(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f8180 @ 0x1809f8180 */

void Unwind_1809f8180(undefined8 param_1,longlong param_2)

{
  FUN_1801a8880(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@1809f8190 @ 0x1809f8190 */

void Unwind_1809f8190(undefined8 param_1,longlong param_2)

{
  destruct_map_with_sentinel(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f81a0 @ 0x1809f81a0 */

void Unwind_1809f81a0(undefined8 param_1,longlong param_2)

{
  deallocate_raw(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f81b0 @ 0x1809f81b0 */

void Unwind_1809f81b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809f81c0 @ 0x1809f81c0 */

void Unwind_1809f81c0(undefined8 param_1,longlong param_2)

{
  destruct_string_pair(param_2 + 0x80);
  return;
}




/* Unwind@1809f81d0 @ 0x1809f81d0 */

void Unwind_1809f81d0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x80);
  return;
}




/* Unwind@1809f81e0 @ 0x1809f81e0 */

void Unwind_1809f81e0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0xa0);
  return;
}




/* Unwind@1809f81f0 @ 0x1809f81f0 */

void Unwind_1809f81f0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* Unwind@1809f8200 @ 0x1809f8200 */

void Unwind_1809f8200(undefined8 param_1,longlong param_2)

{
  string_vector_destruct(param_2 + 0x20);
  return;
}




/* Unwind@1809f8210 @ 0x1809f8210 */

void Unwind_1809f8210(undefined8 param_1,longlong param_2)

{
  destruct_string_vector_28(param_2 + 0x20);
  return;
}




/* Unwind@1809f8220 @ 0x1809f8220 */

void Unwind_1809f8220(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f8230 @ 0x1809f8230 */

void Unwind_1809f8230(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xa0) + 0x20);
  return;
}




/* Unwind@1809f8240 @ 0x1809f8240 */

void Unwind_1809f8240(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xa0) + 0x68);
  return;
}




/* Unwind@1809f8250 @ 0x1809f8250 */

void Unwind_1809f8250(undefined8 param_1,longlong param_2)

{
  destruct_highlight_group_vector(param_2 + 0xd0);
  return;
}




/* Unwind@1809f8260 @ 0x1809f8260 */

void Unwind_1809f8260(undefined8 param_1,longlong param_2)

{
  destruct_highlight_group_entry(param_2 + 0x70);
  return;
}




/* Unwind@1809f8270 @ 0x1809f8270 */

void Unwind_1809f8270(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0xb0);
  return;
}




/* Unwind@1809f8280 @ 0x1809f8280 */

void Unwind_1809f8280(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x48));
  return;
}




/* Unwind@1809f82a0 @ 0x1809f82a0 */

void Unwind_1809f82a0(undefined8 param_1,longlong param_2)

{
  gfesdk_highlights_construct(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f82b0 @ 0x1809f82b0 */

void Unwind_1809f82b0(undefined8 param_1,longlong param_2)

{
  destruct_group_vector_entries(param_2 + 0xd0);
  return;
}




/* Unwind@1809f82c0 @ 0x1809f82c0 */

void Unwind_1809f82c0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0xe8);
  return;
}




/* Unwind@1809f82d0 @ 0x1809f82d0 */

void Unwind_1809f82d0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(param_2 + 0x70);
  return;
}




/* Unwind@1809f82e0 @ 0x1809f82e0 */

void Unwind_1809f82e0(undefined8 param_1,longlong param_2)

{
  FUN_1801a8880(param_2 + 0xa0);
  return;
}




/* Unwind@1809f82f0 @ 0x1809f82f0 */

void Unwind_1809f82f0(undefined8 param_1,longlong param_2)

{
  destruct_map_with_sentinel(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f8300 @ 0x1809f8300 */

void Unwind_1809f8300(undefined8 param_1,longlong param_2)

{
  deallocate_raw(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f8310 @ 0x1809f8310 */

void Unwind_1809f8310(undefined8 param_1,longlong param_2)

{
  destruct_map_with_sentinel(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f8320 @ 0x1809f8320 */

void Unwind_1809f8320(undefined8 param_1,longlong param_2)

{
  deallocate_raw(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809f8330 @ 0x1809f8330 */

void Unwind_1809f8330(undefined8 param_1,longlong param_2)

{
  destruct_group_vector_entries(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8340 @ 0x1809f8340 */

void Unwind_1809f8340(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/* Unwind@1809f8350 @ 0x1809f8350 */

void Unwind_1809f8350(undefined8 param_1,longlong param_2)

{
  FUN_1801a8880(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Catch@1809f8360 @ 0x1809f8360 */

void Catch_1809f8360(void)

{
  free_ptr();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809f8390 @ 0x1809f8390 */

void Unwind_1809f8390(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Catch@1809f83a0 @ 0x1809f83a0 */

void Catch_1809f83a0(void)

{
  free_ptr_2();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809f83d0 @ 0x1809f83d0 */

void Unwind_1809f83d0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(param_2 + 0x30);
  return;
}




/* Unwind@1809f83e0 @ 0x1809f83e0 */

void Unwind_1809f83e0(undefined8 param_1,longlong param_2)

{
  release_nvg_callback(param_2 + 0x70);
  return;
}




/* Catch@1809f83f0 @ 0x1809f83f0 */

void Catch_1809f83f0(undefined8 param_1,longlong param_2)

{
  deallocate_array_16(param_1,*(undefined8 *)(param_2 + 0x88),*(undefined8 *)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f8420 @ 0x1809f8420 */

void Catch_1809f8420(undefined8 param_1,longlong param_2)

{
  vector_destroy_range_wrapper(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x98));
  deallocate();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f8460 @ 0x1809f8460 */

void Catch_1809f8460(undefined8 param_1,longlong param_2)

{
  deallocate(param_1,*(undefined8 *)(param_2 + 0x88),*(undefined8 *)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f8490 @ 0x1809f8490 */

void Catch_1809f8490(undefined8 param_1,longlong param_2)

{
  destroy_string_range_28(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x88));
  deallocate();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809f84d0 @ 0x1809f84d0 */

void Unwind_1809f84d0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f84e0 @ 0x1809f84e0 */

void Unwind_1809f84e0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Catch@1809f84f0 @ 0x1809f84f0 */

void Catch_1809f84f0(undefined8 param_1,longlong param_2)

{
  destroy_string_range_28(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x98));
  deallocate();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f8530 @ 0x1809f8530 */

void Catch_1809f8530(undefined8 param_1,longlong param_2)

{
  destroy_group_range_40(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0xb0));
  deallocate_array_64();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809f8570 @ 0x1809f8570 */

void Unwind_1809f8570(undefined8 param_1,longlong param_2)

{
  FUN_1801ae230(param_2 + 0x50);
  return;
}




/* Unwind@1809f8580 @ 0x1809f8580 */

void Unwind_1809f8580(undefined8 param_1,longlong param_2)

{
  FUN_1801a8880(*(longlong *)(param_2 + 0x48) + 0x30);
  return;
}




/* Catch@1809f8590 @ 0x1809f8590 */

void Catch_1809f8590(undefined8 param_1,longlong param_2)

{
  deallocate(param_1,*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x60));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f85c0 @ 0x1809f85c0 */

void Catch_1809f85c0(undefined8 param_1,longlong param_2)

{
  deallocate(param_1,*(undefined8 *)(param_2 + 0x88),*(undefined8 *)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809f85f0 @ 0x1809f85f0 */

void Unwind_1809f85f0(undefined8 param_1,longlong param_2)

{
  FUN_1801ae230(param_2 + 0x28);
  return;
}




/* Unwind@1809f8600 @ 0x1809f8600 */

void Unwind_1809f8600(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f8610 @ 0x1809f8610 */

void Unwind_1809f8610(undefined8 param_1,longlong param_2)

{
  FUN_1801a8880(*(longlong *)(param_2 + 0x60) + 0x30);
  return;
}




/* Unwind@1809f8620 @ 0x1809f8620 */

void Unwind_1809f8620(undefined8 param_1,longlong param_2)

{
  destruct_map_with_sentinel(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f8630 @ 0x1809f8630 */

void Unwind_1809f8630(undefined8 param_1,longlong param_2)

{
  deallocate_raw(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f8640 @ 0x1809f8640 */

void Unwind_1809f8640(undefined8 param_1,longlong param_2)

{
  FUN_1801ae2c0(param_2 + 0x28);
  return;
}




/* Unwind@1809f8650 @ 0x1809f8650 */

void Unwind_1809f8650(undefined8 param_1,longlong param_2)

{
  FUN_1801ae270(param_2 + 8);
  return;
}




/* Catch@1809f8660 @ 0x1809f8660 */

void Catch_1809f8660(void)

{
  clear_map_keep_sentinel();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f86b0 @ 0x1809f86b0 */

void Catch_1809f86b0(void)

{
  FUN_1801aebc0();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f86e0 @ 0x1809f86e0 */

void Catch_1809f86e0(void)

{
  free_ptr_2();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f8730 @ 0x1809f8730 */

void Catch_1809f8730(void)

{
  map_clear_string_nodes();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f8760 @ 0x1809f8760 */

void Catch_1809f8760(void)

{
  free_ptr();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809f87d0 @ 0x1809f87d0 */

void Unwind_1809f87d0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809f87e0 @ 0x1809f87e0 */

void Unwind_1809f87e0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0xb0) + 0x20);
  return;
}




/* Catch@1809f87f0 @ 0x1809f87f0 */

void Catch_1809f87f0(void)

{
  free_ptr_2();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch@1809f8820 @ 0x1809f8820 */

void Catch_1809f8820(void)

{
  free_ptr();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@1809f8850 @ 0x1809f8850 */

void Unwind_1809f8850(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809f8860 @ 0x1809f8860 */

void Unwind_1809f8860(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0xb0);
  return;
}




/* Unwind@1809f8880 @ 0x1809f8880 */

void Unwind_1809f8880(undefined8 param_1,longlong param_2)

{
  call_held_object_release(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f8890 @ 0x1809f8890 */

void Unwind_1809f8890(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x48);
  return;
}




/* Unwind@1809f88a0 @ 0x1809f88a0 */

void Unwind_1809f88a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xc0) + 0x20);
  return;
}




/* Unwind@1809f88b0 @ 0x1809f88b0 */

void Unwind_1809f88b0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x70) + 0x20);
  return;
}




/* Unwind@1809f88c0 @ 0x1809f88c0 */

void Unwind_1809f88c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809f88d0 @ 0x1809f88d0 */

void Unwind_1809f88d0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809f88e0 @ 0x1809f88e0 */

void Unwind_1809f88e0(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(param_2 + 0x140);
  return;
}




/* Unwind@1809f88f0 @ 0x1809f88f0 */

void Unwind_1809f88f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0xa0);
  }
  return;
}




/* Unwind@1809f8920 @ 0x1809f8920 */

void Unwind_1809f8920(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x60);
  }
  return;
}




/* Unwind@1809f8950 @ 0x1809f8950 */

void Unwind_1809f8950(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180722f20(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f8980 @ 0x1809f8980 */

void Unwind_1809f8980(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 1) != 0) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffe;
    atmosphere_destructor(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809f89b0 @ 0x1809f89b0 */

void Unwind_1809f89b0(undefined8 param_1,longlong param_2)

{
  rgl_xml_object_dtor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f89c0 @ 0x1809f89c0 */

void Unwind_1809f89c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* Unwind@1809f89d0 @ 0x1809f89d0 */

void Unwind_1809f89d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x70);
  return;
}




/* Unwind@1809f89e0 @ 0x1809f89e0 */

void Unwind_1809f89e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x130);
  return;
}




/* Unwind@1809f8a00 @ 0x1809f8a00 */

void Unwind_1809f8a00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x150);
  return;
}




/* Unwind@1809f8a20 @ 0x1809f8a20 */

void Unwind_1809f8a20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x158);
  return;
}




/* Unwind@1809f8a40 @ 0x1809f8a40 */

void Unwind_1809f8a40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x178);
  return;
}




/* Unwind@1809f8a60 @ 0x1809f8a60 */

void Unwind_1809f8a60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x188);
  return;
}




/* Unwind@1809f8a80 @ 0x1809f8a80 */

void Unwind_1809f8a80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1a8);
  return;
}




/* Unwind@1809f8aa0 @ 0x1809f8aa0 */

void Unwind_1809f8aa0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1b0);
  return;
}




/* Unwind@1809f8ac0 @ 0x1809f8ac0 */

void Unwind_1809f8ac0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x238);
  return;
}




/* Unwind@1809f8ae0 @ 0x1809f8ae0 */

void Unwind_1809f8ae0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 600);
  return;
}




/* Unwind@1809f8b00 @ 0x1809f8b00 */

void Unwind_1809f8b00(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x260);
  return;
}




/* Unwind@1809f8b20 @ 0x1809f8b20 */

void Unwind_1809f8b20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x330);
  return;
}




/* Unwind@1809f8b40 @ 0x1809f8b40 */

void Unwind_1809f8b40(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x178);
  return;
}




/* Unwind@1809f8b50 @ 0x1809f8b50 */

void Unwind_1809f8b50(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x1a0);
  return;
}




/* Unwind@1809f8b60 @ 0x1809f8b60 */

void Unwind_1809f8b60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x148);
  return;
}




/* Unwind@1809f8b70 @ 0x1809f8b70 */

void Unwind_1809f8b70(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x1a0);
  return;
}




/* Unwind@1809f8b80 @ 0x1809f8b80 */

void Unwind_1809f8b80(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x200);
  return;
}




/* Unwind@1809f8b90 @ 0x1809f8b90 */

void Unwind_1809f8b90(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x148);
  return;
}




/* Unwind@1809f8ba0 @ 0x1809f8ba0 */

void Unwind_1809f8ba0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x140);
  return;
}




/* Unwind@1809f8bb0 @ 0x1809f8bb0 */

void Unwind_1809f8bb0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x140);
  return;
}




/* Unwind@1809f8bc0 @ 0x1809f8bc0 */

void Unwind_1809f8bc0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x1a0);
  return;
}




/* Unwind@1809f8bd0 @ 0x1809f8bd0 */

void Unwind_1809f8bd0(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(param_2 + 0x30);
  return;
}




/* Unwind@1809f8be0 @ 0x1809f8be0 */

void Unwind_1809f8be0(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(param_2 + 0x40);
  return;
}




/* Unwind@1809f8bf0 @ 0x1809f8bf0 */

void Unwind_1809f8bf0(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f8c00 @ 0x1809f8c00 */

void Unwind_1809f8c00(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f8c10 @ 0x1809f8c10 */

void Unwind_1809f8c10(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(param_2 + 0xe8);
  return;
}




/* Unwind@1809f8c20 @ 0x1809f8c20 */

void Unwind_1809f8c20(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x1e0);
  return;
}




/* Unwind@1809f8c30 @ 0x1809f8c30 */

void Unwind_1809f8c30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x150);
  return;
}




/* Unwind@1809f8c40 @ 0x1809f8c40 */

void Unwind_1809f8c40(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x3270),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@1809f8c70 @ 0x1809f8c70 */

void Unwind_1809f8c70(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 200);
  return;
}




/* Unwind@1809f8c80 @ 0x1809f8c80 */

void Unwind_1809f8c80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x188);
  return;
}




/* Unwind@1809f8c90 @ 0x1809f8c90 */

void Unwind_1809f8c90(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x150);
  return;
}




/* Unwind@1809f8ca0 @ 0x1809f8ca0 */

void Unwind_1809f8ca0(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(param_2 + 0xe8);
  return;
}




/* Unwind@1809f8cb0 @ 0x1809f8cb0 */

void Unwind_1809f8cb0(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(param_2 + 0xe8);
  return;
}



