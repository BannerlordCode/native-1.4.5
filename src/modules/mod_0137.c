/*
 * Module: mod_0137
 * Purpose: Exception unwind cleanup handlers (C++ __unwindfunclet thunks) that
 *          destroy or release specific object members during stack unwinding.
 *          Each function targets a member at a known offset and invokes the
 *          appropriate destructor/release routine.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          These are called by the MSVC exception runtime; param_2 is the
 *          exception frame whose +0x60 (or +0x68) slot holds the object pointer.
 *          param_1 is unused (frame register placeholder).
 */
#include "../TaleWorlds.Native.h"

/* unwind_destroy_member_2d48: Destroy member at offset 0x2d48 during unwind.
 *
 * Calls FUN_18004ba80 on *(param_2+0x60)+0x2d48 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba80 */

/* unwind_destroy_member_2d48 @ 0x1809fa790 */

void unwind_destroy_member_2d48(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x2d48);
  return;
}




/* unwind_destroy_member_2da0: Destroy member at offset 0x2da0 during unwind.
 *
 * Calls FUN_1804121c0 on *(param_2+0x60)+0x2da0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_1804121c0 */

/* unwind_destroy_member_2da0 @ 0x1809fa7b0 */

void unwind_destroy_member_2da0(undefined8 param_1,longlong param_2)

{
  FUN_1804121c0(*(longlong *)(param_2 + 0x60) + 0x2da0);
  return;
}




/* unwind_destroy_atmosphere_33f0: Destroy atmosphere member at offset 0x33f0.
 *
 * Calls atmosphere_destructor on *(param_2+0x60)+0x33f0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: atmosphere_destructor */

/* unwind_destroy_atmosphere_33f0 @ 0x1809fa7d0 */

void unwind_destroy_atmosphere_33f0(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(*(longlong *)(param_2 + 0x60) + 0x33f0);
  return;
}




/* unwind_destroy_atmosphere_3750: Destroy atmosphere member at offset 0x3750.
 *
 * Calls atmosphere_destructor on *(param_2+0x60)+0x3750 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: atmosphere_destructor */

/* unwind_destroy_atmosphere_3750 @ 0x1809fa7f0 */

void unwind_destroy_atmosphere_3750(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(*(longlong *)(param_2 + 0x60) + 0x3750);
  return;
}




/* unwind_destroy_member_3ab0: Destroy member at offset 0x3ab0 during unwind.
 *
 * Calls FUN_18041d4c0 on *(param_2+0x60)+0x3ab0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18041d4c0 */

/* unwind_destroy_member_3ab0 @ 0x1809fa810 */

void unwind_destroy_member_3ab0(undefined8 param_1,longlong param_2)

{
  FUN_18041d4c0(*(longlong *)(param_2 + 0x60) + 0x3ab0);
  return;
}




/* unwind_free_member_42c0: Free member pointer at offset 0x42c0 during unwind.
 *
 * Calls free_if_nonnull on *(param_2+0x60)+0x42c0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: free_if_nonnull */

/* unwind_free_member_42c0 @ 0x1809fa830 */

void unwind_free_member_42c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x42c0);
  return;
}




/* unwind_destroy_varstring_42e0: Destroy scene varstring member at offset 0x42e0.
 *
 * Calls scene_varstring_member_destroy on *(param_2+0x60)+0x42e0 during unwind.
 * Called by: C++ exception unwinder
 * Calls: scene_varstring_member_destroy */

/* unwind_destroy_varstring_42e0 @ 0x1809fa850 */

void unwind_destroy_varstring_42e0(undefined8 param_1,longlong param_2)

{
  scene_varstring_member_destroy(*(longlong *)(param_2 + 0x60) + 0x42e0);
  return;
}




/* unwind_destroy_member_43c0: Destroy member at offset 0x43c0 during unwind.
 *
 * Calls FUN_1800f7790 on *(param_2+0x60)+0x43c0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_1800f7790 */

/* unwind_destroy_member_43c0 @ 0x1809fa870 */

void unwind_destroy_member_43c0(undefined8 param_1,longlong param_2)

{
  FUN_1800f7790(*(longlong *)(param_2 + 0x60) + 0x43c0);
  return;
}




/* unwind_destroy_scene_array_4410: Destroy scene array member at offset 0x4410.
 *
 * Calls scene_array_member_destructor on *(param_2+0x60)+0x4410 during unwind.
 * Called by: C++ exception unwinder
 * Calls: scene_array_member_destructor */

/* unwind_destroy_scene_array_4410 @ 0x1809fa890 */

void unwind_destroy_scene_array_4410(undefined8 param_1,longlong param_2)

{
  scene_array_member_destructor(*(longlong *)(param_2 + 0x60) + 0x4410);
  return;
}




/* unwind_destroy_member_5f30: Destroy member at offset 0x5f30 during unwind.
 *
 * Calls FUN_1800f7790 on *(param_2+0x60)+0x5f30 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_1800f7790 */

/* unwind_destroy_member_5f30 @ 0x1809fa8b0 */

void unwind_destroy_member_5f30(undefined8 param_1,longlong param_2)

{
  FUN_1800f7790(*(longlong *)(param_2 + 0x60) + 0x5f30);
  return;
}




/* unwind_free_member_5f80: Free member pointer at offset 0x5f80 during unwind.
 *
 * Calls free_if_nonnull on *(param_2+0x60)+0x5f80 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: free_if_nonnull */

/* unwind_free_member_5f80 @ 0x1809fa8d0 */

void unwind_free_member_5f80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x5f80);
  return;
}




/* unwind_destroy_member_5fa0: Destroy member at offset 0x5fa0 during unwind.
 *
 * Calls FUN_18004ba80 on *(param_2+0x60)+0x5fa0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba80 */

/* unwind_destroy_member_5fa0 @ 0x1809fa8f0 */

void unwind_destroy_member_5fa0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x5fa0);
  return;
}




/* unwind_destroy_member_5ff0: Destroy member at offset 0x5ff0 during unwind.
 *
 * Calls FUN_18004ba80 on *(param_2+0x60)+0x5ff0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba80 */

/* unwind_destroy_member_5ff0 @ 0x1809fa910 */

void unwind_destroy_member_5ff0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x5ff0);
  return;
}




/* unwind_destroy_page_table_6050: Destroy paged allocator page table at offset 0x6050.
 *
 * Calls paged_allocator_destroy_page_table on *(param_2+0x60)+0x6050 during unwind.
 * Called by: C++ exception unwinder
 * Calls: paged_allocator_destroy_page_table */

/* unwind_destroy_page_table_6050 @ 0x1809fa930 */

void unwind_destroy_page_table_6050(undefined8 param_1,longlong param_2)

{
  paged_allocator_destroy_page_table(*(longlong *)(param_2 + 0x60) + 0x6050);
  return;
}




