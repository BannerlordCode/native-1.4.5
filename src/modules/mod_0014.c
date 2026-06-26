/*
 * Module: mod_0014
 * Purpose: Rendering resource setup, concurrent queues, lock guards, particle
 *          GPU initialization, interpolator definitions, and UI helpers.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Covers address range 0x180108b70 .. 0x180122640 (214 functions).
 *
 * Notes: Remaining FUN_<hex> definitions have been renamed to descriptive
 *        snake_case names with address-suffix disambiguation where the base name
 *        already exists in the global registry.
 */
#include "../TaleWorlds.Native.h"

/* compute_resource_flags @ 0x180108b70 */

uint compute_resource_flags(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x100;
  if ((param_1 < 0x401) && (uVar1 = 0x40, 0x100 < param_1)) {
    uVar1 = 0x80;
  }
  uVar2 = 0;
  if (param_1 < 0x401) {
    uVar2 = 0x200;
  }
  return (param_5 >> 0x1f & 0xffffe000U) + 0x2000 | -(uint)(param_4 != 0) & 0x1000 |
         -(uint)(param_3 != 0) & 0x800 | uVar2 | -(uint)(param_2 != 0) & 0x400 | uVar1;
}




/* lock_guard_release_exclusive @ 0x180108bf0 */

void lock_guard_release_exclusive(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockExclusive((PSRWLOCK)*param_1);
  }
  return;
}




// Function: lock_guard_release_exclusive_180108c20
// Purpose: Release an SRW lock if the guard's owned flag is set.
// Description: Mirror of lock_guard_release_exclusive. Checks the owned flag at
//   param_1[1] and, if set, calls ReleaseSRWLockExclusive on (PSRWLOCK)*param_1.
/* lock_guard_release_exclusive_180108c20 @ 0x180108c20 */

void lock_guard_release_exclusive_180108c20(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockExclusive((PSRWLOCK)*param_1);
  }
  return;
}




/* vector_resize_zero @ 0x180108c50 */

void vector_resize_zero(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  void *_Src;
  ulonglong uVar3;
  ulonglong _Size;
  void *_Dst_00;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar2 = (longlong)_Dst_00 - (longlong)_Src;
  if (param_2 <= uVar2) {
    param_1[1] = param_2 + (longlong)_Src;
    return;
  }
  _Size = (longlong)_Src + (param_2 - (longlong)_Dst_00);
  if (_Size <= (ulonglong)(param_1[2] - (longlong)_Dst_00)) {
    if (_Size != 0) {
      memset(_Dst_00,0,_Size);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = _Size + (longlong)_Dst_00;
    return;
  }
  uVar3 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < uVar2 + _Size) {
    uVar3 = uVar2 + _Size;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)(((longlong)_Dst_00 - (longlong)_Src) + (longlong)pvVar1);
  }
  if (_Size != 0) {
    memset(pvVar1,0,_Size);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)_Dst + uVar3;
  param_1[1] = _Size + (longlong)pvVar1;
  return;
}




/* get_managed_resource_ref @ 0x180108d90 */

longlong * get_managed_resource_ref(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* concurrent_queue_init @ 0x180108de0 */

undefined4 *
concurrent_queue_init(undefined4 *param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  
  *(char *)(param_1 + 1) = (char)param_3;
  _Mtx_init_in_situ(param_1 + 6,2,param_3,param_4,0xfffffffffffffffe);
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = param_2;
  *(undefined8 **)(param_1 + 2) = puVar1;
  *(undefined8 **)(param_1 + 4) = puVar1;
  *param_1 = param_2;
  return param_1;
}




/* render_view_init @ 0x180108e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_view_init(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  byte bVar18;
  undefined1 auStack_1e8 [32];
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  longlong *local_1a8;
  longlong *local_1a0;
  undefined8 local_198;
  undefined8 local_188 [42];
  ulonglong local_38;
  
  puVar7 = DAT_180d91d08;
  local_198 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  lVar13 = alloc_frame_render_context();
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar14 = '\0';
  local_1c0 = pcVar14;
  uVar11 = FUN_18074b310(pcVar14);
  uVar5 = s_UI_Render_Context_180ae74a8._12_4_;
  uVar4 = s_UI_Render_Context_180ae74a8._8_4_;
  uVar12 = s_UI_Render_Context_180ae74a8._4_4_;
  local_1b0 = CONCAT44(local_1b0._4_4_,uVar11);
  *(undefined4 *)pcVar14 = s_UI_Render_Context_180ae74a8._0_4_;
  *(undefined4 *)(pcVar14 + 4) = uVar12;
  *(undefined4 *)(pcVar14 + 8) = uVar4;
  *(undefined4 *)(pcVar14 + 0xc) = uVar5;
  *(undefined2 *)(pcVar14 + 0x10) = s_UI_Render_Context_180ae74a8._16_2_;
  local_1b8 = 0x11;
  (**(code **)(*(longlong *)(lVar13 + 0x8520) + 0x10))((longlong *)(lVar13 + 0x8520),pcVar14);
  *(undefined1 *)(lVar13 + 0x1c70) = 1;
  uVar10 = render_depth_prepass_needed(DAT_180d91d18,lVar13);
  *(undefined1 *)(lVar13 + 0x1c71) = uVar10;
  bVar18 = 0;
  if (*(int *)(lVar13 + 8) != -1) {
    bVar18 = (byte)*(undefined4 *)(lVar13 + 0x18);
  }
  *(byte *)(lVar13 + 0x1c72) = bVar18 & 1;
  uVar12 = FUN_18028a760(lVar13);
  *(undefined4 *)(lVar13 + 0x1c74) = uVar12;
  uVar12 = puVar7[1];
  uVar4 = puVar7[2];
  uVar5 = puVar7[3];
  *(undefined4 *)(lVar13 + 0x16c30) = *puVar7;
  *(undefined4 *)(lVar13 + 0x16c34) = uVar12;
  *(undefined4 *)(lVar13 + 0x16c38) = uVar4;
  *(undefined4 *)(lVar13 + 0x16c3c) = uVar5;
  *(undefined8 *)(lVar13 + 0x16c40) = *(undefined8 *)(puVar7 + 4);
  *(undefined2 *)(lVar13 + 0x16c4e) = 0;
  *(undefined1 *)(lVar13 + 0xea49) = 0;
  *(undefined1 *)(lVar13 + 0x16c50) = 1;
  plVar3 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
  if (plVar3 != (longlong *)0x0) {
    local_1a8 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_1a8 = *(longlong **)(lVar13 + 0xe698);
  *(longlong **)(lVar13 + 0xe698) = plVar3;
  if (local_1a8 != (longlong *)0x0) {
    (**(code **)(*local_1a8 + 0x38))();
  }
  local_1a0 = *(longlong **)(lVar13 + 0xe6b0);
  *(undefined8 *)(lVar13 + 0xe6b0) = 0;
  if (local_1a0 != (longlong *)0x0) {
    (**(code **)(*local_1a0 + 0x38))();
  }
  camera_init_defaults(local_188);
  lVar17 = 2;
  puVar8 = local_188;
  puVar9 = (undefined8 *)(lVar13 + 0x30);
  do {
    puVar16 = puVar9;
    puVar15 = puVar8;
    uVar6 = puVar15[1];
    *puVar16 = *puVar15;
    puVar16[1] = uVar6;
    uVar6 = puVar15[3];
    puVar16[2] = puVar15[2];
    puVar16[3] = uVar6;
    uVar6 = puVar15[5];
    puVar16[4] = puVar15[4];
    puVar16[5] = uVar6;
    uVar6 = puVar15[7];
    puVar16[6] = puVar15[6];
    puVar16[7] = uVar6;
    uVar6 = puVar15[9];
    puVar16[8] = puVar15[8];
    puVar16[9] = uVar6;
    uVar6 = puVar15[0xb];
    puVar16[10] = puVar15[10];
    puVar16[0xb] = uVar6;
    uVar6 = puVar15[0xd];
    puVar16[0xc] = puVar15[0xc];
    puVar16[0xd] = uVar6;
    uVar6 = puVar15[0xf];
    puVar16[0xe] = puVar15[0xe];
    puVar16[0xf] = uVar6;
    lVar17 = lVar17 + -1;
    puVar8 = puVar15 + 0x10;
    puVar9 = puVar16 + 0x10;
  } while (lVar17 != 0);
  uVar6 = puVar15[0x11];
  puVar16[0x10] = puVar15[0x10];
  puVar16[0x11] = uVar6;
  uVar6 = puVar15[0x13];
  puVar16[0x12] = puVar15[0x12];
  puVar16[0x13] = uVar6;
  uVar6 = puVar15[0x15];
  puVar16[0x14] = puVar15[0x14];
  puVar16[0x15] = uVar6;
  uVar12 = *(undefined4 *)((longlong)puVar15 + 0xb4);
  uVar4 = *(undefined4 *)(puVar15 + 0x17);
  uVar5 = *(undefined4 *)((longlong)puVar15 + 0xbc);
  *(undefined4 *)(puVar16 + 0x16) = *(undefined4 *)(puVar15 + 0x16);
  *(undefined4 *)((longlong)puVar16 + 0xb4) = uVar12;
  *(undefined4 *)(puVar16 + 0x17) = uVar4;
  *(undefined4 *)((longlong)puVar16 + 0xbc) = uVar5;
  uVar12 = *(undefined4 *)((longlong)puVar15 + 0xc4);
  uVar4 = *(undefined4 *)(puVar15 + 0x19);
  uVar5 = *(undefined4 *)((longlong)puVar15 + 0xcc);
  *(undefined4 *)(puVar16 + 0x18) = *(undefined4 *)(puVar15 + 0x18);
  *(undefined4 *)((longlong)puVar16 + 0xc4) = uVar12;
  *(undefined4 *)(puVar16 + 0x19) = uVar4;
  *(undefined4 *)((longlong)puVar16 + 0xcc) = uVar5;
  FUN_180289a90(lVar13);
  *(undefined4 *)(lVar13 + 0xea44) = 0xfffffa24;
  LOCK();
  piVar1 = (int *)(param_2 + 0x16a60);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  *(longlong *)(param_2 + 60000 + (longlong)iVar2 * 8) = lVar13;
  uVar12 = *(undefined4 *)(param_2 + 0xea50);
  uVar4 = *(undefined4 *)(param_2 + 0xea54);
  uVar5 = *(undefined4 *)(param_2 + 0xea58);
  *(undefined4 *)(lVar13 + 0xea4c) = *(undefined4 *)(param_2 + 0xea4c);
  *(undefined4 *)(lVar13 + 0xea50) = uVar12;
  *(undefined4 *)(lVar13 + 0xea54) = uVar4;
  *(undefined4 *)(lVar13 + 0xea58) = uVar5;
  *(longlong *)(puVar7 + 0xe) = lVar13;
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(local_1c0);
  return;
}




/* worker_thread_run @ 0x180109120 */

void worker_thread_run(void)

{
  undefined8 uVar1;
  undefined8 in_R9;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar2;
  
  uVar1 = DAT_180d8dce8;
  uVar2 = 0xfffffffffffffffe;
  if ((DAT_180d95e48 != 0) &&
     (local_res8 = *(longlong **)(DAT_180d95e48 + 0x2c0), local_res8 != (longlong *)0x0)) {
    local_res18 = &local_res8;
    (**(code **)(*local_res8 + 0x28))();
    worker_thread_run_loop_1800654c0(uVar1,&local_res8,0,in_R9,uVar2);
    local_res10 = *(longlong **)(DAT_180d95e48 + 0x2c0);
    *(undefined8 *)(DAT_180d95e48 + 0x2c0) = 0;
    if (local_res10 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001801091a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*local_res10 + 0x38))();
      return;
    }
  }
  return;
}




/* particle_interpolator_def_destructor @ 0x1801091b0 */

void particle_interpolator_def_destructor(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x468) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x448) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0xf8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x100));
  if (*(longlong *)(param_1 + 0x100) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0xc0) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 200));
  if (*(longlong *)(param_1 + 200) != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: interpolator_base_definition_destructor_180109290
// Purpose: Non-deleting destructor for an interpolator definition object.
// Description: Installs the rglInterpolator_base_definition vftable at
//   param_1 + 8, clears the keyframe buffer at offset 0x10, and frees it.
/* interpolator_base_definition_destructor_180109290 @ 0x180109290 */

void interpolator_base_definition_destructor_180109290(longlong param_1)

{
  *(undefined ***)(param_1 + 8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x10));
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* release_resource_pair @ 0x1801092e0 */

void release_resource_pair(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x340) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 800) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* gpu_particle_init_emitter_defs @ 0x180109340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gpu_particle_init_emitter_defs(longlong *param_1)

{
  int iVar1;
  undefined ***pppuVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 uVar12;
  longlong *plVar13;
  int iVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  undefined2 *puVar17;
  undefined1 _Src [8];
  float *pfVar18;
  longlong lVar19;
  longlong lVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  float fVar23;
  float fVar24;
  undefined1 auStack_658 [32];
  undefined4 local_638;
  undefined4 local_630;
  undefined4 local_628;
  undefined4 local_620;
  undefined4 local_618;
  longlong *local_610;
  undefined1 local_608;
  undefined4 local_600;
  int local_5f8;
  undefined ***local_5f0;
  undefined ***local_5e8;
  longlong *local_5e0;
  longlong *local_5d8;
  longlong local_5d0;
  longlong *local_5c8;
  longlong *local_5c0;
  longlong *local_5b8;
  undefined4 local_5b0;
  int iStack_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined8 local_5a0;
  undefined8 local_598;
  undefined4 local_590;
  undefined4 local_58c;
  longlong *local_588;
  undefined4 local_580;
  undefined1 local_57c;
  longlong local_578;
  longlong local_570;
  undefined1 *local_560;
  undefined1 *local_558;
  undefined1 *local_550;
  undefined1 *local_548;
  undefined1 *local_540;
  undefined1 *local_538;
  undefined1 *local_530;
  longlong local_528;
  undefined1 *local_520;
  longlong local_518;
  undefined1 *local_510;
  longlong local_508;
  longlong local_500;
  longlong local_4f8;
  longlong local_4f0;
  longlong local_4e8;
  longlong local_4e0;
  longlong local_4d8;
  longlong local_4d0;
  longlong local_4c8;
  longlong local_4c0;
  longlong local_4b8;
  longlong local_4b0;
  longlong local_4a8;
  longlong local_4a0;
  longlong local_498;
  undefined1 local_490 [8];
  undefined1 local_488 [8];
  undefined1 local_480 [8];
  undefined1 local_478 [8];
  undefined1 local_470 [6];
  undefined4 uStack_46a;
  float fStack_466;
  float fStack_462;
  float fStack_45e;
  float fStack_45a;
  float fStack_456;
  float fStack_452;
  float fStack_44e;
  undefined **local_448;
  undefined **local_440;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined1 local_430 [24];
  int local_418;
  int local_414;
  float local_410;
  undefined1 auStack_38a [4];
  float fStack_386;
  undefined1 local_380 [8];
  undefined1 local_378 [6];
  undefined4 uStack_372;
  float fStack_36e;
  float fStack_36a;
  float fStack_366;
  float fStack_362;
  float fStack_35e;
  float fStack_35a;
  float fStack_356;
  float fStack_352;
  float fStack_34e;
  int local_348;
  int local_344;
  undefined **local_340;
  undefined **local_338 [4];
  int local_318;
  int local_314;
  float local_310;
  undefined1 local_288 [24];
  float local_270 [122];
  ulonglong local_88;
  
  local_488 = (undefined1  [8])0xfffffffffffffffe;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_658;
  plVar15 = (longlong *)(param_1[0x4420] - param_1[0x441f] >> 6);
  iVar14 = (int)plVar15;
  local_5e0 = plVar15;
  local_5b8 = param_1;
  uVar22 = gpu_particle_create_resource_buffers(param_1,&local_5c0,(ulonglong)plVar15 & 0xffffffff);
  resource_dump_non_pooled_buffers(uVar22,&local_5c8,iVar14 << 6);
  plVar13 = local_5c8;
  lVar20 = local_5c0[2];
  local_578 = local_5c8[2];
  local_5a8 = 1;
  local_5a4 = 1;
  local_598 = 0;
  local_590 = 0;
  local_58c = 1;
  local_5d0 = 0;
  local_588 = (longlong *)0x0;
  local_580 = 0xffffffff;
  local_57c = 0;
  _local_5b0 = CONCAT44(iVar14 * 2,0x20);
  local_5a0 = 0x800000001;
  local_5d8 = local_5c8;
  if (local_5c8 != (longlong *)0x0) {
    (**(code **)(*local_5c8 + 0x28))(local_5c8);
  }
  fVar9 = DAT_180b27414;
  fVar8 = DAT_180b27410;
  fVar7 = DAT_180b26e1c;
  fVar6 = DAT_180b26960;
  local_5d8 = (longlong *)0x0;
  local_588 = plVar13;
  local_5d0 = (longlong)iVar14;
  if (0 < iVar14) {
    local_5f8 = 0;
    local_570 = 0;
    plVar13 = (longlong *)(lVar20 + 0xc);
    do {
      uVar5 = _DAT_180ae2668;
      pppuVar2 = *(undefined ****)(param_1[0x441f] + 0x18 + local_570);
      lVar20 = local_570;
      iVar14 = local_5f8;
      local_5f0 = pppuVar2;
      if (pppuVar2 != (undefined ***)0x0) {
        lVar20 = local_5f8 + local_578;
        iVar14 = *(int *)pppuVar2;
        if (iVar14 == 0) {
          ppuVar4 = pppuVar2[2];
          *(undefined ***)((longlong)plVar13 + -0xc) = pppuVar2[1];
          *(undefined ***)((longlong)plVar13 + -4) = ppuVar4;
          *(int *)plVar13 = 0x3f800000;
        }
        else {
          if (iVar14 == 1) {
            *(undefined8 *)((longlong)plVar13 + -0xc) = _DAT_180ae2660;
            *(undefined8 *)((longlong)plVar13 + -4) = uVar5;
            iVar14 = *(int *)((longlong)pppuVar2 + 0x1c);
          }
          else {
            if (iVar14 != 2) goto LAB_180109517;
            *(undefined8 *)((longlong)plVar13 + -0xc) = _DAT_180ae2660;
            *(undefined8 *)((longlong)plVar13 + -4) = uVar5;
            iVar14 = *(int *)(pppuVar2 + 4);
          }
          *(int *)plVar13 = iVar14;
        }
LAB_180109517:
        *(int *)((longlong)plVar13 + 0x1c) = *(int *)pppuVar2;
        *(int *)((longlong)plVar13 + 0x20) = *(int *)((longlong)pppuVar2 + 4);
        *(undefined8 *)((longlong)plVar13 + 4) = *(undefined8 *)((longlong)pppuVar2 + 0x34);
        *(int *)((longlong)plVar13 + 0xc) = *(int *)((longlong)pppuVar2 + 0x3c);
        *(undefined ***)((longlong)plVar13 + 0x10) = pppuVar2[0x9e];
        *(int *)((longlong)plVar13 + 0x18) = *(int *)(pppuVar2 + 0x9f);
        *(int *)((longlong)plVar13 + 0x54) = *(int *)(pppuVar2 + 0x15);
        *(int *)((longlong)plVar13 + 0x58) = *(int *)((longlong)pppuVar2 + 0xa4);
        fVar23 = *(float *)((longlong)pppuVar2 + 0x54) * *(float *)((longlong)pppuVar2 + 0x54);
        fVar23 = fVar23 * fVar23;
        *(float *)((longlong)plVar13 + 0x24) = fVar7 - fVar23 * fVar23;
        *(int *)((longlong)plVar13 + 0x28) = *(int *)(pppuVar2 + 0xa0);
        *(int *)((longlong)plVar13 + 0x5c) = *(int *)(pppuVar2 + 0x16);
        *(int *)((longlong)plVar13 + 0x60) = *(int *)((longlong)pppuVar2 + 0xac);
        *(int *)((longlong)plVar13 + 0x2c) = *(int *)(pppuVar2 + 0xe);
        *(int *)((longlong)plVar13 + 0x30) = *(int *)((longlong)pppuVar2 + 0x6c);
        *(float *)((longlong)plVar13 + 0x34) = *(float *)(pppuVar2 + 0xf) * fVar6;
        *(float *)((longlong)plVar13 + 0x38) = *(float *)((longlong)pppuVar2 + 0x74) * fVar6;
        *(float *)((longlong)plVar13 + 0x3c) = *(float *)(pppuVar2 + 0x10) * fVar6;
        *(float *)((longlong)plVar13 + 0x40) = *(float *)((longlong)pppuVar2 + 0x7c) * fVar6;
        *(int *)((longlong)plVar13 + 0x44) = *(int *)(pppuVar2 + 0x11);
        *(int *)((longlong)plVar13 + 0x48) = *(int *)((longlong)pppuVar2 + 0x84);
        *(int *)((longlong)plVar13 + 0x4c) = *(int *)((longlong)pppuVar2 + 0xbc);
        *(int *)((longlong)plVar13 + 0x50) = *(int *)(pppuVar2 + 0x17);
        *(int *)((longlong)plVar13 + 100) = *(int *)(pppuVar2 + 0x12);
        *(int *)((longlong)plVar13 + 0x68) = *(int *)(pppuVar2 + 0x13);
        *(int *)((longlong)plVar13 + 0x6c) = *(int *)(pppuVar2 + 0x14);
        *(int *)((longlong)plVar13 + 0x70) = *(int *)((longlong)pppuVar2 + 0x8c);
        *(int *)((longlong)plVar13 + 0x74) = *(int *)((longlong)pppuVar2 + 0x94);
        *(int *)((longlong)plVar13 + 0x78) = *(int *)((longlong)pppuVar2 + 0x9c);
        *(int *)((longlong)plVar13 + 0x84) = *(int *)(pppuVar2 + 0x9c);
        *(int *)((longlong)plVar13 + 0x88) = *(int *)((longlong)pppuVar2 + 0x4e4);
        *(int *)((longlong)plVar13 + 0x8c) = *(int *)(pppuVar2 + 0x9d);
        *(int *)((longlong)plVar13 + 0x98) = *(int *)(pppuVar2 + 0x9a);
        *(int *)((longlong)plVar13 + 0x9c) = *(int *)((longlong)pppuVar2 + 0x4d4);
        *(int *)((longlong)plVar13 + 0xa0) = *(int *)(pppuVar2 + 0x9b);
        *(int *)((longlong)plVar13 + 0xa4) = *(int *)((longlong)pppuVar2 + 0x4dc);
        *(int *)((longlong)plVar13 + 0xc0) = *(int *)((longlong)pppuVar2 + 0x49c);
        *(int *)((longlong)plVar13 + 0xc4) = *(int *)(pppuVar2 + 0x93);
        *(undefined8 *)((longlong)plVar13 + 200) = *(undefined8 *)((longlong)pppuVar2 + 0x44);
        *(int *)((longlong)plVar13 + 0xd0) = *(int *)((longlong)pppuVar2 + 0x4c);
        *(undefined ***)((longlong)plVar13 + 0xa8) = pppuVar2[0x94];
        *(int *)((longlong)plVar13 + 0xb0) = *(int *)(pppuVar2 + 0x95);
        *(undefined ***)((longlong)plVar13 + 0xb4) = pppuVar2[0x96];
        *(int *)((longlong)plVar13 + 0xbc) = *(int *)(pppuVar2 + 0x97);
        *(float *)((longlong)plVar13 + 0xd4) = fVar7 - *(float *)(pppuVar2 + 0xa1);
        *(float *)((longlong)plVar13 + 0xd8) = fVar7 - *(float *)((longlong)pppuVar2 + 0x50c);
        *(int *)((longlong)plVar13 + 0xdc) = *(int *)(pppuVar2 + 0xa2);
        *(int *)((longlong)plVar13 + 0xe0) = *(int *)((longlong)pppuVar2 + 0x514);
        *(int *)((longlong)plVar13 + 0xe4) = *(int *)(pppuVar2 + 0xa3);
        *(int *)((longlong)plVar13 + 0xec) = *(int *)((longlong)pppuVar2 + 100);
        *(int *)((longlong)plVar13 + 0xf0) = *(int *)((longlong)pppuVar2 + 0x4cc);
        *(int *)((longlong)plVar13 + 0xe8) = *(int *)(pppuVar2 + 0xc);
        *(int *)((longlong)plVar13 + 0x7c) = *(int *)(pppuVar2 + 0x98);
        *(int *)((longlong)plVar13 + 0x80) = 0;
        *(int *)((longlong)plVar13 + 0xf8) = *(int *)(pppuVar2 + 0xb);
        *(int *)((longlong)plVar13 + 0xfc) = *(int *)((longlong)pppuVar2 + 0x5c);
        *(int *)((longlong)plVar13 + 0x100) = *(int *)((longlong)pppuVar2 + 0x4c4);
        *(int *)((longlong)plVar13 + 0x104) = *(int *)(pppuVar2 + 0xd);
        bVar21 = *(int *)((longlong)pppuVar2 + 0x4ec) == 1;
        if (bVar21) {
          *(int *)((longlong)plVar13 + 0x80) = 1;
        }
        uVar10 = (uint)bVar21;
        if (*(int *)((longlong)pppuVar2 + 0x504) == 2) {
          uVar10 = uVar10 | 4;
LAB_1801097c0:
          *(uint *)((longlong)plVar13 + 0x80) = uVar10;
        }
        else if (*(int *)((longlong)pppuVar2 + 0x504) == 1) {
          uVar10 = uVar10 | 2;
          goto LAB_1801097c0;
        }
        local_5d8 = plVar13;
        interpolator_resample_curves(pppuVar2 + 0x25,local_288,0x20);
        puVar16 = (undefined1 *)(lVar20 + 2);
        pfVar18 = local_270;
        lVar19 = 4;
        do {
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[-6] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[-6] * fVar9);
          }
          puVar16[-2] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[-5] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[-5] * fVar9);
          }
          puVar16[-1] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[-4] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[-4] * fVar9);
          }
          *puVar16 = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[-3] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[-3] * fVar9);
          }
          puVar16[1] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[-2] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[-2] * fVar9);
          }
          puVar16[2] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[-1] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[-1] * fVar9);
          }
          puVar16[3] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(*pfVar18 * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(*pfVar18 * fVar9);
          }
          puVar16[4] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[1] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[1] * fVar9);
          }
          puVar16[5] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[2] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[2] * fVar9);
          }
          puVar16[6] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[3] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[3] * fVar9);
          }
          puVar16[7] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[4] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[4] * fVar9);
          }
          puVar16[8] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[5] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[5] * fVar9);
          }
          puVar16[9] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[6] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[6] * fVar9);
          }
          puVar16[10] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[7] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[7] * fVar9);
          }
          puVar16[0xb] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[8] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[8] * fVar9);
          }
          puVar16[0xc] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[9] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[9] * fVar9);
          }
          puVar16[0xd] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[10] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[10] * fVar9);
          }
          puVar16[0xe] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0xb] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0xb] * fVar9);
          }
          puVar16[0xf] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0xc] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0xc] * fVar9);
          }
          puVar16[0x10] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0xd] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0xd] * fVar9);
          }
          puVar16[0x11] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0xe] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0xe] * fVar9);
          }
          puVar16[0x12] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0xf] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0xf] * fVar9);
          }
          puVar16[0x13] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x10] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x10] * fVar9);
          }
          puVar16[0x14] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x11] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x11] * fVar9);
          }
          puVar16[0x15] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x12] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x12] * fVar9);
          }
          puVar16[0x16] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x13] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x13] * fVar9);
          }
          puVar16[0x17] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x14] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x14] * fVar9);
          }
          puVar16[0x18] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x15] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x15] * fVar9);
          }
          puVar16[0x19] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x16] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x16] * fVar9);
          }
          puVar16[0x1a] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x17] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x17] * fVar9);
          }
          puVar16[0x1b] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x18] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x18] * fVar9);
          }
          puVar16[0x1c] = uVar12;
          uVar12 = 0xff;
          if ((uint)(longlong)(pfVar18[0x19] * fVar9) < 0xff) {
            uVar12 = (char)(longlong)(pfVar18[0x19] * fVar9);
          }
          puVar16[0x1d] = uVar12;
          pfVar18 = pfVar18 + 0x20;
          puVar16 = puVar16 + 0x20;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
        local_348 = *(int *)(pppuVar2 + 0x17);
        local_344 = *(int *)((longlong)pppuVar2 + 0xbc);
        local_5e8 = &local_340;
        interpolator_base_definition_construct(&local_340,pppuVar2 + 0x18);
        local_318 = *(int *)(pppuVar2 + 0x1d);
        local_314 = *(int *)((longlong)pppuVar2 + 0xec);
        local_340 = rglParticle_system_interpolator<32>::vftable;
        particle_interpolator_evaluate(&local_340);
        local_448 = pppuVar2[0x1e];
        local_5e8 = &local_440;
        interpolator_base_definition_construct(&local_440,pppuVar2 + 0x1f);
        local_418 = *(int *)(pppuVar2 + 0x24);
        local_414 = *(int *)((longlong)pppuVar2 + 0x124);
        local_440 = rglParticle_system_interpolator<32>::vftable;
        particle_interpolator_evaluate(&local_440);
        plVar13 = local_5d8;
        fVar23 = fVar7 / local_310;
        fVar24 = fVar7 / local_410;
        puVar17 = (undefined2 *)(lVar20 + 0x82);
        lVar20 = -lVar20;
        local_560 = local_380 + lVar20 + 2;
        local_558 = local_480 + lVar20 + 2;
        local_550 = local_380 + lVar20 + 6;
        local_548 = local_480 + lVar20 + 6;
        local_540 = local_378 + lVar20 + 2;
        local_530 = local_478 + lVar20 + 2;
        local_528 = (longlong)&uStack_372 + lVar20;
        local_520 = local_478 + lVar20 + 6;
        local_518 = (longlong)&fStack_36e + lVar20;
        local_510 = local_470 + lVar20 + 2;
        local_498 = (longlong)&fStack_36a + lVar20;
        local_4a0 = (longlong)&uStack_46a + lVar20;
        local_4a8 = (longlong)&fStack_366 + lVar20;
        local_4b0 = (longlong)&fStack_466 + lVar20;
        local_490 = (undefined1  [8])((longlong)&fStack_362 + lVar20);
        local_508 = (longlong)&fStack_462 + lVar20;
        local_500 = (longlong)&fStack_35e + lVar20;
        local_4f8 = (longlong)&fStack_45e + lVar20;
        local_4f0 = (longlong)&fStack_35a + lVar20;
        local_4e8 = (longlong)&fStack_45a + lVar20;
        local_4e0 = (longlong)&fStack_356 + lVar20;
        local_4d8 = (longlong)&fStack_456 + lVar20;
        local_4d0 = (longlong)&fStack_352 + lVar20;
        local_4c8 = (longlong)&fStack_452 + lVar20;
        local_4c0 = (longlong)&fStack_34e + lVar20;
        local_4b8 = (longlong)&fStack_44e + lVar20;
        local_538 = local_490 + lVar20 + 6;
        lVar19 = 2;
        do {
          lVar11 = (longlong)
                   (fVar23 * *(float *)((longlong)puVar17 + (longlong)(auStack_38a + lVar20)) *
                   fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + -1) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + (longlong)local_538) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + -1) = uVar12;
          *puVar17 = 0;
          lVar11 = (longlong)
                   (fVar23 * *(float *)((longlong)puVar17 + (longlong)&fStack_386 + lVar20) * fVar8)
          ;
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 1) = uVar12;
          lVar11 = (longlong)
                   (fVar24 * *(float *)((longlong)puVar17 + (longlong)(local_488 + lVar20 + 2)) *
                   fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 3) = uVar12;
          puVar17[2] = 0;
          lVar11 = (longlong)
                   (fVar23 * *(float *)((longlong)puVar17 +
                                       (longlong)(&stack0xfffffffffffffc7e + lVar20)) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 3) = uVar12;
          lVar11 = (longlong)
                   (fVar24 * *(float *)((longlong)puVar17 + (longlong)(local_488 + lVar20 + 6)) *
                   fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 7) = uVar12;
          puVar17[4] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + (longlong)local_560) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 5) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + (longlong)local_558) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0xb) = uVar12;
          puVar17[6] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + (longlong)local_550) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 7) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + (longlong)local_548) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0xf) = uVar12;
          puVar17[8] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + (longlong)local_540) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 9) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + (longlong)local_530) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x13) = uVar12;
          puVar17[10] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_528) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0xb) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + (longlong)local_520) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x17) = uVar12;
          puVar17[0xc] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_518) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0xd) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + (longlong)local_510) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x1b) = uVar12;
          puVar17[0xe] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_498) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0xf) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_4a0) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x1f) = uVar12;
          puVar17[0x10] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_4a8) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0x11) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_4b0) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x23) = uVar12;
          puVar17[0x12] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + (longlong)local_490) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0x13) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_508) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x27) = uVar12;
          puVar17[0x14] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_500) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0x15) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_4f8) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x2b) = uVar12;
          puVar17[0x16] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_4f0) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0x17) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_4e8) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x2f) = uVar12;
          puVar17[0x18] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_4e0) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0x19) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_4d8) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x33) = uVar12;
          puVar17[0x1a] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_4d0) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0x1b) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_4c8) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x37) = uVar12;
          puVar17[0x1c] = 0;
          lVar11 = (longlong)(fVar23 * *(float *)((longlong)puVar17 + local_4c0) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)(puVar17 + 0x1d) = uVar12;
          lVar11 = (longlong)(fVar24 * *(float *)((longlong)puVar17 + local_4b8) * fVar8);
          uVar12 = 0xff;
          if ((uint)lVar11 < 0xff) {
            uVar12 = (char)lVar11;
          }
          *(undefined1 *)((longlong)puVar17 + 0x3b) = uVar12;
          puVar17[0x1e] = 0;
          puVar17 = puVar17 + 0x20;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
        *(float *)((longlong)local_5d8 + 0x90) = local_310;
        *(float *)((longlong)local_5d8 + 0x94) = local_410;
        local_5e8 = &local_440;
        local_440 = rglInterpolator_base_definition::vftable;
        interpolator_buffer_clear(&local_438);
        lVar20 = local_570;
        param_1 = local_5b8;
        pppuVar2 = local_5f0;
        iVar14 = local_5f8;
        local_5e8 = (undefined ***)&local_438;
        if (CONCAT44(uStack_434,local_438) != 0) {
          FUN_18074b280();
        }
        local_5f0 = &local_340;
        local_340 = rglInterpolator_base_definition::vftable;
        interpolator_buffer_clear(local_338);
        local_5f0 = local_338;
        if (local_338[0] != (undefined **)0x0) {
          FUN_18074b280();
        }
        iVar1 = *(int *)((longlong)pppuVar2 + 4);
        if (iVar1 == 2) {
          uVar10 = 2;
        }
        else if (iVar1 == 0) {
          uVar10 = 8;
        }
        else if (iVar1 == 3) {
          uVar10 = 4;
        }
        else {
          uVar10 = 0;
          if (iVar1 == 4) {
            uVar10 = 1;
          }
        }
        uVar3 = uVar10 | 0x80;
        if (*(float *)(pppuVar2 + 0xb) <= 0.0) {
          uVar3 = uVar10;
        }
        uVar10 = uVar3 | 0x400;
        if (*(float *)(pppuVar2 + 0xc) <= 0.0) {
          uVar10 = uVar3;
        }
        *(uint *)((longlong)plVar13 + 0xf4) = uVar10;
      }
      local_5f8 = iVar14 + 0x100;
      local_570 = lVar20 + 0x40;
      plVar13 = (longlong *)((longlong)plVar13 + 0x114);
      local_5d0 = local_5d0 + -1;
    } while (local_5d0 != 0);
    local_5d0 = 0;
    plVar15 = local_5e0;
    local_5d8 = plVar13;
  }
  plVar13 = local_5c0;
  stack0xfffffffffffffc78 = rglConstString<32>::vftable;
  local_380 = (undefined1  [8])((longlong)&uStack_372 + 2);
  uStack_372._2_1_ = 0;
  local_378._0_4_ = 0x10;
  strcpy_s((char *)((longlong)&uStack_372 + 2),0x20,"gpu_emitter_defs");
  local_600 = 1;
  local_608 = 1;
  local_610 = plVar13;
  local_618 = SUB84(plVar15,0);
  local_620 = 0x114;
  local_628 = 0;
  local_630 = 0;
  local_638 = 0x41;
  plVar13 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da,&local_5b8,0xffffffff,auStack_38a + 2);
  lVar20 = *plVar13;
  *plVar13 = 0;
  local_5e0 = (longlong *)param_1[0x442e];
  param_1[0x442e] = lVar20;
  if (local_5e0 != (longlong *)0x0) {
    (**(code **)(*local_5e0 + 0x38))();
  }
  if (local_5b8 != (longlong *)0x0) {
    (**(code **)(*local_5b8 + 0x38))();
  }
  stack0xfffffffffffffc78 = rglString_base::vftable;
  local_480 = (undefined1  [8])rglConstString<32>::vftable;
  local_478 = (undefined1  [8])((longlong)&uStack_46a + 2);
  uStack_46a._2_1_ = 0;
  local_470._0_4_ = 0x11;
  strcpy_s((char *)((longlong)&uStack_46a + 2),0x20,"gpu_particle_keys");
  local_448 = rglConstString<128>::vftable;
  local_440 = (undefined **)local_430;
  local_430[0] = '\0';
  local_438 = local_470._0_4_;
  _Src = (undefined1  [8])"";
  if (local_478 != (undefined1  [8])0x0) {
    _Src = local_478;
  }
  strcpy_s(local_430,0x80,(char *)_Src);
  local_638 = CONCAT31(local_638._1_3_,1);
  plVar13 = (longlong *)data_texture_pool_acquire(extraout_XMM0_Da_00,&local_5f0,&local_448,&local_5b0);
  lVar20 = *plVar13;
  *plVar13 = 0;
  local_5e0 = (longlong *)param_1[0x442f];
  param_1[0x442f] = lVar20;
  if (local_5e0 != (longlong *)0x0) {
    (**(code **)(*local_5e0 + 0x38))();
  }
  if (local_5f0 != (undefined ***)0x0) {
    (*(code *)(*local_5f0)[7])();
  }
  local_448 = rglString_base::vftable;
  local_480 = (undefined1  [8])rglString_base::vftable;
  if (local_588 != (longlong *)0x0) {
    (**(code **)(*local_588 + 0x38))();
  }
  if (local_5c8 != (longlong *)0x0) {
    (**(code **)(*local_5c8 + 0x38))();
  }
  if (local_5c0 != (longlong *)0x0) {
    (**(code **)(*local_5c0 + 0x38))();
  }
  return;
}




// Function: interpolator_base_definition_destructor_18010a8a0
// Purpose: Non-deleting destructor for an interpolator definition object.
// Description: Installs the rglInterpolator_base_definition vftable at
//   param_1 + 8, clears the keyframe buffer at offset 0x10, and frees it.
/* interpolator_base_definition_destructor_18010a8a0 @ 0x18010a8a0 */

void interpolator_base_definition_destructor_18010a8a0(longlong param_1)

{
  *(undefined ***)(param_1 + 8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x10));
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: interpolator_base_definition_destructor_18010a8f0
// Purpose: Non-deleting destructor for an rglInterpolator_base_definition object.
// Description: Installs the base vftable, clears the keyframe buffer stored at
//   param_1[1], and frees the underlying allocation.
/* interpolator_base_definition_destructor_18010a8f0 @ 0x18010a8f0 */

void interpolator_base_definition_destructor_18010a8f0(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* gpu_particle_init_buffers @ 0x18010a940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018010b60a) */

void gpu_particle_init_buffers(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                  undefined8 *param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined1 auStack_1b8 [32];
  undefined4 local_198;
  undefined4 local_190;
  undefined4 local_188;
  undefined4 local_180;
  undefined4 local_178;
  longlong *local_170;
  undefined1 local_168;
  undefined4 local_160;
  longlong *local_158;
  longlong *local_150;
  longlong *local_148;
  undefined **local_140;
  char *local_138;
  uint local_130;
  ulonglong local_128;
  undefined **local_120;
  char *local_118;
  uint local_110;
  ulonglong local_108;
  undefined **local_100;
  char *local_f8;
  uint local_f0;
  ulonglong local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [32];
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  char local_68 [32];
  ulonglong local_48;
  
  local_c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  local_c0 = param_5;
  gpu_particle_create_resource_buffers_2(param_1,&local_e0,1);
  uVar12 = 0;
  *(undefined4 *)local_e0[2] = 0;
  *(undefined4 *)(param_3 + 0xd) = 0x80000;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  local_f8 = (char *)0x0;
  local_f0 = 0;
  local_f8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *local_f8 = '\0';
  uVar6 = FUN_18074b310(local_f8);
  uVar4 = s_gpu_particle_buffer__180ae74f0._12_4_;
  uVar3 = s_gpu_particle_buffer__180ae74f0._8_4_;
  uVar7 = s_gpu_particle_buffer__180ae74f0._4_4_;
  local_e8 = CONCAT44(local_e8._4_4_,uVar6);
  *(undefined4 *)local_f8 = s_gpu_particle_buffer__180ae74f0._0_4_;
  *(undefined4 *)(local_f8 + 4) = uVar7;
  *(undefined4 *)(local_f8 + 8) = uVar3;
  *(undefined4 *)(local_f8 + 0xc) = uVar4;
  *(undefined4 *)(local_f8 + 0x10) = s_gpu_particle_buffer__180ae74f0._16_4_;
  local_f8[0x14] = s_gpu_particle_buffer__180ae74f0[0x14];
  local_f0 = 0x14;
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 0x7a8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_4 + 0x7a8);
  }
  FUN_180723470(&local_100,&DAT_180ae74ec,puVar11);
  if (0 < *(int *)(param_5 + 2)) {
    uVar9 = local_f0 + *(int *)(param_5 + 2);
    if (uVar9 != 0) {
      uVar10 = uVar9 + 1;
      if (local_f8 == (char *)0x0) {
        if ((int)uVar10 < 0x10) {
          uVar10 = 0x10;
        }
        local_f8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
        *local_f8 = '\0';
      }
      else {
        if (uVar10 <= (uint)local_e8) goto LAB_18010aabf;
        local_198 = CONCAT31(local_198._1_3_,0x13);
        local_f8 = (char *)crash_handle_exception(DAT_180d9d9a8,local_f8,uVar10);
      }
      uVar7 = FUN_18074b310(local_f8);
      local_e8 = CONCAT44(local_e8._4_4_,uVar7);
    }
LAB_18010aabf:
    memcpy(local_f8 + local_f0,(void *)param_5[1],(longlong)(*(int *)(param_5 + 2) + 1));
    local_f0 = uVar9;
  }
  local_160 = 1;
  local_168 = 0;
  local_170 = (longlong *)0x0;
  local_178 = 0x80000;
  local_180 = 0x50;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0x45;
  plVar8 = (longlong *)gpu_buffer_pool_acquire();
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_150 = (longlong *)*param_3;
  *param_3 = lVar1;
  if (local_150 != (longlong *)0x0) {
    (**(code **)(*local_150 + 0x38))();
  }
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  local_120 = rglVarString::vftable;
  local_108 = 0;
  local_118 = (char *)0x0;
  local_110 = 0;
  local_118 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *local_118 = '\0';
  uVar6 = FUN_18074b310(local_118);
  uVar4 = s_gpu_particle_proxy_buffer__180ae7528._12_4_;
  uVar3 = s_gpu_particle_proxy_buffer__180ae7528._8_4_;
  uVar7 = s_gpu_particle_proxy_buffer__180ae7528._4_4_;
  local_108 = CONCAT44(local_108._4_4_,uVar6);
  *(undefined4 *)local_118 = s_gpu_particle_proxy_buffer__180ae7528._0_4_;
  *(undefined4 *)(local_118 + 4) = uVar7;
  *(undefined4 *)(local_118 + 8) = uVar3;
  *(undefined4 *)(local_118 + 0xc) = uVar4;
  *(undefined8 *)(local_118 + 0x10) = s_gpu_particle_proxy_buffer__180ae7528._16_8_;
  *(undefined2 *)(local_118 + 0x18) = s_gpu_particle_proxy_buffer__180ae7528._24_2_;
  local_118[0x1a] = s_gpu_particle_proxy_buffer__180ae7528[0x1a];
  local_110 = 0x1a;
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 0x7a8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_4 + 0x7a8);
  }
  FUN_180723470(&local_120,&DAT_180ae74ec,puVar11);
  if (0 < *(int *)(param_5 + 2)) {
    uVar9 = local_110 + *(int *)(param_5 + 2);
    if (uVar9 != 0) {
      uVar10 = uVar9 + 1;
      if (local_118 == (char *)0x0) {
        if ((int)uVar10 < 0x10) {
          uVar10 = 0x10;
        }
        local_118 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
        *local_118 = '\0';
      }
      else {
        if (uVar10 <= (uint)local_108) goto LAB_18010ac72;
        local_198 = CONCAT31(local_198._1_3_,0x13);
        local_118 = (char *)crash_handle_exception(DAT_180d9d9a8,local_118,uVar10,0x10);
      }
      uVar7 = FUN_18074b310(local_118);
      local_108 = CONCAT44(local_108._4_4_,uVar7);
    }
LAB_18010ac72:
    memcpy(local_118 + local_110,(void *)param_5[1],(longlong)(*(int *)(param_5 + 2) + 1));
    local_110 = uVar9;
  }
  local_160 = 1;
  local_168 = 0;
  local_170 = (longlong *)0x0;
  local_178 = 0x80000;
  local_180 = 0x6c;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0x45;
  plVar8 = (longlong *)gpu_buffer_pool_acquire();
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_158 = (longlong *)param_3[1];
  param_3[1] = lVar1;
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  if (local_150 != (longlong *)0x0) {
    (**(code **)(*local_150 + 0x38))();
  }
  local_140 = rglVarString::vftable;
  local_128 = 0;
  local_138 = (char *)0x0;
  local_130 = 0;
  local_138 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *local_138 = '\0';
  uVar6 = FUN_18074b310(local_138);
  uVar4 = s_gpu_visible_particle_data__180ae7508._12_4_;
  uVar3 = s_gpu_visible_particle_data__180ae7508._8_4_;
  uVar7 = s_gpu_visible_particle_data__180ae7508._4_4_;
  local_128 = CONCAT44(local_128._4_4_,uVar6);
  *(undefined4 *)local_138 = s_gpu_visible_particle_data__180ae7508._0_4_;
  *(undefined4 *)(local_138 + 4) = uVar7;
  *(undefined4 *)(local_138 + 8) = uVar3;
  *(undefined4 *)(local_138 + 0xc) = uVar4;
  *(undefined8 *)(local_138 + 0x10) = s_gpu_visible_particle_data__180ae7508._16_8_;
  *(undefined2 *)(local_138 + 0x18) = s_gpu_visible_particle_data__180ae7508._24_2_;
  local_138[0x1a] = s_gpu_visible_particle_data__180ae7508[0x1a];
  local_130 = 0x1a;
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 0x7a8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_4 + 0x7a8);
  }
  FUN_180723470(&local_140,&DAT_180ae74ec,puVar11);
  if (0 < *(int *)(param_5 + 2)) {
    uVar9 = local_130 + *(int *)(param_5 + 2);
    if (uVar9 != 0) {
      uVar10 = uVar9 + 1;
      if (local_138 == (char *)0x0) {
        if ((int)uVar10 < 0x10) {
          uVar10 = 0x10;
        }
        local_138 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
        *local_138 = '\0';
      }
      else {
        if (uVar10 <= (uint)local_128) goto LAB_18010ae2a;
        local_198 = CONCAT31(local_198._1_3_,0x13);
        local_138 = (char *)crash_handle_exception(DAT_180d9d9a8,local_138,uVar10,0x10);
      }
      uVar7 = FUN_18074b310(local_138);
      local_128 = CONCAT44(local_128._4_4_,uVar7);
    }
LAB_18010ae2a:
    memcpy(local_138 + local_130,(void *)param_5[1],(longlong)(*(int *)(param_5 + 2) + 1));
    local_130 = uVar9;
  }
  local_160 = 1;
  local_168 = 0;
  local_170 = (longlong *)0x0;
  local_178 = 0x80000;
  local_180 = 0x50;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0x45;
  plVar8 = (longlong *)gpu_buffer_pool_acquire();
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_158 = (longlong *)param_3[2];
  param_3[2] = lVar1;
  uVar7 = extraout_XMM0_Da;
  if (local_158 != (longlong *)0x0) {
    uVar7 = (**(code **)(*local_158 + 0x38))();
  }
  if (local_150 != (longlong *)0x0) {
    uVar7 = (**(code **)(*local_150 + 0x38))();
  }
  resource_dump_non_pooled_buffers(uVar7,&local_d8,0x80000);
  plVar8 = local_d8;
  uVar14 = uVar12;
  do {
    iVar13 = (int)uVar14;
    *(int *)(uVar12 + local_d8[2]) = 0x7ffff - iVar13;
    *(int *)(local_d8[2] + 4 + uVar12) = 0x7fffe - iVar13;
    uVar12 = uVar12 + 8;
    uVar14 = (ulonglong)(iVar13 + 2);
  } while ((longlong)uVar12 < 0x200000);
  local_b8 = rglConstString<32>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x18;
  strcpy_s(local_a0,0x20,"gpu_particle_free_buffer");
  local_160 = 1;
  local_168 = 0;
  local_170 = plVar8;
  local_178 = 0x80000;
  local_180 = 4;
  local_188 = 5;
  local_190 = 0;
  local_198 = 5;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_00,&local_150,0xffffffff,&local_b8);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_158 = (longlong *)param_3[3];
  param_3[3] = lVar1;
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  if (local_150 != (longlong *)0x0) {
    (**(code **)(*local_150 + 0x38))();
  }
  local_b8 = rglString_base::vftable;
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_68[0] = '\0';
  local_70 = 0x1b;
  strcpy_s(local_68,0x20,"gpu_particle_alive_buffer_0");
  local_160 = 1;
  local_168 = 0;
  local_170 = (longlong *)0x0;
  local_178 = 0x80000;
  local_180 = 4;
  local_188 = 5;
  local_190 = 0;
  local_198 = 5;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_01,&local_148,0xffffffff,&local_80);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_158 = (longlong *)param_3[5];
  param_3[5] = lVar1;
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  local_80 = rglString_base::vftable;
  local_b8 = rglConstString<32>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x1b;
  strcpy_s(local_a0,0x20,"gpu_particle_alive_buffer_1");
  local_160 = 1;
  local_168 = 0;
  local_170 = (longlong *)0x0;
  local_178 = 0x80000;
  local_180 = 4;
  local_188 = 5;
  local_190 = 0;
  local_198 = 5;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_02,&local_150,0xffffffff,&local_b8);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_158 = (longlong *)param_3[6];
  param_3[6] = lVar1;
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  if (local_150 != (longlong *)0x0) {
    (**(code **)(*local_150 + 0x38))();
  }
  local_b8 = rglString_base::vftable;
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_68[0] = '\0';
  local_70 = 0x15;
  strcpy_s(local_68,0x20,"gpu_visible_particles");
  local_160 = 1;
  local_168 = 0;
  local_170 = (longlong *)0x0;
  local_178 = 0x80000;
  local_180 = 8;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0x45;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_03,&local_158,0xffffffff,&local_80);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_148 = (longlong *)param_3[7];
  param_3[7] = lVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  plVar8 = local_e0;
  local_80 = rglString_base::vftable;
  local_b8 = rglConstString<32>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x18;
  strcpy_s(local_a0,0x20,"particle_visible_counter");
  local_160 = 1;
  local_168 = 0;
  local_170 = plVar8;
  local_178 = 1;
  local_180 = 4;
  local_188 = 6;
  local_190 = 0;
  local_198 = 5;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_04,&local_150,0xffffffff,&local_b8);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_148 = (longlong *)param_3[8];
  param_3[8] = lVar1;
  uVar7 = extraout_XMM0_Da_05;
  if (local_148 != (longlong *)0x0) {
    uVar7 = (**(code **)(*local_148 + 0x38))();
  }
  if (local_150 != (longlong *)0x0) {
    uVar7 = (**(code **)(*local_150 + 0x38))();
  }
  local_b8 = rglString_base::vftable;
  gpu_particle_create_resource_buffers_2(uVar7,&local_d0,1);
  plVar8 = local_d0;
  *(undefined4 *)local_d0[2] = 0x80000;
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_68[0] = '\0';
  local_70 = 0x15;
  strcpy_s(local_68,0x20,"particle_free_counter");
  local_160 = 1;
  local_168 = 0;
  local_170 = plVar8;
  local_178 = 1;
  local_180 = 4;
  local_188 = 6;
  local_190 = 0;
  local_198 = 5;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_06,&local_158,0xffffffff,&local_80);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_148 = (longlong *)param_3[4];
  param_3[4] = lVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  plVar8 = local_e0;
  local_80 = rglString_base::vftable;
  local_b8 = rglConstString<32>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x18;
  strcpy_s(local_a0,0x20,"particle_alive_counter_0");
  local_160 = 1;
  local_168 = 0;
  local_170 = plVar8;
  local_178 = 1;
  local_180 = 4;
  local_188 = 6;
  local_190 = 0;
  local_198 = 5;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_07,&local_150,0xffffffff,&local_b8);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_148 = (longlong *)param_3[9];
  param_3[9] = lVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_150 != (longlong *)0x0) {
    (**(code **)(*local_150 + 0x38))();
  }
  plVar8 = local_e0;
  local_b8 = rglString_base::vftable;
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_68[0] = '\0';
  local_70 = 0x18;
  strcpy_s(local_68,0x20,"particle_alive_counter_1");
  local_160 = 1;
  local_168 = 0;
  local_170 = plVar8;
  local_178 = 1;
  local_180 = 4;
  local_188 = 6;
  local_190 = 0;
  local_198 = 5;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_08,&local_158,0xffffffff,&local_80);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_148 = (longlong *)param_3[10];
  param_3[10] = lVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  local_80 = rglString_base::vftable;
  local_b8 = rglConstString<32>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x13;
  strcpy_s(local_a0,0x20,"indirect_arg_buffer");
  local_160 = 1;
  local_168 = 0;
  local_170 = (longlong *)0x0;
  local_178 = 0x400;
  local_180 = 4;
  local_188 = 5;
  local_190 = 0;
  local_198 = 0x104;
  plVar8 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da_09,&local_150,0xffffffff,&local_b8);
  lVar1 = *plVar8;
  *plVar8 = 0;
  local_148 = (longlong *)param_3[0xb];
  param_3[0xb] = lVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_150 != (longlong *)0x0) {
    (**(code **)(*local_150 + 0x38))();
  }
  local_b8 = rglString_base::vftable;
  for (lVar1 = 0x3f; 0x80000UL >> lVar1 == 0; lVar1 = lVar1 + -1) {
  }
  for (lVar2 = 0; (0x80000UL >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
  }
  uVar10 = 1 << (((int)lVar1 != (int)lVar2) + (char)lVar1 & 0x1fU);
  *(uint *)(param_3 + 0xe) = uVar10;
  uVar9 = 0x800;
  if (0x800 < uVar10) {
    uVar9 = uVar10;
  }
  lVar1 = 0x3f;
  if (uVar9 != 0) {
    for (; uVar9 >> lVar1 == 0; lVar1 = lVar1 + -1) {
    }
  }
  if (uVar9 != 0) {
    lVar2 = 0;
    if (uVar9 != 0) {
      for (; (uVar9 >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
      }
    }
    if (uVar9 != 0) {
      bVar5 = ((int)lVar1 != (int)lVar2) + (char)lVar1;
      goto LAB_18010b63f;
    }
  }
  bVar5 = 0;
LAB_18010b63f:
  *(uint *)((longlong)param_3 + 0x6c) = bVar5 - 10;
  if (local_d0 != (longlong *)0x0) {
    (**(code **)(*local_d0 + 0x38))();
  }
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x38))();
  }
  local_140 = rglVarString::vftable;
  if (local_138 != (char *)0x0) {
    FUN_18074b280();
  }
  local_138 = (char *)0x0;
  local_128 = local_128 & 0xffffffff00000000;
  local_140 = rglString_base::vftable;
  local_120 = rglVarString::vftable;
  if (local_118 != (char *)0x0) {
    FUN_18074b280();
  }
  local_118 = (char *)0x0;
  local_108 = local_108 & 0xffffffff00000000;
  local_120 = rglString_base::vftable;
  local_100 = rglVarString::vftable;
  if (local_f8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_f8 = (char *)0x0;
  local_e8 = local_e8 & 0xffffffff00000000;
  local_100 = rglString_base::vftable;
  if (local_e0 != (longlong *)0x0) {
    (**(code **)(*local_e0 + 0x38))();
  }
  *param_5 = rglVarString::vftable;
  if (param_5[1] != 0) {
    FUN_18074b280();
  }
  param_5[1] = 0;
  *(undefined4 *)(param_5 + 3) = 0;
  *param_5 = rglString_base::vftable;
  return;
}




/* gpu_particle_init_counter_buffers @ 0x18010b720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gpu_particle_init_counter_buffers(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  undefined4 local_110;
  undefined4 local_108;
  undefined4 local_100;
  int local_f8;
  longlong *local_f0;
  undefined1 local_e8;
  undefined4 local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [32];
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  char local_58 [32];
  ulonglong local_38;
  
  local_b0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  iVar6 = (int)(*(longlong *)(DAT_180d95e08 + 0x22100) - *(longlong *)(DAT_180d95e08 + 0x220f8) >> 6
               );
  if (iVar6 == 0) {
    *(undefined4 *)(param_2 + 3) = 0;
    local_d8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_d8 != (longlong *)0x0) {
      (**(code **)(*local_d8 + 0x38))();
    }
    local_c8 = (longlong *)param_2[1];
    param_2[1] = 0;
    local_d8 = local_c8;
  }
  else {
    iVar1 = iVar6 * 0x7801 + 1;
    gpu_particle_create_resource_buffers_2(param_1,&local_c8,iVar1);
    lVar5 = (longlong)(iVar6 * 0x7801) + 1;
    lVar4 = 0;
    lVar3 = lVar4;
    if (0 < lVar5) {
      do {
        *(undefined4 *)(local_c8[2] + lVar3 * 4) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar3 < lVar5);
    }
    iVar7 = iVar6 * 4;
    resource_dump_non_pooled_buffers();
    local_f0 = local_c8;
    if (0 < iVar7) {
      do {
        *(undefined4 *)(local_d0[2] + lVar4 * 4) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar7);
    }
    *(int *)(param_2 + 3) = iVar6;
    local_a8 = rglConstString<32>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0x1c;
    strcpy_s(local_90,0x20,"particle_counter_indirection");
    local_e0 = 1;
    local_e8 = 1;
    local_100 = 4;
    local_108 = 6;
    local_110 = 0;
    local_118 = 5;
    local_f8 = iVar1;
    plVar2 = (longlong *)gpu_buffer_pool_acquire();
    lVar3 = *plVar2;
    *plVar2 = 0;
    local_d8 = (longlong *)*param_2;
    *param_2 = lVar3;
    if (local_d8 != (longlong *)0x0) {
      (**(code **)(*local_d8 + 0x38))();
    }
    if (local_c0 != (longlong *)0x0) {
      (**(code **)(*local_c0 + 0x38))();
    }
    local_a8 = rglString_base::vftable;
    local_70 = rglConstString<32>::vftable;
    local_68 = local_58;
    local_58[0] = '\0';
    local_60 = 0xc;
    strcpy_s(local_58,0x20,"tick_records");
    local_e0 = 1;
    local_e8 = 1;
    local_f0 = (longlong *)0x0;
    local_f8 = 0x7800;
    local_100 = 0x88;
    local_108 = 0;
    local_110 = 0;
    local_118 = 0x45;
    plVar2 = (longlong *)gpu_buffer_pool_acquire();
    lVar3 = *plVar2;
    *plVar2 = 0;
    local_d8 = (longlong *)param_2[1];
    param_2[1] = lVar3;
    if (local_d8 != (longlong *)0x0) {
      (**(code **)(*local_d8 + 0x38))();
    }
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
    plVar2 = local_d0;
    local_70 = rglString_base::vftable;
    local_a8 = rglConstString<32>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0x13;
    strcpy_s(local_90,0x20,"indirect_arg_buffer");
    local_e0 = 1;
    local_e8 = 1;
    local_f0 = plVar2;
    local_100 = 4;
    local_108 = 5;
    local_110 = 0;
    local_118 = 0x104;
    local_f8 = iVar7;
    plVar2 = (longlong *)gpu_buffer_pool_acquire();
    lVar3 = *plVar2;
    *plVar2 = 0;
    local_c0 = (longlong *)param_2[2];
    param_2[2] = lVar3;
    if (local_c0 != (longlong *)0x0) {
      (**(code **)(*local_c0 + 0x38))();
    }
    if (local_d8 != (longlong *)0x0) {
      (**(code **)(*local_d8 + 0x38))();
    }
    local_a8 = rglString_base::vftable;
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 4) = 1;
    *(int *)((longlong)param_2 + 0x24) = iVar6 + 1;
    *(undefined4 *)(param_2 + 5) = 0x7800;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
  }
  if (local_c8 != (longlong *)0x0) {
    (**(code **)(*local_c8 + 0x38))();
  }
  return;
}




/* gpu_particle_init_passes @ 0x18010baf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gpu_particle_init_passes(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_348 [32];
  undefined4 local_328;
  undefined4 local_320;
  undefined4 local_318;
  undefined4 local_310;
  undefined4 local_308;
  undefined8 local_300;
  undefined1 local_2f8;
  undefined4 local_2f0;
  longlong *local_2e8;
  longlong *local_2e0;
  longlong *local_2d8;
  undefined8 local_2c8;
  undefined **local_2c0;
  char *local_2b8;
  undefined4 local_2b0;
  char local_2a8 [32];
  undefined **local_288;
  char *local_280;
  undefined4 local_278;
  char local_270 [72];
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [72];
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char local_1b0 [72];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [32];
  undefined **local_d0;
  char *local_c8;
  undefined4 local_c0;
  char local_b8 [32];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [32];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  puVar1 = DAT_180d95e08;
  local_2c8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  puVar2 = (undefined8 *)find_shader_warn(param_1,&local_2e0,"gpu_particle_emission");
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2d8 = (longlong *)puVar1[5];
  puVar1[5] = uVar3;
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2d8 = (longlong *)puVar1[6];
  puVar1[6] = uVar3;
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e0 = (longlong *)puVar1[7];
  puVar1[7] = uVar3;
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[8];
  puVar1[8] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[9];
  puVar1[9] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[10];
  puVar1[10] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0xb];
  puVar1[0xb] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0xc];
  puVar1[0xc] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0xc];
  puVar1[0xc] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0xd];
  puVar1[0xd] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  uVar3 = puVar1[5];
  local_108 = rglConstString<32>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0x13;
  strcpy_s(local_f0,0x20,"gpu_populated_ticks");
  uVar3 = shader_parse_flag(uVar3,&local_108,1);
  puVar1[0x15] = uVar3;
  local_108 = rglString_base::vftable;
  uVar3 = puVar1[6];
  local_d0 = rglConstString<32>::vftable;
  local_c8 = local_b8;
  local_b8[0] = '\0';
  local_c0 = 0x15;
  strcpy_s(local_b8,0x20,"simulation_param_pass");
  uVar3 = shader_parse_flag(uVar3,&local_d0,1);
  puVar1[0xe] = uVar3;
  local_d0 = rglString_base::vftable;
  uVar3 = puVar1[6];
  local_98 = rglConstString<32>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0x11;
  strcpy_s(local_80,0x20,"render_param_pass");
  uVar3 = shader_parse_flag(uVar3,&local_98,1);
  puVar1[0xf] = uVar3;
  local_98 = rglString_base::vftable;
  uVar3 = puVar1[6];
  local_60 = rglConstString<32>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 0x13;
  strcpy_s(local_48,0x20,"gpu_tick_param_pass");
  uVar3 = shader_parse_flag(uVar3,&local_60,1);
  puVar1[0x10] = uVar3;
  local_60 = rglString_base::vftable;
  uVar3 = puVar1[7];
  local_228 = rglConstString<32>::vftable;
  local_220 = local_210;
  local_210[0] = '\0';
  local_218 = 0x1b;
  strcpy_s(local_210,0x20,"use_vector_field_turbulence");
  uVar3 = shader_parse_flag(uVar3,&local_228,1);
  puVar1[0x11] = uVar3;
  local_228 = rglString_base::vftable;
  uVar3 = puVar1[7];
  local_1c8 = rglConstString<32>::vftable;
  local_1c0 = local_1b0;
  local_1b0[0] = '\0';
  local_1b8 = 0x14;
  strcpy_s(local_1b0,0x20,"kill_by_water_height");
  uVar3 = shader_parse_flag(uVar3,&local_1c8,1);
  puVar1[0x12] = uVar3;
  local_1c8 = rglString_base::vftable;
  uVar3 = puVar1[8];
  local_168 = rglConstString<32>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0x19;
  strcpy_s(local_150,0x20,"gpu_particle_fast_shading");
  uVar3 = shader_parse_flag(uVar3,&local_168,1);
  puVar1[0x13] = uVar3;
  local_168 = rglString_base::vftable;
  uVar3 = puVar1[8];
  local_2c0 = rglConstString<32>::vftable;
  local_2b8 = local_2a8;
  local_2a8[0] = '\0';
  local_2b0 = 0x10;
  strcpy_s(local_2a8,0x20,"write_debug_info");
  uVar3 = shader_parse_flag(uVar3,&local_2c0,1);
  puVar1[0x14] = uVar3;
  local_2c0 = rglString_base::vftable;
  local_288 = rglConstString<32>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0xc;
  strcpy_s(local_270,0x20,"tick_records");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 0x400;
  local_310 = 0x88;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x61;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x16];
  puVar1[0x16] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  local_288 = rglString_base::vftable;
  local_2c0 = rglConstString<32>::vftable;
  local_2b8 = local_2a8;
  local_2a8[0] = '\0';
  local_2b0 = 0x10;
  strcpy_s(local_2a8,0x20,"emission_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0x20;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x17];
  puVar1[0x17] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  local_2c0 = rglString_base::vftable;
  local_288 = rglConstString<32>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0xf;
  strcpy_s(local_270,0x20,"culling_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0x130;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x18];
  puVar1[0x18] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  local_288 = rglString_base::vftable;
  local_2c0 = rglConstString<32>::vftable;
  local_2b8 = local_2a8;
  local_2a8[0] = '\0';
  local_2b0 = 0xc;
  strcpy_s(local_2a8,0x20,"tick_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0x80;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x19];
  puVar1[0x19] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  local_2c0 = rglString_base::vftable;
  local_288 = rglConstString<32>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0x15;
  strcpy_s(local_270,0x20,"indirect_args_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0x20;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x1a];
  puVar1[0x1a] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  local_288 = rglString_base::vftable;
  local_2c0 = rglConstString<32>::vftable;
  local_2b8 = local_2a8;
  local_2a8[0] = '\0';
  local_2b0 = 0x15;
  strcpy_s(local_2a8,0x20,"indirect_args_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0xb0;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x1b];
  puVar1[0x1b] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  local_2c0 = rglString_base::vftable;
  local_288 = rglConstString<32>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0x12;
  strcpy_s(local_270,0x20,"outer_pass_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0x10;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x1c];
  puVar1[0x1c] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  local_288 = rglString_base::vftable;
  local_2c0 = rglConstString<32>::vftable;
  local_2b8 = local_2a8;
  local_2a8[0] = '\0';
  local_2b0 = 0x12;
  strcpy_s(local_2a8,0x20,"inner_pass_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0x10;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x1d];
  puVar1[0x1d] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  local_2c0 = rglString_base::vftable;
  local_288 = rglConstString<32>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0x1d;
  strcpy_s(local_270,0x20,"analyze_fillrate_pass_cbuffer");
  local_2f0 = 1;
  local_2f8 = 1;
  local_300 = 0;
  local_308 = 1;
  local_310 = 0x10;
  local_318 = 0;
  local_320 = 3;
  local_328 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_2e8 = (longlong *)puVar1[0x1e];
  puVar1[0x1e] = uVar3;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  if (local_2e0 != (longlong *)0x0) {
    (**(code **)(*local_2e0 + 0x38))();
  }
  local_288 = rglString_base::vftable;
  local_2c0 = rglConstString<32>::vftable;
  local_2b8 = local_2a8;
  local_2a8[0] = '\0';
  local_2b0 = 0x14;
  strcpy_s(local_2a8,0x20,"gpu_particle_shading");
  puVar2 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_2e8,&local_2c0,1);
  puVar1[4] = *puVar2;
  if (local_2e8 != (longlong *)0x0) {
    (**(code **)(*local_2e8 + 0x38))();
  }
  local_2c0 = rglString_base::vftable;
  uVar3 = puVar1[4];
  local_288 = rglConstString<64>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0x10;
  strcpy_s(local_270,0x40,"particle_shading");
  uVar3 = shader_parse_flag(uVar3,&local_288,1);
  *puVar1 = uVar3;
  local_288 = rglString_base::vftable;
  uVar3 = puVar1[4];
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0x13;
  strcpy_s(local_150,0x40,"enable_point_lights");
  uVar3 = shader_parse_flag(uVar3,&local_168,1);
  puVar1[1] = uVar3;
  local_168 = rglString_base::vftable;
  uVar3 = puVar1[4];
  local_1c8 = rglConstString<64>::vftable;
  local_1c0 = local_1b0;
  local_1b0[0] = '\0';
  local_1b8 = 0xc;
  strcpy_s(local_1b0,0x40,"use_specular");
  uVar3 = shader_parse_flag(uVar3,&local_1c8,1);
  puVar1[2] = uVar3;
  local_1c8 = rglString_base::vftable;
  uVar3 = puVar1[4];
  local_228 = rglConstString<64>::vftable;
  local_220 = local_210;
  local_210[0] = '\0';
  local_218 = 0x19;
  strcpy_s(local_210,0x40,"gpu_particle_fast_shading");
  uVar3 = shader_parse_flag(uVar3,&local_228,1);
  puVar1[3] = uVar3;
  return;
}




/* gpu_particle_tick_emitters @ 0x18010cb20 */

void gpu_particle_tick_emitters(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar25;
  int *piVar24;
  int local_b8 [2];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [8];
  longlong local_98;
  float local_90;
  float fStack_8c;
  longlong *local_88;
  longlong local_80;
  longlong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  undefined4 *local_48 [2];
  undefined8 local_38;
  
  lVar11 = DAT_180d95e08;
  uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  local_38 = 0xfffffffffffffffe;
  local_88 = param_2;
  profile_format_label(local_a0,"Tick particle emitters");
  lVar23 = DAT_180d91cf0;
  lVar5 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar22 = param_2[9];
  if ((lVar22 == 0) ||
     (*(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar22 == -0x10)) {
    local_98 = 0;
  }
  else {
    *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar23 + 0x28c);
    local_98 = *(longlong *)(lVar22 + 0x18);
  }
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x218))
            (*(longlong **)(lVar5 + 0x8420),0,1,&local_98);
  piVar24 = (int *)CONCAT44(uVar25,0xffffffff);
  FUN_1802dfd60(lVar5,2,param_2[10],0x20,piVar24);
  local_90 = DAT_180b26e1c / (float)*(ushort *)(param_2[10] + 0x32c);
  fStack_8c = DAT_180b26e1c / (float)*(ushort *)(param_2[10] + 0x32e);
  lVar22 = param_2[1];
  lVar23 = *param_2;
  local_78 = find_particle_emission_shader(lVar11,0);
  profile_format_label(local_a0,"Cpu records");
  local_80 = (longlong)(int)((lVar22 - lVar23) / 0xe0);
  uVar16 = CONCAT44(fStack_8c,local_90);
  if (0 < local_80) {
    lVar22 = 0;
    local_98 = local_80;
    do {
      lVar23 = *param_2;
      local_50 = (*(longlong *)(lVar22 + 0x90 + lVar23) - *(longlong *)(lVar22 + 0x88 + lVar23)) /
                 0x88;
      iVar13 = (int)local_50;
      if (iVar13 != 0) {
        local_70 = *(undefined4 *)(lVar22 + 0xa8 + lVar23);
        uStack_6c = (undefined4)param_2[4];
        uStack_58 = *(undefined4 *)(lVar22 + 0x68 + lVar23);
        uStack_68 = (undefined4)param_2[0xe];
        uStack_64 = (undefined4)param_2[0x10];
        lVar15 = *(longlong *)(lVar11 + 0xb8);
        *(undefined4 *)(lVar15 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        piVar24 = (int *)((ulonglong)piVar24 & 0xffffffff00000000);
        local_60 = uVar16;
        iVar12 = (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x70))
                           (*(longlong **)(lVar5 + 0x8420),*(undefined8 *)(lVar15 + 0x10),0,4,
                            piVar24,local_48);
        if (iVar12 < 0) {
          render_handle_device_removed(iVar12,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
        }
        *local_48[0] = local_70;
        local_48[0][1] = uStack_6c;
        local_48[0][2] = uStack_68;
        local_48[0][3] = uStack_64;
        auVar10._8_4_ = uStack_58;
        auVar10._0_8_ = local_60;
        auVar10._12_4_ = uStack_54;
        *(undefined1 (*) [16])(local_48[0] + 4) = auVar10;
        plVar6 = *(longlong **)(lVar5 + 0x8420);
        pcVar7 = *(code **)(*plVar6 + 0x78);
        *(undefined4 *)(lVar15 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar7)(plVar6,*(undefined8 *)(lVar15 + 0x10),0);
        FUN_1802e08e0(lVar5,0xb,0x20,lVar15);
        local_b8[0] = 0;
        lVar15 = local_50;
        param_2 = local_88;
        if (0 < iVar13) {
          do {
            lVar18 = local_78;
            if ((local_78 != 0) &&
               (*(longlong *)(lVar5 + 0x82c0) != (longlong)**(int **)(local_78 + 0x10))) {
              (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x228))
                        (*(longlong **)(lVar5 + 0x8420),
                         *(undefined8 *)(*(int **)(local_78 + 0x10) + 6),0,0);
              *(longlong *)(lVar5 + 0x82c0) = (longlong)**(int **)(lVar18 + 0x10);
            }
            iVar13 = local_b8[0] + 0x400;
            if ((int)lVar15 < local_b8[0] + 0x400) {
              iVar13 = (int)lVar15;
            }
            lVar18 = (longlong)local_b8[0];
            lVar21 = (longlong)iVar13;
            if (lVar18 < lVar21) {
              lVar19 = lVar18;
              if (3 < lVar21 - lVar18) {
                lVar20 = lVar18 * 0x88;
                do {
                  lVar15 = *(longlong *)(lVar22 + 0x88 + lVar23);
                  lVar17 = lVar19 - lVar18;
                  lVar14 = lVar17 * 0x88;
                  uVar16 = ((undefined8 *)(lVar20 + lVar15))[1];
                  puVar1 = (undefined8 *)(lVar14 + 0xf8 + lVar11);
                  *puVar1 = *(undefined8 *)(lVar20 + lVar15);
                  puVar1[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x108 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x20 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x118 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x30 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x128 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar14 + 0x178 + lVar11) = *(undefined4 *)(lVar20 + 0x80 + lVar15)
                  ;
                  puVar1 = (undefined8 *)(lVar20 + 0x40 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x138 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x50 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x148 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x60 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x158 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x70 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x168 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar14 + 0x17c + lVar11) = *(undefined4 *)(lVar20 + 0x84 + lVar15)
                  ;
                  lVar15 = *(longlong *)(lVar22 + 0x88 + lVar23);
                  lVar14 = (lVar17 + 1) * 0x88;
                  puVar1 = (undefined8 *)(lVar15 + 0x88 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0xf8 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0x98 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x108 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0xa8 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x118 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0xb8 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x128 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar14 + 0x178 + lVar11) =
                       *(undefined4 *)(lVar15 + 0x108 + lVar20);
                  puVar1 = (undefined8 *)(lVar15 + 200 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x138 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0xd8 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x148 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0xe8 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x158 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0xf8 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x168 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar14 + 0x17c + lVar11) =
                       *(undefined4 *)(lVar15 + 0x10c + lVar20);
                  lVar15 = *(longlong *)(lVar22 + 0x88 + lVar23);
                  lVar14 = (lVar17 + 2) * 0x88;
                  puVar1 = (undefined8 *)(lVar15 + 0x110 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0xf8 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0x120 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x108 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0x130 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x118 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0x140 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x128 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar14 + 0x178 + lVar11) = *(undefined4 *)(lVar15 + 400 + lVar20);
                  puVar1 = (undefined8 *)(lVar15 + 0x150 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x138 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0x160 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x148 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0x170 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x158 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar15 + 0x180 + lVar20);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x168 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar14 + 0x17c + lVar11) =
                       *(undefined4 *)(lVar15 + 0x194 + lVar20);
                  lVar15 = *(longlong *)(lVar22 + 0x88 + lVar23);
                  lVar14 = (lVar17 + 3) * 0x88;
                  puVar1 = (undefined8 *)(lVar20 + 0x198 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0xf8 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x1a8 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x108 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x1b8 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x118 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x1c8 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x128 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar14 + 0x178 + lVar11) =
                       *(undefined4 *)(lVar20 + 0x218 + lVar15);
                  puVar1 = (undefined8 *)(lVar20 + 0x1d8 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x138 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x1e8 + lVar15);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar14 + 0x148 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar3 = (undefined4 *)(lVar20 + 0x1f8 + lVar15);
                  uVar25 = puVar3[1];
                  uVar8 = puVar3[2];
                  uVar9 = puVar3[3];
                  puVar4 = (undefined4 *)(lVar14 + 0x158 + lVar11);
                  *puVar4 = *puVar3;
                  puVar4[1] = uVar25;
                  puVar4[2] = uVar8;
                  puVar4[3] = uVar9;
                  *(undefined1 (*) [16])(lVar14 + 0x168 + lVar11) =
                       *(undefined1 (*) [16])(lVar20 + 0x208 + lVar15);
                  *(undefined4 *)(lVar14 + 0x17c + lVar11) =
                       *(undefined4 *)(lVar20 + 0x21c + lVar15);
                  lVar19 = lVar19 + 4;
                  lVar20 = lVar20 + 0x220;
                  lVar15 = local_50;
                } while (lVar19 < lVar21 + -3);
              }
              if (lVar19 < lVar21) {
                lVar20 = lVar19 * 0x88;
                do {
                  lVar14 = *(longlong *)(lVar22 + 0x88 + lVar23);
                  lVar17 = (lVar19 - lVar18) * 0x88;
                  uVar16 = ((undefined8 *)(lVar20 + lVar14))[1];
                  puVar1 = (undefined8 *)(lVar17 + 0xf8 + lVar11);
                  *puVar1 = *(undefined8 *)(lVar20 + lVar14);
                  puVar1[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar14);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar17 + 0x108 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x20 + lVar14);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar17 + 0x118 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x30 + lVar14);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar17 + 0x128 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  *(undefined4 *)(lVar17 + 0x178 + lVar11) = *(undefined4 *)(lVar20 + 0x80 + lVar14)
                  ;
                  puVar1 = (undefined8 *)(lVar20 + 0x40 + lVar14);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar17 + 0x138 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar1 = (undefined8 *)(lVar20 + 0x50 + lVar14);
                  uVar16 = puVar1[1];
                  puVar2 = (undefined8 *)(lVar17 + 0x148 + lVar11);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar16;
                  puVar3 = (undefined4 *)(lVar20 + 0x60 + lVar14);
                  uVar25 = puVar3[1];
                  uVar8 = puVar3[2];
                  uVar9 = puVar3[3];
                  puVar4 = (undefined4 *)(lVar17 + 0x158 + lVar11);
                  *puVar4 = *puVar3;
                  puVar4[1] = uVar25;
                  puVar4[2] = uVar8;
                  puVar4[3] = uVar9;
                  *(undefined1 (*) [16])(lVar17 + 0x168 + lVar11) =
                       *(undefined1 (*) [16])(lVar20 + 0x70 + lVar14);
                  *(undefined4 *)(lVar17 + 0x17c + lVar11) = *(undefined4 *)(lVar20 + 0x84 + lVar14)
                  ;
                  lVar19 = lVar19 + 1;
                  lVar20 = lVar20 + 0x88;
                } while (lVar19 < lVar21);
              }
            }
            iVar12 = iVar13 - local_b8[0];
            FUN_1802e1810(lVar5,*(undefined8 *)(lVar11 + 0xb0),lVar11 + 0xf8,iVar12 * 0x88);
            lVar21 = DAT_180d91cf0;
            lVar18 = *(longlong *)(lVar11 + 0xb0);
            if ((lVar18 == 0) ||
               (*(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
               lVar18 == -0x10)) {
              local_a8 = 0;
            }
            else {
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
              local_a8 = *(undefined8 *)(lVar18 + 0x18);
            }
            (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x218))
                      (*(longlong **)(lVar5 + 0x8420),1,1,&local_a8);
            lVar21 = DAT_180d91cf0;
            lVar18 = *(longlong *)(lVar22 + 0x18 + lVar23);
            local_b0 = 0;
            local_b8[0] = -1;
            if (lVar18 != 0) {
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              local_b0 = *(undefined8 *)(lVar18 + 0x20);
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
              local_b8[0] = *(int *)(lVar18 + 0x28);
            }
            (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                      (*(longlong **)(lVar5 + 0x8420),1,1,&local_b0,local_b8);
            lVar21 = DAT_180d91cf0;
            lVar18 = *(longlong *)(lVar22 + 0x20 + lVar23);
            local_b0 = 0;
            local_a8._0_4_ = -1;
            if (lVar18 != 0) {
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              local_b0 = *(undefined8 *)(lVar18 + 0x20);
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
              local_a8._0_4_ = *(int *)(lVar18 + 0x28);
            }
            (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                      (*(longlong **)(lVar5 + 0x8420),2,1,&local_b0,&local_a8);
            lVar21 = DAT_180d91cf0;
            lVar18 = *(longlong *)(lVar22 + 0x28 + lVar23);
            local_b0 = 0;
            local_b8[0] = -1;
            if (lVar18 != 0) {
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              local_b0 = *(undefined8 *)(lVar18 + 0x20);
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
              local_b8[0] = *(int *)(lVar18 + 0x28);
            }
            (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                      (*(longlong **)(lVar5 + 0x8420),3,1,&local_b0,local_b8);
            lVar21 = DAT_180d91cf0;
            lVar18 = *(longlong *)(lVar22 + 0x48 + lVar23);
            local_b0 = 0;
            local_a8._0_4_ = -1;
            if (lVar18 != 0) {
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              local_b0 = *(undefined8 *)(lVar18 + 0x20);
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
              local_a8._0_4_ = *(int *)(lVar18 + 0x28);
            }
            (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                      (*(longlong **)(lVar5 + 0x8420),4,1,&local_b0,&local_a8);
            lVar21 = DAT_180d91cf0;
            lVar18 = *(longlong *)(lVar22 + lVar23);
            local_b0 = 0;
            local_b8[0] = -1;
            if (lVar18 != 0) {
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              local_b0 = *(undefined8 *)(lVar18 + 0x20);
              *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
              local_b8[0] = *(int *)(lVar18 + 0x28);
            }
            piVar24 = local_b8;
            (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                      (*(longlong **)(lVar5 + 0x8420),5,1,&local_b0,piVar24);
            (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x148))
                      (*(longlong **)(lVar5 + 0x8420),iVar12);
            local_b8[0] = iVar13;
          } while (iVar13 < (int)lVar15);
          uVar16 = CONCAT44(fStack_8c,local_90);
          param_2 = local_88;
        }
      }
      lVar22 = lVar22 + 0xe0;
      local_98 = local_98 + -1;
    } while (local_98 != 0);
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  lVar22 = find_particle_emission_shader(lVar11,*(undefined8 *)(lVar11 + 0xa8));
  profile_format_label(local_a0,"Gpu records");
  if (0 < local_80) {
    lVar23 = 0;
    do {
      lVar15 = *param_2;
      local_70 = *(undefined4 *)(lVar23 + 0xa8 + lVar15);
      uStack_6c = (undefined4)param_2[4];
      uStack_58 = *(undefined4 *)(lVar23 + 0x68 + lVar15);
      uStack_68 = (undefined4)param_2[0xe];
      uStack_64 = (undefined4)param_2[0x10];
      local_60 = uVar16;
      if ((lVar22 != 0) && (*(longlong *)(lVar5 + 0x82c0) != (longlong)**(int **)(lVar22 + 0x10))) {
        (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x228))
                  (*(longlong **)(lVar5 + 0x8420),*(undefined8 *)(*(int **)(lVar22 + 0x10) + 6),0,0)
        ;
        *(longlong *)(lVar5 + 0x82c0) = (longlong)**(int **)(lVar22 + 0x10);
      }
      lVar18 = *(longlong *)(lVar11 + 0xb8);
      *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      iVar13 = (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x70))
                         (*(longlong **)(lVar5 + 0x8420),*(undefined8 *)(lVar18 + 0x10),0,4,
                          (ulonglong)piVar24 & 0xffffffff00000000,local_48);
      if (iVar13 < 0) {
        render_handle_device_removed(iVar13,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
      }
      *local_48[0] = local_70;
      local_48[0][1] = uStack_6c;
      local_48[0][2] = uStack_68;
      local_48[0][3] = uStack_64;
      *(undefined8 *)(local_48[0] + 4) = local_60;
      *(ulonglong *)(local_48[0] + 6) = CONCAT44(uStack_54,uStack_58);
      plVar6 = *(longlong **)(lVar5 + 0x8420);
      pcVar7 = *(code **)(*plVar6 + 0x78);
      *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (*pcVar7)(plVar6,*(undefined8 *)(lVar18 + 0x10),0);
      FUN_1802e08e0(lVar5,0xb,0x20,lVar18);
      param_2 = local_88;
      lVar21 = DAT_180d91cf0;
      lVar18 = local_88[0xc];
      if ((lVar18 == 0) ||
         (*(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar18 == -0x10)
         ) {
        local_b0 = 0;
      }
      else {
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_b0 = *(undefined8 *)(lVar18 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x218))
                (*(longlong **)(lVar5 + 0x8420),1,1,&local_b0);
      lVar21 = DAT_180d91cf0;
      lVar18 = param_2[0xb];
      if ((lVar18 == 0) ||
         (*(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar18 == -0x10)
         ) {
        local_78 = 0;
      }
      else {
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_78 = *(longlong *)(lVar18 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x218))
                (*(longlong **)(lVar5 + 0x8420),3,1,&local_78);
      lVar21 = DAT_180d91cf0;
      lVar18 = *(longlong *)(lVar23 + 0x18 + lVar15);
      local_b0 = 0;
      local_a8._0_4_ = -1;
      if (lVar18 != 0) {
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_b0 = *(undefined8 *)(lVar18 + 0x20);
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_a8._0_4_ = *(int *)(lVar18 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                (*(longlong **)(lVar5 + 0x8420),1,1,&local_b0,&local_a8);
      lVar21 = DAT_180d91cf0;
      lVar18 = *(longlong *)(lVar23 + 0x20 + lVar15);
      local_b0 = 0;
      local_b8[0] = -1;
      if (lVar18 != 0) {
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_b0 = *(undefined8 *)(lVar18 + 0x20);
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_b8[0] = *(int *)(lVar18 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                (*(longlong **)(lVar5 + 0x8420),2,1,&local_b0,local_b8);
      lVar21 = DAT_180d91cf0;
      lVar18 = *(longlong *)(lVar23 + 0x28 + lVar15);
      local_b0 = 0;
      local_a8._0_4_ = -1;
      if (lVar18 != 0) {
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_b0 = *(undefined8 *)(lVar18 + 0x20);
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_a8._0_4_ = *(int *)(lVar18 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                (*(longlong **)(lVar5 + 0x8420),3,1,&local_b0,&local_a8);
      lVar21 = DAT_180d91cf0;
      lVar18 = *(longlong *)(lVar23 + 0x48 + lVar15);
      local_b0 = 0;
      local_b8[0] = -1;
      if (lVar18 != 0) {
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_b0 = *(undefined8 *)(lVar18 + 0x20);
        *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_b8[0] = *(int *)(lVar18 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                (*(longlong **)(lVar5 + 0x8420),4,1,&local_b0,local_b8);
      lVar18 = DAT_180d91cf0;
      lVar15 = *(longlong *)(lVar23 + lVar15);
      local_b0 = 0;
      local_a8._0_4_ = -1;
      if (lVar15 != 0) {
        *(undefined4 *)(lVar15 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_b0 = *(undefined8 *)(lVar15 + 0x20);
        *(undefined4 *)(lVar15 + 0x174) = *(undefined4 *)(lVar18 + 0x28c);
        local_a8._0_4_ = *(int *)(lVar15 + 0x28);
      }
      piVar24 = (int *)&local_a8;
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
                (*(longlong **)(lVar5 + 0x8420),5,1,&local_b0,piVar24);
      lVar15 = param_2[0xd];
      *(undefined4 *)(lVar15 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x150))
                (*(longlong **)(lVar5 + 0x8420),*(undefined8 *)(lVar15 + 0x10));
      lVar23 = lVar23 + 0xe0;
      local_80 = local_80 + -1;
    } while (local_80 != 0);
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  local_b0 = 0;
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x218))
            (*(longlong **)(lVar5 + 0x8420),1,1,&local_b0);
  local_b0 = 0;
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x218))
            (*(longlong **)(lVar5 + 0x8420),3,1,&local_b0);
  local_a8._0_4_ = -1;
  local_b0 = 0;
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
            (*(longlong **)(lVar5 + 0x8420),1,1,&local_b0,&local_a8);
  local_a8._0_4_ = -1;
  local_b0 = 0;
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
            (*(longlong **)(lVar5 + 0x8420),2,1,&local_b0,&local_a8);
  local_a8._0_4_ = -1;
  local_b0 = 0;
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
            (*(longlong **)(lVar5 + 0x8420),3,1,&local_b0,&local_a8);
  local_a8._0_4_ = -1;
  local_b0 = 0;
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
            (*(longlong **)(lVar5 + 0x8420),4,1,&local_b0,&local_a8);
  local_a8 = CONCAT44(local_a8._4_4_,0xffffffff);
  local_b0 = 0;
  (**(code **)(**(longlong **)(lVar5 + 0x8420) + 0x220))
            (*(longlong **)(lVar5 + 0x8420),5,1,&local_b0,&local_a8);
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x00018010da9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* gpu_particle_fix_indirect_params @ 0x18010dab0 */

void gpu_particle_fix_indirect_params(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *in_stack_ffffffffffffff68;
  undefined4 local_88;
  undefined4 local_84;
  longlong local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined4 *local_60 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar7 = DAT_180d95e08;
  local_68 = 0xfffffffffffffffe;
  local_80 = DAT_180d95e08;
  profile_format_label(local_70,"Fix indirect params");
  lVar10 = param_2[1];
  lVar9 = *param_2;
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar6 = find_particle_indirect_shader(lVar7);
  lVar9 = (longlong)(int)((lVar10 - lVar9) / 0xe0);
  lVar10 = 0;
  if (0 < lVar9) {
    do {
      plVar8 = (longlong *)(*param_2 + lVar10);
      local_50 = *(undefined4 *)(*plVar8 + 0x44);
      if ((lVar6 != 0) && (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar6 + 0x10))) {
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                  (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(*(int **)(lVar6 + 0x10) + 6),0,0);
        *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar6 + 0x10);
      }
      lVar7 = *(longlong *)(lVar7 + 0xd0);
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      iVar5 = (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x70))
                        (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar7 + 0x10),0,4,
                         (ulonglong)in_stack_ffffffffffffff68 & 0xffffffff00000000,local_60);
      if (iVar5 < 0) {
        render_handle_device_removed(iVar5,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
      }
      *local_60[0] = local_50;
      local_60[0][1] = uStack_4c;
      local_60[0][2] = uStack_48;
      local_60[0][3] = uStack_44;
      local_60[0][4] = local_40;
      local_60[0][5] = uStack_3c;
      local_60[0][6] = uStack_38;
      local_60[0][7] = uStack_34;
      plVar2 = *(longlong **)(lVar1 + 0x8420);
      pcVar3 = *(code **)(*plVar2 + 0x78);
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (*pcVar3)(plVar2,*(undefined8 *)(lVar7 + 0x10),0);
      FUN_1802e08e0(lVar1,0xb,0x20,lVar7);
      lVar4 = DAT_180d91cf0;
      lVar7 = plVar8[4];
      local_78 = 0;
      local_84 = 0xffffffff;
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_78 = *(undefined8 *)(lVar7 + 0x20);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_84 = *(undefined4 *)(lVar7 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                (*(longlong **)(lVar1 + 0x8420),1,1,&local_78,&local_84);
      lVar4 = DAT_180d91cf0;
      lVar7 = plVar8[9];
      local_78 = 0;
      local_88 = 0xffffffff;
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_78 = *(undefined8 *)(lVar7 + 0x20);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_88 = *(undefined4 *)(lVar7 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                (*(longlong **)(lVar1 + 0x8420),2,1,&local_78,&local_88);
      lVar4 = DAT_180d91cf0;
      lVar7 = plVar8[10];
      local_78 = 0;
      local_84 = 0xffffffff;
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_78 = *(undefined8 *)(lVar7 + 0x20);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_84 = *(undefined4 *)(lVar7 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                (*(longlong **)(lVar1 + 0x8420),3,1,&local_78,&local_84);
      lVar4 = DAT_180d91cf0;
      lVar7 = plVar8[8];
      local_78 = 0;
      local_88 = 0xffffffff;
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_78 = *(undefined8 *)(lVar7 + 0x20);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_88 = *(undefined4 *)(lVar7 + 0x28);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                (*(longlong **)(lVar1 + 0x8420),4,1,&local_78,&local_88);
      lVar4 = DAT_180d91cf0;
      lVar7 = plVar8[0xb];
      local_78 = 0;
      local_84 = 0xffffffff;
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_78 = *(undefined8 *)(lVar7 + 0x20);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_84 = *(undefined4 *)(lVar7 + 0x28);
      }
      in_stack_ffffffffffffff68 = &local_84;
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                (*(longlong **)(lVar1 + 0x8420),5,1,&local_78,in_stack_ffffffffffffff68);
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x148))();
      lVar10 = lVar10 + 0xe0;
      lVar9 = lVar9 + -1;
      lVar7 = local_80;
    } while (lVar9 != 0);
  }
  local_88 = 0xffffffff;
  local_80 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),1,1,&local_80,&local_88);
  local_88 = 0xffffffff;
  local_80 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),2,1,&local_80,&local_88);
  local_88 = 0xffffffff;
  local_80 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),3,1,&local_80,&local_88);
  local_88 = 0xffffffff;
  local_80 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),4,1,&local_80,&local_88);
  local_88 = 0xffffffff;
  local_80 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),5,1,&local_80,&local_88);
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x00018010df9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* gpu_particle_fix_populated_tick_params @ 0x18010dfa0 */

void gpu_particle_fix_populated_tick_params(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  
  lVar4 = DAT_180d95e08;
  local_48 = 0xfffffffffffffffe;
  profile_format_label(local_58,"Fix indirect gpu populated tick params");
  uVar3 = (param_2[1] - *param_2) / 0xe0;
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar5 = find_particle_populated_tick_shader(lVar4);
  if ((lVar5 != 0) && (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar5 + 0x10))) {
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
              (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(*(int **)(lVar5 + 0x10) + 6),0,0);
    *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar5 + 0x10);
  }
  local_38 = (undefined4)param_2[0xe];
  local_34 = (undefined4)param_2[0x10];
  uVar2 = *(undefined8 *)(lVar4 + 0xd0);
  gpu_device_lock_buffer_4(lVar1,uVar2,local_40,0x20);
  FUN_1802e08e0(lVar1,0xb,0x20,uVar2);
  FUN_1802e0540(lVar1,1,1,param_2[0xb]);
  FUN_1802e0540(lVar1,2,1,param_2[0xd]);
  uVar7 = uVar3 >> 6 & 0x3ffffff;
  uVar6 = (ulonglong)((int)uVar7 + 1);
  if ((uVar3 & 0x3f) == 0) {
    uVar6 = uVar7;
  }
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x148))(*(longlong **)(lVar1 + 0x8420),uVar6,1);
  local_54 = 0xffffffff;
  local_50 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),1,1,&local_50,&local_54);
  local_54 = 0xffffffff;
  local_50 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),2,1,&local_50,&local_54);
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x00018010e17a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* gpu_particle_tick @ 0x18010e180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018010e581) */

void gpu_particle_tick(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined1 *puVar20;
  longlong lVar21;
  longlong lVar22;
  undefined1 auStack_1a8 [32];
  undefined4 *local_188;
  undefined8 **local_180;
  undefined4 local_178;
  undefined4 local_174;
  longlong local_170;
  longlong local_168;
  undefined8 local_160;
  undefined1 local_158 [8];
  longlong local_150;
  longlong local_148;
  longlong *local_140;
  undefined8 local_138;
  undefined8 *local_130 [2];
  undefined8 local_120;
  float local_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  uint uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  uint *puStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  ulonglong local_70;
  
  lVar17 = DAT_180d95e08;
  local_120 = 0xfffffffffffffffe;
  local_70 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  local_150 = DAT_180d95e08;
  plVar1 = *(longlong **)(param_2 + 0x17610);
  profile_format_label(local_158,"Tick particles");
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  render_set_render_context_states(DAT_180d91d18,param_2,0,0);
  if (*(longlong *)(param_2 + 0xe970) == 0) {
    render_create_auto_depth_stencil(param_2);
  }
  uVar3 = *(undefined8 *)(param_2 + 0xe9d8);
  lVar22 = 0;
  local_98 = rglConstString<16>::vftable;
  puStack_90 = &uStack_80;
  uStack_80 = uStack_80 & 0xffffff00;
  local_88 = 0xb;
  strcpy_s((char *)&uStack_80,0x10,"depth_chain");
  lVar14 = FUN_180321320(uVar3,&local_98);
  lVar21 = DAT_180d91cf0;
  local_98 = rglString_base::vftable;
  lVar14 = *(longlong *)(lVar14 + 0x428);
  lVar18 = plVar1[9];
  local_148 = lVar22;
  if ((lVar18 != 0) &&
     (*(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar18 != -0x10)) {
    *(undefined4 *)(lVar18 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
    local_148 = *(longlong *)(lVar18 + 0x18);
  }
  local_168 = lVar14;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),0,1,&local_148);
  local_188._0_4_ = 0xffffffff;
  FUN_1802dfd60(lVar2,1,plVar1[10]);
  local_188 = (undefined4 *)CONCAT44(local_188._4_4_,0xffffffff);
  FUN_1802dfd60(lVar2,3,lVar14);
  if (*(char *)(param_2 + 0x17618) != '\0') {
    local_188 = (undefined4 *)CONCAT44(local_188._4_4_,0xffffffff);
    FUN_1802dfd60(lVar2,4,*(undefined8 *)(param_2 + 0x17668));
  }
  iVar13 = (int)((plVar1[1] - *plVar1) / 0xe0);
  local_170 = (longlong)iVar13;
  lVar18 = local_170;
  if (0 < iVar13) {
    do {
      local_148 = lVar18;
      lVar18 = *plVar1;
      lVar17 = *(longlong *)(lVar18 + 0xc0 + lVar22);
      local_118 = (float)*(int *)(lVar18 + 0xa8 + lVar22);
      uStack_114 = (undefined4)plVar1[4];
      uStack_110 = *(undefined8 *)((longlong)plVar1 + 0x2c);
      local_108 = *(undefined8 *)((longlong)plVar1 + 0x34);
      uStack_100 = *(undefined4 *)((longlong)plVar1 + 0x3c);
      uStack_fc = *(undefined4 *)((longlong)plVar1 + 0x24);
      uStack_ec = *(undefined4 *)(param_2 + 0x18074);
      uVar3 = *(undefined8 *)(param_2 + 0x18100);
      uVar5 = *(undefined8 *)(param_2 + 0x18108);
      uVar6 = *(undefined8 *)(param_2 + 0x18110);
      uVar7 = *(undefined8 *)(param_2 + 0x18118);
      uVar8 = *(undefined8 *)(param_2 + 0x18120);
      uVar9 = *(undefined8 *)(param_2 + 0x18128);
      uVar10 = *(undefined8 *)(param_2 + 0x18130);
      uVar11 = *(undefined8 *)(param_2 + 0x18138);
      local_f8 = *(undefined4 *)(lVar18 + 0x68 + lVar22);
      uStack_f4 = (uint)*(ushort *)(lVar14 + 0x32c);
      uStack_f0 = (uint)*(ushort *)(lVar14 + 0x32e);
      local_a8 = *(undefined8 *)(param_2 + 0x85a8);
      uVar19 = 0;
      if (lVar17 != 0) {
        uVar19 = *(ulonglong *)(local_150 + 0x88);
      }
      if (*(char *)(param_2 + 0x17618) != '\0') {
        uVar19 = uVar19 | *(ulonglong *)(local_150 + 0x90);
      }
      lVar14 = find_particle_tick_param_shader(local_150,uVar19);
      if ((lVar14 != 0) && (*(longlong *)(lVar2 + 0x82c0) != (longlong)**(int **)(lVar14 + 0x10))) {
        (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x228))
                  (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(*(int **)(lVar14 + 0x10) + 6),0,0)
        ;
        *(longlong *)(lVar2 + 0x82c0) = (longlong)**(int **)(lVar14 + 0x10);
      }
      if (lVar17 != 0) {
        lVar17 = *(longlong *)(lVar18 + 0xc0 + lVar22);
        if (*(longlong *)(lVar17 + 0xb0) == 0) {
          uVar15 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,5);
          plVar16 = (longlong *)FUN_180277160(uVar15,0);
          if (plVar16 != (longlong *)0x0) {
            local_140 = plVar16;
            (**(code **)(*plVar16 + 0x28))(plVar16);
          }
          local_140 = *(longlong **)(lVar17 + 0xb0);
          *(longlong **)(lVar17 + 0xb0) = plVar16;
          if (local_140 != (longlong *)0x0) {
            (**(code **)(*local_140 + 0x38))();
          }
          plVar16 = (longlong *)(*(longlong *)(lVar17 + 0xb0) + 0x10);
          puVar20 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar17 + 0x18) != (undefined1 *)0x0) {
            puVar20 = *(undefined1 **)(lVar17 + 0x18);
          }
          (**(code **)(*plVar16 + 0x10))(plVar16,puVar20);
          FUN_1801afc00(lVar17);
          if (*(longlong *)(lVar17 + 0xb0) != 0) goto LAB_18010e563;
LAB_18010e593:
          lVar17 = 0;
        }
        else {
LAB_18010e563:
          lVar17 = FUN_1802777c0();
          if (lVar17 == 0) goto LAB_18010e593;
          if ((*(longlong *)(lVar17 + 8) == 0) && (*(longlong *)(lVar17 + 0x10) == 0)) {
            lVar17 = 0;
          }
        }
        if ((((*(longlong *)(lVar2 + 0x8468) != lVar17) || (*(int *)(lVar2 + 0x8860) != -1)) ||
            (*(int *)(lVar2 + 0x8a60) != 0x20)) &&
           (((lVar17 == 0 || (*(longlong *)(lVar17 + 8) != 0)) ||
            (*(longlong *)(lVar17 + 0x10) != 0)))) {
          local_138 = 0;
          if (lVar17 != 0) {
            local_138 = *(undefined8 *)(lVar17 + 0x10);
          }
          (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                    (*(longlong **)(lVar2 + 0x8420),2,1,&local_138);
          *(longlong *)(lVar2 + 0x8468) = lVar17;
          *(undefined4 *)(lVar2 + 0x8860) = 0xffffffff;
          *(undefined4 *)(lVar2 + 0x8a60) = 0x20;
          *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
        }
      }
      lVar17 = local_150;
      lVar14 = *(longlong *)(local_150 + 200);
      *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      local_180 = local_130;
      local_188 = (undefined4 *)((ulonglong)local_188 & 0xffffffff00000000);
      iVar13 = (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x70))
                         (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(lVar14 + 0x10),0,4);
      if (iVar13 < 0) {
        render_handle_device_removed(iVar13,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
      }
      *local_130[0] = CONCAT44(uStack_114,local_118);
      local_130[0][1] = uStack_110;
      *(undefined4 *)(local_130[0] + 2) = (undefined4)local_108;
      *(undefined4 *)((longlong)local_130[0] + 0x14) = local_108._4_4_;
      *(undefined4 *)(local_130[0] + 3) = uStack_100;
      *(undefined4 *)((longlong)local_130[0] + 0x1c) = uStack_fc;
      local_130[0][4] = CONCAT44(uStack_f4,local_f8);
      local_130[0][5] = CONCAT44(uStack_ec,uStack_f0);
      local_130[0][6] = uVar3;
      local_130[0][7] = uVar5;
      local_130[0][8] = uVar6;
      local_130[0][9] = uVar7;
      local_130[0][10] = uVar8;
      local_130[0][0xb] = uVar9;
      local_130[0][0xc] = uVar10;
      local_130[0][0xd] = uVar11;
      local_130[0][0xe] = local_a8;
      local_130[0][0xf] = uStack_a0;
      plVar16 = *(longlong **)(lVar2 + 0x8420);
      pcVar4 = *(code **)(*plVar16 + 0x78);
      *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (*pcVar4)(plVar16,*(undefined8 *)(lVar14 + 0x10),0);
      FUN_1802e08e0(lVar2,0xb,0x20,lVar14);
      lVar21 = DAT_180d91cf0;
      lVar14 = *(longlong *)(lVar18 + 0x28 + lVar22);
      local_160 = 0;
      local_174 = 0xffffffff;
      if (lVar14 != 0) {
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_160 = *(undefined8 *)(lVar14 + 0x20);
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_174 = *(undefined4 *)(lVar14 + 0x28);
      }
      local_188 = &local_174;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
                (*(longlong **)(lVar2 + 0x8420),1,1,&local_160);
      lVar21 = DAT_180d91cf0;
      lVar14 = *(longlong *)(lVar18 + 0x48 + lVar22);
      local_160 = 0;
      local_178 = 0xffffffff;
      if (lVar14 != 0) {
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_160 = *(undefined8 *)(lVar14 + 0x20);
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_178 = *(undefined4 *)(lVar14 + 0x28);
      }
      local_188 = &local_178;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
                (*(longlong **)(lVar2 + 0x8420),2,1,&local_160);
      lVar21 = DAT_180d91cf0;
      lVar14 = *(longlong *)(lVar18 + 0x30 + lVar22);
      local_160 = 0;
      local_174 = 0xffffffff;
      if (lVar14 != 0) {
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_160 = *(undefined8 *)(lVar14 + 0x20);
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_174 = *(undefined4 *)(lVar14 + 0x28);
      }
      local_188 = &local_174;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
                (*(longlong **)(lVar2 + 0x8420),3,1,&local_160);
      lVar21 = DAT_180d91cf0;
      lVar14 = *(longlong *)(lVar18 + 0x50 + lVar22);
      local_160 = 0;
      local_178 = 0xffffffff;
      if (lVar14 != 0) {
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_160 = *(undefined8 *)(lVar14 + 0x20);
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_178 = *(undefined4 *)(lVar14 + 0x28);
      }
      local_188 = &local_178;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
                (*(longlong **)(lVar2 + 0x8420),4,1,&local_160);
      lVar21 = DAT_180d91cf0;
      lVar14 = *(longlong *)(lVar18 + 0x18 + lVar22);
      local_160 = 0;
      local_174 = 0xffffffff;
      if (lVar14 != 0) {
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_160 = *(undefined8 *)(lVar14 + 0x20);
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_174 = *(undefined4 *)(lVar14 + 0x28);
      }
      local_188 = &local_174;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
                (*(longlong **)(lVar2 + 0x8420),5,1,&local_160);
      lVar21 = DAT_180d91cf0;
      lVar14 = *(longlong *)(lVar18 + 0x20 + lVar22);
      local_160 = 0;
      local_178 = 0xffffffff;
      if (lVar14 != 0) {
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_160 = *(undefined8 *)(lVar14 + 0x20);
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_178 = *(undefined4 *)(lVar14 + 0x28);
      }
      local_188 = &local_178;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
                (*(longlong **)(lVar2 + 0x8420),6,1,&local_160);
      lVar21 = DAT_180d91cf0;
      lVar14 = *(longlong *)(lVar18 + lVar22);
      local_160 = 0;
      local_174 = 0xffffffff;
      if (lVar14 != 0) {
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_160 = *(undefined8 *)(lVar14 + 0x20);
        *(undefined4 *)(lVar14 + 0x174) = *(undefined4 *)(lVar21 + 0x28c);
        local_174 = *(undefined4 *)(lVar14 + 0x28);
      }
      local_188 = &local_174;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))();
      *(undefined4 *)(*(longlong *)(lVar18 + 0x58 + lVar22) + 0x174) =
           *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x150))();
      lVar22 = lVar22 + 0xe0;
      local_148 = local_148 + -1;
      lVar14 = local_168;
      lVar18 = local_148;
    } while (local_148 != 0);
  }
  local_178 = 0xffffffff;
  lVar21 = 0;
  local_168 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),1,1,&local_168);
  local_178 = 0xffffffff;
  local_168 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),2,1,&local_168);
  local_178 = 0xffffffff;
  local_168 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),3,1,&local_168);
  local_178 = 0xffffffff;
  local_168 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),4,1,&local_168);
  local_178 = 0xffffffff;
  local_168 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),5,1,&local_168);
  local_178 = 0xffffffff;
  local_168 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),6,1,&local_168);
  local_178 = 0xffffffff;
  local_168 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),7,1,&local_168);
  lVar18 = find_particle_tick_shader(lVar17);
  lVar14 = local_170;
  if (0 < local_170) {
    do {
      lVar22 = *plVar1;
      local_98 = (undefined **)
                 CONCAT44(*(undefined4 *)(lVar21 + 0x6c + lVar22),
                          *(undefined4 *)(*(longlong *)(lVar21 + lVar22) + 0x44));
      local_88 = *(undefined4 *)(*(longlong *)(lVar21 + 0x58 + lVar22) + 0x44);
      if ((lVar18 != 0) && (*(longlong *)(lVar2 + 0x82c0) != (longlong)**(int **)(lVar18 + 0x10))) {
        (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x228))
                  (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(*(int **)(lVar18 + 0x10) + 6),0,0)
        ;
        *(longlong *)(lVar2 + 0x82c0) = (longlong)**(int **)(lVar18 + 0x10);
      }
      lVar17 = *(longlong *)(lVar17 + 0xd0);
      *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      local_180 = local_130;
      local_188 = (undefined4 *)((ulonglong)local_188 & 0xffffffff00000000);
      iVar13 = (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x70))
                         (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(lVar17 + 0x10),0,4);
      if (iVar13 < 0) {
        render_handle_device_removed(iVar13,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
      }
      *local_130[0] = local_98;
      local_130[0][1] = puStack_90;
      *(undefined4 *)(local_130[0] + 2) = local_88;
      *(undefined4 *)((longlong)local_130[0] + 0x14) = uStack_84;
      *(uint *)(local_130[0] + 3) = uStack_80;
      *(undefined4 *)((longlong)local_130[0] + 0x1c) = uStack_7c;
      plVar16 = *(longlong **)(lVar2 + 0x8420);
      pcVar4 = *(code **)(*plVar16 + 0x78);
      *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (*pcVar4)(plVar16,*(undefined8 *)(lVar17 + 0x10),0);
      FUN_1802e08e0(lVar2,0xb,0x20,lVar17);
      lVar12 = DAT_180d91cf0;
      lVar17 = *(longlong *)(lVar21 + 0x50 + lVar22);
      if ((lVar17 == 0) ||
         (*(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar17 == -0x10)
         ) {
        local_170 = 0;
      }
      else {
        *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
        local_170 = *(longlong *)(lVar17 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                (*(longlong **)(lVar2 + 0x8420),0,1,&local_170);
      lVar12 = DAT_180d91cf0;
      lVar17 = *(longlong *)(lVar21 + 0x58 + lVar22);
      local_170 = 0;
      local_178 = 0xffffffff;
      if (lVar17 != 0) {
        *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_170 = *(longlong *)(lVar17 + 0x20);
        *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
        local_178 = *(undefined4 *)(lVar17 + 0x28);
      }
      local_188 = &local_178;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
                (*(longlong **)(lVar2 + 0x8420),1,1,&local_170);
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x148))();
      lVar21 = lVar21 + 0xe0;
      lVar14 = lVar14 + -1;
      lVar17 = local_150;
    } while (lVar14 != 0);
  }
  local_178 = 0xffffffff;
  local_170 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),1,1,&local_170);
  local_178 = 0xffffffff;
  local_170 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),2,1,&local_170);
  local_178 = 0xffffffff;
  local_170 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),3,1,&local_170);
  local_178 = 0xffffffff;
  local_170 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),4,1,&local_170);
  local_178 = 0xffffffff;
  local_170 = 0;
  local_188 = &local_178;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),5,1,&local_170);
  if (((*(longlong *)(lVar2 + 0x8470) != 0) || (*(int *)(lVar2 + 0x8864) != -1)) ||
     (*(int *)(lVar2 + 0x8a64) != 0x20)) {
    local_170 = 0;
    (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
              (*(longlong **)(lVar2 + 0x8420),3,1,&local_170);
    *(undefined8 *)(lVar2 + 0x8470) = 0;
    *(undefined4 *)(lVar2 + 0x8864) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x8a64) = 0x20;
    *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* gpu_particle_cull @ 0x18010ef60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018010f489) */

void gpu_particle_cull(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auStack_228 [32];
  undefined8 local_208;
  undefined8 **local_200;
  undefined8 local_1f8;
  undefined1 local_1f0 [4];
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  longlong *local_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0 [2];
  undefined8 local_1a0;
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  char local_180 [24];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined8 local_48;
  ulonglong local_38;
  
  lVar5 = DAT_180d95e08;
  local_1a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_228;
  profile_format_label(local_1f0,"Cull particles");
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  auVar17._0_4_ = *(float *)(param_2 + 0x16c38) * DAT_180b269ec;
  iVar11 = (int)auVar17._0_4_;
  uVar7 = DAT_180d91cf8;
  if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar17._0_4_)) {
    auVar17._4_4_ = auVar17._0_4_;
    auVar17._8_8_ = 0;
    uVar6 = movmskps((int)DAT_180d91cf8,auVar17);
    uVar6 = uVar6 & 1 ^ 1;
    uVar7 = (ulonglong)uVar6;
    auVar17._0_4_ = (float)(int)(iVar11 + uVar6);
  }
  local_50 = (int)auVar17._0_4_;
  auVar18._0_4_ = *(float *)(param_2 + 0x16c3c) * DAT_180b269ec;
  iVar11 = (int)auVar18._0_4_;
  if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar18._0_4_)) {
    auVar18._4_4_ = auVar18._0_4_;
    auVar18._8_8_ = 0;
    uVar6 = movmskps((int)uVar7,auVar18);
    auVar18._0_4_ = (float)(int)(iVar11 + (uVar6 & 1 ^ 1));
  }
  local_4c = (int)auVar18._0_4_;
  local_108 = *(undefined8 *)(param_2 + 0x40);
  uStack_100 = *(undefined8 *)(param_2 + 0x48);
  local_168 = *(undefined8 *)(param_2 + 0x30);
  uStack_160 = *(undefined8 *)(param_2 + 0x38);
  local_f8 = *(undefined8 *)(param_2 + 0x60);
  uStack_f0 = *(undefined8 *)(param_2 + 0x68);
  local_158 = *(undefined8 *)(param_2 + 0x50);
  uStack_150 = *(undefined8 *)(param_2 + 0x58);
  local_e8 = *(undefined8 *)(param_2 + 0x80);
  uStack_e0 = *(undefined8 *)(param_2 + 0x88);
  local_148 = *(undefined8 *)(param_2 + 0x70);
  uStack_140 = *(undefined8 *)(param_2 + 0x78);
  local_d8 = *(undefined8 *)(param_2 + 0xa0);
  uStack_d0 = *(undefined8 *)(param_2 + 0xa8);
  local_138 = *(undefined8 *)(param_2 + 0x90);
  uStack_130 = *(undefined8 *)(param_2 + 0x98);
  local_c8 = *(undefined8 *)(param_2 + 0xc0);
  uStack_c0 = *(undefined8 *)(param_2 + 200);
  local_128 = *(undefined8 *)(param_2 + 0xb0);
  uStack_120 = *(undefined8 *)(param_2 + 0xb8);
  local_b8 = *(undefined8 *)(param_2 + 0xe0);
  uStack_b0 = *(undefined8 *)(param_2 + 0xe8);
  local_118 = *(undefined8 *)(param_2 + 0xd0);
  uStack_110 = *(undefined8 *)(param_2 + 0xd8);
  local_a8 = *(undefined8 *)(param_2 + 0x120);
  local_a0 = *(undefined4 *)(param_2 + 0x128);
  local_98 = *(undefined8 *)(param_2 + 0x18100);
  uStack_90 = *(undefined8 *)(param_2 + 0x18108);
  local_88 = *(undefined8 *)(param_2 + 0x18110);
  uStack_80 = *(undefined8 *)(param_2 + 0x18118);
  local_78 = *(undefined8 *)(param_2 + 0x18120);
  uStack_70 = *(undefined8 *)(param_2 + 0x18128);
  local_68 = *(undefined8 *)(param_2 + 0x18130);
  uStack_60 = *(undefined8 *)(param_2 + 0x18138);
  local_58 = (int)*(float *)(param_2 + 0x16c38);
  local_54 = (int)*(float *)(param_2 + 0x16c3c);
  local_48 = *(undefined8 *)(param_2 + 0x85a8);
  lVar8 = *(longlong *)(lVar5 + 0xc0);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  local_200 = (undefined8 **)&local_1e0;
  local_208 = (undefined8 *)((ulonglong)local_208._4_4_ << 0x20);
  iVar11 = (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x70))
                     (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar8 + 0x10),0,4);
  if (iVar11 < 0) {
    render_handle_device_removed(iVar11,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
  }
  lVar12 = 2;
  puVar15 = &local_168;
  do {
    puVar13 = puVar15;
    puVar14 = local_1e0;
    uVar3 = puVar13[1];
    *puVar14 = *puVar13;
    puVar14[1] = uVar3;
    uVar3 = puVar13[3];
    puVar14[2] = puVar13[2];
    puVar14[3] = uVar3;
    uVar3 = puVar13[5];
    puVar14[4] = puVar13[4];
    puVar14[5] = uVar3;
    uVar3 = puVar13[7];
    puVar14[6] = puVar13[6];
    puVar14[7] = uVar3;
    uVar3 = puVar13[9];
    puVar14[8] = puVar13[8];
    puVar14[9] = uVar3;
    uVar3 = puVar13[0xb];
    puVar14[10] = puVar13[10];
    puVar14[0xb] = uVar3;
    uVar3 = puVar13[0xd];
    puVar14[0xc] = puVar13[0xc];
    puVar14[0xd] = uVar3;
    uVar3 = puVar13[0xf];
    puVar14[0xe] = puVar13[0xe];
    puVar14[0xf] = uVar3;
    lVar12 = lVar12 + -1;
    local_1e0 = puVar14 + 0x10;
    puVar15 = puVar13 + 0x10;
  } while (lVar12 != 0);
  uVar3 = puVar13[0x11];
  puVar14[0x10] = puVar13[0x10];
  puVar14[0x11] = uVar3;
  uVar3 = puVar13[0x13];
  puVar14[0x12] = puVar13[0x12];
  puVar14[0x13] = uVar3;
  uVar3 = puVar13[0x15];
  puVar14[0x14] = puVar13[0x14];
  puVar14[0x15] = uVar3;
  plVar16 = *(longlong **)(lVar1 + 0x8420);
  pcVar2 = *(code **)(*plVar16 + 0x78);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar16,*(undefined8 *)(lVar8 + 0x10),0);
  FUN_1802e08e0(lVar1,0xb,0x20,lVar8);
  uVar3 = *(undefined8 *)(param_2 + 0xe9d8);
  local_198 = rglConstString<16>::vftable;
  local_190 = local_180;
  local_180[0] = '\0';
  local_188 = 0xb;
  strcpy_s(local_180,0x10,"depth_chain");
  lVar8 = FUN_180321320(uVar3,&local_198);
  local_198 = rglString_base::vftable;
  lVar8 = *(longlong *)(lVar8 + 0x428);
  local_1c0 = *(longlong **)(param_2 + 0x17610);
  iVar11 = (int)((local_1c0[1] - *local_1c0) / 0xe0);
  puVar14 = (undefined8 *)(longlong)iVar11;
  puVar15 = puVar14;
  if (0 < iVar11) {
    lVar12 = 0;
    local_1e0 = puVar14;
    do {
      plVar16 = local_1c0;
      lVar9 = find_particle_cull_shader(lVar5);
      if ((lVar9 != 0) && (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                  (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0);
        *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
      }
      lVar4 = DAT_180d91cf0;
      lVar9 = *plVar16;
      lVar10 = *(longlong *)(lVar12 + 0x30 + lVar9);
      if ((lVar10 == 0) ||
         (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10)
         ) {
        local_1f8 = 0;
      }
      else {
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_1f8 = *(undefined8 *)(lVar10 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                (*(longlong **)(lVar1 + 0x8420),0,1,&local_1f8);
      lVar4 = DAT_180d91cf0;
      lVar10 = *(longlong *)(lVar12 + 0x50 + lVar9);
      if ((lVar10 == 0) ||
         (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10)
         ) {
        local_1b8 = 0;
      }
      else {
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_1b8 = *(undefined8 *)(lVar10 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                (*(longlong **)(lVar1 + 0x8420),1,1,&local_1b8);
      lVar4 = DAT_180d91cf0;
      lVar10 = *(longlong *)(lVar12 + lVar9);
      if ((lVar10 == 0) ||
         (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10)
         ) {
        local_1e8 = 0;
      }
      else {
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_1e8 = *(undefined8 *)(lVar10 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                (*(longlong **)(lVar1 + 0x8420),2,1,&local_1e8);
      if ((lVar8 == 0) || (lVar10 = FUN_1802777c0(), lVar10 == 0)) {
        lVar10 = 0;
      }
      else if ((*(longlong *)(lVar10 + 8) == 0) && (*(longlong *)(lVar10 + 0x10) == 0)) {
        lVar10 = 0;
      }
      if ((((*(longlong *)(lVar1 + 0x8470) != lVar10) || (*(int *)(lVar1 + 0x8864) != -1)) ||
          (*(int *)(lVar1 + 0x8a64) != 0x20)) &&
         (((lVar10 == 0 || (*(longlong *)(lVar10 + 8) != 0)) || (*(longlong *)(lVar10 + 0x10) != 0))
         )) {
        local_1b0[0] = (undefined8 *)0x0;
        if (lVar10 != 0) {
          local_1b0[0] = *(undefined8 **)(lVar10 + 0x10);
        }
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                  (*(longlong **)(lVar1 + 0x8420),3,1,local_1b0);
        *(longlong *)(lVar1 + 0x8470) = lVar10;
        *(undefined4 *)(lVar1 + 0x8864) = 0xffffffff;
        *(undefined4 *)(lVar1 + 0x8a64) = 0x20;
        *(int *)(lVar1 + 0x82d4) = *(int *)(lVar1 + 0x82d4) + 1;
      }
      lVar4 = DAT_180d91cf0;
      lVar10 = *(longlong *)(lVar12 + 0x38 + lVar9);
      local_1e8 = 0;
      local_1ec = 0xffffffff;
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_1e8 = *(undefined8 *)(lVar10 + 0x20);
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_1ec = *(undefined4 *)(lVar10 + 0x28);
      }
      local_208 = (undefined8 *)&local_1ec;
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                (*(longlong **)(lVar1 + 0x8420),1,1,&local_1e8);
      lVar4 = DAT_180d91cf0;
      lVar10 = *(longlong *)(lVar12 + 0x40 + lVar9);
      local_1e8 = 0;
      local_1f8 = CONCAT44(local_1f8._4_4_,0xffffffff);
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_1e8 = *(undefined8 *)(lVar10 + 0x20);
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
        local_1f8 = CONCAT44(local_1f8._4_4_,*(undefined4 *)(lVar10 + 0x28));
      }
      local_208 = &local_1f8;
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))(*(longlong **)(lVar1 + 0x8420),2,1);
      lVar9 = *(longlong *)(lVar12 + 0x58 + lVar9);
      *(undefined4 *)(lVar9 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x150))
                (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar9 + 0x10),0);
      lVar12 = lVar12 + 0xe0;
      puVar14 = (undefined8 *)((longlong)puVar14 + -1);
      puVar15 = local_1e0;
    } while (puVar14 != (undefined8 *)0x0);
  }
  plVar16 = local_1c0;
  local_1f8._0_4_ = 0xffffffff;
  puVar13 = (undefined8 *)0x0;
  local_1e0 = (undefined8 *)0x0;
  local_208 = &local_1f8;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),1,1,&local_1e0);
  local_1f8 = CONCAT44(local_1f8._4_4_,0xffffffff);
  local_1e0 = (undefined8 *)0x0;
  local_208 = &local_1f8;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),2,1,&local_1e0);
  puVar14 = puVar13;
  if (0 < (longlong)puVar15) {
    do {
      lVar8 = find_particle_tick_shader(lVar5);
      if ((lVar8 != 0) && (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar8 + 0x10))) {
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                  (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(*(int **)(lVar8 + 0x10) + 6),0,0);
        *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar8 + 0x10);
      }
      lVar8 = *plVar16;
      local_1e0 = (undefined8 *)
                  CONCAT44(*(undefined4 *)((longlong)puVar14 + lVar8 + 0x6c),
                           *(undefined4 *)(*(longlong *)((longlong)puVar14 + lVar8) + 0x44));
      local_1d0 = *(undefined4 *)(*(longlong *)((longlong)puVar14 + lVar8 + 0x58) + 0x44);
      lVar12 = *(longlong *)(lVar5 + 0xd0);
      *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      local_200 = local_1b0;
      local_208 = (undefined8 *)((ulonglong)local_208 & 0xffffffff00000000);
      iVar11 = (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x70))
                         (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar12 + 0x10),0,4);
      if (iVar11 < 0) {
        render_handle_device_removed(iVar11,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
      }
      *local_1b0[0] = local_1e0;
      local_1b0[0][1] = uStack_1d8;
      local_1b0[0][2] = CONCAT44(uStack_1cc,local_1d0);
      local_1b0[0][3] = uStack_1c8;
      plVar16 = *(longlong **)(lVar1 + 0x8420);
      pcVar2 = *(code **)(*plVar16 + 0x78);
      *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (*pcVar2)(plVar16,*(undefined8 *)(lVar12 + 0x10),0);
      FUN_1802e08e0(lVar1,0xb,0x20,lVar12);
      lVar9 = DAT_180d91cf0;
      lVar12 = *(longlong *)((longlong)puVar14 + lVar8 + 0x40);
      local_1e0 = puVar13;
      if ((lVar12 != 0) &&
         (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar12 != -0x10)
         ) {
        *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar9 + 0x28c);
        local_1e0 = *(undefined8 **)(lVar12 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                (*(longlong **)(lVar1 + 0x8420),0,1,&local_1e0);
      lVar12 = DAT_180d91cf0;
      lVar8 = *(longlong *)((longlong)puVar14 + lVar8 + 0x58);
      local_1f8 = CONCAT44(local_1f8._4_4_,0xffffffff);
      local_1e0 = puVar13;
      if (lVar8 != 0) {
        *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_1e0 = *(undefined8 **)(lVar8 + 0x20);
        *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
        local_1f8 = CONCAT44(local_1f8._4_4_,*(undefined4 *)(lVar8 + 0x28));
      }
      local_208 = &local_1f8;
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                (*(longlong **)(lVar1 + 0x8420),1,1,&local_1e0);
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x148))();
      puVar15 = (undefined8 *)((longlong)puVar15 + -1);
      puVar14 = puVar14 + 0x1c;
      plVar16 = local_1c0;
    } while (puVar15 != (undefined8 *)0x0);
  }
  local_1f8 = CONCAT44(local_1f8._4_4_,0xffffffff);
  local_1e0 = (undefined8 *)0x0;
  local_208 = &local_1f8;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),1,1,&local_1e0);
  if (((*(longlong *)(lVar1 + 0x8470) != 0) || (*(int *)(lVar1 + 0x8864) != -1)) ||
     (*(int *)(lVar1 + 0x8a64) != 0x20)) {
    local_1e0 = (undefined8 *)0x0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
              (*(longlong **)(lVar1 + 0x8420),3,1,&local_1e0);
    *(undefined8 *)(lVar1 + 0x8470) = 0;
    *(undefined4 *)(lVar1 + 0x8864) = 0xffffffff;
    *(undefined4 *)(lVar1 + 0x8a64) = 0x20;
    *(int *)(lVar1 + 0x82d4) = *(int *)(lVar1 + 0x82d4) + 1;
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* gpu_particle_sort @ 0x18010f9a0 */

void gpu_particle_sort(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  undefined1 local_a8 [4];
  undefined4 local_a4;
  longlong local_a0;
  longlong local_98;
  undefined8 local_90;
  longlong local_88;
  longlong *local_80;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined8 local_68;
  uint *local_60 [2];
  uint *local_50 [2];
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  lVar7 = DAT_180d95e08;
  local_68 = 0xfffffffffffffffe;
  local_80 = param_2;
  profile_format_label(local_a8,"Sort particles");
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar9 = find_particle_sort_shader(lVar7);
  iVar8 = (int)((param_2[1] - *param_2) / 0xe0);
  profile_format_label(local_a8);
  lVar13 = (longlong)iVar8;
  local_98 = lVar13;
  if (0 < iVar8) {
    lVar11 = 0;
    do {
      lVar10 = *param_2;
      if ((*(byte *)(lVar11 + 0xb0 + lVar10) & 0x40) != 0) {
        if ((lVar9 != 0) && (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
          (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                    (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0
                    );
          *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
          lVar10 = *param_2;
        }
        lVar6 = DAT_180d91cf0;
        lVar10 = lVar10 + lVar11;
        lVar2 = *(longlong *)(lVar10 + 0x40);
        if ((lVar2 == 0) ||
           (*(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar2 == -0x10)
           ) {
          local_a0 = 0;
        }
        else {
          *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
          local_a0 = *(longlong *)(lVar2 + 0x18);
        }
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                  (*(longlong **)(lVar1 + 0x8420),0,1,&local_a0);
        lVar6 = DAT_180d91cf0;
        lVar2 = *(longlong *)(lVar10 + 0x38);
        local_a0 = 0;
        local_a4 = 0xffffffff;
        if (lVar2 != 0) {
          *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
          local_a0 = *(longlong *)(lVar2 + 0x20);
          *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
          local_a4 = *(undefined4 *)(lVar2 + 0x28);
        }
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                  (*(longlong **)(lVar1 + 0x8420),1,1,&local_a0,&local_a4);
        *(undefined4 *)(*(longlong *)(lVar10 + 0x58) + 0x174) =
             *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x150))();
        param_2 = local_80;
      }
      lVar11 = lVar11 + 0xe0;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  if (0 < local_98) {
    local_a0 = 0;
    do {
      lVar10 = local_98;
      lVar11 = local_a0;
      lVar13 = DAT_180d91cf0;
      lVar9 = *param_2 + local_a0;
      if ((*(byte *)(lVar9 + 0xb0) & 0x40) != 0) {
        lVar2 = *(longlong *)(lVar9 + 0x40);
        if ((lVar2 == 0) ||
           (*(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar2 == -0x10)
           ) {
          local_90 = 0;
        }
        else {
          *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(lVar13 + 0x28c);
          local_90 = *(undefined8 *)(lVar2 + 0x18);
        }
        local_88 = lVar9;
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                  (*(longlong **)(lVar1 + 0x8420),0,1,&local_90);
        lVar2 = DAT_180d91cf0;
        lVar13 = *(longlong *)(lVar9 + 0x38);
        local_90 = 0;
        local_a4 = 0xffffffff;
        if (lVar13 != 0) {
          *(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
          local_90 = *(undefined8 *)(lVar13 + 0x20);
          *(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)(lVar2 + 0x28c);
          local_a4 = *(undefined4 *)(lVar13 + 0x28);
        }
        puVar14 = &local_a4;
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                  (*(longlong **)(lVar1 + 0x8420),1,1,&local_90,puVar14);
        profile_format_label(local_a8);
        uVar12 = 0x1000;
        if (0xfff < *(uint *)(lVar9 + 0x70)) {
          do {
            profile_format_label(local_a8,"Outer sort");
            lVar13 = find_particle_outer_sort_shader(lVar7);
            uVar5 = uVar12;
            while (uVar5 = uVar5 >> 1, 0x7ff < uVar5) {
              local_78 = uVar12;
              uStack_74 = uVar5;
              if ((lVar13 != 0) &&
                 (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar13 + 0x10))) {
                (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                          (*(longlong **)(lVar1 + 0x8420),
                           *(undefined8 *)(*(int **)(lVar13 + 0x10) + 6),0,0);
                *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar13 + 0x10);
              }
              lVar9 = *(longlong *)(lVar7 + 0xe0);
              *(undefined4 *)(lVar9 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              puVar14 = (undefined4 *)((ulonglong)puVar14 & 0xffffffff00000000);
              iVar8 = (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x70))
                                (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar9 + 0x10),0,4,
                                 puVar14,local_60);
              if (iVar8 < 0) {
                render_handle_device_removed(iVar8,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!"
                             );
              }
              *local_60[0] = local_78;
              local_60[0][1] = uStack_74;
              local_60[0][2] = uStack_70;
              local_60[0][3] = uStack_6c;
              plVar3 = *(longlong **)(lVar1 + 0x8420);
              pcVar4 = *(code **)(*plVar3 + 0x78);
              *(undefined4 *)(lVar9 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              (*pcVar4)(plVar3,*(undefined8 *)(lVar9 + 0x10),0);
              FUN_1802e08e0(lVar1,0xb,0x20);
              lVar9 = local_88;
              lVar11 = *(longlong *)(local_88 + 0x58);
              *(undefined4 *)(lVar11 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
              (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x150))
                        (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar11 + 0x10));
            }
            DAT_180d91ddc = DAT_180d91ddc + -1;
            (**(code **)(*DAT_180d91de8 + 0x20))();
            profile_format_label(local_a8,"Inner sort");
            lVar13 = find_particle_inner_sort_shader(lVar7);
            if ((lVar13 != 0) &&
               (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar13 + 0x10))) {
              (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                        (*(longlong **)(lVar1 + 0x8420),
                         *(undefined8 *)(*(int **)(lVar13 + 0x10) + 6),0,0);
              *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar13 + 0x10);
            }
            lVar13 = *(longlong *)(lVar7 + 0xe8);
            *(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
            puVar14 = (undefined4 *)((ulonglong)puVar14 & 0xffffffff00000000);
            local_40 = uVar12;
            iVar8 = (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x70))
                              (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar13 + 0x10),0,4,
                               puVar14,local_50);
            if (iVar8 < 0) {
              render_handle_device_removed(iVar8,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
            }
            *local_50[0] = local_40;
            local_50[0][1] = uStack_3c;
            local_50[0][2] = uStack_38;
            local_50[0][3] = uStack_34;
            plVar3 = *(longlong **)(lVar1 + 0x8420);
            pcVar4 = *(code **)(*plVar3 + 0x78);
            *(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
            (*pcVar4)(plVar3,*(undefined8 *)(lVar13 + 0x10),0);
            FUN_1802e08e0(lVar1,0xb,0x20);
            *(undefined4 *)(*(longlong *)(lVar9 + 0x58) + 0x174) =
                 *(undefined4 *)(DAT_180d91cf0 + 0x28c);
            (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x150))();
            DAT_180d91ddc = DAT_180d91ddc + -1;
            (**(code **)(*DAT_180d91de8 + 0x20))();
            uVar12 = uVar12 * 2;
            lVar11 = local_a0;
            lVar10 = local_98;
          } while (uVar12 <= *(uint *)(lVar9 + 0x70));
        }
        DAT_180d91ddc = DAT_180d91ddc + -1;
        (**(code **)(*DAT_180d91de8 + 0x20))();
      }
      local_a0 = lVar11 + 0xe0;
      local_98 = lVar10 + -1;
      param_2 = local_80;
    } while (local_98 != 0);
  }
  local_a4 = 0xffffffff;
  local_88 = 0;
  (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
            (*(longlong **)(lVar1 + 0x8420),1,1,&local_88,&local_a4);
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x000180110030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* gpu_particle_fill_proxy @ 0x180110040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gpu_particle_fill_proxy(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_1a8 [32];
  float *local_188;
  undefined8 **local_180;
  undefined8 local_178;
  float local_170;
  float fStack_16c;
  undefined1 local_168 [8];
  longlong local_160;
  longlong local_158;
  longlong local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 *local_120 [3];
  undefined4 local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [16];
  ulonglong local_30;
  
  lVar10 = DAT_180d95e08;
  local_128 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  local_158 = DAT_180d95e08;
  local_150 = param_2;
  profile_format_label(local_168,"Fill proxy");
  plVar1 = *(longlong **)(param_2 + 0x17610);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  render_set_render_context_states(DAT_180d91d18,param_2,0,0);
  lVar7 = DAT_180d91cf0;
  lVar6 = plVar1[9];
  lVar9 = 0;
  local_160 = lVar9;
  if ((lVar6 != 0) &&
     (*(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar6 != -0x10)) {
    *(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
    local_160 = *(longlong *)(lVar6 + 0x18);
  }
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),4,1,&local_160);
  local_188._0_4_ = 0xffffffff;
  FUN_1802dfd60(lVar2,5,plVar1[10]);
  uVar8 = *(undefined8 *)(param_2 + 0xe9d8);
  local_58 = rglConstString<16>::vftable;
  local_50 = local_40;
  local_40[0] = '\0';
  local_48 = 0xb;
  strcpy_s(local_40,0x10,"depth_chain");
  lVar6 = FUN_180321320(uVar8,&local_58);
  local_58 = rglString_base::vftable;
  local_188 = (float *)CONCAT44(local_188._4_4_,0xffffffff);
  FUN_1802dfd60(lVar2,7,*(undefined8 *)(lVar6 + 0x428));
  fVar11 = DAT_180b26e1c / (float)*(ushort *)(plVar1[10] + 0x32c);
  fVar12 = DAT_180b26e1c / (float)*(ushort *)(plVar1[10] + 0x32e);
  iVar5 = (int)((plVar1[1] - *plVar1) / 0xe0);
  local_160 = (longlong)iVar5;
  local_170 = fVar11;
  fStack_16c = fVar12;
  if (0 < iVar5) {
    do {
      lVar6 = *plVar1;
      uVar8 = 0;
      if ((*(uint *)(lVar6 + 0xb0 + lVar9) & 0x200) != 0) {
        uVar8 = *(undefined8 *)(lVar10 + 0x98);
      }
      lVar7 = find_particle_proxy_shader(lVar10,uVar8);
      if ((lVar7 != 0) && (*(longlong *)(lVar2 + 0x82c0) != (longlong)**(int **)(lVar7 + 0x10))) {
        (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x228))
                  (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(*(int **)(lVar7 + 0x10) + 6),0,0);
        *(longlong *)(lVar2 + 0x82c0) = (longlong)**(int **)(lVar7 + 0x10);
      }
      uStack_f0 = 0;
      local_108 = *(undefined4 *)(lVar6 + 0xa8 + lVar9);
      uStack_fc = (undefined4)plVar1[5];
      local_e8 = *(undefined8 *)(param_2 + 0x18100);
      uStack_e0 = *(undefined8 *)(param_2 + 0x18108);
      local_d8 = *(undefined8 *)(param_2 + 0x18110);
      uStack_d0 = *(undefined8 *)(param_2 + 0x18118);
      local_c8 = *(undefined8 *)(param_2 + 0x18120);
      uStack_c0 = *(undefined8 *)(param_2 + 0x18128);
      local_b8 = *(undefined4 *)(param_2 + 0x18130);
      uStack_b4 = *(undefined4 *)(param_2 + 0x18134);
      uStack_b0 = *(undefined4 *)(param_2 + 0x18138);
      uStack_ac = *(undefined4 *)(param_2 + 0x1813c);
      local_68 = *(undefined8 *)(local_150 + 0x120);
      uStack_60 = *(undefined4 *)(local_150 + 0x128);
      lVar10 = local_150;
      fStack_104 = fVar11;
      fStack_100 = fVar12;
      FUN_18009e080(param_2 + 0x18100,&local_a8);
      lVar7 = *(longlong *)(lVar6 + 0xb8 + lVar9);
      if (lVar7 != 0) {
        local_f8 = *(undefined4 *)(lVar7 + 0x27c);
      }
      uStack_f0 = *(undefined8 *)(lVar10 + 0x85a8);
      uStack_f4 = *(undefined4 *)(*plVar1 + 0x68 + lVar9);
      lVar7 = *(longlong *)(local_158 + 0xd8);
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      local_180 = local_120;
      local_188 = (float *)((ulonglong)local_188 & 0xffffffff00000000);
      iVar5 = (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x70))
                        (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(lVar7 + 0x10),0,4);
      if (iVar5 < 0) {
        render_handle_device_removed(iVar5,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
      }
      *local_120[0] = CONCAT44(fStack_104,local_108);
      local_120[0][1] = CONCAT44(uStack_fc,fStack_100);
      local_120[0][2] = CONCAT44(uStack_f4,local_f8);
      local_120[0][3] = uStack_f0;
      local_120[0][4] = local_e8;
      local_120[0][5] = uStack_e0;
      local_120[0][6] = local_d8;
      local_120[0][7] = uStack_d0;
      local_120[0][8] = local_c8;
      local_120[0][9] = uStack_c0;
      local_120[0][10] = CONCAT44(uStack_b4,local_b8);
      local_120[0][0xb] = CONCAT44(uStack_ac,uStack_b0);
      local_120[0][0xc] = local_a8;
      local_120[0][0xd] = uStack_a0;
      local_120[0][0xe] = local_98;
      local_120[0][0xf] = uStack_90;
      local_120[0][0x10] = local_88;
      local_120[0][0x11] = uStack_80;
      local_120[0][0x12] = local_78;
      local_120[0][0x13] = uStack_70;
      *(undefined4 *)(local_120[0] + 0x14) = (undefined4)local_68;
      *(undefined4 *)((longlong)local_120[0] + 0xa4) = local_68._4_4_;
      *(undefined4 *)(local_120[0] + 0x15) = uStack_60;
      *(undefined4 *)((longlong)local_120[0] + 0xac) = uStack_5c;
      plVar3 = *(longlong **)(lVar2 + 0x8420);
      pcVar4 = *(code **)(*plVar3 + 0x78);
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (*pcVar4)(plVar3,*(undefined8 *)(lVar7 + 0x10),0);
      FUN_1802e08e0(lVar2,0xb,0x20,lVar7);
      lVar10 = DAT_180d91cf0;
      lVar7 = *(longlong *)(lVar6 + 0x38 + lVar9);
      if ((lVar7 == 0) ||
         (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 == -0x10))
      {
        local_148 = 0;
      }
      else {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
        local_148 = *(undefined8 *)(lVar7 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                (*(longlong **)(lVar2 + 0x8420),0,1,&local_148);
      lVar10 = DAT_180d91cf0;
      lVar7 = *(longlong *)(lVar6 + 0x40 + lVar9);
      if ((lVar7 == 0) ||
         (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 == -0x10))
      {
        local_140 = 0;
      }
      else {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
        local_140 = *(undefined8 *)(lVar7 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                (*(longlong **)(lVar2 + 0x8420),1,1,&local_140);
      lVar10 = DAT_180d91cf0;
      lVar7 = *(longlong *)(lVar6 + lVar9);
      if ((lVar7 == 0) ||
         (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 == -0x10))
      {
        local_138 = 0;
      }
      else {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
        local_138 = *(undefined8 *)(lVar7 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                (*(longlong **)(lVar2 + 0x8420),2,1,&local_138);
      lVar10 = DAT_180d91cf0;
      lVar7 = *(longlong *)(lVar6 + 0x50 + lVar9);
      if ((lVar7 == 0) ||
         (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 == -0x10))
      {
        local_130 = 0;
      }
      else {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
        local_130 = *(undefined8 *)(lVar7 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                (*(longlong **)(lVar2 + 0x8420),6,1,&local_130);
      lVar10 = DAT_180d91cf0;
      lVar7 = *(longlong *)(*plVar1 + 200 + lVar9);
      if ((lVar7 == 0) ||
         (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 == -0x10))
      {
        local_178 = 0;
      }
      else {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
        local_178 = *(undefined8 *)(lVar7 + 0x18);
      }
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                (*(longlong **)(lVar2 + 0x8420),8,1,&local_178);
      lVar10 = DAT_180d91cf0;
      lVar7 = *(longlong *)(lVar6 + 0x10 + lVar9);
      local_178 = 0;
      local_170 = -NAN;
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        local_178 = *(undefined8 *)(lVar7 + 0x20);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
        local_170 = *(float *)(lVar7 + 0x28);
      }
      local_188 = &local_170;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))(*(longlong **)(lVar2 + 0x8420),1,1);
      lVar6 = *(longlong *)(lVar6 + 0x58 + lVar9);
      *(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x150))
                (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(lVar6 + 0x10),0);
      lVar9 = lVar9 + 0xe0;
      local_160 = local_160 + -1;
      lVar10 = local_158;
    } while (local_160 != 0);
    local_160 = 0;
  }
  local_178 = 0;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),0,1,&local_178);
  local_178 = 0;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),1,1,&local_178);
  local_178 = 0;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),2,1,&local_178);
  local_178 = 0;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),3,1,&local_178);
  local_178 = 0;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),4,1,&local_178);
  if (((*(longlong *)(lVar2 + 0x8480) != 0) || (*(int *)(lVar2 + 0x886c) != -1)) ||
     (*(int *)(lVar2 + 0x8a6c) != 0x20)) {
    local_178 = 0;
    (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
              (*(longlong **)(lVar2 + 0x8420),5,1,&local_178);
    *(undefined8 *)(lVar2 + 0x8480) = 0;
    *(undefined4 *)(lVar2 + 0x886c) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x8a6c) = 0x20;
    *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
  }
  local_178 = 0;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
            (*(longlong **)(lVar2 + 0x8420),6,1,&local_178);
  if (((*(longlong *)(lVar2 + 0x8490) != 0) || (*(int *)(lVar2 + 0x8874) != -1)) ||
     (*(int *)(lVar2 + 0x8a74) != 0x20)) {
    local_178 = 0;
    (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
              (*(longlong **)(lVar2 + 0x8420),7,1,&local_178);
    *(undefined8 *)(lVar2 + 0x8490) = 0;
    *(undefined4 *)(lVar2 + 0x8874) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x8a74) = 0x20;
    *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
  }
  local_170 = -NAN;
  local_178 = 0;
  local_188 = &local_170;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),1,1,&local_178);
  local_170 = -NAN;
  local_178 = 0;
  local_188 = &local_170;
  (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x220))
            (*(longlong **)(lVar2 + 0x8420),2,1,&local_178);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* gpu_particle_analyze_fillrates @ 0x180110940 */

/* WARNING: Removing unreachable block (ram,0x000180110b1c) */

void gpu_particle_analyze_fillrates(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  code *pcVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *in_stack_ffffffffffffff78;
  undefined1 local_78 [4];
  undefined4 local_74;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 *local_40 [3];
  
  lVar7 = DAT_180d95e08;
  local_48 = 0xfffffffffffffffe;
  local_70 = DAT_180d95e08;
  profile_format_label(local_78,"Analyze fillrates");
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  iVar6 = (int)((param_2[1] - *param_2) / 0xe0);
  lVar9 = (longlong)iVar6;
  if (0 < iVar6) {
    lVar10 = 0;
    do {
      lVar8 = *param_2 + lVar10;
      if (*(char *)(lVar8 + 0xd8) != '\0') {
        lVar2 = *(longlong *)(*(longlong *)(lVar8 + 0xb8) + 0xb8);
        uVar3 = *(ulonglong *)(lVar8 + 0xd0);
        local_58 = uVar3;
        lVar7 = find_particle_fillrate_shader(lVar7);
        if ((lVar7 != 0) && (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar7 + 0x10))) {
          (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                    (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(*(int **)(lVar7 + 0x10) + 6),0,0
                    );
          *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar7 + 0x10);
        }
        lVar7 = *(longlong *)(local_70 + 0xf0);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        iVar6 = (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x70))
                          (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(lVar7 + 0x10),0,4,
                           (ulonglong)in_stack_ffffffffffffff78 & 0xffffffff00000000,local_40);
        if (iVar6 < 0) {
          render_handle_device_removed(iVar6,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
        }
        *local_40[0] = (undefined4)local_58;
        local_40[0][1] = local_58._4_4_;
        local_40[0][2] = uStack_50;
        local_40[0][3] = uStack_4c;
        plVar4 = *(longlong **)(lVar1 + 0x8420);
        pcVar5 = *(code **)(*plVar4 + 0x78);
        *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar5)(plVar4,*(undefined8 *)(lVar7 + 0x10),0);
        FUN_1802e08e0(lVar1,0xb,0x20,lVar7);
        if ((lVar2 == 0) || (lVar7 = FUN_1802777c0(), lVar7 == 0)) {
          lVar7 = 0;
        }
        else if ((*(longlong *)(lVar7 + 8) == 0) && (*(longlong *)(lVar7 + 0x10) == 0)) {
          lVar7 = 0;
        }
        if ((((*(longlong *)(lVar1 + 0x8458) != lVar7) || (*(int *)(lVar1 + 0x8858) != -1)) ||
            (*(int *)(lVar1 + 0x8a58) != 0x20)) &&
           (((lVar7 == 0 || (*(longlong *)(lVar7 + 8) != 0)) || (*(longlong *)(lVar7 + 0x10) != 0)))
           ) {
          local_68 = 0;
          if (lVar7 != 0) {
            local_68 = *(undefined8 *)(lVar7 + 0x10);
          }
          (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
                    (*(longlong **)(lVar1 + 0x8420),0,1,&local_68);
          *(longlong *)(lVar1 + 0x8458) = lVar7;
          *(undefined4 *)(lVar1 + 0x8858) = 0xffffffff;
          *(undefined4 *)(lVar1 + 0x8a58) = 0x20;
          *(int *)(lVar1 + 0x82d4) = *(int *)(lVar1 + 0x82d4) + 1;
        }
        lVar2 = DAT_180d91cf0;
        lVar7 = *(longlong *)(lVar8 + 200);
        local_60 = 0;
        local_74 = 0xffffffff;
        if (lVar7 != 0) {
          *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
          local_60 = *(undefined8 *)(lVar7 + 0x20);
          *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar2 + 0x28c);
          local_74 = *(undefined4 *)(lVar7 + 0x28);
        }
        in_stack_ffffffffffffff78 = &local_74;
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x220))
                  (*(longlong **)(lVar1 + 0x8420),1,1,&local_60,in_stack_ffffffffffffff78);
        (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x148))
                  (*(longlong **)(lVar1 + 0x8420),uVar3 & 0xffffffff);
        lVar7 = local_70;
      }
      lVar10 = lVar10 + 0xe0;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x000180110c7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* find_particle_emission_shader @ 0x180110c80 */

/* WARNING: Removing unreachable block (ram,0x000180110dd8) */

undefined8 find_particle_emission_shader(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x28);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  local_f0 = (undefined4)param_2;
  uStack_ec = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  local_98 = param_2;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_indirect_shader @ 0x180110e00 */

/* WARNING: Removing unreachable block (ram,0x000180110f5c) */

undefined8 find_particle_indirect_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = *(undefined8 *)(param_1 + 0x70);
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x30);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  local_f0 = (undefined4)local_98;
  uStack_ec = (undefined4)((ulonglong)local_98 >> 0x20);
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_populated_tick_shader @ 0x180110f80 */

/* WARNING: Removing unreachable block (ram,0x0001801110df) */

undefined8 find_particle_populated_tick_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = *(undefined8 *)(param_1 + 0x80);
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x30);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  local_f0 = (undefined4)local_98;
  uStack_ec = (undefined4)((ulonglong)local_98 >> 0x20);
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_tick_shader @ 0x180111100 */

/* WARNING: Removing unreachable block (ram,0x00018011125c) */

undefined8 find_particle_tick_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = *(undefined8 *)(param_1 + 0x78);
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x30);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  local_f0 = (undefined4)local_98;
  uStack_ec = (undefined4)((ulonglong)local_98 >> 0x20);
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_tick_param_shader @ 0x180111280 */

/* WARNING: Removing unreachable block (ram,0x0001801113d8) */

undefined8 find_particle_tick_param_shader(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x38);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  local_f0 = (undefined4)param_2;
  uStack_ec = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  local_98 = param_2;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_inner_sort_shader @ 0x180111400 */

/* WARNING: Removing unreachable block (ram,0x000180111558) */

undefined8 find_particle_inner_sort_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x58);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_fillrate_shader @ 0x180111580 */

/* WARNING: Removing unreachable block (ram,0x0001801116d8) */

undefined8 find_particle_fillrate_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x68);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_sort_shader @ 0x180111700 */

/* WARNING: Removing unreachable block (ram,0x000180111858) */

undefined8 find_particle_sort_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x50);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_outer_sort_shader @ 0x180111880 */

/* WARNING: Removing unreachable block (ram,0x0001801119d8) */

undefined8 find_particle_outer_sort_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x60);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x60) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_proxy_shader @ 0x180111a00 */

/* WARNING: Removing unreachable block (ram,0x000180111b58) */

undefined8 find_particle_proxy_shader(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x40);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  local_f0 = (undefined4)param_2;
  uStack_ec = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  local_98 = param_2;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* find_particle_cull_shader @ 0x180111b80 */

/* WARNING: Removing unreachable block (ram,0x000180111cd8) */

undefined8 find_particle_cull_shader(longlong param_1)

{
  undefined8 uVar1;
  undefined ***local_res8;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x48);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x15b8);
  local_res8 = (undefined ***)&local_80;
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,&local_res8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_res8 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* gpu_particle_fillrate_info @ 0x180111d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * gpu_particle_fillrate_info(undefined8 param_1,int *param_2,ulonglong *param_3,longlong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_158 [32];
  ulonglong local_138;
  undefined4 local_130;
  undefined4 local_128;
  undefined4 local_120;
  int local_118;
  longlong *local_110;
  undefined1 local_108;
  undefined4 local_100;
  ulonglong *local_f8;
  longlong *local_f0;
  longlong local_e8;
  longlong *local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined1 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [32];
  ulonglong local_40;
  
  lVar2 = DAT_180d95e08;
  local_80 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  param_2[0] = -1;
  param_2[1] = -1;
  local_f8 = param_3;
  local_e8 = param_4;
  if (*(longlong *)(lVar2 + 0x22118) == *(longlong *)(lVar2 + 0x22120)) {
    plVar11 = (longlong *)(lVar2 + 0x220f8);
    *param_2 = (int)(*(longlong *)(lVar2 + 0x22100) - *plVar11 >> 6);
    param_2[1] = 0;
    plVar10 = *(longlong **)(lVar2 + 0x22100);
    lVar8 = *plVar11;
    uVar3 = (longlong)plVar10 - lVar8 >> 6;
    uVar1 = uVar3 + 1;
    if (uVar3 < uVar1) {
      particle_emitter_array_grow(plVar11,1);
    }
    else {
      lVar4 = uVar1 * 0x40;
      plVar9 = (longlong *)(lVar4 + lVar8);
      local_e0 = plVar9;
      if (plVar9 != plVar10) {
        do {
          local_e0 = plVar9;
          if ((longlong *)plVar9[6] != (longlong *)0x0) {
            (**(code **)(*(longlong *)plVar9[6] + 0x38))();
          }
          if ((longlong *)plVar9[5] != (longlong *)0x0) {
            (**(code **)(*(longlong *)plVar9[5] + 0x38))();
          }
          if ((longlong *)plVar9[4] != (longlong *)0x0) {
            (**(code **)(*(longlong *)plVar9[4] + 0x38))();
          }
          plVar9 = plVar9 + 8;
        } while (plVar9 != plVar10);
        lVar8 = *plVar11;
        local_e0 = plVar9;
      }
      *(longlong *)(lVar2 + 0x22100) = lVar8 + lVar4;
    }
  }
  else {
    *(undefined8 *)param_2 = *(undefined8 *)(*(longlong *)(lVar2 + 0x22120) + -8);
    *(longlong *)(lVar2 + 0x22120) = *(longlong *)(lVar2 + 0x22120) + -8;
  }
  lVar8 = local_e8;
  uVar6 = *(undefined8 *)param_2;
  local_138 = param_3[1] ^ *param_3;
  hashmap_find_or_insert_1801136f0(lVar2 + 0x22138,&local_98);
  *(undefined8 *)(CONCAT44(uStack_94,local_98) + 0x10) = uVar6;
  lVar4 = asset_find_resource_value(DAT_180d91d30,&DAT_180ae2650,lVar8 + 0x24);
  lVar5 = asset_find_resource_value(DAT_180d91d30,&DAT_180ae30b8,lVar8 + 0x488);
  local_d8 = 0xffffffffffffffff;
  plVar11 = (longlong *)0x0;
  local_b8 = (longlong *)0x0;
  plVar10 = (longlong *)0x0;
  local_b0 = (longlong *)0x0;
  local_a8 = (longlong *)0x0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x520,8);
  local_c0 = FUN_1802b3fa0(uVar6);
  local_d0 = (undefined4)*local_f8;
  uStack_cc = *(undefined4 *)((longlong)local_f8 + 4);
  uStack_c8 = (undefined4)local_f8[1];
  uStack_c4 = *(undefined4 *)((longlong)local_f8 + 0xc);
  local_98 = local_d0;
  uStack_94 = uStack_cc;
  uStack_90 = uStack_c8;
  uStack_8c = uStack_c4;
  uVar14 = particle_emitter_def_copy(local_c0,lVar8);
  uVar6 = *(undefined8 *)param_2;
  local_d8 = uVar6;
  if (lVar4 != 0) {
    plVar11 = *(longlong **)(lVar4 + 0xb0);
    if (plVar11 != (longlong *)0x0) {
      local_f8 = (ulonglong *)plVar11;
      uVar14 = (**(code **)(*plVar11 + 0x28))(plVar11);
    }
    local_f8 = (ulonglong *)0x0;
    local_b8 = plVar11;
  }
  if (lVar5 != 0) {
    plVar10 = *(longlong **)(lVar5 + 0xb0);
    if (plVar10 != (longlong *)0x0) {
      local_f8 = (ulonglong *)plVar10;
      uVar14 = (**(code **)(*plVar10 + 0x28))(plVar10);
    }
    local_f8 = (ulonglong *)0x0;
    local_b0 = plVar10;
  }
  iVar13 = *(int *)(local_e8 + 0x4e4) * *(int *)(local_e8 + 0x4e0);
  resource_buffers_non_pooled_log(uVar14,&local_f0,iVar13);
  local_110 = local_f0;
  lVar4 = (longlong)iVar13;
  lVar8 = 0;
  if (3 < lVar4) {
    do {
      *(undefined4 *)(local_f0[2] + lVar8 * 4) = 0x3f800000;
      *(undefined4 *)(local_f0[2] + 4 + lVar8 * 4) = 0x3f800000;
      *(undefined4 *)(local_f0[2] + 8 + lVar8 * 4) = 0x3f800000;
      *(undefined4 *)(local_f0[2] + 0xc + lVar8 * 4) = 0x3f800000;
      lVar8 = lVar8 + 4;
    } while (lVar8 < lVar4 + -3);
  }
  for (; lVar8 < lVar4; lVar8 = lVar8 + 1) {
    *(undefined4 *)(local_f0[2] + lVar8 * 4) = 0x3f800000;
  }
  local_78 = rglConstString<32>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0xd;
  strcpy_s(local_60,0x20,"fillrate_info");
  local_100 = 1;
  local_108 = 1;
  local_120 = 4;
  local_128 = 0x20;
  local_130 = 0;
  local_138 = CONCAT44(local_138._4_4_,5);
  local_118 = iVar13;
  plVar7 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da,&local_e0,0xffffffff,&local_78);
  plVar9 = (longlong *)*plVar7;
  *plVar7 = 0;
  local_f8 = (ulonglong *)0x0;
  local_a8 = plVar9;
  if (local_e0 != (longlong *)0x0) {
    (**(code **)(*local_e0 + 0x38))();
  }
  local_78 = rglString_base::vftable;
  local_a0 = 1;
  puVar12 = (undefined8 *)((longlong)*param_2 * 0x40 + *(longlong *)(lVar2 + 0x220f8));
  *puVar12 = uVar6;
  *(undefined4 *)(puVar12 + 1) = local_98;
  *(undefined4 *)((longlong)puVar12 + 0xc) = uStack_94;
  *(undefined4 *)(puVar12 + 2) = uStack_90;
  *(undefined4 *)((longlong)puVar12 + 0x14) = uStack_8c;
  puVar12[3] = local_c0;
  if (plVar11 != (longlong *)0x0) {
    local_f8 = (ulonglong *)plVar11;
    (**(code **)(*plVar11 + 0x28))(plVar11);
  }
  local_f8 = (ulonglong *)puVar12[4];
  puVar12[4] = plVar11;
  if (local_f8 != (ulonglong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  if (plVar10 != (longlong *)0x0) {
    local_f8 = (ulonglong *)plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  local_f8 = (ulonglong *)puVar12[5];
  puVar12[5] = plVar10;
  if (local_f8 != (ulonglong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  if (plVar9 != (longlong *)0x0) {
    local_f8 = (ulonglong *)plVar9;
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  local_f8 = (ulonglong *)puVar12[6];
  puVar12[6] = plVar9;
  if (local_f8 != (ulonglong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  *(undefined1 *)(puVar12 + 7) = 1;
  *(undefined1 *)(lVar2 + 0x22168) = 1;
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))(plVar9);
  }
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x38))(plVar10);
  }
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x38))(plVar11);
  }
  return param_2;
}




/* particle_emitter_def_copy @ 0x1801121e0 */

undefined4 * particle_emitter_def_copy(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = uVar1;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar1 = *(undefined8 *)(param_2 + 0xb);
  *(undefined8 *)(param_1 + 9) = *(undefined8 *)(param_2 + 9);
  *(undefined8 *)(param_1 + 0xb) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xf);
  *(undefined8 *)(param_1 + 0xd) = *(undefined8 *)(param_2 + 0xd);
  *(undefined8 *)(param_1 + 0xf) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0x11) = *(undefined8 *)(param_2 + 0x11);
  *(undefined8 *)(param_1 + 0x13) = uVar1;
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  *(undefined8 *)(param_1 + 0x1b) = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x1f) = *(undefined8 *)(param_2 + 0x1f);
  *(undefined8 *)(param_1 + 0x21) = *(undefined8 *)(param_2 + 0x21);
  *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_2 + 0x23);
  *(undefined8 *)(param_1 + 0x25) = *(undefined8 *)(param_2 + 0x25);
  *(undefined8 *)(param_1 + 0x27) = *(undefined8 *)(param_2 + 0x27);
  *(undefined8 *)(param_1 + 0x29) = *(undefined8 *)(param_2 + 0x29);
  *(undefined8 *)(param_1 + 0x2b) = *(undefined8 *)(param_2 + 0x2b);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  vector_copy_elements_32(param_1 + 0x30,param_2 + 0x30);
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  vector_copy_elements_32(param_1 + 0x3e,param_2 + 0x3e);
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  particle_def_vectors_copy(param_1 + 0x4a,param_2 + 0x4a);
  uVar1 = *(undefined8 *)(param_2 + 0x124);
  *(undefined8 *)(param_1 + 0x122) = *(undefined8 *)(param_2 + 0x122);
  *(undefined8 *)(param_1 + 0x124) = uVar1;
  param_1[0x126] = param_2[0x126];
  param_1[0x127] = param_2[0x127];
  uVar1 = *(undefined8 *)(param_2 + 0x12a);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x12a) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x12e);
  *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_2 + 300);
  *(undefined8 *)(param_1 + 0x12e) = uVar1;
  param_1[0x130] = param_2[0x130];
  param_1[0x131] = param_2[0x131];
  param_1[0x132] = param_2[0x132];
  param_1[0x133] = param_2[0x133];
  param_1[0x134] = param_2[0x134];
  param_1[0x135] = param_2[0x135];
  param_1[0x136] = param_2[0x136];
  param_1[0x137] = param_2[0x137];
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  param_1[0x13a] = param_2[0x13a];
  param_1[0x13b] = param_2[0x13b];
  uVar1 = *(undefined8 *)(param_2 + 0x13e);
  *(undefined8 *)(param_1 + 0x13c) = *(undefined8 *)(param_2 + 0x13c);
  *(undefined8 *)(param_1 + 0x13e) = uVar1;
  param_1[0x140] = param_2[0x140];
  param_1[0x141] = param_2[0x141];
  param_1[0x142] = param_2[0x142];
  param_1[0x143] = param_2[0x143];
  param_1[0x144] = param_2[0x144];
  param_1[0x145] = param_2[0x145];
  param_1[0x146] = param_2[0x146];
  return param_1;
}




/* particle_def_vectors_copy @ 0x1801124d0 */

undefined8 * particle_def_vectors_copy(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  void *_Src;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  size_t sVar13;
  
  uVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar7;
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar7;
  uVar7 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar7;
  uVar7 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar7;
  uVar7 = param_2[0xf];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar7;
  uVar7 = param_2[0x11];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar7;
  uVar7 = param_2[0x13];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = uVar7;
  uVar7 = param_2[0x15];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = uVar7;
  uVar7 = param_2[0x17];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = uVar7;
  uVar7 = param_2[0x19];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = uVar7;
  uVar7 = param_2[0x1b];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = uVar7;
  uVar7 = param_2[0x1d];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = uVar7;
  uVar7 = param_2[0x1f];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = uVar7;
  uVar7 = param_2[0x21];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = uVar7;
  uVar7 = param_2[0x23];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = uVar7;
  uVar7 = param_2[0x25];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = uVar7;
  uVar7 = param_2[0x27];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = uVar7;
  uVar7 = param_2[0x29];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = uVar7;
  uVar7 = param_2[0x2b];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = uVar7;
  uVar7 = param_2[0x2d];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = uVar7;
  uVar7 = param_2[0x2f];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = uVar7;
  uVar7 = param_2[0x31];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = uVar7;
  uVar7 = param_2[0x33];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = uVar7;
  uVar7 = param_2[0x35];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = uVar7;
  uVar7 = param_2[0x37];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = uVar7;
  uVar7 = param_2[0x39];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = uVar7;
  uVar7 = param_2[0x3b];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = uVar7;
  uVar7 = param_2[0x3d];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = uVar7;
  uVar7 = param_2[0x3f];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = uVar7;
  uVar7 = param_2[0x41];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = uVar7;
  uVar7 = param_2[0x43];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar7;
  uVar7 = param_2[0x45];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = uVar7;
  uVar7 = param_2[0x47];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = uVar7;
  uVar7 = param_2[0x49];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = uVar7;
  uVar7 = param_2[0x4b];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = uVar7;
  uVar7 = param_2[0x4d];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = uVar7;
  uVar7 = param_2[0x4f];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = uVar7;
  uVar7 = param_2[0x51];
  pvVar10 = (void *)0x0;
  plVar1 = param_1 + 100;
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = uVar7;
  uVar7 = param_2[0x53];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = uVar7;
  uVar7 = param_2[0x55];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = uVar7;
  uVar7 = param_2[0x57];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = uVar7;
  uVar7 = param_2[0x59];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = uVar7;
  uVar7 = param_2[0x5b];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = uVar7;
  uVar7 = param_2[0x5d];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = uVar7;
  uVar7 = param_2[0x5f];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = uVar7;
  uVar7 = param_2[0x61];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x314);
  uVar5 = *(undefined4 *)(param_2 + 99);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x31c);
  *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_2 + 0x62);
  *(undefined4 *)((longlong)param_1 + 0x314) = uVar4;
  *(undefined4 *)(param_1 + 99) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x31c) = uVar6;
  if (plVar1 != param_2 + 100) {
    pvVar2 = (void *)param_2[0x65];
    pvVar3 = (void *)param_2[100];
    pvVar8 = (void *)*plVar1;
    sVar13 = (longlong)pvVar2 - (longlong)pvVar3;
    uVar12 = (longlong)sVar13 / 0x14;
    if ((ulonglong)((param_1[0x66] - (longlong)pvVar8) / 0x14) < uVar12) {
      pvVar8 = pvVar10;
      if (uVar12 != 0) {
        pvVar8 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x14,*(undefined1 *)(param_1 + 0x67));
      }
      if (pvVar3 != pvVar2) {
        memmove(pvVar8,pvVar3,sVar13);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)pvVar8;
      pvVar8 = (void *)((longlong)pvVar8 + uVar12 * 0x14);
      param_1[0x65] = pvVar8;
      param_1[0x66] = pvVar8;
    }
    else {
      pvVar9 = (void *)param_1[0x65];
      uVar11 = ((longlong)pvVar9 - (longlong)pvVar8) / 0x14;
      if (uVar11 < uVar12) {
        sVar13 = uVar11 * 0x14;
        _Src = (void *)(sVar13 + (longlong)pvVar3);
        if (pvVar3 != _Src) {
          memmove(pvVar8,pvVar3,sVar13);
          pvVar9 = (void *)param_1[0x65];
        }
        if (_Src != pvVar2) {
          pvVar9 = memmove(pvVar9,_Src,(longlong)pvVar2 - (longlong)_Src);
          pvVar9 = (void *)((longlong)pvVar9 + (((longlong)pvVar2 - (longlong)_Src) / 0x14) * 0x14);
        }
        param_1[0x65] = pvVar9;
      }
      else {
        if (pvVar3 != pvVar2) {
          pvVar8 = memmove(pvVar8,pvVar3,sVar13);
          pvVar8 = (void *)((longlong)pvVar8 + uVar12 * 0x14);
        }
        param_1[0x65] = pvVar8;
      }
    }
  }
  plVar1 = param_1 + 0x68;
  if (plVar1 != param_2 + 0x68) {
    pvVar2 = (void *)param_2[0x69];
    pvVar3 = (void *)param_2[0x68];
    pvVar8 = (void *)*plVar1;
    sVar13 = (longlong)pvVar2 - (longlong)pvVar3;
    uVar12 = (longlong)sVar13 >> 3;
    if ((ulonglong)(param_1[0x6a] - (longlong)pvVar8 >> 3) < uVar12) {
      if (uVar12 != 0) {
        pvVar10 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 8,*(undefined1 *)(param_1 + 0x6b));
      }
      if (pvVar3 != pvVar2) {
        memmove(pvVar10,pvVar3,sVar13);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)pvVar10;
      pvVar10 = (void *)(uVar12 * 8 + (longlong)pvVar10);
      param_1[0x69] = pvVar10;
      param_1[0x6a] = pvVar10;
    }
    else {
      pvVar10 = (void *)param_1[0x69];
      uVar11 = (longlong)pvVar10 - (longlong)pvVar8 >> 3;
      if (uVar11 < uVar12) {
        sVar13 = uVar11 * 8;
        pvVar9 = (void *)(sVar13 + (longlong)pvVar3);
        if (pvVar3 != pvVar9) {
          memmove(pvVar8,pvVar3,sVar13);
          pvVar10 = (void *)param_1[0x69];
        }
        if (pvVar9 != pvVar2) {
          pvVar10 = memmove(pvVar10,pvVar9,(longlong)pvVar2 - (longlong)pvVar9);
          pvVar10 = (void *)((longlong)pvVar10 + ((longlong)pvVar2 - (longlong)pvVar9 >> 3) * 8);
        }
        param_1[0x69] = pvVar10;
      }
      else {
        if (pvVar3 != pvVar2) {
          pvVar8 = memmove(pvVar8,pvVar3,sVar13);
          pvVar8 = (void *)((longlong)pvVar8 + uVar12 * 8);
        }
        param_1[0x69] = pvVar8;
      }
    }
  }
  return param_1;
}




/* vector_copy_elements_32 @ 0x180112a20 */

longlong vector_copy_elements_32(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  
  plVar1 = (longlong *)(param_1 + 8);
  if (plVar1 != (longlong *)(param_2 + 8)) {
    lVar12 = *(longlong *)(param_2 + 0x10);
    puVar13 = *(undefined8 **)(param_2 + 8);
    uVar14 = lVar12 - (longlong)puVar13 >> 5;
    puVar11 = (undefined8 *)*plVar1;
    if ((ulonglong)(*(longlong *)(param_1 + 0x18) - (longlong)puVar11 >> 5) < uVar14) {
      if (uVar14 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar14 << 5,*(undefined1 *)(param_1 + 0x20),param_4,
                               0xfffffffffffffffe);
      }
      if (0 < (longlong)uVar14) {
        puVar8 = puVar7;
        uVar10 = uVar14;
        do {
          puVar2 = (undefined4 *)((longlong)puVar8 + ((longlong)puVar13 - (longlong)puVar7));
          uVar3 = puVar2[1];
          uVar4 = puVar2[2];
          uVar5 = puVar2[3];
          *puVar8 = *puVar2;
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          puVar11 = (undefined8 *)((longlong)puVar8 + ((longlong)puVar13 - (longlong)puVar7) + 0x10)
          ;
          uVar6 = puVar11[1];
          *(undefined8 *)(puVar8 + 4) = *puVar11;
          *(undefined8 *)(puVar8 + 6) = uVar6;
          uVar10 = uVar10 - 1;
          puVar8 = puVar8 + 8;
        } while (0 < (longlong)uVar10);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)puVar7;
      puVar9 = (undefined8 *)(puVar7 + uVar14 * 8);
      *(undefined8 **)(param_1 + 0x18) = puVar9;
    }
    else {
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      uVar10 = (longlong)puVar9 - (longlong)puVar11 >> 5;
      if (uVar14 <= uVar10) {
        for (; 0 < (longlong)uVar14; uVar14 = uVar14 - 1) {
          uVar6 = puVar13[1];
          *puVar11 = *puVar13;
          puVar11[1] = uVar6;
          uVar6 = puVar13[3];
          puVar11[2] = puVar13[2];
          puVar11[3] = uVar6;
          puVar13 = puVar13 + 4;
          puVar11 = puVar11 + 4;
        }
        *(undefined8 **)(param_1 + 0x10) = puVar11;
        return param_1;
      }
      puVar15 = puVar13 + uVar10 * 4;
      if (0 < (longlong)uVar10) {
        do {
          uVar6 = puVar13[1];
          *puVar11 = *puVar13;
          puVar11[1] = uVar6;
          uVar6 = puVar13[3];
          puVar11[2] = puVar13[2];
          puVar11[3] = uVar6;
          uVar10 = uVar10 - 1;
          puVar13 = puVar13 + 4;
          puVar11 = puVar11 + 4;
        } while (0 < (longlong)uVar10);
        puVar9 = *(undefined8 **)(param_1 + 0x10);
      }
      lVar12 = lVar12 - (longlong)puVar15 >> 5;
      if (0 < lVar12) {
        lVar16 = (longlong)puVar15 - (longlong)puVar9;
        do {
          puVar13 = (undefined8 *)((longlong)puVar9 + lVar16);
          uVar6 = puVar13[1];
          *puVar9 = *puVar13;
          puVar9[1] = uVar6;
          puVar13 = (undefined8 *)((longlong)puVar9 + lVar16 + 0x10);
          uVar6 = puVar13[1];
          puVar9[2] = *puVar13;
          puVar9[3] = uVar6;
          lVar12 = lVar12 + -1;
          puVar9 = puVar9 + 4;
        } while (0 < lVar12);
      }
    }
    *(undefined8 **)(param_1 + 0x10) = puVar9;
  }
  return param_1;
}




/* particle_def_map_erase @ 0x180112bd0 */

void particle_def_map_erase(undefined8 param_1,ulonglong *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  undefined8 *_Dst;
  void *pvVar14;
  undefined8 *puVar15;
  undefined8 *_Src;
  ulonglong *puVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong *puVar19;
  undefined8 local_res8;
  undefined8 uVar20;
  
  lVar11 = DAT_180d95e08;
  uVar20 = 0xfffffffffffffffe;
  puVar19 = (ulonglong *)
            (*(longlong *)(DAT_180d95e08 + 0x22140) +
            ((param_2[1] ^ *param_2) % (ulonglong)*(uint *)(DAT_180d95e08 + 0x22148)) * 8);
  for (puVar16 = (ulonglong *)*puVar19; puVar16 != (ulonglong *)0x0;
      puVar16 = (ulonglong *)puVar16[3]) {
    if ((*param_2 == *puVar16) && (param_2[1] == puVar16[1])) {
      if (puVar16 != (ulonglong *)0x0) goto LAB_180112c4a;
      break;
    }
  }
  puVar19 = (ulonglong *)
            (*(longlong *)(DAT_180d95e08 + 0x22140) + *(longlong *)(DAT_180d95e08 + 0x22148) * 8);
  puVar16 = (ulonglong *)*puVar19;
LAB_180112c4a:
  uVar3 = puVar16[2];
  iVar12 = (int)uVar3;
  lVar17 = (longlong)iVar12;
  piVar1 = (int *)(lVar17 * 0x40 + 4 + *(longlong *)(DAT_180d95e08 + 0x220f8));
  *piVar1 = *piVar1 + 1;
  lVar13 = *(longlong *)(lVar11 + 0x220f8);
  lVar4 = *(longlong *)(lVar17 * 0x40 + 0x18 + lVar13);
  if (lVar4 != 0) {
    particle_interpolator_def_destructor(lVar4);
    FUN_18074b280(lVar4);
    lVar13 = *(longlong *)(lVar11 + 0x220f8);
  }
  lVar17 = lVar17 * 0x40;
  _Dst = (undefined8 *)0x0;
  *(undefined8 *)(lVar13 + 0x18 + lVar17) = 0;
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x18 + lVar17) = 0;
  uVar10 = DAT_180a6f218._4_4_;
  uVar9 = (undefined4)DAT_180a6f218;
  uVar8 = DAT_180a6f210._4_4_;
  puVar2 = (undefined4 *)(*(longlong *)(lVar11 + 0x220f8) + 8 + lVar17);
  *puVar2 = (undefined4)DAT_180a6f210;
  puVar2[1] = uVar8;
  puVar2[2] = uVar9;
  puVar2[3] = uVar10;
  plVar5 = *(longlong **)(*(longlong *)(lVar11 + 0x220f8) + 0x20 + lVar17);
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x20 + lVar17) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  plVar5 = *(longlong **)(*(longlong *)(lVar11 + 0x220f8) + 0x28 + lVar17);
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x28 + lVar17) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  plVar5 = *(longlong **)(*(longlong *)(lVar11 + 0x220f8) + 0x30 + lVar17);
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x30 + lVar17) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  local_res8._4_4_ = (int)(uVar3 >> 0x20);
  local_res8 = CONCAT44(local_res8._4_4_ + 1,iVar12);
  puVar18 = *(undefined8 **)(lVar11 + 0x22120);
  if (puVar18 < *(undefined8 **)(lVar11 + 0x22128)) {
    *(undefined8 **)(lVar11 + 0x22120) = puVar18 + 1;
    *puVar18 = local_res8;
    goto LAB_180112e03;
  }
  _Src = *(undefined8 **)(lVar11 + 0x22118);
  lVar13 = (longlong)puVar18 - (longlong)_Src >> 3;
  if (lVar13 == 0) {
    lVar13 = 1;
LAB_180112d85:
    _Dst = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,*(undefined1 *)(lVar11 + 0x22130),param_4,uVar20);
    puVar18 = *(undefined8 **)(lVar11 + 0x22120);
    _Src = *(undefined8 **)(lVar11 + 0x22118);
  }
  else {
    lVar13 = lVar13 * 2;
    if (lVar13 != 0) goto LAB_180112d85;
  }
  puVar15 = _Dst;
  if (_Src != puVar18) {
    pvVar14 = memmove(_Dst,_Src,(longlong)puVar18 - (longlong)_Src);
    puVar15 = (undefined8 *)((longlong)pvVar14 + ((longlong)puVar18 - (longlong)_Src >> 3) * 8);
  }
  *puVar15 = local_res8;
  if (*(longlong *)(lVar11 + 0x22118) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(lVar11 + 0x22118) = _Dst;
  *(undefined8 **)(lVar11 + 0x22120) = puVar15 + 1;
  *(undefined8 **)(lVar11 + 0x22128) = _Dst + lVar13;
LAB_180112e03:
  uVar3 = puVar16[3];
  puVar6 = puVar19;
  while (uVar3 == 0) {
    puVar6 = puVar6 + 1;
    uVar3 = *puVar6;
  }
  puVar6 = (ulonglong *)*puVar19;
  puVar7 = (ulonglong *)puVar6[3];
  if (puVar6 == puVar16) {
    *puVar19 = (ulonglong)puVar7;
  }
  else {
    for (; puVar7 != puVar16; puVar7 = (ulonglong *)puVar7[3]) {
      puVar6 = puVar7;
    }
    puVar6[3] = puVar7[3];
  }
  FUN_18074b280(puVar16);
  *(longlong *)(lVar11 + 0x22150) = *(longlong *)(lVar11 + 0x22150) + -1;
  return;
}




/* particle_def_map_find @ 0x180112e70 */

ulonglong * particle_def_map_find(undefined8 param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  ulonglong *puVar2;
  
  lVar1 = *(longlong *)(DAT_180d95e08 + 0x22140);
  for (puVar2 = *(ulonglong **)
                 (lVar1 + ((param_3[1] ^ *param_3) % (ulonglong)*(uint *)(DAT_180d95e08 + 0x22148))
                          * 8); puVar2 != (ulonglong *)0x0; puVar2 = (ulonglong *)puVar2[3]) {
    if ((*param_3 == *puVar2) && (param_3[1] == puVar2[1])) goto LAB_180112ecd;
  }
  puVar2 = (ulonglong *)0x0;
LAB_180112ecd:
  if (puVar2 == (ulonglong *)0x0) {
    puVar2 = *(ulonglong **)(lVar1 + *(longlong *)(DAT_180d95e08 + 0x22148) * 8);
  }
  if (puVar2 != *(ulonglong **)(lVar1 + *(longlong *)(DAT_180d95e08 + 0x22148) * 8)) {
    *param_2 = puVar2[2];
    return param_2;
  }
  *param_2 = 0xffffffffffffffff;
  return param_2;
}




/* particle_interpolator_set_factor @ 0x180112f20 */

void particle_interpolator_set_factor(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  particle_interpolator_evaluate();
  return;
}




/* particle_interpolator_evaluate @ 0x180112f30 */

void particle_interpolator_evaluate(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  float *pfVar9;
  int iVar10;
  ulonglong uVar11;
  float fVar12;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  if (*(longlong *)(param_1 + 8) == *(longlong *)(param_1 + 0x10)) {
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 100) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x84) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    fVar12 = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x30) = fVar12;
    *(float *)(param_1 + 0x34) = fVar12;
  }
  else {
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    local_18 = 5;
    FUN_180372d60(0,0x20,&local_30,param_4,0xfffffffffffffffe);
    uVar11 = lStack_28 - local_30 >> 3;
    iVar10 = 2;
    pfVar9 = (float *)(param_1 + 0x3c);
    lVar8 = 8;
    do {
      iVar7 = 0;
      iVar3 = (int)uVar11;
      uVar5 = uVar11 & 0xffffffff;
      fVar12 = (float)(iVar10 + -2);
      if (0 < iVar3) {
        do {
          iVar2 = (uint)uVar5 - iVar7;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 1;
          }
          uVar4 = (iVar2 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar4 * 8) < fVar12;
          uVar6 = uVar4;
          if (bVar1) {
            uVar6 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar6;
          if (bVar1) {
            iVar7 = uVar4 + 1;
          }
        } while (iVar7 < (int)uVar6);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 ((fVar12 - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      pfVar9[-1] = fVar12 * *(float *)(param_1 + 0x28);
      iVar7 = 0;
      uVar5 = uVar11 & 0xffffffff;
      if (0 < iVar3) {
        do {
          iVar2 = (uint)uVar5 - iVar7;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 1;
          }
          uVar4 = (iVar2 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar4 * 8) < (float)(iVar10 + -1);
          uVar6 = uVar4;
          if (bVar1) {
            uVar6 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar6;
          if (bVar1) {
            iVar7 = uVar4 + 1;
          }
        } while (iVar7 < (int)uVar6);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 (((float)(iVar10 + -1) - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      *pfVar9 = fVar12 * *(float *)(param_1 + 0x28);
      iVar7 = 0;
      uVar5 = uVar11 & 0xffffffff;
      if (0 < iVar3) {
        do {
          iVar2 = (uint)uVar5 - iVar7;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 1;
          }
          uVar4 = (iVar2 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar4 * 8) < (float)iVar10;
          uVar6 = uVar4;
          if (bVar1) {
            uVar6 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar6;
          if (bVar1) {
            iVar7 = uVar4 + 1;
          }
        } while (iVar7 < (int)uVar6);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 (((float)iVar10 - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      pfVar9[1] = fVar12 * *(float *)(param_1 + 0x28);
      iVar7 = 0;
      uVar5 = uVar11 & 0xffffffff;
      if (0 < iVar3) {
        do {
          iVar3 = (uint)uVar5 - iVar7;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          uVar6 = (iVar3 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar6 * 8) < (float)(iVar10 + 1);
          uVar4 = uVar6;
          if (bVar1) {
            uVar4 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar4;
          if (bVar1) {
            iVar7 = uVar6 + 1;
          }
        } while (iVar7 < (int)uVar4);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 (((float)(iVar10 + 1) - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      pfVar9[2] = *(float *)(param_1 + 0x28) * fVar12;
      iVar10 = iVar10 + 4;
      pfVar9 = pfVar9 + 4;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    if (local_30 != 0) {
      FUN_18074b280(local_30);
    }
  }
  emitter_definition_compute_bounds(param_1);
  return;
}




/* emitter_definition_get_size @ 0x180113490 */

undefined8 emitter_definition_get_size(void)

{
  return 0x20;
}




/* emitter_definition_destructor @ 0x1801134a0 */

undefined8 * emitter_definition_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglGpu_particle_manager::Emitter_definition_gpu>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* emitter_definition_compute_bounds @ 0x1801134f0 */

void emitter_definition_compute_bounds(longlong param_1)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = DAT_180b277e8;
  fVar3 = DAT_180b27598;
  lVar2 = 2;
  *(undefined4 *)(param_1 + 0x34) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x30) = 0xff7fffff;
  pfVar1 = (float *)(param_1 + 0x3c);
  do {
    if (pfVar1[-1] <= fVar3) {
      fVar3 = pfVar1[-1];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[-1]) {
      fVar4 = pfVar1[-1];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (*pfVar1 <= fVar3) {
      fVar3 = *pfVar1;
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= *pfVar1) {
      fVar4 = *pfVar1;
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[1] <= fVar3) {
      fVar3 = pfVar1[1];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[1]) {
      fVar4 = pfVar1[1];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[2] <= fVar3) {
      fVar3 = pfVar1[2];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[2]) {
      fVar4 = pfVar1[2];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[3] <= fVar3) {
      fVar3 = pfVar1[3];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[3]) {
      fVar4 = pfVar1[3];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[4] <= fVar3) {
      fVar3 = pfVar1[4];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[4]) {
      fVar4 = pfVar1[4];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[5] <= fVar3) {
      fVar3 = pfVar1[5];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[5]) {
      fVar4 = pfVar1[5];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[6] <= fVar3) {
      fVar3 = pfVar1[6];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[6]) {
      fVar4 = pfVar1[6];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[7] <= fVar3) {
      fVar3 = pfVar1[7];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[7]) {
      fVar4 = pfVar1[7];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[8] <= fVar3) {
      fVar3 = pfVar1[8];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[8]) {
      fVar4 = pfVar1[8];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[9] <= fVar3) {
      fVar3 = pfVar1[9];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[9]) {
      fVar4 = pfVar1[9];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[10] <= fVar3) {
      fVar3 = pfVar1[10];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[10]) {
      fVar4 = pfVar1[10];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[0xb] <= fVar3) {
      fVar3 = pfVar1[0xb];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[0xb]) {
      fVar4 = pfVar1[0xb];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[0xc] <= fVar3) {
      fVar3 = pfVar1[0xc];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[0xc]) {
      fVar4 = pfVar1[0xc];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[0xd] <= fVar3) {
      fVar3 = pfVar1[0xd];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[0xd]) {
      fVar4 = pfVar1[0xd];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    if (pfVar1[0xe] <= fVar3) {
      fVar3 = pfVar1[0xe];
    }
    *(float *)(param_1 + 0x34) = fVar3;
    if (fVar4 <= pfVar1[0xe]) {
      fVar4 = pfVar1[0xe];
    }
    *(float *)(param_1 + 0x30) = fVar4;
    lVar2 = lVar2 + -1;
    pfVar1 = pfVar1 + 0x10;
  } while (lVar2 != 0);
  return;
}




/* interpolator_base_definition_destructor @ 0x180113670 */

undefined8 * interpolator_base_definition_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* hashmap_find_or_insert_1801136f0 @ 0x1801136f0 */

undefined8 *
hashmap_find_or_insert_1801136f0(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  longlong *plVar1;
  ulonglong *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *_Dst;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar6 = param_5;
  uVar10 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar7 = *(longlong *)(param_1 + 8);
  plVar1 = *(longlong **)(lVar7 + uVar10 * 8);
  do {
    if (plVar1 == (longlong *)0x0) {
LAB_18011374f:
      FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(param_1 + 0x2c));
      uVar3 = *(undefined4 *)((longlong)param_4 + 4);
      lVar7 = param_4[1];
      uVar4 = *(undefined4 *)((longlong)param_4 + 0xc);
      uVar9 = 0;
      *puVar5 = (int)*param_4;
      puVar5[1] = uVar3;
      puVar5[2] = (int)lVar7;
      puVar5[3] = uVar4;
      *(undefined8 *)(puVar5 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(puVar5 + 6) = 0;
      if ((char)param_5 == '\0') {
        _Dst = *(void **)(param_1 + 8);
      }
      else {
        uVar8 = (ulonglong)param_5._4_4_;
        uVar10 = uVar6 % uVar8;
        _Size = uVar8 * 8;
        _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
        memset(_Dst,0,_Size);
        *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
        if (*(longlong *)(param_1 + 0x10) == 0) {
          lVar7 = *(longlong *)(param_1 + 8);
          uVar6 = 0;
        }
        else {
          do {
            lVar7 = *(longlong *)(param_1 + 8);
            puVar2 = *(ulonglong **)(lVar7 + uVar9 * 8);
            while (puVar2 != (ulonglong *)0x0) {
              uVar6 = (puVar2[1] ^ *puVar2) % uVar8;
              *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 8) = puVar2[3];
              puVar2[3] = *(ulonglong *)((longlong)_Dst + uVar6 * 8);
              *(ulonglong **)((longlong)_Dst + uVar6 * 8) = puVar2;
              lVar7 = *(longlong *)(param_1 + 8);
              puVar2 = *(ulonglong **)(lVar7 + uVar9 * 8);
            }
            uVar6 = *(ulonglong *)(param_1 + 0x10);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar6);
        }
        if ((1 < uVar6) && (lVar7 != 0)) {
          FUN_18074b280(lVar7);
        }
        *(ulonglong *)(param_1 + 0x10) = uVar8;
        *(void **)(param_1 + 8) = _Dst;
      }
      *(undefined8 *)(puVar5 + 6) = *(undefined8 *)((longlong)_Dst + uVar10 * 8);
      *(undefined4 **)(*(longlong *)(param_1 + 8) + uVar10 * 8) = puVar5;
      lVar7 = *(longlong *)(param_1 + 8);
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *param_2 = puVar5;
      param_2[1] = lVar7 + uVar10 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if ((*param_4 == *plVar1) && (param_4[1] == plVar1[1])) {
      if (plVar1 != (longlong *)0x0) {
        *param_2 = plVar1;
        param_2[1] = lVar7 + uVar10 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      goto LAB_18011374f;
    }
    plVar1 = (longlong *)plVar1[3];
  } while( true );
}




/* gpu_particle_create_resource_buffers @ 0x180113900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * gpu_particle_create_resource_buffers(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 * 0x114;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,3);
  emitter_definition_pool_acquire(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* gpu_particle_create_resource_buffers_2 @ 0x180113a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * gpu_particle_create_resource_buffers_2(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 * 4;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,3);
  memory_block_pool_acquire(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* particle_emitter_array_grow @ 0x180113b60 */

void particle_emitter_array_grow(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  puVar10 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar10 >> 6) < param_2) {
    puVar9 = (undefined8 *)*param_1;
    lVar6 = (longlong)puVar10 - (longlong)puVar9 >> 6;
    uVar12 = lVar6 * 2;
    if (lVar6 == 0) {
      uVar12 = 1;
    }
    if (uVar12 < lVar6 + param_2) {
      uVar12 = lVar6 + param_2;
    }
    puVar7 = (undefined8 *)0x0;
    if (uVar12 != 0) {
      puVar7 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 << 6,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar10 = (undefined8 *)param_1[1];
      puVar9 = (undefined8 *)*param_1;
    }
    puVar8 = puVar7;
    if (puVar9 != puVar10) {
      lVar6 = (longlong)puVar7 - (longlong)puVar9;
      puVar9 = puVar9 + 4;
      do {
        *puVar8 = puVar9[-4];
        uVar3 = *(undefined4 *)((longlong)puVar9 + -0x14);
        uVar4 = *(undefined4 *)(puVar9 + -2);
        uVar5 = *(undefined4 *)((longlong)puVar9 + -0xc);
        puVar2 = (undefined4 *)(lVar6 + -0x18 + (longlong)puVar9);
        *puVar2 = *(undefined4 *)(puVar9 + -3);
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar5;
        *(undefined8 *)(lVar6 + -8 + (longlong)puVar9) = puVar9[-1];
        *(undefined8 *)(lVar6 + (longlong)puVar9) = *puVar9;
        *puVar9 = 0;
        *(undefined8 *)(lVar6 + 8 + (longlong)puVar9) = puVar9[1];
        puVar9[1] = 0;
        *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar9) = puVar9[2];
        puVar9[2] = 0;
        *(undefined1 *)(lVar6 + 0x18 + (longlong)puVar9) = *(undefined1 *)(puVar9 + 3);
        puVar8 = puVar8 + 8;
        puVar1 = puVar9 + 4;
        puVar9 = puVar9 + 8;
      } while (puVar1 != puVar10);
    }
    if (param_2 != 0) {
      puVar10 = puVar8 + 4;
      uVar13 = param_2;
      do {
        puVar10[-3] = 0;
        puVar10[-2] = 0;
        puVar10[-1] = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        *(undefined4 *)(puVar10 + -4) = 0xffffffff;
        *(undefined4 *)((longlong)puVar10 + -0x1c) = 0xffffffff;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10 = puVar10 + 8;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    lVar6 = param_1[1];
    lVar11 = *param_1;
    if (lVar11 != lVar6) {
      do {
        if (*(longlong **)(lVar11 + 0x30) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar11 + 0x30) + 0x38))();
        }
        if (*(longlong **)(lVar11 + 0x28) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar11 + 0x28) + 0x38))();
        }
        if (*(longlong **)(lVar11 + 0x20) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar11 + 0x20) + 0x38))();
        }
        lVar11 = lVar11 + 0x40;
      } while (lVar11 != lVar6);
      lVar11 = *param_1;
    }
    if (lVar11 != 0) {
      FUN_18074b280(lVar11);
    }
    *param_1 = (longlong)puVar7;
    param_1[1] = (longlong)(puVar8 + param_2 * 8);
    param_1[2] = (longlong)(puVar7 + uVar12 * 8);
  }
  else {
    uVar12 = param_2;
    if (param_2 != 0) {
      do {
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10[7] = 0;
        *puVar10 = 0xffffffffffffffff;
        puVar10[4] = 0;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10 = puVar10 + 8;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      puVar10 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar10 + param_2 * 8);
  }
  return;
}




/* emitter_definition_pool_acquire @ 0x180113dc0 */

longlong * emitter_definition_pool_acquire(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglGpu_particle_manager::Emitter_definition_gpu>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglGpu_particle_manager::Emitter_definition_gpu>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* interpolator_base_definition_construct @ 0x180113f40 */

undefined8 *
interpolator_base_definition_construct(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  *param_1 = rglInterpolator_base_definition::vftable;
  lVar6 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 5;
  uVar2 = *(uint *)(param_2 + 0x20);
  *(uint *)(param_1 + 4) = uVar2;
  if (lVar6 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,uVar2 & 0xff,param_4,0xfffffffffffffffe);
  }
  param_1[1] = lVar4;
  param_1[2] = lVar4;
  param_1[3] = lVar6 * 0x20 + lVar4;
  puVar5 = (undefined8 *)param_1[1];
  lVar6 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 5;
  if (0 < lVar6) {
    lVar4 = *(longlong *)(param_2 + 8) - (longlong)puVar5;
    do {
      puVar1 = (undefined8 *)(lVar4 + (longlong)puVar5);
      uVar3 = puVar1[1];
      *puVar5 = *puVar1;
      puVar5[1] = uVar3;
      puVar1 = (undefined8 *)(lVar4 + 0x10 + (longlong)puVar5);
      uVar3 = puVar1[1];
      puVar5[2] = *puVar1;
      puVar5[3] = uVar3;
      lVar6 = lVar6 + -1;
      puVar5 = puVar5 + 4;
    } while (0 < lVar6);
  }
  param_1[2] = puVar5;
  return param_1;
}




// Function: interpolator_base_definition_destructor_180114010
// Purpose: Scalar deleting destructor for an rglInterpolator_base_definition object.
// Description: Installs the base vftable, clears the keyframe buffer, frees it,
//   and, when param_2 & 1 is set, frees the object itself.
/* interpolator_base_definition_destructor_180114010 @ 0x180114010 */

undefined8 * interpolator_base_definition_destructor_180114010(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: interpolator_base_definition_destructor_180114090
// Purpose: Scalar/vector deleting destructor for an rglInterpolator_base_definition object.
// Description: Installs the base vftable, clears the keyframe buffer, frees it,
//   and, when param_2 & 1 is set, frees the object itself.
/* interpolator_base_definition_destructor_180114090 @ 0x180114090 */

undefined8 * interpolator_base_definition_destructor_180114090(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* interpolator_recompute @ 0x180114110 */

void interpolator_recompute(longlong *param_1)

{
  FUN_180372290();
                    /* WARNING: Could not recover jumptable at 0x000180114132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))(param_1);
  return;
}




/* interpolator_recompute_2 @ 0x180114140 */

void interpolator_recompute_2(longlong *param_1)

{
  FUN_180372ab0();
                    /* WARNING: Could not recover jumptable at 0x000180114159. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))(param_1);
  return;
}




/* interpolator_set_keyframe @ 0x180114160 */

void interpolator_set_keyframe(longlong *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  undefined8 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((longlong)param_2 * 0x20 + param_1[1]);
  if (param_3 != 0) {
    puVar1 = puVar1 + 4;
  }
  puVar1[1] = param_5;
  *puVar1 = param_4;
  *(undefined8 *)(puVar1 + 2) = param_6;
                    /* WARNING: Could not recover jumptable at 0x000180114191. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))();
  return;
}




/* interpolator_set_interp_mode @ 0x1801141a0 */

void interpolator_set_interp_mode(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}




/* interpolator_set_interp_mode_notify @ 0x1801141b0 */

void interpolator_set_interp_mode_notify(longlong *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 5) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001801141b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))();
  return;
}




/* interpolator_set_wrap_mode @ 0x1801141c0 */

void interpolator_set_wrap_mode(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}




/* interpolator_set_wrap_mode_notify @ 0x1801141d0 */

void interpolator_set_wrap_mode_notify(longlong *param_1,undefined4 param_2)

{
  *(undefined4 *)((longlong)param_1 + 0x2c) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001801141d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))();
  return;
}




/* interpolator_get_wrap_mode @ 0x1801141e0 */

undefined4 interpolator_get_wrap_mode(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}




/* interpolator_get_interp_mode @ 0x1801141f0 */

undefined4 interpolator_get_interp_mode(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}




// Function: interpolator_base_definition_destructor_180114200
// Purpose: Non-deleting destructor for an rglInterpolator_base_definition object.
// Description: Installs the base vftable, clears the keyframe buffer stored at
//   param_1[1], and frees the underlying allocation.
/* interpolator_base_definition_destructor_180114200 @ 0x180114200 */

void interpolator_base_definition_destructor_180114200(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* heap_sift @ 0x180114250 */

void heap_sift(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  float *param_5)

{
  longlong lVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  
  while( true ) {
    lVar8 = param_4 * 2;
    lVar7 = lVar8 + 2;
    if (param_3 <= lVar7) break;
    fVar5 = *(float *)(param_1 + -0x14 + lVar7 * 0x14);
    pfVar2 = (float *)(param_1 + lVar7 * 0x14);
    lVar8 = lVar8 + 1;
    if (fVar5 < *pfVar2 || fVar5 == *pfVar2) {
      lVar8 = lVar7;
    }
    puVar3 = (undefined8 *)(param_1 + lVar8 * 0x14);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + param_4 * 0x14);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    *(undefined4 *)(param_1 + 0x10 + param_4 * 0x14) =
         *(undefined4 *)(param_1 + 0x10 + lVar8 * 0x14);
    param_4 = lVar8;
  }
  lVar1 = param_4;
  if (lVar7 == param_3) {
    puVar4 = (undefined8 *)(param_1 + -0x14 + lVar7 * 0x14);
    uVar6 = puVar4[1];
    lVar1 = lVar8 + 1;
    puVar3 = (undefined8 *)(param_1 + param_4 * 0x14);
    *puVar3 = *puVar4;
    puVar3[1] = uVar6;
    *(undefined4 *)(param_1 + 0x10 + param_4 * 0x14) = *(undefined4 *)(param_1 + -4 + lVar7 * 0x14);
  }
  while ((param_2 < lVar1 &&
         (lVar8 = lVar1 + -1 >> 1, pfVar2 = (float *)(param_1 + lVar8 * 0x14),
         *pfVar2 <= *param_5 && *param_5 != *pfVar2))) {
    puVar3 = (undefined8 *)(param_1 + lVar8 * 0x14);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + lVar1 * 0x14);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    *(undefined4 *)(param_1 + 0x10 + lVar1 * 0x14) = *(undefined4 *)(param_1 + 0x10 + lVar8 * 0x14);
    lVar1 = lVar8;
  }
  uVar6 = *(undefined8 *)(param_5 + 2);
  puVar3 = (undefined8 *)(param_1 + lVar1 * 0x14);
  *puVar3 = *(undefined8 *)param_5;
  puVar3[1] = uVar6;
  *(float *)(param_1 + 0x10 + lVar1 * 0x14) = param_5[4];
  return;
}




/* partial_sort_5float @ 0x180114350 */

void partial_sort_5float(float *param_1,float *param_2,float *param_3,undefined1 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float *pfVar14;
  longlong lVar15;
  bool bVar16;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  
  lVar15 = (longlong)param_2 - (longlong)param_1;
  lVar9 = lVar15 / 0x14;
  pfVar7 = param_2;
  if (1 < lVar9) {
    lVar12 = (lVar9 + -2 >> 1) + 1;
    pfVar14 = param_1 + lVar12 * 5;
    lVar13 = lVar12 * 2 + 2;
    do {
      uVar4 = *(undefined8 *)(pfVar14 + -5);
      uVar5 = *(undefined8 *)(pfVar14 + -3);
      fVar1 = pfVar14[-1];
      pfVar14 = pfVar14 + -5;
      lVar12 = lVar12 + -1;
      lVar13 = lVar13 + -2;
      lVar8 = lVar12;
      lVar11 = lVar13;
      while (lVar11 < lVar9) {
        lVar10 = lVar11 + -1;
        if (param_1[lVar11 * 5 + -5] < param_1[lVar11 * 5] ||
            param_1[lVar11 * 5 + -5] == param_1[lVar11 * 5]) {
          lVar10 = lVar11;
        }
        uVar6 = *(undefined8 *)(param_1 + lVar10 * 5 + 2);
        *(undefined8 *)(param_1 + lVar8 * 5) = *(undefined8 *)(param_1 + lVar10 * 5);
        *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar6;
        param_1[lVar8 * 5 + 4] = param_1[lVar10 * 5 + 4];
        lVar8 = lVar10;
        lVar11 = lVar10 * 2 + 2;
      }
      if (lVar11 == lVar9) {
        uVar6 = *(undefined8 *)(param_1 + lVar11 * 5 + -5 + 2);
        *(undefined8 *)(param_1 + lVar8 * 5) = *(undefined8 *)(param_1 + lVar11 * 5 + -5);
        *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar6;
        param_1[lVar8 * 5 + 4] = param_1[lVar11 * 5 + -1];
        lVar8 = lVar11 + -1;
      }
      if (lVar12 < lVar8) {
        local_48._0_4_ = (float)uVar4;
        do {
          lVar11 = lVar8 + -1 >> 1;
          if ((float)local_48 < param_1[lVar11 * 5] || (float)local_48 == param_1[lVar11 * 5])
          break;
          uVar6 = *(undefined8 *)(param_1 + lVar11 * 5 + 2);
          *(undefined8 *)(param_1 + lVar8 * 5) = *(undefined8 *)(param_1 + lVar11 * 5);
          *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar6;
          param_1[lVar8 * 5 + 4] = param_1[lVar11 * 5 + 4];
          lVar8 = lVar11;
        } while (lVar12 < lVar11);
      }
      *(undefined8 *)(param_1 + lVar8 * 5) = uVar4;
      *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar5;
      param_1[lVar8 * 5 + 4] = fVar1;
    } while (lVar12 != 0);
  }
  for (; pfVar7 < param_3; pfVar7 = pfVar7 + 5) {
    if (*pfVar7 <= *param_1 && *param_1 != *pfVar7) {
      local_38 = pfVar7[4];
      local_48 = *(undefined8 *)pfVar7;
      uStack_40 = *(undefined8 *)(pfVar7 + 2);
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      fVar3 = param_1[3];
      *pfVar7 = *param_1;
      pfVar7[1] = fVar1;
      pfVar7[2] = fVar2;
      pfVar7[3] = fVar3;
      pfVar7[4] = param_1[4];
      heap_sift(param_1,0,lVar9,0,&local_48,param_4);
    }
  }
  if (1 < lVar9) {
    param_2 = param_2 + -5;
    do {
      uVar4 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)(param_2 + 2);
      fVar1 = param_2[4];
      lVar9 = 0;
      uVar6 = *(undefined8 *)(param_1 + 2);
      lVar13 = 2;
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      *(undefined8 *)(param_2 + 2) = uVar6;
      param_2[4] = param_1[4];
      lVar12 = lVar15 / 0x14 + -1;
      bVar16 = lVar12 == 2;
      lVar15 = lVar9;
      if (2 < lVar12) {
        do {
          lVar9 = lVar13 + -1;
          if (param_1[lVar13 * 5 + -5] < param_1[lVar13 * 5] ||
              param_1[lVar13 * 5 + -5] == param_1[lVar13 * 5]) {
            lVar9 = lVar13;
          }
          uVar6 = *(undefined8 *)(param_1 + lVar9 * 5 + 2);
          lVar13 = lVar9 * 2 + 2;
          *(undefined8 *)(param_1 + lVar15 * 5) = *(undefined8 *)(param_1 + lVar9 * 5);
          *(undefined8 *)(param_1 + lVar15 * 5 + 2) = uVar6;
          param_1[lVar15 * 5 + 4] = param_1[lVar9 * 5 + 4];
          bVar16 = lVar13 == lVar12;
          lVar15 = lVar9;
        } while (lVar13 < lVar12);
      }
      if (bVar16) {
        uVar6 = *(undefined8 *)(param_1 + lVar13 * 5 + -5 + 2);
        *(undefined8 *)(param_1 + lVar9 * 5) = *(undefined8 *)(param_1 + lVar13 * 5 + -5);
        *(undefined8 *)(param_1 + lVar9 * 5 + 2) = uVar6;
        param_1[lVar9 * 5 + 4] = param_1[lVar13 * 5 + -1];
        lVar9 = lVar13 + -1;
      }
      if (0 < lVar9) {
        local_48._0_4_ = (float)uVar4;
        do {
          lVar15 = lVar9 + -1 >> 1;
          if ((float)local_48 < param_1[lVar15 * 5] || (float)local_48 == param_1[lVar15 * 5])
          break;
          uVar6 = *(undefined8 *)(param_1 + lVar15 * 5 + 2);
          *(undefined8 *)(param_1 + lVar9 * 5) = *(undefined8 *)(param_1 + lVar15 * 5);
          *(undefined8 *)(param_1 + lVar9 * 5 + 2) = uVar6;
          param_1[lVar9 * 5 + 4] = param_1[lVar15 * 5 + 4];
          lVar9 = lVar15;
        } while (0 < lVar15);
      }
      param_2 = param_2 + -5;
      lVar15 = (longlong)param_2 + (0x14 - (longlong)param_1);
      *(undefined8 *)(param_1 + lVar9 * 5) = uVar4;
      *(undefined8 *)(param_1 + lVar9 * 5 + 2) = uVar5;
      param_1[lVar9 * 5 + 4] = fVar1;
    } while (0x27 < lVar15);
  }
  return;
}




/* introsort_5float @ 0x180114640 */

void introsort_5float(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  
  lVar9 = (longlong)param_2 - (longlong)param_1;
  while ((0x243 < lVar9 && (0 < param_3))) {
    fVar12 = *param_1;
    fVar2 = param_2[-5];
    lVar9 = ((longlong)param_2 - (longlong)param_1) / 0x28;
    fVar3 = param_1[lVar9 * 5];
    fVar5 = fVar3;
    pfVar11 = param_1 + lVar9 * 5;
    pfVar10 = param_1;
    fVar4 = fVar12;
    if (fVar12 < fVar3) {
      fVar5 = fVar12;
      pfVar11 = param_1;
      pfVar10 = param_1 + lVar9 * 5;
      fVar4 = fVar3;
    }
    if ((fVar2 <= fVar4) && (pfVar10 = pfVar11, fVar5 < fVar2)) {
      pfVar10 = param_2 + -5;
    }
    fVar2 = *pfVar10;
    fVar3 = pfVar10[2];
    pfVar11 = param_2;
    pfVar10 = param_1;
    while( true ) {
      while (fVar12 < fVar2) {
        pfVar1 = pfVar10 + 5;
        pfVar10 = pfVar10 + 5;
        fVar12 = *pfVar1;
      }
      pfVar11 = pfVar11 + -5;
      fVar12 = *pfVar11;
      while (fVar2 < fVar12) {
        pfVar11 = pfVar11 + -5;
        fVar12 = *pfVar11;
      }
      if (pfVar11 <= pfVar10) break;
      uVar7 = *(undefined8 *)pfVar10;
      uVar8 = *(undefined8 *)(pfVar10 + 2);
      fVar12 = pfVar10[4];
      fVar4 = pfVar11[1];
      fVar5 = pfVar11[2];
      fVar6 = pfVar11[3];
      *pfVar10 = *pfVar11;
      pfVar10[1] = fVar4;
      pfVar10[2] = fVar5;
      pfVar10[3] = fVar6;
      pfVar10[4] = pfVar11[4];
      pfVar10 = pfVar10 + 5;
      *(undefined8 *)pfVar11 = uVar7;
      *(undefined8 *)(pfVar11 + 2) = uVar8;
      pfVar11[4] = fVar12;
      fVar12 = *pfVar10;
    }
    param_3 = param_3 + -1;
    introsort_5float(pfVar10,param_2,param_3,param_4,fVar2,fVar3);
    lVar9 = (longlong)pfVar10 - (longlong)param_1;
    param_2 = pfVar10;
  }
  if (param_3 == 0) {
    partial_sort_5float(param_1,param_2,param_2,param_4);
  }
  return;
}




/* insertion_sort_5float @ 0x1801147a0 */

void insertion_sort_5float(float *param_1,float *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar8;
  float local_28;
  float *pfVar7;
  
  pfVar5 = param_1;
  if (param_1 != param_2) {
    while (pfVar5 = pfVar5 + 5, pfVar5 != param_2) {
      fVar1 = pfVar5[4];
      uVar2 = *(undefined8 *)pfVar5;
      uVar3 = *(undefined8 *)(pfVar5 + 2);
      pfVar8 = pfVar5;
      if (pfVar5 != param_1) {
        local_28 = (float)uVar2;
        pfVar6 = pfVar5;
        do {
          pfVar7 = pfVar6 + -5;
          if (*pfVar7 <= local_28) break;
          uVar4 = *(undefined8 *)(pfVar6 + -3);
          *(undefined8 *)pfVar8 = *(undefined8 *)pfVar7;
          *(undefined8 *)(pfVar8 + 2) = uVar4;
          pfVar8[4] = pfVar6[-1];
          pfVar8 = pfVar8 + -5;
          pfVar6 = pfVar7;
        } while (pfVar7 != param_1);
      }
      *(undefined8 *)pfVar8 = uVar2;
      *(undefined8 *)(pfVar8 + 2) = uVar3;
      pfVar8[4] = fVar1;
    }
  }
  return;
}




/* partial_sort_2float @ 0x180114820 */

void partial_sort_2float(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  
  lVar9 = (longlong)param_2 - (longlong)param_1 >> 3;
  pfVar3 = param_2;
  if (1 < lVar9) {
    lVar8 = (lVar9 + -2 >> 1) + 1;
    lVar10 = lVar8 * 2 + 2;
    pfVar7 = param_1 + lVar8 * 2;
    do {
      fVar1 = pfVar7[-2];
      fVar2 = pfVar7[-1];
      lVar8 = lVar8 + -1;
      lVar10 = lVar10 + -2;
      lVar6 = lVar8;
      lVar5 = lVar10;
      while (lVar5 < lVar9) {
        lVar4 = lVar5 + -1;
        if (param_1[lVar5 * 2 + -2] < param_1[lVar5 * 2] ||
            param_1[lVar5 * 2 + -2] == param_1[lVar5 * 2]) {
          lVar4 = lVar5;
        }
        *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar4 * 2);
        lVar6 = lVar4;
        lVar5 = lVar4 * 2 + 2;
      }
      if (lVar5 == lVar9) {
        *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar5 * 2 + -2);
        lVar6 = lVar5 + -1;
      }
      while ((lVar8 < lVar6 &&
             (lVar5 = lVar6 + -1 >> 1, param_1[lVar5 * 2] <= fVar1 && fVar1 != param_1[lVar5 * 2])))
      {
        *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar5 * 2);
        lVar6 = lVar5;
      }
      param_1[lVar6 * 2] = fVar1;
      param_1[lVar6 * 2 + 1] = fVar2;
      pfVar7 = pfVar7 + -2;
    } while (lVar8 != 0);
  }
  for (; pfVar3 < param_3; pfVar3 = pfVar3 + 2) {
    if (*pfVar3 <= *param_1 && *param_1 != *pfVar3) {
      lVar10 = 0;
      fVar1 = *pfVar3;
      lVar8 = 2;
      fVar2 = pfVar3[1];
      *(undefined8 *)pfVar3 = *(undefined8 *)param_1;
      bVar11 = lVar9 == 2;
      lVar6 = lVar10;
      if (2 < lVar9) {
        do {
          lVar10 = lVar8 + -1;
          if (param_1[lVar8 * 2 + -2] < param_1[lVar8 * 2] ||
              param_1[lVar8 * 2 + -2] == param_1[lVar8 * 2]) {
            lVar10 = lVar8;
          }
          lVar8 = lVar10 * 2 + 2;
          *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar10 * 2);
          bVar11 = lVar8 == lVar9;
          lVar6 = lVar10;
        } while (lVar8 < lVar9);
      }
      if (bVar11) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar8 * 2 + -2);
        lVar10 = lVar8 + -1;
      }
      while ((0 < lVar10 &&
             (lVar8 = lVar10 + -1 >> 1, param_1[lVar8 * 2] <= fVar1 && fVar1 != param_1[lVar8 * 2]))
            ) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar8 * 2);
        lVar10 = lVar8;
      }
      param_1[lVar10 * 2] = fVar1;
      param_1[lVar10 * 2 + 1] = fVar2;
    }
  }
  if (1 < lVar9) {
    param_2 = param_2 + -2;
    do {
      lVar9 = lVar9 + -1;
      fVar1 = *param_2;
      lVar10 = 0;
      fVar2 = param_2[1];
      lVar8 = 2;
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      bVar11 = lVar9 == 2;
      lVar6 = lVar10;
      if (2 < lVar9) {
        do {
          lVar10 = lVar8 + -1;
          if (param_1[lVar8 * 2 + -2] < param_1[lVar8 * 2] ||
              param_1[lVar8 * 2 + -2] == param_1[lVar8 * 2]) {
            lVar10 = lVar8;
          }
          lVar8 = lVar10 * 2 + 2;
          *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar10 * 2);
          bVar11 = lVar8 == lVar9;
          lVar6 = lVar10;
        } while (lVar8 < lVar9);
      }
      if (bVar11) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar8 * 2 + -2);
        lVar10 = lVar8 + -1;
      }
      while ((0 < lVar10 &&
             (lVar9 = lVar10 + -1 >> 1, param_1[lVar9 * 2] <= fVar1 && fVar1 != param_1[lVar9 * 2]))
            ) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar9 * 2);
        lVar10 = lVar9;
      }
      param_2 = param_2 + -2;
      param_1[lVar10 * 2] = fVar1;
      param_1[lVar10 * 2 + 1] = fVar2;
      lVar9 = (longlong)param_2 + (8 - (longlong)param_1) >> 3;
    } while (1 < lVar9);
  }
  return;
}




/* introsort_2float @ 0x180114ac0 */

void introsort_2float(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  while ((0xe0 < (longlong)(uVar6 & 0xfffffffffffffff8) && (0 < param_3))) {
    lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    fVar10 = *param_1;
    fVar2 = param_2[-2];
    fVar3 = param_1[(lVar7 >> 1) * 2];
    fVar5 = fVar3;
    pfVar8 = param_1 + (lVar7 >> 1) * 2;
    pfVar9 = param_1;
    fVar4 = fVar10;
    if (fVar10 < fVar3) {
      fVar5 = fVar10;
      pfVar8 = param_1;
      pfVar9 = param_1 + (lVar7 >> 1) * 2;
      fVar4 = fVar3;
    }
    if ((fVar2 <= fVar4) && (pfVar9 = pfVar8, fVar5 < fVar2)) {
      pfVar9 = param_2 + -2;
    }
    fVar2 = *pfVar9;
    pfVar8 = param_2;
    pfVar9 = param_1;
    while( true ) {
      while (fVar10 < fVar2) {
        pfVar1 = pfVar9 + 2;
        pfVar9 = pfVar9 + 2;
        fVar10 = *pfVar1;
      }
      pfVar8 = pfVar8 + -2;
      fVar10 = *pfVar8;
      while (fVar2 < fVar10) {
        pfVar8 = pfVar8 + -2;
        fVar10 = *pfVar8;
      }
      if (pfVar8 <= pfVar9) break;
      fVar10 = *pfVar9;
      fVar3 = pfVar9[1];
      *(undefined8 *)pfVar9 = *(undefined8 *)pfVar8;
      pfVar9 = pfVar9 + 2;
      *pfVar8 = fVar10;
      pfVar8[1] = fVar3;
      fVar10 = *pfVar9;
    }
    param_3 = param_3 + -1;
    introsort_2float(pfVar9,param_2,param_3,param_4);
    uVar6 = (longlong)pfVar9 - (longlong)param_1;
    param_2 = pfVar9;
  }
  if (param_3 == 0) {
    partial_sort_2float(param_1,param_2,param_2,param_4);
  }
  return;
}




/* insertion_sort_2float @ 0x180114c00 */

void insertion_sort_2float(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  pfVar5 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar5 + 2, pfVar3 != param_2) {
      fVar1 = *pfVar3;
      fVar2 = pfVar5[3];
      pfVar5 = pfVar3;
      pfVar4 = pfVar3;
      while ((pfVar4 != param_1 && (pfVar4 = pfVar4 + -2, fVar1 < *pfVar4))) {
        *(undefined8 *)pfVar5 = *(undefined8 *)pfVar4;
        pfVar5 = pfVar5 + -2;
      }
      *pfVar5 = fVar1;
      pfVar5[1] = fVar2;
      pfVar5 = pfVar3;
    }
  }
  return;
}




/* interpolator_resample_curves @ 0x180114c60 */

void interpolator_resample_curves(longlong param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_78;
  float fStack_70;
  
  pfVar7 = *(float **)(param_1 + 800);
  pfVar10 = *(float **)(param_1 + 0x328);
  if (pfVar7 != pfVar10) {
    lVar6 = ((longlong)pfVar10 - (longlong)pfVar7) / 0x14;
    for (lVar5 = lVar6; lVar5 != 0; lVar5 = lVar5 >> 1) {
    }
    introsort_5float(pfVar7,pfVar10);
    if (lVar6 < 0x1d) {
      insertion_sort_5float(pfVar7);
    }
    else {
      insertion_sort_5float(pfVar7);
      for (pfVar7 = pfVar7 + 0x8c; pfVar7 != pfVar10; pfVar7 = pfVar7 + 5) {
        fVar16 = *pfVar7;
        fVar15 = pfVar7[1];
        fVar3 = pfVar7[2];
        fVar4 = pfVar7[3];
        fVar17 = pfVar7[4];
        fVar1 = pfVar7[-5];
        pfVar9 = pfVar7 + -5;
        pfVar8 = pfVar7;
        while (fVar16 < fVar1) {
          uVar2 = *(undefined8 *)(pfVar9 + 2);
          *(undefined8 *)pfVar8 = *(undefined8 *)pfVar9;
          *(undefined8 *)(pfVar8 + 2) = uVar2;
          pfVar8[4] = pfVar9[4];
          pfVar8 = pfVar8 + -5;
          fVar1 = pfVar9[-5];
          pfVar9 = pfVar9 + -5;
        }
        *pfVar8 = fVar16;
        pfVar8[1] = fVar15;
        pfVar8[2] = fVar3;
        pfVar8[3] = fVar4;
        pfVar8[4] = fVar17;
      }
    }
  }
  pfVar7 = *(float **)(param_1 + 0x348);
  pfVar10 = *(float **)(param_1 + 0x340);
  if (pfVar10 != pfVar7) {
    lVar5 = (longlong)pfVar7 - (longlong)pfVar10 >> 3;
    for (lVar6 = lVar5; lVar6 != 0; lVar6 = lVar6 >> 1) {
    }
    introsort_2float(pfVar10,pfVar7);
    if (lVar5 < 0x1d) {
      insertion_sort_2float(pfVar10,pfVar7);
    }
    else {
      pfVar9 = pfVar10 + 0x38;
      insertion_sort_2float(pfVar10);
      for (; pfVar9 != pfVar7; pfVar9 = pfVar9 + 2) {
        fVar1 = *pfVar9;
        pfVar10 = pfVar9 + -2;
        fVar17 = pfVar9[1];
        fVar16 = *pfVar10;
        pfVar8 = pfVar9;
        while (fVar1 < fVar16) {
          uVar2 = *(undefined8 *)pfVar10;
          pfVar10 = pfVar10 + -2;
          *(undefined8 *)pfVar8 = uVar2;
          pfVar8 = pfVar8 + -2;
          fVar16 = *pfVar10;
        }
        *pfVar8 = fVar1;
        pfVar8[1] = fVar17;
      }
    }
  }
  fVar1 = DAT_180b26e1c;
  iVar14 = 0;
  if (0 < param_3) {
    fVar17 = DAT_180b26e1c / (float)(param_3 + -1);
    do {
      pfVar7 = *(float **)(param_1 + 800);
      fVar16 = (float)iVar14 * fVar17;
      if (pfVar7 == *(float **)(param_1 + 0x328)) {
        local_78 = &DAT_3f8000003f800000;
        fStack_70 = 1.0;
      }
      else {
        lVar5 = (longlong)*(float **)(param_1 + 0x328) - (longlong)pfVar7;
        iVar11 = 0;
        lVar12 = 0;
        lVar6 = lVar5 >> 0x3f;
        lVar5 = lVar5 / 0x14 + lVar6;
        pfVar10 = pfVar7;
        if (lVar5 != lVar6) {
          do {
            if (fVar16 < *pfVar7) {
              if (lVar12 != -1) {
                if (lVar12 == 0) {
                  local_78 = *(undefined1 **)(pfVar10 + 1);
                  fStack_70 = (float)*(undefined8 *)(pfVar10 + 3);
                }
                else {
                  pfVar7 = pfVar10 + lVar12 * 5 + -5;
                  pfVar10 = pfVar10 + lVar12 * 5;
                  fVar15 = (fVar16 - *pfVar7) / (*pfVar10 - *pfVar7);
                  fStack_70 = (pfVar10[3] - pfVar7[3]) * fVar15 + pfVar7[3];
                  local_78 = (undefined1 *)
                             CONCAT44((pfVar10[2] - pfVar7[2]) * fVar15 + pfVar7[2],
                                      (pfVar10[1] - pfVar7[1]) * fVar15 + pfVar7[1]);
                }
                goto LAB_180114efe;
              }
              break;
            }
            iVar11 = iVar11 + 1;
            lVar12 = lVar12 + 1;
            pfVar7 = pfVar7 + 5;
            pfVar10 = *(float **)(param_1 + 800);
          } while ((ulonglong)(longlong)iVar11 < (ulonglong)(lVar5 - lVar6));
        }
        local_78 = *(undefined1 **)(*(longlong *)(param_1 + 0x328) + -0x10);
        fStack_70 = (float)*(undefined8 *)(*(longlong *)(param_1 + 0x328) + -8);
      }
LAB_180114efe:
      pfVar7 = *(float **)(param_1 + 0x340);
      fVar15 = fVar1;
      if (pfVar7 != *(float **)(param_1 + 0x348)) {
        iVar11 = 0;
        uVar13 = (longlong)*(float **)(param_1 + 0x348) - (longlong)pfVar7 >> 3;
        lVar6 = 0;
        pfVar10 = pfVar7;
        if (uVar13 != 0) {
          do {
            if (fVar16 < *pfVar10) {
              if (lVar6 != -1) {
                if (lVar6 == 0) {
                  fVar15 = pfVar7[1];
                }
                else {
                  fVar15 = ((fVar16 - pfVar7[lVar6 * 2 + -2]) /
                           (pfVar7[lVar6 * 2] - pfVar7[lVar6 * 2 + -2])) *
                           (pfVar7[lVar6 * 2 + 1] - pfVar7[lVar6 * 2 + -1]) + pfVar7[lVar6 * 2 + -1]
                  ;
                }
                goto LAB_180114fe7;
              }
              break;
            }
            iVar11 = iVar11 + 1;
            lVar6 = lVar6 + 1;
            pfVar10 = pfVar10 + 2;
          } while ((ulonglong)(longlong)iVar11 < uVar13);
        }
        fVar15 = *(float *)(*(longlong *)(param_1 + 0x348) + -4);
      }
LAB_180114fe7:
      iVar14 = iVar14 + 1;
      *param_2 = (undefined4)local_78;
      param_2[1] = local_78._4_4_;
      param_2[2] = fStack_70;
      param_2[3] = fVar15;
      param_2 = param_2 + 4;
    } while (iVar14 < param_3);
  }
  return;
}




// Function: interpolator_base_definition_destructor_180115080
// Purpose: Scalar deleting destructor for an rglInterpolator_base_definition object.
// Description: Installs the base vftable, clears the keyframe buffer, frees it,
//   and, when param_2 & 1 is set, frees the object itself.
/* interpolator_base_definition_destructor_180115080 @ 0x180115080 */

undefined8 * interpolator_base_definition_destructor_180115080(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* interpolator_buffer_clear @ 0x180115100 */

void interpolator_buffer_clear(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
    return;
  }
  return;
}




// Function: interpolator_base_definition_destructor_180115170
// Purpose: Non-deleting destructor for an rglInterpolator_base_definition object.
// Description: Installs the base vftable, clears the keyframe buffer at
//   param_1[1], and frees the underlying allocation.
/* interpolator_base_definition_destructor_180115170 @ 0x180115170 */

void interpolator_base_definition_destructor_180115170(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: interpolator_base_definition_destructor_1801151c0
// Purpose: Non-deleting destructor for an rglInterpolator_base_definition object.
// Description: Installs the base vftable, clears the keyframe buffer at
//   param_1[1], and frees the underlying allocation.
/* interpolator_base_definition_destructor_1801151c0 @ 0x1801151c0 */

void interpolator_base_definition_destructor_1801151c0(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* ui_show_messagebox @ 0x180115210 */

undefined8 ui_show_messagebox(undefined8 param_1,LPCSTR param_2,LPCSTR param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
    uVar2 = -(uint)((param_4 & 2) != 0) & 0x1030;
    uVar3 = uVar2 | 0x1010;
    if ((param_4 & 4) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 1;
    if ((param_4 & 8) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 5;
    if ((param_4 & 0x10) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 3;
    if ((param_4 & 0x40) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 4;
    if ((param_4 & 0x20) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 0x1040;
    if ((param_4 & 0x80) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 0x30;
    if ((param_4 & 0x100) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 0x20;
    if ((param_4 & 0x200) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 0x12012;
    if ((param_4 & 0x400) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 0x16012;
    if ((param_4 & 0x800) == 0) {
      uVar2 = uVar3;
    }
    iVar1 = MessageBoxA((HWND)0x0,param_2,param_3,uVar2 | 0x40000);
    switch(iVar1) {
    case 1:
      goto switchD_18011530f_caseD_1;
    default:
      return 1;
    case 4:
      return 2;
    case 5:
      return 3;
    case 6:
      return 4;
    case 7:
      return 5;
    }
  }
  if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
    log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",param_3,
                  param_2);
  }
  if ((param_4 & 1) != 0) {
switchD_18011530f_caseD_1:
    return 0;
  }
  if ((param_4 & 8) != 0) {
    return 1;
  }
  if ((param_4 & 0x10) != 0) {
    return 1;
  }
  if ((param_4 & 0x40) != 0) {
    return 1;
  }
  if ((param_4 >> 10 & 1) != 0) {
    return 1;
  }
  if ((param_4 & 0x20) == 0) {
    return 1;
  }
  return 5;
}




/* message_should_show @ 0x1801153d0 */

undefined8 message_should_show(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_res10 [3];
  undefined **local_30;
  longlong local_28;
  
  if (DAT_180d95e10 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
    lVar1 = DAT_180d95e10;
    tree_map_find_by_string(DAT_180d95e10,local_res10,&local_30);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
      lVar1 = DAT_180d95e10;
    }
    if (local_res10[0] == lVar1) {
      return 0;
    }
    if (*(int *)(local_res10[0] + 0x40) <= (int)(uint)(DAT_180d8dce0 == '\0')) {
      return 0;
    }
  }
  return 1;
}




/* ui_show_always_ignore_messagebox @ 0x180115480 */

void ui_show_always_ignore_messagebox(longlong param_1,char param_2)

{
  int iVar1;
  undefined ***pppuVar2;
  undefined ***pppuVar3;
  int iVar4;
  undefined ***local_res8;
  undefined ***local_80 [2];
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined4 local_30;
  
  if (param_1 == 0) {
    return;
  }
  if (DAT_180d95e10 == (undefined ***)0x0) {
    return;
  }
  FUN_180722ca0(&local_70,param_1);
  pppuVar3 = DAT_180d95e10;
  tree_map_find_by_string(DAT_180d95e10,&local_res8,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
    pppuVar3 = DAT_180d95e10;
  }
  local_68 = 0;
  iVar4 = 0;
  local_58 = 0;
  local_70 = rglString_base::vftable;
  pppuVar2 = local_res8;
  if (local_res8 == pppuVar3) {
    FUN_180722ca0(&local_50,param_1);
    local_30 = 0;
    tree_map_emplace_string(DAT_180d95e10,local_80);
    local_res8 = &local_50;
    local_50 = rglVarString::vftable;
    if (local_48 != 0) {
      FUN_18074b280();
    }
    local_48 = 0;
    local_38 = 0;
    local_50 = rglString_base::vftable;
    pppuVar2 = local_80[0];
  }
  *(int *)(pppuVar2 + 8) = *(int *)(pppuVar2 + 8) + 1;
  iVar1 = *(int *)(pppuVar2 + 8);
  if (param_2 != '\0') {
    iVar1 = iVar1 + 1;
    *(int *)(pppuVar2 + 8) = iVar1;
  }
  if (DAT_180d8dce0 != '\0') {
    return;
  }
  if (iVar1 != 1) {
    return;
  }
  if (DAT_180d8dcc2 == '\0') {
    iVar1 = MessageBoxA((HWND)0x0,"Would you like to always ignore this failure?","Always Ignore?",
                        0x40001);
    switch(iVar1) {
    case 1:
      break;
    default:
      goto switchD_180115601_caseD_2;
    case 4:
      iVar4 = 2;
      break;
    case 5:
      iVar4 = 3;
      break;
    case 6:
      iVar4 = 4;
      break;
    case 7:
      iVar4 = 5;
    }
  }
  else {
    if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                    "Always Ignore?","Would you like to always ignore this failure?");
    }
switchD_180115601_caseD_2:
    iVar4 = 1;
  }
  iVar1 = 0;
  if (iVar4 == 0) {
    iVar1 = 2;
  }
  *(int *)(pppuVar2 + 8) = iVar1;
  return;
}




/* message_get_ignore_count @ 0x1801156b0 */

undefined4 message_get_ignore_count(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_res8 [4];
  undefined **local_30;
  longlong local_28;
  
  if ((param_1 != 0) && (DAT_180d95e10 != 0)) {
    FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
    lVar1 = DAT_180d95e10;
    tree_map_find_by_string(DAT_180d95e10,local_res8,&local_30);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
      lVar1 = DAT_180d95e10;
    }
    if (local_res8[0] != lVar1) {
      return *(undefined4 *)(local_res8[0] + 0x40);
    }
  }
  return 0;
}




/* texture_get_extensions @ 0x180115750 */

undefined8 * texture_get_extensions(undefined8 *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".bmp");
    break;
  case 2:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".jpg");
    break;
  case 3:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".png");
    break;
  case 4:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".dds");
    break;
  case 5:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".tif");
    break;
  case 6:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".psd");
    break;
  case 7:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".raw");
    break;
  case 8:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".tga");
    break;
  default:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    strcpy_s((char *)param_1[1],0x10,"");
    break;
  case 10:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 4;
    strcpy_s((char *)param_1[1],0x10,".hdr");
  }
  return param_1;
}




/* format_call_stack @ 0x180115ab0 */

undefined8 * format_call_stack(undefined8 *param_1,char param_2,undefined8 param_3)

{
  int iVar1;
  void *_Src;
  bool bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 *_Dst;
  char *pcVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_b8;
  longlong local_b0 [3];
  undefined4 local_98;
  void *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  _Dst = (undefined1 *)0x0;
  uVar8 = 0;
  if ((param_2 == '\0') || (*(char *)(DAT_180d91cf0 + 0x29) == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(char *)(DAT_180d91cf0 + 0x28) == '\0') && (!bVar2)) {
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,0x39);
    uVar3 = s_No_call_stack_available__Call_st_180ae7c40._8_8_;
    pcVar11 = (char *)param_1[1];
    *(undefined8 *)pcVar11 = s_No_call_stack_available__Call_st_180ae7c40._0_8_;
    *(undefined8 *)(pcVar11 + 8) = uVar3;
    uVar3 = s_No_call_stack_available__Call_st_180ae7c40._24_8_;
    *(undefined8 *)(pcVar11 + 0x10) = s_No_call_stack_available__Call_st_180ae7c40._16_8_;
    *(undefined8 *)(pcVar11 + 0x18) = uVar3;
    uVar3 = s_No_call_stack_available__Call_st_180ae7c40._40_8_;
    *(undefined8 *)(pcVar11 + 0x20) = s_No_call_stack_available__Call_st_180ae7c40._32_8_;
    *(undefined8 *)(pcVar11 + 0x28) = uVar3;
    *(undefined8 *)(pcVar11 + 0x30) = s_No_call_stack_available__Call_st_180ae7c40._48_8_;
    *(undefined2 *)(pcVar11 + 0x38) = s_No_call_stack_available__Call_st_180ae7c40._56_2_;
    *(undefined4 *)(param_1 + 2) = 0x39;
    return param_1;
  }
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 3;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 3;
  FUN_18074d7c0();
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_98 = 3;
  FUN_180739280(local_b0,param_3);
  FUN_180739bb0(&local_60,local_b0);
  if (local_b0[0] != 0) {
    FUN_18074b280();
  }
  lVar10 = FUN_18073a480(&local_60);
  uVar13 = *(uint *)(lVar10 + 0x10);
  local_90 = *(void **)(lVar10 + 8);
  *(undefined4 *)(lVar10 + 0x10) = 0;
  *(undefined8 *)(lVar10 + 8) = 0;
  *(undefined8 *)(lVar10 + 0x18) = 0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  local_c8 = 0;
  local_b8 = 0;
  local_d0 = rglString_base::vftable;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_98 = 3;
  if (DAT_180d9da28 != 0) {
    lVar10 = (**(code **)(DAT_180d9da28 + 0xb8))(0);
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar10 + 8);
    }
    FUN_180722ca0(&local_d0,puVar12);
    FUN_18074eed0(local_b0,&local_d0);
    local_d0 = rglVarString::vftable;
    if (local_c8 != 0) {
      FUN_18074b280();
    }
  }
  local_b8 = 0;
  local_c8 = 0;
  local_d0 = rglString_base::vftable;
  FUN_18074f630(&local_80,local_b0);
  if (local_b0[0] != 0) {
    FUN_18074b280();
  }
  lVar10 = FUN_18074ff20(&local_80);
  iVar1 = *(int *)(lVar10 + 0x10);
  _Src = *(void **)(lVar10 + 8);
  *(undefined4 *)(lVar10 + 0x10) = 0;
  *(undefined8 *)(lVar10 + 8) = 0;
  *(undefined8 *)(lVar10 + 0x18) = 0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  local_c8 = 0;
  local_b8 = 0;
  local_d0 = rglString_base::vftable;
  uVar14 = 0;
  if (0 < (int)uVar13) {
    iVar7 = uVar13 + 1;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *_Dst = 0;
    uVar8 = FUN_18074b310(_Dst);
    memcpy(_Dst,local_90,(longlong)(int)(uVar13 + 1));
    uVar14 = uVar13;
  }
  uVar13 = uVar14 + 0x30;
  if (uVar13 != 0) {
    uVar9 = uVar14 + 0x31;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_180115efa;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar9,0x10,0x13);
    }
    uVar8 = FUN_18074b310(_Dst);
  }
LAB_180115efa:
  uVar3 = s__________________________________180ae0aa0._8_8_;
  pcVar11 = _Dst + uVar14;
  *(undefined8 *)pcVar11 = s__________________________________180ae0aa0._0_8_;
  *(undefined8 *)(pcVar11 + 8) = uVar3;
  uVar6 = s__________________________________180ae0aa0._28_4_;
  uVar5 = s__________________________________180ae0aa0._24_4_;
  uVar4 = s__________________________________180ae0aa0._20_4_;
  *(undefined4 *)(pcVar11 + 0x10) = s__________________________________180ae0aa0._16_4_;
  *(undefined4 *)(pcVar11 + 0x14) = uVar4;
  *(undefined4 *)(pcVar11 + 0x18) = uVar5;
  *(undefined4 *)(pcVar11 + 0x1c) = uVar6;
  uVar6 = s__________________________________180ae0aa0._44_4_;
  uVar5 = s__________________________________180ae0aa0._40_4_;
  uVar4 = s__________________________________180ae0aa0._36_4_;
  *(undefined4 *)(pcVar11 + 0x20) = s__________________________________180ae0aa0._32_4_;
  *(undefined4 *)(pcVar11 + 0x24) = uVar4;
  *(undefined4 *)(pcVar11 + 0x28) = uVar5;
  *(undefined4 *)(pcVar11 + 0x2c) = uVar6;
  pcVar11[0x30] = s__________________________________180ae0aa0[0x30];
  uVar14 = uVar13;
  if (0 < iVar1) {
    uVar14 = iVar1 + uVar13;
    if (uVar14 != 0) {
      uVar9 = uVar14 + 1;
      if (_Dst == (undefined1 *)0x0) {
        if ((int)uVar9 < 0x10) {
          uVar9 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
        *_Dst = 0;
      }
      else {
        if (uVar9 <= uVar8) goto LAB_180115fa9;
        _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar9,0x10,0x13);
      }
      uVar8 = FUN_18074b310(_Dst);
    }
LAB_180115fa9:
    memcpy(_Dst + uVar13,_Src,(longlong)(iVar1 + 1));
  }
  if (uVar14 + 1 != 0) {
    uVar13 = uVar14 + 2;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar13 <= uVar8) goto LAB_18011603c;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar13,0x10,0x13);
    }
    uVar8 = FUN_18074b310(_Dst);
  }
LAB_18011603c:
  *(undefined2 *)(_Dst + uVar14) = DAT_180ade7e8;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  *(uint *)(param_1 + 2) = uVar14 + 1;
  param_1[1] = _Dst;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 3) = uVar8;
  local_88 = &local_80;
  array_delete_all_and_free(&local_80);
  local_88 = &local_60;
  array_delete_all_and_free(&local_60);
  if (_Src != (void *)0x0) {
    FUN_18074b280(_Src);
  }
  if (local_90 != (void *)0x0) {
    FUN_18074b280(local_90);
  }
  return param_1;
}




/* util_format_timestamp @ 0x180116130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * util_format_timestamp(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  undefined1 *_Dst;
  tm *_Tm;
  ulonglong uVar1;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  __time64_t local_b0 [2];
  undefined8 *local_a0;
  char local_98 [128];
  ulonglong local_18;
  ulonglong uVar2;
  
  local_b0[1] = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  local_a0 = param_1;
  memset(local_98,0,0x80);
  local_b0[0] = _time64((__time64_t *)0x0);
  if (param_4 == '\0') {
    _Tm = _gmtime64(local_b0);
  }
  else {
    _Tm = _localtime64(local_b0);
  }
  strftime(local_98,0x80,"%Y-%m-%d_%H.%M.%S",_Tm);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  uVar1 = 0xffffffffffffffff;
  do {
    uVar2 = uVar1;
    uVar1 = uVar2 + 1;
  } while (local_98[uVar2 + 1] != '\0');
  FUN_180722b50(param_1,uVar1 & 0xffffffff);
  _Dst = (undefined1 *)param_1[1];
  if ((int)uVar1 == 0) {
    *(undefined4 *)(param_1 + 2) = 0;
    if (_Dst != (undefined1 *)0x0) {
      *_Dst = 0;
    }
  }
  else {
    memcpy(_Dst,local_98,(ulonglong)((int)uVar2 + 2));
    *(int *)(param_1 + 2) = (int)uVar1;
  }
  return param_1;
}




/* tree_map_emplace_string @ 0x180116260 */

longlong * tree_map_emplace_string(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  undefined **local_40;
  byte *local_38;
  int local_30;
  
  FUN_180722e70(&local_40,param_4,param_3,param_4,0xfffffffffffffffe);
  bVar2 = true;
  puVar5 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    puVar3 = puVar5;
    if (*(int *)(puVar5 + 6) == 0) {
      bVar2 = false;
LAB_1801162c0:
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      if (local_30 == 0) {
        bVar2 = true;
      }
      else {
        pbVar9 = (byte *)puVar5[5];
        lVar6 = (longlong)local_38 - (longlong)pbVar9;
        do {
          bVar1 = *pbVar9;
          uVar4 = (uint)pbVar9[lVar6];
          if (bVar1 != uVar4) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar4 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar4);
      }
      if (!bVar2) goto LAB_1801162c0;
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  puVar5 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1801162e9;
    }
  }
  else {
LAB_1801162e9:
    if (local_30 == 0) {
LAB_180116410:
      *param_2 = (longlong)puVar5;
      *(undefined1 *)(param_2 + 1) = 0;
      local_40 = rglVarString::vftable;
      if (local_38 == (byte *)0x0) {
        return param_2;
      }
      FUN_18074b280();
      return param_2;
    }
    if (*(int *)(puVar5 + 6) != 0) {
      pbVar9 = local_38;
      do {
        bVar1 = *pbVar9;
        uVar4 = (uint)pbVar9[puVar5[5] - (longlong)local_38];
        if (bVar1 != uVar4) break;
        pbVar9 = pbVar9 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) goto LAB_180116410;
    }
  }
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 5));
  FUN_180722e70(lVar6 + 0x20,param_4);
  *(undefined4 *)(lVar6 + 0x40) = *(undefined4 *)(param_4 + 0x20);
  uVar8 = 0;
  if (puVar3 == param_1) goto LAB_1801163d0;
  if (*(int *)(puVar3 + 6) != 0) {
    if (local_30 == 0) goto LAB_1801163d0;
    pbVar9 = (byte *)puVar3[5];
    lVar7 = (longlong)local_38 - (longlong)pbVar9;
    do {
      bVar1 = *pbVar9;
      uVar4 = (uint)pbVar9[lVar7];
      if (bVar1 != uVar4) break;
      pbVar9 = pbVar9 + 1;
    } while (uVar4 != 0);
    if (0 < (int)(bVar1 - uVar4)) goto LAB_1801163d0;
  }
  uVar8 = 1;
LAB_1801163d0:
  FUN_1807727b0(lVar6,puVar3,param_1,uVar8);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  local_40 = rglVarString::vftable;
  if (local_38 != (byte *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* scene_node_set_world_matrix @ 0x180116470 */

void scene_node_set_world_matrix(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  longlong local_68;
  char local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_58 = *param_2;
  uStack_50 = param_2[1];
  local_48 = param_2[2];
  uStack_40 = param_2[3];
  local_38 = *(undefined4 *)(param_2 + 4);
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_30 = *(undefined4 *)(param_2 + 5);
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_28 = *(undefined4 *)(param_2 + 6);
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x34);
  uStack_20 = *(undefined4 *)(param_2 + 7);
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0x3c);
  matrix3_orthonormalize(&local_58);
  FUN_1807377b0(&local_98,&local_58);
  local_88 = local_94;
  local_84 = local_90;
  local_80 = local_8c;
  local_7c = local_98;
  local_78 = local_28;
  local_74 = uStack_24;
  local_70 = uStack_20;
  physx_write_lock_acquire(&local_68,*(longlong *)(param_1 + 0x90) + 0x180);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar1 + 0x1e8))(plVar1,&local_88);
  if (local_60 == '\0') {
    *(undefined4 *)(local_68 + 4) = 0;
    *(undefined1 *)(local_68 + 2) = 0;
  }
  return;
}




/* scene_node_set_transform_matrix @ 0x180116570 */

void scene_node_set_transform_matrix(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  longlong *plVar2;
  undefined1 local_res8 [8];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    local_48 = *param_2;
    uStack_40 = param_2[1];
    local_38 = param_2[2];
    uStack_30 = param_2[3];
    local_28 = *(undefined4 *)(param_2 + 4);
    uStack_24 = *(undefined4 *)((longlong)param_2 + 0x24);
    uStack_20 = *(undefined4 *)(param_2 + 5);
    uStack_1c = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_18 = *(undefined4 *)(param_2 + 6);
    uStack_14 = *(undefined4 *)((longlong)param_2 + 0x34);
    uStack_10 = *(undefined4 *)(param_2 + 7);
    uStack_c = *(undefined4 *)((longlong)param_2 + 0x3c);
    matrix3_orthonormalize(&local_48);
    pbVar1 = (byte *)(**(code **)(**(longlong **)(param_1 + 0x40) + 0x60))
                               (*(longlong **)(param_1 + 0x40),local_res8);
    if ((*pbVar1 & 8) != 0) {
      FUN_1807377b0(&local_78,&local_48);
      local_68 = local_74;
      local_60 = local_6c;
      local_64 = local_70;
      local_58 = local_18;
      local_5c = local_78;
      local_50 = uStack_10;
      local_54 = uStack_14;
      (**(code **)(**(longlong **)(param_1 + 0x40) + 0x98))
                (*(longlong **)(param_1 + 0x40),&local_68,1);
      return;
    }
    plVar2 = (longlong *)0x0;
    if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
      plVar2 = *(longlong **)(param_1 + 0x40);
    }
    FUN_1807377b0(&local_78,&local_48);
    local_68 = local_74;
    local_60 = local_6c;
    local_64 = local_70;
    local_58 = local_18;
    local_5c = local_78;
    local_50 = uStack_10;
    local_54 = uStack_14;
    (**(code **)(*plVar2 + 0x1e8))(plVar2,&local_68);
  }
  return;
}




/* scene_node_compose_transform @ 0x1801166c0 */

void scene_node_compose_transform(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  longlong local_b8;
  char local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [152];
  
  local_a8 = 0xfffffffffffffffe;
  physx_write_lock_acquire(&local_b8,*(longlong *)(param_1 + 0x90) + 0x180);
  (**(code **)(**(longlong **)(param_3 + 0x40) + 0x90))(*(longlong **)(param_3 + 0x40),&local_128);
  FUN_1807377b0(&local_108,param_2);
  local_f8 = local_104;
  local_f4 = local_100;
  local_f0 = local_fc;
  local_ec = local_108;
  fVar5 = *(float *)(param_2 + 0x38);
  fVar6 = *(float *)(param_2 + 0x34);
  fVar7 = *(float *)(param_2 + 0x30);
  plVar2 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar2 = *(longlong **)(param_1 + 0x40);
  }
  local_e8 = fVar7;
  local_e4 = fVar6;
  local_e0 = fVar5;
  puVar1 = (undefined4 *)quat_multiply(&local_128,local_a0,&local_f8);
  fVar7 = fVar7 + fVar7;
  fVar6 = fVar6 + fVar6;
  fVar5 = fVar5 + fVar5;
  fVar4 = local_11c * local_11c - DAT_180b26c6c;
  fVar3 = local_124 * fVar6 + local_128 * fVar7 + local_120 * fVar5;
  local_c0 = local_110 +
             (local_128 * fVar6 - local_124 * fVar7) * local_11c + fVar4 * fVar5 + local_120 * fVar3
  ;
  local_c4 = local_114 +
             (local_120 * fVar7 - local_128 * fVar5) * local_11c + fVar4 * fVar6 + local_124 * fVar3
  ;
  local_d8 = *puVar1;
  local_d4 = puVar1[1];
  local_d0 = puVar1[2];
  local_cc = puVar1[3];
  local_c8 = (local_124 * fVar5 - local_120 * fVar6) * local_11c + fVar4 * fVar7 + local_128 * fVar3
             + local_118;
  (**(code **)(*plVar2 + 0x1e8))(plVar2,&local_d8);
  if (local_b0 == '\0') {
    *(undefined4 *)(local_b8 + 4) = 0;
    *(undefined1 *)(local_b8 + 2) = 0;
  }
  return;
}




/* scene_node_get_transform_locked @ 0x180116970 */

bool scene_node_get_transform_locked(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  short *psVar7;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  short *local_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_78 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  plVar6 = (longlong *)0x0;
  local_88 = psVar7;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar4 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar4))
  {
    bVar2 = false;
    local_80 = 0;
    plVar5 = plVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)plVar5) {
          _Thrd_yield();
        }
        plVar5 = (longlong *)(ulonglong)((int)plVar5 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      plVar5 = plVar6;
    }
  }
  else {
    bVar2 = true;
    local_80 = 1;
  }
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar6 = *(longlong **)(param_1 + 0x40);
  }
  cVar3 = (**(code **)(*plVar6 + 0x1f0))(plVar6,&local_b8);
  if (cVar3 != '\0') {
    local_40 = local_a8;
    uStack_3c = local_a4;
    uStack_38 = local_a0;
    uStack_34 = DAT_180b27598;
    local_c8 = local_ac;
    local_c4 = local_b8;
    local_c0 = local_b4;
    local_bc = local_b0;
    FUN_180737930(&local_70,&local_c8);
    *param_2 = local_70;
    param_2[1] = uStack_68;
    param_2[2] = local_60;
    param_2[3] = uStack_58;
    param_2[4] = local_50;
    param_2[5] = uStack_48;
    param_2[6] = CONCAT44(uStack_3c,local_40);
    param_2[7] = CONCAT44(uStack_34,uStack_38);
  }
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return cVar3 != '\0';
}




/* scene_node_set_transform_array @ 0x180116b10 */

longlong scene_node_set_transform_array(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    local_48 = *param_2;
    uStack_40 = param_2[1];
    local_38 = param_2[2];
    uStack_30 = param_2[3];
    local_28 = *(undefined4 *)(param_2 + 4);
    uStack_24 = *(undefined4 *)((longlong)param_2 + 0x24);
    uStack_20 = *(undefined4 *)(param_2 + 5);
    uStack_1c = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_18 = *(undefined4 *)(param_2 + 6);
    uStack_14 = *(undefined4 *)((longlong)param_2 + 0x34);
    uStack_10 = *(undefined4 *)(param_2 + 7);
    uStack_c = *(undefined4 *)((longlong)param_2 + 0x3c);
    matrix3_orthonormalize(&local_48);
    lVar1 = FUN_1807377b0(&local_78,&local_48);
    local_68 = local_74;
    local_60 = local_6c;
    local_64 = local_70;
    local_58 = local_18;
    local_5c = local_78;
    local_50 = uStack_10;
    local_54 = uStack_14;
    param_1 = (**(code **)(**(longlong **)(lVar1 + 0x40) + 0x98))
                        (*(longlong **)(lVar1 + 0x40),&local_68,1);
  }
  return param_1;
}




/* scene_node_apply_transform @ 0x180116be0 */

void scene_node_apply_transform(longlong *param_1,undefined8 *param_2)

{
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  longlong local_68;
  char local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  physx_write_lock_acquire(&local_68,param_1[0x12] + 0x180);
  if (param_1[8] != 0) {
    local_58 = *param_2;
    uStack_50 = param_2[1];
    local_48 = param_2[2];
    uStack_40 = param_2[3];
    local_38 = *(undefined4 *)(param_2 + 4);
    uStack_34 = *(undefined4 *)((longlong)param_2 + 0x24);
    uStack_30 = *(undefined4 *)(param_2 + 5);
    uStack_2c = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_28 = *(undefined4 *)(param_2 + 6);
    uStack_24 = *(undefined4 *)((longlong)param_2 + 0x34);
    uStack_20 = *(undefined4 *)(param_2 + 7);
    uStack_1c = *(undefined4 *)((longlong)param_2 + 0x3c);
    matrix3_orthonormalize(&local_58);
    FUN_1807377b0(&local_98,&local_58);
    local_88 = local_94;
    local_84 = local_90;
    local_80 = local_8c;
    local_7c = local_98;
    local_78 = local_28;
    local_74 = uStack_24;
    local_70 = uStack_20;
    (**(code **)(*(longlong *)param_1[8] + 0x98))((longlong *)param_1[8],&local_88,1);
    (**(code **)(*param_1 + 0x220))(param_1);
  }
  if (local_60 == '\0') {
    *(undefined4 *)(local_68 + 4) = 0;
    *(undefined1 *)(local_68 + 2) = 0;
  }
  return;
}




/* scene_node_transform_point @ 0x180116cf0 */

undefined4 *
scene_node_transform_point(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  short *psVar6;
  undefined8 uVar7;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  short *local_40;
  undefined1 local_38;
  
  uVar7 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar6 = (short *)(lVar1 + 0x180);
  uVar5 = 0;
  local_40 = psVar6;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    local_38 = 0;
    uVar4 = uVar5;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)uVar4) {
          _Thrd_yield();
        }
        uVar4 = (ulonglong)((int)uVar4 + 1);
      }
      LOCK();
      *psVar6 = *psVar6 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar6 = *psVar6 + -1;
      UNLOCK();
      uVar4 = uVar5;
    }
  }
  else {
    bVar2 = true;
    local_38 = 1;
  }
  local_58 = param_3[2];
  local_5c = param_3[1];
  local_60 = *param_3;
  if (*(short *)(*(ulonglong *)(param_1 + 0x40) + 8) == 5) {
    uVar5 = *(ulonglong *)(param_1 + 0x40);
  }
  FUN_1807bcc50(&local_50,uVar5,&local_60,param_4,uVar7);
  *param_2 = local_50;
  param_2[1] = local_4c;
  param_2[2] = local_48;
  param_2[3] = 0x7f7fffff;
  if (!bVar2) {
    LOCK();
    *psVar6 = *psVar6 + -1;
    UNLOCK();
  }
  return param_2;
}




/* get_world_bounds @ 0x180116e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * get_world_bounds(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  short *local_98;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 local_40 [40];
  
  local_88 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar10 = (short *)(lVar1 + 0x180);
  local_98 = psVar10;
  if (*(char *)(lVar1 + 0x18c) != '\0') {
    iVar8 = _Thrd_id();
    if (*(int *)(lVar1 + 0x188) == iVar8) {
      bVar3 = true;
      local_90 = 1;
      goto LAB_180116ea3;
    }
  }
  bVar3 = false;
  local_90 = 0;
  while( true ) {
    iVar8 = 0;
    while (*(char *)(lVar1 + 0x182) != '\0') {
      if (10000 < iVar8) {
        _Thrd_yield();
      }
      iVar8 = iVar8 + 1;
    }
    LOCK();
    *psVar10 = *psVar10 + 1;
    UNLOCK();
    if (*(char *)(lVar1 + 0x182) == '\0') break;
    LOCK();
    *psVar10 = *psVar10 + -1;
    UNLOCK();
  }
LAB_180116ea3:
  uVar4 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar4;
  uVar4 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar4;
  uVar7 = _UNK_180ae269c;
  uVar6 = _UNK_180ae2698;
  uVar5 = _UNK_180ae2694;
  *(undefined4 *)(param_2 + 4) = DAT_180ae2690;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar5;
  *(undefined4 *)(param_2 + 5) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar7;
  uVar7 = _UNK_180ae26ac;
  uVar6 = _UNK_180ae26a8;
  uVar5 = _UNK_180ae26a4;
  *(undefined4 *)(param_2 + 6) = _DAT_180ae26a0;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar5;
  *(undefined4 *)(param_2 + 7) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar7;
  plVar2 = *(longlong **)(param_1 + 0x40);
  if (plVar2 != (longlong *)0x0) {
    puVar9 = (undefined4 *)(**(code **)(*plVar2 + 0x90))(plVar2,local_40);
    local_50 = puVar9[4];
    uStack_4c = puVar9[5];
    uStack_48 = puVar9[6];
    uStack_44 = DAT_180b27598;
    local_b8 = puVar9[3];
    local_ac = puVar9[2];
    local_b0 = puVar9[1];
    local_b4 = *puVar9;
    FUN_180737930(&local_80,&local_b8);
    *param_2 = local_80;
    param_2[1] = uStack_78;
    param_2[2] = local_70;
    param_2[3] = uStack_68;
    param_2[4] = local_60;
    param_2[5] = uStack_58;
    param_2[6] = CONCAT44(uStack_4c,local_50);
    param_2[7] = CONCAT44(uStack_44,uStack_48);
  }
  if (!bVar3) {
    LOCK();
    *psVar10 = *psVar10 + -1;
    UNLOCK();
  }
  return param_2;
}




/* interpolate_transform @ 0x180117000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong interpolate_transform(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  short *psVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_148 [32];
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  short *local_d8;
  undefined1 local_d0;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  
  local_c8 = 0xfffffffffffffffe;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar8 = (short *)(lVar1 + 0x180);
  local_d8 = psVar8;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar4 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar4))
  {
    bVar3 = false;
    local_d0 = 0;
    while( true ) {
      iVar4 = 0;
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < iVar4) {
          _Thrd_yield();
        }
        iVar4 = iVar4 + 1;
      }
      LOCK();
      *psVar8 = *psVar8 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar8 = *psVar8 + -1;
      UNLOCK();
    }
  }
  else {
    bVar3 = true;
    local_d0 = 1;
  }
  fVar18 = (float)*(double *)
                   (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) + 0x588) +
                   0xc0);
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x40) + 0x90))
                    (*(longlong **)(param_1 + 0x40),&local_f8);
  local_128 = *(float *)(param_1 + 0x80);
  fStack_11c = *(float *)(param_1 + 0x7c);
  fStack_120 = *(float *)(param_1 + 0x78);
  fStack_124 = *(float *)(param_1 + 0x74);
  local_118 = local_ec;
  fStack_114 = local_f8;
  fStack_110 = local_f4;
  fStack_10c = local_f0;
  local_108 = local_128;
  fStack_104 = fStack_124;
  fStack_100 = fStack_120;
  fStack_fc = fStack_11c;
  if (DAT_180b268a0 <= fVar18) {
    if (fVar18 <= DAT_180b26df4) {
      fVar12 = fStack_120 * local_f4;
      fVar13 = fStack_11c * local_f0;
      fVar17 = fVar13 + fStack_124 * local_f8;
      fVar16 = fVar12 + local_128 * local_ec + fVar17;
      local_b8 = _DAT_180b283f0;
      uStack_b0 = _DAT_180b283f8;
      local_a8 = _DAT_180b28a50;
      uStack_a0 = _UNK_180b28a58;
      fVar9 = (float)((uint)fVar16 & DAT_180b28950);
      auVar15._4_4_ = fVar17;
      auVar15._0_4_ = fVar16;
      auVar15._8_4_ = fVar12 + fVar12;
      auVar15._12_4_ = fVar13 + fVar13;
      uVar6 = movmskps(uVar5,auVar15);
      uVar7 = (ulonglong)(uVar6 & 1);
      fVar12 = *(float *)(&local_b8 + uVar7 * 2);
      fVar13 = *(float *)(&uStack_b0 + uVar7 * 2);
      fVar16 = *(float *)((longlong)&local_b8 + uVar7 * 0x10 + 4) * local_f8;
      fVar17 = *(float *)((longlong)&uStack_b0 + uVar7 * 0x10 + 4) * local_f0;
      if (DAT_180b26dfc < fVar9) {
        fVar9 = DAT_180b26e1c - fVar18;
        fVar10 = local_128 * fVar9 + fVar18 * fVar12 * local_ec;
        fVar11 = fStack_124 * fVar9 + fVar18 * fVar16;
        fVar19 = fStack_120 * fVar9 + fVar18 * fVar13 * local_f4;
        fVar17 = fStack_11c * fVar9 + fVar18 * fVar17;
        auVar14._0_4_ = fVar17 * fVar17 + fVar10 * fVar10;
        auVar14._4_4_ = fVar19 * fVar19 + fVar11 * fVar11;
        auVar14._8_4_ = fVar11 * fVar11 + fVar19 * fVar19;
        auVar14._12_4_ = fVar10 * fVar10 + fVar17 * fVar17;
        auVar2._4_4_ = auVar14._0_4_ + auVar14._4_4_ + _UNK_180b27bc4;
        auVar2._0_4_ = auVar14._4_4_ + auVar14._0_4_ + ram0x000180b27bc0;
        auVar2._8_4_ = auVar14._0_4_ + auVar14._8_4_ + _UNK_180b27bc8;
        auVar2._12_4_ = auVar14._4_4_ + auVar14._12_4_ + _UNK_180b27bcc;
        auVar15 = rsqrtps(auVar14,auVar2);
        fVar12 = auVar15._0_4_;
        fVar13 = auVar15._4_4_;
        fVar9 = auVar15._8_4_;
        fVar16 = auVar15._12_4_;
        local_128 = fVar10 * (_DAT_180b28510 - (auVar14._4_4_ + auVar14._0_4_) * fVar12 * fVar12) *
                             _DAT_180b27fa0 * fVar12;
        fStack_124 = fVar11 * (_UNK_180b28514 - (auVar14._0_4_ + auVar14._4_4_) * fVar13 * fVar13) *
                              _UNK_180b27fa4 * fVar13;
        fStack_120 = fVar19 * (_UNK_180b28518 - (auVar14._0_4_ + auVar14._8_4_) * fVar9 * fVar9) *
                              _UNK_180b27fa8 * fVar9;
        fStack_11c = fVar17 * (_UNK_180b2851c - (auVar14._4_4_ + auVar14._12_4_) * fVar16 * fVar16)
                              * _UNK_180b27fac * fVar16;
      }
      else {
        fVar9 = acosf(fVar9);
        fVar10 = sinf(fVar9);
        fVar10 = DAT_180b26e1c / fVar10;
        fVar11 = sinf(fVar9 - fVar9 * fVar18);
        fVar11 = fVar11 * fVar10;
        fVar9 = sinf(fVar9 * fVar18);
        fVar9 = fVar9 * fVar10;
        local_128 = local_128 * fVar11 + fVar9 * fVar12 * local_ec;
        fStack_124 = fStack_124 * fVar11 + fVar9 * fVar16;
        fStack_120 = fStack_120 * fVar11 + fVar9 * fVar13 * local_f4;
        fStack_11c = fStack_11c * fVar11 + fVar9 * fVar17;
      }
    }
    else {
      local_128 = local_ec;
      fStack_124 = local_f8;
      fStack_120 = local_f4;
      fStack_11c = local_f0;
    }
  }
  FUN_180737930(param_2,&local_128);
  fVar12 = *(float *)(param_1 + 0x8c);
  fVar13 = *(float *)(param_1 + 0x88);
  *(float *)(param_2 + 0x30) =
       (local_e8 - *(float *)(param_1 + 0x84)) * fVar18 + *(float *)(param_1 + 0x84);
  *(float *)(param_2 + 0x34) = (local_e4 - fVar13) * fVar18 + fVar13;
  *(float *)(param_2 + 0x38) = (local_e0 - fVar12) * fVar18 + fVar12;
  *(float *)(param_2 + 0x3c) = fStack_10c;
  if (!bVar3) {
    LOCK();
    *psVar8 = *psVar8 + -1;
    UNLOCK();
  }
  return param_2;
}




/* cache_current_transform @ 0x1801173c0 */

void cache_current_transform(longlong param_1)

{
  undefined4 *puVar1;
  undefined1 local_28 [32];
  
  puVar1 = (undefined4 *)
           (**(code **)(**(longlong **)(param_1 + 0x40) + 0x90))
                     (*(longlong **)(param_1 + 0x40),local_28);
  *(undefined4 *)(param_1 + 0x74) = *puVar1;
  *(undefined4 *)(param_1 + 0x78) = puVar1[1];
  *(undefined4 *)(param_1 + 0x7c) = puVar1[2];
  *(undefined4 *)(param_1 + 0x80) = puVar1[3];
  *(undefined4 *)(param_1 + 0x84) = puVar1[4];
  *(undefined4 *)(param_1 + 0x88) = puVar1[5];
  *(undefined4 *)(param_1 + 0x8c) = puVar1[6];
  return;
}




/* get_cached_transform @ 0x180117420 */

undefined8 get_cached_transform(longlong param_1,undefined8 param_2)

{
  matrix_set_transform(param_2,param_1 + 0x74);
  return param_2;
}




/* collect_shapes @ 0x180117440 */

int collect_shapes(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  undefined1 local_28 [32];
  
  plVar3 = (longlong *)0x0;
  if (*(longlong **)(param_1 + 0x40) == (longlong *)0x0) {
    iVar1 = (int)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3);
    plVar2 = plVar3;
  }
  else {
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0x40) + 0xb0))();
    plVar2 = *(longlong **)(param_1 + 0x40);
  }
  iVar4 = 0x400;
  if (iVar1 < 0x400) {
    iVar4 = iVar1;
  }
  if (plVar2 == (longlong *)0x0) {
    if (0 < iVar4) {
      do {
        *(undefined8 *)(param_2 + (longlong)plVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x48) + (longlong)plVar3 * 8);
        plVar3 = (longlong *)((longlong)plVar3 + 1);
      } while ((longlong)plVar3 < (longlong)iVar4);
    }
    (**(code **)(**(longlong **)(param_1 + 0x68) + 0x90))(*(longlong **)(param_1 + 0x68),local_28);
  }
  else {
    (**(code **)(*plVar2 + 0xb8))(plVar2,param_2,0x400,0);
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x90))(*(longlong **)(param_1 + 0x40),local_28);
  }
  return iVar4;
}




/* is_body_active @ 0x180117510 */

undefined8 is_body_active(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  short *psVar7;
  longlong *plVar8;
  
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  plVar8 = (longlong *)0x0;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar4 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar4))
  {
    bVar2 = false;
    plVar6 = plVar8;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)plVar6) {
          _Thrd_yield();
        }
        plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      plVar6 = plVar8;
    }
  }
  else {
    bVar2 = true;
  }
  plVar6 = *(longlong **)(param_1 + 0x40);
  if (plVar6 != (longlong *)0x0) {
    if ((short)plVar6[1] == 5) {
      plVar8 = plVar6;
    }
    cVar3 = (**(code **)(*plVar8 + 0x1f8))(plVar8);
    if (cVar3 != '\0') {
      uVar5 = 1;
      goto LAB_1801175da;
    }
  }
  uVar5 = 0;
LAB_1801175da:
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return uVar5;
}




/* set_body_enabled @ 0x180117600 */

void set_body_enabled(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = *(longlong **)(param_1 + 0x40);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x50))(plVar1,1,param_2);
  }
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* raycast @ 0x180117670 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong raycast(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong *plVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined4 extraout_var;
  ulonglong uVar14;
  longlong lVar15;
  short *psVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_2298 [32];
  undefined4 local_2278;
  undefined2 *local_2270;
  undefined4 local_2268;
  undefined8 *local_2260;
  undefined2 local_2256;
  float local_2254;
  undefined4 local_2250;
  undefined4 local_2248;
  undefined4 local_2244;
  undefined4 local_2240;
  undefined4 local_2238;
  undefined4 local_2234;
  undefined4 local_2230;
  float local_2228;
  float local_2224;
  float local_2220;
  float local_221c;
  float local_2218;
  float local_2214;
  float local_2210;
  undefined4 local_2208;
  undefined4 local_2204;
  undefined4 local_2200;
  undefined4 local_21fc;
  float local_21f8;
  float local_21f4;
  float local_21f0;
  short *local_21e8;
  undefined1 local_21e0;
  undefined1 local_21d8 [16];
  float local_21c8;
  float local_21c4;
  float local_21c0;
  undefined8 local_21b8;
  undefined8 local_21a8;
  undefined8 uStack_21a0;
  undefined4 local_2198;
  undefined2 local_2190;
  undefined4 local_218c;
  undefined8 local_2188;
  undefined8 uStack_2180;
  undefined4 local_2178;
  undefined4 uStack_2174;
  undefined4 uStack_2170;
  undefined4 uStack_216c;
  undefined1 local_2168 [16];
  undefined1 local_2158 [28];
  undefined1 local_213c [28];
  undefined1 local_2120 [56];
  undefined8 local_20e8 [1024];
  ulonglong local_e8;
  
  local_21b8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_2298;
  lVar15 = *(longlong *)(param_1 + 0x90);
  psVar16 = (short *)(lVar15 + 0x180);
  local_21e8 = psVar16;
  if (*(char *)(lVar15 + 0x18c) != '\0') {
    iVar9 = _Thrd_id();
    if (*(int *)(lVar15 + 0x188) == iVar9) {
      bVar8 = true;
      local_21e0 = 1;
      goto LAB_180117743;
    }
  }
  local_21e0 = 0;
  bVar8 = false;
  while( true ) {
    iVar9 = 0;
    while (*(char *)(lVar15 + 0x182) != '\0') {
      if (10000 < iVar9) {
        _Thrd_yield();
      }
      iVar9 = iVar9 + 1;
    }
    LOCK();
    *psVar16 = *psVar16 + 1;
    UNLOCK();
    if (*(char *)(lVar15 + 0x182) == '\0') break;
    LOCK();
    *psVar16 = *psVar16 + -1;
    UNLOCK();
  }
LAB_180117743:
  iVar9 = collect_shapes(param_1,local_20e8);
  plVar7 = *(longlong **)(param_1 + 0x40);
  if (plVar7 == (longlong *)0x0) {
    pfVar11 = (float *)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x90))
                                 (*(longlong **)(param_1 + 0x68),local_213c);
  }
  else {
    pfVar11 = (float *)(**(code **)(*plVar7 + 0x90))(plVar7,local_2158);
  }
  fVar1 = *pfVar11;
  fVar2 = pfVar11[1];
  fVar3 = pfVar11[2];
  fVar4 = pfVar11[3];
  fVar5 = pfVar11[4];
  fVar6 = pfVar11[5];
  local_2254 = pfVar11[6];
  local_2230 = param_2[2];
  local_2234 = param_2[1];
  local_2238 = *param_2;
  local_2240 = param_2[6];
  local_2244 = param_2[5];
  local_2248 = param_2[4];
  local_2250 = param_2[8];
  *param_3 = 0x49742400;
  if (0 < iVar9) {
    lVar15 = 0;
    fVar21 = fVar4 * fVar4 - DAT_180b26c6c;
    local_2228 = fVar1;
    local_2224 = fVar2;
    local_2220 = fVar3;
    local_221c = fVar4;
    local_2218 = fVar5;
    local_2214 = fVar6;
    local_2210 = local_2254;
    do {
      fVar17 = DAT_180b2704c;
      local_21a8 = 0;
      uStack_21a0 = 0;
      local_2198 = 0xffffffff;
      local_2190 = 0;
      local_218c = 0;
      local_2188 = 0;
      uStack_2180 = 0;
      local_2178 = _DAT_180b27840;
      uStack_2174 = _UNK_180b27844;
      uStack_2170 = _UNK_180b27848;
      uStack_216c = _UNK_180b2784c;
      (**(code **)(*(longlong *)local_20e8[lVar15] + 0x98))
                ((longlong *)local_20e8[lVar15],local_21d8);
      local_2256 = 0x200;
      puVar12 = (undefined4 *)quat_multiply(&local_2228,local_2168,local_21d8);
      fVar20 = local_21c8 * fVar17;
      fVar18 = local_21c4 * fVar17;
      fVar17 = local_21c0 * fVar17;
      fVar19 = fVar2 * fVar18 + fVar1 * fVar20 + fVar3 * fVar17;
      local_21f0 = local_2254 +
                   (fVar1 * fVar18 - fVar2 * fVar20) * fVar4 + fVar21 * fVar17 + fVar3 * fVar19;
      local_21f4 = fVar6 + (fVar3 * fVar20 - fVar1 * fVar17) * fVar4 + fVar21 * fVar18 +
                           fVar2 * fVar19;
      local_21f8 = fVar5 + (fVar2 * fVar17 - fVar3 * fVar18) * fVar4 + fVar21 * fVar20 +
                           fVar1 * fVar19;
      local_2208 = *puVar12;
      local_2204 = puVar12[1];
      local_2200 = puVar12[2];
      local_21fc = puVar12[3];
      uVar13 = (**(code **)(*(longlong *)local_20e8[lVar15] + 0x48))
                         ((longlong *)local_20e8[lVar15],local_2120);
      local_2260 = &local_21a8;
      local_2268 = 1;
      local_2270 = &local_2256;
      local_2278 = local_2250;
      uVar10 = physx::PxGeometryQuery::raycast(&local_2238,&local_2248,uVar13,&local_2208);
      if (uVar10 != 0) {
        *param_3 = uStack_2174;
        uVar14 = CONCAT71((int7)(CONCAT44(extraout_var,uVar10) >> 8),1);
        goto LAB_180117a9d;
      }
      lVar15 = lVar15 + 1;
      pfVar11 = (float *)0x0;
    } while (lVar15 < iVar9);
  }
  uVar14 = (ulonglong)pfVar11 & 0xffffffffffffff00;
LAB_180117a9d:
  if (!bVar8) {
    LOCK();
    *psVar16 = *psVar16 + -1;
    UNLOCK();
  }
  return uVar14;
}




/* raycast_get_hit_info @ 0x180117b20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong raycast_get_hit_info(longlong param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4
                       )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong *plVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 extraout_var;
  ulonglong uVar16;
  longlong lVar17;
  short *psVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_22a8 [32];
  undefined4 local_2288;
  undefined2 *local_2280;
  undefined4 local_2278;
  undefined8 *local_2270;
  undefined2 local_2266;
  float local_2264;
  undefined4 local_2260;
  undefined4 *local_2258;
  undefined4 local_2248;
  undefined4 local_2244;
  undefined4 local_2240;
  undefined4 local_2238;
  undefined4 local_2234;
  undefined4 local_2230;
  float local_2228;
  float local_2224;
  float local_2220;
  float local_221c;
  float local_2218;
  float local_2214;
  float local_2210;
  undefined4 local_2208;
  undefined4 local_2204;
  undefined4 local_2200;
  undefined4 local_21fc;
  float local_21f8;
  float local_21f4;
  float local_21f0;
  short *local_21e8;
  undefined1 local_21e0;
  undefined1 local_21d8 [16];
  float local_21c8;
  float local_21c4;
  float local_21c0;
  undefined8 local_21b8;
  undefined8 uStack_21b0;
  undefined4 local_21a8;
  undefined2 local_21a0;
  undefined4 local_219c;
  undefined8 local_2198;
  undefined8 uStack_2190;
  undefined4 local_2188;
  undefined4 uStack_2184;
  undefined4 uStack_2180;
  undefined4 uStack_217c;
  undefined8 local_2178;
  undefined1 local_2170 [16];
  undefined1 local_2160 [28];
  undefined1 local_2144 [28];
  undefined1 local_2128 [48];
  undefined8 local_20f8 [1024];
  ulonglong local_f8;
  undefined8 local_48;
  
  local_48 = 0x180117b3f;
  local_2178 = 0xfffffffffffffffe;
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_22a8;
  lVar17 = *(longlong *)(param_1 + 0x90);
  psVar18 = (short *)(lVar17 + 0x180);
  local_2258 = param_4;
  local_21e8 = psVar18;
  if (*(char *)(lVar17 + 0x18c) != '\0') {
    iVar11 = _Thrd_id();
    if (*(int *)(lVar17 + 0x188) == iVar11) {
      bVar8 = true;
      local_21e0 = 1;
      goto LAB_180117bf1;
    }
  }
  local_21e0 = 0;
  bVar8 = false;
  while( true ) {
    iVar11 = 0;
    while (*(char *)(lVar17 + 0x182) != '\0') {
      if (10000 < iVar11) {
        _Thrd_yield();
      }
      iVar11 = iVar11 + 1;
    }
    LOCK();
    *psVar18 = *psVar18 + 1;
    UNLOCK();
    if (*(char *)(lVar17 + 0x182) == '\0') break;
    LOCK();
    *psVar18 = *psVar18 + -1;
    UNLOCK();
  }
LAB_180117bf1:
  iVar11 = collect_shapes(param_1,local_20f8);
  plVar7 = *(longlong **)(param_1 + 0x40);
  if (plVar7 == (longlong *)0x0) {
    pfVar13 = (float *)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x90))
                                 (*(longlong **)(param_1 + 0x68),local_2144);
  }
  else {
    pfVar13 = (float *)(**(code **)(*plVar7 + 0x90))(plVar7,local_2160);
  }
  puVar10 = local_2258;
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[3];
  fVar5 = pfVar13[4];
  fVar6 = pfVar13[5];
  local_2264 = pfVar13[6];
  local_2230 = param_2[2];
  local_2234 = param_2[1];
  local_2238 = *param_2;
  local_2240 = param_2[6];
  local_2244 = param_2[5];
  local_2248 = param_2[4];
  local_2260 = param_2[8];
  *local_2258 = 0x49742400;
  uVar15 = _UNK_180ae2538;
  *param_3 = PTR_180ae2530;
  param_3[1] = uVar15;
  if (0 < iVar11) {
    lVar17 = 0;
    fVar23 = fVar4 * fVar4 - DAT_180b26c6c;
    local_2228 = fVar1;
    local_2224 = fVar2;
    local_2220 = fVar3;
    local_221c = fVar4;
    local_2218 = fVar5;
    local_2214 = fVar6;
    local_2210 = local_2264;
    do {
      fVar19 = DAT_180b2704c;
      local_21b8 = 0;
      uStack_21b0 = 0;
      local_21a8 = 0xffffffff;
      local_21a0 = 0;
      local_219c = 0;
      local_2198 = 0;
      uStack_2190 = 0;
      local_2188 = _DAT_180b27840;
      uStack_2184 = _UNK_180b27844;
      uStack_2180 = _UNK_180b27848;
      uStack_217c = _UNK_180b2784c;
      (**(code **)(*(longlong *)local_20f8[lVar17] + 0x98))
                ((longlong *)local_20f8[lVar17],local_21d8);
      local_2266 = 2;
      puVar14 = (undefined4 *)quat_multiply(&local_2228,local_2170,local_21d8);
      fVar22 = local_21c8 * fVar19;
      fVar20 = local_21c4 * fVar19;
      fVar19 = local_21c0 * fVar19;
      fVar21 = fVar2 * fVar20 + fVar1 * fVar22 + fVar3 * fVar19;
      local_21f0 = local_2264 +
                   (fVar1 * fVar20 - fVar2 * fVar22) * fVar4 + fVar23 * fVar19 + fVar3 * fVar21;
      local_21f4 = fVar6 + (fVar3 * fVar22 - fVar1 * fVar19) * fVar4 + fVar23 * fVar20 +
                           fVar2 * fVar21;
      local_21f8 = fVar5 + (fVar2 * fVar19 - fVar3 * fVar20) * fVar4 + fVar23 * fVar22 +
                           fVar1 * fVar21;
      local_2208 = *puVar14;
      local_2204 = puVar14[1];
      local_2200 = puVar14[2];
      local_21fc = puVar14[3];
      uVar15 = (**(code **)(*(longlong *)local_20f8[lVar17] + 0x48))
                         ((longlong *)local_20f8[lVar17],local_2128);
      local_2270 = &local_21b8;
      local_2278 = 1;
      local_2280 = &local_2266;
      local_2288 = local_2260;
      uVar12 = physx::PxGeometryQuery::raycast(&local_2238,&local_2248,uVar15,&local_2208);
      uVar9 = DAT_180b27598;
      if (uVar12 != 0) {
        *(undefined4 *)param_3 = (undefined4)uStack_2190;
        *(undefined4 *)((longlong)param_3 + 4) = uStack_2190._4_4_;
        *(undefined4 *)(param_3 + 1) = local_2188;
        *(undefined4 *)((longlong)param_3 + 0xc) = uVar9;
        *puVar10 = uStack_2184;
        uVar16 = CONCAT71((int7)(CONCAT44(extraout_var,uVar12) >> 8),1);
        goto LAB_180117f53;
      }
      lVar17 = lVar17 + 1;
      pfVar13 = (float *)0x0;
    } while (lVar17 < iVar11);
  }
  uVar16 = (ulonglong)pfVar13 & 0xffffffffffffff00;
LAB_180117f53:
  if (!bVar8) {
    LOCK();
    *psVar18 = *psVar18 + -1;
    UNLOCK();
  }
  return uVar16;
}




/* raycast_get_collision_layer @ 0x180118010 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 raycast_get_collision_layer(longlong param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong *plVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 uVar14;
  short *psVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_2298 [32];
  undefined4 local_2278;
  undefined2 *local_2270;
  undefined4 local_2268;
  undefined8 *local_2260;
  char local_2258;
  undefined2 local_2256;
  float local_2254;
  undefined4 local_2250;
  undefined4 local_2248;
  undefined4 local_2244;
  undefined4 local_2240;
  undefined4 local_2238;
  undefined4 local_2234;
  undefined4 local_2230;
  float local_2228;
  float local_2224;
  float local_2220;
  float local_221c;
  float local_2218;
  float local_2214;
  float local_2210;
  undefined4 local_2208;
  undefined4 local_2204;
  undefined4 local_2200;
  undefined4 local_21fc;
  float local_21f8;
  float local_21f4;
  float local_21f0;
  short *local_21e8;
  undefined1 local_21e0;
  undefined1 local_21d8 [16];
  float local_21c8;
  float local_21c4;
  float local_21c0;
  undefined8 local_21b8;
  undefined8 local_21a8;
  undefined8 uStack_21a0;
  undefined4 local_2198;
  undefined2 local_2190;
  undefined4 local_218c;
  undefined8 local_2188;
  undefined8 uStack_2180;
  undefined4 local_2178;
  undefined4 uStack_2174;
  undefined4 uStack_2170;
  undefined4 uStack_216c;
  undefined1 local_2168 [16];
  undefined1 local_2158 [28];
  undefined1 local_213c [28];
  undefined1 local_2120 [56];
  undefined8 local_20e8 [1024];
  ulonglong local_e8;
  
  local_21b8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_2298;
  lVar13 = *(longlong *)(param_1 + 0x90);
  psVar15 = (short *)(lVar13 + 0x180);
  local_21e8 = psVar15;
  if ((*(char *)(lVar13 + 0x18c) == '\0') || (iVar8 = _Thrd_id(), *(int *)(lVar13 + 0x188) != iVar8)
     ) {
    local_2258 = '\0';
    local_21e0 = 0;
    while( true ) {
      iVar8 = 0;
      while (*(char *)(lVar13 + 0x182) != '\0') {
        if (10000 < iVar8) {
          _Thrd_yield();
        }
        iVar8 = iVar8 + 1;
      }
      LOCK();
      *psVar15 = *psVar15 + 1;
      UNLOCK();
      if (*(char *)(lVar13 + 0x182) == '\0') break;
      LOCK();
      *psVar15 = *psVar15 + -1;
      UNLOCK();
    }
  }
  else {
    local_2258 = '\x01';
    local_21e0 = 1;
  }
  iVar8 = collect_shapes(param_1,local_20e8);
  plVar7 = *(longlong **)(param_1 + 0x40);
  if (plVar7 == (longlong *)0x0) {
    pfVar10 = (float *)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x90))
                                 (*(longlong **)(param_1 + 0x68),local_213c);
  }
  else {
    pfVar10 = (float *)(**(code **)(*plVar7 + 0x90))(plVar7,local_2158);
  }
  fVar1 = *pfVar10;
  fVar2 = pfVar10[1];
  fVar3 = pfVar10[2];
  fVar4 = pfVar10[3];
  fVar5 = pfVar10[4];
  fVar6 = pfVar10[5];
  local_2254 = pfVar10[6];
  local_2230 = param_2[2];
  local_2234 = param_2[1];
  local_2238 = *param_2;
  local_2240 = param_2[6];
  local_2244 = param_2[5];
  local_2248 = param_2[4];
  local_2250 = param_2[8];
  iVar16 = 0;
  if (0 < iVar8) {
    lVar13 = 0;
    fVar21 = fVar4 * fVar4 - DAT_180b26c6c;
    local_2228 = fVar1;
    local_2224 = fVar2;
    local_2220 = fVar3;
    local_221c = fVar4;
    local_2218 = fVar5;
    local_2214 = fVar6;
    local_2210 = local_2254;
    do {
      fVar17 = DAT_180b2704c;
      local_21a8 = 0;
      uStack_21a0 = 0;
      local_2198 = 0xffffffff;
      local_2190 = 0;
      local_218c = 0;
      local_2188 = 0;
      uStack_2180 = 0;
      local_2178 = _DAT_180b27840;
      uStack_2174 = _UNK_180b27844;
      uStack_2170 = _UNK_180b27848;
      uStack_216c = _UNK_180b2784c;
      (**(code **)(*(longlong *)local_20e8[lVar13] + 0x98))
                ((longlong *)local_20e8[lVar13],local_21d8);
      local_2256 = 0x40;
      puVar11 = (undefined4 *)quat_multiply(&local_2228,local_2168,local_21d8);
      fVar20 = local_21c8 * fVar17;
      fVar18 = local_21c4 * fVar17;
      fVar17 = local_21c0 * fVar17;
      fVar19 = fVar2 * fVar18 + fVar1 * fVar20 + fVar3 * fVar17;
      local_21f0 = local_2254 +
                   (fVar1 * fVar18 - fVar2 * fVar20) * fVar4 + fVar21 * fVar17 + fVar3 * fVar19;
      local_21f4 = fVar6 + (fVar3 * fVar20 - fVar1 * fVar17) * fVar4 + fVar21 * fVar18 +
                           fVar2 * fVar19;
      local_21f8 = fVar5 + (fVar2 * fVar17 - fVar3 * fVar18) * fVar4 + fVar21 * fVar20 +
                           fVar1 * fVar19;
      local_2208 = *puVar11;
      local_2204 = puVar11[1];
      local_2200 = puVar11[2];
      local_21fc = puVar11[3];
      uVar12 = (**(code **)(*(longlong *)local_20e8[lVar13] + 0x48))
                         ((longlong *)local_20e8[lVar13],local_2120);
      local_2260 = &local_21a8;
      local_2268 = 1;
      local_2270 = &local_2256;
      local_2278 = local_2250;
      uVar9 = physx::PxGeometryQuery::raycast(&local_2238,&local_2248,uVar12,&local_2208);
      if (uVar9 != 0) {
        iVar8 = (**(code **)(*(longlong *)local_20e8[iVar16] + 0x38))();
        uVar14 = 1;
        if (iVar8 != 0) {
          if (iVar8 == 1) {
            uVar14 = 2;
          }
          else if (iVar8 == 2) {
            uVar14 = 3;
          }
          else if (iVar8 == 3) {
            uVar14 = 4;
          }
          else if (iVar8 == 4) {
            uVar14 = 5;
          }
          else if (iVar8 == 5) {
            uVar14 = 6;
          }
          else {
            uVar14 = 0;
            if (iVar8 == 6) {
              uVar14 = 7;
            }
          }
        }
        goto LAB_18011843a;
      }
      iVar16 = iVar16 + 1;
      lVar13 = lVar13 + 1;
    } while (lVar13 < iVar8);
  }
  uVar14 = 0;
LAB_18011843a:
  if (local_2258 == '\0') {
    LOCK();
    *psVar15 = *psVar15 + -1;
    UNLOCK();
  }
  return uVar14;
}




/* sweep_get_collision_layer @ 0x180118520 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sweep_get_collision_layer(longlong param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong *plVar7;
  bool bVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined4 uVar13;
  short *psVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_22b8 [32];
  undefined8 local_2298;
  undefined4 *local_2290;
  undefined8 *local_2288;
  undefined2 *local_2280;
  undefined4 local_2278;
  char local_2268;
  undefined2 local_2266;
  float local_2264;
  undefined4 local_2260;
  undefined4 local_2258;
  undefined4 local_2254;
  undefined4 local_2250;
  undefined4 local_224c;
  undefined4 local_2248;
  float local_2240;
  float local_223c;
  float local_2238;
  float local_2234;
  float local_2230;
  float local_222c;
  float local_2228;
  undefined4 local_2220;
  undefined4 local_221c;
  undefined4 local_2218;
  undefined4 local_2214;
  float local_2210;
  float local_220c;
  float local_2208;
  short *local_2200;
  undefined1 local_21f8;
  undefined1 local_21f0 [16];
  float local_21e0;
  float local_21dc;
  float local_21d8;
  undefined8 local_21d0;
  undefined8 uStack_21c8;
  undefined4 local_21c0;
  undefined4 local_21bc;
  undefined4 local_21b8;
  undefined8 local_21b0;
  undefined8 local_21a8;
  undefined8 uStack_21a0;
  undefined4 local_2198;
  undefined2 local_2190;
  undefined4 local_218c;
  undefined8 local_2188;
  undefined8 uStack_2180;
  undefined4 local_2178;
  undefined4 local_2174;
  undefined1 local_2168 [16];
  undefined1 local_2158 [28];
  undefined1 local_213c [28];
  undefined1 local_2120 [56];
  undefined8 local_20e8 [1024];
  ulonglong local_e8;
  
  local_21b0 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_22b8;
  lVar12 = *(longlong *)(param_1 + 0x90);
  psVar14 = (short *)(lVar12 + 0x180);
  local_2200 = psVar14;
  if ((*(char *)(lVar12 + 0x18c) == '\0') || (iVar9 = _Thrd_id(), *(int *)(lVar12 + 0x188) != iVar9)
     ) {
    local_2268 = '\0';
    local_21f8 = 0;
    while( true ) {
      iVar9 = 0;
      while (*(char *)(lVar12 + 0x182) != '\0') {
        if (10000 < iVar9) {
          _Thrd_yield();
        }
        iVar9 = iVar9 + 1;
      }
      LOCK();
      *psVar14 = *psVar14 + 1;
      UNLOCK();
      if (*(char *)(lVar12 + 0x182) == '\0') break;
      LOCK();
      *psVar14 = *psVar14 + -1;
      UNLOCK();
    }
  }
  else {
    local_2268 = '\x01';
    local_21f8 = 1;
  }
  iVar9 = collect_shapes(param_1,local_20e8);
  plVar7 = *(longlong **)(param_1 + 0x40);
  if (plVar7 == (longlong *)0x0) {
    pfVar10 = (float *)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x90))
                                 (*(longlong **)(param_1 + 0x68),local_213c);
  }
  else {
    pfVar10 = (float *)(**(code **)(*plVar7 + 0x90))(plVar7,local_2158);
  }
  fVar1 = *pfVar10;
  fVar2 = pfVar10[1];
  fVar3 = pfVar10[2];
  fVar4 = pfVar10[3];
  fVar5 = pfVar10[4];
  fVar6 = pfVar10[5];
  local_2264 = pfVar10[6];
  local_21b8 = param_2[2];
  local_21bc = param_2[1];
  local_2248 = param_2[6];
  local_224c = param_2[5];
  local_2250 = param_2[4];
  local_2260 = param_2[8];
  local_2258 = 0;
  local_21d0 = _DAT_180b281f0;
  uStack_21c8 = _UNK_180b281f8;
  local_21c0 = *param_2;
  iVar15 = 0;
  if (0 < iVar9) {
    lVar12 = 0;
    fVar20 = fVar4 * fVar4 - DAT_180b26c6c;
    local_2254 = param_3;
    local_2240 = fVar1;
    local_223c = fVar2;
    local_2238 = fVar3;
    local_2234 = fVar4;
    local_2230 = fVar5;
    local_222c = fVar6;
    local_2228 = local_2264;
    do {
      fVar16 = DAT_180b2704c;
      local_21a8 = 0;
      uStack_21a0 = 0;
      local_2198 = 0xffffffff;
      local_2190 = 0;
      local_218c = 0;
      local_2188 = 0;
      uStack_2180 = 0;
      local_2178 = 0;
      local_2174 = 0x7f7fffff;
      (**(code **)(*(longlong *)local_20e8[lVar12] + 0x98))
                ((longlong *)local_20e8[lVar12],local_21f0);
      local_2266 = 0x40;
      puVar11 = (undefined4 *)quat_multiply(&local_2240,local_2168,local_21f0);
      fVar19 = local_21e0 * fVar16;
      fVar17 = local_21dc * fVar16;
      fVar16 = local_21d8 * fVar16;
      fVar18 = fVar2 * fVar17 + fVar1 * fVar19 + fVar3 * fVar16;
      local_2208 = local_2264 +
                   (fVar1 * fVar17 - fVar2 * fVar19) * fVar4 + fVar20 * fVar16 + fVar3 * fVar18;
      local_220c = fVar6 + (fVar3 * fVar19 - fVar1 * fVar16) * fVar4 + fVar20 * fVar17 +
                           fVar2 * fVar18;
      local_2210 = fVar5 + (fVar2 * fVar16 - fVar3 * fVar17) * fVar4 + fVar20 * fVar19 +
                           fVar1 * fVar18;
      local_2220 = *puVar11;
      local_221c = puVar11[1];
      local_2218 = puVar11[2];
      local_2214 = puVar11[3];
      local_2298 = (**(code **)(*(longlong *)local_20e8[lVar12] + 0x48))
                             ((longlong *)local_20e8[lVar12],local_2120);
      local_2278 = 0;
      local_2280 = &local_2266;
      local_2288 = &local_21a8;
      local_2290 = &local_2220;
      bVar8 = physx::PxGeometryQuery::sweep(&local_2250,local_2260,&local_2258,&local_21d0);
      if (bVar8) {
        iVar9 = (**(code **)(*(longlong *)local_20e8[iVar15] + 0x38))();
        uVar13 = 1;
        if (iVar9 != 0) {
          if (iVar9 == 1) {
            uVar13 = 2;
          }
          else if (iVar9 == 2) {
            uVar13 = 3;
          }
          else if (iVar9 == 3) {
            uVar13 = 4;
          }
          else if (iVar9 == 4) {
            uVar13 = 5;
          }
          else if (iVar9 == 5) {
            uVar13 = 6;
          }
          else {
            uVar13 = 0;
            if (iVar9 == 6) {
              uVar13 = 7;
            }
          }
        }
        goto LAB_180118967;
      }
      iVar15 = iVar15 + 1;
      lVar12 = lVar12 + 1;
    } while (lVar12 < iVar9);
  }
  uVar13 = 0;
LAB_180118967:
  if (local_2268 == '\0') {
    LOCK();
    *psVar14 = *psVar14 + -1;
    UNLOCK();
  }
  return uVar13;
}




/* compute_world_bounds @ 0x180118a50 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * compute_world_bounds(longlong param_1,float *param_2,float param_3)

{
  longlong *plVar1;
  int iVar2;
  PxTransform *pPVar3;
  ulonglong uVar4;
  short *psVar5;
  longlong lVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_2188 [32];
  char local_2168;
  float local_2164;
  float fStack_2160;
  float fStack_215c;
  undefined4 uStack_2158;
  float local_2154;
  float fStack_2150;
  float fStack_214c;
  undefined4 uStack_2148;
  float local_2140;
  float local_213c;
  float local_2138;
  float local_2134;
  float local_2130;
  float local_212c;
  float *local_2128;
  short *local_2120;
  undefined1 local_2118;
  undefined8 local_2110;
  undefined1 local_2108 [28];
  undefined1 local_20ec [52];
  undefined8 local_20b8 [1024];
  ulonglong local_b8;
  
  local_2110 = 0xfffffffffffffffe;
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_2188;
  lVar6 = *(longlong *)(param_1 + 0x90);
  psVar5 = (short *)(lVar6 + 0x180);
  uVar7 = 0;
  local_2128 = param_2;
  local_2120 = psVar5;
  if ((*(char *)(lVar6 + 0x18c) == '\0') || (iVar2 = _Thrd_id(), *(int *)(lVar6 + 0x188) != iVar2))
  {
    local_2168 = '\0';
    local_2118 = 0;
    uVar4 = uVar7;
    while( true ) {
      while (*(char *)(lVar6 + 0x182) != '\0') {
        if (10000 < (int)uVar4) {
          _Thrd_yield();
        }
        uVar4 = (ulonglong)((int)uVar4 + 1);
      }
      LOCK();
      *psVar5 = *psVar5 + 1;
      UNLOCK();
      if (*(char *)(lVar6 + 0x182) == '\0') break;
      LOCK();
      *psVar5 = *psVar5 + -1;
      UNLOCK();
      uVar4 = uVar7;
    }
  }
  else {
    local_2168 = '\x01';
    local_2118 = 1;
  }
  iVar2 = collect_shapes(param_1,local_20b8);
  lVar6 = *(longlong *)(param_1 + 0x40);
  if (lVar6 == 0) {
    lVar6 = *(longlong *)(param_1 + 0x68);
  }
  local_2164 = DAT_180b27598;
  fVar8 = DAT_180b27598;
  fVar9 = DAT_180b277e8;
  local_2154 = DAT_180b277e8;
  fStack_2160 = DAT_180b27598;
  fVar10 = DAT_180b27598;
  fStack_215c = DAT_180b27598;
  fVar11 = DAT_180b27598;
  fStack_2150 = DAT_180b277e8;
  fVar12 = DAT_180b277e8;
  fStack_214c = DAT_180b277e8;
  fVar13 = DAT_180b277e8;
  if (0 < iVar2) {
    do {
      plVar1 = (longlong *)local_20b8[uVar7];
      physx_actor_local_to_world(local_2108,plVar1,lVar6);
      pPVar3 = (PxTransform *)(**(code **)(*plVar1 + 0x48))(plVar1,local_20ec);
      physx::PxGeometryQuery::getWorldBounds((PxGeometry *)&local_2140,pPVar3,param_3);
      fStack_215c = local_2138;
      if (fVar11 <= local_2138) {
        fStack_215c = fVar11;
      }
      fStack_2160 = local_213c;
      if (fVar10 <= local_213c) {
        fStack_2160 = fVar10;
      }
      local_2164 = local_2140;
      if (fVar8 <= local_2140) {
        local_2164 = fVar8;
      }
      fStack_214c = local_212c;
      if (local_212c <= fVar13) {
        fStack_214c = fVar13;
      }
      fStack_2150 = local_2130;
      if (local_2130 <= fVar12) {
        fStack_2150 = fVar12;
      }
      local_2154 = local_2134;
      if (local_2134 <= fVar9) {
        local_2154 = fVar9;
      }
      uVar7 = uVar7 + 1;
      param_2 = local_2128;
      fVar8 = local_2164;
      fVar9 = local_2154;
      fVar10 = fStack_2160;
      fVar11 = fStack_215c;
      fVar12 = fStack_2150;
      fVar13 = fStack_214c;
    } while ((longlong)uVar7 < (longlong)iVar2);
  }
  uStack_2158 = 0x7f7fffff;
  *param_2 = local_2164;
  param_2[1] = fStack_2160;
  param_2[2] = fStack_215c;
  param_2[3] = 3.4028235e+38;
  uStack_2148 = 0x7f7fffff;
  param_2[4] = local_2154;
  param_2[5] = fStack_2150;
  param_2[6] = fStack_214c;
  param_2[7] = 3.4028235e+38;
  aabb_compute_bounding_sphere(param_2);
  if (local_2168 == '\0') {
    LOCK();
    *psVar5 = *psVar5 + -1;
    UNLOCK();
  }
  return param_2;
}




/* get_shape_world_bounds @ 0x180118d20 */

float * get_shape_world_bounds(longlong param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong *plVar5;
  bool bVar6;
  int iVar7;
  float *pfVar8;
  longlong lVar9;
  float *pfVar10;
  short *psVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_158;
  float local_150;
  short *local_128;
  undefined1 local_120;
  undefined8 local_118;
  undefined1 local_110 [16];
  undefined1 local_100 [28];
  undefined1 local_e4 [188];
  
  local_118 = 0xfffffffffffffffe;
  lVar9 = *(longlong *)(param_1 + 0x90);
  psVar11 = (short *)(lVar9 + 0x180);
  local_128 = psVar11;
  if (*(char *)(lVar9 + 0x18c) != '\0') {
    iVar7 = _Thrd_id();
    if (*(int *)(lVar9 + 0x188) == iVar7) {
      bVar6 = true;
      local_120 = 1;
      goto LAB_180118dc4;
    }
  }
  bVar6 = false;
  local_120 = 0;
  while( true ) {
    iVar7 = 0;
    while (*(char *)(lVar9 + 0x182) != '\0') {
      if (10000 < iVar7) {
        _Thrd_yield();
      }
      iVar7 = iVar7 + 1;
    }
    LOCK();
    *psVar11 = *psVar11 + 1;
    UNLOCK();
    if (*(char *)(lVar9 + 0x182) == '\0') break;
    LOCK();
    *psVar11 = *psVar11 + -1;
    UNLOCK();
  }
LAB_180118dc4:
  plVar5 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + (longlong)param_3 * 8);
  local_158 = 2;
  local_150 = 0.0;
  (**(code **)(*plVar5 + 0x60))(plVar5,&local_158);
  pfVar8 = (float *)(**(code **)(**(longlong **)(param_1 + 0x40) + 0x90))
                              (*(longlong **)(param_1 + 0x40),local_100);
  lVar9 = (**(code **)(*plVar5 + 0x98))(plVar5,local_e4);
  pfVar10 = (float *)quat_multiply(pfVar8,local_110,lVar9);
  fVar16 = *(float *)(lVar9 + 0x10) + *(float *)(lVar9 + 0x10);
  fVar15 = *(float *)(lVar9 + 0x14) + *(float *)(lVar9 + 0x14);
  fVar13 = *(float *)(lVar9 + 0x18) + *(float *)(lVar9 + 0x18);
  fVar1 = pfVar8[3];
  fVar14 = fVar1 * fVar1 - DAT_180b26c6c;
  fVar2 = pfVar8[1];
  fVar3 = *pfVar8;
  fVar4 = pfVar8[2];
  fVar12 = fVar3 * fVar16 + fVar2 * fVar15 + fVar4 * fVar13;
  fVar18 = (fVar3 * fVar15 - fVar2 * fVar16) * fVar1 + fVar14 * fVar13 + fVar4 * fVar12 + pfVar8[6];
  fVar17 = (fVar4 * fVar16 - fVar3 * fVar13) * fVar1 + fVar14 * fVar15 + fVar2 * fVar12 + pfVar8[5];
  fVar15 = (fVar2 * fVar13 - fVar4 * fVar15) * fVar1 + fVar14 * fVar16 + fVar3 * fVar12 + pfVar8[4];
  fVar1 = *pfVar10;
  fVar2 = pfVar10[1];
  fVar3 = pfVar10[2];
  fVar4 = pfVar10[3];
  fVar14 = (float)((uint)local_150 ^ DAT_180b28980) + (float)((uint)local_150 ^ DAT_180b28980);
  fVar16 = fVar4 * fVar4 - DAT_180b26c6c;
  fVar12 = fVar14 * fVar1;
  local_150 = local_150 + local_150;
  fVar13 = local_150 * fVar1;
  *param_2 = fVar16 * fVar14 + fVar1 * fVar12 + fVar15;
  param_2[1] = fVar14 * fVar3 * fVar4 + fVar12 * fVar2 + fVar17;
  param_2[2] = (fVar12 * fVar3 - fVar14 * fVar2 * fVar4) + fVar18;
  param_2[3] = 3.4028235e+38;
  param_2[4] = fVar16 * local_150 + fVar13 * fVar1 + fVar15;
  param_2[5] = fVar3 * local_150 * fVar4 + fVar13 * fVar2 + fVar17;
  param_2[6] = (fVar13 * fVar3 - fVar2 * local_150 * fVar4) + fVar18;
  param_2[7] = 3.4028235e+38;
  param_2[8] = local_158._4_4_;
  if (!bVar6) {
    LOCK();
    *psVar11 = *psVar11 + -1;
    UNLOCK();
  }
  return param_2;
}




/* find_shape_index @ 0x180119150 */

ulonglong find_shape_index(longlong param_1,int param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  short *psVar7;
  
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  uVar5 = 0;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    uVar6 = uVar5;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)uVar6) {
          _Thrd_yield();
        }
        uVar6 = (ulonglong)((int)uVar6 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      uVar6 = uVar5;
    }
  }
  else {
    bVar2 = true;
  }
  iVar3 = (int)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x10) -
                *(longlong *)(*(longlong *)(param_1 + 0x38) + 8) >> 3);
  uVar6 = uVar5;
  if (0 < iVar3) {
    do {
      iVar4 = (**(code **)(**(longlong **)
                             (*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + uVar5 * 8) + 0x38))
                        ();
      if ((iVar4 == 2) && (param_2 = param_2 + -1, param_2 < 0)) goto LAB_1801191fa;
      uVar5 = uVar5 + 1;
      uVar6 = (ulonglong)((int)uVar6 + 1);
    } while ((longlong)uVar5 < (longlong)iVar3);
  }
  uVar6 = 0xffffffff;
LAB_1801191fa:
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return uVar6;
}




/* get_shape_array_field @ 0x180119270 */

undefined8 get_shape_array_field(longlong param_1)

{
  return *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x28);
}




/* get_local_aabb_min @ 0x180119280 */

undefined4 *
get_local_aabb_min(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  short *psVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined1 local_40 [16];
  short *local_30;
  undefined1 local_28;
  
  uVar10 = 0xfffffffffffffffe;
  lVar3 = *(longlong *)(param_1 + 0x90);
  psVar8 = (short *)(lVar3 + 0x180);
  plVar9 = (longlong *)0x0;
  local_30 = psVar8;
  if ((*(char *)(lVar3 + 0x18c) == '\0') || (iVar5 = _Thrd_id(), *(int *)(lVar3 + 0x188) != iVar5))
  {
    bVar4 = false;
    local_28 = 0;
    plVar7 = plVar9;
    while( true ) {
      while (*(char *)(lVar3 + 0x182) != '\0') {
        if (10000 < (int)plVar7) {
          _Thrd_yield();
        }
        plVar7 = (longlong *)(ulonglong)((int)plVar7 + 1);
      }
      LOCK();
      *psVar8 = *psVar8 + 1;
      UNLOCK();
      if (*(char *)(lVar3 + 0x182) == '\0') break;
      LOCK();
      *psVar8 = *psVar8 + -1;
      UNLOCK();
      plVar7 = plVar9;
    }
  }
  else {
    bVar4 = true;
    local_28 = 1;
  }
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar9 = *(longlong **)(param_1 + 0x40);
  }
  puVar6 = (undefined4 *)(**(code **)(*plVar9 + 0x100))(plVar9,local_40,param_3,param_4,uVar10);
  uVar1 = puVar6[2];
  uVar2 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  param_2[3] = 0x7f7fffff;
  if (!bVar4) {
    LOCK();
    *psVar8 = *psVar8 + -1;
    UNLOCK();
  }
  return param_2;
}




/* get_local_aabb_max @ 0x1801193a0 */

undefined4 *
get_local_aabb_max(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  short *psVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined1 local_40 [16];
  short *local_30;
  undefined1 local_28;
  
  uVar10 = 0xfffffffffffffffe;
  lVar3 = *(longlong *)(param_1 + 0x90);
  psVar8 = (short *)(lVar3 + 0x180);
  plVar9 = (longlong *)0x0;
  local_30 = psVar8;
  if ((*(char *)(lVar3 + 0x18c) == '\0') || (iVar5 = _Thrd_id(), *(int *)(lVar3 + 0x188) != iVar5))
  {
    bVar4 = false;
    local_28 = 0;
    plVar7 = plVar9;
    while( true ) {
      while (*(char *)(lVar3 + 0x182) != '\0') {
        if (10000 < (int)plVar7) {
          _Thrd_yield();
        }
        plVar7 = (longlong *)(ulonglong)((int)plVar7 + 1);
      }
      LOCK();
      *psVar8 = *psVar8 + 1;
      UNLOCK();
      if (*(char *)(lVar3 + 0x182) == '\0') break;
      LOCK();
      *psVar8 = *psVar8 + -1;
      UNLOCK();
      plVar7 = plVar9;
    }
  }
  else {
    bVar4 = true;
    local_28 = 1;
  }
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar9 = *(longlong **)(param_1 + 0x40);
  }
  puVar6 = (undefined4 *)(**(code **)(*plVar9 + 0x108))(plVar9,local_40,param_3,param_4,uVar10);
  uVar1 = puVar6[2];
  uVar2 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  param_2[3] = 0x7f7fffff;
  if (!bVar4) {
    LOCK();
    *psVar8 = *psVar8 + -1;
    UNLOCK();
  }
  return param_2;
}




/* set_local_aabb @ 0x1801194c0 */

void set_local_aabb(longlong param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  (**(code **)(*plVar1 + 0xf8))(local_30,&local_30);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* set_position @ 0x180119560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_position(longlong param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_40;
  char local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  physx_write_lock_acquire(&local_40,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  local_30 = _DAT_180b281f0;
  uStack_28 = _UNK_180b281f8;
  local_18 = param_2[2];
  local_1c = param_2[1];
  local_20 = *param_2;
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar1 + 0xd0))(local_20,&local_30);
  if (local_38 == '\0') {
    *(undefined4 *)(local_40 + 4) = 0;
    *(undefined1 *)(local_40 + 2) = 0;
  }
  return;
}




/* get_angular_velocity @ 0x180119600 */

undefined4 *
get_angular_velocity(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  short *psVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined1 local_40 [16];
  short *local_30;
  undefined1 local_28;
  
  uVar10 = 0xfffffffffffffffe;
  lVar3 = *(longlong *)(param_1 + 0x90);
  psVar8 = (short *)(lVar3 + 0x180);
  plVar9 = (longlong *)0x0;
  local_30 = psVar8;
  if ((*(char *)(lVar3 + 0x18c) == '\0') || (iVar5 = _Thrd_id(), *(int *)(lVar3 + 0x188) != iVar5))
  {
    bVar4 = false;
    local_28 = 0;
    plVar7 = plVar9;
    while( true ) {
      while (*(char *)(lVar3 + 0x182) != '\0') {
        if (10000 < (int)plVar7) {
          _Thrd_yield();
        }
        plVar7 = (longlong *)(ulonglong)((int)plVar7 + 1);
      }
      LOCK();
      *psVar8 = *psVar8 + 1;
      UNLOCK();
      if (*(char *)(lVar3 + 0x182) == '\0') break;
      LOCK();
      *psVar8 = *psVar8 + -1;
      UNLOCK();
      plVar7 = plVar9;
    }
  }
  else {
    bVar4 = true;
    local_28 = 1;
  }
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar9 = *(longlong **)(param_1 + 0x40);
  }
  puVar6 = (undefined4 *)(**(code **)(*plVar9 + 0x130))(plVar9,local_40,param_3,param_4,uVar10);
  uVar1 = puVar6[2];
  uVar2 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  param_2[3] = 0x7f7fffff;
  if (!bVar4) {
    LOCK();
    *psVar8 = *psVar8 + -1;
    UNLOCK();
  }
  return param_2;
}




/* set_angular_velocity @ 0x180119720 */

void set_angular_velocity(longlong param_1,undefined4 *param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  (**(code **)(*plVar1 + 0x138))(local_30,&local_30,1);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* get_linear_velocity @ 0x1801197c0 */

undefined4 *
get_linear_velocity(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  short *psVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined1 local_40 [16];
  short *local_30;
  undefined1 local_28;
  
  uVar10 = 0xfffffffffffffffe;
  lVar3 = *(longlong *)(param_1 + 0x90);
  psVar8 = (short *)(lVar3 + 0x180);
  plVar9 = (longlong *)0x0;
  local_30 = psVar8;
  if ((*(char *)(lVar3 + 0x18c) == '\0') || (iVar5 = _Thrd_id(), *(int *)(lVar3 + 0x188) != iVar5))
  {
    bVar4 = false;
    local_28 = 0;
    plVar7 = plVar9;
    while( true ) {
      while (*(char *)(lVar3 + 0x182) != '\0') {
        if (10000 < (int)plVar7) {
          _Thrd_yield();
        }
        plVar7 = (longlong *)(ulonglong)((int)plVar7 + 1);
      }
      LOCK();
      *psVar8 = *psVar8 + 1;
      UNLOCK();
      if (*(char *)(lVar3 + 0x182) == '\0') break;
      LOCK();
      *psVar8 = *psVar8 + -1;
      UNLOCK();
      plVar7 = plVar9;
    }
  }
  else {
    bVar4 = true;
    local_28 = 1;
  }
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar9 = *(longlong **)(param_1 + 0x40);
  }
  puVar6 = (undefined4 *)(**(code **)(*plVar9 + 0x140))(plVar9,local_40,param_3,param_4,uVar10);
  uVar1 = puVar6[2];
  uVar2 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  param_2[3] = 0x7f7fffff;
  if (!bVar4) {
    LOCK();
    *psVar8 = *psVar8 + -1;
    UNLOCK();
  }
  return param_2;
}




/* set_linear_velocity @ 0x1801198e0 */

void set_linear_velocity(longlong param_1,undefined4 *param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  (**(code **)(*plVar1 + 0x148))(local_30,&local_30,1);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* set_transform @ 0x180119980 */

void set_transform(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,(char)param_3,param_4,
                0xfffffffffffffffe);
  if (param_2 != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0xa8))(*(longlong **)(param_1 + 0x40),param_2,1);
  }
  (**(code **)(**(longlong **)(param_1 + 0x40) + 0xa0))(*(longlong **)(param_1 + 0x40),param_3);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* detach_shapes @ 0x180119a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void detach_shapes(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined1 auStack_278 [32];
  longlong local_258;
  char local_250;
  undefined8 local_248;
  longlong local_238 [64];
  ulonglong local_38;
  
  local_248 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  physx_write_lock_acquire(&local_258,*(longlong *)(param_1 + 0x90) + 0x180);
  plVar3 = *(longlong **)(param_1 + 0x40);
  if (plVar3 != (longlong *)0x0) {
    uVar1 = (**(code **)(*plVar3 + 0xb8))(plVar3,local_238,0x40);
    if (uVar1 != 0) {
      plVar3 = local_238;
      uVar4 = (ulonglong)uVar1;
      do {
        puVar2 = param_2;
        if (((undefined8 *)*plVar3 == param_2) ||
           (puVar2 = param_3, (undefined8 *)*plVar3 == param_3)) {
          (**(code **)(**(longlong **)(param_1 + 0x40) + 0xa8))
                    (*(longlong **)(param_1 + 0x40),puVar2,1);
        }
        plVar3 = plVar3 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  if (param_2 != (undefined8 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  if (param_3 != (undefined8 *)0x0) {
    (**(code **)*param_3)(param_3);
  }
  if (local_250 == '\0') {
    *(undefined4 *)(local_258 + 4) = 0;
    *(undefined1 *)(local_258 + 2) = 0;
  }
  return;
}




/* set_material_params @ 0x180119b10 */

void set_material_params(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_40;
  char local_38;
  
  physx_write_lock_acquire(&local_40,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar1 + 0x160))(plVar1,param_2);
  (**(code **)(*plVar1 + 0x150))(plVar1,param_3);
  if (local_38 == '\0') {
    *(undefined4 *)(local_40 + 4) = 0;
    *(undefined1 *)(local_40 + 2) = 0;
  }
  return;
}




/* set_body_flag @ 0x180119ba0 */

void set_body_flag(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_30;
  char local_28;
  
  physx_write_lock_acquire(&local_30,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar1 + 0x1c0))(plVar1,param_2);
  if (local_28 == '\0') {
    *(undefined4 *)(local_30 + 4) = 0;
    *(undefined1 *)(local_30 + 2) = 0;
  }
  return;
}




/* set_indexed_param @ 0x180119c20 */

void set_indexed_param(longlong param_1,undefined4 param_2,ulonglong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar1 + 600))(plVar1,param_2,param_3 & 0xffffffff);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* compute_closest_points @ 0x180119ca0 */

void compute_closest_points(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  short *psVar5;
  ulonglong uVar6;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  short *local_48;
  undefined1 local_40;
  
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar5 = (short *)(lVar1 + 0x180);
  uVar6 = 0;
  local_48 = psVar5;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    local_40 = 0;
    uVar4 = uVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)uVar4) {
          _Thrd_yield();
        }
        uVar4 = (ulonglong)((int)uVar4 + 1);
      }
      LOCK();
      *psVar5 = *psVar5 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar5 = *psVar5 + -1;
      UNLOCK();
      uVar4 = uVar6;
    }
  }
  else {
    bVar2 = true;
    local_40 = 1;
  }
  local_78 = param_3[2];
  local_7c = param_3[1];
  local_80 = *param_3;
  local_6c = param_2[2];
  local_70 = param_2[1];
  local_74 = *param_2;
  if (*(short *)(*(ulonglong *)(param_1 + 0x40) + 8) == 5) {
    uVar6 = *(ulonglong *)(param_1 + 0x40);
  }
  FUN_1807bc840(uVar6,&local_74,&local_80,&local_68,&local_58);
  if (!bVar2) {
    LOCK();
    *psVar5 = *psVar5 + -1;
    UNLOCK();
  }
  *param_4 = local_68;
  param_4[1] = uStack_64;
  param_4[2] = uStack_60;
  param_4[3] = 0x7f7fffff;
  *param_5 = local_58;
  param_5[1] = uStack_54;
  param_5[2] = uStack_50;
  param_5[3] = 0x7f7fffff;
  return;
}




/* apply_force_at_point @ 0x180119e50 */

void apply_force_at_point(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  longlong lVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  char local_10;
  
  physx_write_lock_acquire(&local_18,*(longlong *)(param_1 + 0x90) + 0x180);
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  local_1c = param_3[2];
  local_20 = param_3[1];
  local_24 = *param_3;
  lVar1 = 0;
  if (*(short *)(*(longlong *)(param_1 + 0x40) + 8) == 5) {
    lVar1 = *(longlong *)(param_1 + 0x40);
  }
  FUN_1807bae80(lVar1,&local_24,&local_30,(int)param_4,1);
  if (local_10 == '\0') {
    *(undefined4 *)(local_18 + 4) = 0;
    *(undefined1 *)(local_18 + 2) = 0;
  }
  return;
}




/* apply_torque_at_point @ 0x180119f30 */

void apply_torque_at_point(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  longlong lVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  char local_10;
  
  physx_write_lock_acquire(&local_18,*(longlong *)(param_1 + 0x90) + 0x180);
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  local_1c = param_3[2];
  local_20 = param_3[1];
  local_24 = *param_3;
  lVar1 = 0;
  if (*(short *)(*(longlong *)(param_1 + 0x40) + 8) == 5) {
    lVar1 = *(longlong *)(param_1 + 0x40);
  }
  FUN_1807bb320(lVar1,&local_24,&local_30,(int)param_4,1);
  if (local_10 == '\0') {
    *(undefined4 *)(local_18 + 4) = 0;
    *(undefined1 *)(local_18 + 2) = 0;
  }
  return;
}




/* set_collision_flag @ 0x18011a010 */

void set_collision_flag(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  (**(code **)(*plVar1 + 0x178))(local_30,&local_30,(int)(char)param_3,1);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* apply_force @ 0x18011a0c0 */

void apply_force(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  char local_10;
  
  physx_write_lock_acquire(&local_18,*(longlong *)(param_1 + 0x90) + 0x180);
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  local_1c = param_3[2];
  local_20 = param_3[1];
  local_24 = *param_3;
  lVar1 = 0;
  if (*(short *)(*(longlong *)(param_1 + 0x40) + 8) == 5) {
    lVar1 = *(longlong *)(param_1 + 0x40);
  }
  FUN_1807bae80(lVar1,&local_24,&local_30,1,1);
  if (local_10 == '\0') {
    *(undefined4 *)(local_18 + 4) = 0;
    *(undefined1 *)(local_18 + 2) = 0;
  }
  return;
}




/* set_collision_flag_alt @ 0x18011a190 */

void set_collision_flag_alt(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  (**(code **)(*plVar1 + 0x170))(local_30,&local_30,(int)(char)param_3,1);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_add_force @ 0x18011a240 */

void physx_body_add_force(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  (**(code **)(*plVar1 + 0x170))(local_30,&local_30,3,1);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_set_filter_data @ 0x18011a2e0 */

void physx_body_set_filter_data(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_30;
  char local_28;
  
  physx_write_lock_acquire(&local_30,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  lVar1 = 0;
  if (*(short *)(*(longlong *)(param_1 + 0x40) + 8) == 5) {
    lVar1 = *(longlong *)(param_1 + 0x40);
  }
  FUN_1807be1a0(lVar1,param_2,0,0);
  if (local_28 == '\0') {
    *(undefined4 *)(local_30 + 4) = 0;
    *(undefined1 *)(local_30 + 2) = 0;
  }
  return;
}




/* physx_body_release @ 0x18011a360 */

void physx_body_release(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  short *psVar5;
  longlong *plVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar5 = (short *)(lVar1 + 0x180);
  plVar6 = (longlong *)0x0;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    plVar4 = plVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)plVar4) {
          _Thrd_yield();
        }
        plVar4 = (longlong *)(ulonglong)((int)plVar4 + 1);
      }
      LOCK();
      *psVar5 = *psVar5 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar5 = *psVar5 + -1;
      UNLOCK();
      plVar4 = plVar6;
    }
  }
  else {
    bVar2 = true;
  }
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar6 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  if (!bVar2) {
    LOCK();
    *psVar5 = *psVar5 + -1;
    UNLOCK();
  }
  return;
}




/* physx_body_set_mass_props @ 0x18011a440 */

void physx_body_set_mass_props(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_40;
  char local_38;
  
  physx_write_lock_acquire(&local_40,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar1 + 0x110))(plVar1,param_2);
  (**(code **)(*plVar1 + 0x120))(plVar1,param_3);
  if (local_38 == '\0') {
    *(undefined4 *)(local_40 + 4) = 0;
    *(undefined1 *)(local_40 + 2) = 0;
  }
  return;
}




/* physx_body_query_blocking_hit @ 0x18011a4d0 */

undefined8 physx_body_query_blocking_hit(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong *plVar6;
  short *psVar7;
  undefined1 local_res8 [8];
  undefined8 uVar8;
  short *psVar9;
  undefined1 uVar10;
  
  uVar8 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  plVar6 = (longlong *)0x0;
  psVar9 = psVar7;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    uVar10 = 0;
    plVar5 = plVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)plVar5) {
          _Thrd_yield();
        }
        plVar5 = (longlong *)(ulonglong)((int)plVar5 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      plVar5 = plVar6;
    }
  }
  else {
    bVar2 = true;
    uVar10 = 1;
  }
  plVar5 = *(longlong **)(param_1 + 0x40);
  if (plVar5 != (longlong *)0x0) {
    if ((short)plVar5[1] == 5) {
      plVar6 = plVar5;
    }
    if ((plVar6 != (longlong *)0x0) &&
       (pbVar4 = (byte *)(**(code **)(*plVar6 + 0x1a8))
                                   (plVar6,local_res8,param_3,param_4,uVar8,psVar9,uVar10),
       (*pbVar4 & 1) != 0)) {
      uVar8 = 1;
      goto LAB_18011a599;
    }
  }
  uVar8 = 0;
LAB_18011a599:
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return uVar8;
}




/* physx_body_setup_default_flags @ 0x18011a5c0 */

void physx_body_setup_default_flags(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = (longlong *)0x0;
  if ((short)(*(longlong **)(param_1 + 0x40))[1] == 5) {
    plVar1 = *(longlong **)(param_1 + 0x40);
  }
  (**(code **)(*plVar1 + 0x198))(plVar1,4);
  (**(code **)(*plVar1 + 0x198))(plVar1,1,1);
  (**(code **)(*plVar1 + 0x198))(plVar1,2,1);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_create_actors_batch @ 0x18011a660 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void physx_body_create_actors_batch(longlong *param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined2 uVar5;
  int iVar6;
  char *pcVar7;
  longlong *plVar8;
  float *pfVar9;
  longlong lVar10;
  undefined4 *puVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auStack_2678 [32];
  undefined1 local_2658;
  undefined1 *local_2650;
  undefined1 local_2648;
  undefined1 local_2647;
  undefined1 local_2646 [2];
  float local_2644;
  float local_2640;
  float local_263c;
  float local_2638;
  float local_2630;
  float local_262c;
  float local_2628;
  float local_2624;
  float local_2620;
  float local_261c;
  float local_2618;
  float local_2608;
  uint local_2604;
  uint local_2600;
  uint local_25fc;
  float local_25f8;
  float local_25f4;
  float local_25f0;
  float local_25ec;
  undefined4 local_25e8;
  undefined4 uStack_25e4;
  undefined4 uStack_25e0;
  undefined4 uStack_25dc;
  float local_25d8;
  float local_25d4;
  float local_25d0;
  longlong *local_25c8;
  longlong local_25c0;
  uint local_25b8;
  uint local_25b4;
  uint local_25b0;
  float local_25ac;
  float local_25a8;
  float local_25a4;
  float local_25a0;
  longlong local_2598;
  char local_2590;
  undefined8 local_2588;
  undefined1 local_2580 [16];
  undefined1 local_2570 [16];
  undefined1 local_2560 [16];
  undefined1 local_2550 [28];
  undefined1 local_2534 [28];
  undefined1 local_2518 [48];
  undefined1 local_24e8 [1024];
  undefined8 local_20e8 [1024];
  ulonglong local_e8;
  
  local_2588 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_2678;
  physx_write_lock_acquire(&local_2598,param_1[0x12] + 0x180);
  if (param_2 == 0) {
    plVar12 = (longlong *)0x0;
    if ((short)((longlong *)param_1[8])[1] == 5) {
      plVar12 = (longlong *)param_1[8];
    }
    (**(code **)(*plVar12 + 0x198))(plVar12,4);
    (**(code **)(*plVar12 + 0x198))(plVar12,1,1);
    (**(code **)(*plVar12 + 0x198))(plVar12,2,1);
    (**(code **)(*(longlong *)param_1[8] + 0x50))((longlong *)param_1[8],8,1);
  }
  else {
    plVar12 = *(longlong **)(*(longlong *)(param_2 + 0x278) + 0x40);
    param_2 = param_2 + 0x70;
    FUN_1807377b0(&local_2608);
    fVar16 = local_2608;
    local_25b8 = local_2604;
    local_25b4 = local_2600;
    local_25b0 = local_25fc;
    local_25ac = local_2608;
    local_2644 = *(float *)(param_2 + 0x38);
    local_2640 = *(float *)(param_2 + 0x34);
    local_263c = *(float *)(param_2 + 0x30);
    local_25a8 = local_263c;
    local_25a4 = local_2640;
    local_25a0 = local_2644;
    iVar6 = (**(code **)(*(longlong *)param_1[8] + 0xb8))((longlong *)param_1[8],local_20e8,0x400,0)
    ;
    local_25c0 = (longlong)iVar6;
    if (0 < local_25c0) {
      lVar13 = 0;
      local_2647 = 10;
      fVar24 = (float)(local_25fc ^ DAT_180b28980);
      fVar25 = (float)(local_2600 ^ DAT_180b28980);
      fVar26 = (float)(local_2604 ^ DAT_180b28980);
      local_25ec = fVar16;
      local_2638 = fVar16 * fVar16 - DAT_180b26c6c;
      local_25f8 = fVar26;
      local_25f4 = fVar25;
      local_25f0 = fVar24;
      do {
        fVar18 = DAT_180b26c6c;
        plVar3 = (longlong *)local_20e8[lVar13];
        (**(code **)(*plVar3 + 0x30))(plVar3);
        (**(code **)(*(longlong *)param_1[8] + 0xa8))((longlong *)param_1[8],plVar3,1);
        (**(code **)(*plVar3 + 0x48))(plVar3,local_2518);
        uVar5 = (**(code **)(*plVar3 + 200))(plVar3);
        (**(code **)(*plVar3 + 0xd0))(plVar3,local_24e8,0x80,0);
        plVar8 = *(longlong **)(DAT_180d95e18 + 0x28);
        pcVar4 = *(code **)(*plVar8 + 0xb8);
        local_2648 = 0xb;
        pcVar7 = (char *)(**(code **)(*plVar3 + 0x130))(plVar3,local_2646);
        local_2658 = *pcVar7 != '\0';
        local_2650 = &local_2648;
        plVar8 = (longlong *)(*pcVar4)(plVar8,local_2518,local_24e8,uVar5);
        pfVar9 = (float *)(**(code **)(*(longlong *)param_1[8] + 0x90))
                                    ((longlong *)param_1[8],local_2550);
        lVar10 = (**(code **)(*plVar3 + 0x98))(plVar3,local_2534);
        puVar11 = (undefined4 *)quat_multiply(pfVar9,local_2570,lVar10);
        fVar20 = *(float *)(lVar10 + 0x10) + *(float *)(lVar10 + 0x10);
        fVar19 = *(float *)(lVar10 + 0x14) + *(float *)(lVar10 + 0x14);
        fVar17 = *(float *)(lVar10 + 0x18) + *(float *)(lVar10 + 0x18);
        fVar16 = pfVar9[3];
        fVar18 = fVar16 * fVar16 - fVar18;
        fVar22 = pfVar9[1];
        fVar1 = *pfVar9;
        fVar2 = pfVar9[2];
        fVar15 = fVar1 * fVar20 + fVar22 * fVar19 + fVar2 * fVar17;
        fVar23 = (fVar1 * fVar19 - fVar22 * fVar20) * fVar16 + fVar18 * fVar17 + fVar2 * fVar15 +
                 pfVar9[6];
        fVar21 = (fVar2 * fVar20 - fVar1 * fVar17) * fVar16 + fVar18 * fVar19 + fVar22 * fVar15 +
                 pfVar9[5];
        fVar22 = (fVar22 * fVar17 - fVar2 * fVar19) * fVar16 + fVar18 * fVar20 + fVar1 * fVar15 +
                 pfVar9[4];
        local_25e8 = *puVar11;
        uStack_25e4 = puVar11[1];
        uStack_25e0 = puVar11[2];
        uStack_25dc = puVar11[3];
        local_25d8 = fVar22;
        local_25d4 = fVar21;
        local_25d0 = fVar23;
        pfVar9 = (float *)quat_multiply(&local_25f8,local_2560,&local_25e8);
        fVar23 = fVar23 - local_2644;
        fVar21 = fVar21 - local_2640;
        fVar22 = fVar22 - local_263c;
        fVar22 = fVar22 + fVar22;
        fVar21 = fVar21 + fVar21;
        fVar23 = fVar23 + fVar23;
        fVar16 = fVar26 * fVar22 + fVar21 * fVar25 + fVar23 * fVar24;
        local_2618 = (fVar26 * fVar21 - fVar22 * fVar25) * local_2608 + local_2638 * fVar23 +
                     fVar16 * fVar24;
        local_261c = (fVar22 * fVar24 - fVar26 * fVar23) * local_2608 + local_2638 * fVar21 +
                     fVar16 * fVar25;
        local_2620 = (fVar23 * fVar25 - fVar21 * fVar24) * local_2608 + local_2638 * fVar22 +
                     fVar26 * fVar16;
        local_2630 = *pfVar9;
        local_262c = pfVar9[1];
        local_2628 = pfVar9[2];
        local_2624 = pfVar9[3];
        fVar16 = SQRT(local_262c * local_262c + local_2630 * local_2630 + local_2628 * local_2628 +
                      local_2624 * local_2624);
        if (fVar16 != 0.0) {
          fVar16 = DAT_180b26e1c / fVar16;
          local_2630 = local_2630 * fVar16;
          local_262c = local_262c * fVar16;
          local_2628 = local_2628 * fVar16;
          local_2624 = local_2624 * fVar16;
        }
        (**(code **)(*plVar8 + 0x90))(plVar8,&local_2630);
        pcVar4 = *(code **)(*plVar8 + 0xe0);
        uVar14 = (**(code **)(*plVar3 + 0xe8))(plVar3);
        (*pcVar4)(plVar8,uVar14);
        pcVar4 = *(code **)(*plVar8 + 0xf0);
        uVar14 = (**(code **)(*plVar3 + 0xf8))(plVar3);
        (*pcVar4)(plVar8,uVar14);
        (**(code **)(*plVar3 + 0xa8))(plVar3,local_2580);
        (**(code **)(*plVar8 + 0xa0))(plVar8,local_2580);
        plVar8[2] = (longlong)param_1;
        (**(code **)(*plVar12 + 0xa0))(plVar12,plVar8);
        (**(code **)*plVar3)(plVar3);
        local_25c8 = plVar8;
        vector_push_back(param_1 + 9,&local_25c8);
        param_1[0xd] = (longlong)plVar12;
        lVar13 = lVar13 + 1;
      } while (lVar13 < local_25c0);
    }
    if ((undefined **)*param_1 == rglPhysX_physics_engine_body::vftable) {
      if ((undefined8 *)param_1[8] != (undefined8 *)0x0) {
        (*(code *)**(undefined8 **)param_1[8])();
        param_1[8] = 0;
      }
    }
    else {
      (*(code *)((undefined **)*param_1)[0xf])(param_1);
    }
  }
  if (local_2590 == '\0') {
    *(undefined4 *)(local_2598 + 4) = 0;
    *(undefined1 *)(local_2598 + 2) = 0;
  }
  return;
}




/* physx_body_query_overlap @ 0x18011ad90 */

undefined8 physx_body_query_overlap(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  short *psVar6;
  undefined1 local_res8 [8];
  undefined8 uVar7;
  short *psVar8;
  undefined1 uVar9;
  
  uVar7 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar6 = (short *)(lVar1 + 0x180);
  psVar8 = psVar6;
  if (*(char *)(lVar1 + 0x18c) == '\0') {
LAB_18011adfd:
    bVar3 = false;
    uVar9 = 0;
    while( true ) {
      iVar4 = 0;
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < iVar4) {
          _Thrd_yield();
        }
        iVar4 = iVar4 + 1;
      }
      LOCK();
      *psVar6 = *psVar6 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar6 = *psVar6 + -1;
      UNLOCK();
    }
  }
  else {
    iVar4 = _Thrd_id();
    if (*(int *)(lVar1 + 0x188) != iVar4) goto LAB_18011adfd;
    bVar3 = true;
    uVar9 = 1;
  }
  plVar2 = *(longlong **)(param_1 + 0x40);
  if (plVar2 != (longlong *)0x0) {
    pbVar5 = (byte *)(**(code **)(*plVar2 + 0x60))
                               (plVar2,local_res8,param_3,param_4,uVar7,psVar8,uVar9);
    if ((*pbVar5 & 8) == 0) {
      uVar7 = 1;
      goto LAB_18011ae3e;
    }
  }
  uVar7 = 0;
LAB_18011ae3e:
  if (!bVar3) {
    LOCK();
    *psVar6 = *psVar6 + -1;
    UNLOCK();
  }
  return uVar7;
}




/* physx_rigid_body @ 0x18011ae60 */

undefined8 physx_rigid_body(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  short *psVar7;
  undefined8 uVar8;
  short *psVar9;
  undefined1 uVar10;
  
  uVar8 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  plVar6 = (longlong *)0x0;
  psVar9 = psVar7;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar4 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar4))
  {
    bVar2 = false;
    uVar10 = 0;
    plVar5 = plVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)plVar5) {
          _Thrd_yield();
        }
        plVar5 = (longlong *)(ulonglong)((int)plVar5 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      plVar5 = plVar6;
    }
  }
  else {
    bVar2 = true;
    uVar10 = 1;
  }
  plVar5 = *(longlong **)(param_1 + 0x40);
  if (plVar5 != (longlong *)0x0) {
    cVar3 = (**(code **)(*plVar5 + 0x20))(plVar5,"PxRigidBody",param_3,param_4,uVar8,psVar9,uVar10);
    if (cVar3 != '\0') {
      plVar6 = plVar5;
    }
    if (plVar6 != (longlong *)0x0) {
      uVar8 = 1;
      goto LAB_18011af1f;
    }
  }
  uVar8 = 0;
LAB_18011af1f:
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return uVar8;
}




/* physx_body_is_type6 @ 0x18011af50 */

undefined8 physx_body_is_type6(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  short *psVar7;
  
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  uVar6 = 0;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    uVar5 = uVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)uVar5) {
          _Thrd_yield();
        }
        uVar5 = (ulonglong)((int)uVar5 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      uVar5 = uVar6;
    }
  }
  else {
    bVar2 = true;
  }
  uVar5 = *(ulonglong *)(param_1 + 0x40);
  uVar4 = 0;
  if (uVar5 != 0) {
    if (*(short *)(uVar5 + 8) == 6) {
      uVar6 = uVar5;
    }
    uVar4 = CONCAT71((int7)(uVar5 >> 8),uVar6 != 0);
  }
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return uVar4;
}




/* physx_body_query_overlap_no_hit @ 0x18011b030 */

undefined8 physx_body_query_overlap_no_hit(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong *plVar6;
  short *psVar7;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined8 uVar8;
  short *psVar9;
  undefined1 uVar10;
  
  uVar8 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  plVar6 = (longlong *)0x0;
  psVar9 = psVar7;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    uVar10 = 0;
    plVar5 = plVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)plVar5) {
          _Thrd_yield();
        }
        plVar5 = (longlong *)(ulonglong)((int)plVar5 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      plVar5 = plVar6;
    }
  }
  else {
    bVar2 = true;
    uVar10 = 1;
  }
  plVar5 = *(longlong **)(param_1 + 0x40);
  if (plVar5 != (longlong *)0x0) {
    if ((short)plVar5[1] == 5) {
      plVar6 = plVar5;
    }
    if (((plVar6 != (longlong *)0x0) &&
        (pbVar4 = (byte *)(**(code **)(*plVar5 + 0x60))
                                    (plVar5,local_res8,param_3,param_4,uVar8,psVar9,uVar10),
        (*pbVar4 & 8) == 0)) &&
       (pbVar4 = (byte *)(**(code **)(*plVar6 + 0x1a8))(plVar6,local_res10), (*pbVar4 & 1) == 0)) {
      uVar8 = 1;
      goto LAB_18011b109;
    }
  }
  uVar8 = 0;
LAB_18011b109:
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return uVar8;
}




/* physx_body_query_no_hit @ 0x18011b130 */

undefined8 physx_body_query_no_hit(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong *plVar6;
  short *psVar7;
  undefined1 local_res8 [8];
  undefined8 uVar8;
  short *psVar9;
  undefined1 uVar10;
  
  uVar8 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar7 = (short *)(lVar1 + 0x180);
  plVar6 = (longlong *)0x0;
  psVar9 = psVar7;
  if ((*(char *)(lVar1 + 0x18c) == '\0') || (iVar3 = _Thrd_id(), *(int *)(lVar1 + 0x188) != iVar3))
  {
    bVar2 = false;
    uVar10 = 0;
    plVar5 = plVar6;
    while( true ) {
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < (int)plVar5) {
          _Thrd_yield();
        }
        plVar5 = (longlong *)(ulonglong)((int)plVar5 + 1);
      }
      LOCK();
      *psVar7 = *psVar7 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar7 = *psVar7 + -1;
      UNLOCK();
      plVar5 = plVar6;
    }
  }
  else {
    bVar2 = true;
    uVar10 = 1;
  }
  plVar5 = *(longlong **)(param_1 + 0x40);
  if (plVar5 != (longlong *)0x0) {
    if ((short)plVar5[1] == 5) {
      plVar6 = plVar5;
    }
    if ((plVar6 != (longlong *)0x0) &&
       (pbVar4 = (byte *)(**(code **)(*plVar6 + 0x1a8))
                                   (plVar6,local_res8,param_3,param_4,uVar8,psVar9,uVar10),
       (*pbVar4 & 1) == 0)) {
      uVar8 = 1;
      goto LAB_18011b1f9;
    }
  }
  uVar8 = 0;
LAB_18011b1f9:
  if (!bVar2) {
    LOCK();
    *psVar7 = *psVar7 + -1;
    UNLOCK();
  }
  return uVar8;
}




/* physx_body_set_simulation @ 0x18011b220 */

void physx_body_set_simulation(longlong param_1,byte param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  if (param_2 == 0) {
    uVar3 = *(uint *)(param_1 + 0x18) | 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x18) & 0xfffffffe;
  }
  *(uint *)(param_1 + 0x18) = uVar3;
  plVar1 = *(longlong **)(param_1 + 0x40);
  if (plVar1 == (longlong *)0x0) {
    if (((char)uVar3 < '\0') || (*(char *)(*(longlong *)(param_1 + 0x90) + 0xba) != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar7 = 0;
    lVar4 = *(longlong *)(param_1 + 0x48);
    if (*(longlong *)(param_1 + 0x50) - lVar4 >> 3 != 0) {
      lVar5 = 0;
      do {
        if ((bVar2) && (param_2 != 0)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        (**(code **)(**(longlong **)(lVar5 + lVar4) + 0x120))(*(longlong **)(lVar5 + lVar4),1,uVar6)
        ;
        plVar1 = *(longlong **)(lVar5 + *(longlong *)(param_1 + 0x48));
        (**(code **)(*plVar1 + 0x120))(plVar1,2);
        iVar7 = iVar7 + 1;
        lVar5 = lVar5 + 8;
        lVar4 = *(longlong *)(param_1 + 0x48);
      } while ((ulonglong)(longlong)iVar7 < (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar4 >> 3))
      ;
    }
  }
  else if (*(char *)(*(longlong *)(param_1 + 0x90) + 0xba) == '\0') {
    (**(code **)(*plVar1 + 0x50))(plVar1,8,param_2 ^ 1);
  }
  else {
    (**(code **)(*plVar1 + 0x50))(plVar1,8,1);
  }
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_wake_up @ 0x18011b380 */

void physx_body_wake_up(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = *(longlong **)(param_1 + 0x40);
  if (plVar1 == (longlong *)0x0) {
    iVar2 = 0;
    if (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3 != 0) {
      lVar3 = 0;
      do {
        plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x48));
        (**(code **)(*plVar1 + 0x120))(plVar1,1);
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 8;
      } while ((ulonglong)(longlong)iVar2 <
               (ulonglong)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3));
    }
  }
  else {
    (**(code **)(*plVar1 + 0x50))(plVar1,8,1);
  }
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_set_flag @ 0x18011b450 */

void physx_body_set_flag(longlong param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = *(longlong **)(param_1 + 0x40);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x50))(plVar1,2,1);
  }
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_query_touch @ 0x18011b4b0 */

undefined8 physx_body_query_touch(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  short *psVar6;
  undefined1 local_res8 [8];
  undefined8 uVar7;
  short *psVar8;
  undefined1 uVar9;
  
  uVar7 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x90);
  psVar6 = (short *)(lVar1 + 0x180);
  psVar8 = psVar6;
  if (*(char *)(lVar1 + 0x18c) == '\0') {
LAB_18011b51d:
    bVar3 = false;
    uVar9 = 0;
    while( true ) {
      iVar4 = 0;
      while (*(char *)(lVar1 + 0x182) != '\0') {
        if (10000 < iVar4) {
          _Thrd_yield();
        }
        iVar4 = iVar4 + 1;
      }
      LOCK();
      *psVar6 = *psVar6 + 1;
      UNLOCK();
      if (*(char *)(lVar1 + 0x182) == '\0') break;
      LOCK();
      *psVar6 = *psVar6 + -1;
      UNLOCK();
    }
  }
  else {
    iVar4 = _Thrd_id();
    if (*(int *)(lVar1 + 0x188) != iVar4) goto LAB_18011b51d;
    bVar3 = true;
    uVar9 = 1;
  }
  plVar2 = *(longlong **)(param_1 + 0x40);
  if (plVar2 != (longlong *)0x0) {
    pbVar5 = (byte *)(**(code **)(*plVar2 + 0x60))
                               (plVar2,local_res8,param_3,param_4,uVar7,psVar8,uVar9);
    if ((*pbVar5 & 2) != 0) {
      uVar7 = 1;
      goto LAB_18011b55e;
    }
  }
  uVar7 = 0;
LAB_18011b55e:
  if (!bVar3) {
    LOCK();
    *psVar6 = *psVar6 + -1;
    UNLOCK();
  }
  return uVar7;
}




/* physx_body_reset @ 0x18011b580 */

void physx_body_reset(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  plVar1 = *(longlong **)(param_1 + 0x40);
  if (plVar1 != (longlong *)0x0) {
    plVar2 = (longlong *)0x0;
    if ((short)plVar1[1] == 5) {
      plVar2 = plVar1;
    }
    (**(code **)(*plVar2 + 0x248))();
  }
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_set_member_38 @ 0x18011b5f0 */

void physx_body_set_member_38(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x38) = param_2;
  return;
}




/* physx_body_add_shape @ 0x18011b600 */

void physx_body_add_shape(longlong param_1,longlong param_2,ulonglong param_3,undefined4 param_4)

{
  undefined8 *_Src;
  longlong lVar1;
  undefined8 *_Dst;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *local_res8;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  longlong local_40;
  char local_38;
  
  physx_write_lock_acquire(&local_40,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  lVar1 = *(longlong *)(param_1 + 0x38);
  _Dst = *(undefined8 **)(param_2 + 8);
  plVar2 = (longlong *)*_Dst;
  _Src = _Dst + 1;
  puVar3 = *(undefined8 **)(param_2 + 0x10);
  if (_Src < puVar3) {
    memmove(_Dst,_Src,(longlong)puVar3 - (longlong)_Src);
    puVar3 = *(undefined8 **)(param_2 + 0x10);
  }
  *(undefined8 **)(param_2 + 0x10) = puVar3 + -1;
  local_res8 = plVar2;
  vector_push_back(lVar1 + 8,&local_res8);
  local_44 = 0;
  if ((param_3 & 0x28) == 0) {
    if (((uint)param_3 >> 0xd & 1) == 0) {
      if ((param_3 & 0x10) == 0) {
        local_50 = ~((uint)(param_3 >> 0x1d) & 7) & 1;
      }
      else {
        local_50 = 0x20;
      }
    }
    else {
      local_50 = 0x10;
    }
    local_4c = 0;
    if ((param_3 & 0x40) == 0) {
      local_4c = 2;
    }
    if ((param_3 & 0x208040) == 0) {
      local_4c = local_4c | 8;
    }
  }
  else {
    local_50 = 2;
    local_4c = 0x25;
    if (((uint)param_3 >> 5 & 1) != 0) {
      local_4c = 0x27;
    }
  }
  local_48 = param_4;
  (**(code **)(*plVar2 + 0xa0))(plVar2,&local_50);
  *(undefined8 *)(lVar1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  (**(code **)(**(longlong **)(param_1 + 0x40) + 0xa0))(*(longlong **)(param_1 + 0x40),plVar2);
  if (local_38 == '\0') {
    *(undefined4 *)(local_40 + 4) = 0;
    *(undefined1 *)(local_40 + 2) = 0;
  }
  return;
}




/* physx_body_remove_shape @ 0x18011b770 */

void physx_body_remove_shape(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *_Src;
  void *_Dst;
  longlong lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,*(longlong *)(param_1 + 0x90) + 0x180,param_3,param_4,0xfffffffffffffffe);
  lVar1 = *(longlong *)(param_1 + 0x38);
  puVar2 = *(undefined8 **)
            (*(longlong *)(lVar1 + 8) + -8 +
            (longlong)(int)(*(longlong *)(lVar1 + 0x10) - *(longlong *)(lVar1 + 8) >> 3) * 8);
  (**(code **)(**(longlong **)(param_1 + 0x40) + 0xa8))(*(longlong **)(param_1 + 0x40),puVar2,1);
  pvVar3 = *(void **)(lVar1 + 0x10);
  _Dst = (void *)(*(longlong *)(lVar1 + 8) +
                 (longlong)((int)((longlong)pvVar3 - *(longlong *)(lVar1 + 8) >> 3) + -1) * 8);
  _Src = (void *)((longlong)_Dst + 8);
  if (_Src < pvVar3) {
    memmove(_Dst,_Src,(longlong)pvVar3 - (longlong)_Src);
    pvVar3 = *(void **)(lVar1 + 0x10);
  }
  *(longlong *)(lVar1 + 0x10) = (longlong)pvVar3 + -8;
  (**(code **)*puVar2)(puVar2);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* physx_body_build_mesh_shape @ 0x18011b840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void physx_body_build_mesh_shape(longlong param_1,longlong param_2,int param_3,longlong param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  int iVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auStack_cc8 [32];
  undefined1 local_ca8;
  undefined1 local_ca7;
  undefined1 local_ca6;
  int local_ca4;
  undefined4 local_ca0;
  undefined4 local_c9c;
  undefined4 local_c98;
  undefined2 local_c94;
  undefined1 local_c92;
  undefined4 local_c90;
  undefined4 local_c8c;
  undefined8 local_c88;
  undefined4 local_c80;
  undefined8 local_c7c;
  undefined4 local_c74;
  undefined4 local_c70;
  undefined4 local_c6c;
  undefined4 local_c68;
  undefined1 local_c64;
  undefined1 local_c63;
  undefined1 local_c62;
  undefined4 local_c60;
  undefined4 local_c5c;
  undefined4 local_c58;
  undefined4 local_c54;
  undefined8 local_c50;
  undefined4 local_c48;
  undefined4 local_c44;
  longlong *local_c40;
  longlong local_c38;
  undefined4 local_c28;
  undefined4 uStack_c24;
  undefined4 *puStack_c20;
  int local_c18;
  undefined4 uStack_c14;
  undefined4 local_c10;
  undefined4 uStack_c0c;
  undefined4 *puStack_c08;
  int local_c00;
  undefined4 uStack_bfc;
  undefined2 local_bf8;
  undefined4 local_bf0;
  undefined8 local_be8;
  undefined4 local_bd8;
  undefined4 uStack_bd4;
  undefined8 uStack_bd0;
  undefined4 local_bc8;
  undefined4 uStack_bc4;
  undefined4 local_bc0;
  undefined4 uStack_bbc;
  undefined8 uStack_bb8;
  undefined4 local_bb0;
  undefined4 uStack_bac;
  undefined2 local_ba8;
  longlong local_ba0;
  char local_b98;
  undefined4 local_b90;
  undefined4 uStack_b8c;
  undefined4 uStack_b88;
  undefined4 uStack_b84;
  undefined8 local_b80;
  undefined4 local_b78;
  undefined8 local_b70;
  undefined4 local_b68;
  undefined4 local_b64;
  undefined4 uStack_b60;
  undefined4 uStack_b5c;
  undefined4 uStack_b58;
  undefined8 local_b54;
  undefined4 local_b4c;
  undefined1 local_b48;
  undefined2 local_b47;
  undefined1 local_b45;
  undefined8 *local_b40;
  undefined4 local_b38 [2];
  undefined4 local_b30 [296];
  undefined4 auStack_690 [402];
  ulonglong local_48;
  
  local_b70 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_cc8;
  local_ca4 = param_3;
  local_c38 = param_1;
  physx_write_lock_acquire(&local_ba0,*(longlong *)(param_1 + 0x90) + 0x180);
  local_c40 = *(longlong **)(DAT_180d95e18 + 0x30);
  puVar9 = (undefined4 *)0x0;
  local_bf0 = 0;
  local_be8 = 0;
  local_bd8 = 0;
  uStack_bd0 = 0;
  local_bc8 = 0;
  local_bc0 = 0;
  uStack_bb8 = 0;
  local_bb0 = 0;
  local_ba8 = 0;
  puStack_c20 = (undefined4 *)0x0;
  uStack_c0c = uStack_bbc;
  puStack_c08 = (undefined4 *)0x0;
  local_bf8 = 0;
  _local_c18 = CONCAT44(uStack_bc4,param_3);
  _local_c28 = CONCAT44(uStack_bd4,0xc);
  iVar6 = param_5 / 3;
  _local_c00 = CONCAT44(uStack_bac,iVar6);
  local_c10 = 0xc;
  puVar8 = local_b38;
  lVar14 = 100;
  do {
    asset_metadata_get_self(puVar8);
    puVar8 = puVar8 + 3;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  lVar14 = (longlong)local_ca4;
  lVar15 = (longlong)iVar6;
  puVar8 = puVar9;
  if ((param_5 < 400) && (local_ca4 < 100)) {
    lVar17 = 0;
    if (3 < lVar14) {
      puVar12 = local_b30;
      puVar13 = (undefined4 *)(param_2 + 8);
      lVar16 = (lVar14 - 4U >> 2) + 1;
      lVar17 = lVar16 * 4;
      do {
        uVar1 = puVar13[-1];
        uVar2 = *puVar13;
        puVar12[-2] = puVar13[-2];
        puVar12[-1] = uVar1;
        *puVar12 = uVar2;
        uVar1 = puVar13[3];
        uVar2 = puVar13[4];
        puVar12[1] = puVar13[2];
        puVar12[2] = uVar1;
        puVar12[3] = uVar2;
        uVar1 = puVar13[7];
        uVar2 = puVar13[8];
        puVar12[4] = puVar13[6];
        puVar12[5] = uVar1;
        puVar12[6] = uVar2;
        uVar1 = puVar13[0xc];
        uVar2 = puVar13[0xb];
        puVar12[7] = puVar13[10];
        puVar12[8] = uVar2;
        puVar12[9] = uVar1;
        puVar13 = puVar13 + 0x10;
        puVar12 = puVar12 + 0xc;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (lVar17 < lVar14) {
      puVar12 = local_b30 + lVar17 * 3;
      puVar13 = (undefined4 *)(param_2 + 4 + lVar17 * 0x10);
      lVar14 = lVar14 - lVar17;
      do {
        uVar1 = puVar13[1];
        uVar2 = *puVar13;
        puVar12[-2] = puVar13[-1];
        puVar12[-1] = uVar2;
        *puVar12 = uVar1;
        puVar13 = puVar13 + 4;
        puVar12 = puVar12 + 3;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    if (0 < iVar6) {
      puVar13 = (undefined4 *)(param_4 + 8);
      do {
        *(undefined4 *)((longlong)auStack_690 + -param_4 + (longlong)puVar13) = puVar13[-2];
        *(undefined4 *)((longlong)auStack_690 + (4 - param_4) + (longlong)puVar13) = puVar13[-1];
        *(undefined4 *)((longlong)auStack_690 + -param_4 + 8 + (longlong)puVar13) = *puVar13;
        puVar13 = puVar13 + 3;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    puStack_c20 = local_b38;
    puStack_c08 = auStack_690 + 2;
  }
  else {
    if (local_ca4 != 0) {
      puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 0xc,3);
    }
    if (iVar6 * 3 != 0) {
      puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(iVar6 * 3) * 4,3);
    }
    lVar17 = 0;
    if (3 < lVar14) {
      puVar13 = (undefined4 *)(param_2 + 8);
      puVar12 = puVar8 + 5;
      lVar16 = (lVar14 - 4U >> 2) + 1;
      lVar17 = lVar16 * 4;
      do {
        uVar1 = puVar13[-1];
        uVar2 = *puVar13;
        puVar12[-5] = puVar13[-2];
        puVar12[-4] = uVar1;
        puVar12[-3] = uVar2;
        uVar1 = puVar13[3];
        uVar2 = puVar13[4];
        puVar12[-2] = puVar13[2];
        puVar12[-1] = uVar1;
        *puVar12 = uVar2;
        uVar1 = puVar13[7];
        uVar2 = puVar13[8];
        puVar12[1] = puVar13[6];
        puVar12[2] = uVar1;
        puVar12[3] = uVar2;
        uVar1 = puVar13[0xc];
        uVar2 = puVar13[0xb];
        puVar12[4] = puVar13[10];
        puVar12[5] = uVar2;
        puVar12[6] = uVar1;
        puVar12 = puVar12 + 0xc;
        puVar13 = puVar13 + 0x10;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (lVar17 < lVar14) {
      puVar12 = puVar8 + lVar17 * 3 + 2;
      puVar13 = (undefined4 *)(param_2 + 4 + lVar17 * 0x10);
      lVar14 = lVar14 - lVar17;
      do {
        uVar1 = puVar13[1];
        uVar2 = *puVar13;
        puVar12[-2] = puVar13[-1];
        puVar12[-1] = uVar2;
        *puVar12 = uVar1;
        puVar13 = puVar13 + 4;
        puVar12 = puVar12 + 3;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    puStack_c20 = puVar8;
    puStack_c08 = puVar9;
    if (0 < iVar6) {
      puVar13 = puVar9 + 1;
      param_4 = param_4 - (longlong)puVar9;
      do {
        puVar13[-1] = *(undefined4 *)(param_4 + -4 + (longlong)puVar13);
        *puVar13 = *(undefined4 *)(param_4 + (longlong)puVar13);
        puVar13[1] = *(undefined4 *)(param_4 + 4 + (longlong)puVar13);
        puVar13 = puVar13 + 3;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
  }
  plVar7 = local_c40;
  puVar13 = (undefined4 *)(**(code **)(*local_c40 + 0x10))(local_c40);
  local_c70 = *puVar13;
  local_c6c = puVar13[1];
  local_c68 = puVar13[2];
  local_c64 = *(undefined1 *)(puVar13 + 3);
  local_c63 = *(undefined1 *)((longlong)puVar13 + 0xd);
  local_c62 = *(undefined1 *)((longlong)puVar13 + 0xe);
  local_c60 = puVar13[4];
  local_c5c = puVar13[5];
  local_c58 = puVar13[6];
  local_c54 = puVar13[7];
  local_c50 = *(undefined8 *)(puVar13 + 8);
  local_c48 = puVar13[10];
  local_c44 = puVar13[0xb];
  local_ca0 = DAT_180b269e8;
  local_c9c = DAT_180b26890;
  local_c98 = 0;
  local_c94 = 0;
  local_c90 = 0x3f800000;
  local_c8c = DAT_180b27244;
  local_c88 = 6;
  local_c7c = 0;
  local_c80 = DAT_180b26c84;
  local_c74 = 0x20;
  local_c92 = 0;
  (**(code **)(*plVar7 + 8))(plVar7,&local_ca0);
  lVar14 = local_c38;
  plVar3 = (longlong *)**(undefined8 **)(*(longlong *)(local_c38 + 0x38) + 8);
  plVar4 = *(longlong **)(DAT_180d95e18 + 0x30);
  pcVar5 = *(code **)(*plVar4 + 0x28);
  uVar10 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x120))();
  puVar11 = (undefined8 *)(*pcVar5)(plVar4,&local_c28,uVar10,0);
  if ((*(byte *)(lVar14 + 0x18) & 4) == 0) {
    local_ca6 = 0;
    local_ca7 = 0;
  }
  else {
    local_ca6 = 2;
    local_ca8 = 2;
  }
  local_b90 = _DAT_180aeffa0;
  uStack_b8c = _UNK_180aeffa4;
  uStack_b88 = _UNK_180aeffa8;
  uStack_b84 = _UNK_180aeffac;
  local_b80 = 0;
  local_b78 = 0x3f800000;
  local_b68 = 5;
  local_b64 = _DAT_180aeffa0;
  uStack_b60 = _UNK_180aeffa4;
  uStack_b5c = _UNK_180aeffa8;
  uStack_b58 = _UNK_180aeffac;
  local_b54 = 0;
  local_b4c = 0x3f800000;
  local_b47 = 0;
  local_b45 = 0;
  local_b48 = local_ca6;
  local_b40 = puVar11;
  (**(code **)(*plVar3 + 0x40))(plVar3,&local_b68);
  (**(code **)*puVar11)(puVar11);
  (**(code **)(*plVar7 + 8))(plVar7,&local_c70);
  if ((puVar8 != (undefined4 *)0x0) && (FUN_18074b280(puVar8), puVar9 != (undefined4 *)0x0)) {
    FUN_18074b280(puVar9);
  }
  if (local_b98 == '\0') {
    *(undefined4 *)(local_ba0 + 4) = 0;
    *(undefined1 *)(local_ba0 + 2) = 0;
  }
  return;
}




/* physx_error_callback_destroy_18011be80 @ 0x18011be80 */

undefined8 * physx_error_callback_destroy_18011be80(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxErrorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physx_deletion_listener_destroy_18011bec0 @ 0x18011bec0 */

undefined8 * physx_deletion_listener_destroy_18011bec0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxDeletionListener::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physx_pvd_connect @ 0x18011bf00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void physx_pvd_connect(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 auStack_c8 [32];
  longlong *local_a8;
  undefined1 local_98 [8];
  undefined8 *local_90 [2];
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 local_72;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  puVar1 = DAT_180d95e18;
  local_50 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if (param_2 == (undefined8 *)0x0) {
    param_2 = DAT_180d95e18 + 2;
  }
  plVar2 = (longlong *)PxCreateFoundation(0x4010200,DAT_180d95e18 + 3,param_2);
  puVar1[1] = plVar2;
  (**(code **)(*plVar2 + 0x30))(plVar2,0);
  plVar2 = (longlong *)0x0;
  plVar3 = plVar2;
  if (((*(int *)(DAT_180d91d90 + 0x8c0) != 0) &&
      (plVar3 = (longlong *)FUN_1807a71e0(puVar1[1]), plVar3 != (longlong *)0x0)) &&
     (lVar4 = physx_pvd_alloc_name_disabled_1("127.0.0.1",0x1531,1000000), lVar4 != 0)) {
    local_98[0] = 7;
    (**(code **)(*plVar3 + 0x18))(plVar3,lVar4,local_98);
    log_message_default(DAT_180d91db0,"PVD connected successfully\n");
  }
  local_a8 = plVar3;
  plVar5 = (longlong *)PxCreateBasePhysics(0x4010200,puVar1[1],puVar1 + 8,0);
  if (plVar5 != (longlong *)0x0) {
    PxRegisterArticulations(plVar5);
    PxRegisterArticulationsReducedCoordinate(plVar5);
    PxRegisterHeightFields(plVar5);
    plVar2 = plVar5;
  }
  puVar1[5] = plVar2;
  local_90[0] = (undefined8 *)0x4;
  local_70 = *(float *)(puVar1 + 8);
  local_80 = local_70 * DAT_180b269e8 * local_70;
  local_7c = DAT_180b26890;
  local_78 = 0;
  local_74 = 0;
  local_72 = 0;
  local_6c = *(undefined4 *)((longlong)puVar1 + 0x44);
  local_68 = 0;
  local_64 = 0;
  local_54 = 0x20;
  local_60 = 4;
  local_58 = 1;
  uVar6 = PxCreateCooking(0x4010200,puVar1[1],&local_80);
  puVar1[6] = uVar6;
  FUN_1807beb90(puVar1[5],plVar3);
  local_90[0] = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  *local_90[0] = physx::PxCpuDispatcher::vftable;
  *local_90[0] = rglPhysx_cpu_dispatcher::vftable;
  puVar1[7] = local_90[0];
  local_98[0] = 2;
  (**(code **)(*(longlong *)puVar1[5] + 0x100))((longlong *)puVar1[5],puVar1 + 10,local_98,0);
  lVar4 = DAT_180d8dce8;
  puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x208,8,3);
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 0xb;
  local_90[0] = puVar7;
  strcpy_s(local_30,0x10,"Async PhysX");
  local_a8 = (longlong *)(lVar4 + 0x98);
  acquire_producer(puVar7,&local_48,5,lVar4 + 0x310);
  *puVar7 = rglPersistent_background_thread::vftable;
  local_48 = rglString_base::vftable;
  local_90[0] = puVar7;
  concurrent_task_set_state_180242c50(puVar7);
  vector_push_back(lVar4 + 0x68,local_90);
  *puVar1 = puVar7;
  return;
}




/* physx_scene_rebuild_actor_map @ 0x18011c1f0 */

void physx_scene_rebuild_actor_map(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  undefined1 local_res10 [8];
  
  lVar5 = DAT_180d95e18;
  puVar1 = (undefined8 *)(DAT_180d95e18 + 0x68);
  puVar2 = *(undefined8 **)(DAT_180d95e18 + 0x78);
  lVar11 = DAT_180d95e88;
  while (DAT_180d95e88 = lVar11, puVar2 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(puVar1,*puVar2);
    puVar9 = (undefined8 *)puVar2[1];
    FUN_18074b280(puVar2);
    puVar2 = puVar9;
    lVar11 = DAT_180d95e88;
  }
  iVar13 = 0;
  *puVar1 = puVar1;
  *(undefined8 **)(lVar5 + 0x70) = puVar1;
  *(undefined8 *)(lVar5 + 0x78) = 0;
  *(undefined1 *)(lVar5 + 0x80) = 0;
  *(undefined8 *)(lVar5 + 0x88) = 0;
  iVar6 = *(int *)(lVar11 + 0x40);
  if (0 < iVar6) {
    do {
      if ((iVar13 < 0) || (iVar6 <= iVar13)) {
        uVar12 = *(ulonglong *)(lVar11 + 0x28);
      }
      else {
        uVar12 = (longlong)iVar13 * 0x68 + *(longlong *)(lVar11 + 0x38);
      }
      plVar7 = (longlong *)
               (**(code **)(**(longlong **)(lVar5 + 0x28) + 0xe8))
                         (*(longlong **)(lVar5 + 0x28),*(undefined4 *)(uVar12 + 0x4c),
                          *(undefined4 *)(uVar12 + 0x50),*(undefined4 *)(uVar12 + 0x54));
      (**(code **)(*plVar7 + 0x90))(plVar7,1);
      (**(code **)(*plVar7 + 0x80))(plVar7,3);
      puVar8 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
      *puVar8 = 0xebcdebcd;
      puVar8[1] = 1;
      *(ulonglong *)(puVar8 + 2) = uVar12;
      plVar7[2] = (longlong)puVar8;
      puVar9 = puVar1;
      puVar2 = *(undefined8 **)(lVar5 + 0x78);
      while (puVar2 != (undefined8 *)0x0) {
        if ((ulonglong)puVar2[4] < uVar12) {
          puVar2 = (undefined8 *)*puVar2;
        }
        else {
          puVar9 = puVar2;
          puVar2 = (undefined8 *)puVar2[1];
        }
      }
      if ((puVar9 == puVar1) || (uVar12 < (ulonglong)puVar9[4])) {
        puVar9 = (undefined8 *)rbtree_insert_node(puVar1,local_res10);
        puVar9 = (undefined8 *)*puVar9;
      }
      lVar11 = DAT_180d95e88;
      iVar13 = iVar13 + 1;
      puVar9[5] = plVar7;
      iVar6 = *(int *)(lVar11 + 0x40);
    } while (iVar13 < iVar6);
  }
  if (*(int *)(lVar11 + 0x40) < 1) {
    uVar12 = *(ulonglong *)(lVar11 + 0x28);
  }
  else {
    uVar12 = *(ulonglong *)(lVar11 + 0x38);
  }
  puVar9 = puVar1;
  puVar2 = *(undefined8 **)(lVar5 + 0x78);
  while (puVar2 != (undefined8 *)0x0) {
    if ((ulonglong)puVar2[4] < uVar12) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar9 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar9 == puVar1) || (uVar12 < (ulonglong)puVar9[4])) {
    puVar9 = (undefined8 *)rbtree_insert_node(puVar1,local_res10);
    puVar9 = (undefined8 *)*puVar9;
  }
  uVar4 = DAT_180b26c6c;
  uVar3 = DAT_180b26a2c;
  *(undefined8 *)(lVar5 + 0x58) = puVar9[5];
  uVar10 = (**(code **)(**(longlong **)(lVar5 + 0x28) + 0xe8))
                     (*(longlong **)(lVar5 + 0x28),uVar4,uVar4,uVar3);
  *(undefined8 *)(lVar5 + 0x60) = uVar10;
  return;
}




/* physx_build_mesh_geometry @ 0x18011c420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void physx_build_mesh_geometry(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                  undefined8 param_5,int param_6,longlong param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  code *pcVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined4 *puVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 auStack_bf8 [32];
  longlong local_bd8;
  longlong *local_bc8;
  undefined4 local_bb8;
  undefined4 uStack_bb4;
  undefined4 *puStack_bb0;
  int local_ba8;
  undefined4 uStack_ba4;
  undefined4 local_ba0;
  undefined4 *puStack_b98;
  undefined8 local_b90;
  undefined2 local_b88;
  undefined4 local_b80;
  undefined8 local_b78;
  undefined4 local_b68;
  undefined4 uStack_b64;
  undefined8 uStack_b60;
  undefined4 local_b58;
  undefined4 uStack_b54;
  undefined4 local_b50;
  undefined4 uStack_b4c;
  ulonglong uStack_b48;
  undefined8 *local_b40;
  undefined4 local_b28 [2];
  undefined4 local_b20 [296];
  undefined4 auStack_680 [402];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_bf8;
  lVar18 = (longlong)param_6;
  puVar9 = local_b28;
  puVar10 = (undefined4 *)0x0;
  local_b68 = 0;
  uStack_b60 = 0;
  lVar16 = 100;
  local_b58 = 0;
  iVar7 = param_8 / 3;
  puStack_bb0 = (undefined4 *)0x0;
  local_b50 = 0;
  uStack_b48 = 0;
  uVar8 = (ulonglong)local_b40 >> 0x20;
  local_b40 = (undefined8 *)((ulonglong)local_b40 & 0xffffffff00000000);
  puStack_b98 = (undefined4 *)0x0;
  local_b90 = CONCAT44((int)uVar8,iVar7);
  local_b80 = 0;
  local_b78 = 0;
  local_b88 = 0;
  _local_ba8 = CONCAT44(uStack_b54,param_6);
  _local_bb8 = CONCAT44(uStack_b64,0xc);
  local_ba0 = 0xc;
  local_bd8 = param_4;
  local_bc8 = param_3;
  do {
    asset_metadata_get_self(puVar9);
    puVar9 = puVar9 + 3;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  lVar16 = (longlong)iVar7;
  puVar9 = puVar10;
  if ((param_8 < 400) && (param_6 < 100)) {
    lVar17 = 0;
    if (3 < lVar18) {
      puVar15 = local_b20;
      lVar14 = (lVar18 - 4U >> 2) + 1;
      lVar17 = lVar14 * 4;
      puVar13 = (undefined4 *)(local_bd8 + 8);
      do {
        uVar2 = puVar13[-1];
        uVar3 = *puVar13;
        puVar15[-2] = puVar13[-2];
        uVar4 = puVar13[2];
        puVar15[-1] = uVar2;
        uVar2 = puVar13[3];
        *puVar15 = uVar3;
        uVar3 = puVar13[4];
        puVar15[1] = uVar4;
        uVar4 = puVar13[6];
        puVar15[2] = uVar2;
        uVar2 = puVar13[7];
        puVar15[3] = uVar3;
        uVar3 = puVar13[8];
        puVar15[4] = uVar4;
        uVar4 = puVar13[10];
        puVar15[5] = uVar2;
        uVar2 = puVar13[0xb];
        puVar15[6] = uVar3;
        uVar3 = puVar13[0xc];
        puVar15[7] = uVar4;
        puVar15[8] = uVar2;
        puVar15[9] = uVar3;
        puVar15 = puVar15 + 0xc;
        lVar14 = lVar14 + -1;
        puVar13 = puVar13 + 0x10;
      } while (lVar14 != 0);
    }
    if (lVar17 < lVar18) {
      puVar13 = local_b20 + lVar17 * 3;
      puVar15 = (undefined4 *)(local_bd8 + 8 + lVar17 * 0x10);
      lVar18 = lVar18 - lVar17;
      do {
        puVar1 = puVar15 + -2;
        uVar2 = puVar15[-1];
        uVar3 = *puVar15;
        puVar15 = puVar15 + 4;
        puVar13[-2] = *puVar1;
        puVar13[-1] = uVar2;
        *puVar13 = uVar3;
        puVar13 = puVar13 + 3;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
    }
    if (0 < iVar7) {
      puVar15 = (undefined4 *)(param_7 + 8);
      do {
        *(undefined4 *)((longlong)auStack_680 + -param_7 + (longlong)puVar15) = puVar15[-2];
        *(undefined4 *)((longlong)auStack_680 + (4 - param_7) + (longlong)puVar15) = puVar15[-1];
        *(undefined4 *)((longlong)auStack_680 + -param_7 + 8 + (longlong)puVar15) = *puVar15;
        puVar15 = puVar15 + 3;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    puStack_bb0 = local_b28;
    puStack_b98 = auStack_680 + 2;
  }
  else {
    if (param_6 != 0) {
      puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 * 0xc,3);
    }
    if (iVar7 * 3 != 0) {
      puVar10 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(iVar7 * 3) * 4,3);
    }
    lVar17 = 0;
    if (3 < lVar18) {
      lVar14 = (lVar18 - 4U >> 2) + 1;
      lVar17 = lVar14 * 4;
      puVar15 = (undefined4 *)(local_bd8 + 8);
      puVar13 = puVar9 + 5;
      do {
        uVar2 = puVar15[-1];
        uVar3 = *puVar15;
        puVar13[-5] = puVar15[-2];
        puVar13[-4] = uVar2;
        puVar13[-3] = uVar3;
        uVar2 = puVar15[3];
        uVar3 = puVar15[4];
        puVar13[-2] = puVar15[2];
        puVar13[-1] = uVar2;
        *puVar13 = uVar3;
        uVar2 = puVar15[7];
        uVar3 = puVar15[8];
        puVar13[1] = puVar15[6];
        puVar13[2] = uVar2;
        puVar13[3] = uVar3;
        uVar2 = puVar15[0xb];
        uVar3 = puVar15[0xc];
        puVar13[4] = puVar15[10];
        puVar13[5] = uVar2;
        puVar13[6] = uVar3;
        lVar14 = lVar14 + -1;
        puVar15 = puVar15 + 0x10;
        puVar13 = puVar13 + 0xc;
      } while (lVar14 != 0);
    }
    if (lVar17 < lVar18) {
      puVar15 = (undefined4 *)(local_bd8 + 8 + lVar17 * 0x10);
      lVar18 = lVar18 - lVar17;
      puVar13 = puVar9 + lVar17 * 3 + 2;
      do {
        puVar1 = puVar15 + -2;
        uVar2 = puVar15[-1];
        uVar3 = *puVar15;
        puVar15 = puVar15 + 4;
        puVar13[-2] = *puVar1;
        puVar13[-1] = uVar2;
        *puVar13 = uVar3;
        lVar18 = lVar18 + -1;
        puVar13 = puVar13 + 3;
      } while (lVar18 != 0);
    }
    puStack_bb0 = puVar9;
    puStack_b98 = puVar10;
    if (0 < iVar7) {
      puVar15 = puVar10 + 1;
      param_7 = param_7 - (longlong)puVar10;
      do {
        puVar15[-1] = *(undefined4 *)(param_7 + -4 + (longlong)puVar15);
        *puVar15 = *(undefined4 *)(param_7 + (longlong)puVar15);
        puVar15[1] = *(undefined4 *)(param_7 + 4 + (longlong)puVar15);
        puVar15 = puVar15 + 3;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
  }
  plVar5 = *(longlong **)(DAT_180d95e18 + 0x30);
  pcVar6 = *(code **)(*plVar5 + 0x28);
  uVar11 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x120))();
  puVar12 = (undefined8 *)(*pcVar6)(plVar5,&local_bb8,uVar11,0);
  uStack_b4c = DAT_180b26e1c;
  local_b68 = 5;
  uStack_b64 = _DAT_180aeffa0;
  uStack_b60 = CONCAT44(_UNK_180aeffa8,_UNK_180aeffa4);
  local_b58 = _UNK_180aeffac;
  uStack_b54 = 0;
  local_b50 = 0;
  uStack_b48 = uStack_b48 & 0xffffffff00000000;
  local_b40 = puVar12;
  (**(code **)(*local_bc8 + 0x40))(local_bc8,&local_b68);
  (**(code **)*puVar12)(puVar12);
  if ((puVar9 != (undefined4 *)0x0) && (FUN_18074b280(puVar9), puVar10 != (undefined4 *)0x0)) {
    FUN_18074b280(puVar10);
  }
  return;
}




/* physx_scene_raycast @ 0x18011c8e0 */

undefined4 physx_scene_raycast(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar5 = param_3[2];
  if ((lVar5 != 0) ||
     ((*(longlong *)(param_4 + 0x10) != 0 &&
      (lVar5 = *(longlong *)(*(longlong *)(param_4 + 0x10) + 8), lVar5 != 0)))) {
    puVar1 = *(undefined8 **)(param_1 + 8);
    pcVar2 = *(code **)*puVar1;
    uVar4 = (**(code **)(*param_3 + 0x38))(param_3);
    cVar3 = (*pcVar2)(puVar1,lVar5,uVar4);
    if (cVar3 != '\0') {
      return *(undefined4 *)(param_1 + 0x10);
    }
  }
  return 0;
}




/* physx_scene_overlap @ 0x18011c960 */

undefined4 physx_scene_overlap(longlong param_1,undefined8 param_2,longlong *param_3)

{
  float fVar1;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = *(undefined4 *)((longlong)param_3 + 0x1c);
  local_14 = (undefined4)param_3[4];
  local_10 = *(undefined4 *)((longlong)param_3 + 0x24);
  local_24 = *(undefined4 *)((longlong)param_3 + 0x2c);
  local_28 = (undefined4)param_3[5];
  fVar1 = *(float *)((longlong)param_3 + 0x34);
  local_c = 0x7f7fffff;
  local_1c = 0x7f7fffff;
  local_20 = (undefined4)param_3[6];
  lVar6 = ((longlong *)param_3[1])[2];
  if (lVar6 == 0) {
    lVar6 = *(longlong *)(*(longlong *)(*param_3 + 0x10) + 8);
  }
  plVar2 = *(longlong **)(param_1 + 8);
  pcVar3 = *(code **)(*plVar2 + 8);
  uVar5 = (**(code **)(*(longlong *)param_3[1] + 0x38))();
  cVar4 = (*pcVar3)(plVar2,lVar6,uVar5,&local_18,&local_28,fVar1 <= 0.0);
  if (cVar4 == '\0') {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar5;
}




/* physx_callback_node_destroy @ 0x18011ca50 */

void physx_callback_node_destroy(undefined8 param_1,undefined8 param_2,int *param_3,int param_4)

{
  if (((param_3 != (int *)0x0) && (param_4 == 2)) && (*param_3 == -0x14321433)) {
    if (param_3[1] == 0) {
      (**(code **)(**(longlong **)(param_3 + 2) + 0x38))();
      param_3[2] = -0x21524151;
      param_3[3] = -0x21524151;
    }
    FUN_18074b280(param_3);
  }
  return;
}




/* physx_task_pending_count @ 0x18011caa0 */

longlong physx_task_pending_count(void)

{
  return *(longlong *)(DAT_180d8dce8 + 0x50) - *(longlong *)(DAT_180d8dce8 + 0x48) >> 3;
}




/* physx_task_create_submit @ 0x18011cac0 */

void physx_task_create_submit(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res10;
  longlong **local_res18;
  longlong *local_res20;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  *plVar2 = (longlong)ftlObject::vftable;
  *plVar2 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar2 + 1) = 0;
  *plVar2 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar2[2] = -1;
  LOCK();
  *(undefined1 *)(plVar2 + 3) = 0;
  UNLOCK();
  plVar2[4] = -1;
  *plVar2 = (longlong)rglPhysx_task::vftable;
  plVar2[5] = param_2;
  plVar2[4] = -4;
  local_res18 = (longlong **)plVar2;
  local_res20 = plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  uVar1 = DAT_180d8dce8;
  local_res18 = &local_res10;
  local_res10 = plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  thread_pool_submit_task(uVar1,&local_res10);
  (**(code **)(*plVar2 + 0x38))(plVar2);
  return;
}




/* physx_log_static_actor_moved @ 0x18011cba0 */

void physx_log_static_actor_moved(undefined8 param_1,uint param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = strncmp(param_3,"Static actor moved.",0x10);
  if ((iVar1 != 0) && ((param_2 < 3 || (param_2 == 0x80)))) {
    log_message_default(DAT_180d91db0,&DAT_180ae08bc,param_3);
  }
  return;
}




/* physx_task_execute @ 0x18011cc00 */

void physx_task_execute(longlong param_1)

{
  (**(code **)(**(longlong **)(param_1 + 0x28) + 8))();
                    /* WARNING: Could not recover jumptable at 0x00018011cc1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x30))();
  return;
}




/* physx_write_lock_release @ 0x18011cc30 */

void physx_write_lock_release(longlong *param_1)

{
  if ((char)param_1[1] == '\0') {
    *(undefined4 *)(*param_1 + 4) = 0;
    *(undefined1 *)(*param_1 + 2) = 0;
  }
  return;
}




/* physx_write_lock_acquire @ 0x18011cc50 */

longlong * physx_write_lock_acquire(longlong *param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  *param_1 = param_2;
  *(undefined1 *)((longlong)param_1 + 9) = 0;
  if ((*(char *)(param_2 + 0xc) == '\0') || (iVar2 = _Thrd_id(), *(int *)(param_2 + 8) != iVar2)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  *(char *)(param_1 + 1) = cVar1;
  if (cVar1 == '\0') {
    iVar2 = 0;
    do {
      iVar4 = 0;
      while (*(char *)(*param_1 + 2) != '\0') {
        if (10000 < iVar4) {
          _Thrd_yield();
        }
        iVar4 = iVar4 + 1;
      }
      LOCK();
      bVar5 = *(char *)(*param_1 + 2) == '\0';
      if (bVar5) {
        *(char *)(*param_1 + 2) = '\x01';
      }
      UNLOCK();
    } while (!bVar5);
    while (*(short *)*param_1 != 0) {
      if (10000 < iVar2) {
        _Thrd_yield();
      }
      iVar2 = iVar2 + 1;
    }
    uVar3 = _Thrd_id();
    *(undefined4 *)(*param_1 + 4) = uVar3;
  }
  return param_1;
}




/* rbtree_insert_node @ 0x18011cd10 */

undefined8 *
rbtree_insert_node(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  bool bVar5;
  
  plVar1 = (longlong *)*param_1;
  if ((param_4 == plVar1) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar1, (ulonglong)plVar1[4] < *param_5)) {
LAB_18011cd72:
      uVar4 = 0;
      goto LAB_18011cd75;
    }
  }
  else {
    plVar1 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar1[4])) {
      if (*param_4 == 0) goto LAB_18011cd72;
      uVar4 = 1;
      param_4 = plVar1;
LAB_18011cd75:
      if (param_4 != (longlong *)0x0) {
        rbtree_create_node(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar5 = true;
  plVar1 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar2 = (longlong *)param_1[2];
    do {
      plVar1 = plVar2;
      bVar5 = *param_5 < (ulonglong)plVar1[4];
      if (bVar5) {
        plVar2 = (longlong *)plVar1[1];
      }
      else {
        plVar2 = (longlong *)*plVar1;
      }
    } while (plVar2 != (longlong *)0x0);
  }
  plVar2 = plVar1;
  if (bVar5) {
    if (plVar1 != (longlong *)param_1[1]) {
      plVar2 = (longlong *)FUN_180772390(plVar1);
      goto LAB_18011cde6;
    }
    uVar3 = *param_5;
  }
  else {
LAB_18011cde6:
    uVar3 = *param_5;
    if (uVar3 <= (ulonglong)plVar2[4]) goto LAB_18011ce51;
  }
  if ((plVar1 == param_1) || (uVar3 < (ulonglong)plVar1[4])) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  plVar2[4] = *param_5;
  plVar2[5] = 0;
  FUN_1807727b0(plVar2,plVar1,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_18011ce51:
  *param_2 = plVar2;
  return param_2;
}




/* rbtree_create_node @ 0x18011ce70 */

longlong *
rbtree_create_node(longlong param_1,longlong *param_2,longlong param_3,char param_4,ulonglong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (((param_4 == '\0') && (param_3 != param_1)) && (*(ulonglong *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28));
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* physx_task_base_destroy @ 0x18011cf10 */

undefined8 * physx_task_base_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physx_cpu_dispatcher_destroy @ 0x18011cf60 */

undefined8 * physx_cpu_dispatcher_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysx_cpu_dispatcher::vftable;
  *param_1 = physx::PxCpuDispatcher::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physx_cpu_dispatcher_base_destroy @ 0x18011cfb0 */

undefined8 * physx_cpu_dispatcher_base_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxCpuDispatcher::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physx_cpu_dispatcher_set_vtable @ 0x18011cfe0 */

void physx_cpu_dispatcher_set_vtable(undefined8 *param_1)

{
  *param_1 = physx::PxCpuDispatcher::vftable;
  return;
}




/* quat_normalize @ 0x18011cff0 */

float quat_normalize(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
               param_1[3] * param_1[3]);
  if (fVar2 != 0.0) {
    fVar1 = DAT_180b26e1c / fVar2;
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    param_1[3] = fVar1 * param_1[3];
  }
  return fVar2;
}




/* physx_actor_local_to_world @ 0x18011d050 */

undefined4 * physx_actor_local_to_world(undefined4 *param_1,longlong *param_2,longlong *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  longlong lVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 local_e8 [16];
  undefined1 local_d8 [28];
  undefined1 local_bc [180];
  
  pfVar8 = (float *)(**(code **)(*param_3 + 0x90))(param_3,local_d8);
  lVar9 = (**(code **)(*param_2 + 0x98))(param_2,local_bc);
  puVar10 = (undefined4 *)quat_multiply(pfVar8,local_e8,lVar9);
  fVar1 = pfVar8[3];
  fVar2 = *pfVar8;
  fVar3 = pfVar8[2];
  fVar4 = pfVar8[1];
  fVar15 = *(float *)(lVar9 + 0x10) + *(float *)(lVar9 + 0x10);
  fVar12 = *(float *)(lVar9 + 0x14) + *(float *)(lVar9 + 0x14);
  fVar5 = pfVar8[4];
  fVar14 = *(float *)(lVar9 + 0x18) + *(float *)(lVar9 + 0x18);
  fVar6 = pfVar8[5];
  fVar7 = pfVar8[6];
  *param_1 = *puVar10;
  param_1[1] = puVar10[1];
  fVar13 = fVar1 * fVar1 - DAT_180b26c6c;
  param_1[2] = puVar10[2];
  param_1[3] = puVar10[3];
  fVar11 = fVar2 * fVar15 + fVar4 * fVar12 + fVar3 * fVar14;
  param_1[4] = (fVar4 * fVar14 - fVar3 * fVar12) * fVar1 + fVar13 * fVar15 + fVar2 * fVar11 + fVar5;
  param_1[5] = (fVar3 * fVar15 - fVar2 * fVar14) * fVar1 + fVar13 * fVar12 + fVar4 * fVar11 + fVar6;
  param_1[6] = (fVar2 * fVar12 - fVar4 * fVar15) * fVar1 + fVar13 * fVar14 + fVar3 * fVar11 + fVar7;
  return param_1;
}




/* physx_query_buffer_init @ 0x18011d260 */

undefined8 * physx_query_buffer_init(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0x7f7fffff;
  return param_1;
}




/* vec3_lerp @ 0x18011d290 */

float * vec3_lerp(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (fVar1 - fVar2) * param_4 + fVar5;
  param_1[2] = (fVar3 - fVar4) * param_4 + fVar6;
  return param_1;
}




/* quat_normalize_simd @ 0x18011d2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quat_normalize_simd(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 in_XMM2 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar4 * fVar4 + fVar1 * fVar1;
  fVar6 = fVar3 * fVar3 + fVar2 * fVar2;
  fVar12 = fVar5 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar13 = fVar6 + fVar1 * fVar1 + fVar4 * fVar4;
  auVar11._4_4_ = _UNK_180b27bc4 + fVar5 + fVar6;
  auVar11._0_4_ = ram0x000180b27bc0 + fVar6 + fVar5;
  auVar11._8_4_ = _UNK_180b27bc8 + fVar12;
  auVar11._12_4_ = _UNK_180b27bcc + fVar13;
  auVar11 = rsqrtps(in_XMM2,auVar11);
  fVar10 = auVar11._0_4_;
  fVar14 = auVar11._4_4_;
  fVar15 = auVar11._8_4_;
  fVar16 = auVar11._12_4_;
  fVar7 = _UNK_180b27fa4 * fVar14;
  fVar8 = _UNK_180b27fa8 * fVar15;
  fVar9 = _UNK_180b27fac * fVar16;
  fVar14 = _UNK_180b28514 - fVar14 * fVar14 * (fVar5 + fVar6);
  fVar15 = _UNK_180b28518 - fVar15 * fVar15 * fVar12;
  fVar16 = _UNK_180b2851c - fVar16 * fVar16 * fVar13;
  *param_1 = (_DAT_180b28510 - fVar10 * fVar10 * (fVar6 + fVar5)) * _DAT_180b27fa0 * fVar10 * fVar1;
  param_1[1] = fVar14 * fVar7 * fVar2;
  param_1[2] = fVar15 * fVar8 * fVar3;
  param_1[3] = fVar16 * fVar9 * fVar4;
  return;
}




/* matrix_set_transform @ 0x18011d340 */

longlong matrix_set_transform(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar3 = DAT_180b27598;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  *(undefined4 *)(param_1 + 0x30) = param_2[4];
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  local_18 = param_2[3];
  uStack_14 = *param_2;
  uStack_10 = param_2[1];
  uStack_c = param_2[2];
  FUN_180737930(uStack_10,&local_18);
  return param_1;
}




/* physx_read_lock_release @ 0x18011d3c0 */

void physx_read_lock_release(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    LOCK();
    *(short *)*param_1 = *(short *)*param_1 + -1;
    UNLOCK();
  }
  return;
}




/* quat_multiply @ 0x18011d3e0 */

float * quat_multiply(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_3;
  fVar2 = param_1[3];
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = param_3[1];
  fVar6 = param_1[2];
  fVar7 = param_3[2];
  fVar8 = param_3[3];
  *param_2 = (fVar4 * fVar8 + fVar1 * fVar2 + fVar3 * fVar7) - fVar6 * fVar5;
  param_2[1] = (fVar3 * fVar8 + fVar5 * fVar2 + fVar6 * fVar1) - fVar7 * fVar4;
  param_2[3] = ((fVar8 * fVar2 - fVar4 * fVar1) - fVar5 * fVar3) - fVar6 * fVar7;
  param_2[2] = (fVar6 * fVar8 + fVar7 * fVar2 + fVar5 * fVar4) - fVar3 * fVar1;
  return param_2;
}




/* video_player_set_vtable @ 0x18011d520 */

void video_player_set_vtable(undefined8 *param_1)

{
  *param_1 = rglVideo_player::vftable;
  return;
}




/* video_player_destroy @ 0x18011d530 */

undefined8 * video_player_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglVideo_player::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* video_player_get_state @ 0x18011d560 */

uint video_player_get_state(longlong param_1)

{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x120) >> 9),(char)(*(uint *)(param_1 + 0x120) >> 1))
         & 0xffffff01;
}




/* video_player_frame_task_init @ 0x18011d570 */

undefined8 *
video_player_frame_task_init(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  concurrent_task_base_init();
  *param_1 = rglVideo_player_get_frame_task::vftable;
  param_1[0x19] = param_2;
  *(undefined4 *)(param_1 + 0x2001b) = param_3;
  *(undefined4 *)((longlong)param_1 + 0x1000dc) = param_4;
  return param_1;
}




/* video_player_decode_frame @ 0x18011d5e0 */

void video_player_decode_frame(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 local_res8;
  
  lVar2 = *(longlong *)(param_1 + 200);
  uVar4 = (ulonglong)*(int *)(param_1 + 0x1000d8);
  if (((ulonglong)(*(longlong *)(lVar2 + 0x380) - *(longlong *)(lVar2 + 0x378) >> 2) <= uVar4) &&
     ((*(uint *)(lVar2 + 0x120) & 4) == 0)) {
    *(uint *)(lVar2 + 0x120) = *(uint *)(lVar2 + 0x120) & 0xfffffffd;
    return;
  }
  iVar1 = *(int *)(*(longlong *)(lVar2 + 0x378) + uVar4 * 4);
  std::basic_istream<char,std::char_traits<char>_>::seekg
            ((basic_istream<char,std::char_traits<char>_> *)(lVar2 + 0x128),
             (longlong)*(int *)(*(longlong *)(lVar2 + 0x358) + uVar4 * 4),0);
  std::basic_istream<char,std::char_traits<char>_>::read
            ((basic_istream<char,std::char_traits<char>_> *)(*(longlong *)(param_1 + 200) + 0x128),
             (char *)(param_1 + 0xd8),(longlong)iVar1);
  FUN_180772ec0(*(longlong *)(param_1 + 200) + 0x318,param_1 + 0xd8,iVar1,0,0);
  local_res8 = 0;
  lVar3 = FUN_180772f20(*(longlong *)(param_1 + 200) + 0x318,&local_res8);
  lVar2 = *(longlong *)(param_1 + 200);
  *(longlong *)(param_1 + 0xd0) = lVar3;
  if (lVar3 == 0) {
    *(uint *)(lVar2 + 0x120) = *(uint *)(lVar2 + 0x120) & 0xfffffffd;
  }
  else {
    video_player_convert_yuv_to_bgra(lVar2,*(undefined8 *)(lVar2 + 0x240 + (longlong)*(int *)(param_1 + 0x1000dc) * 8),
                  lVar3);
  }
  *(undefined1 *)((longlong)*(int *)(param_1 + 0x1000dc) + 0x2a8 + *(longlong *)(param_1 + 200)) = 1
  ;
  return;
}




/* concurrent_task_deleting_destructor @ 0x18011d720 */

void * concurrent_task_deleting_destructor(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* video_player_vpx_construct @ 0x18011d770 */

undefined8 * video_player_vpx_construct(undefined8 *param_1)

{
  basic_istream<char,std::char_traits<char>_> *this;
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = 0;
  *param_1 = rglVideo_player::vftable;
  *param_1 = rglVideo_player_vpx::vftable;
  plVar2 = param_1 + 1;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *plVar2 = (longlong)rglConstString<256>::vftable;
  param_1[2] = param_1 + 4;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  this = (basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x25);
  *(undefined **)this = &DAT_180ae7e40;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x3b));
  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
            (this,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 0x27),false);
  *(undefined ***)(this + *(int *)(*(longlong *)this + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*(longlong *)this + 4) + -4) =
       *(int *)(*(longlong *)this + 4) + -0xb0;
  basic_filebuf_ctor(param_1 + 0x27);
  param_1[0x47] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  plVar1 = param_1 + 0x50;
  *plVar1 = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined4 *)(param_1 + 0x53) = 3;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[0x61] = DAT_180d9d9c0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 3;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x72) = 3;
  *(undefined4 *)(param_1 + 0x24) = 0;
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  param_1[0x58] = 0;
  vector_ptr_resize_three(plVar1);
  plVar2 = (longlong *)param_1[0x54];
  param_1[0x54] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  do {
    param_1[lVar5 + 0x48] = 0;
    plVar2 = *(longlong **)(*plVar1 + lVar5 * 8);
    *(undefined8 *)(*plVar1 + lVar5 * 8) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    *(undefined1 *)((longlong)param_1 + lVar5 + 0x2a8) = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 < 3);
  uVar4 = FUN_180773cf0();
  iVar3 = FUN_180772da0(param_1 + 99,uVar4,0,0,9);
  if (iVar3 == 0) {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  }
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  return param_1;
}




/* video_player_vpx_deleting_destructor @ 0x18011d9c0 */

void * video_player_vpx_deleting_destructor(void *param_1,ulonglong param_2)

{
  video_player_vpx_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* basic_ifstream_destructor @ 0x18011da00 */

void basic_ifstream_destructor(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x16);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xb0) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*param_1 + 4) + -0xb4) = *(int *)(*param_1 + 4) + -0xb0;
  basic_filebuf_destructor(param_1 + 2);
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 3));
                    /* WARNING: Could not recover jumptable at 0x00018011da72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}




/* video_player_vpx_destruct @ 0x18011da80 */

void video_player_vpx_destruct(undefined8 *param_1)

{
  *param_1 = rglVideo_player_vpx::vftable;
  if (param_1[0x6f] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x6b] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x54] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x54] + 0x38))();
  }
  vector_release_pointers();
  if ((longlong *)param_1[0x4f] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x4f] + 0x38))();
  }
  if ((longlong *)param_1[0x4e] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x4e] + 0x38))();
  }
  if ((longlong *)param_1[0x47] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x47] + 0x38))();
  }
  basic_ifstream_destructor(param_1 + 0x25);
  param_1[1] = rglString_base::vftable;
  *param_1 = rglVideo_player::vftable;
  return;
}




/* thunk_FUN_18011e910 @ 0x18011db70 */

void thunk_FUN_18011e910(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  uint uVar14;
  char cVar16;
  longlong *plStackX_10;
  longlong *plStackX_18;
  longlong *plStackX_20;
  longlong *plStack_70;
  longlong *plStack_68;
  longlong *plStack_60;
  undefined4 uStack_58;
  int iVar15;
  
  uVar10 = 0;
  if (DAT_180d8dce8 != 0) {
    plStack_70 = (longlong *)0x0;
    plStack_68 = (longlong *)0x0;
    plStack_60 = (longlong *)0x0;
    uStack_58 = 3;
    vector_reserve_pointers(&plStack_70,*(longlong *)(param_1 + 0x288) - *(longlong *)(param_1 + 0x280) >> 3,
                  param_3,param_4,0xfffffffffffffffe);
    plStackX_10 = (longlong *)((ulonglong)plStackX_10 & 0xffffffff00000000);
    lVar13 = *(longlong *)(param_1 + 0x280);
    plVar6 = plStack_60;
    plVar8 = plStack_68;
    plVar5 = plStack_68;
    plVar11 = plStack_70;
    plVar12 = plStack_70;
    uVar7 = uVar10;
    if (*(longlong *)(param_1 + 0x288) - lVar13 >> 3 != 0) {
      do {
        plVar1 = *(longlong **)(lVar13 + uVar10);
        plVar5 = plVar8;
        plVar12 = plVar11;
        iVar15 = (int)uVar7;
        if (plVar1 != (longlong *)0x0) {
          if (plVar8 < plVar6) {
            plVar5 = plVar8 + 1;
            *plVar8 = (longlong)plVar1;
            plStack_68 = plVar5;
            (**(code **)(*plVar1 + 0x28))();
          }
          else {
            lVar4 = (longlong)plVar8 - (longlong)plVar11 >> 3;
            plVar6 = plVar11;
            if (lVar4 == 0) {
              lVar4 = 1;
LAB_18011ea00:
              plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(undefined1)uStack_58);
              plVar12 = plVar5;
            }
            else {
              lVar4 = lVar4 * 2;
              if (lVar4 != 0) goto LAB_18011ea00;
              plVar5 = (longlong *)0x0;
              plVar12 = plVar5;
            }
            for (; plVar6 != plVar8; plVar6 = plVar6 + 1) {
              *plVar5 = *plVar6;
              *plVar6 = 0;
              plVar5 = plVar5 + 1;
            }
            plVar6 = *(longlong **)(lVar13 + uVar10);
            *plVar5 = (longlong)plVar6;
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 0x28))();
            }
            plVar5 = plVar5 + 1;
            for (plVar6 = plVar11; plVar6 != plVar8; plVar6 = plVar6 + 1) {
              if ((longlong *)*plVar6 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar6 + 0x38))();
              }
            }
            if (plVar11 != (longlong *)0x0) {
              FUN_18074b280(plVar11);
            }
            plVar6 = plVar12 + lVar4;
            iVar15 = (int)plStackX_10;
            plStack_70 = plVar12;
            plStack_68 = plVar5;
            plStack_60 = plVar6;
          }
        }
        uVar14 = iVar15 + 1;
        plStackX_10 = (longlong *)CONCAT44(plStackX_10._4_4_,uVar14);
        uVar10 = uVar10 + 8;
        lVar13 = *(longlong *)(param_1 + 0x280);
        plVar8 = plVar5;
        plVar11 = plVar12;
        uVar7 = (ulonglong)uVar14;
      } while ((ulonglong)(longlong)(int)uVar14 <
               (ulonglong)(*(longlong *)(param_1 + 0x288) - lVar13 >> 3));
    }
    lVar13 = DAT_180d8dce8;
    uVar10 = (longlong)plVar5 - (longlong)plVar12 >> 3;
    do {
      uVar7 = 0;
      bVar3 = false;
      if (uVar10 == 0) break;
      do {
        plVar5 = plVar12 + uVar7;
        plVar6 = (longlong *)*plVar5;
        pcVar2 = *(code **)(*plVar6 + 0x70);
        if (pcVar2 == task_cancel_flag_get) {
          cVar16 = (char)plVar6[3] != '\0';
          plVar12 = plStack_70;
        }
        else {
          cVar16 = (*pcVar2)();
        }
        if (cVar16 == '\0') {
          bVar3 = true;
          plVar6 = (longlong *)find_current_thread_context(lVar13);
          cVar16 = (**(code **)(*plVar6 + 0x20))(plVar6,0);
          if (cVar16 == '\0') {
            plVar5 = (longlong *)*plVar5;
            pcVar2 = *(code **)(*plVar5 + 0x88);
            if (pcVar2 == concurrent_task_wait_wrapper) {
              concurrent_task_wait(plVar5 + 5);
            }
            else {
              (*pcVar2)();
            }
          }
        }
        uVar7 = (ulonglong)((int)uVar7 + 1);
      } while (uVar7 < uVar10);
    } while (bVar3);
    lVar13 = DAT_180d8dce8;
    plVar5 = *(longlong **)(param_1 + 0x2a0);
    if (plVar5 != (longlong *)0x0) {
      plStackX_10 = plVar5;
      (**(code **)(*plVar5 + 0x28))();
      worker_thread_run_loop_1800654c0(lVar13,&plStackX_10,0);
    }
    thread_exit_cleanup(DAT_180d8dce8);
    plVar6 = plStack_68;
    for (plVar5 = plVar12; plVar5 != plVar6; plVar5 = plVar5 + 1) {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
    }
    if (plVar12 != (longlong *)0x0) {
      FUN_18074b280(plVar12);
    }
  }
  lVar13 = 3;
  plStackX_18 = *(longlong **)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x238) = 0;
  if (plStackX_18 != (longlong *)0x0) {
    (**(code **)(*plStackX_18 + 0x38))();
  }
  if (((*(longlong **)(param_1 + 0x278) != (longlong *)0x0) &&
      (cVar16 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0xe0))(), cVar16 != '\0')) &&
     (cVar16 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x88))(), cVar16 != '\0')) {
    (**(code **)(**(longlong **)(param_1 + 0x278) + 0x70))();
  }
  plStackX_20 = *(longlong **)(param_1 + 0x278);
  *(undefined8 *)(param_1 + 0x278) = 0;
  if (plStackX_20 != (longlong *)0x0) {
    (**(code **)(*plStackX_20 + 0x38))();
  }
  puVar9 = (undefined8 *)(param_1 + 0x240);
  do {
    plVar5 = (longlong *)*puVar9;
    if (plVar5 != (longlong *)0x0) {
      if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
        FUN_18074b280();
        *plVar5 = 0;
        plVar5[2] = 0;
        plVar5[1] = 0;
      }
      FUN_18074b280(plVar5);
    }
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  plVar5 = *(longlong **)(param_1 + 600);
  if (plVar5 != (longlong *)0x0) {
    if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
      FUN_18074b280();
      *plVar5 = 0;
      plVar5[2] = 0;
      plVar5[1] = 0;
    }
    FUN_18074b280(plVar5);
  }
  *(undefined8 *)(param_1 + 600) = 0;
  plVar5 = *(longlong **)(param_1 + 0x260);
  if (plVar5 != (longlong *)0x0) {
    if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
      FUN_18074b280();
      *plVar5 = 0;
      plVar5[2] = 0;
      plVar5[1] = 0;
    }
    FUN_18074b280(plVar5);
  }
  *(undefined8 *)(param_1 + 0x260) = 0;
  return;
}




/* video_player_init @ 0x18011db80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
video_player_init(longlong param_1,undefined8 param_2,undefined8 param_3,float param_4,char param_5)

{
  basic_istream<char,std::char_traits<char>_> *this;
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_1b8 [32];
  undefined8 local_198;
  undefined1 local_190;
  undefined1 local_188;
  longlong *local_178;
  longlong *local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_154;
  undefined4 local_148;
  undefined1 local_144;
  undefined1 local_142;
  longlong *local_140;
  undefined8 local_130;
  longlong **local_128;
  undefined **local_120;
  char *local_118;
  undefined4 local_110;
  char local_108 [16];
  undefined **local_f8 [20];
  ulonglong local_58;
  
  local_130 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  uVar8 = *(uint *)(param_1 + 0x120);
  if ((uVar8 & 1) == 0) {
    uVar3 = 3;
  }
  else if ((uVar8 & 2) == 0) {
    if (param_5 != '\0') {
      *(uint *)(param_1 + 0x120) = uVar8 | 4;
    }
    fixed_string_assign_warn_2(param_1 + 8);
    this = (basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128);
    if ((*(byte *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1) & 6) == 0) {
      basic_ifstream_close(this);
    }
    lVar4 = basic_filebuf_open(param_1 + 0x138);
    if (lVar4 == 0) {
      std::basic_ios<char,std::char_traits<char>_>::setstate
                ((basic_ios<char,std::char_traits<char>_> *)(this + *(int *)(*(longlong *)this + 4))
                 ,2,false);
    }
    else {
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)(this + *(int *)(*(longlong *)this + 4))
                 ,0,false);
    }
    if (*(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1) == 0) {
      std::basic_istream<char,std::char_traits<char>_>::read(this,(char *)(param_1 + 0x2d8),0x20);
      if (*(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1) == 0) {
        if ((((*(char *)(param_1 + 0x2d8) == 'D') && (*(char *)(param_1 + 0x2d9) == 'K')) &&
            (*(char *)(param_1 + 0x2da) == 'I')) && (*(char *)(param_1 + 0x2db) == 'F')) {
          video_player_build_frame_index(param_1);
          video_player_vpx_decode_frame(param_1);
          plVar1 = (longlong *)(param_1 + 0x238);
          lVar4 = *plVar1;
          uVar7 = 0;
          if (((lVar4 != 0) && (*(uint *)(param_1 + 0x2b8) != (uint)*(ushort *)(lVar4 + 0x32e))) &&
             (*(uint *)(param_1 + 0x2b4) != (uint)*(ushort *)(lVar4 + 0x32c))) {
            FUN_180277ed0(lVar4,0);
            local_178 = (longlong *)*plVar1;
            *plVar1 = 0;
            if (local_178 != (longlong *)0x0) {
              (**(code **)(*local_178 + 0x38))();
            }
          }
          puVar6 = (undefined8 *)(param_1 + 0x240);
          lVar4 = 3;
          do {
            puVar5 = (undefined8 *)*puVar6;
            if (puVar5 == (undefined8 *)0x0) {
              puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
              *puVar5 = 0;
              puVar5[1] = 0;
              puVar5[2] = 0;
              *(undefined2 *)(puVar5 + 3) = 0;
              *(undefined1 *)((longlong)puVar5 + 0x1a) = 3;
              *puVar6 = puVar5;
            }
            if ((ulonglong)puVar5[2] <
                (ulonglong)(longlong)(*(int *)(param_1 + 0x2b8) * *(int *)(param_1 + 0x2b4) * 4)) {
              rgl_buffer_allocate(puVar5);
            }
            puVar6 = puVar6 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
          puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *(undefined2 *)(puVar6 + 3) = 0;
          *(undefined1 *)((longlong)puVar6 + 0x1a) = 3;
          *(undefined8 **)(param_1 + 600) = puVar6;
          if ((ulonglong)puVar6[2] <
              (ulonglong)(longlong)(*(int *)(param_1 + 0x2b8) * *(int *)(param_1 + 0x2b4) * 4)) {
            rgl_buffer_allocate(puVar6);
          }
          puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *(undefined2 *)(puVar6 + 3) = 0;
          *(undefined1 *)((longlong)puVar6 + 0x1a) = 3;
          *(undefined8 **)(param_1 + 0x260) = puVar6;
          if ((ulonglong)puVar6[2] <
              (ulonglong)(longlong)(*(int *)(param_1 + 0x2b8) * *(int *)(param_1 + 0x2b4) * 4)) {
            rgl_buffer_allocate(puVar6);
          }
          *(undefined4 *)(param_1 + 0x268) = 0;
          if (*plVar1 == 0) {
            resource_obj_init(&local_168);
            local_168 = *(undefined4 *)(param_1 + 0x2b4);
            local_164 = *(undefined4 *)(param_1 + 0x2b8);
            local_154 = 1;
            local_148 = 3;
            local_142 = 1;
            local_144 = 1;
            local_120 = rglConstString<16>::vftable;
            local_118 = local_108;
            local_108[0] = '\0';
            local_110 = 0xb;
            strcpy_s(local_108,0x10,"VideoPlayer");
            uVar3 = const_string128_init_from_string(local_f8,&local_120);
            local_198 = CONCAT71(local_198._1_7_,1);
            uVar3 = data_texture_pool_acquire(uVar3,&local_178,local_f8,&local_168);
            smart_ptr_swap_release(plVar1,uVar3);
            if (local_178 != (longlong *)0x0) {
              (**(code **)(*local_178 + 0x38))();
            }
            local_f8[0] = rglString_base::vftable;
            local_120 = rglString_base::vftable;
            if (local_140 != (longlong *)0x0) {
              (**(code **)(*local_140 + 0x38))();
            }
          }
          video_player_show_texture(param_1);
          if (*(uint *)(*plVar1 + 0x160) < 3) {
            *(undefined4 *)(param_1 + 0x124) = 0;
            *(undefined4 *)(param_1 + 0x2b0) = 0;
            *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 2;
            *(undefined8 *)(param_1 + 0x2c8) = 0x47efffffe0000000;
            *(double *)(param_1 + 0x2c0) = (double)(DAT_180b26e1c / param_4);
            local_188 = 1;
            local_190 = 0;
            local_198 = 0;
            uVar3 = create_event_with_soundname(DAT_180d91d00,&local_170,"event:/video",param_3);
            smart_ptr_swap_release(param_1 + 0x278,uVar3);
            uVar9 = uVar7;
            uVar10 = uVar7;
            if (local_170 != (longlong *)0x0) {
              (**(code **)(*local_170 + 0x38))();
            }
            do {
              uVar3 = crash_write_dump(DAT_180d9d9a8,0x1000e0,8,3);
              uVar3 = video_player_frame_task_init(uVar3,param_1,*(undefined4 *)(param_1 + 0x124),uVar9);
              smart_ptr_assign_addref(*(longlong *)(param_1 + 0x280) + uVar10,uVar3);
              lVar4 = DAT_180d8dce8;
              local_128 = &local_178;
              local_178 = *(longlong **)(uVar7 + *(longlong *)(param_1 + 0x280));
              if (local_178 != (longlong *)0x0) {
                (**(code **)(*local_178 + 0x28))();
              }
              dispatch_worker_queue_task(lVar4,&local_178);
              *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
              uVar8 = (int)uVar9 + 1;
              uVar7 = uVar7 + 8;
              uVar9 = (ulonglong)uVar8;
              uVar10 = uVar10 + 8;
            } while ((int)uVar8 < 3);
            concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 0x10));
            if ((*(longlong **)(param_1 + 0x278) != (longlong *)0x0) &&
               (cVar2 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0xe0))(), cVar2 != '\0')) {
              (**(code **)(**(longlong **)(param_1 + 0x278) + 0x68))();
            }
            uVar3 = FUN_180724df0();
            *(undefined8 *)(param_1 + 0x2d0) = uVar3;
            uVar3 = 10;
          }
          else {
            uVar3 = 5;
          }
        }
        else {
          uVar3 = 2;
        }
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 6;
  }
  return uVar3;
}




/* video_player_log_stutter @ 0x18011e100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 video_player_log_stutter(longlong *param_1)

{
  double dVar1;
  byte bVar2;
  LARGE_INTEGER LVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  char cVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  longlong *local_res8;
  longlong *local_res10;
  LARGE_INTEGER local_res18;
  longlong *local_res20;
  
  LVar3 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res18);
    LVar3 = local_res18;
  }
  param_1[0x59] = (longlong)((double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8);
  if ((undefined **)*param_1 == rglVideo_player_vpx::vftable) {
    bVar2 = (byte)(*(uint *)(param_1 + 0x24) >> 1) & 1;
  }
  else {
    bVar2 = (*(code *)((undefined **)*param_1)[3])(param_1);
  }
  if (bVar2 == 0) {
    uVar4 = 7;
  }
  else {
    dVar1 = (double)param_1[0x59] - (double)param_1[0x5a];
    dVar15 = (double)param_1[0x58];
    if (dVar15 <= dVar1) {
      uVar13 = SUB84(dVar15,0);
      uVar14 = (undefined4)((ulonglong)dVar15 >> 0x20);
      if (dVar15 + dVar15 < dVar1) {
        log_message_default(DAT_180d91db0,"Double frame time - video stutter\n");
        dVar15 = (double)param_1[0x58];
        uVar13 = SUB84(dVar15,0);
        uVar14 = (undefined4)((ulonglong)dVar15 >> 0x20);
      }
      if ((double)CONCAT44(uVar14,uVar13) <= dVar1 && dVar1 != (double)CONCAT44(uVar14,uVar13)) {
        dVar12 = (double)param_1[0x5a];
        do {
          dVar12 = dVar12 + (double)CONCAT44(uVar14,uVar13);
          dVar1 = dVar1 - (double)CONCAT44(uVar14,uVar13);
        } while (dVar15 < dVar1);
        param_1[0x5a] = (longlong)dVar12;
      }
      plVar10 = *(longlong **)(param_1[0x50] + (longlong)(int)param_1[0x56] * 8);
      if (plVar10 != (longlong *)0x0) {
        if (*(code **)(*plVar10 + 0x70) == task_cancel_flag_get) {
          cVar11 = (char)plVar10[3] != '\0';
        }
        else {
          cVar11 = (**(code **)(*plVar10 + 0x70))();
        }
        uVar4 = DAT_180d8dce8;
        if (cVar11 == '\0') {
          local_res8 = *(longlong **)(param_1[0x50] + (longlong)(int)param_1[0x56] * 8);
          if (local_res8 != (longlong *)0x0) {
            (**(code **)(*local_res8 + 0x28))();
          }
          worker_thread_run_loop_1800654c0(uVar4,&local_res8,0);
        }
      }
      iVar7 = 0;
      lVar8 = 0;
      plVar10 = param_1 + 0x55;
      do {
        if ((char)*plVar10 == '\0') {
          uVar4 = crash_write_dump(DAT_180d9d9a8,0x1000e0,8,3);
          plVar5 = (longlong *)
                   video_player_frame_task_init(uVar4,param_1,*(undefined4 *)((longlong)param_1 + 0x124),iVar7);
          lVar9 = param_1[0x50];
          if (plVar5 != (longlong *)0x0) {
            local_res20 = plVar5;
            (**(code **)(*plVar5 + 0x28))(plVar5);
          }
          local_res20 = *(longlong **)(lVar8 + lVar9);
          *(longlong **)(lVar8 + lVar9) = plVar5;
          if (local_res20 != (longlong *)0x0) {
            (**(code **)(*local_res20 + 0x38))();
          }
          uVar4 = DAT_180d8dce8;
          local_res10 = *(longlong **)(lVar8 + param_1[0x50]);
          if (local_res10 != (longlong *)0x0) {
            (**(code **)(*local_res10 + 0x28))();
          }
          dispatch_worker_queue_task(uVar4,&local_res10);
          iVar6 = *(int *)((longlong)param_1 + 0x124) + 1;
          *(int *)((longlong)param_1 + 0x124) = iVar6;
          if ((*(byte *)(param_1 + 0x24) & 4) != 0) {
            lVar9 = param_1[0x70];
            if ((longlong)iVar6 == lVar9 - param_1[0x6f] >> 2) {
              (**(code **)(*(longlong *)param_1[0x4f] + 0x68))();
              iVar6 = *(int *)((longlong)param_1 + 0x124);
              lVar9 = param_1[0x70];
            }
            *(int *)((longlong)param_1 + 0x124) =
                 (int)((ulonglong)(longlong)iVar6 % (ulonglong)(lVar9 - param_1[0x6f] >> 2));
          }
        }
        iVar7 = iVar7 + 1;
        plVar10 = (longlong *)((longlong)plVar10 + 1);
        lVar8 = lVar8 + 8;
      } while (iVar7 < 3);
      video_player_present_frame(param_1);
      uVar4 = 10;
    }
    else {
      uVar4 = 9;
    }
  }
  return uVar4;
}




/* video_player_vpx_decode_frame @ 0x18011e410 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 video_player_vpx_decode_frame(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  std::basic_istream<char,std::char_traits<char>_>::read
            ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128),
             (char *)(param_1 + 0x2f8),0xc);
  if ((((*(int *)((longlong)*(int *)(*(longlong *)(param_1 + 0x128) + 4) + 0x138 + param_1) == 0) &&
       (iVar1 = *(int *)(param_1 + 0x2f8), iVar1 < 0x100001)) &&
      (std::basic_istream<char,std::char_traits<char>_>::read
                 ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128),
                  &stack0xffffffffffefffe8,(longlong)iVar1),
      *(int *)((longlong)*(int *)(*(longlong *)(param_1 + 0x128) + 4) + 0x138 + param_1) == 0)) &&
     (iVar1 = FUN_180772ec0(param_1 + 0x318,&stack0xffffffffffefffe8,iVar1,0), iVar1 == 0)) {
    lVar2 = FUN_180772f20(param_1 + 0x318,&stack0xffffffffffefffd8);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(lVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(lVar2 + 0x18);
    std::basic_istream<char,std::char_traits<char>_>::seekg
              ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128),0x20,0);
    return 1;
  }
  return 0;
}




/* video_player_build_frame_index @ 0x18011e570 */

void video_player_build_frame_index(longlong param_1)

{
  basic_istream<char,std::char_traits<char>_> *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  longlong lVar9;
  int iVar10;
  int iStack_64;
  int local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  this = (basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128);
  piVar4 = (int *)std::basic_istream<char,std::char_traits<char>_>::tellg(this);
  iVar1 = piVar4[2];
  iVar2 = *piVar4;
  iVar3 = *(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1);
  do {
    if ((iVar3 != 0) ||
       (std::basic_istream<char,std::char_traits<char>_>::read(this,(char *)(param_1 + 0x2f8),0xc),
       *(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1) != 0)) {
      lVar9 = basic_filebuf_close(param_1 + 0x138);
      if (lVar9 == 0) {
        std::basic_ios<char,std::char_traits<char>_>::setstate
                  ((basic_ios<char,std::char_traits<char>_> *)
                   (this + *(int *)(*(longlong *)this + 4)),2,false);
      }
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (param_1 + 0x128 + (longlong)*(int *)(*(longlong *)this + 4)),0,false);
      lVar9 = basic_filebuf_open(param_1 + 0x138);
      if (lVar9 == 0) {
        std::basic_ios<char,std::char_traits<char>_>::setstate
                  ((basic_ios<char,std::char_traits<char>_> *)
                   (this + *(int *)(*(longlong *)this + 4)),2,false);
      }
      else {
        std::basic_ios<char,std::char_traits<char>_>::clear
                  ((basic_ios<char,std::char_traits<char>_> *)
                   (this + *(int *)(*(longlong *)this + 4)),0,false);
      }
      iStack_64 = iVar1 + iVar2 >> 0x1f;
      iStack_44 = iStack_64;
      uStack_40 = 0;
      uStack_3c = 0;
      local_38 = 0;
      local_48 = iVar1 + iVar2;
      std::basic_istream<char,std::char_traits<char>_>::seekg(this,&local_48);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x2f8);
    piVar5 = (int *)std::basic_istream<char,std::char_traits<char>_>::tellg(this);
    piVar4 = *(int **)(param_1 + 0x360);
    iVar10 = piVar5[2] + *piVar5;
    if (piVar4 < *(int **)(param_1 + 0x368)) {
      *(int **)(param_1 + 0x360) = piVar4 + 1;
      *piVar4 = iVar10;
    }
    else {
      piVar5 = *(int **)(param_1 + 0x358);
      lVar9 = (longlong)piVar4 - (longlong)piVar5 >> 2;
      if (lVar9 == 0) {
        lVar9 = 1;
LAB_18011e69d:
        piVar6 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 4);
        piVar5 = *(int **)(param_1 + 0x358);
        piVar4 = *(int **)(param_1 + 0x360);
      }
      else {
        lVar9 = lVar9 * 2;
        if (lVar9 != 0) goto LAB_18011e69d;
        piVar6 = (int *)0x0;
      }
      piVar8 = piVar6;
      if (piVar5 != piVar4) {
        pvVar7 = memmove(piVar6,piVar5,(longlong)piVar4 - (longlong)piVar5);
        piVar8 = (int *)((longlong)pvVar7 + ((longlong)piVar4 - (longlong)piVar5 >> 2) * 4);
      }
      *piVar8 = iVar10;
      if (*(longlong *)(param_1 + 0x358) != 0) {
        FUN_18074b280();
      }
      *(int **)(param_1 + 0x358) = piVar6;
      *(int **)(param_1 + 0x368) = piVar6 + lVar9;
      *(int **)(param_1 + 0x360) = piVar8 + 1;
    }
    piVar4 = *(int **)(param_1 + 0x380);
    if (piVar4 < *(int **)(param_1 + 0x388)) {
      *(int **)(param_1 + 0x380) = piVar4 + 1;
      *piVar4 = iVar3;
    }
    else {
      piVar5 = *(int **)(param_1 + 0x378);
      lVar9 = (longlong)piVar4 - (longlong)piVar5 >> 2;
      if (lVar9 == 0) {
        lVar9 = 1;
LAB_18011e766:
        piVar6 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 4);
        piVar5 = *(int **)(param_1 + 0x378);
        piVar4 = *(int **)(param_1 + 0x380);
      }
      else {
        lVar9 = lVar9 * 2;
        if (lVar9 != 0) goto LAB_18011e766;
        piVar6 = (int *)0x0;
      }
      piVar8 = piVar6;
      if (piVar5 != piVar4) {
        pvVar7 = memmove(piVar6,piVar5,(longlong)piVar4 - (longlong)piVar5);
        piVar8 = (int *)((longlong)pvVar7 + ((longlong)piVar4 - (longlong)piVar5 >> 2) * 4);
      }
      *piVar8 = iVar3;
      if (*(longlong *)(param_1 + 0x378) != 0) {
        FUN_18074b280();
      }
      *(int **)(param_1 + 0x378) = piVar6;
      *(int **)(param_1 + 0x388) = piVar6 + lVar9;
      *(int **)(param_1 + 0x380) = piVar8 + 1;
    }
    std::basic_istream<char,std::char_traits<char>_>::seekg(this,(longlong)(iVar10 + iVar3),0);
    iVar3 = *(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1);
  } while( true );
}




/* video_player_shutdown @ 0x18011e910 */

void video_player_shutdown(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  uint uVar14;
  char cVar16;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_70;
  longlong *plStack_68;
  longlong *local_60;
  undefined4 local_58;
  int iVar15;
  
  uVar10 = 0;
  if (DAT_180d8dce8 != 0) {
    local_70 = (longlong *)0x0;
    plStack_68 = (longlong *)0x0;
    local_60 = (longlong *)0x0;
    local_58 = 3;
    vector_reserve_pointers(&local_70,*(longlong *)(param_1 + 0x288) - *(longlong *)(param_1 + 0x280) >> 3,
                  param_3,param_4,0xfffffffffffffffe);
    local_res10 = (longlong *)((ulonglong)local_res10 & 0xffffffff00000000);
    lVar13 = *(longlong *)(param_1 + 0x280);
    plVar6 = local_60;
    plVar8 = plStack_68;
    plVar5 = plStack_68;
    plVar11 = local_70;
    plVar12 = local_70;
    uVar7 = uVar10;
    if (*(longlong *)(param_1 + 0x288) - lVar13 >> 3 != 0) {
      do {
        plVar1 = *(longlong **)(lVar13 + uVar10);
        plVar5 = plVar8;
        plVar12 = plVar11;
        iVar15 = (int)uVar7;
        if (plVar1 != (longlong *)0x0) {
          if (plVar8 < plVar6) {
            plVar5 = plVar8 + 1;
            *plVar8 = (longlong)plVar1;
            plStack_68 = plVar5;
            (**(code **)(*plVar1 + 0x28))();
          }
          else {
            lVar4 = (longlong)plVar8 - (longlong)plVar11 >> 3;
            plVar6 = plVar11;
            if (lVar4 == 0) {
              lVar4 = 1;
LAB_18011ea00:
              plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(undefined1)local_58);
              plVar12 = plVar5;
            }
            else {
              lVar4 = lVar4 * 2;
              if (lVar4 != 0) goto LAB_18011ea00;
              plVar5 = (longlong *)0x0;
              plVar12 = plVar5;
            }
            for (; plVar6 != plVar8; plVar6 = plVar6 + 1) {
              *plVar5 = *plVar6;
              *plVar6 = 0;
              plVar5 = plVar5 + 1;
            }
            plVar6 = *(longlong **)(lVar13 + uVar10);
            *plVar5 = (longlong)plVar6;
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 0x28))();
            }
            plVar5 = plVar5 + 1;
            for (plVar6 = plVar11; plVar6 != plVar8; plVar6 = plVar6 + 1) {
              if ((longlong *)*plVar6 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar6 + 0x38))();
              }
            }
            if (plVar11 != (longlong *)0x0) {
              FUN_18074b280(plVar11);
            }
            plVar6 = plVar12 + lVar4;
            iVar15 = (int)local_res10;
            local_70 = plVar12;
            plStack_68 = plVar5;
            local_60 = plVar6;
          }
        }
        uVar14 = iVar15 + 1;
        local_res10 = (longlong *)CONCAT44(local_res10._4_4_,uVar14);
        uVar10 = uVar10 + 8;
        lVar13 = *(longlong *)(param_1 + 0x280);
        plVar8 = plVar5;
        plVar11 = plVar12;
        uVar7 = (ulonglong)uVar14;
      } while ((ulonglong)(longlong)(int)uVar14 <
               (ulonglong)(*(longlong *)(param_1 + 0x288) - lVar13 >> 3));
    }
    lVar13 = DAT_180d8dce8;
    uVar10 = (longlong)plVar5 - (longlong)plVar12 >> 3;
    do {
      uVar7 = 0;
      bVar3 = false;
      if (uVar10 == 0) break;
      do {
        plVar5 = plVar12 + uVar7;
        plVar6 = (longlong *)*plVar5;
        pcVar2 = *(code **)(*plVar6 + 0x70);
        if (pcVar2 == task_cancel_flag_get) {
          cVar16 = (char)plVar6[3] != '\0';
          plVar12 = local_70;
        }
        else {
          cVar16 = (*pcVar2)();
        }
        if (cVar16 == '\0') {
          bVar3 = true;
          plVar6 = (longlong *)find_current_thread_context(lVar13);
          cVar16 = (**(code **)(*plVar6 + 0x20))(plVar6,0);
          if (cVar16 == '\0') {
            plVar5 = (longlong *)*plVar5;
            pcVar2 = *(code **)(*plVar5 + 0x88);
            if (pcVar2 == concurrent_task_wait_wrapper) {
              concurrent_task_wait(plVar5 + 5);
            }
            else {
              (*pcVar2)();
            }
          }
        }
        uVar7 = (ulonglong)((int)uVar7 + 1);
      } while (uVar7 < uVar10);
    } while (bVar3);
    lVar13 = DAT_180d8dce8;
    plVar5 = *(longlong **)(param_1 + 0x2a0);
    if (plVar5 != (longlong *)0x0) {
      local_res10 = plVar5;
      (**(code **)(*plVar5 + 0x28))();
      worker_thread_run_loop_1800654c0(lVar13,&local_res10,0);
    }
    thread_exit_cleanup(DAT_180d8dce8);
    plVar6 = plStack_68;
    for (plVar5 = plVar12; plVar5 != plVar6; plVar5 = plVar5 + 1) {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
    }
    if (plVar12 != (longlong *)0x0) {
      FUN_18074b280(plVar12);
    }
  }
  lVar13 = 3;
  local_res18 = *(longlong **)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x238) = 0;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  if (((*(longlong **)(param_1 + 0x278) != (longlong *)0x0) &&
      (cVar16 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0xe0))(), cVar16 != '\0')) &&
     (cVar16 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x88))(), cVar16 != '\0')) {
    (**(code **)(**(longlong **)(param_1 + 0x278) + 0x70))();
  }
  local_res20 = *(longlong **)(param_1 + 0x278);
  *(undefined8 *)(param_1 + 0x278) = 0;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  puVar9 = (undefined8 *)(param_1 + 0x240);
  do {
    plVar5 = (longlong *)*puVar9;
    if (plVar5 != (longlong *)0x0) {
      if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
        FUN_18074b280();
        *plVar5 = 0;
        plVar5[2] = 0;
        plVar5[1] = 0;
      }
      FUN_18074b280(plVar5);
    }
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  plVar5 = *(longlong **)(param_1 + 600);
  if (plVar5 != (longlong *)0x0) {
    if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
      FUN_18074b280();
      *plVar5 = 0;
      plVar5[2] = 0;
      plVar5[1] = 0;
    }
    FUN_18074b280(plVar5);
  }
  *(undefined8 *)(param_1 + 600) = 0;
  plVar5 = *(longlong **)(param_1 + 0x260);
  if (plVar5 != (longlong *)0x0) {
    if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
      FUN_18074b280();
      *plVar5 = 0;
      plVar5[2] = 0;
      plVar5[1] = 0;
    }
    FUN_18074b280(plVar5);
  }
  *(undefined8 *)(param_1 + 0x260) = 0;
  return;
}




/* video_player_stop @ 0x18011ed70 */

void video_player_stop(longlong param_1)

{
  char cVar1;
  
  *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) & 0xfffffffd;
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0xe0))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x88))();
      if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00018011edbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(longlong **)(param_1 + 0x278) + 0x70))();
        return;
      }
    }
  }
  return;
}




/* video_player_present_frame @ 0x18011edd0 */

void video_player_present_frame(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong *plVar4;
  int iVar5;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *local_20;
  code *local_18;
  
  uVar6 = 0xfffffffffffffffe;
  memcpy((void *)**(undefined8 **)(param_1 + 600 + (longlong)*(int *)(param_1 + 0x268) * 8),
         (void *)**(undefined8 **)(param_1 + 0x240 + (longlong)*(int *)(param_1 + 0x2b0) * 8),
         (longlong)(*(int *)(param_1 + 0x2b8) * *(int *)(param_1 + 0x2b4) * 4));
  uVar1 = *(undefined4 *)(param_1 + 0x2b0);
  uVar2 = *(undefined4 *)(param_1 + 0x268);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,uVar6);
  local_res10 = (longlong **)&local_30;
  local_20 = &LAB_18011fac0;
  local_18 = render_lock_texture;
  local_40 = (undefined4)param_1;
  uStack_3c = (undefined4)((ulonglong)param_1 >> 0x20);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  uStack_28 = uVar1;
  uStack_24 = uVar2;
  plVar4 = (longlong *)simple_task_construct(uVar6,&local_30);
  if (plVar4 != (longlong *)0x0) {
    local_res8 = plVar4;
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  local_res8 = *(longlong **)(param_1 + 0x2a0);
  *(longlong **)(param_1 + 0x2a0) = plVar4;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  uVar6 = DAT_180d8dce8;
  local_res10 = &local_res8;
  local_res8 = *(longlong **)(param_1 + 0x2a0);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  dispatch_render_queue_task(uVar6,&local_res8);
  *(undefined1 *)((longlong)*(int *)(param_1 + 0x2b0) + 0x2a8 + param_1) = 0;
  iVar5 = *(int *)(param_1 + 0x2b0) + 1;
  *(int *)(param_1 + 0x2b0) =
       iVar5 + (iVar5 / 3 + (iVar5 >> 0x1f) +
               (int)(((longlong)iVar5 / 3 + ((longlong)iVar5 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3;
  uVar3 = *(int *)(param_1 + 0x268) + 1U & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x268) = uVar3;
  return;
}




/* video_player_show_texture @ 0x18011ef60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void video_player_show_texture(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong *local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined2 local_d8;
  undefined1 local_d6;
  undefined4 local_d4;
  undefined1 local_d0;
  undefined8 local_c8;
  longlong local_c0 [3];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_98 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_118 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xc;
  strcpy_s(local_70,0x40,"show_texture");
  resource_find_material_warn(uVar1,&local_100,&local_88,1);
  local_118 = 1;
  local_88 = rglString_base::vftable;
  uVar3 = material_copy(local_100,&local_110);
  local_118 = 0;
  if (local_100 != (longlong *)0x0) {
    uVar3 = (**(code **)(*local_100 + 0x38))();
  }
  puVar2 = (undefined8 *)resource_get_default_ui_mesh(uVar3,&local_108);
  puVar2 = (undefined8 *)mesh_clone(*puVar2,&local_f0);
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_f8 = *(longlong **)(param_1 + 0x270);
  *(undefined8 *)(param_1 + 0x270) = uVar1;
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  FUN_1802690f0(local_110,0,*(undefined8 *)(param_1 + 0x238));
  mesh_set_material(*(undefined8 *)(param_1 + 0x270),&local_110);
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0xffffffff;
  local_d8 = 1;
  local_d6 = 0;
  local_d4 = 0xffffffff;
  local_d0 = 1;
  local_c8 = 0;
  local_108 = local_c0;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_a8 = 3;
  local_a0 = 0;
  render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x270),&local_e8);
  task_drain_all_queues();
  local_108 = local_c0;
  if (local_c0[0] != 0) {
    FUN_18074b280();
  }
  if (local_110 != (longlong *)0x0) {
    (**(code **)(*local_110 + 0x38))();
  }
  return;
}




/* video_player_render @ 0x18011f190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void video_player_render(longlong param_1,undefined8 param_2)

{
  undefined8 local_d8;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined2 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined2 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (*(longlong *)(param_1 + 0x270) != 0) {
    video_player_log_stutter();
    local_48 = _DAT_180ae2670;
    uStack_40 = _UNK_180ae2678;
    local_38 = _DAT_180ae2680;
    uStack_30 = _UNK_180ae2688;
    local_28 = _DAT_180ae2690;
    uStack_20 = _UNK_180ae2698;
    local_18 = _DAT_180ae26a0;
    uStack_10 = _UNK_180ae26a8;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_d8 = 0;
    local_c8 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_98 = 0;
    local_90 = 0;
    local_74 = 0;
    local_58 = 0;
    local_78 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_d0 = 0xffffffff;
    local_cc = 0xff00;
    local_c0 = 0xffffffffffffffff;
    local_b8 = 0xffffffff;
    local_b4 = 0xff;
    local_b0 = 0xffffffff;
    local_9c = 0x400;
    mesh_render_submit(*(undefined8 *)(param_1 + 0x270),param_2,&local_48,0,&local_d8);
  }
  return;
}




/* video_player_convert_yuv_to_bgra @ 0x18011f290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void video_player_convert_yuv_to_bgra(undefined8 param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  char cVar27;
  char cVar33;
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [15];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined1 auVar50 [15];
  undefined1 auVar51 [15];
  undefined1 auVar52 [15];
  undefined1 auVar53 [15];
  undefined1 auVar54 [15];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  undefined1 auVar66 [15];
  undefined1 auVar67 [15];
  undefined1 auVar68 [15];
  undefined1 auVar69 [15];
  undefined1 auVar70 [15];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  unkuint9 Var75;
  undefined1 auVar76 [11];
  undefined1 auVar77 [13];
  undefined1 auVar78 [15];
  unkuint9 Var79;
  undefined1 auVar80 [11];
  undefined1 auVar81 [13];
  undefined1 auVar82 [15];
  undefined1 auVar83 [11];
  undefined1 auVar84 [13];
  undefined1 auVar85 [15];
  undefined1 auVar86 [11];
  undefined1 auVar87 [13];
  ushort uVar88;
  undefined1 auVar89 [15];
  undefined1 auVar90 [11];
  undefined1 auVar91 [13];
  undefined1 auVar92 [14];
  undefined1 auVar93 [12];
  unkbyte10 Var94;
  undefined1 auVar95 [14];
  undefined1 auVar96 [12];
  undefined1 auVar97 [15];
  undefined1 auVar98 [11];
  undefined1 auVar99 [13];
  undefined1 auVar100 [15];
  undefined1 auVar101 [15];
  undefined1 auVar102 [15];
  undefined1 auVar103 [15];
  undefined1 auVar104 [15];
  undefined1 auVar105 [15];
  undefined1 auVar106 [15];
  undefined1 auVar107 [15];
  undefined3 uVar108;
  undefined1 auVar109 [15];
  undefined1 auVar110 [15];
  unkbyte9 Var111;
  undefined1 auVar112 [15];
  undefined1 auVar113 [15];
  uint uVar114;
  undefined5 uVar115;
  undefined1 auVar116 [12];
  undefined8 uVar117;
  undefined1 auVar118 [12];
  undefined1 auVar119 [14];
  undefined8 uVar120;
  undefined1 auVar121 [14];
  undefined1 (*pauVar122) [16];
  undefined1 (*pauVar123) [16];
  undefined1 (*pauVar124) [16];
  longlong lVar125;
  undefined1 (*pauVar126) [16];
  undefined1 (*pauVar127) [16];
  uint uVar128;
  ulonglong *puVar129;
  ulonglong *puVar130;
  ulonglong uVar131;
  longlong lVar132;
  undefined1 (*pauVar133) [16];
  short sVar134;
  short sVar138;
  short sVar139;
  short sVar140;
  short sVar141;
  short sVar142;
  short sVar143;
  short sVar144;
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  short sVar145;
  short sVar153;
  short sVar154;
  short sVar155;
  short sVar156;
  short sVar157;
  short sVar158;
  short sVar159;
  undefined1 auVar146 [16];
  undefined1 auVar149 [16];
  short sVar160;
  short sVar165;
  short sVar166;
  short sVar167;
  short sVar168;
  short sVar169;
  short sVar170;
  short sVar171;
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined2 uVar175;
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar184 [16];
  wchar_t wVar185;
  wchar_t wVar188;
  wchar_t wVar189;
  wchar_t wVar190;
  wchar_t wVar191;
  wchar_t wVar192;
  wchar_t wVar193;
  wchar_t wVar194;
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar195 [16];
  wchar_t wVar196;
  short sVar197;
  wchar_t wVar198;
  short sVar199;
  wchar_t wVar200;
  short sVar201;
  wchar_t wVar202;
  short sVar203;
  wchar_t wVar204;
  short sVar205;
  wchar_t wVar206;
  short sVar207;
  wchar_t wVar208;
  short sVar209;
  wchar_t wVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  short sVar222;
  short sVar223;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  short sVar230;
  short sVar231;
  short sVar232;
  short sVar233;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  short sVar240;
  short sVar241;
  short sVar242;
  short sVar243;
  undefined1 auVar244 [16];
  short sVar245;
  short sVar246;
  short sVar247;
  short sVar248;
  short sVar249;
  short sVar250;
  byte bVar253;
  short sVar251;
  short sVar252;
  short sVar254;
  short sVar255;
  short sVar256;
  short sVar257;
  short sVar258;
  short sVar259;
  short sVar260;
  short sVar261;
  short sVar262;
  short sVar263;
  short sVar264;
  short sVar265;
  short sVar266;
  short sVar267;
  short sVar268;
  short sVar269;
  short sVar270;
  undefined2 uVar271;
  short sVar280;
  short sVar281;
  short sVar282;
  short sVar283;
  short sVar284;
  short sVar285;
  short sVar286;
  undefined1 auVar277 [16];
  undefined1 auVar279 [16];
  short sVar287;
  short sVar290;
  short sVar291;
  byte bVar293;
  short sVar292;
  short sVar294;
  short sVar295;
  short sVar296;
  short sVar297;
  undefined1 auVar288 [16];
  undefined1 auVar289 [16];
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  undefined1 auVar150 [16];
  undefined1 auVar147 [16];
  undefined1 auVar151 [16];
  undefined1 auVar148 [16];
  undefined1 auVar152 [16];
  undefined4 uVar176;
  undefined6 uVar177;
  undefined8 uVar178;
  undefined1 auVar179 [12];
  undefined1 auVar180 [14];
  undefined1 auVar183 [16];
  undefined4 uVar272;
  undefined6 uVar273;
  undefined8 uVar274;
  undefined1 auVar275 [12];
  undefined1 auVar276 [14];
  undefined1 auVar278 [16];
  
  wVar210 = u_JJJJJJJJffffffff_180b27ba0[0xf];
  wVar208 = u_JJJJJJJJffffffff_180b27ba0[0xe];
  wVar206 = u_JJJJJJJJffffffff_180b27ba0[0xd];
  wVar204 = u_JJJJJJJJffffffff_180b27ba0[0xc];
  wVar202 = u_JJJJJJJJffffffff_180b27ba0[0xb];
  wVar200 = u_JJJJJJJJffffffff_180b27ba0[10];
  wVar198 = u_JJJJJJJJffffffff_180b27ba0[9];
  wVar196 = u_JJJJJJJJffffffff_180b27ba0[8];
  iVar3 = *(int *)(param_3 + 0x18);
  lVar8 = *(longlong *)(param_3 + 0x38);
  lVar9 = *(longlong *)(param_3 + 0x40);
  iVar4 = *(int *)(param_3 + 0x54);
  iVar5 = *(int *)(param_3 + 0x58);
  iVar6 = *(int *)(param_3 + 0x1c);
  iVar7 = *(int *)(param_3 + 0x50);
  lVar132 = *(longlong *)(param_3 + 0x30);
  if ((ulonglong)param_2[2] <
      (ulonglong)(uint)(*(int *)(param_3 + 0x10) * *(int *)(param_3 + 0xc) * 4)) {
    rgl_buffer_allocate(param_2);
  }
  uVar128 = 0;
  if (0 < iVar6) {
    pauVar122 = (undefined1 (*) [16])(lVar132 + iVar7);
    lVar132 = lVar132 - (longlong)pauVar122;
    pauVar127 = (undefined1 (*) [16])((longlong)(iVar3 * 4) + *param_2);
    lVar125 = *param_2 - (longlong)pauVar127;
    do {
      pauVar124 = (undefined1 (*) [16])(lVar132 + (longlong)pauVar122);
      pauVar123 = (undefined1 (*) [16])(lVar125 + (longlong)pauVar127);
      puVar130 = (ulonglong *)((int)((uVar128 >> 1) * iVar5) + lVar9);
      puVar129 = (ulonglong *)((int)((uVar128 >> 1) * iVar4) + lVar8);
      if (0 < iVar3) {
        uVar131 = (ulonglong)((iVar3 - 1U >> 4) + 1);
        pauVar126 = pauVar127;
        pauVar133 = pauVar122;
        auVar135 = _DAT_180b27b50;
        auVar136 = _DAT_180b27bd0;
        wVar185 = u_JJJJJJJJffffffff_180b27ba0[0];
        wVar188 = u_JJJJJJJJffffffff_180b27ba0[1];
        wVar189 = u_JJJJJJJJffffffff_180b27ba0[2];
        wVar190 = u_JJJJJJJJffffffff_180b27ba0[3];
        wVar191 = u_JJJJJJJJffffffff_180b27ba0[4];
        wVar192 = u_JJJJJJJJffffffff_180b27ba0[5];
        wVar193 = u_JJJJJJJJffffffff_180b27ba0[6];
        wVar194 = u_JJJJJJJJffffffff_180b27ba0[7];
        do {
          uVar1 = *puVar130;
          uVar2 = *puVar129;
          puVar129 = puVar129 + 1;
          bVar253 = (byte)(uVar1 >> 0x38);
          auVar50._8_6_ = 0;
          auVar50._0_8_ = uVar1;
          auVar50[0xe] = bVar253;
          auVar54._8_4_ = 0;
          auVar54._0_8_ = uVar1;
          auVar54[0xc] = (char)(uVar1 >> 0x30);
          auVar54._13_2_ = auVar50._13_2_;
          auVar58._8_4_ = 0;
          auVar58._0_8_ = uVar1;
          auVar58._12_3_ = auVar54._12_3_;
          auVar62._8_2_ = 0;
          auVar62._0_8_ = uVar1;
          auVar62[10] = (char)(uVar1 >> 0x28);
          auVar62._11_4_ = auVar58._11_4_;
          auVar66._8_2_ = 0;
          auVar66._0_8_ = uVar1;
          auVar66._10_5_ = auVar62._10_5_;
          auVar70[8] = (char)(uVar1 >> 0x20);
          auVar70._0_8_ = uVar1;
          auVar70._9_6_ = auVar66._9_6_;
          auVar74._7_8_ = 0;
          auVar74._0_7_ = auVar70._8_7_;
          Var75 = CONCAT81(SUB158(auVar74 << 0x40,7),(char)(uVar1 >> 0x18));
          auVar100._9_6_ = 0;
          auVar100._0_9_ = Var75;
          auVar76._1_10_ = SUB1510(auVar100 << 0x30,5);
          auVar76[0] = (char)(uVar1 >> 0x10);
          auVar101._11_4_ = 0;
          auVar101._0_11_ = auVar76;
          auVar77._1_12_ = SUB1512(auVar101 << 0x20,3);
          auVar77[0] = (char)(uVar1 >> 8);
          puVar130 = puVar130 + 1;
          bVar293 = (byte)(uVar2 >> 0x38);
          auVar51._8_6_ = 0;
          auVar51._0_8_ = uVar2;
          auVar51[0xe] = bVar293;
          auVar55._8_4_ = 0;
          auVar55._0_8_ = uVar2;
          auVar55[0xc] = (char)(uVar2 >> 0x30);
          auVar55._13_2_ = auVar51._13_2_;
          auVar59._8_4_ = 0;
          auVar59._0_8_ = uVar2;
          auVar59._12_3_ = auVar55._12_3_;
          auVar63._8_2_ = 0;
          auVar63._0_8_ = uVar2;
          auVar63[10] = (char)(uVar2 >> 0x28);
          auVar63._11_4_ = auVar59._11_4_;
          auVar67._8_2_ = 0;
          auVar67._0_8_ = uVar2;
          auVar67._10_5_ = auVar63._10_5_;
          auVar71[8] = (char)(uVar2 >> 0x20);
          auVar71._0_8_ = uVar2;
          auVar71._9_6_ = auVar67._9_6_;
          auVar78._7_8_ = 0;
          auVar78._0_7_ = auVar71._8_7_;
          Var79 = CONCAT81(SUB158(auVar78 << 0x40,7),(char)(uVar2 >> 0x18));
          auVar102._9_6_ = 0;
          auVar102._0_9_ = Var79;
          auVar80._1_10_ = SUB1510(auVar102 << 0x30,5);
          auVar80[0] = (char)(uVar2 >> 0x10);
          auVar103._11_4_ = 0;
          auVar103._0_11_ = auVar80;
          auVar81._1_12_ = SUB1512(auVar103 << 0x20,3);
          auVar81[0] = (char)(uVar2 >> 8);
          auVar137 = *pauVar124;
          sVar234 = (short)Var75;
          auVar52[0xd] = 0;
          auVar52._0_13_ = auVar137._0_13_;
          auVar52[0xe] = auVar137[7];
          auVar56[0xc] = auVar137[6];
          auVar56._0_12_ = auVar137._0_12_;
          auVar56._13_2_ = auVar52._13_2_;
          auVar60[0xb] = 0;
          auVar60._0_11_ = auVar137._0_11_;
          auVar60._12_3_ = auVar56._12_3_;
          auVar64[10] = auVar137[5];
          auVar64._0_10_ = auVar137._0_10_;
          auVar64._11_4_ = auVar60._11_4_;
          auVar68[9] = 0;
          auVar68._0_9_ = auVar137._0_9_;
          auVar68._10_5_ = auVar64._10_5_;
          auVar72[8] = auVar137[4];
          auVar72._0_8_ = auVar137._0_8_;
          auVar72._9_6_ = auVar68._9_6_;
          auVar82._7_8_ = 0;
          auVar82._0_7_ = auVar72._8_7_;
          Var75 = CONCAT81(SUB158(auVar82 << 0x40,7),auVar137[3]);
          auVar104._9_6_ = 0;
          auVar104._0_9_ = Var75;
          auVar83._1_10_ = SUB1510(auVar104 << 0x30,5);
          auVar83[0] = auVar137[2];
          auVar105._11_4_ = 0;
          auVar105._0_11_ = auVar83;
          auVar84._1_12_ = SUB1512(auVar105 << 0x20,3);
          auVar84[0] = auVar137[1];
          sVar287 = auVar136._0_2_;
          sVar220 = (ushort)(byte)uVar1 - sVar287;
          sVar290 = auVar136._2_2_;
          sVar222 = (ushort)(byte)uVar1 - sVar290;
          sVar291 = auVar136._4_2_;
          sVar224 = auVar77._0_2_ - sVar291;
          sVar292 = auVar136._6_2_;
          sVar226 = auVar77._0_2_ - sVar292;
          sVar294 = auVar136._8_2_;
          sVar228 = auVar76._0_2_ - sVar294;
          sVar295 = auVar136._10_2_;
          sVar230 = auVar76._0_2_ - sVar295;
          sVar296 = auVar136._12_2_;
          sVar232 = sVar234 - sVar296;
          sVar297 = auVar136._14_2_;
          sVar234 = sVar234 - sVar297;
          sVar134 = auVar135._0_2_;
          sVar138 = auVar135._2_2_;
          sVar139 = auVar135._4_2_;
          sVar140 = auVar135._6_2_;
          sVar141 = auVar135._8_2_;
          sVar142 = auVar135._10_2_;
          sVar143 = auVar135._12_2_;
          sVar144 = auVar135._14_2_;
          sVar145 = ((ushort)auVar137[0] - sVar134) * wVar185;
          sVar153 = (auVar84._0_2_ - sVar138) * wVar188;
          sVar154 = (auVar83._0_2_ - sVar139) * wVar189;
          sVar155 = ((short)Var75 - sVar140) * wVar190;
          sVar156 = (auVar72._8_2_ - sVar141) * wVar191;
          sVar157 = (auVar64._10_2_ - sVar142) * wVar192;
          sVar158 = (auVar56._12_2_ - sVar143) * wVar193;
          sVar159 = ((ushort)auVar137[7] - sVar144) * wVar194;
          sVar160 = ((ushort)auVar137[8] - sVar134) * wVar185;
          sVar165 = ((ushort)auVar137[9] - sVar138) * wVar188;
          sVar166 = ((ushort)auVar137[10] - sVar139) * wVar189;
          sVar167 = ((ushort)auVar137[0xb] - sVar140) * wVar190;
          sVar168 = ((ushort)auVar137[0xc] - sVar141) * wVar191;
          sVar169 = ((ushort)auVar137[0xd] - sVar142) * wVar192;
          sVar170 = ((ushort)auVar137[0xe] - sVar143) * wVar193;
          sVar171 = ((ushort)auVar137[0xf] - sVar144) * wVar194;
          sVar286 = (short)Var79;
          sVar221 = sVar220 * u_44444444_180b27b80[0];
          sVar223 = sVar222 * u_44444444_180b27b80[1];
          sVar225 = sVar224 * u_44444444_180b27b80[2];
          sVar227 = sVar226 * u_44444444_180b27b80[3];
          sVar229 = sVar228 * u_44444444_180b27b80[4];
          sVar231 = sVar230 * u_44444444_180b27b80[5];
          sVar233 = sVar232 * u_44444444_180b27b80[6];
          sVar235 = sVar234 * u_44444444_180b27b80[7];
          sVar270 = (ushort)(byte)uVar2 - sVar287;
          sVar280 = (ushort)(byte)uVar2 - sVar290;
          sVar281 = auVar81._0_2_ - sVar291;
          sVar282 = auVar81._0_2_ - sVar292;
          sVar283 = auVar80._0_2_ - sVar294;
          sVar284 = auVar80._0_2_ - sVar295;
          sVar285 = sVar286 - sVar296;
          sVar286 = sVar286 - sVar297;
          sVar220 = sVar220 * wVar196;
          sVar222 = sVar222 * wVar198;
          sVar224 = sVar224 * wVar200;
          sVar226 = sVar226 * wVar202;
          sVar228 = sVar228 * wVar204;
          sVar230 = sVar230 * wVar206;
          sVar232 = sVar232 * wVar208;
          sVar234 = sVar234 * wVar210;
          pauVar124 = pauVar124 + 1;
          auVar135 = *pauVar133;
          pauVar133 = pauVar133 + 1;
          sVar245 = auVar70._8_2_ - sVar287;
          sVar247 = auVar70._8_2_ - sVar290;
          sVar249 = auVar62._10_2_ - sVar291;
          sVar251 = auVar62._10_2_ - sVar292;
          sVar254 = auVar54._12_2_ - sVar294;
          sVar256 = auVar54._12_2_ - sVar295;
          sVar258 = (ushort)bVar253 - sVar296;
          sVar260 = (ushort)bVar253 - sVar297;
          auVar53[0xd] = 0;
          auVar53._0_13_ = auVar135._0_13_;
          auVar53[0xe] = auVar135[7];
          auVar57[0xc] = auVar135[6];
          auVar57._0_12_ = auVar135._0_12_;
          auVar57._13_2_ = auVar53._13_2_;
          auVar61[0xb] = 0;
          auVar61._0_11_ = auVar135._0_11_;
          auVar61._12_3_ = auVar57._12_3_;
          auVar65[10] = auVar135[5];
          auVar65._0_10_ = auVar135._0_10_;
          auVar65._11_4_ = auVar61._11_4_;
          auVar69[9] = 0;
          auVar69._0_9_ = auVar135._0_9_;
          auVar69._10_5_ = auVar65._10_5_;
          auVar73[8] = auVar135[4];
          auVar73._0_8_ = auVar135._0_8_;
          auVar73._9_6_ = auVar69._9_6_;
          auVar85._7_8_ = 0;
          auVar85._0_7_ = auVar73._8_7_;
          Var75 = CONCAT81(SUB158(auVar85 << 0x40,7),auVar135[3]);
          auVar106._9_6_ = 0;
          auVar106._0_9_ = Var75;
          auVar86._1_10_ = SUB1510(auVar106 << 0x30,5);
          auVar86[0] = auVar135[2];
          auVar107._11_4_ = 0;
          auVar107._0_11_ = auVar86;
          auVar87._1_12_ = SUB1512(auVar107 << 0x20,3);
          auVar87[0] = auVar135[1];
          sVar236 = ((ushort)auVar135[0] - sVar134) * wVar185;
          sVar237 = (auVar87._0_2_ - sVar138) * wVar188;
          sVar238 = (auVar86._0_2_ - sVar139) * wVar189;
          sVar239 = ((short)Var75 - sVar140) * wVar190;
          sVar240 = (auVar73._8_2_ - sVar141) * wVar191;
          sVar241 = (auVar65._10_2_ - sVar142) * wVar192;
          sVar242 = (auVar57._12_2_ - sVar143) * wVar193;
          sVar243 = ((ushort)auVar135[7] - sVar144) * wVar194;
          sVar262 = ((ushort)auVar135[8] - sVar134) * wVar185;
          sVar263 = ((ushort)auVar135[9] - sVar138) * wVar188;
          sVar264 = ((ushort)auVar135[10] - sVar139) * wVar189;
          sVar265 = ((ushort)auVar135[0xb] - sVar140) * wVar190;
          sVar266 = ((ushort)auVar135[0xc] - sVar141) * wVar191;
          sVar267 = ((ushort)auVar135[0xd] - sVar142) * wVar192;
          sVar268 = ((ushort)auVar135[0xe] - sVar143) * wVar193;
          sVar269 = ((ushort)auVar135[0xf] - sVar144) * wVar194;
          sVar246 = sVar245 * u_44444444_180b27b80[0];
          sVar248 = sVar247 * u_44444444_180b27b80[1];
          sVar250 = sVar249 * u_44444444_180b27b80[2];
          sVar252 = sVar251 * u_44444444_180b27b80[3];
          sVar255 = sVar254 * u_44444444_180b27b80[4];
          sVar257 = sVar256 * u_44444444_180b27b80[5];
          sVar259 = sVar258 * u_44444444_180b27b80[6];
          sVar261 = sVar260 * u_44444444_180b27b80[7];
          auVar186._0_2_ = sVar220 + sVar145;
          auVar186._2_2_ = sVar222 + sVar153;
          auVar186._4_2_ = sVar224 + sVar154;
          auVar186._6_2_ = sVar226 + sVar155;
          auVar186._8_2_ = sVar228 + sVar156;
          auVar186._10_2_ = sVar230 + sVar157;
          auVar186._12_2_ = sVar232 + sVar158;
          auVar186._14_2_ = sVar234 + sVar159;
          sVar245 = sVar245 * wVar196;
          sVar247 = sVar247 * wVar198;
          sVar249 = sVar249 * wVar200;
          sVar251 = sVar251 * wVar202;
          sVar254 = sVar254 * wVar204;
          sVar256 = sVar256 * wVar206;
          sVar258 = sVar258 * wVar208;
          sVar260 = sVar260 * wVar210;
          sVar197 = sVar270 * _DAT_180b27b60;
          sVar199 = sVar280 * _UNK_180b27b62;
          sVar201 = sVar281 * _UNK_180b27b64;
          sVar203 = sVar282 * _UNK_180b27b66;
          sVar205 = sVar283 * _UNK_180b27b68;
          sVar207 = sVar284 * _UNK_180b27b6a;
          sVar209 = sVar285 * _UNK_180b27b6c;
          sVar211 = sVar286 * _UNK_180b27b6e;
          sVar287 = auVar71._8_2_ - sVar287;
          sVar290 = auVar71._8_2_ - sVar290;
          sVar291 = auVar63._10_2_ - sVar291;
          sVar292 = auVar63._10_2_ - sVar292;
          sVar294 = auVar55._12_2_ - sVar294;
          sVar295 = auVar55._12_2_ - sVar295;
          sVar296 = (ushort)bVar293 - sVar296;
          sVar297 = (ushort)bVar293 - sVar297;
          sVar270 = sVar270 * _DAT_180b27be0;
          sVar280 = sVar280 * _UNK_180b27be2;
          sVar281 = sVar281 * _UNK_180b27be4;
          sVar282 = sVar282 * _UNK_180b27be6;
          sVar283 = sVar283 * _UNK_180b27be8;
          sVar284 = sVar284 * _UNK_180b27bea;
          sVar285 = sVar285 * _UNK_180b27bec;
          sVar286 = sVar286 * _UNK_180b27bee;
          auVar187 = psraw(auVar186,6);
          sVar212 = sVar287 * _DAT_180b27b60;
          sVar213 = sVar290 * _UNK_180b27b62;
          sVar214 = sVar291 * _UNK_180b27b64;
          sVar215 = sVar292 * _UNK_180b27b66;
          sVar216 = sVar294 * _UNK_180b27b68;
          sVar217 = sVar295 * _UNK_180b27b6a;
          sVar218 = sVar296 * _UNK_180b27b6c;
          sVar219 = sVar297 * _UNK_180b27b6e;
          sVar287 = sVar287 * _DAT_180b27be0;
          sVar290 = sVar290 * _UNK_180b27be2;
          sVar291 = sVar291 * _UNK_180b27be4;
          sVar292 = sVar292 * _UNK_180b27be6;
          sVar294 = sVar294 * _UNK_180b27be8;
          sVar295 = sVar295 * _UNK_180b27bea;
          sVar296 = sVar296 * _UNK_180b27bec;
          sVar297 = sVar297 * _UNK_180b27bee;
          auVar135._0_2_ = sVar245 + sVar160;
          auVar135._2_2_ = sVar247 + sVar165;
          auVar135._4_2_ = sVar249 + sVar166;
          auVar135._6_2_ = sVar251 + sVar167;
          auVar135._8_2_ = sVar254 + sVar168;
          auVar135._10_2_ = sVar256 + sVar169;
          auVar135._12_2_ = sVar258 + sVar170;
          auVar135._14_2_ = sVar260 + sVar171;
          auVar135 = psraw(auVar135,6);
          sVar134 = auVar187._0_2_;
          sVar140 = auVar187._2_2_;
          sVar143 = auVar187._4_2_;
          sVar10 = auVar187._6_2_;
          sVar11 = auVar187._8_2_;
          sVar12 = auVar187._10_2_;
          sVar13 = auVar187._12_2_;
          sVar138 = auVar187._14_2_;
          cVar27 = (0 < sVar138) * (sVar138 < 0x100) * auVar187[0xe] - (0xff < sVar138);
          sVar138 = auVar135._0_2_;
          cVar28 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[0] - (0xff < sVar138);
          uVar88 = CONCAT11(cVar28,cVar27);
          sVar138 = auVar135._2_2_;
          cVar29 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[2] - (0xff < sVar138);
          uVar108 = CONCAT12(cVar29,uVar88);
          sVar138 = auVar135._4_2_;
          cVar30 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[4] - (0xff < sVar138);
          uVar114 = CONCAT13(cVar30,uVar108);
          sVar138 = auVar135._6_2_;
          cVar31 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[6] - (0xff < sVar138);
          uVar115 = CONCAT14(cVar31,uVar114);
          sVar138 = auVar135._8_2_;
          cVar32 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[8] - (0xff < sVar138);
          auVar119[5] = cVar32;
          auVar119._0_5_ = uVar115;
          sVar20 = auVar135._10_2_;
          sVar22 = auVar135._12_2_;
          sVar24 = auVar135._14_2_;
          auVar172._0_2_ = (sVar145 - sVar197) - sVar221;
          auVar172._2_2_ = (sVar153 - sVar199) - sVar223;
          auVar172._4_2_ = (sVar154 - sVar201) - sVar225;
          auVar172._6_2_ = (sVar155 - sVar203) - sVar227;
          auVar172._8_2_ = (sVar156 - sVar205) - sVar229;
          auVar172._10_2_ = (sVar157 - sVar207) - sVar231;
          auVar172._12_2_ = (sVar158 - sVar209) - sVar233;
          auVar172._14_2_ = (sVar159 - sVar211) - sVar235;
          auVar173 = psraw(auVar172,6);
          auVar136._0_2_ = (sVar160 - sVar212) - sVar246;
          auVar136._2_2_ = (sVar165 - sVar213) - sVar248;
          auVar136._4_2_ = (sVar166 - sVar214) - sVar250;
          auVar136._6_2_ = (sVar167 - sVar215) - sVar252;
          auVar136._8_2_ = (sVar168 - sVar216) - sVar255;
          auVar136._10_2_ = (sVar169 - sVar217) - sVar257;
          auVar136._12_2_ = (sVar170 - sVar218) - sVar259;
          auVar136._14_2_ = (sVar171 - sVar219) - sVar261;
          auVar181._0_2_ = sVar270 + sVar145;
          auVar181._2_2_ = sVar280 + sVar153;
          auVar181._4_2_ = sVar281 + sVar154;
          auVar181._6_2_ = sVar282 + sVar155;
          auVar181._8_2_ = sVar283 + sVar156;
          auVar181._10_2_ = sVar284 + sVar157;
          auVar181._12_2_ = sVar285 + sVar158;
          auVar181._14_2_ = sVar286 + sVar159;
          auVar136 = psraw(auVar136,6);
          sVar138 = auVar173._0_2_;
          sVar141 = auVar173._2_2_;
          sVar144 = auVar173._4_2_;
          sVar153 = auVar173._6_2_;
          sVar155 = auVar173._8_2_;
          sVar157 = auVar173._10_2_;
          sVar159 = auVar173._12_2_;
          sVar14 = auVar173._14_2_;
          sVar15 = auVar136._0_2_;
          sVar16 = auVar136._2_2_;
          sVar17 = auVar136._4_2_;
          sVar18 = auVar136._6_2_;
          sVar19 = auVar136._8_2_;
          sVar21 = auVar136._10_2_;
          sVar23 = auVar136._12_2_;
          sVar25 = auVar136._14_2_;
          auVar137._0_2_ = sVar287 + sVar160;
          auVar137._2_2_ = sVar290 + sVar165;
          auVar137._4_2_ = sVar291 + sVar166;
          auVar137._6_2_ = sVar292 + sVar167;
          auVar137._8_2_ = sVar294 + sVar168;
          auVar137._10_2_ = sVar295 + sVar169;
          auVar137._12_2_ = sVar296 + sVar170;
          auVar137._14_2_ = sVar297 + sVar171;
          auVar182 = psraw(auVar181,6);
          auVar137 = psraw(auVar137,6);
          sVar139 = auVar182._0_2_;
          sVar142 = auVar182._2_2_;
          sVar145 = auVar182._4_2_;
          sVar154 = auVar182._6_2_;
          sVar156 = auVar182._8_2_;
          sVar158 = auVar182._10_2_;
          sVar160 = auVar182._12_2_;
          sVar165 = auVar182._14_2_;
          cVar33 = (0 < sVar165) * (sVar165 < 0x100) * auVar182[0xe] - (0xff < sVar165);
          sVar165 = auVar137._0_2_;
          sVar166 = auVar137._2_2_;
          sVar167 = auVar137._4_2_;
          sVar168 = auVar137._6_2_;
          sVar169 = auVar137._8_2_;
          sVar170 = auVar137._10_2_;
          sVar171 = auVar137._12_2_;
          sVar26 = auVar137._14_2_;
          auVar119._6_8_ = 0;
          auVar34[0xe] = cVar27;
          auVar34._0_14_ = auVar119 << 0x38;
          uVar120 = CONCAT26(auVar34._13_2_,
                             CONCAT15((0 < sVar13) * (sVar13 < 0x100) * auVar187[0xc] -
                                      (0xff < sVar13),uVar115));
          auVar116._4_8_ = 0;
          auVar116._0_4_ = uVar114;
          auVar36._12_3_ = (int3)((ulonglong)uVar120 >> 0x28);
          auVar36._0_12_ = auVar116 << 0x38;
          uVar117 = CONCAT44(auVar36._11_4_,
                             CONCAT13((0 < sVar12) * (sVar12 < 0x100) * auVar187[10] -
                                      (0xff < sVar12),uVar108));
          auVar40._10_5_ = (int5)((ulonglong)uVar117 >> 0x18);
          auVar40._0_10_ = (unkuint10)uVar88 << 0x38;
          uVar178 = CONCAT62(auVar40._9_6_,
                             CONCAT11((0 < sVar11) * (sVar11 < 0x100) * auVar187[8] -
                                      (0xff < sVar11),cVar27));
          auVar89._7_8_ = 0;
          auVar89._0_7_ = (uint7)((ulonglong)uVar178 >> 8);
          Var75 = CONCAT81(SUB158(auVar89 << 0x40,7),
                           (0 < sVar10) * (sVar10 < 0x100) * auVar187[6] - (0xff < sVar10));
          auVar109._9_6_ = 0;
          auVar109._0_9_ = Var75;
          auVar90._1_10_ = SUB1510(auVar109 << 0x30,5);
          auVar90[0] = (0 < sVar143) * (sVar143 < 0x100) * auVar187[4] - (0xff < sVar143);
          auVar110._11_4_ = 0;
          auVar110._0_11_ = auVar90;
          auVar91._1_12_ = SUB1512(auVar110 << 0x20,3);
          auVar91[0] = (0 < sVar140) * (sVar140 < 0x100) * auVar187[2] - (0xff < sVar140);
          uVar175 = CONCAT11((0 < sVar14) * (sVar14 < 0x100) * auVar173[0xe] - (0xff < sVar14),
                             cVar33);
          uVar176 = CONCAT31(CONCAT21(uVar175,(0 < sVar159) * (sVar159 < 0x100) * auVar173[0xc] -
                                              (0xff < sVar159)),
                             (0 < sVar160) * (sVar160 < 0x100) * auVar182[0xc] - (0xff < sVar160));
          uVar177 = CONCAT51(CONCAT41(uVar176,(0 < sVar157) * (sVar157 < 0x100) * auVar173[10] -
                                              (0xff < sVar157)),
                             (0 < sVar158) * (sVar158 < 0x100) * auVar182[10] - (0xff < sVar158));
          Var111 = CONCAT72(CONCAT61(uVar177,(0 < sVar155) * (sVar155 < 0x100) * auVar173[8] -
                                             (0xff < sVar155)),
                            CONCAT11((0 < sVar156) * (sVar156 < 0x100) * auVar182[8] -
                                     (0xff < sVar156),cVar33));
          Var94 = CONCAT91(CONCAT81((longlong)((unkuint9)Var111 >> 8),
                                    (0 < sVar153) * (sVar153 < 0x100) * auVar173[6] -
                                    (0xff < sVar153)),
                           (0 < sVar154) * (sVar154 < 0x100) * auVar182[6] - (0xff < sVar154));
          auVar93._2_10_ = Var94;
          auVar93[1] = (0 < sVar144) * (sVar144 < 0x100) * auVar173[4] - (0xff < sVar144);
          auVar93[0] = (0 < sVar145) * (sVar145 < 0x100) * auVar182[4] - (0xff < sVar145);
          auVar92._2_12_ = auVar93;
          auVar92[1] = (0 < sVar141) * (sVar141 < 0x100) * auVar173[2] - (0xff < sVar141);
          auVar92[0] = (0 < sVar142) * (sVar142 < 0x100) * auVar182[2] - (0xff < sVar142);
          auVar161._0_2_ =
               CONCAT11((0 < sVar138) * (sVar138 < 0x100) * auVar173[0] - (0xff < sVar138),
                        (0 < sVar139) * (sVar139 < 0x100) * auVar182[0] - (0xff < sVar139));
          auVar161._2_14_ = auVar92;
          auVar162._2_2_ = (short)((ulonglong)uVar178 >> 8);
          auVar162._0_2_ = (short)((unkuint9)Var111 >> 8);
          auVar162._4_2_ = (short)uVar177;
          auVar162._6_2_ = (short)((ulonglong)uVar117 >> 0x18);
          auVar162._8_2_ = (short)uVar176;
          auVar162._10_2_ = (short)((ulonglong)uVar120 >> 0x28);
          auVar162._12_2_ = uVar175;
          auVar162[0xe] = cVar27;
          auVar162[0xf] = 0;
          auVar148._0_12_ = auVar161._0_12_;
          auVar148._12_2_ = (short)Var94;
          auVar148._14_2_ = (short)Var75;
          auVar147._12_4_ = auVar148._12_4_;
          auVar147._0_10_ = auVar161._0_10_;
          auVar147._10_2_ = auVar90._0_2_;
          auVar146._10_6_ = auVar147._10_6_;
          auVar146._0_8_ = auVar161._0_8_;
          auVar146._8_2_ = auVar93._0_2_;
          auVar289._8_8_ = auVar146._8_8_;
          auVar289._6_2_ = auVar91._0_2_;
          auVar289._4_2_ = auVar92._0_2_;
          auVar289[2] = (0 < sVar134) * (sVar134 < 0x100) * auVar187[0] - (0xff < sVar134);
          auVar289._0_2_ = auVar161._0_2_;
          auVar289[3] = 0;
          *pauVar123 = auVar289;
          auVar277._0_2_ = sVar270 + sVar236;
          auVar277._2_2_ = sVar280 + sVar237;
          auVar277._4_2_ = sVar281 + sVar238;
          auVar277._6_2_ = sVar282 + sVar239;
          auVar277._8_2_ = sVar283 + sVar240;
          auVar277._10_2_ = sVar284 + sVar241;
          auVar277._12_2_ = sVar285 + sVar242;
          auVar277._14_2_ = sVar286 + sVar243;
          pauVar123[1] = auVar162;
          auVar244._0_2_ = sVar220 + sVar236;
          auVar244._2_2_ = sVar222 + sVar237;
          auVar244._4_2_ = sVar224 + sVar238;
          auVar244._6_2_ = sVar226 + sVar239;
          auVar244._8_2_ = sVar228 + sVar240;
          auVar244._10_2_ = sVar230 + sVar241;
          auVar244._12_2_ = sVar232 + sVar242;
          auVar244._14_2_ = sVar234 + sVar243;
          uVar175 = CONCAT11((0 < sVar15) * (sVar15 < 0x100) * auVar136[0] - (0xff < sVar15),
                             (0 < sVar165) * (sVar165 < 0x100) * auVar137[0] - (0xff < sVar165));
          uVar176 = CONCAT13((0 < sVar16) * (sVar16 < 0x100) * auVar136[2] - (0xff < sVar16),
                             CONCAT12((0 < sVar166) * (sVar166 < 0x100) * auVar137[2] -
                                      (0xff < sVar166),uVar175));
          uVar177 = CONCAT15((0 < sVar17) * (sVar17 < 0x100) * auVar136[4] - (0xff < sVar17),
                             CONCAT14((0 < sVar167) * (sVar167 < 0x100) * auVar137[4] -
                                      (0xff < sVar167),uVar176));
          uVar178 = CONCAT17((0 < sVar18) * (sVar18 < 0x100) * auVar136[6] - (0xff < sVar18),
                             CONCAT16((0 < sVar168) * (sVar168 < 0x100) * auVar137[6] -
                                      (0xff < sVar168),uVar177));
          auVar179._0_10_ =
               CONCAT19((0 < sVar19) * (sVar19 < 0x100) * auVar136[8] - (0xff < sVar19),
                        CONCAT18((0 < sVar169) * (sVar169 < 0x100) * auVar137[8] - (0xff < sVar169),
                                 uVar178));
          auVar179[10] = (0 < sVar170) * (sVar170 < 0x100) * auVar137[10] - (0xff < sVar170);
          auVar179[0xb] = (0 < sVar21) * (sVar21 < 0x100) * auVar136[10] - (0xff < sVar21);
          auVar180[0xc] = (0 < sVar171) * (sVar171 < 0x100) * auVar137[0xc] - (0xff < sVar171);
          auVar180._0_12_ = auVar179;
          auVar180[0xd] = (0 < sVar23) * (sVar23 < 0x100) * auVar136[0xc] - (0xff < sVar23);
          auVar183[0xe] = (0 < sVar26) * (sVar26 < 0x100) * auVar137[0xe] - (0xff < sVar26);
          auVar183._0_14_ = auVar180;
          auVar183[0xf] = (0 < sVar25) * (sVar25 < 0x100) * auVar136[0xe] - (0xff < sVar25);
          auVar187 = psraw(auVar277,6);
          auVar38._12_2_ = (short)((ulonglong)uVar178 >> 0x30);
          auVar38._0_12_ = auVar179;
          auVar38[0xe] = cVar31;
          auVar41[10] = cVar30;
          auVar41._0_10_ = auVar179._0_10_;
          auVar41[0xb] = 0;
          auVar41._12_3_ = auVar38._12_3_;
          auVar44._8_2_ = (short)((uint6)uVar177 >> 0x20);
          auVar44._0_8_ = uVar178;
          auVar44._10_5_ = auVar41._10_5_;
          auVar46[6] = cVar29;
          auVar46._0_6_ = uVar177;
          auVar46[7] = 0;
          auVar46._8_7_ = auVar44._8_7_;
          auVar48._4_2_ = (short)((uint)uVar176 >> 0x10);
          auVar48._0_4_ = uVar176;
          auVar48._6_9_ = auVar46._6_9_;
          auVar173[2] = cVar28;
          auVar173._0_2_ = uVar175;
          auVar173[3] = 0;
          auVar173._4_11_ = auVar48._4_11_;
          auVar173[0xf] = 0;
          pauVar123[2] = auVar173;
          wVar210 = u_JJJJJJJJffffffff_180b27ba0[0xf];
          wVar208 = u_JJJJJJJJffffffff_180b27ba0[0xe];
          wVar206 = u_JJJJJJJJffffffff_180b27ba0[0xd];
          wVar204 = u_JJJJJJJJffffffff_180b27ba0[0xc];
          wVar202 = u_JJJJJJJJffffffff_180b27ba0[0xb];
          wVar200 = u_JJJJJJJJffffffff_180b27ba0[10];
          wVar198 = u_JJJJJJJJffffffff_180b27ba0[9];
          wVar196 = u_JJJJJJJJffffffff_180b27ba0[8];
          wVar194 = u_JJJJJJJJffffffff_180b27ba0[7];
          wVar193 = u_JJJJJJJJffffffff_180b27ba0[6];
          wVar192 = u_JJJJJJJJffffffff_180b27ba0[5];
          wVar191 = u_JJJJJJJJffffffff_180b27ba0[4];
          wVar190 = u_JJJJJJJJffffffff_180b27ba0[3];
          wVar189 = u_JJJJJJJJffffffff_180b27ba0[2];
          wVar188 = u_JJJJJJJJffffffff_180b27ba0[1];
          wVar185 = u_JJJJJJJJffffffff_180b27ba0[0];
          auVar174._0_2_ = (sVar236 - sVar197) - sVar221;
          auVar174._2_2_ = (sVar237 - sVar199) - sVar223;
          auVar174._4_2_ = (sVar238 - sVar201) - sVar225;
          auVar174._6_2_ = (sVar239 - sVar203) - sVar227;
          auVar174._8_2_ = (sVar240 - sVar205) - sVar229;
          auVar174._10_2_ = (sVar241 - sVar207) - sVar231;
          auVar174._12_2_ = (sVar242 - sVar209) - sVar233;
          auVar174._14_2_ = (sVar243 - sVar211) - sVar235;
          auVar184[2] = cVar32;
          auVar184._0_2_ = (short)((unkuint10)auVar179._0_10_ >> 0x40);
          auVar184[3] = 0;
          auVar184._4_2_ = auVar179._10_2_;
          auVar184[6] = (0 < sVar20) * (sVar20 < 0x100) * auVar135[10] - (0xff < sVar20);
          auVar184[7] = 0;
          auVar184._8_2_ = auVar180._12_2_;
          auVar184[10] = (0 < sVar22) * (sVar22 < 0x100) * auVar135[0xc] - (0xff < sVar22);
          auVar184[0xb] = 0;
          auVar184._12_2_ = auVar183._14_2_;
          auVar184[0xe] = (0 < sVar24) * (sVar24 < 0x100) * auVar135[0xe] - (0xff < sVar24);
          auVar184[0xf] = 0;
          pauVar123[3] = auVar184;
          auVar136 = _DAT_180b27bd0;
          auVar182._0_2_ = (sVar262 - sVar212) - sVar246;
          auVar182._2_2_ = (sVar263 - sVar213) - sVar248;
          auVar182._4_2_ = (sVar264 - sVar214) - sVar250;
          auVar182._6_2_ = (sVar265 - sVar215) - sVar252;
          auVar182._8_2_ = (sVar266 - sVar216) - sVar255;
          auVar182._10_2_ = (sVar267 - sVar217) - sVar257;
          auVar182._12_2_ = (sVar268 - sVar218) - sVar259;
          auVar182._14_2_ = (sVar269 - sVar219) - sVar261;
          auVar135 = psraw(auVar182,6);
          auVar182 = psraw(auVar244,6);
          auVar137 = psraw(auVar174,6);
          auVar288._0_2_ = sVar287 + sVar262;
          auVar288._2_2_ = sVar290 + sVar263;
          auVar288._4_2_ = sVar291 + sVar264;
          auVar288._6_2_ = sVar292 + sVar265;
          auVar288._8_2_ = sVar294 + sVar266;
          auVar288._10_2_ = sVar295 + sVar267;
          auVar288._12_2_ = sVar296 + sVar268;
          auVar288._14_2_ = sVar297 + sVar269;
          sVar134 = auVar137._0_2_;
          sVar139 = auVar137._2_2_;
          sVar141 = auVar137._4_2_;
          sVar143 = auVar137._6_2_;
          sVar145 = auVar137._8_2_;
          sVar153 = auVar137._10_2_;
          sVar11 = auVar137._12_2_;
          sVar156 = auVar137._14_2_;
          sVar157 = auVar135._0_2_;
          sVar158 = auVar135._2_2_;
          sVar159 = auVar135._4_2_;
          sVar14 = auVar135._6_2_;
          sVar15 = auVar135._8_2_;
          sVar166 = auVar135._10_2_;
          sVar167 = auVar135._12_2_;
          sVar168 = auVar135._14_2_;
          auVar195._0_2_ = sVar245 + sVar262;
          auVar195._2_2_ = sVar247 + sVar263;
          auVar195._4_2_ = sVar249 + sVar264;
          auVar195._6_2_ = sVar251 + sVar265;
          auVar195._8_2_ = sVar254 + sVar266;
          auVar195._10_2_ = sVar256 + sVar267;
          auVar195._12_2_ = sVar258 + sVar268;
          auVar195._14_2_ = sVar260 + sVar269;
          auVar289 = psraw(auVar288,6);
          sVar138 = auVar187._0_2_;
          sVar140 = auVar187._2_2_;
          sVar142 = auVar187._4_2_;
          sVar144 = auVar187._6_2_;
          sVar10 = auVar187._8_2_;
          sVar154 = auVar187._10_2_;
          sVar155 = auVar187._12_2_;
          sVar12 = auVar187._14_2_;
          cVar27 = (0 < sVar12) * (sVar12 < 0x100) * auVar187[0xe] - (0xff < sVar12);
          sVar12 = auVar289._0_2_;
          sVar13 = auVar289._2_2_;
          sVar160 = auVar289._4_2_;
          sVar165 = auVar289._6_2_;
          sVar16 = auVar289._8_2_;
          sVar17 = auVar289._10_2_;
          sVar18 = auVar289._12_2_;
          sVar19 = auVar289._14_2_;
          pauVar123 = pauVar123 + 4;
          auVar173 = psraw(auVar195,6);
          uVar175 = CONCAT11((0 < sVar156) * (sVar156 < 0x100) * auVar137[0xe] - (0xff < sVar156),
                             cVar27);
          uVar176 = CONCAT31(CONCAT21(uVar175,(0 < sVar11) * (sVar11 < 0x100) * auVar137[0xc] -
                                              (0xff < sVar11)),
                             (0 < sVar155) * (sVar155 < 0x100) * auVar187[0xc] - (0xff < sVar155));
          uVar177 = CONCAT51(CONCAT41(uVar176,(0 < sVar153) * (sVar153 < 0x100) * auVar137[10] -
                                              (0xff < sVar153)),
                             (0 < sVar154) * (sVar154 < 0x100) * auVar187[10] - (0xff < sVar154));
          Var111 = CONCAT72(CONCAT61(uVar177,(0 < sVar145) * (sVar145 < 0x100) * auVar137[8] -
                                             (0xff < sVar145)),
                            CONCAT11((0 < sVar10) * (sVar10 < 0x100) * auVar187[8] - (0xff < sVar10)
                                     ,cVar27));
          Var94 = CONCAT91(CONCAT81((longlong)((unkuint9)Var111 >> 8),
                                    (0 < sVar143) * (sVar143 < 0x100) * auVar137[6] -
                                    (0xff < sVar143)),
                           (0 < sVar144) * (sVar144 < 0x100) * auVar187[6] - (0xff < sVar144));
          auVar96._2_10_ = Var94;
          auVar96[1] = (0 < sVar141) * (sVar141 < 0x100) * auVar137[4] - (0xff < sVar141);
          auVar96[0] = (0 < sVar142) * (sVar142 < 0x100) * auVar187[4] - (0xff < sVar142);
          auVar95._2_12_ = auVar96;
          auVar95[1] = (0 < sVar139) * (sVar139 < 0x100) * auVar137[2] - (0xff < sVar139);
          auVar95[0] = (0 < sVar140) * (sVar140 < 0x100) * auVar187[2] - (0xff < sVar140);
          auVar163._0_2_ =
               CONCAT11((0 < sVar134) * (sVar134 < 0x100) * auVar137[0] - (0xff < sVar134),
                        (0 < sVar138) * (sVar138 < 0x100) * auVar187[0] - (0xff < sVar138));
          auVar163._2_14_ = auVar95;
          uVar271 = CONCAT11((0 < sVar157) * (sVar157 < 0x100) * auVar135[0] - (0xff < sVar157),
                             (0 < sVar12) * (sVar12 < 0x100) * auVar289[0] - (0xff < sVar12));
          uVar272 = CONCAT13((0 < sVar158) * (sVar158 < 0x100) * auVar135[2] - (0xff < sVar158),
                             CONCAT12((0 < sVar13) * (sVar13 < 0x100) * auVar289[2] -
                                      (0xff < sVar13),uVar271));
          uVar273 = CONCAT15((0 < sVar159) * (sVar159 < 0x100) * auVar135[4] - (0xff < sVar159),
                             CONCAT14((0 < sVar160) * (sVar160 < 0x100) * auVar289[4] -
                                      (0xff < sVar160),uVar272));
          uVar274 = CONCAT17((0 < sVar14) * (sVar14 < 0x100) * auVar135[6] - (0xff < sVar14),
                             CONCAT16((0 < sVar165) * (sVar165 < 0x100) * auVar289[6] -
                                      (0xff < sVar165),uVar273));
          auVar275._0_10_ =
               CONCAT19((0 < sVar15) * (sVar15 < 0x100) * auVar135[8] - (0xff < sVar15),
                        CONCAT18((0 < sVar16) * (sVar16 < 0x100) * auVar289[8] - (0xff < sVar16),
                                 uVar274));
          auVar275[10] = (0 < sVar17) * (sVar17 < 0x100) * auVar289[10] - (0xff < sVar17);
          auVar275[0xb] = (0 < sVar166) * (sVar166 < 0x100) * auVar135[10] - (0xff < sVar166);
          auVar276[0xc] = (0 < sVar18) * (sVar18 < 0x100) * auVar289[0xc] - (0xff < sVar18);
          auVar276._0_12_ = auVar275;
          auVar276[0xd] = (0 < sVar167) * (sVar167 < 0x100) * auVar135[0xc] - (0xff < sVar167);
          auVar278[0xe] = (0 < sVar19) * (sVar19 < 0x100) * auVar289[0xe] - (0xff < sVar19);
          auVar278._0_14_ = auVar276;
          auVar278[0xf] = (0 < sVar168) * (sVar168 < 0x100) * auVar135[0xe] - (0xff < sVar168);
          sVar134 = auVar182._0_2_;
          sVar138 = auVar182._2_2_;
          sVar139 = auVar182._4_2_;
          sVar140 = auVar182._6_2_;
          sVar141 = auVar182._8_2_;
          sVar142 = auVar182._10_2_;
          sVar143 = auVar182._12_2_;
          sVar144 = auVar182._14_2_;
          cVar27 = (0 < sVar144) * (sVar144 < 0x100) * auVar182[0xe] - (0xff < sVar144);
          sVar144 = auVar173._0_2_;
          cVar28 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[0] - (0xff < sVar144);
          uVar88 = CONCAT11(cVar28,cVar27);
          sVar144 = auVar173._2_2_;
          cVar29 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[2] - (0xff < sVar144);
          uVar108 = CONCAT12(cVar29,uVar88);
          sVar144 = auVar173._4_2_;
          cVar30 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[4] - (0xff < sVar144);
          uVar114 = CONCAT13(cVar30,uVar108);
          sVar144 = auVar173._6_2_;
          cVar31 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[6] - (0xff < sVar144);
          uVar115 = CONCAT14(cVar31,uVar114);
          sVar144 = auVar173._8_2_;
          cVar32 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[8] - (0xff < sVar144);
          auVar121[5] = cVar32;
          auVar121._0_5_ = uVar115;
          sVar144 = auVar173._10_2_;
          sVar145 = auVar173._12_2_;
          sVar10 = auVar173._14_2_;
          auVar121._6_8_ = 0;
          auVar35[0xe] = cVar27;
          auVar35._0_14_ = auVar121 << 0x38;
          uVar120 = CONCAT26(auVar35._13_2_,
                             CONCAT15((0 < sVar143) * (sVar143 < 0x100) * auVar182[0xc] -
                                      (0xff < sVar143),uVar115));
          auVar118._4_8_ = 0;
          auVar118._0_4_ = uVar114;
          auVar37._12_3_ = (int3)((ulonglong)uVar120 >> 0x28);
          auVar37._0_12_ = auVar118 << 0x38;
          uVar117 = CONCAT44(auVar37._11_4_,
                             CONCAT13((0 < sVar142) * (sVar142 < 0x100) * auVar182[10] -
                                      (0xff < sVar142),uVar108));
          auVar42._10_5_ = (int5)((ulonglong)uVar117 >> 0x18);
          auVar42._0_10_ = (unkuint10)uVar88 << 0x38;
          uVar178 = CONCAT62(auVar42._9_6_,
                             CONCAT11((0 < sVar141) * (sVar141 < 0x100) * auVar182[8] -
                                      (0xff < sVar141),cVar27));
          auVar97._7_8_ = 0;
          auVar97._0_7_ = (uint7)((ulonglong)uVar178 >> 8);
          Var75 = CONCAT81(SUB158(auVar97 << 0x40,7),
                           (0 < sVar140) * (sVar140 < 0x100) * auVar182[6] - (0xff < sVar140));
          auVar112._9_6_ = 0;
          auVar112._0_9_ = Var75;
          auVar98._1_10_ = SUB1510(auVar112 << 0x30,5);
          auVar98[0] = (0 < sVar139) * (sVar139 < 0x100) * auVar182[4] - (0xff < sVar139);
          auVar113._11_4_ = 0;
          auVar113._0_11_ = auVar98;
          auVar99._1_12_ = SUB1512(auVar113 << 0x20,3);
          auVar99[0] = (0 < sVar138) * (sVar138 < 0x100) * auVar182[2] - (0xff < sVar138);
          auVar152._0_12_ = auVar163._0_12_;
          auVar152._12_2_ = (short)Var94;
          auVar152._14_2_ = (short)Var75;
          auVar151._12_4_ = auVar152._12_4_;
          auVar151._0_10_ = auVar163._0_10_;
          auVar151._10_2_ = auVar98._0_2_;
          auVar150._10_6_ = auVar151._10_6_;
          auVar150._0_8_ = auVar163._0_8_;
          auVar150._8_2_ = auVar96._0_2_;
          auVar149._8_8_ = auVar150._8_8_;
          auVar149._6_2_ = auVar99._0_2_;
          auVar149._4_2_ = auVar95._0_2_;
          auVar149[2] = (0 < sVar134) * (sVar134 < 0x100) * auVar182[0] - (0xff < sVar134);
          auVar149._0_2_ = auVar163._0_2_;
          auVar149[3] = 0;
          auVar164._2_2_ = (short)((ulonglong)uVar178 >> 8);
          auVar164._0_2_ = (short)((unkuint9)Var111 >> 8);
          auVar164._4_2_ = (short)uVar177;
          auVar164._6_2_ = (short)((ulonglong)uVar117 >> 0x18);
          auVar164._8_2_ = (short)uVar176;
          auVar164._10_2_ = (short)((ulonglong)uVar120 >> 0x28);
          auVar164._12_2_ = uVar175;
          auVar164[0xe] = cVar27;
          auVar164[0xf] = 0;
          *pauVar126 = auVar149;
          pauVar126[1] = auVar164;
          auVar39._12_2_ = (short)((ulonglong)uVar274 >> 0x30);
          auVar39._0_12_ = auVar275;
          auVar39[0xe] = cVar31;
          auVar43[10] = cVar30;
          auVar43._0_10_ = auVar275._0_10_;
          auVar43[0xb] = 0;
          auVar43._12_3_ = auVar39._12_3_;
          auVar45._8_2_ = (short)((uint6)uVar273 >> 0x20);
          auVar45._0_8_ = uVar274;
          auVar45._10_5_ = auVar43._10_5_;
          auVar47[6] = cVar29;
          auVar47._0_6_ = uVar273;
          auVar47[7] = 0;
          auVar47._8_7_ = auVar45._8_7_;
          auVar49._4_2_ = (short)((uint)uVar272 >> 0x10);
          auVar49._0_4_ = uVar272;
          auVar49._6_9_ = auVar47._6_9_;
          auVar187[2] = cVar28;
          auVar187._0_2_ = uVar271;
          auVar187[3] = 0;
          auVar187._4_11_ = auVar49._4_11_;
          auVar187[0xf] = 0;
          pauVar126[2] = auVar187;
          auVar135 = _DAT_180b27b50;
          auVar279[2] = cVar32;
          auVar279._0_2_ = (short)((unkuint10)auVar275._0_10_ >> 0x40);
          auVar279[3] = 0;
          auVar279._4_2_ = auVar275._10_2_;
          auVar279[6] = (0 < sVar144) * (sVar144 < 0x100) * auVar173[10] - (0xff < sVar144);
          auVar279[7] = 0;
          auVar279._8_2_ = auVar276._12_2_;
          auVar279[10] = (0 < sVar145) * (sVar145 < 0x100) * auVar173[0xc] - (0xff < sVar145);
          auVar279[0xb] = 0;
          auVar279._12_2_ = auVar278._14_2_;
          auVar279[0xe] = (0 < sVar10) * (sVar10 < 0x100) * auVar173[0xe] - (0xff < sVar10);
          auVar279[0xf] = 0;
          pauVar126[3] = auVar279;
          uVar131 = uVar131 - 1;
          pauVar126 = pauVar126 + 4;
        } while (uVar131 != 0);
      }
      pauVar122 = (undefined1 (*) [16])(*pauVar122 + iVar7 * 2);
      uVar128 = uVar128 + 2;
      pauVar127 = (undefined1 (*) [16])(*pauVar127 + iVar3 * 8);
    } while ((int)uVar128 < iVar6);
  }
  return;
}




/* basic_ifstream_close @ 0x18011f760 */

void basic_ifstream_close(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = basic_filebuf_close(param_1 + 2);
  if (lVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00018011f78d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),2,false);
    return;
  }
  return;
}




/* basic_ifstream_deleting_destructor @ 0x18011f7a0 */

void * basic_ifstream_deleting_destructor(longlong param_1,ulonglong param_2)

{
  void *_Memory;
  
  _Memory = (void *)(param_1 + -0xb0);
  basic_ifstream_destructor(_Memory);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return _Memory;
}




/* vector_ptr_resize_three @ 0x18011f7e0 */

void vector_ptr_resize_three(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  plVar3 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  uVar2 = (longlong)plVar3 - (longlong)plVar5 >> 3;
  if (2 < uVar2) {
    plVar1 = plVar5 + 3;
    if (plVar1 != plVar3) {
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        plVar1 = plVar1 + 1;
      } while (plVar1 != plVar3);
      plVar5 = (longlong *)*param_1;
    }
    param_1[1] = (longlong)(plVar5 + 3);
    return;
  }
  uVar4 = 3 - uVar2;
  if ((ulonglong)(param_1[2] - (longlong)plVar3 >> 3) < uVar4) {
    uVar6 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < uVar2 + uVar4) {
      uVar6 = uVar2 + uVar4;
    }
    plVar1 = (longlong *)0x0;
    plVar7 = plVar1;
    if (uVar6 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      plVar5 = (longlong *)*param_1;
      plVar3 = (longlong *)param_1[1];
      plVar7 = plVar1;
    }
    for (; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      *plVar1 = *plVar5;
      plVar1 = plVar1 + 1;
      *plVar5 = 0;
    }
    uVar2 = uVar4;
    plVar5 = plVar1;
    if (uVar4 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
      }
    }
    plVar5 = (longlong *)param_1[1];
    plVar3 = (longlong *)*param_1;
    if (plVar3 != plVar5) {
      do {
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar5);
      plVar3 = (longlong *)*param_1;
    }
    if (plVar3 != (longlong *)0x0) {
      FUN_18074b280(plVar3);
    }
    *param_1 = (longlong)plVar7;
    param_1[2] = (longlong)(plVar7 + uVar6);
    param_1[1] = (longlong)(plVar1 + uVar4);
    return;
  }
  uVar2 = uVar4;
  if (uVar4 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar3 = (longlong *)param_1[1];
  }
  param_1[1] = (longlong)(plVar3 + uVar4);
  return;
}




/* render_lock_texture @ 0x18011f970 */

void render_lock_texture(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong local_18;
  int local_10;
  
  lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar5 = FUN_1802777c0(*(undefined8 *)(*param_1 + 0x238));
  plVar2 = *(longlong **)(lVar6 + 0x8420);
  iVar7 = 0;
  iVar4 = (**(code **)(*plVar2 + 0x70))(plVar2,*(undefined8 *)(lVar5 + 8),0,4,0,&local_18);
  if (iVar4 < 0) {
    render_handle_device_removed(iVar4,"d3d_device_context_->Map at rglGPU_device::lock_texture Failed!");
  }
  lVar6 = *param_1;
  if (iVar4 < 0) {
    *(uint *)(lVar6 + 0x120) = *(uint *)(lVar6 + 0x120) & 0xfffffffd;
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(lVar6 + 0x2b8)) {
      do {
        iVar1 = *(int *)(*param_1 + 0x2b4);
        memcpy((void *)(iVar4 + local_18),
               (void *)((longlong)(iVar1 * iVar7 * 4) +
                       **(longlong **)
                         (*param_1 + 600 + (longlong)*(int *)((longlong)param_1 + 0xc) * 8)),
               (longlong)(iVar1 * 4));
        lVar6 = *param_1;
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + local_10;
      } while (iVar7 < *(int *)(lVar6 + 0x2b8));
    }
    plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar3 = *(code **)(*plVar2 + 0x78);
    lVar6 = FUN_1802777c0(*(undefined8 *)(lVar6 + 0x238));
    (*pcVar3)(plVar2,*(undefined8 *)(lVar6 + 8),0);
  }
  return;
}




/* basic_ifstream_destructor_thunk @ 0x18011faf8 */

void basic_ifstream_destructor_thunk(longlong param_1)

{
  basic_ifstream_deleting_destructor(param_1 - *(int *)(param_1 + -4));
  return;
}




/* pool_destructor @ 0x18011fb10 */

void pool_destructor(void)

{
  pool_release_all_entries();
  return;
}




/* pool_grow @ 0x18011fb30 */

void pool_grow(void)

{
  longlong lVar1;
  int iVar2;
  void *_Dst;
  void *pvVar3;
  void *_Src;
  int iVar4;
  int iVar5;
  size_t _Size;
  undefined8 in_R9;
  undefined8 uVar6;
  int local_40 [2];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  lVar1 = DAT_180d95e20;
  uVar6 = 0xfffffffffffffffe;
  iVar5 = 1;
  iVar4 = 0;
  do {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 3;
    local_40[0] = iVar5;
    if (*(ulonglong *)(lVar1 + 0xa8) < *(ulonglong *)(lVar1 + 0xb0)) {
      *(ulonglong *)(lVar1 + 0xa8) = *(ulonglong *)(lVar1 + 0xa8) + 0x28;
      pool_entry_copy_construct();
    }
    else {
      pool_entry_vector_push_back(lVar1 + 0xa0,local_40);
    }
    iVar2 = iVar5 * 2;
    if (iVar4 == 0x1f) {
      iVar2 = iVar5;
    }
    iVar5 = iVar2;
    if (local_38 != 0) {
      FUN_18074b280();
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x20);
  if ((ulonglong)(*(longlong *)(lVar1 + 0xd0) - *(longlong *)(lVar1 + 0xc0) >> 3) < 0x1000) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,*(undefined1 *)(lVar1 + 0xd8),in_R9,uVar6);
    _Src = *(void **)(lVar1 + 0xc0);
    pvVar3 = _Dst;
    if (_Src != *(void **)(lVar1 + 200)) {
      _Size = (longlong)*(void **)(lVar1 + 200) - (longlong)_Src;
      pvVar3 = memmove(_Dst,_Src,_Size);
      _Src = *(void **)(lVar1 + 0xc0);
      pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *(void **)(lVar1 + 0xc0) = _Dst;
    *(void **)(lVar1 + 200) = pvVar3;
    *(longlong *)(lVar1 + 0xd0) = (longlong)_Dst + 0x8000;
  }
  return;
}




/* pool_object_release @ 0x18011fca0 */

int pool_object_release(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong *_Dst;
  void *pvVar5;
  longlong *plVar6;
  longlong *_Src;
  longlong *plVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  lVar2 = DAT_180d95e20;
  UNLOCK();
  if (iVar3 + -1 != 0) {
    return iVar3 + -1;
  }
  _Dst = (longlong *)0x0;
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (*(longlong *)(param_1 + 0x10) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  iVar3 = _Mtx_lock(lVar2 + 0x50);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  plVar7 = *(longlong **)(lVar2 + 200);
  if (plVar7 < *(longlong **)(lVar2 + 0xd0)) {
    *(longlong **)(lVar2 + 200) = plVar7 + 1;
    *plVar7 = param_1;
    goto LAB_18011fddf;
  }
  _Src = *(longlong **)(lVar2 + 0xc0);
  lVar4 = (longlong)plVar7 - (longlong)_Src >> 3;
  if (lVar4 == 0) {
    lVar4 = 1;
LAB_18011fd61:
    _Dst = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(lVar2 + 0xd8),param_4,uVar8);
    plVar7 = *(longlong **)(lVar2 + 200);
    _Src = *(longlong **)(lVar2 + 0xc0);
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 != 0) goto LAB_18011fd61;
  }
  plVar6 = _Dst;
  if (_Src != plVar7) {
    pvVar5 = memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
    plVar6 = (longlong *)((longlong)pvVar5 + ((longlong)plVar7 - (longlong)_Src >> 3) * 8);
  }
  *plVar6 = param_1;
  if (*(longlong *)(lVar2 + 0xc0) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(lVar2 + 0xc0) = _Dst;
  *(longlong **)(lVar2 + 200) = plVar6 + 1;
  *(longlong **)(lVar2 + 0xd0) = _Dst + lVar4;
LAB_18011fddf:
  iVar3 = _Mtx_unlock(lVar2 + 0x50);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return 0;
}




/* pool_release_all_entries @ 0x18011fe10 */

void pool_release_all_entries(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    if (*(longlong *)(lVar2 + 8) != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* pool_entry_copy_construct @ 0x18011fe80 */

undefined4 *
pool_entry_copy_construct(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  void *pvVar3;
  longlong lVar4;
  size_t _Size;
  
  *param_1 = *param_2;
  lVar4 = *(longlong *)(param_2 + 4) - *(longlong *)(param_2 + 2) >> 3;
  uVar1 = param_2[8];
  param_1[8] = uVar1;
  if (lVar4 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *(longlong *)(param_1 + 2) = lVar2;
  *(longlong *)(param_1 + 4) = lVar2;
  *(longlong *)(param_1 + 6) = lVar2 + lVar4 * 8;
  pvVar3 = *(void **)(param_1 + 2);
  _Src = *(void **)(param_2 + 2);
  if (_Src != *(void **)(param_2 + 4)) {
    _Size = (longlong)*(void **)(param_2 + 4) - (longlong)_Src;
    pvVar3 = memmove(pvVar3,_Src,_Size);
    pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
  }
  *(void **)(param_1 + 4) = pvVar3;
  return param_1;
}




/* pool_entry_vector_push_back @ 0x18011ff30 */

void pool_entry_vector_push_back(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar5) / 0x28;
  puVar4 = (undefined4 *)0x0;
  if (lVar11 == 0) {
    lVar11 = 1;
  }
  else {
    lVar11 = lVar11 * 2;
    if (lVar11 == 0) goto LAB_18011ffb3;
  }
  puVar4 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0x28,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
LAB_18011ffb3:
  puVar7 = puVar4;
  if (puVar5 != puVar10) {
    lVar9 = (longlong)puVar4 - (longlong)puVar5;
    puVar5 = puVar5 + 8;
    do {
      *puVar7 = puVar5[-8];
      puVar6 = (undefined8 *)((longlong)puVar5 + lVar9 + -0x18);
      *puVar6 = 0;
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      uVar3 = *puVar6;
      *puVar6 = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar9 + (longlong)puVar5);
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      *puVar5 = uVar2;
      puVar7 = puVar7 + 10;
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 10;
    } while (puVar1 != puVar10);
  }
  pool_entry_copy_construct(puVar7,param_2);
  lVar9 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar9) {
    do {
      if (*(longlong *)(lVar8 + 8) != 0) {
        FUN_18074b280();
      }
      lVar8 = lVar8 + 0x28;
    } while (lVar8 != lVar9);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar7 + 10);
  param_1[2] = (longlong)(puVar4 + lVar11 * 10);
  return;
}




/* rgl_config_construct @ 0x1801200d0 */

undefined8 *
rgl_config_construct(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13,param_4,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_48 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Engine_Config_File_180ae7f98._12_4_;
  uVar2 = s_Engine_Config_File_180ae7f98._8_4_;
  uVar1 = s_Engine_Config_File_180ae7f98._4_4_;
  *(undefined4 *)pcVar5 = s_Engine_Config_File_180ae7f98._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Engine_Config_File_180ae7f98._16_2_;
  pcVar5[0x12] = s_Engine_Config_File_180ae7f98[0x12];
  local_40 = 0x12;
  local_38._0_4_ = uVar4;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglConfig::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  param_1[0x8d] = rglString_base::vftable;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x8d] = rglVarString::vftable;
  param_1[0x90] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x91] = rglString_base::vftable;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x91] = rglVarString::vftable;
  param_1[0x94] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = _guard_check_icall;
  param_1[0x9b] = rglString_base::vftable;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9b] = rglVarString::vftable;
  param_1[0x9e] = 0;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9f] = rglString_base::vftable;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0x9f] = rglVarString::vftable;
  param_1[0xa2] = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xad] = rglString_base::vftable;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xad] = rglVarString::vftable;
  param_1[0xb0] = 0;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = _guard_check_icall;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbb] = rglString_base::vftable;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xbb] = rglVarString::vftable;
  param_1[0xbe] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = _guard_check_icall;
  param_1[0xc5] = rglString_base::vftable;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc5] = rglVarString::vftable;
  param_1[200] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc9] = rglString_base::vftable;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xc9] = rglVarString::vftable;
  param_1[0xcc] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = _guard_check_icall;
  param_1[0xd3] = rglString_base::vftable;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd3] = rglVarString::vftable;
  param_1[0xd6] = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd7] = rglString_base::vftable;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xd7] = rglVarString::vftable;
  param_1[0xda] = 0;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = _guard_check_icall;
  param_1[0xe1] = rglString_base::vftable;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe1] = rglVarString::vftable;
  param_1[0xe4] = 0;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe5] = rglString_base::vftable;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xe5] = rglVarString::vftable;
  param_1[0xe8] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xec] = 0;
  param_1[0xed] = _guard_check_icall;
  param_1[0xef] = rglString_base::vftable;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xef] = rglVarString::vftable;
  param_1[0xf2] = 0;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xf3] = rglString_base::vftable;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xf3] = rglVarString::vftable;
  param_1[0xf6] = 0;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = _guard_check_icall;
  param_1[0xfd] = rglString_base::vftable;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0xfd] = rglVarString::vftable;
  param_1[0x100] = 0;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0x101] = rglString_base::vftable;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x101] = rglVarString::vftable;
  param_1[0x104] = 0;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x108] = 0;
  param_1[0x109] = _guard_check_icall;
  param_1[0x10b] = rglString_base::vftable;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10b] = rglVarString::vftable;
  param_1[0x10e] = 0;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10f] = rglString_base::vftable;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x10f] = rglVarString::vftable;
  param_1[0x112] = 0;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x116] = 0;
  param_1[0x117] = _guard_check_icall;
  param_1[0x119] = rglString_base::vftable;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x119] = rglVarString::vftable;
  param_1[0x11c] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x11d] = rglString_base::vftable;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x11d] = rglVarString::vftable;
  param_1[0x120] = 0;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x124] = 0;
  param_1[0x125] = _guard_check_icall;
  param_1[0x127] = rglString_base::vftable;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[0x127] = rglVarString::vftable;
  param_1[0x12a] = 0;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[299] = rglString_base::vftable;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[299] = rglVarString::vftable;
  param_1[0x12e] = 0;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[0x132] = 0;
  param_1[0x133] = _guard_check_icall;
  param_1[0x135] = rglString_base::vftable;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x135] = rglVarString::vftable;
  param_1[0x138] = 0;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x139] = rglString_base::vftable;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x139] = rglVarString::vftable;
  param_1[0x13c] = 0;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x140] = 0;
  param_1[0x141] = _guard_check_icall;
  param_1[0x143] = rglString_base::vftable;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x143] = rglVarString::vftable;
  param_1[0x146] = 0;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x147] = rglString_base::vftable;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x147] = rglVarString::vftable;
  param_1[0x14a] = 0;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = _guard_check_icall;
  param_1[0x151] = rglString_base::vftable;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x151] = rglVarString::vftable;
  param_1[0x154] = 0;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x155] = rglString_base::vftable;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x155] = rglVarString::vftable;
  param_1[0x158] = 0;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = _guard_check_icall;
  param_1[0x15f] = rglString_base::vftable;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x15f] = rglVarString::vftable;
  param_1[0x162] = 0;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x163] = rglString_base::vftable;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x163] = rglVarString::vftable;
  param_1[0x166] = 0;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = _guard_check_icall;
  param_1[0x16d] = rglString_base::vftable;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x16d] = rglVarString::vftable;
  param_1[0x170] = 0;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x171] = rglString_base::vftable;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x171] = rglVarString::vftable;
  param_1[0x174] = 0;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x178] = 0;
  param_1[0x179] = _guard_check_icall;
  param_1[0x17b] = rglString_base::vftable;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17b] = rglVarString::vftable;
  param_1[0x17e] = 0;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17f] = rglString_base::vftable;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x17f] = rglVarString::vftable;
  param_1[0x182] = 0;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x186] = 0;
  param_1[0x187] = _guard_check_icall;
  param_1[0x189] = rglString_base::vftable;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x189] = rglVarString::vftable;
  param_1[0x18c] = 0;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x18d] = rglString_base::vftable;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x18d] = rglVarString::vftable;
  param_1[400] = 0;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x194] = 0;
  param_1[0x195] = _guard_check_icall;
  param_1[0x197] = rglString_base::vftable;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x197] = rglVarString::vftable;
  param_1[0x19a] = 0;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x19b] = rglString_base::vftable;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x19b] = rglVarString::vftable;
  param_1[0x19e] = 0;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = _guard_check_icall;
  param_1[0x1a5] = rglString_base::vftable;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a5] = rglVarString::vftable;
  param_1[0x1a8] = 0;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a9] = rglString_base::vftable;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1a9] = rglVarString::vftable;
  param_1[0x1ac] = 0;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = _guard_check_icall;
  param_1[0x1b3] = rglString_base::vftable;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b3] = rglVarString::vftable;
  param_1[0x1b6] = 0;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b7] = rglString_base::vftable;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1b7] = rglVarString::vftable;
  param_1[0x1ba] = 0;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1be] = 0;
  param_1[0x1bf] = _guard_check_icall;
  param_1[0x1c1] = rglString_base::vftable;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c1] = rglVarString::vftable;
  param_1[0x1c4] = 0;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c5] = rglString_base::vftable;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1c5] = rglVarString::vftable;
  param_1[0x1c8] = 0;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = _guard_check_icall;
  param_1[0x1cf] = rglString_base::vftable;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1cf] = rglVarString::vftable;
  param_1[0x1d2] = 0;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1d3] = rglString_base::vftable;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1d3] = rglVarString::vftable;
  param_1[0x1d6] = 0;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1da] = 0;
  param_1[0x1db] = _guard_check_icall;
  param_1[0x1dd] = rglString_base::vftable;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1dd] = rglVarString::vftable;
  param_1[0x1e0] = 0;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1e1] = rglString_base::vftable;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e1] = rglVarString::vftable;
  param_1[0x1e4] = 0;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e9] = _guard_check_icall;
  param_1[0x1eb] = rglString_base::vftable;
  param_1[0x1ec] = 0;
  *(undefined4 *)(param_1 + 0x1ed) = 0;
  param_1[0x1eb] = rglVarString::vftable;
  param_1[0x1ee] = 0;
  param_1[0x1ec] = 0;
  *(undefined4 *)(param_1 + 0x1ed) = 0;
  param_1[0x1ef] = rglString_base::vftable;
  param_1[0x1f0] = 0;
  *(undefined4 *)(param_1 + 0x1f1) = 0;
  param_1[0x1ef] = rglVarString::vftable;
  param_1[0x1f2] = 0;
  param_1[0x1f0] = 0;
  *(undefined4 *)(param_1 + 0x1f1) = 0;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = _guard_check_icall;
  param_1[0x1f9] = rglString_base::vftable;
  param_1[0x1fa] = 0;
  *(undefined4 *)(param_1 + 0x1fb) = 0;
  param_1[0x1f9] = rglVarString::vftable;
  param_1[0x1fc] = 0;
  param_1[0x1fa] = 0;
  *(undefined4 *)(param_1 + 0x1fb) = 0;
  param_1[0x1fd] = rglString_base::vftable;
  param_1[0x1fe] = 0;
  *(undefined4 *)(param_1 + 0x1ff) = 0;
  param_1[0x1fd] = rglVarString::vftable;
  param_1[0x200] = 0;
  param_1[0x1fe] = 0;
  *(undefined4 *)(param_1 + 0x1ff) = 0;
  param_1[0x204] = 0;
  param_1[0x205] = _guard_check_icall;
  param_1[0x207] = rglString_base::vftable;
  param_1[0x208] = 0;
  *(undefined4 *)(param_1 + 0x209) = 0;
  param_1[0x207] = rglVarString::vftable;
  param_1[0x20a] = 0;
  param_1[0x208] = 0;
  *(undefined4 *)(param_1 + 0x209) = 0;
  param_1[0x20b] = rglString_base::vftable;
  param_1[0x20c] = 0;
  *(undefined4 *)(param_1 + 0x20d) = 0;
  param_1[0x20b] = rglVarString::vftable;
  param_1[0x20e] = 0;
  param_1[0x20c] = 0;
  *(undefined4 *)(param_1 + 0x20d) = 0;
  param_1[0x212] = 0;
  param_1[0x213] = _guard_check_icall;
  param_1[0x215] = rglString_base::vftable;
  param_1[0x216] = 0;
  *(undefined4 *)(param_1 + 0x217) = 0;
  param_1[0x215] = rglVarString::vftable;
  param_1[0x218] = 0;
  param_1[0x216] = 0;
  *(undefined4 *)(param_1 + 0x217) = 0;
  param_1[0x219] = rglString_base::vftable;
  param_1[0x21a] = 0;
  *(undefined4 *)(param_1 + 0x21b) = 0;
  param_1[0x219] = rglVarString::vftable;
  param_1[0x21c] = 0;
  param_1[0x21a] = 0;
  *(undefined4 *)(param_1 + 0x21b) = 0;
  param_1[0x220] = 0;
  param_1[0x221] = _guard_check_icall;
  param_1[0x223] = rglString_base::vftable;
  param_1[0x224] = 0;
  *(undefined4 *)(param_1 + 0x225) = 0;
  param_1[0x223] = rglVarString::vftable;
  param_1[0x226] = 0;
  param_1[0x224] = 0;
  *(undefined4 *)(param_1 + 0x225) = 0;
  param_1[0x227] = rglString_base::vftable;
  param_1[0x228] = 0;
  *(undefined4 *)(param_1 + 0x229) = 0;
  param_1[0x227] = rglVarString::vftable;
  param_1[0x22a] = 0;
  param_1[0x228] = 0;
  *(undefined4 *)(param_1 + 0x229) = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = _guard_check_icall;
  param_1[0x231] = rglString_base::vftable;
  param_1[0x232] = 0;
  *(undefined4 *)(param_1 + 0x233) = 0;
  param_1[0x231] = rglVarString::vftable;
  param_1[0x234] = 0;
  param_1[0x232] = 0;
  *(undefined4 *)(param_1 + 0x233) = 0;
  param_1[0x235] = rglString_base::vftable;
  param_1[0x236] = 0;
  *(undefined4 *)(param_1 + 0x237) = 0;
  param_1[0x235] = rglVarString::vftable;
  param_1[0x238] = 0;
  param_1[0x236] = 0;
  *(undefined4 *)(param_1 + 0x237) = 0;
  param_1[0x23c] = 0;
  param_1[0x23d] = _guard_check_icall;
  param_1[0x23f] = rglString_base::vftable;
  param_1[0x240] = 0;
  *(undefined4 *)(param_1 + 0x241) = 0;
  param_1[0x23f] = rglVarString::vftable;
  param_1[0x242] = 0;
  param_1[0x240] = 0;
  *(undefined4 *)(param_1 + 0x241) = 0;
  param_1[0x243] = rglString_base::vftable;
  param_1[0x244] = 0;
  *(undefined4 *)(param_1 + 0x245) = 0;
  param_1[0x243] = rglVarString::vftable;
  param_1[0x246] = 0;
  param_1[0x244] = 0;
  *(undefined4 *)(param_1 + 0x245) = 0;
  param_1[0x24a] = 0;
  param_1[0x24b] = _guard_check_icall;
  param_1[0x24d] = rglString_base::vftable;
  param_1[0x24e] = 0;
  *(undefined4 *)(param_1 + 0x24f) = 0;
  param_1[0x24d] = rglVarString::vftable;
  param_1[0x250] = 0;
  param_1[0x24e] = 0;
  *(undefined4 *)(param_1 + 0x24f) = 0;
  param_1[0x251] = rglString_base::vftable;
  param_1[0x252] = 0;
  *(undefined4 *)(param_1 + 0x253) = 0;
  param_1[0x251] = rglVarString::vftable;
  param_1[0x254] = 0;
  param_1[0x252] = 0;
  *(undefined4 *)(param_1 + 0x253) = 0;
  param_1[600] = 0;
  param_1[0x259] = _guard_check_icall;
  param_1[0x25b] = rglString_base::vftable;
  param_1[0x25c] = 0;
  *(undefined4 *)(param_1 + 0x25d) = 0;
  param_1[0x25b] = rglVarString::vftable;
  param_1[0x25e] = 0;
  param_1[0x25c] = 0;
  *(undefined4 *)(param_1 + 0x25d) = 0;
  param_1[0x25f] = rglString_base::vftable;
  param_1[0x260] = 0;
  *(undefined4 *)(param_1 + 0x261) = 0;
  param_1[0x25f] = rglVarString::vftable;
  param_1[0x262] = 0;
  param_1[0x260] = 0;
  *(undefined4 *)(param_1 + 0x261) = 0;
  param_1[0x266] = 0;
  param_1[0x267] = _guard_check_icall;
  param_1[0x269] = rglString_base::vftable;
  param_1[0x26a] = 0;
  *(undefined4 *)(param_1 + 0x26b) = 0;
  param_1[0x269] = rglVarString::vftable;
  param_1[0x26c] = 0;
  param_1[0x26a] = 0;
  *(undefined4 *)(param_1 + 0x26b) = 0;
  param_1[0x26d] = rglString_base::vftable;
  param_1[0x26e] = 0;
  *(undefined4 *)(param_1 + 0x26f) = 0;
  param_1[0x26d] = rglVarString::vftable;
  param_1[0x270] = 0;
  param_1[0x26e] = 0;
  *(undefined4 *)(param_1 + 0x26f) = 0;
  param_1[0x274] = 0;
  param_1[0x275] = _guard_check_icall;
  param_1[0x277] = rglString_base::vftable;
  param_1[0x278] = 0;
  *(undefined4 *)(param_1 + 0x279) = 0;
  param_1[0x277] = rglVarString::vftable;
  param_1[0x27a] = 0;
  param_1[0x278] = 0;
  *(undefined4 *)(param_1 + 0x279) = 0;
  param_1[0x27b] = rglString_base::vftable;
  param_1[0x27c] = 0;
  *(undefined4 *)(param_1 + 0x27d) = 0;
  param_1[0x27b] = rglVarString::vftable;
  param_1[0x27e] = 0;
  param_1[0x27c] = 0;
  *(undefined4 *)(param_1 + 0x27d) = 0;
  param_1[0x282] = 0;
  param_1[0x283] = _guard_check_icall;
  param_1[0x285] = rglString_base::vftable;
  param_1[0x286] = 0;
  *(undefined4 *)(param_1 + 0x287) = 0;
  param_1[0x285] = rglVarString::vftable;
  param_1[0x288] = 0;
  param_1[0x286] = 0;
  *(undefined4 *)(param_1 + 0x287) = 0;
  param_1[0x289] = rglString_base::vftable;
  param_1[0x28a] = 0;
  *(undefined4 *)(param_1 + 0x28b) = 0;
  param_1[0x289] = rglVarString::vftable;
  param_1[0x28c] = 0;
  param_1[0x28a] = 0;
  *(undefined4 *)(param_1 + 0x28b) = 0;
  param_1[0x290] = 0;
  param_1[0x291] = _guard_check_icall;
  param_1[0x293] = rglString_base::vftable;
  param_1[0x294] = 0;
  *(undefined4 *)(param_1 + 0x295) = 0;
  param_1[0x293] = rglVarString::vftable;
  param_1[0x296] = 0;
  param_1[0x294] = 0;
  *(undefined4 *)(param_1 + 0x295) = 0;
  param_1[0x297] = rglString_base::vftable;
  param_1[0x298] = 0;
  *(undefined4 *)(param_1 + 0x299) = 0;
  param_1[0x297] = rglVarString::vftable;
  param_1[0x29a] = 0;
  param_1[0x298] = 0;
  *(undefined4 *)(param_1 + 0x299) = 0;
  param_1[0x29e] = 0;
  param_1[0x29f] = _guard_check_icall;
  param_1[0x2a1] = rglString_base::vftable;
  param_1[0x2a2] = 0;
  *(undefined4 *)(param_1 + 0x2a3) = 0;
  param_1[0x2a1] = rglVarString::vftable;
  param_1[0x2a4] = 0;
  param_1[0x2a2] = 0;
  *(undefined4 *)(param_1 + 0x2a3) = 0;
  param_1[0x2a5] = rglString_base::vftable;
  param_1[0x2a6] = 0;
  *(undefined4 *)(param_1 + 0x2a7) = 0;
  param_1[0x2a5] = rglVarString::vftable;
  param_1[0x2a8] = 0;
  param_1[0x2a6] = 0;
  *(undefined4 *)(param_1 + 0x2a7) = 0;
  param_1[0x2ac] = 0;
  param_1[0x2ad] = _guard_check_icall;
  param_1[0x2af] = rglString_base::vftable;
  param_1[0x2b0] = 0;
  *(undefined4 *)(param_1 + 0x2b1) = 0;
  param_1[0x2af] = rglVarString::vftable;
  param_1[0x2b2] = 0;
  param_1[0x2b0] = 0;
  *(undefined4 *)(param_1 + 0x2b1) = 0;
  param_1[0x2b3] = rglString_base::vftable;
  param_1[0x2b4] = 0;
  *(undefined4 *)(param_1 + 0x2b5) = 0;
  param_1[0x2b3] = rglVarString::vftable;
  param_1[0x2b6] = 0;
  param_1[0x2b4] = 0;
  *(undefined4 *)(param_1 + 0x2b5) = 0;
  param_1[0x2ba] = 0;
  param_1[699] = _guard_check_icall;
  param_1[0x2bd] = rglString_base::vftable;
  param_1[0x2be] = 0;
  *(undefined4 *)(param_1 + 0x2bf) = 0;
  param_1[0x2bd] = rglVarString::vftable;
  param_1[0x2c0] = 0;
  param_1[0x2be] = 0;
  *(undefined4 *)(param_1 + 0x2bf) = 0;
  param_1[0x2c1] = rglString_base::vftable;
  param_1[0x2c2] = 0;
  *(undefined4 *)(param_1 + 0x2c3) = 0;
  param_1[0x2c1] = rglVarString::vftable;
  param_1[0x2c4] = 0;
  param_1[0x2c2] = 0;
  *(undefined4 *)(param_1 + 0x2c3) = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = _guard_check_icall;
  param_1[0x2cb] = rglString_base::vftable;
  param_1[0x2cc] = 0;
  *(undefined4 *)(param_1 + 0x2cd) = 0;
  param_1[0x2cb] = rglVarString::vftable;
  param_1[0x2ce] = 0;
  param_1[0x2cc] = 0;
  *(undefined4 *)(param_1 + 0x2cd) = 0;
  param_1[0x2cf] = rglString_base::vftable;
  param_1[0x2d0] = 0;
  *(undefined4 *)(param_1 + 0x2d1) = 0;
  param_1[0x2cf] = rglVarString::vftable;
  param_1[0x2d2] = 0;
  param_1[0x2d0] = 0;
  *(undefined4 *)(param_1 + 0x2d1) = 0;
  param_1[0x2d6] = 0;
  param_1[0x2d7] = _guard_check_icall;
  param_1[0x2d9] = rglString_base::vftable;
  param_1[0x2da] = 0;
  *(undefined4 *)(param_1 + 0x2db) = 0;
  param_1[0x2d9] = rglVarString::vftable;
  param_1[0x2dc] = 0;
  param_1[0x2da] = 0;
  *(undefined4 *)(param_1 + 0x2db) = 0;
  param_1[0x2dd] = rglString_base::vftable;
  param_1[0x2de] = 0;
  *(undefined4 *)(param_1 + 0x2df) = 0;
  param_1[0x2dd] = rglVarString::vftable;
  param_1[0x2e0] = 0;
  param_1[0x2de] = 0;
  *(undefined4 *)(param_1 + 0x2df) = 0;
  param_1[0x2e4] = 0;
  param_1[0x2e5] = _guard_check_icall;
  param_1[0x2e7] = rglString_base::vftable;
  param_1[0x2e8] = 0;
  *(undefined4 *)(param_1 + 0x2e9) = 0;
  param_1[0x2e7] = rglVarString::vftable;
  param_1[0x2ea] = 0;
  param_1[0x2e8] = 0;
  *(undefined4 *)(param_1 + 0x2e9) = 0;
  param_1[0x2eb] = rglString_base::vftable;
  param_1[0x2ec] = 0;
  *(undefined4 *)(param_1 + 0x2ed) = 0;
  param_1[0x2eb] = rglVarString::vftable;
  param_1[0x2ee] = 0;
  param_1[0x2ec] = 0;
  *(undefined4 *)(param_1 + 0x2ed) = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f3] = _guard_check_icall;
  param_1[0x2f5] = rglString_base::vftable;
  param_1[0x2f6] = 0;
  *(undefined4 *)(param_1 + 0x2f7) = 0;
  param_1[0x2f5] = rglVarString::vftable;
  param_1[0x2f8] = 0;
  param_1[0x2f6] = 0;
  *(undefined4 *)(param_1 + 0x2f7) = 0;
  param_1[0x2f9] = rglString_base::vftable;
  param_1[0x2fa] = 0;
  *(undefined4 *)(param_1 + 0x2fb) = 0;
  param_1[0x2f9] = rglVarString::vftable;
  param_1[0x2fc] = 0;
  param_1[0x2fa] = 0;
  *(undefined4 *)(param_1 + 0x2fb) = 0;
  param_1[0x300] = 0;
  param_1[0x301] = _guard_check_icall;
  param_1[0x303] = rglString_base::vftable;
  param_1[0x304] = 0;
  *(undefined4 *)(param_1 + 0x305) = 0;
  param_1[0x303] = rglVarString::vftable;
  param_1[0x306] = 0;
  param_1[0x304] = 0;
  *(undefined4 *)(param_1 + 0x305) = 0;
  param_1[0x307] = rglString_base::vftable;
  param_1[0x308] = 0;
  *(undefined4 *)(param_1 + 0x309) = 0;
  param_1[0x307] = rglVarString::vftable;
  param_1[0x30a] = 0;
  param_1[0x308] = 0;
  *(undefined4 *)(param_1 + 0x309) = 0;
  param_1[0x30e] = 0;
  param_1[0x30f] = _guard_check_icall;
  param_1[0x311] = rglString_base::vftable;
  param_1[0x312] = 0;
  *(undefined4 *)(param_1 + 0x313) = 0;
  param_1[0x311] = rglVarString::vftable;
  param_1[0x314] = 0;
  param_1[0x312] = 0;
  *(undefined4 *)(param_1 + 0x313) = 0;
  param_1[0x315] = rglString_base::vftable;
  param_1[0x316] = 0;
  *(undefined4 *)(param_1 + 0x317) = 0;
  param_1[0x315] = rglVarString::vftable;
  param_1[0x318] = 0;
  param_1[0x316] = 0;
  *(undefined4 *)(param_1 + 0x317) = 0;
  param_1[0x31c] = 0;
  param_1[0x31d] = _guard_check_icall;
  param_1[799] = rglString_base::vftable;
  param_1[800] = 0;
  *(undefined4 *)(param_1 + 0x321) = 0;
  param_1[799] = rglVarString::vftable;
  param_1[0x322] = 0;
  param_1[800] = 0;
  *(undefined4 *)(param_1 + 0x321) = 0;
  param_1[0x323] = rglString_base::vftable;
  param_1[0x324] = 0;
  *(undefined4 *)(param_1 + 0x325) = 0;
  param_1[0x323] = rglVarString::vftable;
  param_1[0x326] = 0;
  param_1[0x324] = 0;
  *(undefined4 *)(param_1 + 0x325) = 0;
  param_1[0x32a] = 0;
  param_1[0x32b] = _guard_check_icall;
  param_1[0x32d] = rglString_base::vftable;
  param_1[0x32e] = 0;
  *(undefined4 *)(param_1 + 0x32f) = 0;
  param_1[0x32d] = rglVarString::vftable;
  param_1[0x330] = 0;
  param_1[0x32e] = 0;
  *(undefined4 *)(param_1 + 0x32f) = 0;
  param_1[0x331] = rglString_base::vftable;
  param_1[0x332] = 0;
  *(undefined4 *)(param_1 + 0x333) = 0;
  param_1[0x331] = rglVarString::vftable;
  param_1[0x334] = 0;
  param_1[0x332] = 0;
  *(undefined4 *)(param_1 + 0x333) = 0;
  param_1[0x338] = 0;
  param_1[0x339] = _guard_check_icall;
  param_1[0x33b] = rglString_base::vftable;
  param_1[0x33c] = 0;
  *(undefined4 *)(param_1 + 0x33d) = 0;
  param_1[0x33b] = rglVarString::vftable;
  param_1[0x33e] = 0;
  param_1[0x33c] = 0;
  *(undefined4 *)(param_1 + 0x33d) = 0;
  param_1[0x33f] = rglString_base::vftable;
  param_1[0x340] = 0;
  *(undefined4 *)(param_1 + 0x341) = 0;
  param_1[0x33f] = rglVarString::vftable;
  param_1[0x342] = 0;
  param_1[0x340] = 0;
  *(undefined4 *)(param_1 + 0x341) = 0;
  param_1[0x346] = 0;
  param_1[0x347] = _guard_check_icall;
  config_field_init(param_1 + 0x348);
  config_field_init(param_1 + 0x356);
  config_field_init(param_1 + 0x364);
  config_field_init(param_1 + 0x372);
  config_field_init(param_1 + 0x380);
  config_field_init(param_1 + 0x38e);
  config_field_init(param_1 + 0x39c);
  config_field_init(param_1 + 0x3aa);
  config_field_init(param_1 + 0x3b8);
  config_field_init(param_1 + 0x3c6);
  config_field_init(param_1 + 0x3d4);
  config_field_init(param_1 + 0x3e2);
  config_field_init(param_1 + 0x3f0);
  config_field_init(param_1 + 0x3fe);
  config_field_init(param_1 + 0x40c);
  config_field_init(param_1 + 0x41a);
  config_field_init(param_1 + 0x428);
  config_field_init(param_1 + 0x436);
  config_field_init(param_1 + 0x444);
  config_field_init(param_1 + 0x452);
  config_field_init(param_1 + 0x460);
  config_field_init(param_1 + 0x46e);
  config_field_init(param_1 + 0x47c);
  config_field_init(param_1 + 0x48a);
  config_field_init(param_1 + 0x498);
  config_field_init(param_1 + 0x4a6);
  config_field_init(param_1 + 0x4b4);
  config_field_init(param_1 + 0x4c2);
  param_1[0x4d0] = 0;
  param_1[0x4d1] = 0;
  param_1[0x4d2] = 0;
  *(undefined4 *)(param_1 + 0x4d3) = 3;
  param_1[0x4d4] = 0;
  param_1[0x4d5] = 0;
  param_1[0x4d6] = 0;
  *(undefined4 *)(param_1 + 0x4d7) = 3;
  return param_1;
}




/* rgl_config_deleting_destructor @ 0x180121900 */

void * rgl_config_deleting_destructor(void *param_1,ulonglong param_2)

{
  rgl_config_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* rgl_config_destructor @ 0x180121940 */

void rgl_config_destructor(undefined8 *param_1)

{
  *param_1 = rglConfig::vftable;
  array_delete_all_and_free();
  array_delete_all_and_free();
  config_field_destructor(param_1 + 0x4c2);
  config_field_destructor(param_1 + 0x4b4);
  config_field_destructor(param_1 + 0x4a6);
  config_field_destructor(param_1 + 0x498);
  config_field_destructor(param_1 + 0x48a);
  config_field_destructor(param_1 + 0x47c);
  config_field_destructor(param_1 + 0x46e);
  config_field_destructor(param_1 + 0x460);
  config_field_destructor(param_1 + 0x452);
  config_field_destructor(param_1 + 0x444);
  config_field_destructor(param_1 + 0x436);
  config_field_destructor(param_1 + 0x428);
  config_field_destructor(param_1 + 0x41a);
  config_field_destructor(param_1 + 0x40c);
  config_field_destructor(param_1 + 0x3fe);
  config_field_destructor(param_1 + 0x3f0);
  config_field_destructor(param_1 + 0x3e2);
  config_field_destructor(param_1 + 0x3d4);
  config_field_destructor(param_1 + 0x3c6);
  config_field_destructor(param_1 + 0x3b8);
  config_field_destructor(param_1 + 0x3aa);
  config_field_destructor(param_1 + 0x39c);
  config_field_destructor(param_1 + 0x38e);
  config_field_destructor(param_1 + 0x380);
  config_field_destructor(param_1 + 0x372);
  config_field_destructor(param_1 + 0x364);
  config_field_destructor(param_1 + 0x356);
  config_field_destructor(param_1 + 0x348);
  config_field_destructor(param_1 + 0x33a);
  config_field_destructor(param_1 + 0x32c);
  config_field_destructor(param_1 + 0x31e);
  config_field_destructor(param_1 + 0x310);
  config_field_destructor(param_1 + 0x302);
  config_field_destructor(param_1 + 0x2f4);
  config_field_destructor(param_1 + 0x2e6);
  config_field_destructor(param_1 + 0x2d8);
  config_field_destructor(param_1 + 0x2ca);
  config_field_destructor(param_1 + 700);
  config_field_destructor(param_1 + 0x2ae);
  config_field_destructor(param_1 + 0x2a0);
  config_field_destructor(param_1 + 0x292);
  config_field_destructor(param_1 + 0x284);
  config_field_destructor(param_1 + 0x276);
  config_field_destructor(param_1 + 0x268);
  config_field_destructor(param_1 + 0x25a);
  config_field_destructor(param_1 + 0x24c);
  config_field_destructor(param_1 + 0x23e);
  config_field_destructor(param_1 + 0x230);
  config_field_destructor(param_1 + 0x222);
  config_field_destructor(param_1 + 0x214);
  config_field_destructor(param_1 + 0x206);
  config_field_destructor(param_1 + 0x1f8);
  config_field_destructor(param_1 + 0x1ea);
  config_field_destructor(param_1 + 0x1dc);
  config_field_destructor(param_1 + 0x1ce);
  config_field_destructor(param_1 + 0x1c0);
  config_field_destructor(param_1 + 0x1b2);
  config_field_destructor(param_1 + 0x1a4);
  config_field_destructor(param_1 + 0x196);
  config_field_destructor(param_1 + 0x188);
  config_field_destructor(param_1 + 0x17a);
  config_field_destructor(param_1 + 0x16c);
  config_field_destructor(param_1 + 0x15e);
  config_field_destructor(param_1 + 0x150);
  config_field_destructor(param_1 + 0x142);
  config_field_destructor(param_1 + 0x134);
  config_field_destructor(param_1 + 0x126);
  config_field_destructor(param_1 + 0x118);
  config_field_destructor(param_1 + 0x10a);
  config_field_destructor(param_1 + 0xfc);
  config_field_destructor(param_1 + 0xee);
  config_field_destructor(param_1 + 0xe0);
  config_field_destructor(param_1 + 0xd2);
  config_field_destructor(param_1 + 0xc4);
  config_field_destructor(param_1 + 0xb6);
  config_field_destructor(param_1 + 0xa8);
  config_field_destructor(param_1 + 0x9a);
  config_field_destructor(param_1 + 0x8c);
  config_field_destructor(param_1 + 0x7e);
  config_field_destructor(param_1 + 0x70);
  config_field_destructor(param_1 + 0x62);
  config_field_destructor(param_1 + 0x54);
  config_field_destructor(param_1 + 0x46);
  config_field_destructor(param_1 + 0x38);
  config_field_destructor(param_1 + 0x2a);
  config_field_destructor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  return;
}




/* config_get_float_with_default @ 0x180121df0 */

float config_get_float_with_default(void)

{
  float fVar1;
  
  fVar1 = *(float *)(DAT_180d91da8 + 0x2610);
  if (fVar1 == DAT_180b26e1c) {
    return DAT_180b27310;
  }
  if (fVar1 == 0.0) {
    return DAT_180b272bc;
  }
  return fVar1;
}




/* config_apply_quality_preset @ 0x180121e30 */

void config_apply_quality_preset(undefined8 param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  lVar1 = DAT_180d91da8;
  if (param_2 < 5) {
    uVar5 = 0;
    uVar3 = 1;
    uVar4 = 4;
    uVar6 = 4;
    uVar7 = 2;
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if (param_2 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar2 = 3;
        }
        else {
          uVar2 = uVar6;
          if (param_2 == 5) {
            uVar2 = *(undefined4 *)(DAT_180d91da8 + 0xe0);
          }
        }
      }
    }
    options_value_42(DAT_180d91da8,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if (param_2 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar2 = 3;
        }
        else if (param_2 == 5) {
          uVar2 = *(undefined4 *)(lVar1 + 0x150);
        }
        else {
          uVar2 = 5;
        }
      }
    }
    options_value_41(lVar1,uVar2);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar2 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar2 = 1;
    }
    else {
      uVar2 = *(undefined4 *)(lVar1 + 0x1c0);
    }
    options_value_40(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if (param_2 == 1) {
      uVar2 = 1;
    }
    else if (param_2 == 2) {
      uVar2 = 2;
    }
    else if (param_2 == 3) {
      uVar2 = 3;
    }
    else {
      uVar2 = uVar6;
      if (param_2 == 5) {
        uVar2 = *(undefined4 *)(lVar1 + 0x230);
      }
    }
    options_value_39(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 1;
    }
    else if (param_2 == 1) {
      uVar2 = 2;
    }
    else if (param_2 == 2) {
      uVar2 = 3;
    }
    else {
      uVar2 = uVar6;
      if (param_2 != 3) {
        if (param_2 == 5) {
          uVar2 = *(undefined4 *)(lVar1 + 0x2a0);
        }
        else {
          uVar2 = 5;
        }
      }
    }
    options_value_38(lVar1,uVar2);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar2 = 0;
    }
    else if (param_2 == 2) {
      uVar2 = 1;
    }
    else if (param_2 == 3) {
      uVar2 = 2;
    }
    else if (param_2 == 5) {
      uVar2 = *(undefined4 *)(lVar1 + 0x310);
    }
    else {
      uVar2 = 3;
    }
    options_value_44(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if ((param_2 == 1) || (param_2 == 2)) {
      uVar2 = 1;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar2 = 2;
    }
    else {
      uVar2 = *(undefined4 *)(lVar1 + 0x380);
    }
    options_value_43(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if ((param_2 == 1) || (param_2 == 2)) {
      uVar2 = 1;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar2 = 2;
    }
    else {
      uVar2 = *(undefined4 *)(lVar1 + 0x3f0);
    }
    options_value_37(lVar1,uVar2);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else if (param_2 == 2) {
      uVar4 = 3;
    }
    else if ((param_2 != 3) && (uVar4 = 5, param_2 == 5)) {
      uVar4 = *(undefined4 *)(lVar1 + 0x460);
    }
    options_value_46(lVar1,uVar4);
    if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) || ((param_2 == 3 || (param_2 != 5)))
       ) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x4d0);
    }
    options_value_45(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x540);
    }
    options_value_36(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x5b0);
    }
    options_value_35(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x620);
    }
    options_value_34(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x690);
    }
    options_value_33(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (param_2 == 2) {
      uVar4 = 1;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 2;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x700);
    }
    options_value_32(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x770);
    }
    options_value_31(lVar1,uVar4);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar4 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x7e0);
    }
    options_value_30(lVar1,uVar4);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar4 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x850);
    }
    options_value_29(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x8c0);
    }
    options_value_28(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (((param_2 == 1) || (param_2 == 2)) || ((param_2 == 3 || (param_2 != 5)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x930);
    }
    options_value_27(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x9a0);
    }
    options_value_26(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xa10);
    }
    options_value_25(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xa80);
    }
    options_value_24(lVar1,uVar4);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar4 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xaf0);
    }
    options_value_23(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if ((param_2 == 2) || (param_2 == 3)) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 == 5) {
        uVar4 = *(undefined4 *)(lVar1 + 0xb60);
      }
    }
    options_value_22(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if ((param_2 == 2) || (param_2 == 3)) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 == 5) {
        uVar4 = *(undefined4 *)(lVar1 + 0xbd0);
      }
    }
    options_value_21(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (((param_2 != 2) && (param_2 != 3)) && (param_2 == 5)) {
        uVar4 = *(undefined4 *)(lVar1 + 0xc40);
      }
    }
    options_value_20(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (((param_2 != 2) && (param_2 != 3)) && (param_2 == 5)) {
        uVar4 = *(undefined4 *)(lVar1 + 0xcb0);
      }
    }
    options_value_19(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (param_2 == 2) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 != 3) {
        if (param_2 == 5) {
          uVar4 = *(undefined4 *)(lVar1 + 0xd20);
        }
        else {
          uVar4 = 3;
        }
      }
    }
    options_value_18(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if ((((param_2 == 1) || (param_2 == 2)) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xd90);
    }
    options_value_17(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar4 = 3;
        }
        else {
          uVar4 = uVar6;
          if (param_2 == 5) {
            uVar4 = *(undefined4 *)(lVar1 + 0xe00);
          }
        }
      }
    }
    options_value_16(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar4 = 3;
        }
        else {
          uVar4 = uVar6;
          if (param_2 == 5) {
            uVar4 = *(undefined4 *)(lVar1 + 0xe70);
          }
        }
      }
    }
    options_value_15(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar7 = 0;
    }
    else if (param_2 == 2) {
      uVar7 = 1;
    }
    else if ((param_2 != 3) && (param_2 == 5)) {
      uVar7 = *(undefined4 *)(lVar1 + 0xee0);
    }
    options_value_14(lVar1,uVar7);
    if (*(int *)(DAT_180d95e50 + 0xcb0) != 0) {
      if ((param_2 == 0) || (param_2 == 1)) {
        uVar4 = 0;
      }
      else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(undefined4 *)(lVar1 + 0xf50);
      }
      options_value_13(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xd20) != 0) {
      if ((param_2 == 0) || (param_2 == 1)) {
        uVar4 = 0;
      }
      else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(undefined4 *)(lVar1 + 0xfc0);
      }
      options_value_12(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xd90) != 0) {
      if ((param_2 == 0) || (param_2 == 1)) {
        uVar4 = 0;
      }
      else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(undefined4 *)(lVar1 + 0x1030);
      }
      options_value_11(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xe00) != 0) {
      uVar4 = 1;
      if (((param_2 != 0) && (param_2 != 1)) &&
         ((uVar4 = uVar3, param_2 != 2 && ((param_2 != 3 && (param_2 == 5)))))) {
        uVar4 = *(undefined4 *)(lVar1 + 0x10a0);
      }
      options_value_10(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xe70) != 0) {
      uVar4 = 0;
      if ((((param_2 != 0) && (uVar4 = uVar5, param_2 != 1)) && (param_2 != 2)) &&
         ((param_2 != 3 && (param_2 == 5)))) {
        uVar4 = *(undefined4 *)(lVar1 + 0x1110);
      }
      options_value_09(lVar1,uVar4);
    }
  }
  return;
}




/* config_auto_detect_quality @ 0x180122640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void config_auto_detect_quality(undefined8 param_1,char param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  int iVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  char (*pacVar12) [8];
  char *pcVar13;
  int iVar14;
  undefined8 uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined1 auStack_248 [32];
  undefined **local_228;
  char (*local_220) [8];
  undefined4 local_218;
  ulonglong local_210;
  undefined **local_208;
  char (*pacStack_200) [8];
  undefined8 local_1f8;
  ulonglong local_1f0;
  undefined8 local_1e8;
  char local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined **local_e8 [19];
  int local_50;
  ulonglong local_38;
  
  uVar4 = DAT_180d91da8;
  local_f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  lVar19 = (longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + *(longlong *)(DAT_180d91cf8 + 0x1d20)
  ;
  lVar1 = lVar19 + 0x10;
  uVar20 = *(ulonglong *)(lVar19 + 0xb0) >> 0x14;
  local_1d8 = 0;
  uStack_1d0 = 0;
  uVar18 = 0;
  local_1c8 = 0;
  local_1c0 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  local_1e0 = param_2;
  puVar11 = (undefined8 *)
            crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)((ulonglong)lVar19 >> 8),0x13));
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae7ff0;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae7ff8;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = (ulonglong)local_1f8._4_4_ << 0x20;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8010;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8018;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8000;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8008;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8030;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8038;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8020;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8028;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8050;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8058;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8040;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8048;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8070;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8078;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8070;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8078;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8060;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8068;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8090;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8098;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8080;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8088;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae80b0;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae80b8;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae80a0;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae80a8;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae80d0;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae80d8;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae80c0;
  *(undefined2 *)(puVar11 + 1) = DAT_180ae80c8;
  *(undefined1 *)((longlong)puVar11 + 10) = DAT_180ae80ca;
  local_1f8 = CONCAT44(local_1f8._4_4_,10);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae80e8;
  *(undefined2 *)(puVar11 + 1) = DAT_180ae80f0;
  *(undefined1 *)((longlong)puVar11 + 10) = DAT_180ae80f2;
  local_218 = 10;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  pacStack_200 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *pacVar12 = s_rx_6800_180ae80e0;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar13 = '\0';
  local_220 = (char (*) [8])pcVar13;
  uVar9 = FUN_18074b310(pcVar13);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *(undefined8 *)pcVar13 = s_radeon_vii_180ae8100._0_8_;
  *(undefined2 *)(pcVar13 + 8) = s_radeon_vii_180ae8100._8_2_;
  pcVar13[10] = s_radeon_vii_180ae8100[10];
  local_218 = 10;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 3;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  pacStack_200 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *pacVar12 = s_rx_5700_180ae80f8;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8120;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8128;
  local_218 = 8;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8120;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8128;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8110;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8118;
  local_218 = 8;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8140;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8148;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8130;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8138;
  local_218 = 8;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8160;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8168;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8150;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8158;
  local_218 = 0xb;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8178;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8180;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  local_220 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *pacVar12 = s_vega_64_180ae8170;
  local_218 = 7;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  pacStack_200 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *pacVar12 = s_vega_56_180ae8198;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_198 = 0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8178;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8180;
  local_218 = 8;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8188;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8190;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_198,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_980_180ae81b0;
  local_218 = 7;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,10);
  *pacStack_200 = (char  [8])DAT_180ae81a0;
  *(undefined2 *)(pacStack_200 + 1) = DAT_180ae81a8;
  *(undefined1 *)((longlong)pacStack_200 + 10) = DAT_180ae81aa;
  local_1f8 = CONCAT44(local_1f8._4_4_,10);
  vector_varstring_push_move(&local_198,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,6);
  *(undefined4 *)local_220 = DAT_180ae81c0;
  *(undefined2 *)((longlong)local_220 + 4) = DAT_180ae81c4;
  *(undefined1 *)((longlong)local_220 + 6) = DAT_180ae81c6;
  local_218 = 6;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae81b8;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae81bc;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae81be;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_198,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_r9_390X_180ae81d8;
  local_218 = 7;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 3;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,0xb);
  *pacStack_200 = (char  [8])DAT_180ae81c8;
  *(undefined4 *)(pacStack_200 + 1) = DAT_180ae81d0;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_138,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_970_180ae81e8;
  local_218 = 7;
  vector_varstring_push_move(&local_138,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae81e0;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae81e4;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae81e6;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_138,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,6);
  *(undefined4 *)local_220 = DAT_180ae81f8;
  *(undefined2 *)((longlong)local_220 + 4) = DAT_180ae81fc;
  *(undefined1 *)((longlong)local_220 + 6) = DAT_180ae81fe;
  local_218 = 6;
  vector_varstring_push_move(&local_138,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae81f0;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae81f4;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae81f6;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_138,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,8);
  *local_220 = (char  [8])DAT_180ae8208;
  local_220[1][0] = DAT_180ae8210;
  local_218 = 8;
  vector_varstring_push_move(&local_158,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,7);
  *pacStack_200 = s_r9_380X_180ae8200;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_158,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_960_180ae8220;
  local_218 = 7;
  vector_varstring_push_move(&local_158,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,7);
  *pacStack_200 = s_gtx_950_180ae8218;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_158,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,6);
  *(undefined4 *)local_220 = DAT_180ae8230;
  *(undefined2 *)((longlong)local_220 + 4) = DAT_180ae8234;
  *(undefined1 *)((longlong)local_220 + 6) = DAT_180ae8236;
  local_218 = 6;
  vector_varstring_push_move(&local_158,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae8228;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae822c;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae822e;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_158,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_160 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,8);
  *local_220 = (char  [8])DAT_180ae8248;
  local_220[1][0] = DAT_180ae8250;
  local_218 = 8;
  vector_varstring_push_move(&local_178,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,0xf);
  uVar3 = s_Vega_8_Graphics_180ae8238._12_4_;
  uVar2 = s_Vega_8_Graphics_180ae8238._8_4_;
  uVar9 = s_Vega_8_Graphics_180ae8238._4_4_;
  *(undefined4 *)pacStack_200 = s_Vega_8_Graphics_180ae8238._0_4_;
  *(undefined4 *)((longlong)pacStack_200 + 4) = uVar9;
  *(undefined4 *)((longlong)pacStack_200 + 8) = uVar2;
  *(undefined4 *)((longlong)pacStack_200 + 0xc) = uVar3;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xf);
  vector_varstring_push_move(&local_178,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,10);
  *local_220 = (char  [8])DAT_180ae8260;
  *(undefined2 *)(local_220 + 1) = DAT_180ae8268;
  *(undefined1 *)((longlong)local_220 + 10) = DAT_180ae826a;
  local_218 = 10;
  vector_varstring_push_move(&local_178,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,7);
  *pacStack_200 = s_gtx_760_180ae8258;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_178,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_660_180ae8280;
  local_218 = 7;
  vector_varstring_push_move(&local_178,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,8);
  *pacStack_200 = (char  [8])DAT_180ae8270;
  pacStack_200[1][0] = DAT_180ae8278;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_178,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,5);
  *(undefined4 *)local_220 = s_intel_180ae8294._0_4_;
  *(undefined2 *)((longlong)local_220 + 4) = s_intel_180ae8294._4_2_;
  local_218 = 5;
  vector_varstring_push_move(&local_118,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,9);
  *pacStack_200 = (char  [8])s_radeon_r7_180ae8288._0_8_;
  *(undefined2 *)((longlong)pacStack_200 + 8) = s_radeon_r7_180ae8288._8_2_;
  local_1f8 = CONCAT44(local_1f8._4_4_,9);
  vector_varstring_push_move(&local_118,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,8);
  *local_220 = (char  [8])DAT_180ae82b0;
  local_220[1][0] = DAT_180ae82b8;
  local_218 = 8;
  vector_varstring_push_move(&local_118,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = (undefined **)0x0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = 0;
  local_1f0 = CONCAT44(local_1f0._4_4_,3);
  local_1e8 = (undefined ***)0x87000000f00;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x70800000c80;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x5a000000a00;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x43800000780;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x38400000640;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x2d000000500;
  uVar9 = vector_push_back(&local_208,&local_1e8);
  cVar8 = gpu_name_list_matches(uVar9,&local_1d8,lVar1);
  uVar16 = 4;
  uVar17 = uVar18;
  if (cVar8 == '\0') {
    cVar8 = gpu_name_list_matches(extraout_XMM0_Da,&local_1b8,lVar1);
    if (cVar8 == '\0') {
      cVar8 = gpu_name_list_matches(extraout_XMM0_Da_00,&local_198,lVar1);
      if (cVar8 == '\0') {
        cVar8 = gpu_name_list_matches(extraout_XMM0_Da_01,&local_138,lVar1);
        if (cVar8 == '\0') {
          cVar8 = gpu_name_list_matches(extraout_XMM0_Da_02,&local_158,lVar1);
          uVar16 = 2;
          if (cVar8 == '\0') {
            cVar8 = gpu_name_list_matches(extraout_XMM0_Da_03,&local_178,lVar1);
            uVar17 = 3;
            if (cVar8 == '\0') {
              cVar8 = gpu_name_list_matches(extraout_XMM0_Da_04,&local_118,lVar1);
              if (cVar8 == '\0') goto LAB_1801248ff;
              uVar17 = 5;
            }
            uVar16 = 1;
          }
          else {
            uVar17 = 3;
          }
        }
        else {
          uVar17 = 3;
          uVar16 = 3;
        }
      }
      else {
        uVar17 = 3;
      }
    }
    else {
      uVar17 = 2;
    }
  }
LAB_1801248ff:
  get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),&local_1e8);
  uVar6 = (ulonglong)local_1e8;
  ppuVar5 = local_208;
  iVar10 = *(int *)((longlong)local_208 + uVar17 * 8 + 4) * *(int *)(local_208 + uVar17);
  iVar7 = local_1e8._4_4_;
  iVar14 = local_1e8._4_4_ * (int)local_1e8;
  if (iVar14 < iVar10) {
    uVar16 = uVar16 + 1;
  }
  else if (iVar10 < iVar14) {
    uVar16 = uVar16 - 1;
  }
  if (-1 < (int)uVar16) {
    if (4 < (int)uVar16) {
      uVar16 = 4;
    }
    uVar18 = (ulonglong)uVar16;
  }
  option_set_invalid_value_default_2(DAT_180d91da8,1);
  option_set_invalid_value_default_4(DAT_180d91da8,uVar6 & 0xffffffff);
  uVar9 = option_set_invalid_value_default_3(DAT_180d91da8,iVar7);
  config_apply_quality_preset(uVar9,uVar18);
  if (uVar20 < 0x708) {
    options_value_44(DAT_180d91da8,0);
    options_value_18(DAT_180d91da8,0);
    options_value_19(DAT_180d91da8,1);
  }
  else if (uVar20 < 0xaf0) {
    options_value_44(DAT_180d91da8,0);
    options_value_18(DAT_180d91da8,1);
    options_value_19(DAT_180d91da8,2);
  }
  else if (uVar20 < 0xed8) {
    options_value_44(DAT_180d91da8,1);
    options_value_18(DAT_180d91da8,2);
  }
  else {
    uVar15 = 2;
    if (0x16a7 < uVar20) {
      uVar15 = 3;
    }
    options_value_44(DAT_180d91da8,uVar15);
  }
  FUN_18071efc0(local_e8);
  if (local_50 < 4) {
    uVar15 = 0;
  }
  else if (local_50 < 5) {
    uVar15 = 1;
  }
  else {
    uVar15 = 2;
    if (8 < local_50) {
      uVar15 = 3;
    }
  }
  uVar9 = options_value_08(uVar4,uVar15);
  if (local_1e0 != '\0') {
    config_dispatch_apply_task(uVar9,1);
  }
  local_1e8 = local_e8;
  local_e8[0] = rglString_base::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  array_delete_all_and_free(&local_118);
  array_delete_all_and_free(&local_178);
  array_delete_all_and_free(&local_158);
  array_delete_all_and_free(&local_138);
  array_delete_all_and_free(&local_198);
  array_delete_all_and_free(&local_1b8);
  array_delete_all_and_free(&local_1d8);
  return;
}



