/*
 * Module: mod_0132
 * Purpose: Windows x64 SEH (Structured Exception Handling) unwind helper
 *          functions registered in the .xdata tables of various parent
 *          functions across the engine. Each handler is invoked by the
 *          OS exception dispatcher during stack unwinding to destroy
 *          local objects and release resources in a specific stack frame
 *          slot when an exception is thrown.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          All functions share the canonical SEH unwind signature
 *          (void)(undefined8 exception_record, longlong dispatcher_ctx)
 *          and read a base object pointer from a fixed offset within the
 *          dispatcher context frame, then invoke a type-specific destructor
 *          (vector_element_dtor, dtor_free_member_*, refcounted_release,
 *          rgl_string_base_dtor, config_field_invoke_deleter, etc.) on a
 *          member at a further offset. A small subset are state-flagged
 *          conditionals that check a construction-state bitmask before
 *          destroying, matching the MSVC __C_specific_handler pattern for
 *          partially-constructed locals.
 *
 * Notes: None of these handlers are called directly in C code; they are
 *        referenced only by the .pdata/.xdata unwind tables. Several
 *        handlers wrap unresolved FUN_* helpers (FUN_180722f20 etc.)
 *        whose target type cannot be inferred from this module alone.
 *        Address range: 0x1809f3020 .. 0x1809f48d0.
 */

#include "../TaleWorlds.Native.h"

/*
 * unwind_mbr1530dtor_p70_o8
 * Purpose: SEH unwind handler; destroys the 0x1530-offset member at
 *          frame[0x70]+0x8 during exception stack unwinding.
 */
/* unwind_mbr1530dtor_p70_o8 @ 0x1809f3020 */

void unwind_mbr1530dtor_p70_o8(undefined8 param_1,longlong param_2)

{
  dtor_free_member_1530(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/*
 * unwind_mbrs_e0c8_dtor_p70_o1540
 * Purpose: SEH unwind handler; destroys members at offsets 0xe0 and 0xc8
 *          within the object at frame[0x70]+0x1540.
 */
/* unwind_mbrs_e0c8_dtor_p70_o1540 @ 0x1809f3030 */

void unwind_mbrs_e0c8_dtor_p70_o1540(undefined8 param_1,longlong param_2)

{
  dtor_free_members_e0_c8(*(longlong *)(param_2 + 0x70) + 0x1540);
  return;
}




/*
 * unwind_vecdtor_p70_o1aa0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1aa0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1aa0 @ 0x1809f3050 */

void unwind_vecdtor_p70_o1aa0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1aa0);
  return;
}




/*
 * unwind_vecdtor_p70_o1ab0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1ab0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1ab0 @ 0x1809f3070 */

void unwind_vecdtor_p70_o1ab0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1ab0);
  return;
}




/*
 * unwind_vecdtor_p70_o1ac0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1ac0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1ac0 @ 0x1809f3090 */

void unwind_vecdtor_p70_o1ac0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1ac0);
  return;
}




/*
 * unwind_vecdtor_p70_o1ad0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1ad0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1ad0 @ 0x1809f30b0 */

void unwind_vecdtor_p70_o1ad0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1ad0);
  return;
}




/*
 * unwind_mbr8dtor_p70_o1ae0
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x70]+0x1ae0 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p70_o1ae0 @ 0x1809f30d0 */

void unwind_mbr8dtor_p70_o1ae0(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x70) + 0x1ae0);
  return;
}




/*
 * unwind_vecdtor_p70_o1b80
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1b80 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1b80 @ 0x1809f30f0 */

void unwind_vecdtor_p70_o1b80(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1b80);
  return;
}




/*
 * unwind_vecdtor_p70_o1b90
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1b90 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1b90 @ 0x1809f3110 */

void unwind_vecdtor_p70_o1b90(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1b90);
  return;
}




/*
 * unwind_vecdtor_p70_o1ba0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1ba0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1ba0 @ 0x1809f3130 */

void unwind_vecdtor_p70_o1ba0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1ba0);
  return;
}




/*
 * unwind_vecdtor_p70_o1bb0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1bb0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1bb0 @ 0x1809f3150 */

void unwind_vecdtor_p70_o1bb0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1bb0);
  return;
}




/*
 * unwind_vecdtor_p70_o1bc0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1bc0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1bc0 @ 0x1809f3170 */

void unwind_vecdtor_p70_o1bc0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1bc0);
  return;
}




/*
 * unwind_vecdtor_p70_o1c68
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1c68 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1c68 @ 0x1809f3190 */

void unwind_vecdtor_p70_o1c68(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1c68);
  return;
}




/*
 * unwind_vecdtor_p70_o1e48
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1e48 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1e48 @ 0x1809f31b0 */

void unwind_vecdtor_p70_o1e48(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1e48);
  return;
}




/*
 * unwind_dmap_dtor_p70_o1e60
 * Purpose: SEH unwind handler; destroys the dense map at
 *          frame[0x70]+0x1e60 during exception stack unwinding.
 */
/* unwind_dmap_dtor_p70_o1e60 @ 0x1809f31d0 */

void unwind_dmap_dtor_p70_o1e60(undefined8 param_1,longlong param_2)

{
  dense_map_destroy(*(longlong *)(param_2 + 0x70) + 0x1e60);
  return;
}




/*
 * unwind_vecdtor_p70_o1e88
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1e88 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1e88 @ 0x1809f31f0 */

void unwind_vecdtor_p70_o1e88(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1e88);
  return;
}




/*
 * unwind_vecdtor_p70_o1e98
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x1e98 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o1e98 @ 0x1809f3210 */

void unwind_vecdtor_p70_o1e98(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x1e98);
  return;
}




/*
 * unwind_mbrs_302010_dtor_p70_o1ea8
 * Purpose: SEH unwind handler; destroys members at offsets 0x30, 0x20,
 *          and 0x10 within the object at frame[0x70]+0x1ea8.
 */
/* unwind_mbrs_302010_dtor_p70_o1ea8 @ 0x1809f3230 */

void unwind_mbrs_302010_dtor_p70_o1ea8(undefined8 param_1,longlong param_2)

{
  dtor_free_members_30_20_10(*(longlong *)(param_2 + 0x70) + 0x1ea8);
  return;
}




/*
 * unwind_unkdtor2_p70_o2d30
 * Purpose: SEH unwind handler; calls FUN_1802d8860 on the object at
 *          frame[0x70]+0x2d30 during exception stack unwinding.
 */
/* unwind_unkdtor2_p70_o2d30 @ 0x1809f3250 */

void unwind_unkdtor2_p70_o2d30(undefined8 param_1,longlong param_2)

{
  FUN_1802d8860(*(longlong *)(param_2 + 0x70) + 0x2d30);
  return;
}




/*
 * unwind_vecdtor_p70_o2dd0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x2dd0 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o2dd0 @ 0x1809f3270 */

void unwind_vecdtor_p70_o2dd0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x2dd0);
  return;
}




/*
 * unwind_mbr8dtor_p70_o2e08
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x70]+0x2e08 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p70_o2e08 @ 0x1809f3290 */

void unwind_mbr8dtor_p70_o2e08(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x70) + 0x2e08);
  return;
}




/*
 * unwind_vecdtor_p70_o2e18
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x2e18 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o2e18 @ 0x1809f32b0 */

void unwind_vecdtor_p70_o2e18(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x2e18);
  return;
}




/*
 * unwind_vecdtor_p70_o2e28
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x2e28 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o2e28 @ 0x1809f32d0 */

void unwind_vecdtor_p70_o2e28(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x2e28);
  return;
}




/*
 * unwind_mbr8dtor_p70_o2e48
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x70]+0x2e48 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p70_o2e48 @ 0x1809f32f0 */

void unwind_mbr8dtor_p70_o2e48(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x70) + 0x2e48);
  return;
}




/*
 * unwind_guard_icall_p28_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x28], target at frame[0x88],
 *          arg at frame[0x80].
 */
/* unwind_guard_icall_p28_a @ 0x1809f3310 */

void unwind_guard_icall_p28_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x28),**(undefined1 **)(param_2 + 0x88),
                     *(undefined8 *)(param_2 + 0x80));
  return;
}




/*
 * unwind_vecdtor_p78_oc0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x78]+0xc0 during exception stack unwinding.
 */
/* unwind_vecdtor_p78_oc0 @ 0x1809f3340 */

void unwind_vecdtor_p78_oc0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x78) + 0xc0);
  return;
}




/*
 * unwind_vecdtor_p78_od8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x78]+0xd8 during exception stack unwinding.
 */
/* unwind_vecdtor_p78_od8 @ 0x1809f3360 */

void unwind_vecdtor_p78_od8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x78) + 0xd8);
  return;
}




/*
 * unwind_vecdtor_p78_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0x78] (direct dereference, no member offset).
 */
/* unwind_vecdtor_p78_deref @ 0x1809f3380 */

void unwind_vecdtor_p78_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x78));
  return;
}




/*
 * unwind_mbr8dtor_p78_o10
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x78]+0x10 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p78_o10 @ 0x1809f3390 */

void unwind_mbr8dtor_p78_o10(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x78) + 0x10);
  return;
}




/*
 * unwind_vecdtor_p80_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0x80] (direct dereference, no member offset).
 */
/* unwind_vecdtor_p80_deref @ 0x1809f33a0 */

void unwind_vecdtor_p80_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x80));
  return;
}




/*
 * unwind_vecdtor_p78_o8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x78]+0x8 during exception stack unwinding.
 */
/* unwind_vecdtor_p78_o8 @ 0x1809f33b0 */

void unwind_vecdtor_p78_o8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x78) + 8);
  return;
}




/*
 * unwind_vecdtor_p78_o18
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x78]+0x18 during exception stack unwinding.
 */
/* unwind_vecdtor_p78_o18 @ 0x1809f33c0 */