/* unwind_release_buffer_2a060: Release member buffer at offset 0x2a060 during unwind.
 *
 * Calls release_member_buffer on *(param_2+0x60)+0x2a060 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: release_member_buffer */

/* unwind_release_buffer_2a060 @ 0x1809fa950 */

void unwind_release_buffer_2a060(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x60) + 0x2a060);
  return;
}




/* unwind_release_buffer_2a0b0: Release member buffer at offset 0x2a0b0 during unwind.
 *
 * Calls release_member_buffer on *(param_2+0x60)+0x2a0b0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: release_member_buffer */

/* unwind_release_buffer_2a0b0 @ 0x1809fa970 */

void unwind_release_buffer_2a0b0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x60) + 0x2a0b0);
  return;
}




/* unwind_destroy_member_2a100: Destroy member at offset 0x2a100 during unwind.
 *
 * Calls FUN_18004ba80 on *(param_2+0x60)+0x2a100 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba80 */

/* unwind_destroy_member_2a100 @ 0x1809fa990 */

void unwind_destroy_member_2a100(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x2a100);
  return;
}




/* unwind_free_member_2a150: Free member pointer at offset 0x2a150 during unwind.
 *
 * Calls free_if_nonnull on *(param_2+0x60)+0x2a150 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: free_if_nonnull */

/* unwind_free_member_2a150 @ 0x1809fa9b0 */

void unwind_free_member_2a150(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x2a150);
  return;
}




/* unwind_destroy_scene_array_2a170: Destroy scene array member at offset 0x2a170.
 *
 * Calls scene_array_member_destructor2 on *(param_2+0x60)+0x2a170 during unwind.
 * Called by: C++ exception unwinder
 * Calls: scene_array_member_destructor2 */

/* unwind_destroy_scene_array_2a170 @ 0x1809fa9d0 */

void unwind_destroy_scene_array_2a170(undefined8 param_1,longlong param_2)

{
  scene_array_member_destructor2(*(longlong *)(param_2 + 0x60) + 0x2a170);
  return;
}




/* unwind_destroy_member_40988: Destroy member at offset 0x40988 during unwind.
 *
 * Calls FUN_18004e580 on *(param_2+0x60)+0x40988 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004e580 */

/* unwind_destroy_member_40988 @ 0x1809fa9f0 */

void unwind_destroy_member_40988(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x40988);
  return;
}




/* unwind_destroy_member_409a8: Destroy member at offset 0x409a8 during unwind.
 *
 * Calls FUN_18004e580 on *(param_2+0x60)+0x409a8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004e580 */

/* unwind_destroy_member_409a8 @ 0x1809faa10 */

void unwind_destroy_member_409a8(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x409a8);
  return;
}




/* unwind_array_delete_all_409c8: Delete all array elements at offset 0x409c8 during unwind.
 *
 * Calls array_delete_all_thunk on *(param_2+0x60)+0x409c8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: array_delete_all_thunk */

/* unwind_array_delete_all_409c8 @ 0x1809faa30 */

void unwind_array_delete_all_409c8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x60) + 0x409c8);
  return;
}




/* unwind_destroy_member_409f8: Destroy member at offset 0x409f8 during unwind.
 *
 * Calls FUN_18004ba80 on *(param_2+0x60)+0x409f8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba80 */

/* unwind_destroy_member_409f8 @ 0x1809faa50 */

void unwind_destroy_member_409f8(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x409f8);
  return;
}




/* unwind_destroy_member_40a48: Destroy member at offset 0x40a48 during unwind.
 *
 * Calls FUN_18004e580 on *(param_2+0x60)+0x40a48 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004e580 */

/* unwind_destroy_member_40a48 @ 0x1809faa70 */

void unwind_destroy_member_40a48(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x40a48);
  return;
}




/* unwind_destroy_member_40a78: Destroy member at offset 0x40a78 during unwind.
 *
 * Calls FUN_18004e580 on *(param_2+0x60)+0x40a78 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004e580 */

/* unwind_destroy_member_40a78 @ 0x1809faa90 */

void unwind_destroy_member_40a78(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x40a78);
  return;
}




/* unwind_destroy_member_40a98: Destroy member at offset 0x40a98 during unwind.
 *
 * Calls FUN_180722f20 on *(param_2+0x60)+0x40a98 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_180722f20 */

/* unwind_destroy_member_40a98 @ 0x1809faab0 */

void unwind_destroy_member_40a98(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x40a98);
  return;
}




/* unwind_release_refcounted_40ac0: Release refcounted object at offset 0x40ac0.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x40ac0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_40ac0 @ 0x1809faad0 */

void unwind_release_refcounted_40ac0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40ac0);
  return;
}




/* unwind_release_refcounted_40ac8: Release refcounted object at offset 0x40ac8.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x40ac8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_40ac8 @ 0x1809faaf0 */

void unwind_release_refcounted_40ac8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40ac8);
  return;
}




/* unwind_release_refcounted_40ad0: Release refcounted object at offset 0x40ad0.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x40ad0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_40ad0 @ 0x1809fab10 */

void unwind_release_refcounted_40ad0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40ad0);
  return;
}




/* unwind_release_refcounted_40ad8: Release refcounted object at offset 0x40ad8.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x40ad8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_40ad8 @ 0x1809fab30 */

void unwind_release_refcounted_40ad8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40ad8);
  return;
}




/* unwind_release_refcounted_40ae0: Release refcounted object at offset 0x40ae0.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x40ae0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_40ae0 @ 0x1809fab50 */

void unwind_release_refcounted_40ae0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x40ae0);
  return;
}




/* unwind_destroy_composite_40af0: Destroy scene composite member at offset 0x40af0.
 *
 * Calls scene_composite_member_destroy on *(param_2+0x60)+0x40af0 during unwind.
 * Called by: C++ exception unwinder
 * Calls: scene_composite_member_destroy */

/* unwind_destroy_composite_40af0 @ 0x1809fab70 */

void unwind_destroy_composite_40af0(undefined8 param_1,longlong param_2)

{
  scene_composite_member_destroy(*(longlong *)(param_2 + 0x60) + 0x40af0);
  return;
}




/* unwind_destroy_varstring_array_98bc8: Destroy scene varstring array at offset 0x98bc8.
 *
 * Calls scene_varstring_array_destroy on *(param_2+0x60)+0x98bc8 during unwind.
 * Called by: C++ exception unwinder
 * Calls: scene_varstring_array_destroy */

/* unwind_destroy_varstring_array_98bc8 @ 0x1809fab90 */

void unwind_destroy_varstring_array_98bc8(undefined8 param_1,longlong param_2)

{
  scene_varstring_array_destroy(*(longlong *)(param_2 + 0x60) + 0x98bc8);
  return;
}




/* unwind_array_delete_all_98fd8: Delete all array elements at offset 0x98fd8 during unwind.
 *
 * Calls array_delete_all_thunk on *(param_2+0x60)+0x98fd8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: array_delete_all_thunk */

/* unwind_array_delete_all_98fd8 @ 0x1809fabb0 */

void unwind_array_delete_all_98fd8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x60) + 0x98fd8);
  return;
}




/* unwind_destroy_varstring_triple_99000: Destroy scene varstring triple at offset 0x99000.
 *
 * Calls scene_varstring_triple_destroy on *(param_2+0x60)+0x99000 during unwind.
 * Called by: C++ exception unwinder
 * Calls: scene_varstring_triple_destroy */

/* unwind_destroy_varstring_triple_99000 @ 0x1809fabd0 */

void unwind_destroy_varstring_triple_99000(undefined8 param_1,longlong param_2)

{
  scene_varstring_triple_destroy(*(longlong *)(param_2 + 0x60) + 0x99000);
  return;
}




/* unwind_destroy_member_990a8: Destroy member at offset 0x990a8 during unwind.
 *
 * Calls FUN_18041da30 on *(param_2+0x60)+0x990a8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18041da30 */

/* unwind_destroy_member_990a8 @ 0x1809fabf0 */

void unwind_destroy_member_990a8(undefined8 param_1,longlong param_2)

{
  FUN_18041da30(*(longlong *)(param_2 + 0x60) + 0x990a8);
  return;
}




/* unwind_config_delete_b_99198: Invoke config deleter (variant b) at offset 0x99198.
 *
 * Calls config_field_invoke_deleter_b on *(param_2+0x60)+0x99198 during unwind.
 * Called by: C++ exception unwinder
 * Calls: config_field_invoke_deleter_b */

/* unwind_config_delete_b_99198 @ 0x1809fac10 */

void unwind_config_delete_b_99198(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 0x99198);
  return;
}




/* unwind_config_delete_b_991b8: Invoke config deleter (variant b) at offset 0x991b8.
 *
 * Calls config_field_invoke_deleter_b on *(param_2+0x60)+0x991b8 during unwind.
 * Called by: C++ exception unwinder
 * Calls: config_field_invoke_deleter_b */

/* unwind_config_delete_b_991b8 @ 0x1809fac30 */

void unwind_config_delete_b_991b8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 0x991b8);
  return;
}




/* unwind_config_delete_b_991d8: Invoke config deleter (variant b) at offset 0x991d8.
 *
 * Calls config_field_invoke_deleter_b on *(param_2+0x60)+0x991d8 during unwind.
 * Called by: C++ exception unwinder
 * Calls: config_field_invoke_deleter_b */

/* unwind_config_delete_b_991d8 @ 0x1809fac50 */

void unwind_config_delete_b_991d8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x60) + 0x991d8);
  return;
}




/* unwind_destroy_varstring_block_991f8: Destroy scene varstring block at offset 0x991f8.
 *
 * Calls scene_varstring_block_destroy on *(param_2+0x60)+0x991f8 during unwind.
 * Called by: C++ exception unwinder
 * Calls: scene_varstring_block_destroy */

/* unwind_destroy_varstring_block_991f8 @ 0x1809fac70 */

void unwind_destroy_varstring_block_991f8(undefined8 param_1,longlong param_2)

{
  scene_varstring_block_destroy(*(longlong *)(param_2 + 0x60) + 0x991f8);
  return;
}




/* unwind_destroy_member_99498: Destroy member at offset 0x99498 during unwind.
 *
 * Calls FUN_180722f20 on *(param_2+0x60)+0x99498 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_180722f20 */

/* unwind_destroy_member_99498 @ 0x1809fac90 */

void unwind_destroy_member_99498(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x99498);
  return;
}




/* unwind_destroy_physx_callbacks_994e8: Destroy PhysX callback list at offset 0x994e8.
 *
 * Calls physx_callback_list_destroy on *(param_2+0x60)+0x994e8 during unwind.
 * Called by: C++ exception unwinder
 * Calls: physx_callback_list_destroy */

/* unwind_destroy_physx_callbacks_994e8 @ 0x1809facb0 */

void unwind_destroy_physx_callbacks_994e8(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x994e8);
  return;
}




/* unwind_clear_member_c_99518: Clear scene member (variant c) at offset 0x99518.
 *
 * Calls scene_member_clear_c on *(param_2+0x60)+0x99518 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: scene_member_clear_c */

/* unwind_clear_member_c_99518 @ 0x1809facd0 */

void unwind_clear_member_c_99518(undefined8 param_1,longlong param_2)

{
  scene_member_clear_c(*(longlong *)(param_2 + 0x60) + 0x99518);
  return;
}




/* unwind_clear_member_c_99538: Clear scene member (variant c) at offset 0x99538.
 *
 * Calls scene_member_clear_c on *(param_2+0x60)+0x99538 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: scene_member_clear_c */

/* unwind_clear_member_c_99538 @ 0x1809facf0 */

void unwind_clear_member_c_99538(undefined8 param_1,longlong param_2)

{
  scene_member_clear_c(*(longlong *)(param_2 + 0x60) + 0x99538);
  return;
}




/* unwind_release_refcounted_99558: Release refcounted object at offset 0x99558.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x99558 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_99558 @ 0x1809fad10 */

void unwind_release_refcounted_99558(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x99558);
  return;
}




/* unwind_destroy_member_99560: Destroy member at offset 0x99560 during unwind.
 *
 * Calls FUN_180399750 on *(param_2+0x60)+0x99560 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_180399750 */

/* unwind_destroy_member_99560 @ 0x1809fad30 */

void unwind_destroy_member_99560(undefined8 param_1,longlong param_2)

{
  FUN_180399750(*(longlong *)(param_2 + 0x60) + 0x99560);
  return;
}




/* unwind_release_refcounted_995c0: Release refcounted object at offset 0x995c0.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x995c0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_995c0 @ 0x1809fad50 */

void unwind_release_refcounted_995c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x995c0);
  return;
}




/* unwind_release_refcounted_995c8: Release refcounted object at offset 0x995c8.
 *
 * Calls refcounted_release on *(param_2+0x60)+0x995c8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_995c8 @ 0x1809fad70 */

void unwind_release_refcounted_995c8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x995c8);
  return;
}




/* unwind_destroy_member_995d0: Destroy member at offset 0x995d0 during unwind.
 *
 * Calls thunk_FUN_1801e3f00 on *(param_2+0x60)+0x995d0 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: thunk_FUN_1801e3f00 */

/* unwind_destroy_member_995d0 @ 0x1809fad90 */

void unwind_destroy_member_995d0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_1801e3f00(*(longlong *)(param_2 + 0x60) + 0x995d0);
  return;
}




/* unwind_destroy_member_99608: Destroy member at offset 0x99608 during unwind.
 *
 * Calls FUN_18004ba80 on *(param_2+0x60)+0x99608 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba80 */