void unwind_vecdtor_p78_o18(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x78) + 0x18);
  return;
}




/*
 * unwind_vecdtor_p78_o28
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x78]+0x28 during exception stack unwinding.
 */
/* unwind_vecdtor_p78_o28 @ 0x1809f33d0 */

void unwind_vecdtor_p78_o28(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x78) + 0x28);
  return;
}




/*
 * unwind_vecdtor_p28_o40
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x28]+0x40 during exception stack unwinding.
 */
/* unwind_vecdtor_p28_o40 @ 0x1809f33e0 */

void unwind_vecdtor_p28_o40(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x28) + 0x40);
  return;
}




/*
 * unwind_vecdtor_p28_o50
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x28]+0x50 during exception stack unwinding.
 */
/* unwind_vecdtor_p28_o50 @ 0x1809f33f0 */

void unwind_vecdtor_p28_o50(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x28) + 0x50);
  return;
}




/*
 * unwind_vecdtor_p28_o60
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x28]+0x60 during exception stack unwinding.
 */
/* unwind_vecdtor_p28_o60 @ 0x1809f3400 */

void unwind_vecdtor_p28_o60(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x28) + 0x60);
  return;
}




/*
 * unwind_vecdtor_p40_o1528
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x1528 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o1528 @ 0x1809f3410 */

void unwind_vecdtor_p40_o1528(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x1528);
  return;
}




/*
 * unwind_vecdtor_p40_oc0
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0xc0 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_oc0 @ 0x1809f3430 */

void unwind_vecdtor_p40_oc0(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/*
 * unwind_vecdtor_p40_od8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0xd8 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_od8 @ 0x1809f3450 */

void unwind_vecdtor_p40_od8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0xd8);
  return;
}




/*
 * unwind_vecdtor_p40_o8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x8 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o8 @ 0x1809f3470 */

void unwind_vecdtor_p40_o8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/*
 * unwind_vecdtor_p40_o18
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x18 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o18 @ 0x1809f3480 */

void unwind_vecdtor_p40_o18(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x18);
  return;
}




/*
 * unwind_vecdtor_p40_o28
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x28 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o28 @ 0x1809f3490 */

void unwind_vecdtor_p40_o28(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}




/*
 * unwind_vecdtor_p20_o88
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x20]+0x88 during exception stack unwinding.
 */
/* unwind_vecdtor_p20_o88 @ 0x1809f34a0 */

void unwind_vecdtor_p20_o88(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x20) + 0x88);
  return;
}




/*
 * unwind_vecdtor_p20_ob8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x20]+0xb8 during exception stack unwinding.
 */
/* unwind_vecdtor_p20_ob8 @ 0x1809f34c0 */

void unwind_vecdtor_p20_ob8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x20) + 0xb8);
  return;
}




/*
 * unwind_vecdtor_p20_oc8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x20]+0xc8 during exception stack unwinding.
 */
/* unwind_vecdtor_p20_oc8 @ 0x1809f34e0 */

void unwind_vecdtor_p20_oc8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x20) + 200);
  return;
}




/*
 * unwind_vecdtor_p20_od8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x20]+0xd8 during exception stack unwinding.
 */
/* unwind_vecdtor_p20_od8 @ 0x1809f3500 */

void unwind_vecdtor_p20_od8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x20) + 0xd8);
  return;
}




/*
 * unwind_vecdtor_p20_oe8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x20]+0xe8 during exception stack unwinding.
 */
/* unwind_vecdtor_p20_oe8 @ 0x1809f3520 */

void unwind_vecdtor_p20_oe8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x20) + 0xe8);
  return;
}




/*
 * unwind_vecdtor_p50_o1528
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x50]+0x1528 during exception stack unwinding.
 */
/* unwind_vecdtor_p50_o1528 @ 0x1809f3540 */

void unwind_vecdtor_p50_o1528(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x50) + 0x1528);
  return;
}




/*
 * unwind_vecdtor_p38
 * Purpose: SEH unwind handler; destroys the vector element directly at
 *          frame+0x38 (no pointer dereference) during stack unwinding.
 */
/* unwind_vecdtor_p38 @ 0x1809f3560 */

void unwind_vecdtor_p38(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0x38);
  return;
}




/*
 * unwind_winpool_free_p70_o100
 * Purpose: SEH unwind handler; frees window pool allocations at
 *          frame[0x70]+0x100 during exception stack unwinding.
 */
/* unwind_winpool_free_p70_o100 @ 0x1809f3570 */

void unwind_winpool_free_p70_o100(undefined8 param_1,longlong param_2)

{
  free_window_pool_allocs(*(longlong *)(param_2 + 0x70) + 0x100);
  return;
}




/*
 * unwind_vecdtor_p70_o218
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x218 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o218 @ 0x1809f3590 */

void unwind_vecdtor_p70_o218(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x218);
  return;
}




/*
 * unwind_mbr8dtor_p70_o2b8
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x70]+0x2b8 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p70_o2b8 @ 0x1809f35b0 */

void unwind_mbr8dtor_p70_o2b8(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x70) + 0x2b8);
  return;
}




/*
 * unwind_vecdtor_p70_o2c8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x70]+0x2c8 during exception stack unwinding.
 */
/* unwind_vecdtor_p70_o2c8 @ 0x1809f35d0 */

void unwind_vecdtor_p70_o2c8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x70) + 0x2c8);
  return;
}




/*
 * unwind_imgui_wstate_dtor_p70_o2f0
 * Purpose: SEH unwind handler; destroys ImGui widget state at
 *          frame[0x70]+0x2f0 during exception stack unwinding.
 */
/* unwind_imgui_wstate_dtor_p70_o2f0 @ 0x1809f35f0 */

void unwind_imgui_wstate_dtor_p70_o2f0(undefined8 param_1,longlong param_2)

{
  imgui_widget_state_destroy(*(longlong *)(param_2 + 0x70) + 0x2f0);
  return;
}




/*
 * unwind_vecdtor_p40_o88
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x88 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o88 @ 0x1809f3610 */

void unwind_vecdtor_p40_o88(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x88);
  return;
}




/*
 * unwind_vecdtor_p40_ob8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0xb8 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_ob8 @ 0x1809f3630 */

void unwind_vecdtor_p40_ob8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/*
 * unwind_vecdtor_p40_oc8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0xc8 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_oc8 @ 0x1809f3650 */

void unwind_vecdtor_p40_oc8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 200);
  return;
}




/*
 * unwind_vecdtor_p40_oe8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0xe8 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_oe8 @ 0x1809f3670 */

void unwind_vecdtor_p40_oe8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0xe8);
  return;
}




/*
 * unwind_winpool_free_p40_o100
 * Purpose: SEH unwind handler; frees window pool allocations at
 *          frame[0x40]+0x100 during exception stack unwinding.
 */
/* unwind_winpool_free_p40_o100 @ 0x1809f3690 */

void unwind_winpool_free_p40_o100(undefined8 param_1,longlong param_2)

{
  free_window_pool_allocs(*(longlong *)(param_2 + 0x40) + 0x100);
  return;
}




/*
 * unwind_vecdtor_p40_o218
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x218 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o218 @ 0x1809f36b0 */

void unwind_vecdtor_p40_o218(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x218);
  return;
}




/*
 * unwind_mbr8dtor_p40_o2b8
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x40]+0x2b8 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p40_o2b8 @ 0x1809f36d0 */

void unwind_mbr8dtor_p40_o2b8(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x40) + 0x2b8);
  return;
}




/*
 * unwind_vecdtor_p40_o2c8
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x2c8 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o2c8 @ 0x1809f36f0 */

void unwind_vecdtor_p40_o2c8(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x2c8);
  return;
}




/*
 * unwind_imgui_wstate_dtor_p40_o2f0
 * Purpose: SEH unwind handler; destroys ImGui widget state at
 *          frame[0x40]+0x2f0 during exception stack unwinding.
 */
/* unwind_imgui_wstate_dtor_p40_o2f0 @ 0x1809f3710 */

void unwind_imgui_wstate_dtor_p40_o2f0(undefined8 param_1,longlong param_2)

{
  imgui_widget_state_destroy(*(longlong *)(param_2 + 0x40) + 0x2f0);
  return;
}




/*
 * unwind_vecdtor_p48_o30
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x48]+0x30 during exception stack unwinding.
 */
/* unwind_vecdtor_p48_o30 @ 0x1809f3730 */

void unwind_vecdtor_p48_o30(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x48) + 0x30);
  return;
}




/*
 * unwind_vecdtor_p48_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0x48] (direct dereference, no member offset).
 */
/* unwind_vecdtor_p48_deref @ 0x1809f3740 */

void unwind_vecdtor_p48_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x48));
  return;
}




/*
 * unwind_vecdtor_p40_o30
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x40]+0x30 during exception stack unwinding.
 */
/* unwind_vecdtor_p40_o30 @ 0x1809f3750 */

void unwind_vecdtor_p40_o30(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/*
 * unwind_guard_icall_p58_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x58], target at frame[0x50],
 *          arg at frame[0x48].
 */
/* unwind_guard_icall_p58_a @ 0x1809f3760 */

void unwind_guard_icall_p58_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x58),**(undefined1 **)(param_2 + 0x50),
                     *(undefined8 *)(param_2 + 0x48));
  return;
}




/*
 * unwind_guard_icall_p68_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x68], target at frame[0x60],
 *          arg at frame[0x58].
 */
/* unwind_guard_icall_p68_a @ 0x1809f3790 */

void unwind_guard_icall_p68_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x68),**(undefined1 **)(param_2 + 0x60),
                     *(undefined8 *)(param_2 + 0x58));
  return;
}




/*
 * unwind_guard_icall_pc8_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0xc8], target at frame[0xc0],
 *          arg at frame[0xb8].
 */
/* unwind_guard_icall_pc8_a @ 0x1809f37c0 */