/* unwind_destroy_member_99608 @ 0x1809fadb0 */

void unwind_destroy_member_99608(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x99608);
  return;
}




/* unwind_destroy_member_99660: Destroy member at offset 0x99660 during unwind.
 *
 * Calls FUN_18004e580 on *(param_2+0x60)+0x99660 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004e580 */

/* unwind_destroy_member_99660 @ 0x1809fadd0 */

void unwind_destroy_member_99660(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x60) + 0x99660);
  return;
}




/* unwind_clear_vector_40_p68: Clear 0x40-sized vector via param_2+0x68 during unwind.
 *
 * Calls vector_clear_virtual_0x40 on *(param_2+0x68) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: vector_clear_virtual_0x40 */

/* unwind_clear_vector_40_p68 @ 0x1809fadf0 */

void unwind_clear_vector_40_p68(undefined8 param_1,longlong param_2)

{
  vector_clear_virtual_0x40(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* unwind_destroy_varstring_vec_p68: Destroy varstring vector via param_2+0x68.
 *
 * Calls _eh_vector_destructor_iterator_ on *(param_2+0x68)+8 with element size
 * 0x20, count 0x20, using varstring_destroy as the per-element destructor.
 * Called by: C++ exception unwinder
 * Calls: _eh_vector_destructor_iterator_, varstring_destroy */

/* unwind_destroy_varstring_vec_p68 @ 0x1809fae00 */

void unwind_destroy_varstring_vec_p68(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x68) + 8),0x20,0x20,varstring_destroy);
  return;
}




/* unwind_destroy_ptr_array_vec_p68: Destroy pointer array via param_2+0x68.
 *
 * Calls _eh_vector_destructor_iterator_ on *(param_2+0x68) with element size
 * 0x16808, count 1, using pointer_array_destroy_10240 as the destructor.
 * Called by: C++ exception unwinder
 * Calls: _eh_vector_destructor_iterator_, pointer_array_destroy_10240 */

/* unwind_destroy_ptr_array_vec_p68 @ 0x1809fae30 */

void unwind_destroy_ptr_array_vec_p68(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x68),0x16808,1,pointer_array_destroy_10240);
  return;
}




/* unwind_destruct_array_p68: Destruct array via param_2+0x68 during unwind.
 *
 * Calls destruct_array_908 on *(param_2+0x68) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: destruct_array_908 */

/* unwind_destruct_array_p68 @ 0x1809fae60 */

void unwind_destruct_array_p68(undefined8 param_1,longlong param_2)

{
  destruct_array_908(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* unwind_destroy_member_p68_1218: Destroy member at offset 0x1218 via param_2+0x68.
 *
 * Calls FUN_1800f7970 on *(param_2+0x68)+0x1218 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_1800f7970 */

/* unwind_destroy_member_p68_1218 @ 0x1809fae70 */

void unwind_destroy_member_p68_1218(undefined8 param_1,longlong param_2)

{
  FUN_1800f7970(*(longlong *)(param_2 + 0x68) + 0x1218);
  return;
}




/* unwind_destroy_array_908_p68: Destroy array of 0x908-byte elements via param_2+0x68.
 *
 * Calls _eh_vector_destructor_iterator_ on *(param_2+0x68) with element size
 * 0x908, count 2, using FUN_1800f7970 as the per-element destructor.
 * Called by: C++ exception unwinder
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7970 */

/* unwind_destroy_array_908_p68 @ 0x1809fae90 */

void unwind_destroy_array_908_p68(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x68),0x908,2,FUN_1800f7970);
  return;
}




/* unwind_destroy_member_p68_48: Destroy member at offset 0x48 via param_2+0x68.
 *
 * Calls FUN_180722f20 on *(param_2+0x68)+0x48 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_180722f20 */

/* unwind_destroy_member_p68_48 @ 0x1809faec0 */

void unwind_destroy_member_p68_48(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x68) + 0x48);
  return;
}




/* unwind_destroy_member_p68_8: Destroy member at offset 0x8 via param_2+0x68.
 *
 * Calls FUN_18040f860 on *(param_2+0x68)+8 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18040f860 */

/* unwind_destroy_member_p68_8 @ 0x1809faed0 */

void unwind_destroy_member_p68_8(undefined8 param_1,longlong param_2)

{
  FUN_18040f860(*(longlong *)(param_2 + 0x68) + 8);
  return;
}




/* unwind_destroy_obj_p68: Destroy object via param_2+0x68 during unwind.
 *
 * Calls thunk_FUN_1801f0af0 on *(param_2+0x68) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: thunk_FUN_1801f0af0 */

/* unwind_destroy_obj_p68 @ 0x1809faee0 */

void unwind_destroy_obj_p68(undefined8 param_1,longlong param_2)

{
  thunk_FUN_1801f0af0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* unwind_destroy_obj_p68_a: Destroy object via param_2+0x68 during unwind (variant a).
 *
 * Calls FUN_18004ba40 on *(param_2+0x68) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba40 */

/* unwind_destroy_obj_p68_a @ 0x1809faef0 */

void unwind_destroy_obj_p68_a(undefined8 param_1,longlong param_2)

{
  FUN_18004ba40(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* unwind_destroy_member_p68_48b: Destroy member at offset 0x48 via param_2+0x68 (variant b).
 *
 * Calls FUN_18004ba80 on *(param_2+0x68)+0x48 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004ba80 */

/* unwind_destroy_member_p68_48b @ 0x1809faf00 */

void unwind_destroy_member_p68_48b(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x68) + 0x48);
  return;
}




/* unwind_destroy_refcounted_vec_p68: Destroy refcounted vector via param_2+0x68.
 *
 * Calls vector_destroy_refcounted_0x20 on *(param_2+0x68) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: vector_destroy_refcounted_0x20 */

/* unwind_destroy_refcounted_vec_p68 @ 0x1809faf10 */

void unwind_destroy_refcounted_vec_p68(undefined8 param_1,longlong param_2)

{
  vector_destroy_refcounted_0x20(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* unwind_clear_member_d_p68: Clear scene member (variant d) via param_2+0x68.
 *
 * Calls scene_member_clear_d on *(param_2+0x68) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: scene_member_clear_d */

/* unwind_clear_member_d_p68 @ 0x1809faf20 */

void unwind_clear_member_d_p68(undefined8 param_1,longlong param_2)

{
  scene_member_clear_d(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* unwind_clear_hashtable_p68: Clear hashtable nodes via param_2+0x68.
 *
 * Calls hashtable_clear_nodes on *(param_2+0x68) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: hashtable_clear_nodes */

/* unwind_clear_hashtable_p68 @ 0x1809faf30 */

void unwind_clear_hashtable_p68(undefined8 param_1,longlong param_2)

{
  hashtable_clear_nodes(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* unwind_release_refcounted_p68_28: Release refcounted obj at offset 0x28 via p68.
 *
 * Calls refcounted_release on *(param_2+0x68)+0x28 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_p68_28 @ 0x1809faf40 */

void unwind_release_refcounted_p68_28(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x28);
  return;
}




/* unwind_destroy_cond_48: Conditionally destroy member at param_2+0x48.
 *
 * If bit 0 of flag at param_2+0x20 is set, clears it and calls
 * FUN_180750c10 on param_2+0x48 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_180750c10 */

/* unwind_destroy_cond_48 @ 0x1809faf50 */

void unwind_destroy_cond_48(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x48);
  }
  return;
}




/* unwind_release_refcounted_98: Release refcounted object at *(param_2+0x98).
 *
 * Calls refcounted_release on *(param_2+0x98) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_refcounted_98 @ 0x1809faf80 */

void unwind_release_refcounted_98(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* unwind_destroy_member_p80: Destroy member at param_2+0x80 during unwind.
 *
 * Calls FUN_18004e580 on param_2+0x80 during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: FUN_18004e580 */

/* unwind_destroy_member_p80 @ 0x1809faf90 */

void unwind_destroy_member_p80(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x80);
  return;
}




/* unwind_release_cond_c8: Conditionally release refcounted object at *(param_2+0xc8).
 *
 * If bit 0 of flag at param_2+0x54 is set, clears it and calls
 * refcounted_release on *(param_2+200) during stack unwinding.
 * Called by: C++ exception unwinder
 * Calls: refcounted_release */

/* unwind_release_cond_c8 @ 0x1809fafa0 */

void unwind_release_cond_c8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 200));
  }
  return;
}




/* Unwind@1809fafd0 @ 0x1809fafd0 */

void Unwind_1809fafd0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x80);
  return;
}




/* Unwind@1809fafe0 @ 0x1809fafe0 */

void Unwind_1809fafe0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 2) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x60);
  }
  return;
}




/* Unwind@1809fb010 @ 0x1809fb010 */

void Unwind_1809fb010(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(param_2 + 0x118);
  return;
}




/* Unwind@1809fb020 @ 0x1809fb020 */

void Unwind_1809fb020(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(param_2 + 0x70);
  return;
}




/* Unwind@1809fb030 @ 0x1809fb030 */

void Unwind_1809fb030(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x1b8);
  return;
}




/* Unwind@1809fb040 @ 0x1809fb040 */

void Unwind_1809fb040(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2a0);
  return;
}




/* Unwind@1809fb050 @ 0x1809fb050 */

void Unwind_1809fb050(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(param_2 + 0x1f8);
  return;
}




/* Unwind@1809fb060 @ 0x1809fb060 */

void Unwind_1809fb060(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(param_2 + 0x118);
  return;
}




/* Unwind@1809fb070 @ 0x1809fb070 */

void Unwind_1809fb070(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(param_2 + 0x118);
  return;
}




/* Unwind@1809fb080 @ 0x1809fb080 */

void Unwind_1809fb080(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(param_2 + 0x70);
  return;
}




/* Unwind@1809fb090 @ 0x1809fb090 */

void Unwind_1809fb090(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(param_2 + 0x70);
  return;
}




/* Unwind@1809fb0a0 @ 0x1809fb0a0 */

void Unwind_1809fb0a0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x1b8);
  return;
}




/* Unwind@1809fb0b0 @ 0x1809fb0b0 */

void Unwind_1809fb0b0(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(param_2 + 0x1f8);
  return;
}




/* Unwind@1809fb0c0 @ 0x1809fb0c0 */

void Unwind_1809fb0c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    varstring_destroy(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809fb0f0 @ 0x1809fb0f0 */

void Unwind_1809fb0f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@1809fb100 @ 0x1809fb100 */

void Unwind_1809fb100(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0xd0);
  return;
}




/* Unwind@1809fb110 @ 0x1809fb110 */

void Unwind_1809fb110(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x250);
  return;
}




/* Unwind@1809fb120 @ 0x1809fb120 */

void Unwind_1809fb120(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xf8);
  return;
}




/* Unwind@1809fb130 @ 0x1809fb130 */

void Unwind_1809fb130(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x250));
  return;
}




/* Unwind@1809fb140 @ 0x1809fb140 */

void Unwind_1809fb140(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x250));
  return;
}




/* Unwind@1809fb150 @ 0x1809fb150 */

void Unwind_1809fb150(undefined8 param_1,longlong param_2)

{
  set_render_context_and_unlock(param_2 + 400);
  return;
}




/* Unwind@1809fb160 @ 0x1809fb160 */

void Unwind_1809fb160(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x168);
  return;
}




/* Unwind@1809fb170 @ 0x1809fb170 */

void Unwind_1809fb170(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x70);
  return;
}




/* Unwind@1809fb180 @ 0x1809fb180 */

void Unwind_1809fb180(void)

{
  _Init_thread_abort(&DAT_180e584a0);
  return;
}




/* Unwind@1809fb190 @ 0x1809fb190 */

void Unwind_1809fb190(undefined8 param_1,longlong param_2)

{
  string_container_static_destructor(param_2 + 0xd8);
  return;
}




/* Unwind@1809fb1a0 @ 0x1809fb1a0 */

void Unwind_1809fb1a0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_destructor(param_2 + 0xa0);
  return;
}




/* Unwind@1809fb1b0 @ 0x1809fb1b0 */

void Unwind_1809fb1b0(void)

{
  _Init_thread_abort(&DAT_180e584ac);
  return;
}




/* Unwind@1809fb1c0 @ 0x1809fb1c0 */

void Unwind_1809fb1c0(void)

{
  _Init_thread_abort(&DAT_180e584b8);
  return;
}




/* Unwind@1809fb1d0 @ 0x1809fb1d0 */

void Unwind_1809fb1d0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0xa0);
  return;
}




/* Unwind@1809fb1e0 @ 0x1809fb1e0 */

void Unwind_1809fb1e0(undefined8 param_1,longlong param_2)

{
  FUN_1800833e0(param_2 + 0x70);
  return;
}




/* Unwind@1809fb1f0 @ 0x1809fb1f0 */

void Unwind_1809fb1f0(undefined8 param_1,longlong param_2)

{
  rgl_var_string_destructor(param_2 + 0x70);
  return;
}




/* Unwind@1809fb200 @ 0x1809fb200 */

void Unwind_1809fb200(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x168);
  return;
}




/* Unwind@1809fb210 @ 0x1809fb210 */

void Unwind_1809fb210(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x168);
  return;
}




/* Unwind@1809fb220 @ 0x1809fb220 */

void Unwind_1809fb220(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x70);
  return;
}




/* Unwind@1809fb230 @ 0x1809fb230 */

void Unwind_1809fb230(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x70);
  return;
}