void unwind_guard_icall_pc8_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 200),**(undefined1 **)(param_2 + 0xc0),
                     *(undefined8 *)(param_2 + 0xb8));
  return;
}




/*
 * unwind_mbr8dtor_pc8_deref
 * Purpose: SEH unwind handler; destroys the 8-byte member pointed to
 *          by frame[0xc8] (direct dereference, no member offset).
 */
/* unwind_mbr8dtor_pc8_deref @ 0x1809f37f0 */

void unwind_mbr8dtor_pc8_deref(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(undefined8 *)(param_2 + 200));
  return;
}




/*
 * unwind_vecdtor_pc8_o10
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0xc8]+0x10 during exception stack unwinding.
 */
/* unwind_vecdtor_pc8_o10 @ 0x1809f3800 */

void unwind_vecdtor_pc8_o10(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 200) + 0x10);
  return;
}




/*
 * unwind_vecdtor_pc8_o20
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0xc8]+0x20 during exception stack unwinding.
 */
/* unwind_vecdtor_pc8_o20 @ 0x1809f3810 */

void unwind_vecdtor_pc8_o20(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 200) + 0x20);
  return;
}




/*
 * unwind_vecdtor_p28_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0x28] (direct dereference, no member offset).
 */
/* unwind_vecdtor_p28_deref @ 0x1809f3820 */

void unwind_vecdtor_p28_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x28));
  return;
}




/*
 * unwind_vecdtor_p60_o40
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x60]+0x40 during exception stack unwinding.
 */
/* unwind_vecdtor_p60_o40 @ 0x1809f3830 */

void unwind_vecdtor_p60_o40(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x60) + 0x40);
  return;
}




/*
 * unwind_vecdtor_p60_o50
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x60]+0x50 during exception stack unwinding.
 */
/* unwind_vecdtor_p60_o50 @ 0x1809f3840 */

void unwind_vecdtor_p60_o50(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x60) + 0x50);
  return;
}




/*
 * unwind_vecdtor_p60_o60
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x60]+0x60 during exception stack unwinding.
 */
/* unwind_vecdtor_p60_o60 @ 0x1809f3850 */

void unwind_vecdtor_p60_o60(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x60) + 0x60);
  return;
}




/*
 * unwind_guard_icall_p38_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x38], target at frame[0x30],
 *          arg at frame[0x28].
 */
/* unwind_guard_icall_p38_a @ 0x1809f3860 */

void unwind_guard_icall_p38_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x38),**(undefined1 **)(param_2 + 0x30),
                     *(undefined8 *)(param_2 + 0x28));
  return;
}




/*
 * unwind_guard_icall_p30_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x30], target at frame[0x28],
 *          arg at frame[0x70].
 */
/* unwind_guard_icall_p30_a @ 0x1809f3890 */

void unwind_guard_icall_p30_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x30),**(undefined1 **)(param_2 + 0x28),
                     *(undefined8 *)(param_2 + 0x70));
  return;
}




/*
 * unwind_pool1_free_p28
 * Purpose: SEH unwind handler; frees a single pool allocation at
 *          frame+0x28 during exception stack unwinding.
 */
/* unwind_pool1_free_p28 @ 0x1809f38c0 */

void unwind_pool1_free_p28(undefined8 param_1,longlong param_2)

{
  free_single_pool_alloc(param_2 + 0x28);
  return;
}




/*
 * unwind_vecdtor_p58
 * Purpose: SEH unwind handler; destroys the vector element directly at
 *          frame+0x58 (no pointer dereference) during stack unwinding.
 */
/* unwind_vecdtor_p58 @ 0x1809f38d0 */

void unwind_vecdtor_p58(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0x58);
  return;
}




/*
 * unwind_unkdtor1_p50_deref
 * Purpose: SEH unwind handler; calls FUN_180159530 on the object
 *          pointed to by frame[0x50] during exception stack unwinding.
 */
/* unwind_unkdtor1_p50_deref @ 0x1809f38e0 */

void unwind_unkdtor1_p50_deref(undefined8 param_1,longlong param_2)

{
  FUN_180159530(*(undefined8 *)(param_2 + 0x50));
  return;
}




/*
 * unwind_vecdtor_p58_o20
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x58]+0x20 during exception stack unwinding.
 */
/* unwind_vecdtor_p58_o20 @ 0x1809f38f0 */

void unwind_vecdtor_p58_o20(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/*
 * unwind_vecdtor_p50_o20
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x50]+0x20 during exception stack unwinding.
 */
/* unwind_vecdtor_p50_o20 @ 0x1809f3900 */

void unwind_vecdtor_p50_o20(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/*
 * unwind_mbr8dtor_p50_deref
 * Purpose: SEH unwind handler; destroys the 8-byte member pointed to
 *          by frame[0x50] (direct dereference, no member offset).
 */
/* unwind_mbr8dtor_p50_deref @ 0x1809f3910 */

void unwind_mbr8dtor_p50_deref(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(undefined8 *)(param_2 + 0x50));
  return;
}




/*
 * unwind_vecdtor_p50_o10
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x50]+0x10 during exception stack unwinding.
 */
/* unwind_vecdtor_p50_o10 @ 0x1809f3920 */

void unwind_vecdtor_p50_o10(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/*
 * unwind_vecdtor_p50_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0x50] (direct dereference, no member offset).
 */
/* unwind_vecdtor_p50_deref @ 0x1809f3930 */

void unwind_vecdtor_p50_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x50));
  return;
}




/*
 * unwind_guard_icall_p68_b
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x68], target at frame[0x60],
 *          arg at frame[0x50].
 */
/* unwind_guard_icall_p68_b @ 0x1809f3940 */

void unwind_guard_icall_p68_b(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x68),**(undefined1 **)(param_2 + 0x60),
                     *(undefined8 *)(param_2 + 0x50));
  return;
}




/*
 * unwind_vecdtor_p48_o20
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x48]+0x20 during exception stack unwinding.
 */
/* unwind_vecdtor_p48_o20 @ 0x1809f3970 */

void unwind_vecdtor_p48_o20(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/*
 * unwind_pvec_dtor_p40
 * Purpose: SEH unwind handler; destroys the pair vector at
 *          frame+0x40 during exception stack unwinding.
 */
/* unwind_pvec_dtor_p40 @ 0x1809f3980 */

void unwind_pvec_dtor_p40(undefined8 param_1,longlong param_2)

{
  pair_vector_destroy(param_2 + 0x40);
  return;
}




/*
 * unwind_vecdtor_p40
 * Purpose: SEH unwind handler; destroys the vector element directly at
 *          frame+0x40 (no pointer dereference) during stack unwinding.
 */
/* unwind_vecdtor_p40 @ 0x1809f3990 */

void unwind_vecdtor_p40(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0x40);
  return;
}




/*
 * unwind_mbr8dtor_p50
 * Purpose: SEH unwind handler; destroys the 8-byte member directly at
 *          frame+0x50 (no pointer dereference) during stack unwinding.
 */
/* unwind_mbr8dtor_p50 @ 0x1809f39a0 */

void unwind_mbr8dtor_p50(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(param_2 + 0x50);
  return;
}




/*
 * unwind_vecdtor_pc0_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0xc0] (direct dereference, no member offset).
 */
/* unwind_vecdtor_pc0_deref @ 0x1809f39b0 */

void unwind_vecdtor_pc0_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/*
 * unwind_guard_icall_p30_b
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x30], target at frame[0x28],
 *          arg at frame[0xd0].
 */
/* unwind_guard_icall_p30_b @ 0x1809f39c0 */

void unwind_guard_icall_p30_b(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x30),**(undefined1 **)(param_2 + 0x28),
                     *(undefined8 *)(param_2 + 0xd0));
  return;
}




/*
 * unwind_guard_icall_p28_b
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x28], target at frame[0x30],
 *          arg at frame[0x38].
 */
/* unwind_guard_icall_p28_b @ 0x1809f39f0 */

void unwind_guard_icall_p28_b(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x28),**(undefined1 **)(param_2 + 0x30),
                     *(undefined8 *)(param_2 + 0x38));
  return;
}




/*
 * unwind_guard_icall_pa8_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0xa8], target at frame[0xa0],
 *          arg at frame[0x98].
 */
/* unwind_guard_icall_pa8_a @ 0x1809f3a20 */

void unwind_guard_icall_pa8_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0xa8),**(undefined1 **)(param_2 + 0xa0),
                     *(undefined8 *)(param_2 + 0x98));
  return;
}




/*
 * unwind_vecdtor_pa8_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0xa8] (direct dereference, no member offset).
 */
/* unwind_vecdtor_pa8_deref @ 0x1809f3a50 */

void unwind_vecdtor_pa8_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/*
 * unwind_guard_icall_p28_c
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x28], target at frame[0x68],
 *          arg at frame[0x60].
 */
/* unwind_guard_icall_p28_c @ 0x1809f3a60 */

void unwind_guard_icall_p28_c(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x28),**(undefined1 **)(param_2 + 0x68),
                     *(undefined8 *)(param_2 + 0x60));
  return;
}




/*
 * unwind_vecdtor_p20_o20
 * Purpose: SEH unwind handler; destroys the vector element at
 *          frame[0x20]+0x20 during exception stack unwinding.
 */
/* unwind_vecdtor_p20_o20 @ 0x1809f3a90 */

void unwind_vecdtor_p20_o20(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x20) + 0x20);
  return;
}




/*
 * unwind_guard_icall_p78_a
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x78], target at frame[0x68],
 *          arg at frame[0x60].
 */
/* unwind_guard_icall_p78_a @ 0x1809f3aa0 */

void unwind_guard_icall_p78_a(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x78),**(undefined1 **)(param_2 + 0x68),
                     *(undefined8 *)(param_2 + 0x60));
  return;
}