/* Unwind@1809fb240 @ 0x1809fb240 */

void Unwind_1809fb240(undefined8 param_1,longlong param_2)

{
  varstring_vector_destroy(param_2 + 0xd8);
  return;
}




/* Unwind@1809fb250 @ 0x1809fb250 */

void Unwind_1809fb250(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4c) & 1) != 0) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xfffffffe;
    FUN_1801c5240(param_2 + 0x1a0);
  }
  return;
}




/* Unwind@1809fb280 @ 0x1809fb280 */

void Unwind_1809fb280(undefined8 param_1,longlong param_2)

{
  FUN_1801c52d0(param_2 + 0x1a0);
  return;
}




/* Unwind@1809fb290 @ 0x1809fb290 */

void Unwind_1809fb290(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809fb2a0 @ 0x1809fb2a0 */

void Unwind_1809fb2a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809fb2b0 @ 0x1809fb2b0 */

void Unwind_1809fb2b0(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(param_2 + 0xa0);
  return;
}




/* Unwind@1809fb2c0 @ 0x1809fb2c0 */

void Unwind_1809fb2c0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@1809fb2d0 @ 0x1809fb2d0 */

void Unwind_1809fb2d0(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fb2e0 @ 0x1809fb2e0 */

void Unwind_1809fb2e0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x138));
  return;
}




/* Unwind@1809fb2f0 @ 0x1809fb2f0 */

void Unwind_1809fb2f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x138));
  return;
}




/* Unwind@1809fb300 @ 0x1809fb300 */

void Unwind_1809fb300(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x130));
  return;
}




/* Unwind@1809fb310 @ 0x1809fb310 */

void Unwind_1809fb310(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fb320 @ 0x1809fb320 */

void Unwind_1809fb320(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fb330 @ 0x1809fb330 */

void Unwind_1809fb330(void)

{
  varstring_vector_destroy(&DAT_180e584c0);
  return;
}




/* Unwind@1809fb340 @ 0x1809fb340 */

void Unwind_1809fb340(void)

{
  engine_allocator_free(&DAT_180e584c0);
  return;
}




/* Unwind@1809fb350 @ 0x1809fb350 */

void Unwind_1809fb350(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@1809fb360 @ 0x1809fb360 */

void Unwind_1809fb360(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809fb370 @ 0x1809fb370 */

void Unwind_1809fb370(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809fb380 @ 0x1809fb380 */

void Unwind_1809fb380(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0xa0);
  return;
}




/* Unwind@1809fb390 @ 0x1809fb390 */

void Unwind_1809fb390(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0xa0);
  return;
}




/* Unwind@1809fb3a0 @ 0x1809fb3a0 */

void Unwind_1809fb3a0(undefined8 param_1,longlong param_2)

{
  vector_ptr_destroy_32byte(param_2 + 0x70);
  return;
}




/* Unwind@1809fb3b0 @ 0x1809fb3b0 */

void Unwind_1809fb3b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4c) & 2) != 0) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xfffffffd;
    FUN_1801c5240(param_2 + 0x1a0);
  }
  return;
}




/* Unwind@1809fb3e0 @ 0x1809fb3e0 */

void Unwind_1809fb3e0(undefined8 param_1,longlong param_2)

{
  FUN_1801c5300(param_2 + 0x70);
  return;
}




/* Unwind@1809fb3f0 @ 0x1809fb3f0 */

void Unwind_1809fb3f0(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@1809fb400 @ 0x1809fb400 */

void Unwind_1809fb400(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@1809fb410 @ 0x1809fb410 */

void Unwind_1809fb410(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0xf8));
  return;
}




/* Unwind@1809fb420 @ 0x1809fb420 */

void Unwind_1809fb420(undefined8 param_1,longlong param_2)

{
  varstring_vector_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809fb430 @ 0x1809fb430 */

void Unwind_1809fb430(undefined8 param_1,longlong param_2)

{
  FUN_1801c52d0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809fb440 @ 0x1809fb440 */

void Unwind_1809fb440(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809fb450 @ 0x1809fb450 */

void Unwind_1809fb450(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809fb460 @ 0x1809fb460 */

void Unwind_1809fb460(undefined8 param_1,longlong param_2)

{
  FUN_1800f7bf0(param_2 + 0x68);
  return;
}




/* Unwind@1809fb470 @ 0x1809fb470 */

void Unwind_1809fb470(undefined8 param_1,longlong param_2)

{
  vector_zero_and_reset(param_2 + 0x80);
  return;
}




/* Unwind@1809fb480 @ 0x1809fb480 */

void Unwind_1809fb480(undefined8 param_1,longlong param_2)

{
  FUN_1801c6690(param_2 + 0x80);
  return;
}




/* Unwind@1809fb490 @ 0x1809fb490 */

void Unwind_1809fb490(undefined8 param_1,longlong param_2)

{
  hashtable_clear_buckets(param_2 + 0x80);
  return;
}




/* Unwind@1809fb4a0 @ 0x1809fb4a0 */

void Unwind_1809fb4a0(undefined8 param_1,longlong param_2)

{
  FUN_1801c6690(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809fb4b0 @ 0x1809fb4b0 */

void Unwind_1809fb4b0(undefined8 param_1,longlong param_2)

{
  hashtable_clear_buckets(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809fb4c0 @ 0x1809fb4c0 */

void Unwind_1809fb4c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x290);
  return;
}




/* Unwind@1809fb4d0 @ 0x1809fb4d0 */

void Unwind_1809fb4d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    refcounted_release(param_2 + 0x2c0);
  }
  return;
}




/* Unwind@1809fb500 @ 0x1809fb500 */

void Unwind_1809fb500(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    refcounted_release(param_2 + 0x2b8);
  }
  return;
}




/* Unwind@1809fb530 @ 0x1809fb530 */

void Unwind_1809fb530(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x290);
  return;
}




/* Unwind@1809fb540 @ 0x1809fb540 */

void Unwind_1809fb540(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x290);
  return;
}




/* Unwind@1809fb550 @ 0x1809fb550 */

void Unwind_1809fb550(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x124) & 1) != 0) {
    *(uint *)(param_2 + 0x124) = *(uint *)(param_2 + 0x124) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x3d0));
  }
  return;
}




/* Unwind@1809fb580 @ 0x1809fb580 */

void Unwind_1809fb580(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 800);
  return;
}




/* Unwind@1809fb590 @ 0x1809fb590 */

void Unwind_1809fb590(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x380);
  return;
}




/* Unwind@1809fb5a0 @ 0x1809fb5a0 */

void Unwind_1809fb5a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x3f0);
  return;
}




/* Unwind@1809fb5b0 @ 0x1809fb5b0 */

void Unwind_1809fb5b0(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0xe0);
  return;
}




/* Unwind@1809fb5c0 @ 0x1809fb5c0 */

void Unwind_1809fb5c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xe8);
  return;
}




/* Unwind@1809fb5d0 @ 0x1809fb5d0 */

void Unwind_1809fb5d0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0xf0);
  return;
}




/* Unwind@1809fb5e0 @ 0x1809fb5e0 */

void Unwind_1809fb5e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0x18);
  return;
}




/* Unwind@1809fb5f0 @ 0x1809fb5f0 */

void Unwind_1809fb5f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x300);
  return;
}




/* Unwind@1809fb600 @ 0x1809fb600 */

void Unwind_1809fb600(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x308);
  return;
}




/* Unwind@1809fb610 @ 0x1809fb610 */

void Unwind_1809fb610(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x310);
  return;
}




/* Unwind@1809fb620 @ 0x1809fb620 */

void Unwind_1809fb620(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x3a0);
  return;
}




/* Unwind@1809fb630 @ 0x1809fb630 */

void Unwind_1809fb630(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x318);
  return;
}




/* Unwind@1809fb640 @ 0x1809fb640 */

void Unwind_1809fb640(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2a8);
  return;
}




/* Unwind@1809fb650 @ 0x1809fb650 */

void Unwind_1809fb650(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x3d8);
  return;
}




/* Unwind@1809fb660 @ 0x1809fb660 */

void Unwind_1809fb660(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x118) + 0x18);
  return;
}




/* Unwind@1809fb670 @ 0x1809fb670 */

void Unwind_1809fb670(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2b0);
  return;
}




/* Unwind@1809fb680 @ 0x1809fb680 */

void Unwind_1809fb680(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2e0);
  return;
}




/* Unwind@1809fb690 @ 0x1809fb690 */

void Unwind_1809fb690(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2b8);
  return;
}




/* Unwind@1809fb6a0 @ 0x1809fb6a0 */

void Unwind_1809fb6a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x3e0);
  return;
}




/* Unwind@1809fb6b0 @ 0x1809fb6b0 */

void Unwind_1809fb6b0(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x128);
  return;
}




/* Unwind@1809fb6c0 @ 0x1809fb6c0 */

void Unwind_1809fb6c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x130);
  return;
}




/* Unwind@1809fb6d0 @ 0x1809fb6d0 */

void Unwind_1809fb6d0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x138);
  return;
}




/* Unwind@1809fb6e0 @ 0x1809fb6e0 */

void Unwind_1809fb6e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2c0);
  return;
}




/* Unwind@1809fb6f0 @ 0x1809fb6f0 */

void Unwind_1809fb6f0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x380);
  return;
}




/* Unwind@1809fb700 @ 0x1809fb700 */

void Unwind_1809fb700(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x380);
  return;
}




/* Unwind@1809fb710 @ 0x1809fb710 */

void Unwind_1809fb710(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 800);
  return;
}




/* Unwind@1809fb720 @ 0x1809fb720 */

void Unwind_1809fb720(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 800);
  return;
}




/* Unwind@1809fb730 @ 0x1809fb730 */

void Unwind_1809fb730(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    free_if_nonnull(*(undefined8 *)(param_2 + 0x118));
  }
  return;
}




/* Unwind@1809fb760 @ 0x1809fb760 */

void Unwind_1809fb760(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x118));
  return;
}




/* Unwind@1809fb770 @ 0x1809fb770 */

void Unwind_1809fb770(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x78);
  return;
}




/* Unwind@1809fb780 @ 0x1809fb780 */

void Unwind_1809fb780(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0x78);
  return;
}




/* Unwind@1809fb790 @ 0x1809fb790 */

void Unwind_1809fb790(undefined8 param_1,longlong param_2)

{
  FUN_1804aec70(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Unwind@1809fb7a0 @ 0x1809fb7a0 */

void Unwind_1809fb7a0(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x70) + 0x48);
  return;
}




/* Unwind@1809fb7b0 @ 0x1809fb7b0 */

void Unwind_1809fb7b0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0xa0);
  return;
}




/* Unwind@1809fb7c0 @ 0x1809fb7c0 */

void Unwind_1809fb7c0(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0xa0) + 0x48);
  return;
}




/* Unwind@1809fb7d0 @ 0x1809fb7d0 */

void Unwind_1809fb7d0(undefined8 param_1,longlong param_2)

{
  FUN_1801e5a30(*(longlong *)(param_2 + 0xa0) + 0x18);
  return;
}




/* Unwind@1809fb7e0 @ 0x1809fb7e0 */

void Unwind_1809fb7e0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0xa0) + 0x48);
  return;
}




/* Unwind@1809fb7f0 @ 0x1809fb7f0 */

void Unwind_1809fb7f0(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809fb800 @ 0x1809fb800 */

void Unwind_1809fb800(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809fb810 @ 0x1809fb810 */

void Unwind_1809fb810(undefined8 param_1,longlong param_2)

{
  FUN_1801e5a70(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fb820 @ 0x1809fb820 */

void Unwind_1809fb820(undefined8 param_1,longlong param_2)

{
  FUN_1801e5ab0(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fb830 @ 0x1809fb830 */

void Unwind_1809fb830(undefined8 param_1,longlong param_2)

{
  FUN_180283d00(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809fb840 @ 0x1809fb840 */

void Unwind_1809fb840(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x60);
  return;
}




/* Unwind@1809fb850 @ 0x1809fb850 */

void Unwind_1809fb850(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x88);
  return;
}




/* Unwind@1809fb860 @ 0x1809fb860 */

void Unwind_1809fb860(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xb8);
  return;
}




/* Unwind@1809fb870 @ 0x1809fb870 */

void Unwind_1809fb870(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0xb8);
  return;
}




/* Unwind@1809fb880 @ 0x1809fb880 */

void Unwind_1809fb880(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x118);
  return;
}




/* Unwind@1809fb890 @ 0x1809fb890 */

void Unwind_1809fb890(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x48);
  }
  return;
}




/* Unwind@1809fb8c0 @ 0x1809fb8c0 */

void Unwind_1809fb8c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x48);
  }
  return;
}




/* Unwind@1809fb8f0 @ 0x1809fb8f0 */

void Unwind_1809fb8f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    refcounted_release(param_2 + 0x108);
  }
  return;
}




/* Unwind@1809fb920 @ 0x1809fb920 */

void Unwind_1809fb920(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809fb950 @ 0x1809fb950 */

void Unwind_1809fb950(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809fb980 @ 0x1809fb980 */

void Unwind_1809fb980(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809fb990 @ 0x1809fb990 */

void Unwind_1809fb990(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809fb9a0 @ 0x1809fb9a0 */

void Unwind_1809fb9a0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 400);
  return;
}




/* Unwind@1809fb9b0 @ 0x1809fb9b0 */

void Unwind_1809fb9b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0xa0));
  }
  return;
}




/* Unwind@1809fb9e0 @ 0x1809fb9e0 */