/*
 * unwind_guard_icall_p30_c
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x30], target at frame[0x70],
 *          arg at frame[0x190].
 */
/* unwind_guard_icall_p30_c @ 0x1809f3ad0 */

void unwind_guard_icall_p30_c(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x30),**(undefined1 **)(param_2 + 0x70),
                     *(undefined8 *)(param_2 + 400));
  return;
}




/*
 * unwind_vecdtor_p30_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0x30] (direct dereference, no member offset).
 */
/* unwind_vecdtor_p30_deref @ 0x1809f3b00 */

void unwind_vecdtor_p30_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x30));
  return;
}




/*
 * unwind_guard_icall_p28_d
 * Purpose: SEH unwind handler; invokes a guarded indirect call using
 *          function pointer at frame[0x28], target at frame[0x68],
 *          arg at frame[0x88].
 */
/* unwind_guard_icall_p28_d @ 0x1809f3b10 */

void unwind_guard_icall_p28_d(undefined8 param_1,longlong param_2)

{
  _guard_check_icall(*(undefined8 *)(param_2 + 0x28),**(undefined1 **)(param_2 + 0x68),
                     *(undefined8 *)(param_2 + 0x88));
  return;
}




/*
 * unwind_ehvecdtor_p98_s10_n2
 * Purpose: SEH unwind handler; runs an eh vector destructor iterator
 *          over 2 elements of size 0x10 at frame+0x98.
 */
/* unwind_ehvecdtor_p98_s10_n2 @ 0x1809f3b40 */

void unwind_ehvecdtor_p98_s10_n2(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x98),0x10,2,vector_element_dtor);
  return;
}




/*
 * unwind_vecdtor_p28
 * Purpose: SEH unwind handler; destroys the vector element directly at
 *          frame+0x28 (no pointer dereference) during stack unwinding.
 */
/* unwind_vecdtor_p28 @ 0x1809f3b70 */

void unwind_vecdtor_p28(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(param_2 + 0x28);
  return;
}




/*
 * unwind_imgui_dockpay_dtor_p1a0
 * Purpose: SEH unwind handler; destroys ImGui dock payload at
 *          frame+0x1a0 during exception stack unwinding.
 */
/* unwind_imgui_dockpay_dtor_p1a0 @ 0x1809f3b80 */

void unwind_imgui_dockpay_dtor_p1a0(undefined8 param_1,longlong param_2)

{
  imgui_dock_payload_destroy(param_2 + 0x1a0);
  return;
}




/*
 * unwind_imgui_dockpay_dtor_p90
 * Purpose: SEH unwind handler; destroys ImGui dock payload at
 *          frame+0x90 during exception stack unwinding.
 */
/* unwind_imgui_dockpay_dtor_p90 @ 0x1809f3b90 */

void unwind_imgui_dockpay_dtor_p90(undefined8 param_1,longlong param_2)

{
  imgui_dock_payload_destroy(param_2 + 0x90);
  return;
}




/*
 * unwind_unkdtor1_p90
 * Purpose: SEH unwind handler; calls FUN_180159530 on the object at
 *          frame+0x90 during exception stack unwinding.
 */
/* unwind_unkdtor1_p90 @ 0x1809f3ba0 */

void unwind_unkdtor1_p90(undefined8 param_1,longlong param_2)

{
  FUN_180159530(param_2 + 0x90);
  return;
}




/*
 * unwind_unkdtor1_p1a0
 * Purpose: SEH unwind handler; calls FUN_180159530 on the object at
 *          frame+0x1a0 during exception stack unwinding.
 */
/* unwind_unkdtor1_p1a0 @ 0x1809f3bb0 */

void unwind_unkdtor1_p1a0(undefined8 param_1,longlong param_2)

{
  FUN_180159530(param_2 + 0x1a0);
  return;
}




/*
 * unwind_unkdtor1_p40_deref
 * Purpose: SEH unwind handler; calls FUN_180159530 on the object
 *          pointed to by frame[0x40] during exception stack unwinding.
 */
/* unwind_unkdtor1_p40_deref @ 0x1809f3bc0 */

void unwind_unkdtor1_p40_deref(undefined8 param_1,longlong param_2)

{
  FUN_180159530(*(undefined8 *)(param_2 + 0x40));
  return;
}




/*
 * unwind_init_thread_abort_1
 * Purpose: SEH unwind handler; aborts thread-local initialization for
 *          DAT_180e580e0 during exception stack unwinding.
 */
/* unwind_init_thread_abort_1 @ 0x1809f3bd0 */

void unwind_init_thread_abort_1(void)

{
  _Init_thread_abort(&DAT_180e580e0);
  return;
}




/*
 * unwind_mbr8dtor_p40_o10
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x40]+0x10 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p40_o10 @ 0x1809f3be0 */

void unwind_mbr8dtor_p40_o10(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/*
 * unwind_mbr8dtor_p50_o10
 * Purpose: SEH unwind handler; destroys the 8-byte member at
 *          frame[0x50]+0x10 during exception stack unwinding.
 */
/* unwind_mbr8dtor_p50_o10 @ 0x1809f3bf0 */

void unwind_mbr8dtor_p50_o10(undefined8 param_1,longlong param_2)

{
  dtor_free_member_8(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/*
 * unwind_vecdtor_p58_deref
 * Purpose: SEH unwind handler; destroys the vector element pointed to
 *          by frame[0x58] (direct dereference, no member offset).
 */
/* unwind_vecdtor_p58_deref @ 0x1809f3c00 */

void unwind_vecdtor_p58_deref(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x58));
  return;
}




/*
 * unwind_zero_init_p40_o88
 * Purpose: SEH unwind handler; zero-initializes a small struct at
 *          frame[0x40]+0x88 during exception stack unwinding.
 */
/* unwind_zero_init_p40_o88 @ 0x1809f3c10 */

void unwind_zero_init_p40_o88(undefined8 param_1,longlong param_2)

{
  zero_init_small_struct(*(longlong *)(param_2 + 0x40) + 0x88);
  return;
}




/*
 * unwind_arr2_dtor_p40_ob8
 * Purpose: SEH unwind handler; destroys an array2 at
 *          frame[0x40]+0xb8 during exception stack unwinding.
 */
/* unwind_arr2_dtor_p40_ob8 @ 0x1809f3c30 */

void unwind_arr2_dtor_p40_ob8(undefined8 param_1,longlong param_2)

{
  array2_destructor(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/*
 * unwind_ehvecdtor_p48_s10_n2
 * Purpose: SEH unwind handler; runs an eh vector destructor iterator
 *          over 2 elements of size 0x10 at frame[0x48].
 */
/* unwind_ehvecdtor_p48_s10_n2 @ 0x1809f3c50 */

void unwind_ehvecdtor_p48_s10_n2(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x10,2,vector_element_dtor);
  return;
}




/*
 * unwind_rndr_disp_pc0
 * Purpose: SEH unwind handler; dispatches render member destruction at
 *          frame+0xc0 during exception stack unwinding.
 */
/* unwind_rndr_disp_pc0 @ 0x1809f3c80 */

void unwind_rndr_disp_pc0(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0xc0);
  return;
}




/*
 * unwind_unkdtor3_pc0
 * Purpose: SEH unwind handler; calls FUN_18004e170 on the object at
 *          frame+0xc0 during exception stack unwinding.
 */
/* unwind_unkdtor3_pc0 @ 0x1809f3c90 */

void unwind_unkdtor3_pc0(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0xc0);
  return;
}




/*
 * unwind_pool_clr_p120
 * Purpose: SEH unwind handler; clears a memory pool at
 *          frame+0x120 during exception stack unwinding.
 */
/* unwind_pool_clr_p120 @ 0x1809f3ca0 */

void unwind_pool_clr_p120(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x120);
  return;
}




/*
 * unwind_ehvecdtor_p80_s48_n7
 * Purpose: SEH unwind handler; runs an eh vector destructor iterator
 *          over 7 elements of size 0x48 at frame[0x80] using
 *          var_string_pair_destroy as the element destructor.
 */
/* unwind_ehvecdtor_p80_s48_n7 @ 0x1809f3cb0 */

void unwind_ehvecdtor_p80_s48_n7(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x80),0x48,7,var_string_pair_destroy);
  return;
}




/*
 * unwind_varstr_pair_dtor_p80_o1f8
 * Purpose: SEH unwind handler; destroys a var string pair at
 *          frame[0x80]+0x1f8 during exception stack unwinding.
 */
/* unwind_varstr_pair_dtor_p80_o1f8 @ 0x1809f3ce0 */

void unwind_varstr_pair_dtor_p80_o1f8(undefined8 param_1,longlong param_2)

{
  var_string_pair_destroy(*(longlong *)(param_2 + 0x80) + 0x1f8);
  return;
}




/*
 * unwind_free_nonnull_p80_o360
 * Purpose: SEH unwind handler; frees a pointer at frame[0x80]+0x360
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_p80_o360 @ 0x1809f3d00 */

void unwind_free_nonnull_p80_o360(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x360);
  return;
}




/*
 * unwind_objdtor_p80_o388
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x80]+0x388 during exception stack unwinding.
 */
/* unwind_objdtor_p80_o388 @ 0x1809f3d20 */

void unwind_objdtor_p80_o388(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0x388);
  return;
}




/*
 * unwind_objdtor_p80_o3a8
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x80]+0x3a8 during exception stack unwinding.
 */
/* unwind_objdtor_p80_o3a8 @ 0x1809f3d40 */

void unwind_objdtor_p80_o3a8(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0x3a8);
  return;
}




/*
 * unwind_cond_objdtor_p20_f1_o58
 * Purpose: SEH unwind handler; if construction-state flag bit 1 at
 *          frame[0x20] is set, clears it and calls FUN_180722f20
 *          on frame[0x58].
 */
/* unwind_cond_objdtor_p20_f1_o58 @ 0x1809f3d60 */