void Unwind_1809fb9e0(void)

{
  _Init_thread_abort(&DAT_180e584e0);
  return;
}




/* Unwind@1809fb9f0 @ 0x1809fb9f0 */

void Unwind_1809fb9f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 2) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809fba20 @ 0x1809fba20 */

void Unwind_1809fba20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 4) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@1809fba50 @ 0x1809fba50 */

void Unwind_1809fba50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 0x10) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xffffffef;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809fba80 @ 0x1809fba80 */

void Unwind_1809fba80(void)

{
  string_base_set_vtable(&DAT_180e584e8);
  return;
}




/* Unwind@1809fba90 @ 0x1809fba90 */

void Unwind_1809fba90(undefined8 param_1,longlong param_2)

{
  clear_field_0x40(param_2 + 0xb0);
  return;
}




/* Unwind@1809fbaa0 @ 0x1809fbaa0 */

void Unwind_1809fbaa0(undefined8 param_1,longlong param_2)

{
  FUN_1800f7bf0(param_2 + 0x50);
  return;
}




/* Unwind@1809fbab0 @ 0x1809fbab0 */

void Unwind_1809fbab0(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(param_2 + 0x40);
  return;
}




/* Unwind@1809fbac0 @ 0x1809fbac0 */

void Unwind_1809fbac0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x48);
  return;
}




/* Unwind@1809fbad0 @ 0x1809fbad0 */

void Unwind_1809fbad0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0x30);
  return;
}




/* Unwind@1809fbae0 @ 0x1809fbae0 */

void Unwind_1809fbae0(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x80);
  return;
}




/* Unwind@1809fbaf0 @ 0x1809fbaf0 */

void Unwind_1809fbaf0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x58);
  return;
}




/* Unwind@1809fbb00 @ 0x1809fbb00 */

void Unwind_1809fbb00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xa8);
  return;
}




/* Unwind@1809fbb10 @ 0x1809fbb10 */

void Unwind_1809fbb10(undefined8 param_1,longlong param_2)

{
  scene_task_cleanup(param_2 + 0x1c0);
  return;
}




/* Unwind@1809fbb20 @ 0x1809fbb20 */

void Unwind_1809fbb20(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x640);
  return;
}




/* Unwind@1809fbb30 @ 0x1809fbb30 */

void Unwind_1809fbb30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x230);
  return;
}




/* Unwind@1809fbb40 @ 0x1809fbb40 */

void Unwind_1809fbb40(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x36d0);
  return;
}




/* Unwind@1809fbb50 @ 0x1809fbb50 */

void Unwind_1809fbb50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x250);
  return;
}




/* Unwind@1809fbb60 @ 0x1809fbb60 */

void Unwind_1809fbb60(undefined8 param_1,longlong param_2)

{
  atmosphere_destructor(param_2 + 0x280);
  return;
}




/* Unwind@1809fbb70 @ 0x1809fbb70 */

void Unwind_1809fbb70(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809fbb80 @ 0x1809fbb80 */

void Unwind_1809fbb80(undefined8 param_1,longlong param_2)

{
  FUN_1801f0070(param_2 + 0x1c0);
  return;
}




/* Unwind@1809fbb90 @ 0x1809fbb90 */

void Unwind_1809fbb90(undefined8 param_1,longlong param_2)

{
  FUN_1801f0120(param_2 + 0x200);
  return;
}




/* Unwind@1809fbba0 @ 0x1809fbba0 */

void Unwind_1809fbba0(undefined8 param_1,longlong param_2)

{
  FUN_1801f00b0(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809fbbb0 @ 0x1809fbbb0 */

void Unwind_1809fbbb0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x640);
  return;
}




/* Unwind@1809fbbc0 @ 0x1809fbbc0 */

void Unwind_1809fbbc0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x6a0);
  return;
}




/* Unwind@1809fbbd0 @ 0x1809fbbd0 */

void Unwind_1809fbbd0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x250);
  return;
}




/* Unwind@1809fbbe0 @ 0x1809fbbe0 */

void Unwind_1809fbbe0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x250);
  return;
}




/* Unwind@1809fbbf0 @ 0x1809fbbf0 */

void Unwind_1809fbbf0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@1809fbc00 @ 0x1809fbc00 */

void Unwind_1809fbc00(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x36d0);
  return;
}




/* Unwind@1809fbc10 @ 0x1809fbc10 */

void Unwind_1809fbc10(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x3730);
  return;
}




/* Unwind@1809fbc20 @ 0x1809fbc20 */

void Unwind_1809fbc20(undefined8 param_1,longlong param_2)

{
  FUN_1801f00b0(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@1809fbc30 @ 0x1809fbc30 */

void Unwind_1809fbc30(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy(param_2 + 0x80);
  return;
}




/* Unwind@1809fbc40 @ 0x1809fbc40 */

void Unwind_1809fbc40(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy(param_2 + 0x40);
  return;
}




/* Unwind@1809fbc50 @ 0x1809fbc50 */

void Unwind_1809fbc50(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x158));
  return;
}




/* Unwind@1809fbc60 @ 0x1809fbc60 */

void Unwind_1809fbc60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x20);
  return;
}




/* Unwind@1809fbc70 @ 0x1809fbc70 */

void Unwind_1809fbc70(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18_c(param_2 + 0x80);
  return;
}




/* Unwind@1809fbc80 @ 0x1809fbc80 */

void Unwind_1809fbc80(undefined8 param_1,longlong param_2)

{
  refcounted_array_destroy_18_c(param_2 + 0x40);
  return;
}




/* Unwind@1809fbc90 @ 0x1809fbc90 */

void Unwind_1809fbc90(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x150) + 8);
  return;
}




/* Unwind@1809fbca0 @ 0x1809fbca0 */

void Unwind_1809fbca0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x20);
  return;
}




/* Unwind@1809fbcb0 @ 0x1809fbcb0 */

void Unwind_1809fbcb0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@1809fbcc0 @ 0x1809fbcc0 */

void Unwind_1809fbcc0(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(*(longlong *)(param_2 + 0x140) + 0x20);
  return;
}




/* Unwind@1809fbcd0 @ 0x1809fbcd0 */

void Unwind_1809fbcd0(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@1809fbce0 @ 0x1809fbce0 */

void Unwind_1809fbce0(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@1809fbcf0 @ 0x1809fbcf0 */

void Unwind_1809fbcf0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x140) + 8);
  return;
}




/* Unwind@1809fbd00 @ 0x1809fbd00 */

void Unwind_1809fbd00(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x70);
  return;
}




/* Unwind@1809fbd10 @ 0x1809fbd10 */

void Unwind_1809fbd10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x98);
  return;
}




/* Unwind@1809fbd20 @ 0x1809fbd20 */

void Unwind_1809fbd20(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x20);
  return;
}