void unwind_cond_objdtor_p20_f1_o58(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}




/*
 * unwind_cond_objdtor_p30_f2_o58
 * Purpose: SEH unwind handler; if construction-state flag bit 2 at
 *          frame[0x30] is set, clears it and calls FUN_180722f20
 *          on frame+0x58.
 */
/* unwind_cond_objdtor_p30_f2_o58 @ 0x1809f3d90 */

void unwind_cond_objdtor_p30_f2_o58(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/*
 * unwind_objdtor_p50_o88
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x88 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o88 @ 0x1809f3dc0 */

void unwind_objdtor_p50_o88(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x88);
  return;
}




/*
 * unwind_free_nonnull_p248
 * Purpose: SEH unwind handler; frees a pointer at frame+0x248
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_p248 @ 0x1809f3de0 */

void unwind_free_nonnull_p248(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x248);
  return;
}




/*
 * unwind_rndr_disp_p440
 * Purpose: SEH unwind handler; dispatches render member destruction at
 *          frame+0x440 during exception stack unwinding.
 */
/* unwind_rndr_disp_p440 @ 0x1809f3df0 */

void unwind_rndr_disp_p440(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0x440);
  return;
}




/*
 * unwind_free_nonnull_pc8
 * Purpose: SEH unwind handler; frees a pointer at frame+0xc8
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_pc8 @ 0x1809f3e00 */

void unwind_free_nonnull_pc8(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 200);
  return;
}




/*
 * unwind_cond_rglstr_dtor_p30_f1_o2c0
 * Purpose: SEH unwind handler; if construction-state flag bit 1 at
 *          frame[0x30] is set, clears it and destroys the RGL string
 *          base at frame+0x2c0.
 */
/* unwind_cond_rglstr_dtor_p30_f1_o2c0 @ 0x1809f3e10 */

void unwind_cond_rglstr_dtor_p30_f1_o2c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x2c0);
  }
  return;
}




/*
 * unwind_strvtab_set_p278_deref
 * Purpose: SEH unwind handler; sets the string base vtable for the
 *          object pointed to by frame[0x278] during stack unwinding.
 */
/* unwind_strvtab_set_p278_deref @ 0x1809f3e40 */

void unwind_strvtab_set_p278_deref(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x278));
  return;
}




/*
 * unwind_cond_rglstr_dtor_p30_f2_o290
 * Purpose: SEH unwind handler; if construction-state flag bit 2 at
 *          frame[0x30] is set, clears it and destroys the RGL string
 *          base at frame+0x290.
 */
/* unwind_cond_rglstr_dtor_p30_f2_o290 @ 0x1809f3e50 */

void unwind_cond_rglstr_dtor_p30_f2_o290(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0x290);
  }
  return;
}




/*
 * unwind_strvtab_set_p290
 * Purpose: SEH unwind handler; sets the string base vtable for the
 *          object at frame+0x290 during stack unwinding.
 */
/* unwind_strvtab_set_p290 @ 0x1809f3e80 */

void unwind_strvtab_set_p290(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x290);
  return;
}




/*
 * unwind_unkdtor4_p248
 * Purpose: SEH unwind handler; calls FUN_18004acd0 on the object at
 *          frame+0x248 during exception stack unwinding.
 */
/* unwind_unkdtor4_p248 @ 0x1809f3e90 */

void unwind_unkdtor4_p248(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x248);
  return;
}




/*
 * unwind_engalloc_free_p248
 * Purpose: SEH unwind handler; frees engine allocator memory at
 *          frame+0x248 during exception stack unwinding.
 */
/* unwind_engalloc_free_p248 @ 0x1809f3ea0 */

void unwind_engalloc_free_p248(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x248);
  return;
}




/*
 * unwind_unkdtor3_p440
 * Purpose: SEH unwind handler; calls FUN_18004e170 on the object at
 *          frame+0x440 during exception stack unwinding.
 */
/* unwind_unkdtor3_p440 @ 0x1809f3eb0 */

void unwind_unkdtor3_p440(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0x440);
  return;
}




/*
 * unwind_pool_clr_p4a0
 * Purpose: SEH unwind handler; clears a memory pool at
 *          frame+0x4a0 during exception stack unwinding.
 */
/* unwind_pool_clr_p4a0 @ 0x1809f3ec0 */

void unwind_pool_clr_p4a0(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x4a0);
  return;
}




/*
 * unwind_cond_objdtor_p30_f8_of0
 * Purpose: SEH unwind handler; if construction-state flag bit 8 at
 *          frame[0x30] is set, clears it and calls FUN_180722f20
 *          on frame+0xf0.
 */
/* unwind_cond_objdtor_p30_f8_of0 @ 0x1809f3ed0 */

void unwind_cond_objdtor_p30_f8_of0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180722f20(param_2 + 0xf0);
  }
  return;
}




/*
 * unwind_unkdtor4_pc8
 * Purpose: SEH unwind handler; calls FUN_18004acd0 on the object at
 *          frame+0xc8 during exception stack unwinding.
 */
/* unwind_unkdtor4_pc8 @ 0x1809f3f00 */

void unwind_unkdtor4_pc8(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 200);
  return;
}




/*
 * unwind_engalloc_free_pc8
 * Purpose: SEH unwind handler; frees engine allocator memory at
 *          frame+0xc8 during exception stack unwinding.
 */
/* unwind_engalloc_free_pc8 @ 0x1809f3f10 */

void unwind_engalloc_free_pc8(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 200);
  return;
}




/*
 * unwind_cond_objdtor_p30_f20_o88
 * Purpose: SEH unwind handler; if construction-state flag bit 0x20 at
 *          frame[0x30] is set, clears it and calls FUN_180722f20
 *          on frame+0x88.
 */
/* unwind_cond_objdtor_p30_f20_o88 @ 0x1809f3f20 */

void unwind_cond_objdtor_p30_f20_o88(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    FUN_180722f20(param_2 + 0x88);
  }
  return;
}




/*
 * unwind_cond_objdtor_p30_f40_o40
 * Purpose: SEH unwind handler; if construction-state flag bit 0x40 at
 *          frame[0x30] is set, clears it and calls FUN_180722f20
 *          on frame+0x40.
 */
/* unwind_cond_objdtor_p30_f40_o40 @ 0x1809f3f50 */

void unwind_cond_objdtor_p30_f40_o40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    FUN_180722f20(param_2 + 0x40);
  }
  return;
}




/*
 * unwind_cond_objdtor_p30_f80_o68
 * Purpose: SEH unwind handler; if construction-state flag bit 0x80 at
 *          frame[0x30] is set, clears it and calls FUN_180722f20
 *          on frame+0x68.
 */
/* unwind_cond_objdtor_p30_f80_o68 @ 0x1809f3f80 */

void unwind_cond_objdtor_p30_f80_o68(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x80) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffff7f;
    FUN_180722f20(param_2 + 0x68);
  }
  return;
}




/*
 * unwind_rglstr_dtor_p20_o438
 * Purpose: SEH unwind handler; destroys the RGL string base at
 *          frame[0x20]+0x438 during exception stack unwinding.
 */
/* unwind_rglstr_dtor_p20_o438 @ 0x1809f3fb0 */

void unwind_rglstr_dtor_p20_o438(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x20) + 0x438);
  return;
}




/*
 * unwind_ctnr_dtor_cd50_p20_o858
 * Purpose: SEH unwind handler; destroys a container via
 *          container_destruct_thunk_cd50 at frame[0x20]+0x858.
 */
/* unwind_ctnr_dtor_cd50_p20_o858 @ 0x1809f3fd0 */

void unwind_ctnr_dtor_cd50_p20_o858(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50(*(longlong *)(param_2 + 0x20) + 0x858);
  return;
}




/*
 * unwind_arrdel_thunk_p20_o888
 * Purpose: SEH unwind handler; deletes all array elements via
 *          array_delete_all_thunk at frame[0x20]+0x888.
 */
/* unwind_arrdel_thunk_p20_o888 @ 0x1809f3ff0 */

void unwind_arrdel_thunk_p20_o888(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x20) + 0x888);
  return;
}




/*
 * unwind_arrdel_thunk_p20_o8a8
 * Purpose: SEH unwind handler; deletes all array elements via
 *          array_delete_all_thunk at frame[0x20]+0x8a8.
 */
/* unwind_arrdel_thunk_p20_o8a8 @ 0x1809f4010 */

void unwind_arrdel_thunk_p20_o8a8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x20) + 0x8a8);
  return;
}




/*
 * unwind_free_nonnull_p20_o8c8
 * Purpose: SEH unwind handler; frees a pointer at frame[0x20]+0x8c8
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_p20_o8c8 @ 0x1809f4030 */

void unwind_free_nonnull_p20_o8c8(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x8c8);
  return;
}




/*
 * unwind_strmbr_assign_p20_o8e8
 * Purpose: SEH unwind handler; invokes string member assignment operator
 *          on frame[0x20]+0x8e8 during exception stack unwinding.
 */
/* unwind_strmbr_assign_p20_o8e8 @ 0x1809f4050 */

void unwind_strmbr_assign_p20_o8e8(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x20) + 0x8e8);
  return;
}




/*
 * unwind_objdtor_p20_o918
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x20]+0x918 during exception stack unwinding.
 */
/* unwind_objdtor_p20_o918 @ 0x1809f4070 */

void unwind_objdtor_p20_o918(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x918);
  return;
}




/*
 * unwind_llist_clr_p20_o940
 * Purpose: SEH unwind handler; clears a linked list at
 *          frame[0x20]+0x940 during exception stack unwinding.
 */
/* unwind_llist_clr_p20_o940 @ 0x1809f4090 */

void unwind_llist_clr_p20_o940(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk(*(longlong *)(param_2 + 0x20) + 0x940);
  return;
}




/*
 * unwind_llist_clr_p20_o970
 * Purpose: SEH unwind handler; clears a linked list at
 *          frame[0x20]+0x970 during exception stack unwinding.
 */
/* unwind_llist_clr_p20_o970 @ 0x1809f40b0 */

void unwind_llist_clr_p20_o970(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk(*(longlong *)(param_2 + 0x20) + 0x970);
  return;
}




/*
 * unwind_strmbr_assign_p20_o9a0
 * Purpose: SEH unwind handler; invokes string member assignment operator
 *          on frame[0x20]+0x9a0 during exception stack unwinding.
 */
/* unwind_strmbr_assign_p20_o9a0 @ 0x1809f40d0 */

void unwind_strmbr_assign_p20_o9a0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0x20) + 0x9a0);
  return;
}




/*
 * unwind_ctnr_dtor_cd50b_p28_deref
 * Purpose: SEH unwind handler; destroys a container via
 *          container_destruct_thunk_cd50_b on the object pointed to
 *          by frame[0x28].
 */
/* unwind_ctnr_dtor_cd50b_p28_deref @ 0x1809f40f0 */

void unwind_ctnr_dtor_cd50b_p28_deref(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_b(*(undefined8 *)(param_2 + 0x28));
  return;
}




/*
 * unwind_ctnr_dtor_cd50c_p28_deref
 * Purpose: SEH unwind handler; destroys a container via
 *          container_destruct_thunk_cd50_c on the object pointed to
 *          by frame[0x28].
 */
/* unwind_ctnr_dtor_cd50c_p28_deref @ 0x1809f4100 */

void unwind_ctnr_dtor_cd50c_p28_deref(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_cd50_c(*(undefined8 *)(param_2 + 0x28));
  return;
}




/*
 * unwind_llist_clr_b_p28_deref
 * Purpose: SEH unwind handler; clears a linked list via
 *          linked_list_clear_thunk_b on the object pointed to
 *          by frame[0x28].
 */
/* unwind_llist_clr_b_p28_deref @ 0x1809f4110 */

void unwind_llist_clr_b_p28_deref(undefined8 param_1,longlong param_2)

{
  linked_list_clear_thunk_b(*(undefined8 *)(param_2 + 0x28));
  return;
}




/*
 * unwind_llist_clr_cb_p28_deref
 * Purpose: SEH unwind handler; clears a linked list via
 *          linked_list_clear_callback on the object pointed to
 *          by frame[0x28].
 */
/* unwind_llist_clr_cb_p28_deref @ 0x1809f4120 */

void unwind_llist_clr_cb_p28_deref(undefined8 param_1,longlong param_2)

{
  linked_list_clear_callback(*(undefined8 *)(param_2 + 0x28));
  return;
}




/*
 * unwind_cond_objdtor_p50_f1_ob8
 * Purpose: SEH unwind handler; if construction-state flag bit 1 at
 *          frame[0x50] is set, clears it and calls FUN_180722f20
 *          on frame+0xb8.
 */
/* unwind_cond_objdtor_p50_f1_ob8 @ 0x1809f4130 */

void unwind_cond_objdtor_p50_f1_ob8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180722f20(param_2 + 0xb8);
  }
  return;
}




/*
 * unwind_cond_objdtor_p50_f4_o30
 * Purpose: SEH unwind handler; if construction-state flag bit 4 at
 *          frame[0x50] is set, clears it and calls FUN_180722f20
 *          on frame+0x30.
 */
/* unwind_cond_objdtor_p50_f4_o30 @ 0x1809f4160 */

void unwind_cond_objdtor_p50_f4_o30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 4) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/*
 * unwind_objdtor_pc8_deref
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on the object pointed to by frame[0xc8].
 */
/* unwind_objdtor_pc8_deref @ 0x1809f4190 */

void unwind_objdtor_pc8_deref(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 200));
  return;
}




/*
 * unwind_cond_objdtor_p30_f1_oc0
 * Purpose: SEH unwind handler; if construction-state flag bit 1 at
 *          frame[0x30] is set, clears it and calls FUN_180722f20
 *          on frame[0xc0].
 */
/* unwind_cond_objdtor_p30_f1_oc0 @ 0x1809f41a0 */

void unwind_cond_objdtor_p30_f1_oc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0xc0));
  }
  return;
}




/*
 * unwind_cond_rglstr_dtor_p30_f2_od0
 * Purpose: SEH unwind handler; if construction-state flag bit 2 at
 *          frame[0x30] is set, clears it and destroys the RGL string
 *          base at frame+0xd0.
 */
/* unwind_cond_rglstr_dtor_p30_f2_od0 @ 0x1809f41d0 */

void unwind_cond_rglstr_dtor_p30_f2_od0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0xd0);
  }
  return;
}




/*
 * unwind_objdtor_p70_o48
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x48 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o48 @ 0x1809f4200 */

void unwind_objdtor_p70_o48(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x48);
  return;
}




/*
 * unwind_refcrel_p70_o68
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x68 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o68 @ 0x1809f4210 */

void unwind_refcrel_p70_o68(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x68);
  return;
}




/*
 * unwind_objdtor_p70_o70
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x70 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o70 @ 0x1809f4220 */

void unwind_objdtor_p70_o70(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x70);
  return;
}




/*
 * unwind_refcrel_p70_o90
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x90 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o90 @ 0x1809f4230 */

void unwind_refcrel_p70_o90(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x90);
  return;
}




/*
 * unwind_objdtor_p70_o130
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x130 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o130 @ 0x1809f4250 */

void unwind_objdtor_p70_o130(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x130);
  return;
}




/*
 * unwind_refcrel_p70_o150
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x150 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o150 @ 0x1809f4270 */

void unwind_refcrel_p70_o150(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x150);
  return;
}




/*
 * unwind_objdtor_p70_o158
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x158 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o158 @ 0x1809f4290 */

void unwind_objdtor_p70_o158(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x158);
  return;
}




/*
 * unwind_refcrel_p70_o178
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x178 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o178 @ 0x1809f42b0 */

void unwind_refcrel_p70_o178(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x178);
  return;
}




/*
 * unwind_objdtor_p70_o188
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x188 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o188 @ 0x1809f42d0 */

void unwind_objdtor_p70_o188(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x188);
  return;
}




/*
 * unwind_refcrel_p70_o1a8
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x1a8 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o1a8 @ 0x1809f42f0 */

void unwind_refcrel_p70_o1a8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1a8);
  return;
}




/*
 * unwind_refcrel_p70_o1b0
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x1b0 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o1b0 @ 0x1809f4310 */

void unwind_refcrel_p70_o1b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1b0);
  return;
}




/*
 * unwind_objdtor_p70_o238
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x238 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o238 @ 0x1809f4330 */

void unwind_objdtor_p70_o238(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x238);
  return;
}




/*
 * unwind_refcrel_p70_o258
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x258 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o258 @ 0x1809f4350 */

void unwind_refcrel_p70_o258(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 600);
  return;
}




/*
 * unwind_objdtor_p70_o260
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x260 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o260 @ 0x1809f4370 */

void unwind_objdtor_p70_o260(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x260);
  return;
}




/*
 * unwind_refcrel_p70_o280
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x70]+0x280 during exception stack unwinding.
 */
/* unwind_refcrel_p70_o280 @ 0x1809f4390 */

void unwind_refcrel_p70_o280(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x280);
  return;
}




/*
 * unwind_objdtor_p70_o330
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x70]+0x330 during exception stack unwinding.
 */
/* unwind_objdtor_p70_o330 @ 0x1809f43b0 */

void unwind_objdtor_p70_o330(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x330);
  return;
}




/*
 * unwind_rglxml_dtor_p50_deref
 * Purpose: SEH unwind handler; destroys the RGL XML object pointed to
 *          by frame[0x50] during exception stack unwinding.
 */
/* unwind_rglxml_dtor_p50_deref @ 0x1809f43d0 */

void unwind_rglxml_dtor_p50_deref(undefined8 param_1,longlong param_2)

{
  rgl_xml_object_dtor(*(undefined8 *)(param_2 + 0x50));
  return;
}




/*
 * unwind_objdtor_p50_o48
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x48 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o48 @ 0x1809f43e0 */

void unwind_objdtor_p50_o48(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x48);
  return;
}




/*
 * unwind_objdtor_p50_o70
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x70 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o70 @ 0x1809f43f0 */

void unwind_objdtor_p50_o70(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x70);
  return;
}




/*
 * unwind_objdtor_p50_o130
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x130 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o130 @ 0x1809f4400 */

void unwind_objdtor_p50_o130(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x130);
  return;
}




/*
 * unwind_refcrel_p50_o150
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x50]+0x150 during exception stack unwinding.
 */
/* unwind_refcrel_p50_o150 @ 0x1809f4420 */

void unwind_refcrel_p50_o150(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x150);
  return;
}




/*
 * unwind_objdtor_p50_o158
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x158 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o158 @ 0x1809f4440 */

void unwind_objdtor_p50_o158(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x158);
  return;
}




/*
 * unwind_refcrel_p50_o178
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x50]+0x178 during exception stack unwinding.
 */
/* unwind_refcrel_p50_o178 @ 0x1809f4460 */

void unwind_refcrel_p50_o178(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x178);
  return;
}




/*
 * unwind_objdtor_p50_o188
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x188 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o188 @ 0x1809f4480 */

void unwind_objdtor_p50_o188(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x188);
  return;
}




/*
 * unwind_refcrel_p50_o1a8
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x50]+0x1a8 during exception stack unwinding.
 */
/* unwind_refcrel_p50_o1a8 @ 0x1809f44a0 */

void unwind_refcrel_p50_o1a8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 0x1a8);
  return;
}




/*
 * unwind_objdtor_p50_o238
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x238 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o238 @ 0x1809f44c0 */

void unwind_objdtor_p50_o238(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x238);
  return;
}




/*
 * unwind_refcrel_p50_o258
 * Purpose: SEH unwind handler; releases a refcounted object at
 *          frame[0x50]+0x258 during exception stack unwinding.
 */
/* unwind_refcrel_p50_o258 @ 0x1809f44e0 */

void unwind_refcrel_p50_o258(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x50) + 600);
  return;
}




/*
 * unwind_objdtor_p50_o260
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x260 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o260 @ 0x1809f4500 */

void unwind_objdtor_p50_o260(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x260);
  return;
}




/*
 * unwind_objdtor_p50_o330
 * Purpose: SEH unwind handler; calls FUN_180722f20 (object destructor)
 *          on frame[0x50]+0x330 during exception stack unwinding.
 */
/* unwind_objdtor_p50_o330 @ 0x1809f4520 */

void unwind_objdtor_p50_o330(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x330);
  return;
}




/*
 * unwind_init_thread_abort_2
 * Purpose: SEH unwind handler; aborts thread-local initialization for
 *          DAT_180e580f8 during exception stack unwinding.
 */
/* unwind_init_thread_abort_2 @ 0x1809f4540 */

void unwind_init_thread_abort_2(void)

{
  _Init_thread_abort(&DAT_180e580f8);
  return;
}




/*
 * unwind_rglstr_dtor_glob_1
 * Purpose: SEH unwind handler; destroys the global RGL string base at
 *          DAT_180e58100 during exception stack unwinding.
 */
/* unwind_rglstr_dtor_glob_1 @ 0x1809f4550 */

void unwind_rglstr_dtor_glob_1(void)

{
  rgl_string_base_dtor(&DAT_180e58100);
  return;
}




/*
 * unwind_rglstr_dtor_glob_2
 * Purpose: SEH unwind handler; destroys the global RGL string base at
 *          DAT_180e58158 during exception stack unwinding.
 */
/* unwind_rglstr_dtor_glob_2 @ 0x1809f4560 */

void unwind_rglstr_dtor_glob_2(void)

{
  rgl_string_base_dtor(&DAT_180e58158);
  return;
}




/*
 * unwind_rglstr_dtor_glob_3
 * Purpose: SEH unwind handler; destroys the global RGL string base at
 *          DAT_180e581b0 during exception stack unwinding.
 */
/* unwind_rglstr_dtor_glob_3 @ 0x1809f4570 */

void unwind_rglstr_dtor_glob_3(void)

{
  rgl_string_base_dtor(&DAT_180e581b0);
  return;
}




/*
 * unwind_strvtab_set_glob_1
 * Purpose: SEH unwind handler; sets the string base vtable for the
 *          global object at DAT_180e58100 during stack unwinding.
 */
/* unwind_strvtab_set_glob_1 @ 0x1809f4580 */

void unwind_strvtab_set_glob_1(void)

{
  string_base_set_vtable(&DAT_180e58100);
  return;
}




/*
 * unwind_strvtab_set_glob_2
 * Purpose: SEH unwind handler; sets the string base vtable for the
 *          global object at DAT_180e58158 during stack unwinding.
 */
/* unwind_strvtab_set_glob_2 @ 0x1809f4590 */

void unwind_strvtab_set_glob_2(void)

{
  string_base_set_vtable(&DAT_180e58158);
  return;
}




/*
 * unwind_strvtab_set_glob_3
 * Purpose: SEH unwind handler; sets the string base vtable for the
 *          global object at DAT_180e581b0 during stack unwinding.
 */
/* unwind_strvtab_set_glob_3 @ 0x1809f45a0 */

void unwind_strvtab_set_glob_3(void)

{
  string_base_set_vtable(&DAT_180e581b0);
  return;
}




/*
 * unwind_strvtab_set_glob_4
 * Purpose: SEH unwind handler; sets the string base vtable for the
 *          global object at DAT_180e58208 during stack unwinding.
 */
/* unwind_strvtab_set_glob_4 @ 0x1809f45b0 */

void unwind_strvtab_set_glob_4(void)

{
  string_base_set_vtable(&DAT_180e58208);
  return;
}




/*
 * unwind_cfgdel_b_pa0
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame+0xa0 during exception stack unwinding.
 */
/* unwind_cfgdel_b_pa0 @ 0x1809f45c0 */

void unwind_cfgdel_b_pa0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xa0);
  return;
}




/*
 * unwind_cfgdel_b_p80
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame+0x80 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p80 @ 0x1809f45d0 */

void unwind_cfgdel_b_p80(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x80);
  return;
}




/*
 * unwind_free_nonnull_p120_deref
 * Purpose: SEH unwind handler; frees a pointer at frame[0x120]
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_p120_deref @ 0x1809f45e0 */

void unwind_free_nonnull_p120_deref(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x120));
  return;
}




/*
 * unwind_free_nonnull_p120_o20
 * Purpose: SEH unwind handler; frees a pointer at frame[0x120]+0x20
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_p120_o20 @ 0x1809f45f0 */

void unwind_free_nonnull_p120_o20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x120) + 0x20);
  return;
}




/*
 * unwind_unkdtor5_p120_o40
 * Purpose: SEH unwind handler; calls FUN_18016d680 on the object at
 *          frame[0x120]+0x40 during exception stack unwinding.
 */
/* unwind_unkdtor5_p120_o40 @ 0x1809f4600 */

void unwind_unkdtor5_p120_o40(undefined8 param_1,longlong param_2)

{
  FUN_18016d680(*(longlong *)(param_2 + 0x120) + 0x40);
  return;
}




/*
 * unwind_unkdtor4_p130_deref
 * Purpose: SEH unwind handler; calls FUN_18004acd0 on the object
 *          pointed to by frame[0x130] during exception stack unwinding.
 */
/* unwind_unkdtor4_p130_deref @ 0x1809f4610 */

void unwind_unkdtor4_p130_deref(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x130));
  return;
}




/*
 * unwind_engalloc_free_p130_deref
 * Purpose: SEH unwind handler; frees engine allocator memory pointed to
 *          by frame[0x130] during exception stack unwinding.
 */
/* unwind_engalloc_free_p130_deref @ 0x1809f4620 */

void unwind_engalloc_free_p130_deref(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x130));
  return;
}




/*
 * unwind_vec56_dtor_p130_deref
 * Purpose: SEH unwind handler; destroys a vector_record56 pointed to
 *          by frame[0x130] during exception stack unwinding.
 */
/* unwind_vec56_dtor_p130_deref @ 0x1809f4630 */

void unwind_vec56_dtor_p130_deref(undefined8 param_1,longlong param_2)

{
  vector_record56_destroy(*(undefined8 *)(param_2 + 0x130));
  return;
}




/*
 * unwind_cfgdel_pa0
 * Purpose: SEH unwind handler; invokes config field deleter on
 *          frame+0xa0 during exception stack unwinding.
 */
/* unwind_cfgdel_pa0 @ 0x1809f4640 */

void unwind_cfgdel_pa0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0xa0);
  return;
}




/*
 * unwind_cfgdel_b_p120_deref
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on the object pointed to by frame[0x120].
 */
/* unwind_cfgdel_b_p120_deref @ 0x1809f4650 */

void unwind_cfgdel_b_p120_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x120));
  return;
}




/*
 * unwind_cfgdel_p130_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0x130].
 */
/* unwind_cfgdel_p130_deref @ 0x1809f4660 */

void unwind_cfgdel_p130_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x130));
  return;
}




/*
 * unwind_cbinvoke_p120_deref
 * Purpose: SEH unwind handler; invokes a stored callback on the
 *          object pointed to by frame[0x120].
 */
/* unwind_cbinvoke_p120_deref @ 0x1809f4670 */

void unwind_cbinvoke_p120_deref(undefined8 param_1,longlong param_2)

{
  stored_callback_invoke(*(undefined8 *)(param_2 + 0x120));
  return;
}




/*
 * unwind_cfgdel_p80
 * Purpose: SEH unwind handler; invokes config field deleter on
 *          frame+0x80 during exception stack unwinding.
 */
/* unwind_cfgdel_p80 @ 0x1809f4680 */

void unwind_cfgdel_p80(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x80);
  return;
}




/*
 * unwind_cfgdel_b_p130_deref
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on the object pointed to by frame[0x130].
 */
/* unwind_cfgdel_b_p130_deref @ 0x1809f4690 */

void unwind_cfgdel_b_p130_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x130));
  return;
}




/*
 * unwind_cfgdel_p138_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0x138].
 */
/* unwind_cfgdel_p138_deref @ 0x1809f46a0 */

void unwind_cfgdel_p138_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x138));
  return;
}




/*
 * unwind_cbinvoke_p130_deref
 * Purpose: SEH unwind handler; invokes a stored callback on the
 *          object pointed to by frame[0x130].
 */
/* unwind_cbinvoke_p130_deref @ 0x1809f46b0 */

void unwind_cbinvoke_p130_deref(undefined8 param_1,longlong param_2)

{
  stored_callback_invoke(*(undefined8 *)(param_2 + 0x130));
  return;
}




/*
 * unwind_cfgdel_b_p138_deref
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on the object pointed to by frame[0x138].
 */
/* unwind_cfgdel_b_p138_deref @ 0x1809f46c0 */

void unwind_cfgdel_b_p138_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x138));
  return;
}




/*
 * unwind_cfgdel_pc8_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0xc8].
 */
/* unwind_cfgdel_pc8_deref @ 0x1809f46d0 */

void unwind_cfgdel_pc8_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 200));
  return;
}




/*
 * unwind_cfgdel_p120_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0x120].
 */
/* unwind_cfgdel_p120_deref @ 0x1809f46e0 */

void unwind_cfgdel_p120_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x120));
  return;
}




/*
 * unwind_vec56_dtor_p40_deref
 * Purpose: SEH unwind handler; destroys a vector_record56 pointed to
 *          by frame[0x40] during exception stack unwinding.
 */
/* unwind_vec56_dtor_p40_deref @ 0x1809f46f0 */

void unwind_vec56_dtor_p40_deref(undefined8 param_1,longlong param_2)

{
  vector_record56_destroy(*(undefined8 *)(param_2 + 0x40));
  return;
}




/*
 * unwind_cfgdel_b_p148_deref
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on the object pointed to by frame[0x148].
 */
/* unwind_cfgdel_b_p148_deref @ 0x1809f4700 */

void unwind_cfgdel_b_p148_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x148));
  return;
}




/*
 * unwind_cfgdel_b_p90
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame+0x90 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p90 @ 0x1809f4710 */

void unwind_cfgdel_b_p90(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x90);
  return;
}




/*
 * unwind_free_nonnull_p140_deref
 * Purpose: SEH unwind handler; frees a pointer at frame[0x140]
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_p140_deref @ 0x1809f4720 */

void unwind_free_nonnull_p140_deref(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(undefined8 *)(param_2 + 0x140));
  return;
}




/*
 * unwind_free_nonnull_p140_o20
 * Purpose: SEH unwind handler; frees a pointer at frame[0x140]+0x20
 *          if non-null during exception stack unwinding.
 */
/* unwind_free_nonnull_p140_o20 @ 0x1809f4730 */

void unwind_free_nonnull_p140_o20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x140) + 0x20);
  return;
}




/*
 * unwind_unkdtor5_p140_o40
 * Purpose: SEH unwind handler; calls FUN_18016d680 on the object at
 *          frame[0x140]+0x40 during exception stack unwinding.
 */
/* unwind_unkdtor5_p140_o40 @ 0x1809f4740 */

void unwind_unkdtor5_p140_o40(undefined8 param_1,longlong param_2)

{
  FUN_18016d680(*(longlong *)(param_2 + 0x140) + 0x40);
  return;
}




/*
 * unwind_unkdtor4_p150_deref
 * Purpose: SEH unwind handler; calls FUN_18004acd0 on the object
 *          pointed to by frame[0x150] during exception stack unwinding.
 */
/* unwind_unkdtor4_p150_deref @ 0x1809f4750 */

void unwind_unkdtor4_p150_deref(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x150));
  return;
}




/*
 * unwind_engalloc_free_p150_deref
 * Purpose: SEH unwind handler; frees engine allocator memory pointed to
 *          by frame[0x150] during exception stack unwinding.
 */
/* unwind_engalloc_free_p150_deref @ 0x1809f4760 */

void unwind_engalloc_free_p150_deref(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x150));
  return;
}




/*
 * unwind_vec56_dtor_p150_deref
 * Purpose: SEH unwind handler; destroys a vector_record56 pointed to
 *          by frame[0x150] during exception stack unwinding.
 */
/* unwind_vec56_dtor_p150_deref @ 0x1809f4770 */

void unwind_vec56_dtor_p150_deref(undefined8 param_1,longlong param_2)

{
  vector_record56_destroy(*(undefined8 *)(param_2 + 0x150));
  return;
}




/*
 * unwind_cfgdel_p90
 * Purpose: SEH unwind handler; invokes config field deleter on
 *          frame+0x90 during exception stack unwinding.
 */
/* unwind_cfgdel_p90 @ 0x1809f4780 */

void unwind_cfgdel_p90(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x90);
  return;
}




/*
 * unwind_cfgdel_b_p140_o10
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame[0x140]+0x10 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p140_o10 @ 0x1809f4790 */

void unwind_cfgdel_b_p140_o10(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x140) + 0x10);
  return;
}




/*
 * unwind_delinvoke_p140_deref
 * Purpose: SEH unwind handler; invokes a delegate on the object
 *          pointed to by frame[0x140] during exception stack unwinding.
 */
/* unwind_delinvoke_p140_deref @ 0x1809f47a0 */

void unwind_delinvoke_p140_deref(undefined8 param_1,longlong param_2)

{
  delegate_invoke(*(undefined8 *)(param_2 + 0x140));
  return;
}




/*
 * unwind_delinvoke_p150_deref
 * Purpose: SEH unwind handler; invokes a delegate on the object
 *          pointed to by frame[0x150] during exception stack unwinding.
 */
/* unwind_delinvoke_p150_deref @ 0x1809f47b0 */

void unwind_delinvoke_p150_deref(undefined8 param_1,longlong param_2)

{
  delegate_invoke(*(undefined8 *)(param_2 + 0x150));
  return;
}




/*
 * unwind_cfgdel_b_p150_o10
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame[0x150]+0x10 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p150_o10 @ 0x1809f47c0 */

void unwind_cfgdel_b_p150_o10(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x150) + 0x10);
  return;
}




/*
 * unwind_cfgdel_p140_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0x140].
 */
/* unwind_cfgdel_p140_deref @ 0x1809f47d0 */

void unwind_cfgdel_p140_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x140));
  return;
}




/*
 * unwind_cfgdel_p148_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0x148].
 */
/* unwind_cfgdel_p148_deref @ 0x1809f47e0 */

void unwind_cfgdel_p148_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x148));
  return;
}




/*
 * unwind_cfgdel_b_p40_o10
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame[0x40]+0x10 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p40_o10 @ 0x1809f47f0 */

void unwind_cfgdel_b_p40_o10(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/*
 * unwind_rglres_dtor_p20_deref
 * Purpose: SEH unwind handler; destroys the RGL resource pointed to
 *          by frame[0x20] during exception stack unwinding.
 */
/* unwind_rglres_dtor_p20_deref @ 0x1809f4800 */

void unwind_rglres_dtor_p20_deref(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0x20));
  return;
}




/*
 * unwind_rglres_dtor_p40_deref
 * Purpose: SEH unwind handler; destroys the RGL resource pointed to
 *          by frame[0x40] during exception stack unwinding.
 */
/* unwind_rglres_dtor_p40_deref @ 0x1809f4810 */

void unwind_rglres_dtor_p40_deref(undefined8 param_1,longlong param_2)

{
  rgl_resource_destructor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/*
 * unwind_resdisp_dtor_p78
 * Purpose: SEH unwind handler; dispatches resource destruction at
 *          frame+0x78 during exception stack unwinding.
 */
/* unwind_resdisp_dtor_p78 @ 0x1809f4820 */

void unwind_resdisp_dtor_p78(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(param_2 + 0x78);
  return;
}




/*
 * unwind_resdisp_dtor_p30
 * Purpose: SEH unwind handler; dispatches resource destruction at
 *          frame+0x30 during exception stack unwinding.
 */
/* unwind_resdisp_dtor_p30 @ 0x1809f4830 */

void unwind_resdisp_dtor_p30(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(param_2 + 0x30);
  return;
}




/*
 * unwind_resdisp_dtor_p180_deref
 * Purpose: SEH unwind handler; dispatches resource destruction on the
 *          object pointed to by frame[0x180].
 */
/* unwind_resdisp_dtor_p180_deref @ 0x1809f4840 */

void unwind_resdisp_dtor_p180_deref(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(*(undefined8 *)(param_2 + 0x180));
  return;
}




/*
 * unwind_cfgdel_b_p80_2
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame+0x80 during exception stack unwinding (second instance).
 */
/* unwind_cfgdel_b_p80_2 @ 0x1809f4850 */

void unwind_cfgdel_b_p80_2(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x80);
  return;
}




/*
 * unwind_cfgdel_p180_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0x180].
 */
/* unwind_cfgdel_p180_deref @ 0x1809f4860 */

void unwind_cfgdel_p180_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x180));
  return;
}




/*
 * unwind_cfgdel_b_p38
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame+0x38 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p38 @ 0x1809f4870 */

void unwind_cfgdel_b_p38(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x38);
  return;
}




/*
 * unwind_resdisp_dtor_p198_deref
 * Purpose: SEH unwind handler; dispatches resource destruction on the
 *          object pointed to by frame[0x198].
 */
/* unwind_resdisp_dtor_p198_deref @ 0x1809f4880 */

void unwind_resdisp_dtor_p198_deref(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(*(undefined8 *)(param_2 + 0x198));
  return;
}




/*
 * unwind_cfgdel_b_p198_o8
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame[0x198]+0x8 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p198_o8 @ 0x1809f4890 */

void unwind_cfgdel_b_p198_o8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x198) + 8);
  return;
}




/*
 * unwind_cfgdel_p198_deref
 * Purpose: SEH unwind handler; invokes config field deleter on the
 *          object pointed to by frame[0x198].
 */
/* unwind_cfgdel_p198_deref @ 0x1809f48a0 */

void unwind_cfgdel_p198_deref(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x198));
  return;
}




/*
 * unwind_cfgdel_b_p180_o8
 * Purpose: SEH unwind handler; invokes config field deleter (variant b)
 *          on frame[0x180]+0x8 during exception stack unwinding.
 */
/* unwind_cfgdel_b_p180_o8 @ 0x1809f48b0 */

void unwind_cfgdel_b_p180_o8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x180) + 8);
  return;
}




/*
 * unwind_shapedesc_dtor_p20
 * Purpose: SEH unwind handler; destroys a shape descriptor at
 *          frame+0x20 during exception stack unwinding.
 */
/* unwind_shapedesc_dtor_p20 @ 0x1809f48c0 */

void unwind_shapedesc_dtor_p20(undefined8 param_1,longlong param_2)

{
  shape_descriptor_dtor(param_2 + 0x20);
  return;
}




/*
 * unwind_unkdtor6_p40
 * Purpose: SEH unwind handler; calls FUN_18016e350 on the object at
 *          frame+0x40 during exception stack unwinding.
 */
/* unwind_unkdtor6_p40 @ 0x1809f48d0 */

void unwind_unkdtor6_p40(undefined8 param_1,longlong param_2)

{
  FUN_18016e350(param_2 + 0x40);
  return;
}



