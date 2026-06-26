/* Subsystem: physics_physx — grouped by name-prefix + call-graph affinity. */

/* physx_error_callback_set_vtable @ 0x18004d900 */

void physx_error_callback_set_vtable(undefined8 *param_1)

{
  *param_1 = physx::PxErrorCallback::vftable;
  return;
}



/* physx_deletion_listener_set_vtable @ 0x18004d920 */

void physx_deletion_listener_set_vtable(undefined8 *param_1)

{
  *param_1 = physx::PxDeletionListener::vftable;
  return;
}



/* physx_callback_list_destroy @ 0x18004d940 */

void physx_callback_list_destroy(void)

{
  physx_callback_tree_destroy();
  return;
}



/* FUN_18004d960 @ 0x18004d960 */

void FUN_18004d960(void)

{
  physx_callback_tree_destroy();
  return;
}



/* physx_callback_tree_destroy @ 0x18004d980 */

void physx_callback_tree_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(param_1,*puVar2,param_3,param_4,uVar3);
    puVar1 = (undefined8 *)puVar2[1];
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* physx_callback_node_destroy_recursive @ 0x18004d9e0 */

void physx_callback_node_destroy_recursive(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while (param_2 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(param_1,*param_2);
    puVar1 = (undefined8 *)param_2[1];
    FUN_18074b280(param_2);
    param_2 = puVar1;
  }
  return;
}



/* physx_deletion_listener_destroy @ 0x18004da30 */

undefined8 * physx_deletion_listener_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxDeletionListener::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_18004da60 @ 0x18004da60 */

void FUN_18004da60(undefined8 *param_1)

{
  *param_1 = physx::PxDeletionListener::vftable;
  return;
}



/* physx_error_callback_destroy @ 0x18004da70 */

undefined8 * physx_error_callback_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxErrorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_18004daa0 @ 0x18004daa0 */

void FUN_18004daa0(undefined8 *param_1)

{
  *param_1 = physx::PxErrorCallback::vftable;
  return;
}



/* physx_allocator_destroy @ 0x18004dab0 */

undefined8 * physx_allocator_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysx_allocator::vftable;
  *param_1 = physx::PxAllocatorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* physx_allocator_allocate @ 0x18004db00 */

undefined8 physx_allocator_allocate(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,param_2,0x10,6);
  lVar2 = FUN_18074b310(uVar1);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + lVar2;
  return uVar1;
}



/* physx_allocator_deallocate @ 0x18004db40 */

void physx_allocator_deallocate(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_18074b310(param_2);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) - lVar1;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}



/* physx_allocator_callback_destroy @ 0x18004db80 */

undefined8 * physx_allocator_callback_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxAllocatorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* physx_allocator_ctor @ 0x18004dbb0 */

void physx_allocator_ctor(undefined8 *param_1)

{
  *param_1 = physx::PxAllocatorCallback::vftable;
  return;
}



/* rgl_physx_allocator_ctor @ 0x18004dbc0 */

void rgl_physx_allocator_ctor(undefined8 *param_1)

{
  *param_1 = rglPhysx_allocator::vftable;
  *param_1 = physx::PxAllocatorCallback::vftable;
  return;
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



/* physx_error_callback_destroy @ 0x18011be80 */

undefined8 * physx_error_callback_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxErrorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* physx_deletion_listener_destroy @ 0x18011bec0 */

undefined8 * physx_deletion_listener_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxDeletionListener::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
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



/* FUN_18016d390 @ 0x18016d390 */

undefined8 FUN_18016d390(void)

{
  return 4;
}



/* physics_shape_register @ 0x18016d3a0 */

void physics_shape_register(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 local_e8 [16];
  code *local_d8;
  code *local_d0;
  longlong local_c8;
  undefined1 local_c0 [16];
  code *local_b0;
  code *local_a8;
  longlong local_a0;
  undefined1 *local_98 [2];
  code *local_88;
  code *local_80;
  undefined1 local_78 [16];
  code *local_68;
  code *local_60;
  undefined8 local_58;
  undefined1 *local_50;
  
  local_58 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0xc0) == 0) {
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 3) = 3;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *(undefined4 *)(puVar3 + 7) = 3;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined4 *)(puVar3 + 0xb) = 3;
    *(undefined8 **)(param_1 + 0xc0) = puVar3;
    local_68 = function_manager_trivial_b;
    local_60 = _guard_check_icall;
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
    pcVar2 = *(code **)(*plVar1 + 0x70);
    local_d8 = (code *)0x0;
    local_d0 = _guard_check_icall;
    if (local_e8 != param_2) {
      pcVar4 = (code *)0x0;
      if (*(code **)(param_2 + 0x10) != (code *)0x0) {
        (**(code **)(param_2 + 0x10))(local_e8,param_2,1);
        pcVar4 = *(code **)(param_2 + 0x10);
      }
      local_d0 = *(code **)(param_2 + 0x18);
      local_d8 = pcVar4;
    }
    local_b0 = (code *)0x0;
    local_a8 = _guard_check_icall;
    local_c8 = param_1;
    callable_move_construct(local_c0,local_e8);
    local_a0 = local_c8;
    local_88 = function_manager_struct_b;
    local_80 = function_invoke_block_deserialize;
    local_98[0] = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
    *(undefined8 *)(local_98[0] + 0x10) = 0;
    *(code **)(local_98[0] + 0x18) = _guard_check_icall;
    local_50 = local_98[0];
    if (local_98[0] != local_c0) {
      callable_move_construct(local_98[0],local_c0);
    }
    *(longlong *)(local_98[0] + 0x20) = local_a0;
    if (local_b0 != (code *)0x0) {
      (*local_b0)(local_c0,0,0);
    }
    if (local_d8 != (code *)0x0) {
      (*local_d8)(local_e8,0,0);
    }
    (*pcVar2)(plVar1,&DAT_180a6e348,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_98,local_78);
    if (local_88 != (code *)0x0) {
      (*local_88)(local_98,0,0);
    }
    if (local_68 != (code *)0x0) {
      (*local_68)(local_78,0,0);
    }
  }
  else {
    (**(code **)(param_2 + 0x18))(param_2);
  }
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2,0,0);
  }
  return;
}



/* FUN_18016d680 @ 0x18016d680 */

void FUN_18016d680(void)

{
  vector_record56_destroy();
  return;
}



/* physics_scene_add_probe @ 0x18016d6a0 */

void physics_scene_add_probe(longlong param_1,undefined1 *param_2,float *param_3)

{
  int *piVar1;
  longlong *plVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  undefined8 local_108 [2];
  code *local_f8;
  code *local_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 local_d8 [16];
  code *local_c8;
  code *local_c0;
  uint local_b8;
  longlong local_b0;
  undefined1 local_a8 [16];
  code *local_98;
  code *local_90;
  undefined8 local_88;
  undefined1 local_80 [72];
  
  local_88 = 0xfffffffffffffffe;
  iVar4 = 2;
  if (param_3[1] <= 0.0 && param_3[1] != 0.0) {
    iVar4 = 0;
  }
  iVar9 = 4;
  if (*param_3 <= 0.0 && *param_3 != 0.0) {
    iVar9 = 0;
  }
  uVar10 = iVar9 + iVar4 + (uint)(0.0 < param_3[2] || param_3[2] == 0.0);
  if (*(longlong *)(param_1 + 200 + (ulonglong)uVar10 * 8) == 0) {
    puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(undefined4 *)(puVar5 + 3) = 3;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    *(undefined4 *)(puVar5 + 7) = 3;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined4 *)(puVar5 + 0xb) = 3;
    *(undefined8 **)(param_1 + 200 + (ulonglong)uVar10 * 8) = puVar5;
    local_98 = function_manager_trivial;
    local_90 = _guard_check_icall;
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
    pcVar3 = *(code **)(*plVar2 + 0x70);
    local_e8 = *param_3;
    fStack_e4 = param_3[1];
    fStack_e0 = param_3[2];
    fStack_dc = param_3[3];
    local_c8 = (code *)0x0;
    local_c0 = _guard_check_icall;
    if (local_d8 != param_2) {
      pcVar8 = (code *)0x0;
      if (*(code **)(param_2 + 0x10) != (code *)0x0) {
        (**(code **)(param_2 + 0x10))(local_d8,param_2,1);
        pcVar8 = *(code **)(param_2 + 0x10);
      }
      local_c0 = *(code **)(param_2 + 0x18);
      local_c8 = pcVar8;
    }
    local_b8 = uVar10;
    local_b0 = param_1;
    lVar6 = callable_struct_move_construct(local_80,&local_e8);
    local_f8 = function_manager_struct;
    local_f0 = function_invoke_deserialize_indexed;
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c);
    callable_struct_move_construct(uVar7,lVar6);
    local_108[0] = uVar7;
    if (*(code **)(lVar6 + 0x20) != (code *)0x0) {
      (**(code **)(lVar6 + 0x20))(lVar6 + 0x10,0,0);
    }
    if (local_c8 != (code *)0x0) {
      (*local_c8)(local_d8,0,0);
    }
    (*pcVar3)(plVar2,&DAT_180a6e370,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_108,local_a8);
    if (local_f8 != (code *)0x0) {
      (*local_f8)(local_108,0,0);
    }
    if (local_98 != (code *)0x0) {
      (*local_98)(local_a8,0,0);
    }
  }
  else {
    (**(code **)(param_2 + 0x18))(param_2);
  }
  piVar1 = (int *)(param_1 + 0x108 + (ulonglong)uVar10 * 4);
  *piVar1 = *piVar1 + 1;
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2,0,0);
  }
  return;
}



/* physics_shape_ctor @ 0x18016d9e0 */

undefined8 * physics_shape_ctor(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<128>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *param_1 = rglPhysics_shape::vftable;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((longlong)param_1 + 300) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}



/* physics_shape_deleting_dtor @ 0x18016db00 */

undefined8 * physics_shape_deleting_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysics_shape::vftable;
  record136_container_destroy(param_1[0x17]);
  param_1[0x17] = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* physics_shape_build @ 0x18016dba0 */

void physics_shape_build(longlong param_1,char param_2,undefined1 *param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  void *_Dst;
  code *pcVar6;
  longlong local_148;
  undefined1 local_140 [16];
  code *local_130;
  code *local_128;
  undefined8 local_120 [2];
  code *local_110;
  undefined1 *local_108;
  longlong local_100;
  undefined1 local_f8 [16];
  code *local_e8;
  code *local_e0;
  undefined1 local_d8 [16];
  code *local_c8;
  undefined8 local_b0;
  undefined1 local_a8 [40];
  undefined1 local_80 [40];
  undefined1 local_58 [48];
  
  local_b0 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    if (*(longlong *)(param_1 + 0xa8) == 0) {
      _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
      memset(_Dst,0,0x130);
      uVar3 = cooked_shape_init(_Dst);
      *(undefined8 *)(param_1 + 0xb8) = uVar3;
      if (*(longlong *)(param_3 + 0x10) != 0) {
        (**(code **)(param_3 + 0x18))(1,param_1,param_3);
      }
    }
    else {
      local_e8 = (code *)0x0;
      local_e0 = _guard_check_icall;
      local_100 = param_1;
      if (local_f8 != param_3) {
        pcVar6 = (code *)0x0;
        if (*(code **)(param_3 + 0x10) != (code *)0x0) {
          (**(code **)(param_3 + 0x10))(local_f8,param_3,1);
          pcVar6 = *(code **)(param_3 + 0x10);
        }
        local_e0 = *(code **)(param_3 + 0x18);
        local_e8 = pcVar6;
      }
      local_130 = (code *)0x0;
      local_128 = _guard_check_icall;
      local_148 = param_1;
      if (local_140 != param_3) {
        pcVar6 = (code *)0x0;
        if (*(code **)(param_3 + 0x10) != (code *)0x0) {
          (**(code **)(param_3 + 0x10))(local_140,param_3,1);
          pcVar6 = *(code **)(param_3 + 0x10);
        }
        local_128 = *(code **)(param_3 + 0x18);
        local_130 = pcVar6;
      }
      if (param_2 == '\0') {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
        pcVar6 = *(code **)(*plVar1 + 0x70);
        lVar4 = FUN_18016e2a0(local_a8,&local_148);
        lVar5 = FUN_18016e2a0(local_80,lVar4);
        local_110 = function_manager_holder5;
        local_108 = &LAB_180172cb0;
        uVar3 = crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
        FUN_18016e2a0(uVar3,lVar5);
        local_120[0] = uVar3;
        if (*(code **)(lVar5 + 0x18) != (code *)0x0) {
          (**(code **)(lVar5 + 0x18))(lVar5 + 8,0,0);
        }
        if (*(code **)(lVar4 + 0x18) != (code *)0x0) {
          (**(code **)(lVar4 + 0x18))(lVar4 + 8,0,0);
        }
        uVar3 = FUN_18016e2a0(local_58,&local_100);
        function_copy_construct(local_d8,uVar3);
        (*pcVar6)(plVar1,&DAT_180ae3180,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_d8,local_120);
        if (local_c8 != (code *)0x0) {
          (*local_c8)(local_d8,0,0);
        }
        if (local_110 != (code *)0x0) {
          (*local_110)(local_120,0,0);
        }
      }
      else {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
        pcVar6 = *(code **)(*plVar1 + 0x60);
        uVar3 = FUN_18016e2a0(local_d8,&local_100);
        function_copy_construct(local_120,uVar3);
        cVar2 = (*pcVar6)(plVar1,&DAT_180ae3180,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_120);
        if (local_110 != (code *)0x0) {
          (*local_110)(local_120,0,0);
        }
        if ((cVar2 == '\0') && (local_130 != (code *)0x0)) {
          (*local_128)(0,local_148,local_140);
        }
      }
      if (local_130 != (code *)0x0) {
        (*local_130)(local_140,0,0);
      }
      if (local_e8 != (code *)0x0) {
        (*local_e8)(local_f8,0,0);
      }
    }
  }
  else if (*(longlong *)(param_3 + 0x10) != 0) {
    (**(code **)(param_3 + 0x18))(1,param_1);
  }
  return;
}



/* physics_shape_create_from_descriptor @ 0x18016df60 */

void physics_shape_create_from_descriptor(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  undefined8 uVar4;
  longlong lVar5;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,3);
  memset(_Dst,0,0x130);
  uVar4 = cooked_shape_init(_Dst);
  lVar2 = DAT_180d95e88;
  lVar1 = *(longlong *)(*(longlong *)(*param_1 + 0xa8) + 0x20);
  lVar5 = 0;
  if (*(int *)(lVar1 + 0x20) != 0) {
    iVar3 = FUN_1801b66f0(DAT_180d95e88,lVar1 + 0x10);
    lVar5 = 0;
    if (iVar3 != -1) {
      if ((iVar3 < 0) || (*(int *)(lVar2 + 0x40) <= iVar3)) {
        lVar5 = *(longlong *)(lVar2 + 0x28);
      }
      else {
        lVar5 = (longlong)iVar3 * 0x68 + *(longlong *)(lVar2 + 0x38);
      }
    }
  }
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 6;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 6;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 6;
  FUN_18029da50(&local_b8,param_2);
  FUN_18029f1c0(uVar4,&local_b8,lVar5);
  *(undefined8 *)(*param_1 + 0xb8) = uVar4;
  if (param_1[3] != 0) {
    (*(code *)param_1[4])(1,*param_1);
  }
  vector_record56_destroy_strings(&local_58);
  vector_record72_destroy_strings(&local_78);
  vector_record96_destroy(&local_98);
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  return;
}



/* cooked_shape_init @ 0x18016e150 */

undefined8 * cooked_shape_init(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 3;
  param_1[0xc] = rglString_base::vftable;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = rglConstString<128>::vftable;
  param_1[0xd] = param_1 + 0xf;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}



/* shape_descriptor_dtor @ 0x18016e220 */

void shape_descriptor_dtor(undefined8 *param_1)

{
  vector_record56_destroy_strings();
  vector_record72_destroy_strings();
  vector_record96_destroy();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* FUN_18016e330 @ 0x18016e330 */

void FUN_18016e330(void)

{
  vector_record136_destroy();
  return;
}



/* FUN_18016e350 @ 0x18016e350 */

void FUN_18016e350(void)

{
  vector_record96_destroy();
  return;
}



/* FUN_18016e370 @ 0x18016e370 */

void FUN_18016e370(void)

{
  vector_record72_destroy_strings();
  return;
}



/* FUN_18016e390 @ 0x18016e390 */

void FUN_18016e390(void)

{
  vector_record56_destroy_strings();
  return;
}



/* physics_shape_set_from_name @ 0x18016e3b0 */

void physics_shape_set_from_name(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  lVar1 = DAT_180d95e88;
  local_38 = 0xfffffffffffffffe;
  lVar3 = 0;
  if (*(int *)(*(longlong *)(*(longlong *)*param_1 + 0x20) + 0x20) != 0) {
    iVar2 = FUN_1801b66f0(DAT_180d95e88,*(longlong *)(*(longlong *)*param_1 + 0x20) + 0x10);
    lVar3 = 0;
    if (iVar2 != -1) {
      if ((iVar2 < 0) || (*(int *)(lVar1 + 0x40) <= iVar2)) {
        lVar3 = *(longlong *)(lVar1 + 0x28);
      }
      else {
        lVar3 = (longlong)iVar2 * 0x68 + *(longlong *)(lVar1 + 0x38);
      }
    }
  }
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 6;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 6;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 6;
  FUN_18029da50(&local_b8,param_2);
  FUN_18029f1c0(*(undefined8 *)(param_1[1] + 0xb8),&local_b8,lVar3);
  vector_record56_destroy_strings(&local_58);
  vector_record72_destroy_strings(&local_78);
  vector_record96_destroy(&local_98);
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  return;
}



/* physics_shape_clone @ 0x18016e540 */

longlong * physics_shape_clone(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  void *_Dst;
  char *_Src;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3,0,0xfffffffffffffffe);
  plVar3 = (longlong *)physics_shape_ctor(uVar2);
  *param_2 = (longlong)plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  uVar4 = 1;
  *(undefined8 *)(*param_2 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
  lVar1 = *param_2;
  *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  _Src = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    _Src = *(char **)(param_1 + 0x18);
  }
  strcpy_s(*(char **)(lVar1 + 0x18),0x80,_Src);
  *(undefined8 *)(*param_2 + 0xb8) = 0;
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6,uVar4,uVar5);
    memset(_Dst,0,0x130);
    uVar2 = cooked_shape_init(_Dst);
    *(undefined8 *)(*param_2 + 0xb8) = uVar2;
    cooked_shape_copy(*(undefined8 *)(*param_2 + 0xb8),*(undefined8 *)(param_1 + 0xb8));
  }
  return param_2;
}



/* cooked_shape_copy @ 0x18016e660 */

void cooked_shape_copy(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *pvVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *_Src_00;
  size_t _Size;
  
  lVar6 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = lVar6;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x10c);
  lVar6 = param_2[0x22];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x114);
  *(int *)(param_1 + 0x21) = (int)param_2[0x21];
  *(undefined4 *)((longlong)param_1 + 0x10c) = uVar3;
  *(int *)(param_1 + 0x22) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x114) = uVar4;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x11c);
  lVar6 = param_2[0x24];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x124);
  *(int *)(param_1 + 0x23) = (int)param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x11c) = uVar3;
  *(int *)(param_1 + 0x24) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x124) = uVar4;
  *(int *)(param_1 + 0x25) = (int)param_2[0x25];
  if (param_1 != param_2) {
    _Src = (void *)*param_2;
    pvVar1 = (void *)param_2[1];
    _Size = (longlong)pvVar1 - (longlong)_Src;
    lVar6 = (longlong)_Size / 6 + ((longlong)_Size >> 0x3f);
    uVar7 = (lVar6 >> 3) - (lVar6 >> 0x3f);
    if ((ulonglong)((param_1[2] - *param_1) / 0x30) < uVar7) {
      if (uVar7 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 0x30,(char)param_1[3]);
      }
      if (_Src != pvVar1) {
        memmove(pvVar5,_Src,_Size);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar5;
      pvVar5 = (void *)(uVar7 * 0x30 + (longlong)pvVar5);
      param_1[1] = (longlong)pvVar5;
      param_1[2] = (longlong)pvVar5;
    }
    else {
      uVar2 = (param_1[1] - *param_1) / 0x30;
      if (uVar2 < uVar7) {
        pvVar5 = (void *)(uVar2 * 0x30 + (longlong)_Src);
        move_range_0x30(_Src,pvVar5);
        lVar6 = move_range_0x30(pvVar5,pvVar1,param_1[1]);
      }
      else {
        lVar6 = move_range_0x30(_Src,pvVar1);
      }
      param_1[1] = lVar6;
    }
  }
  vector_record32_assign(param_1 + 4,param_2 + 4);
  if (param_1 + 8 != param_2 + 8) {
    vector_record136_assign_range(param_1 + 8,param_2[8],param_2[9]);
  }
  *(int *)(param_1 + 0xe) = (int)param_2[0xe];
  _Src_00 = "";
  if ((char *)param_2[0xd] != (char *)0x0) {
    _Src_00 = (char *)param_2[0xd];
  }
                    /* WARNING: Could not recover jumptable at 0x00018016e82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strcpy_s((char *)param_1[0xd],0x80,_Src_00);
  return;
}



/* cooked_shape_compute_bounds @ 0x18016e840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cooked_shape_compute_bounds(undefined8 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  ulonglong uVar11;
  
  uVar9 = 0;
  lVar5 = param_1[8];
  local_c8 = _DAT_180b28b60;
  fStack_c4 = _UNK_180b28b64;
  fStack_c0 = _UNK_180b28b68;
  local_d8 = _DAT_180b28880;
  uStack_d0 = _UNK_180b28888;
  lVar12 = param_1[9] - lVar5 >> 0x3f;
  lVar14 = (param_1[9] - lVar5) / 0x88 + lVar12;
  uVar8 = uVar9;
  uVar13 = uVar9;
  local_b8 = _DAT_180b28b60;
  local_a8 = _DAT_180b28b60;
  fStack_b4 = _UNK_180b28b64;
  fStack_a4 = _UNK_180b28b64;
  fStack_b0 = _UNK_180b28b68;
  fStack_a0 = _UNK_180b28b68;
  uStack_7c = _UNK_180b28b6c;
  if (lVar14 != lVar12) {
    do {
      lVar6 = *(longlong *)(lVar5 + 0x28 + uVar8);
      uVar15 = *(longlong *)(lVar5 + 0x30 + uVar8) - lVar6 >> 4;
      if (uVar15 != 0) {
        pfVar7 = (float *)(lVar6 + 8);
        uVar11 = uVar9;
        do {
          local_a8 = pfVar7[-2];
          local_b8 = local_a8;
          if ((float)local_d8 <= local_a8) {
            local_b8 = (float)local_d8;
          }
          fStack_a4 = pfVar7[-1];
          fStack_b4 = fStack_a4;
          if (local_d8._4_4_ <= fStack_a4) {
            fStack_b4 = local_d8._4_4_;
          }
          fStack_a0 = *pfVar7;
          fStack_b0 = fStack_a0;
          if ((float)uStack_d0 <= fStack_a0) {
            fStack_b0 = (float)uStack_d0;
          }
          local_d8 = CONCAT44(fStack_b4,local_b8);
          uStack_d0 = CONCAT44(uStack_ac,fStack_b0);
          if (local_a8 <= local_c8) {
            local_a8 = local_c8;
          }
          if (fStack_a4 <= fStack_c4) {
            fStack_a4 = fStack_c4;
          }
          if (fStack_a0 <= fStack_c0) {
            fStack_a0 = fStack_c0;
          }
          local_c8 = local_a8;
          fStack_c4 = fStack_a4;
          fStack_c0 = fStack_a0;
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          pfVar7 = pfVar7 + 4;
          uStack_7c = uStack_9c;
        } while ((ulonglong)(longlong)(int)uVar10 < uVar15);
      }
      uVar10 = (int)uVar13 + 1;
      uVar8 = uVar8 + 0x88;
      uVar13 = (ulonglong)uVar10;
      local_b8 = local_a8;
      fStack_b4 = fStack_a4;
      fStack_b0 = fStack_a0;
    } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar14 - lVar12));
  }
  pfVar7 = (float *)*param_1;
  lVar5 = param_1[1] - (longlong)pfVar7 >> 0x3f;
  lVar12 = (param_1[1] - (longlong)pfVar7) / 0x30 + lVar5;
  uVar8 = uVar9;
  if (lVar12 != lVar5) {
    do {
      fVar1 = *pfVar7;
      local_b8 = pfVar7[1];
      fVar2 = pfVar7[5];
      fStack_b0 = pfVar7[3];
      local_a8 = local_b8;
      if (fVar2 <= local_b8) {
        local_a8 = fVar2;
      }
      fStack_b4 = pfVar7[2];
      fVar3 = pfVar7[7];
      fVar4 = pfVar7[6];
      fStack_a0 = fStack_b0;
      if (fVar3 <= fStack_b0) {
        fStack_a0 = fVar3;
      }
      fStack_a4 = fStack_b4;
      if (fVar4 <= fStack_b4) {
        fStack_a4 = fVar4;
      }
      local_a8 = local_a8 - fVar1;
      fStack_a0 = fStack_a0 - fVar1;
      fStack_a4 = fStack_a4 - fVar1;
      if ((float)local_d8 <= local_a8) {
        local_a8 = (float)local_d8;
      }
      if (local_d8._4_4_ <= fStack_a4) {
        fStack_a4 = local_d8._4_4_;
      }
      if ((float)uStack_d0 <= fStack_a0) {
        fStack_a0 = (float)uStack_d0;
      }
      local_d8 = CONCAT44(fStack_a4,local_a8);
      uStack_d0 = CONCAT44(uStack_9c,fStack_a0);
      if (local_b8 <= fVar2) {
        local_b8 = fVar2;
      }
      if (fStack_b0 <= fVar3) {
        fStack_b0 = fVar3;
      }
      if (fStack_b4 <= fVar4) {
        fStack_b4 = fVar4;
      }
      local_b8 = local_b8 + fVar1;
      fStack_b0 = fStack_b0 + fVar1;
      fStack_b4 = fStack_b4 + fVar1;
      if (local_b8 <= local_c8) {
        local_b8 = local_c8;
      }
      if (fStack_b4 <= fStack_c4) {
        fStack_b4 = fStack_c4;
      }
      if (fStack_b0 <= fStack_c0) {
        fStack_b0 = fStack_c0;
      }
      local_c8 = local_b8;
      fStack_c4 = fStack_b4;
      fStack_c0 = fStack_b0;
      uVar10 = (int)uVar8 + 1;
      pfVar7 = pfVar7 + 0xc;
      uVar8 = (ulonglong)uVar10;
      uStack_7c = uStack_ac;
    } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar12 - lVar5));
  }
  lVar5 = param_1[4];
  uVar13 = param_1[5] - lVar5 >> 5;
  uVar8 = uVar9;
  if (uVar13 != 0) {
    do {
      fStack_b0 = *(float *)(lVar5 + uVar9);
      local_b8 = *(float *)(lVar5 + 4 + uVar9);
      fStack_b4 = *(float *)(lVar5 + 8 + uVar9);
      fVar1 = *(float *)(lVar5 + 0xc + uVar9);
      local_a8 = local_b8 - fStack_b0;
      fStack_a4 = fStack_b4 - fStack_b0;
      fStack_a0 = fVar1 - fStack_b0;
      if ((float)local_d8 <= local_a8) {
        local_a8 = (float)local_d8;
      }
      if (local_d8._4_4_ <= fStack_a4) {
        fStack_a4 = local_d8._4_4_;
      }
      if ((float)uStack_d0 <= fStack_a0) {
        fStack_a0 = (float)uStack_d0;
      }
      local_d8 = CONCAT44(fStack_a4,local_a8);
      uStack_d0 = CONCAT44(uStack_9c,fStack_a0);
      local_b8 = fStack_b0 + local_b8;
      if (local_b8 <= local_c8) {
        local_b8 = local_c8;
      }
      fStack_b4 = fStack_b0 + fStack_b4;
      fStack_b0 = fStack_b0 + fVar1;
      if (fStack_b4 <= fStack_c4) {
        fStack_b4 = fStack_c4;
      }
      if (fStack_b0 <= fStack_c0) {
        fStack_b0 = fStack_c0;
      }
      local_c8 = local_b8;
      fStack_c4 = fStack_b4;
      fStack_c0 = fStack_b0;
      uVar10 = (int)uVar8 + 1;
      uVar9 = uVar9 + 0x20;
      uVar8 = (ulonglong)uVar10;
      uStack_7c = uStack_ac;
    } while ((ulonglong)(longlong)(int)uVar10 < uVar13);
  }
  local_98 = (float)local_d8;
  uStack_94 = local_d8._4_4_;
  uStack_90 = (float)uStack_d0;
  uStack_8c = uStack_d0._4_4_;
  local_88 = local_b8;
  fStack_84 = fStack_b4;
  fStack_80 = fStack_b0;
  aabb_compute_bounding_sphere(&local_98);
  param_1[0x1f] = CONCAT44(uStack_94,local_98);
  param_1[0x20] = CONCAT44(uStack_8c,uStack_90);
  param_1[0x21] = CONCAT44(fStack_84,local_88);
  param_1[0x22] = CONCAT44(uStack_7c,fStack_80);
  param_1[0x23] = local_78;
  param_1[0x24] = uStack_70;
  *(undefined4 *)(param_1 + 0x25) = local_68;
  return;
}



/* cooked_shape_collect_keys @ 0x18016ecc0 */

void cooked_shape_collect_keys(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  bool bVar11;
  
  lVar5 = *param_1;
  iVar10 = 0;
  lVar8 = param_1[1] - lVar5 >> 0x3f;
  if ((param_1[1] - lVar5) / 0x30 + lVar8 != lVar8) {
    lVar8 = 0;
    do {
      uVar2 = *(ulonglong *)(lVar5 + 0x28 + lVar8);
      bVar11 = true;
      puVar4 = (undefined8 *)param_2[2];
      puVar3 = param_2;
      while (puVar4 != (undefined8 *)0x0) {
        bVar11 = uVar2 < (ulonglong)puVar4[4];
        puVar3 = puVar4;
        if (bVar11) {
          puVar4 = (undefined8 *)puVar4[1];
        }
        else {
          puVar4 = (undefined8 *)*puVar4;
        }
      }
      puVar4 = puVar3;
      if (bVar11) {
        if (puVar3 != (undefined8 *)param_2[1]) {
          puVar4 = (undefined8 *)FUN_180772390(puVar3);
          goto LAB_18016ed74;
        }
LAB_18016ed7a:
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_2 + 5));
        *(ulonglong *)(lVar5 + 0x20) = uVar2;
        if ((puVar3 == param_2) || (uVar2 < (ulonglong)puVar3[4])) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        FUN_1807727b0(lVar5,puVar3,param_2,uVar9);
        param_2[4] = param_2[4] + 1;
      }
      else {
LAB_18016ed74:
        if ((ulonglong)puVar4[4] < uVar2) goto LAB_18016ed7a;
      }
      lVar5 = *param_1;
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0x30;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)((param_1[1] - lVar5) / 0x30));
  }
  lVar5 = param_1[4];
  iVar10 = 0;
  if (param_1[5] - lVar5 >> 5 != 0) {
    lVar8 = 0;
    do {
      bVar11 = true;
      uVar2 = *(ulonglong *)(lVar5 + 0x18 + lVar8);
      puVar4 = (undefined8 *)param_2[2];
      puVar3 = param_2;
      while (puVar4 != (undefined8 *)0x0) {
        bVar11 = uVar2 < (ulonglong)puVar4[4];
        puVar3 = puVar4;
        if (bVar11) {
          puVar4 = (undefined8 *)puVar4[1];
        }
        else {
          puVar4 = (undefined8 *)*puVar4;
        }
      }
      puVar4 = puVar3;
      if (bVar11) {
        if (puVar3 != (undefined8 *)param_2[1]) {
          puVar4 = (undefined8 *)FUN_180772390(puVar3);
          goto LAB_18016ee64;
        }
LAB_18016ee6a:
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_2 + 5));
        *(ulonglong *)(lVar5 + 0x20) = uVar2;
        if ((puVar3 == param_2) || (uVar2 < (ulonglong)puVar3[4])) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        FUN_1807727b0(lVar5,puVar3,param_2,uVar9);
        param_2[4] = param_2[4] + 1;
      }
      else {
LAB_18016ee64:
        if ((ulonglong)puVar4[4] < uVar2) goto LAB_18016ee6a;
      }
      lVar5 = param_1[4];
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0x20;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(param_1[5] - lVar5 >> 5));
  }
  lVar5 = param_1[8];
  iVar10 = 0;
  lVar8 = param_1[9] - lVar5 >> 0x3f;
  if ((param_1[9] - lVar5) / 0x88 + lVar8 != lVar8) {
    lVar8 = 0;
    do {
      lVar6 = *(longlong *)(lVar8 + lVar5);
      plVar1 = (longlong *)(lVar8 + lVar5);
      iVar7 = 0;
      if (plVar1[1] - lVar6 >> 3 != 0) {
        lVar5 = 0;
        do {
          bVar11 = true;
          uVar2 = *(ulonglong *)(lVar5 + lVar6);
          puVar4 = (undefined8 *)param_2[2];
          puVar3 = param_2;
          while (puVar4 != (undefined8 *)0x0) {
            bVar11 = uVar2 < (ulonglong)puVar4[4];
            puVar3 = puVar4;
            if (bVar11) {
              puVar4 = (undefined8 *)puVar4[1];
            }
            else {
              puVar4 = (undefined8 *)*puVar4;
            }
          }
          puVar4 = puVar3;
          if (bVar11) {
            if (puVar3 != (undefined8 *)param_2[1]) {
              puVar4 = (undefined8 *)FUN_180772390(puVar3);
              goto LAB_18016ef74;
            }
LAB_18016ef7a:
            lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_2 + 5));
            *(ulonglong *)(lVar6 + 0x20) = uVar2;
            if ((puVar3 == param_2) || (uVar2 < (ulonglong)puVar3[4])) {
              uVar9 = 0;
            }
            else {
              uVar9 = 1;
            }
            FUN_1807727b0(lVar6,puVar3,param_2,uVar9);
            param_2[4] = param_2[4] + 1;
          }
          else {
LAB_18016ef74:
            if ((ulonglong)puVar4[4] < uVar2) goto LAB_18016ef7a;
          }
          lVar6 = *plVar1;
          iVar7 = iVar7 + 1;
          lVar5 = lVar5 + 8;
        } while ((ulonglong)(longlong)iVar7 < (ulonglong)(plVar1[1] - lVar6 >> 3));
      }
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0x88;
      lVar5 = param_1[8];
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)((param_1[9] - lVar5) / 0x88));
  }
  return;
}



/* cooked_shape_create_render_mesh @ 0x18016f040 */

void cooked_shape_create_render_mesh(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 *_Dst;
  void *pvVar11;
  undefined2 *puVar12;
  longlong lVar13;
  undefined4 *puVar14;
  longlong lVar15;
  bool bVar16;
  longlong local_res18;
  int local_res20;
  undefined4 *local_1a0;
  undefined4 *puStack_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 *puStack_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined2 *local_160;
  undefined2 *puStack_158;
  undefined2 *local_150;
  undefined4 local_148;
  longlong local_140;
  undefined4 *local_138;
  undefined4 *local_130;
  undefined4 *local_128;
  longlong local_120;
  size_t local_118;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined2 local_d8;
  undefined4 local_d0;
  undefined2 *local_c8;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  local_1a0 = (undefined4 *)0x0;
  puStack_198 = (undefined4 *)0x0;
  local_190 = (undefined4 *)0x0;
  local_188 = 3;
  local_180 = (undefined4 *)0x0;
  puStack_178 = (undefined4 *)0x0;
  local_170 = (undefined4 *)0x0;
  local_168 = 3;
  local_160 = (undefined2 *)0x0;
  puStack_158 = (undefined2 *)0x0;
  local_150 = (undefined2 *)0x0;
  local_148 = 3;
  vector_record12_resize(&local_1a0,
                ((*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68)) / 0x18) * 3);
  vector_uint32_resize(&local_180,
                ((*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68)) / 0x18) * 3);
  lVar13 = *(longlong *)(param_1 + 0x70);
  lVar15 = (lVar13 - *(longlong *)(param_1 + 0x68)) / 0x18;
  if (lVar15 != 0) {
    local_160 = (undefined2 *)
                crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 2,CONCAT71((int7)((ulonglong)lVar13 >> 8),3));
    local_150 = local_160 + lVar15;
    lVar13 = *(longlong *)(param_1 + 0x70);
    puStack_158 = local_160;
  }
  local_res20 = 0;
  local_120 = *(longlong *)(param_1 + 0x68);
  lVar15 = lVar13 - local_120 >> 0x3f;
  puVar8 = local_180;
  puVar14 = puStack_178;
  puVar9 = local_1a0;
  puVar10 = puStack_198;
  if ((lVar13 - local_120) / 0x18 + lVar15 != lVar15) {
    local_140 = 0;
    do {
      puVar12 = puStack_158;
      puVar6 = (undefined4 *)0x0;
      lVar13 = *(longlong *)(param_1 + 0x28);
      local_138 = (undefined4 *)
                  ((longlong)*(int *)(local_120 + 4 + local_140 * 0x18) * 0x10 + lVar13);
      local_130 = (undefined4 *)
                  ((longlong)*(int *)(local_120 + 8 + local_140 * 0x18) * 0x10 + lVar13);
      local_128 = (undefined4 *)
                  ((longlong)*(int *)(local_120 + 0xc + local_140 * 0x18) * 0x10 + lVar13);
      lVar13 = ((longlong)puVar10 - (longlong)puVar9) / 6 +
               ((longlong)puVar10 - (longlong)puVar9 >> 0x3f);
      lVar13 = (lVar13 >> 1) - (lVar13 >> 0x3f);
      if (puVar14 < local_170) {
        *puVar14 = (int)lVar13;
        puVar6 = puVar8;
      }
      else {
        local_118 = (longlong)puVar14 - (longlong)puVar8;
        lVar15 = (longlong)local_118 >> 2;
        if (lVar15 == 0) {
          local_res18 = 1;
LAB_18016f285:
          puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 4,(undefined1)local_168);
        }
        else {
          local_res18 = lVar15 * 2;
          if (local_res18 != 0) goto LAB_18016f285;
        }
        bVar16 = puVar8 != puVar14;
        puVar14 = puVar6;
        if (bVar16) {
          pvVar11 = memmove(puVar6,puVar8,local_118);
          puVar14 = (undefined4 *)((longlong)pvVar11 + lVar15 * 4);
        }
        *puVar14 = (int)lVar13;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_18074b280(puVar8);
        }
        local_170 = puVar6 + local_res18;
        local_180 = puVar6;
      }
      puVar7 = puVar14 + 1;
      puVar8 = (undefined4 *)0x0;
      uVar1 = local_138[2];
      uVar2 = local_138[1];
      uVar3 = *local_138;
      puStack_178 = puVar7;
      if (puVar10 < local_190) {
        *puVar10 = uVar3;
        puVar10[1] = uVar2;
        puVar10[2] = uVar1;
        puVar8 = puVar9;
        puVar5 = puVar10;
      }
      else {
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_18016f346:
          puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xc,(undefined1)local_188);
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_18016f346;
        }
        puVar5 = puVar8;
        if (puVar9 != puVar10) {
          lVar15 = (longlong)puVar9 - (longlong)puVar8;
          do {
            *puVar5 = *(undefined4 *)(lVar15 + (longlong)puVar5);
            puVar5[1] = *(undefined4 *)((longlong)puVar5 + lVar15 + 4);
            puVar5[2] = *(undefined4 *)((longlong)puVar5 + lVar15 + 8);
            puVar5 = puVar5 + 3;
          } while ((undefined4 *)(lVar15 + (longlong)puVar5) != puVar10);
        }
        *puVar5 = uVar3;
        puVar5[1] = uVar2;
        puVar5[2] = uVar1;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_18074b280(puVar9);
        }
        local_190 = puVar8 + lVar13 * 3;
        local_1a0 = puVar8;
      }
      puVar10 = puVar5 + 3;
      lVar13 = ((longlong)puVar10 - (longlong)puVar8) / 6 +
               ((longlong)puVar10 - (longlong)puVar8 >> 0x3f);
      lVar13 = (lVar13 >> 1) - (lVar13 >> 0x3f);
      puStack_198 = puVar10;
      if (puVar7 < local_170) {
        puVar14 = puVar14 + 2;
        *puVar7 = (int)lVar13;
        puVar9 = puVar6;
      }
      else {
        local_138 = (undefined4 *)((longlong)puVar7 - (longlong)puVar6);
        lVar15 = (longlong)local_138 >> 2;
        if (lVar15 == 0) {
          local_res18 = 1;
LAB_18016f449:
          puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 4,(undefined1)local_168);
        }
        else {
          local_res18 = lVar15 * 2;
          if (local_res18 != 0) goto LAB_18016f449;
          puVar9 = (undefined4 *)0x0;
        }
        puVar14 = puVar9;
        if (puVar6 != puVar7) {
          pvVar11 = memmove(puVar9,puVar6,(size_t)local_138);
          puVar14 = (undefined4 *)((longlong)pvVar11 + lVar15 * 4);
        }
        *puVar14 = (int)lVar13;
        puVar14 = puVar14 + 1;
        if (puVar6 != (undefined4 *)0x0) {
          FUN_18074b280(puVar6);
        }
        local_170 = puVar9 + local_res18;
        local_180 = puVar9;
      }
      uVar1 = local_130[2];
      uVar2 = local_130[1];
      uVar3 = *local_130;
      puStack_178 = puVar14;
      if (puVar10 < local_190) {
        puVar7 = puVar5 + 6;
        *puVar10 = uVar3;
        puVar5[4] = uVar2;
        puVar5[5] = uVar1;
        puVar6 = puVar8;
      }
      else {
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_18016f50e:
          puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xc,(undefined1)local_188);
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_18016f50e;
          puVar6 = (undefined4 *)0x0;
        }
        puVar7 = puVar6;
        if (puVar8 != puVar10) {
          lVar15 = (longlong)puVar8 - (longlong)puVar6;
          do {
            *puVar7 = *(undefined4 *)(lVar15 + (longlong)puVar7);
            puVar7[1] = *(undefined4 *)(lVar15 + 4 + (longlong)puVar7);
            puVar7[2] = *(undefined4 *)(lVar15 + 8 + (longlong)puVar7);
            puVar7 = puVar7 + 3;
          } while ((undefined4 *)(lVar15 + (longlong)puVar7) != puVar10);
        }
        *puVar7 = uVar3;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        puVar7 = puVar7 + 3;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_18074b280(puVar8);
        }
        local_190 = puVar6 + lVar13 * 3;
        local_1a0 = puVar6;
      }
      lVar13 = ((longlong)puVar7 - (longlong)puVar6) / 6 +
               ((longlong)puVar7 - (longlong)puVar6 >> 0x3f);
      lVar13 = (lVar13 >> 1) - (lVar13 >> 0x3f);
      puStack_198 = puVar7;
      if (puVar14 < local_170) {
        *puVar14 = (int)lVar13;
        puVar8 = puVar9;
      }
      else {
        local_130 = (undefined4 *)((longlong)puVar14 - (longlong)puVar9);
        lVar15 = (longlong)local_130 >> 2;
        if (lVar15 == 0) {
          local_res18 = 1;
LAB_18016f617:
          puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 4,(undefined1)local_168);
        }
        else {
          local_res18 = lVar15 * 2;
          if (local_res18 != 0) goto LAB_18016f617;
          puVar8 = (undefined4 *)0x0;
        }
        bVar16 = puVar9 != puVar14;
        puVar14 = puVar8;
        if (bVar16) {
          pvVar11 = memmove(puVar8,puVar9,(size_t)local_130);
          puVar14 = (undefined4 *)((longlong)pvVar11 + lVar15 * 4);
        }
        *puVar14 = (int)lVar13;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_18074b280(puVar9);
        }
        local_170 = puVar8 + local_res18;
        local_180 = puVar8;
      }
      puVar14 = puVar14 + 1;
      uVar1 = local_128[2];
      uVar2 = local_128[1];
      uVar3 = *local_128;
      puStack_178 = puVar14;
      if (puVar7 < local_190) {
        *puVar7 = uVar3;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        puVar9 = puVar6;
        puVar10 = puVar7;
      }
      else {
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_18016f6d1:
          puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xc,(undefined1)local_188);
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_18016f6d1;
          puVar9 = (undefined4 *)0x0;
        }
        puVar10 = puVar9;
        if (puVar6 != puVar7) {
          lVar15 = (longlong)puVar6 - (longlong)puVar9;
          do {
            *puVar10 = *(undefined4 *)(lVar15 + (longlong)puVar10);
            puVar10[1] = *(undefined4 *)(lVar15 + 4 + (longlong)puVar10);
            puVar10[2] = *(undefined4 *)(lVar15 + 8 + (longlong)puVar10);
            puVar10 = puVar10 + 3;
          } while ((undefined4 *)(lVar15 + (longlong)puVar10) != puVar7);
        }
        *puVar10 = uVar3;
        puVar10[1] = uVar2;
        puVar10[2] = uVar1;
        if (puVar6 != (undefined4 *)0x0) {
          FUN_18074b280(puVar6);
        }
        local_190 = puVar9 + lVar13 * 3;
        local_1a0 = puVar9;
      }
      puVar10 = puVar10 + 3;
      uVar4 = *(undefined2 *)(local_120 + 0x14 + local_140 * 0x18);
      puStack_198 = puVar10;
      if (puVar12 < local_150) {
        *puVar12 = uVar4;
      }
      else {
        local_128 = (undefined4 *)((longlong)puVar12 - (longlong)local_160);
        lVar13 = (longlong)local_128 >> 1;
        if (lVar13 == 0) {
          lVar15 = 1;
LAB_18016f7c0:
          _Dst = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 2,3);
        }
        else {
          lVar15 = lVar13 * 2;
          if (lVar15 != 0) goto LAB_18016f7c0;
          _Dst = (undefined2 *)0x0;
        }
        bVar16 = local_160 != puVar12;
        puVar12 = _Dst;
        if (bVar16) {
          pvVar11 = memmove(_Dst,local_160,(size_t)local_128);
          puVar12 = (undefined2 *)((longlong)pvVar11 + lVar13 * 2);
        }
        *puVar12 = uVar4;
        if (local_160 != (undefined2 *)0x0) {
          FUN_18074b280();
        }
        local_150 = _Dst + lVar15;
        local_160 = _Dst;
      }
      puStack_158 = puVar12 + 1;
      local_res20 = local_res20 + 1;
      local_140 = local_140 + 1;
      local_120 = *(longlong *)(param_1 + 0x68);
    } while ((ulonglong)(longlong)local_res20 <
             (ulonglong)((*(longlong *)(param_1 + 0x70) - local_120) / 0x18));
  }
  puVar12 = local_160;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_ec = uStack_9c;
  _local_f8 = CONCAT44(uStack_a4,(int)(((longlong)puVar10 - (longlong)puVar9) / 0xc));
  _local_108 = CONCAT44(uStack_b4,0xc);
  _local_e0 = CONCAT44(uStack_8c,(int)((ulonglong)((longlong)puVar14 - (longlong)puVar8 >> 2) / 3));
  local_f0 = 0xc;
  local_d0 = 2;
  local_d8 = 0;
  puStack_100 = puVar9;
  puStack_e8 = puVar8;
  local_c8 = local_160;
  (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x20))
            (*(longlong **)(DAT_180d95e18 + 0x30),&local_108,param_2,0);
  if (puVar12 != (undefined2 *)0x0) {
    FUN_18074b280(puVar12);
  }
  if (puVar8 != (undefined4 *)0x0) {
    FUN_18074b280(puVar8);
  }
  if (puVar9 != (undefined4 *)0x0) {
    FUN_18074b280(puVar9);
  }
  return;
}



/* cooked_shape_create_vertex_buffer @ 0x18016f9b0 */

undefined1 cooked_shape_create_vertex_buffer(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  uint uVar12;
  ulonglong uVar14;
  int local_res8 [2];
  undefined8 local_res10;
  undefined4 *local_e0;
  undefined4 *puStack_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 local_b8 [2];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  ushort local_70;
  undefined4 local_6e;
  ulonglong uVar13;
  
  local_e0 = (undefined4 *)0x0;
  puStack_d8 = (undefined4 *)0x0;
  uVar13 = 0;
  local_d0 = (undefined4 *)0x0;
  local_c8 = 3;
  local_res10 = param_2;
  vector_record12_resize(&local_e0,*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28) >> 4,param_3
                ,param_4,0xfffffffffffffffe);
  lVar8 = *(longlong *)(param_1 + 0x28);
  puVar9 = local_e0;
  puVar6 = local_e0;
  puVar11 = local_d0;
  uVar14 = uVar13;
  if (*(longlong *)(param_1 + 0x30) - lVar8 >> 4 != 0) {
    do {
      puVar4 = puStack_d8;
      puVar6 = (undefined4 *)0x0;
      uVar1 = *(undefined4 *)(lVar8 + 8 + uVar14);
      uVar2 = *(undefined4 *)(lVar8 + 4 + uVar14);
      uVar3 = *(undefined4 *)(lVar8 + uVar14);
      if (puStack_d8 < puVar11) {
        *puStack_d8 = uVar3;
        puStack_d8[1] = uVar2;
        puStack_d8[2] = uVar1;
        puVar6 = puVar9;
        puVar7 = puStack_d8;
      }
      else {
        lVar8 = ((longlong)puStack_d8 - (longlong)puVar9) / 0xc;
        if (lVar8 == 0) {
          lVar8 = 1;
LAB_18016fab3:
          puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0xc,(undefined1)local_c8);
        }
        else {
          lVar8 = lVar8 * 2;
          if (lVar8 != 0) goto LAB_18016fab3;
        }
        puVar7 = puVar6;
        if (puVar9 != puVar4) {
          lVar10 = (longlong)puVar9 - (longlong)puVar6;
          do {
            *puVar7 = *(undefined4 *)(lVar10 + (longlong)puVar7);
            puVar7[1] = *(undefined4 *)((longlong)puVar7 + lVar10 + 4);
            puVar7[2] = *(undefined4 *)((longlong)puVar7 + lVar10 + 8);
            puVar7 = puVar7 + 3;
          } while ((undefined4 *)(lVar10 + (longlong)puVar7) != puVar4);
        }
        *puVar7 = uVar3;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_18074b280(puVar9);
        }
        puVar11 = puVar6 + lVar8 * 3;
        local_e0 = puVar6;
        local_d0 = puVar11;
      }
      puStack_d8 = puVar7 + 3;
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      lVar8 = *(longlong *)(param_1 + 0x28);
      param_2 = local_res10;
      puVar9 = puVar6;
      uVar14 = uVar14 + 0x10;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar8 >> 4));
  }
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_6e = 0xff00ff;
  local_a8 = (undefined4)(((longlong)puStack_d8 - (longlong)puVar6) / 0xc);
  local_b8[0] = 0xc;
  local_70 = 6;
  local_b0 = puVar6;
  uVar5 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x38))
                    (*(longlong **)(DAT_180d95e18 + 0x30),local_b8,param_2,local_res8);
  if (local_res8[0] == 1) {
    local_70 = 2;
    uVar5 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x38))
                      (*(longlong **)(DAT_180d95e18 + 0x30),local_b8,param_2,local_res8);
  }
  if (local_res8[0] == 2) {
    local_70 = local_70 | 8;
    uVar5 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x38))
                      (*(longlong **)(DAT_180d95e18 + 0x30),local_b8,param_2,local_res8);
  }
  if (puVar6 != (undefined4 *)0x0) {
    FUN_18074b280(puVar6);
  }
  return uVar5;
}



/* cooked_shape_find_dominant_vertex @ 0x18016fc80 */

void cooked_shape_find_dominant_vertex(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  int *piVar10;
  undefined4 local_res8 [2];
  int *local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  local_30 = (int *)0x0;
  lStack_28 = 0;
  uVar5 = 0;
  local_20 = 0;
  local_18 = 3;
  local_res8[0] = 0;
  vector_uint32_resize_fill(&local_30,(longlong)(int)(param_1[1] - *param_1 >> 3),local_res8,param_4,
                0xfffffffffffffffe);
  lVar2 = param_1[0xe] - param_1[0xd] >> 0x3f;
  uVar6 = uVar5;
  uVar9 = uVar5;
  if ((param_1[0xe] - param_1[0xd]) / 0x18 + lVar2 != lVar2) {
    do {
      local_30[*(int *)(uVar6 + 0x14 + param_1[0xd])] =
           local_30[*(int *)(uVar6 + 0x14 + param_1[0xd])] + 1;
      uVar7 = (int)uVar9 + 1;
      uVar6 = uVar6 + 0x18;
      uVar9 = (ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)((param_1[0xe] - param_1[0xd]) / 0x18));
  }
  iVar4 = -0x80000000;
  iVar8 = -1;
  uVar6 = lStack_28 - (longlong)local_30 >> 2;
  piVar10 = local_30;
  if (uVar6 != 0) {
    do {
      iVar1 = *piVar10;
      iVar3 = (int)uVar5;
      if (iVar1 <= iVar4) {
        iVar3 = iVar8;
      }
      uVar7 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar7;
      if (iVar1 <= iVar4) {
        iVar1 = iVar4;
      }
      iVar4 = iVar1;
      piVar10 = piVar10 + 1;
      iVar8 = iVar3;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar6);
    if (uVar6 != 0) {
      param_1[4] = *(longlong *)(*param_1 + (longlong)iVar3 * 8);
    }
  }
  if (local_30 != (int *)0x0) {
    FUN_18074b280(local_30);
  }
  return;
}



/* rgl_null_physics_engine_destroy @ 0x1801b9cb0 */

undefined8 * rgl_null_physics_engine_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglNull_physics_engine::vftable;
  FUN_1801f2580();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* physics_raycast_segment @ 0x1801d2ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool physics_raycast_segment(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_c8;
  undefined **local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined1 local_74;
  undefined ***local_70;
  undefined1 local_68 [28];
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 local_3c;
  undefined8 uStack_34;
  int local_28;
  ulonglong local_18;
  
  local_a0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_28 = 0;
  local_c0 = rglPhysics_filter_callback::vftable;
  local_b0 = 0x2039b189;
  local_b8 = 2;
  local_a8 = 0;
  local_b4 = 1;
  uVar2 = *param_2;
  uStack_e0 = param_2[1];
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x2be0) + 0x598);
  if (plVar1 != (longlong *)0x0) {
    fStack_90 = (float)uStack_e0 + DAT_180b26f2c;
    local_e8._0_4_ = (undefined4)uVar2;
    local_e8._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    local_c8 = DAT_180b274e8;
    local_98 = (undefined4)local_e8;
    uStack_94 = local_e8._4_4_;
    uStack_8c = DAT_180b27598;
    local_88 = _DAT_180b288b0;
    uStack_80 = _UNK_180b288b8;
    local_78 = DAT_180b274e8;
    local_74 = 0;
    local_70 = &local_c0;
    local_e8 = uVar2;
    (**(code **)(*plVar1 + 0x178))(plVar1,&local_98,local_68);
  }
  if (0 < local_28) {
    *param_4 = local_4c;
    param_4[1] = uStack_44;
    *param_5 = local_3c;
    param_5[1] = uStack_34;
  }
  return 0 < local_28;
}



/* physics_raycast_single @ 0x1801d2c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool physics_raycast_single(longlong param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong *plVar1;
  undefined1 auStack_118 [48];
  undefined **local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined ***local_98;
  undefined4 local_70;
  undefined1 local_68 [36];
  undefined4 local_44;
  int local_28;
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_28 = 0;
  local_e8 = rglPhysics_filter_callback::vftable;
  local_d4 = 0;
  local_e0 = 2;
  local_d0 = 0;
  local_dc = 1;
  local_c0 = *param_2;
  uStack_bc = param_2[1];
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x2be0) + 0x598);
  if (plVar1 != (longlong *)0x0) {
    local_70 = DAT_180b274e8;
    uStack_b8 = DAT_180b274d4;
    uStack_b4 = DAT_180b27598;
    local_b0 = _DAT_180b288b0;
    uStack_ac = _UNK_180b288b4;
    uStack_a8 = _UNK_180b288b8;
    uStack_a4 = _UNK_180b288bc;
    local_a0 = DAT_180b274e8;
    local_9c = 0;
    local_98 = &local_e8;
    local_d8 = param_3;
    (**(code **)(*plVar1 + 0x178))(plVar1,&local_c0,local_68);
  }
  if (0 < local_28) {
    *param_4 = local_44;
  }
  return 0 < local_28;
}



/* physics_sweep_query @ 0x1801d3dd0 */

bool physics_sweep_query(longlong param_1,undefined4 *param_2,undefined4 *param_3,longlong param_4,
                  undefined8 param_5,float param_6)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  float local_1c;
  undefined8 local_18;
  
  uVar4 = *param_2;
  uVar2 = param_2[1];
  uVar5 = param_2[2];
  uVar3 = param_2[3];
  local_58 = *param_3;
  uStack_54 = param_3[1];
  uStack_50 = param_3[2];
  uStack_4c = param_3[3];
  local_48 = FUN_180277060(&local_58,local_58,param_3,param_4,uVar4,uVar5);
  local_18 = param_5;
  local_30 = local_58;
  uStack_2c = uStack_54;
  uStack_28 = uStack_50;
  uStack_24 = uStack_4c;
  local_40 = uVar4;
  uStack_3c = uVar2;
  uStack_38 = uVar5;
  uStack_34 = uVar3;
  local_20 = local_48;
  if (param_6 <= DAT_180b26934) {
    local_1c = (float)((uint)local_1c & 0xffffff00);
    (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x2be0) + 0x598) + 0x178))();
    return 0 < *(int *)(param_4 + 0x40);
  }
  local_1c = param_6;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x2be0) + 0x598);
  (**(code **)(*plVar1 + 0x1b8))(plVar1,&local_40,param_4);
  return 0 < *(int *)(param_4 + 0x40);
}



/* physics_overlap_query @ 0x1801d3ea0 */

bool physics_overlap_query(longlong param_1,undefined4 *param_2,longlong param_3)

{
  longlong *plVar1;
  undefined **local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined1 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined ***local_10;
  
  local_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  local_48 = 0x2031b789;
  local_28 = param_2[4];
  uStack_24 = param_2[5];
  uStack_20 = param_2[6];
  uStack_1c = param_2[7];
  local_58 = rglPhysics_filter_callback::vftable;
  local_18 = param_2[8];
  local_10 = &local_58;
  local_50 = 2;
  local_40 = 0;
  local_4c = 1;
  local_14 = 1;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x2be0) + 0x598);
  (**(code **)(*plVar1 + 0x178))(plVar1,&local_38);
  return *(int *)(param_3 + 0x40) == 0;
}



/* physics_raycast @ 0x1801d3f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool physics_raycast(longlong param_1,float *param_2,float *param_3,float param_4,longlong param_5)

{
  longlong *plVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined1 local_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined8 *local_58;
  
  fVar6 = param_3[1] - param_2[1];
  fVar7 = param_3[2] - param_2[2];
  fVar8 = *param_3 - *param_2;
  fVar5 = fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7;
  auVar3 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar2 = auVar3._0_4_;
  fVar4 = _DAT_180b27fa0 * fVar2 * (_DAT_180b28510 - fVar5 * fVar2 * fVar2);
  fVar2 = fVar4 * fVar5;
  if (param_4 <= fVar4 * fVar5) {
    fVar2 = param_4;
  }
  local_a8 = *param_2;
  fStack_a4 = param_2[1];
  fStack_a0 = param_2[2];
  fStack_9c = param_2[3];
  local_98 = (fVar8 * fVar4 * fVar2 + *param_2) - *param_2;
  fStack_94 = (fVar6 * fVar4 * fVar2 + param_2[1]) - param_2[1];
  fStack_c0 = (fVar7 * fVar4 * fVar2 + param_2[2]) - param_2[2];
  local_c8 = (undefined **)CONCAT44(fStack_94,local_98);
  uStack_bc = DAT_180b27598;
  uStack_8c = DAT_180b27598;
  fStack_90 = fStack_c0;
  local_88 = FUN_180277060(&local_98);
  local_c8 = rglPhysics_filter_callback::vftable;
  local_58 = &local_c8;
  local_b8 = 0x2031b789;
  fStack_c0 = 2.8026e-45;
  local_b0 = 0;
  uStack_bc = 1;
  local_80 = local_a8;
  fStack_7c = fStack_a4;
  fStack_78 = fStack_a0;
  fStack_74 = fStack_9c;
  local_5c = 1;
  local_70 = local_98;
  fStack_6c = fStack_94;
  fStack_68 = fStack_90;
  uStack_64 = uStack_8c;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x2be0) + 0x598);
  local_60 = local_88;
  (**(code **)(*plVar1 + 0x178))(plVar1,&local_80,param_5);
  return *(int *)(param_5 + 0x40) == 0;
}



/* scene_set_physics_engine @ 0x1801d4170 */

ulonglong scene_set_physics_engine(longlong param_1,char param_2)

{
  ulonglong in_RAX;
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if (param_2 == '\0') {
    puVar1 = *(undefined8 **)(param_1 + 0x588);
    if (puVar1 != (undefined8 *)0x0) {
      lVar3 = __RTCastToVoid(puVar1);
      in_RAX = (**(code **)*puVar1)(puVar1,0);
      if (lVar3 != 0) {
        in_RAX = FUN_18074b280(lVar3);
      }
    }
    *(undefined8 *)(param_1 + 0x588) = 0;
  }
  else if (*(longlong *)(param_1 + 0x588) == 0) {
    if (*(char *)(param_1 + 0x585) == '\0') {
      if (*(longlong *)(param_1 + 0x5a0) == 0) {
        uVar2 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
        uVar2 = FUN_18037a4c0(uVar2);
        *(undefined8 *)(param_1 + 0x5a0) = uVar2;
      }
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3,uVar5);
      lVar3 = FUN_18037d200(uVar5);
      *(longlong *)(param_1 + 0x588) = lVar3;
      *(undefined8 *)(lVar3 + 0x210) = *(undefined8 *)(param_1 + 0x5a0);
    }
    else {
      puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,400,8,3,0xfffffffffffffffe);
      FUN_1801f2690(puVar1);
      *puVar1 = rglNull_physics_engine::vftable;
      *(undefined8 **)(param_1 + 0x588) = puVar1;
    }
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x588) + 8))();
    lVar3 = *(longlong *)(param_1 + 0x588);
    lVar4 = lVar3 + 0x98;
    if (lVar4 != param_1 + 0x99198) {
      if (*(code **)(lVar3 + 0xa8) != (code *)0x0) {
        (**(code **)(lVar3 + 0xa8))(lVar4,0,0);
      }
      uVar5 = 0;
      if (*(code **)(param_1 + 0x991a8) != (code *)0x0) {
        (**(code **)(param_1 + 0x991a8))(lVar4,param_1 + 0x99198,1);
        uVar5 = *(undefined8 *)(param_1 + 0x991a8);
      }
      *(undefined8 *)(lVar3 + 0xa8) = uVar5;
      in_RAX = *(ulonglong *)(param_1 + 0x991b0);
      *(ulonglong *)(lVar3 + 0xb0) = in_RAX;
    }
    if (*(longlong *)(param_1 + 0x598) == 0) {
      in_RAX = *(ulonglong *)(param_1 + 0x588);
      *(ulonglong *)(param_1 + 0x598) = in_RAX;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* physics_constraint_deleting_destructor @ 0x1801ed840 */

undefined8 * physics_constraint_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysics_engine_constraint::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* triangle_box_overlap_test @ 0x1801eda40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 triangle_box_overlap_test(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_1[4];
  fVar10 = param_1[5];
  fVar8 = param_1[6];
  fVar9 = *param_1;
  fVar11 = param_1[1];
  fVar5 = param_1[2];
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar4 = fVar11 * fVar11 + fVar9 * fVar9 + fVar5 * fVar5;
  auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
  fVar12 = auVar6._0_4_;
  fVar12 = _DAT_180b27fa0 * fVar12 * (_DAT_180b28510 - fVar4 * fVar12 * fVar12);
  fVar11 = fVar11 * fVar12;
  fVar9 = fVar9 * fVar12;
  fVar12 = fVar12 * fVar5;
  fVar5 = fVar10 * fVar10 + fVar7 * fVar7 + fVar8 * fVar8;
  auVar6 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar4 = auVar6._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar4 * (_DAT_180b28510 - fVar5 * fVar4 * fVar4);
  fVar7 = fVar7 * fVar5;
  fVar10 = fVar10 * fVar5;
  fVar8 = fVar8 * fVar5;
  fVar5 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  auVar6 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar4 = auVar6._0_4_;
  fVar4 = _DAT_180b27fa0 * fVar4 * (_DAT_180b28510 - fVar5 * fVar4 * fVar4);
  fVar5 = fVar10 * fVar11 + fVar7 * fVar9 + fVar8 * fVar12;
  if ((DAT_180b26924 < fVar5) || (fVar5 < DAT_180b275dc)) {
    return 0;
  }
  fVar5 = fVar8 * fVar11 - fVar10 * fVar12;
  fVar10 = fVar10 * fVar9 - fVar7 * fVar11;
  fVar7 = fVar7 * fVar12 - fVar8 * fVar9;
  if (0.0 <= (param_1[2] * param_1[4] - *param_1 * param_1[6]) * param_1[9] +
             (param_1[1] * param_1[6] - param_1[2] * param_1[5]) * param_1[8] +
             (*param_1 * param_1[5] - param_1[1] * param_1[4]) * param_1[10]) {
    if (DAT_180b26924 <= (float)((uint)(fVar1 * fVar4 - fVar5) & DAT_180b28950)) {
      return 0;
    }
    if (DAT_180b26924 <= (float)((uint)(fVar2 * fVar4 - fVar7) & DAT_180b28950)) {
      return 0;
    }
    fVar10 = fVar3 * fVar4 - fVar10;
  }
  else {
    if (DAT_180b26924 <= (float)((uint)(fVar5 + fVar1 * fVar4) & DAT_180b28950)) {
      return 0;
    }
    if (DAT_180b26924 <= (float)((uint)(fVar7 + fVar2 * fVar4) & DAT_180b28950)) {
      return 0;
    }
    fVar10 = fVar10 + fVar3 * fVar4;
  }
  if (DAT_180b26924 <= (float)((uint)fVar10 & DAT_180b28950)) {
    return 0;
  }
  return 1;
}



/* uniform_grid_init @ 0x1801ee0f0 */

void uniform_grid_init(longlong *param_1,longlong *param_2,longlong *param_3,byte param_4,byte param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  param_1[1] = *param_2;
  param_1[2] = *param_3;
  *(int *)(param_1 + 4) = 1 << (param_4 & 0x1f);
  iVar2 = 1 << (param_5 & 0x1f);
  *(int *)((longlong)param_1 + 0x24) = iVar2;
  lVar1 = crash_write_dump(DAT_180d9d9a8,(longlong)(int)param_1[4] * (longlong)iVar2 * 0x28,0x10,0x10,
                        0xfffffffffffffffe);
  *param_1 = lVar1;
  iVar2 = (int)param_1[4];
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar2 = 0;
      if (0 < *(int *)((longlong)param_1 + 0x24)) {
        do {
          lVar1 = *param_1 + (longlong)(iVar3 * *(int *)((longlong)param_1 + 0x24) + iVar2) * 0x28;
          *(undefined8 *)(lVar1 + 8) = 0;
          *(undefined8 *)(lVar1 + 0x10) = 0;
          *(undefined8 *)(lVar1 + 0x18) = 0;
          *(undefined4 *)(lVar1 + 0x20) = 3;
          *(undefined4 *)
           (*param_1 + (longlong)(iVar3 * *(int *)((longlong)param_1 + 0x24) + iVar2) * 0x28) = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)((longlong)param_1 + 0x24));
      }
      iVar3 = iVar3 + 1;
      iVar2 = (int)param_1[4];
    } while (iVar3 < iVar2);
  }
  *(float *)(param_1 + 3) = (*(float *)(param_1 + 2) - *(float *)(param_1 + 1)) / (float)iVar2;
  *(float *)((longlong)param_1 + 0x1c) =
       (*(float *)((longlong)param_1 + 0x14) - *(float *)((longlong)param_1 + 0xc)) /
       (float)*(int *)((longlong)param_1 + 0x24);
  return;
}



/* physics_filter_callback_constructor @ 0x1801ee530 */

undefined8 * physics_filter_callback_constructor(undefined8 *param_1,uint param_2)

{
  *(undefined4 *)(param_1 + 1) = 2;
  *param_1 = rglPhysics_filter_callback::vftable;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(uint *)((longlong)param_1 + 0xc) = param_2 | 1;
  return param_1;
}



/* physics_collision_filter_test @ 0x1801ee560 */

undefined8 physics_collision_filter_test(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  uVar1 = *(uint *)(param_2 + 0x18);
  if ((*(longlong *)(param_2 + 0x10) == 0) ||
     ((*(byte *)(*(longlong *)(param_2 + 0x10) + 0x310) & 0xb) == 0xb)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((*(uint *)(param_1 + 0x10) & uVar1) == 0) &&
     ((*(char *)(param_1 + 0x18) == '\0' || (uVar1 != 0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((((*(uint *)(param_1 + 0x14) & uVar1) == *(uint *)(param_1 + 0x14)) && (!bVar2)) && (!bVar3))
     && ((param_3 & 0xfffffffd) != 0)) {
    return 1;
  }
  return 0;
}



/* physics_contact_filter_test @ 0x1801ee5c0 */

undefined8
physics_contact_filter_test(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             longlong param_5)

{
  float *pfVar1;
  
  if ((((*(char *)(param_1 + 0x20) == '\0') && ((*(byte *)(param_2 + 0x18) & 0x40) != 0)) &&
      (pfVar1 = (float *)(*(longlong *)(param_2 + 0x10) + 0x88), *pfVar1 <= 0.0 && *pfVar1 != 0.0))
     && (DAT_180b26ad8 < *(float *)(param_5 + 8))) {
    return 0;
  }
  return 1;
}



/* FUN_1807a71e0 @ 0x1807a71e0 */

void FUN_1807a71e0(longlong *param_1)

{
  PTR_PTR_180cea050 = (undefined *)(**(code **)(*param_1 + 0x20))();
  pvd_create_profile_zone_client();
  FUN_1807a8870();
  return;
}



/* FUN_1807a7bf0 @ 0x1807a7bf0 */

ulonglong FUN_1807a7bf0(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  char cVar1;
  uint uVar2;
  Foundation *this;
  ulonglong extraout_RAX;
  undefined8 *puVar3;
  undefined8 uVar4;
  PxAllocatorCallback *pPVar5;
  longlong *plVar6;
  char *pcVar7;
  MutexImpl *this_00;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong local_res8;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar12;
  char **ppcVar11;
  undefined **local_88;
  char *pcStack_80;
  char *local_78;
  char *pcStack_70;
  undefined **local_68;
  char *pcStack_60;
  undefined **local_58;
  undefined4 local_50;
  undefined4 local_4c;
  longlong local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  if (*(char *)(param_1 + 0x81) == '\0') {
    *(undefined1 *)(param_1 + 0x80) = *param_3;
    *(undefined8 **)(param_1 + 0x10) = param_2;
    cVar1 = (**(code **)*param_2)(param_2);
    *(char *)(param_1 + 0x81) = cVar1;
    if (cVar1 != '\0') {
      uVar4 = CONCAT44(uVar12,0x83);
      puVar3 = (undefined8 *)
               (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                         (PTR_PTR_180cea050,0x58,"MetaDataProvider",
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                          ,uVar4);
      uVar12 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        *puVar3 = &PTR_FUN_180a2f458;
        uVar4 = pvd_metadata_create();
        puVar3[1] = uVar4;
        uVar2 = physx::shdfnd::MutexImpl::getSize();
        this_00 = (MutexImpl *)0x0;
        if (uVar2 != 0) {
          pPVar5 = physx::shdfnd::getAllocator();
          plVar6 = (longlong *)PxGetFoundation();
          cVar1 = (**(code **)(*plVar6 + 0x28))(plVar6);
          if (cVar1 == '\0') {
            pcVar7 = "<allocation names disabled>";
          }
          else {
            pcVar7 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
          }
          this_00 = (MutexImpl *)
                    (**(code **)(*(longlong *)pPVar5 + 8))
                              (pPVar5,uVar2,pcVar7,
                               "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                               ,CONCAT44(uVar12,0x71));
        }
        puVar3[2] = this_00;
        physx::shdfnd::MutexImpl::MutexImpl(this_00);
        *(undefined4 *)(puVar3 + 3) = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        *(undefined4 *)(puVar3 + 9) = 0x3f400000;
        *(undefined4 *)((longlong)puVar3 + 0x4c) = 0xffffffff;
        puVar3[10] = 0;
        pvd_nontracked_allocator(puVar3 + 4,0x40);
        (**(code **)(*(longlong *)puVar3[1] + 0xd0))();
      }
      uVar10 = 0;
      *(undefined8 **)(param_1 + 0x28) = puVar3;
      local_58 = &PTR_FUN_180a2f378;
      local_50 = 0x31e5e882;
      local_4c = 1;
      plVar6 = (longlong *)physx::shdfnd::Time::getCounterFrequency();
      local_48 = *plVar6 * 10;
      lVar8 = physx::shdfnd::Time::getCounterFrequency();
      local_40 = *(undefined8 *)(lVar8 + 8);
      local_38 = 1;
      pcStack_80 = (char *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))();
      local_88 = &PTR_FUN_180a2f638;
      FUN_1807a9100(&local_88,&local_50);
      (*(code *)local_88[8])(&local_88,&local_4c);
      (*(code *)local_88[6])(&local_88,&local_48);
      (*(code *)local_88[6])(&local_88,&local_40);
      local_res8 = CONCAT44(local_res8._4_4_,local_38);
      (*(code *)local_88[8])(&local_88,&local_res8);
      local_38 = (undefined4)local_res8;
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x28))();
      plVar6 = (longlong *)pvd_data_stream_create(param_1);
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileZone";
      (**(code **)(plVar6[1] + 8))(plVar6 + 1,&local_88);
      local_78 = (char *)0x0;
      pcStack_70 = (char *)0x0;
      local_68 = (undefined **)0x180a2f2e0;
      pcStack_60 = "PvdU8";
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileZone";
      (**(code **)(plVar6[1] + 0x20))
                (plVar6 + 1,&local_88,"events","profile event stream",&local_68,2,&local_78);
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileMemoryEventBuffer";
      local_68 = (undefined **)0x180a2f300;
      pcStack_60 = "PxProfileMemoryEventBuffer";
      (**(code **)(plVar6[1] + 8))(plVar6 + 1,&local_68);
      local_68 = (undefined **)0x0;
      pcStack_60 = (char *)0x0;
      local_78 = "physx3";
      pcStack_70 = "PvdU8";
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileMemoryEventBuffer";
      (**(code **)(plVar6[1] + 0x20))
                (plVar6 + 1,&local_88,"events","memory event stream",&local_78,2,&local_68);
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PvdUserRenderer";
      local_68 = (undefined **)0x180a2f300;
      pcStack_60 = "PvdUserRenderer";
      (**(code **)(plVar6[1] + 8))(plVar6 + 1,&local_68);
      local_68 = (undefined **)0x0;
      pcStack_60 = (char *)0x0;
      ppcVar11 = &local_78;
      local_78 = "physx3";
      pcStack_70 = "PvdU8";
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PvdUserRenderer";
      (**(code **)(plVar6[1] + 0x20))
                (plVar6 + 1,&local_88,"events","render event stream",ppcVar11,2,&local_68);
      uVar12 = (undefined4)((ulonglong)ppcVar11 >> 0x20);
      (**(code **)(*plVar6 + 0xa0))(plVar6);
      if ((*(byte *)(param_1 + 0x80) & 4) != 0) {
        lVar8 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                          (PTR_PTR_180cea050,0x38,"PvdMemClient",
                           "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                           ,CONCAT44(uVar12,0x8c));
        uVar9 = uVar10;
        if (lVar8 != 0) {
          uVar9 = FUN_1807b58e0(lVar8,param_1);
        }
        *(ulonglong *)(param_1 + 0x78) = uVar9;
        local_res8 = uVar9;
        if (*(uint *)(param_1 + 0x20) < (*(uint *)(param_1 + 0x24) & 0x7fffffff)) {
          *(ulonglong *)(*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(param_1 + 0x20) * 8) =
               uVar9;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        else {
          physx_pvd_alloc_name_disabled_2(param_1 + 0x18,&local_res8);
        }
      }
      if (((*(byte *)(param_1 + 0x80) & 2) != 0) && (*(longlong *)(param_1 + 0x90) != 0)) {
        local_res8 = *(ulonglong *)(param_1 + 0x98);
        if (*(uint *)(param_1 + 0x20) < (*(uint *)(param_1 + 0x24) & 0x7fffffff)) {
          *(ulonglong *)(*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(param_1 + 0x20) * 8) =
               local_res8;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        else {
          physx_pvd_alloc_name_disabled_2(param_1 + 0x18,&local_res8);
        }
        pcStack_80 = (char *)0x0;
        local_88 = (undefined **)((ulonglong)local_88 & 0xffffffff00000000);
        local_68 = local_88;
        pcStack_60 = (char *)0x0;
        pPVar5 = physx::shdfnd::getAllocator();
        uVar4 = FUN_1807b7a70(pPVar5,PTR_s_PhysXSDK_180cea060,&local_68,0x10000);
        *(undefined8 *)(param_1 + 0xa0) = uVar4;
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        do {
          (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x18) + uVar10 * 8) + 0x10))();
          uVar2 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)(param_1 + 0x20));
      }
      if (*(longlong *)(param_1 + 0xa0) != 0) {
        (**(code **)(**(longlong **)(param_1 + 0x90) + 0x20))
                  (*(longlong **)(param_1 + 0x90),*(longlong *)(param_1 + 0x98) + 8);
        (**(code **)(**(longlong **)(param_1 + 0x90) + 0x10))
                  (*(longlong **)(param_1 + 0x90),*(undefined8 *)(param_1 + 0xa0));
      }
      if ((*(byte *)(param_1 + 0x80) & 2) != 0) {
        PxSetProfilerCallback(param_1);
      }
    }
    return (ulonglong)*(byte *)(param_1 + 0x81);
  }
  this = physx::shdfnd::Foundation::getInstance();
  physx::shdfnd::Foundation::error
            (this,4,
             "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
             ,0x78,"PxPvd::connect - recall connect! Should call disconnect before re-connect.");
  return extraout_RAX & 0xffffffffffffff00;
}



/* FUN_1807a8200 @ 0x1807a8200 */

longlong FUN_1807a8200(longlong param_1,longlong *param_2,undefined1 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    lVar1 = *param_2;
    uVar2 = ~(lVar1 << 0x20) + lVar1;
    uVar2 = uVar2 ^ uVar2 >> 0x16;
    uVar2 = uVar2 + ~(uVar2 << 0xd);
    uVar2 = (uVar2 >> 8 ^ uVar2) * 9;
    uVar2 = uVar2 ^ uVar2 >> 0xf;
    uVar2 = uVar2 + ~(uVar2 << 0x1b);
    uVar2 = (ulonglong)(((uint)(uVar2 >> 0x1f) ^ (uint)uVar2) & *(int *)(param_1 + 0x24) - 1U);
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar2 * 4);
    bVar5 = uVar3 == 0xffffffff;
    if (!bVar5) {
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar3 * 0x10) == lVar1) break;
        uVar3 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar3 * 4);
      } while (uVar3 != 0xffffffff);
      bVar5 = uVar3 == 0xffffffff;
    }
    *param_3 = !bVar5;
    if (!bVar5) {
      return (ulonglong)uVar3 * 0x10 + *(longlong *)(param_1 + 8);
    }
  }
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) goto LAB_1807a835a;
  uVar3 = *(uint *)(param_1 + 0x24);
  if (uVar3 == 0) {
    uVar4 = 0x10;
LAB_1807a82f1:
    pvd_nontracked_allocator(param_1,uVar4);
    uVar3 = *(uint *)(param_1 + 0x24);
  }
  else {
    uVar4 = uVar3 * 2;
    if (uVar3 < uVar4) goto LAB_1807a82f1;
  }
  uVar2 = *param_2 + ~(*param_2 << 0x20);
  uVar2 = uVar2 ^ uVar2 >> 0x16;
  uVar2 = uVar2 + ~(uVar2 << 0xd);
  uVar2 = (uVar2 >> 8 ^ uVar2) * 9;
  uVar2 = uVar2 ^ uVar2 >> 0xf;
  uVar2 = uVar2 + ~(uVar2 << 0x1b);
  uVar2 = (ulonglong)(((uint)(uVar2 >> 0x1f) ^ (uint)uVar2) & uVar3 - 1);
LAB_1807a835a:
  uVar3 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = uVar3 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar3 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar2 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar2 * 4) = uVar3;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return (ulonglong)uVar3 * 0x10 + *(longlong *)(param_1 + 8);
}



/* pvd_create_profile_zone_client @ 0x1807a8a40 */

undefined4 pvd_create_profile_zone_client(void)

{
  char cVar1;
  uint uVar2;
  MutexImpl *pMVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  MutexImpl *this;
  undefined8 uVar7;
  longlong lVar8;
  MutexImpl *pMVar9;
  
  pMVar9 = DAT_180d17e30;
  if (DAT_180d17e38 == 0) {
    pMVar3 = (MutexImpl *)
             (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                       (PTR_PTR_180cea050,0xa8,"PvdImpl",
                        "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                        ,300);
    pMVar9 = (MutexImpl *)0x0;
    if (pMVar3 != (MutexImpl *)0x0) {
      *(undefined8 *)(pMVar3 + 0x10) = 0;
      *(undefined ***)pMVar3 = &PTR_FUN_180a2f4a0;
      *(undefined ***)(pMVar3 + 8) = &PTR_LAB_180a2f520;
      *(undefined8 *)(pMVar3 + 0x18) = 0;
      *(undefined8 *)(pMVar3 + 0x20) = 0;
      *(undefined8 *)(pMVar3 + 0x28) = 0;
      *(undefined ***)(pMVar3 + 0x30) = &PTR_FUN_180a2f450;
      *(undefined8 *)(pMVar3 + 0x38) = 0;
      *(undefined8 *)(pMVar3 + 0x40) = 0;
      *(undefined8 *)(pMVar3 + 0x48) = 0;
      *(undefined8 *)(pMVar3 + 0x50) = 0;
      *(undefined8 *)(pMVar3 + 0x58) = 0;
      *(undefined4 *)(pMVar3 + 0x60) = 0x3f400000;
      *(undefined4 *)(pMVar3 + 100) = 0xffffffff;
      *(undefined8 *)(pMVar3 + 0x68) = 0;
      pvd_nontracked_allocator(pMVar3 + 0x38,0x40);
      uVar2 = physx::shdfnd::MutexImpl::getSize();
      this = pMVar9;
      if (uVar2 != 0) {
        pPVar4 = physx::shdfnd::getAllocator();
        plVar5 = (longlong *)PxGetFoundation();
        cVar1 = (**(code **)(*plVar5 + 0x28))(plVar5);
        if (cVar1 == '\0') {
          pcVar6 = "<allocation names disabled>";
        }
        else {
          pcVar6 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
        }
        this = (MutexImpl *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,uVar2,pcVar6,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                          ,0x71);
      }
      *(MutexImpl **)(pMVar3 + 0x70) = this;
      physx::shdfnd::MutexImpl::MutexImpl(this);
      *(undefined8 *)(pMVar3 + 0x78) = 0;
      *(undefined2 *)(pMVar3 + 0x80) = 0;
      pMVar3[0x82] = (MutexImpl)0x1;
      *(undefined4 *)(pMVar3 + 0x84) = 0;
      *(undefined8 *)(pMVar3 + 0x88) = 1;
      *(undefined8 *)(pMVar3 + 0x98) = 0;
      *(undefined8 *)(pMVar3 + 0xa0) = 0;
      pPVar4 = physx::shdfnd::getAllocator();
      uVar7 = FUN_1807b7c10(pPVar4);
      *(undefined8 *)(pMVar3 + 0x90) = uVar7;
      lVar8 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                        (PTR_PTR_180cea050,0x40,"PvdProfileZoneClient",
                         "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                         ,0x5e);
      if (lVar8 != 0) {
        pMVar9 = (MutexImpl *)FUN_1807ba760(lVar8,pMVar3);
      }
      *(MutexImpl **)(pMVar3 + 0x98) = pMVar9;
      pMVar9 = pMVar3;
    }
  }
  DAT_180d17e30 = pMVar9;
  DAT_180d17e38 = DAT_180d17e38 + 1;
  return CONCAT31((int3)((uint)DAT_180d17e38 >> 8),DAT_180d17e30 != (MutexImpl *)0x0);
}



/* pvd_nontracked_allocator @ 0x1807a8e60 */

void pvd_nontracked_allocator(longlong *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  PxAllocatorCallback *pPVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar2 = param_1[4];
  uVar8 = param_2 * 4;
  iVar9 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar5 = uVar8 + iVar9 * 4;
  uVar6 = iVar5 + (-iVar5 & 0xfU);
  iVar5 = iVar9 * 0x10 + uVar6;
  _Dst = (void *)0x0;
  if (iVar5 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar3 + 8))
                             (pPVar3,iVar5,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar7 = (ulonglong)uVar6 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar8);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar10 = (void *)0x0;
    do {
      lVar1 = *(longlong *)(param_1[1] + (longlong)pvVar10 * 0x10);
      uVar4 = lVar1 + ~(lVar1 << 0x20);
      uVar4 = uVar4 ^ uVar4 >> 0x16;
      uVar4 = uVar4 + ~(uVar4 << 0xd);
      uVar4 = (uVar4 >> 8 ^ uVar4) * 9;
      uVar4 = uVar4 ^ uVar4 >> 0xf;
      uVar4 = uVar4 + ~(uVar4 << 0x1b);
      uVar4 = (uVar4 >> 0x1f & 0xffffffff ^ uVar4 & 0xffffffff) & (ulonglong)(param_2 - 1);
      *(undefined4 *)((ulonglong)uVar8 + (longlong)_Dst + (longlong)pvVar10 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar4 * 4);
      *(int *)((longlong)_Dst + uVar4 * 4) = (int)pvVar10;
      uVar6 = (int)pvVar10 + 1;
      lVar1 = param_1[1];
      *(undefined8 *)(lVar7 + (longlong)pvVar10 * 0x10) =
           *(undefined8 *)(lVar1 + (longlong)pvVar10 * 0x10);
      *(undefined4 *)(lVar7 + 8 + (longlong)pvVar10 * 0x10) =
           *(undefined4 *)(lVar1 + 8 + (longlong)pvVar10 * 0x10);
      pvVar10 = (void *)(ulonglong)uVar6;
    } while (uVar6 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar1 = *param_1;
  if (lVar1 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar1);
  }
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar8 + (longlong)_Dst;
  param_1[1] = lVar7;
  *(int *)(param_1 + 4) = iVar9;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar2;
  }
  return;
}



/* FUN_1807a94d0 @ 0x1807a94d0 */

ulonglong FUN_1807a94d0(undefined8 param_1,void *param_2,uint param_3)

{
  void *_Dst;
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)param_3;
  if (param_2 != (void *)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    _Dst = (void *)pvd_nontracked_allocator_3(param_1,uVar2);
    memcpy(_Dst,param_2,(ulonglong)param_3);
  }
  if (((param_3 != 0) && (param_2 == (void *)0x0)) && (uVar3 = uVar2, param_3 != 0)) {
    do {
      puVar1 = (undefined4 *)pvd_nontracked_allocator_3(param_1,4);
      *puVar1 = 0;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return uVar2;
}



/* pvd_event_sink_buffer_init @ 0x1807a9550 */

undefined8 *
pvd_event_sink_buffer_init(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = &PTR_FUN_180a2fbb0;
  param_1[1] = &PTR_LAB_180a2fc90;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
  param_1[8] = 0;
  pvd_nontracked_allocator_4(param_1 + 2,0x40);
  param_1[9] = param_3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = param_1[9];
  param_1[0xc] = &PTR_FUN_180a2fad8;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x18] = &PTR_FUN_180a2f448;
  param_1[0x19] = &DAT_180a6d643;
  param_1[0x1a] = &DAT_180a6d643;
  param_1[0x1b] = 0xffffffffffffffff;
  param_1[0x1c] = 0xffffffffffffffff;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined2 *)(param_1 + 0x25) = 0;
  param_1[0x26] = &PTR_FUN_180a2fad0;
  param_1[0x27] = &DAT_180a6d643;
  param_1[0x28] = &DAT_180a6d643;
  *(undefined4 *)(param_1 + 0x29) = 0xffffffff;
  param_1[0x2a] = &DAT_180a6d643;
  param_1[0x2b] = &DAT_180a6d643;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = "PvdCommStreamBufferedEventSink::mSPVBuffer";
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 1;
  param_1[0x38] = param_4;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  pvd_nontracked_allocator_2();
  param_1[0x3e] = param_2;
  param_1[0xd] = param_1;
  return param_1;
}



/* FUN_1807a9c60 @ 0x1807a9c60 */

void FUN_1807a9c60(longlong param_1,longlong *param_2,undefined1 param_3)

{
  undefined4 local_res8 [2];
  undefined1 local_res18 [8];
  undefined **local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined4 *local_40;
  undefined **local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  __uint64 local_20;
  
  local_res8[0] = 0;
  local_48 = &PTR_FUN_180a2fda0;
  local_40 = local_res8;
  local_res18[0] = param_3;
  FUN_1807ad680(&local_48,local_res18);
  (**(code **)(*param_2 + 8))(param_2,&local_48);
  local_20 = physx::shdfnd::Time::getCurrentCounterValue();
  local_2c = 1;
  local_38 = &PTR_FUN_180a2f7b0;
  local_30 = local_res8[0];
  local_28 = *(undefined8 *)(param_1 + 0x1c0);
  local_50 = (**(code **)(**(longlong **)(param_1 + 0x1f0) + 0x20))();
  local_58 = &PTR_FUN_180a2f638;
  FUN_1807a9100(&local_58,&local_30);
  (*(code *)local_58[8])(&local_58,&local_2c);
  (*(code *)local_58[6])(&local_58,&local_28);
  (*(code *)local_58[6])(&local_58,&local_20);
  local_40 = *(undefined4 **)(param_1 + 0x1f0);
  local_48 = &PTR_FUN_180a2f638;
  local_res18[0] = param_3;
  FUN_1807a90c0(&local_48,local_res18);
  (**(code **)(*param_2 + 8))(param_2,&local_48);
  (**(code **)(**(longlong **)(param_1 + 0x1f0) + 0x28))();
  return;
}



/* FUN_1807a9f60 @ 0x1807a9f60 */

longlong FUN_1807a9f60(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  
  if (0x1000 < param_2) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x1e8);
  if (0x1000 < uVar1 + param_2) {
    pvd_nontracked_allocator_2((longlong *)(param_1 + 0x1d8));
    uVar1 = *(uint *)(param_1 + 0x1e8);
  }
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + (ulonglong)*(uint *)(param_1 + 0x1ec) * 8);
  *(uint *)(param_1 + 0x1e8) = uVar1 + param_2;
  return (ulonglong)uVar1 + lVar2;
}



/* FUN_1807aa4a0 @ 0x1807aa4a0 */

longlong * FUN_1807aa4a0(longlong param_1,longlong *param_2,longlong param_3,longlong *param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  void *_Dst;
  undefined4 *puVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 *_Src;
  ulonglong uVar7;
  ulonglong uVar8;
  
  if ((int)(*(longlong *)(param_3 + 0x58) - *(longlong *)(param_3 + 0x50) >> 2) == 0) {
    lVar4 = *param_4;
    lVar6 = param_4[1];
  }
  else {
    plVar1 = (longlong *)(param_1 + 400);
    *(longlong *)(param_1 + 0x198) = *plVar1;
    FUN_1807a94d0(plVar1,*param_4,(int)param_4[1] - (int)*param_4);
    lVar4 = *(longlong *)(param_3 + 0x50);
    uVar8 = 0;
    if ((int)(*(longlong *)(param_3 + 0x58) - lVar4 >> 2) != 0) {
      do {
        lVar6 = -1;
        puVar2 = *(undefined1 **)((ulonglong)*(uint *)(lVar4 + uVar8 * 4) + *param_4);
        _Src = &DAT_180a6d643;
        if (puVar2 != (undefined1 *)0x0) {
          _Src = puVar2;
        }
        puVar2 = &DAT_180a6d643;
        if (_Src != (undefined1 *)0x0) {
          puVar2 = _Src;
        }
        do {
          lVar6 = lVar6 + 1;
        } while (puVar2[lVar6] != '\0');
        uVar5 = (int)lVar6 + 1;
        if (_Src == (undefined1 *)0x0) {
LAB_1807aa592:
          uVar7 = (ulonglong)uVar5;
          if (((uVar5 != 0) && (_Src == (undefined1 *)0x0)) && (uVar5 != 0)) {
            do {
              puVar3 = (undefined4 *)pvd_nontracked_allocator_3(plVar1,4);
              *puVar3 = 0;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
        }
        else if (uVar5 != 0) {
          _Dst = (void *)pvd_nontracked_allocator_3(plVar1,uVar5);
          memcpy(_Dst,_Src,(ulonglong)uVar5);
          goto LAB_1807aa592;
        }
        lVar4 = *(longlong *)(param_3 + 0x50);
        uVar5 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar5;
      } while (uVar5 < (uint)(*(longlong *)(param_3 + 0x58) - lVar4 >> 2));
    }
    lVar4 = *plVar1;
    lVar6 = *(longlong *)(param_1 + 0x198);
    param_4[1] = lVar6;
    *param_4 = lVar4;
  }
  *param_2 = lVar4;
  param_2[1] = lVar6;
  return param_2;
}



/* FUN_1807aa630 @ 0x1807aa630 */

longlong * FUN_1807aa630(longlong param_1,longlong *param_2,uint *param_3,longlong *param_4)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *_Src;
  ulonglong uVar11;
  ulonglong _Size;
  void *_Src_00;
  uint local_res18;
  
  uVar2 = *param_3;
  _Size = (ulonglong)uVar2;
  uVar3 = (uint)((int)param_4[1] - (int)*param_4) / uVar2;
  if ((int)(*(longlong *)(param_3 + 6) - *(longlong *)(param_3 + 4) >> 3) == 0) {
    lVar10 = *param_4;
    lVar7 = param_4[1];
  }
  else {
    local_res18 = 0;
    plVar1 = (longlong *)(param_1 + 400);
    lVar10 = *plVar1;
    *(longlong *)(param_1 + 0x198) = lVar10;
    if (uVar3 != 0) {
      do {
        _Src_00 = (void *)((ulonglong)(local_res18 * uVar2) + *param_4);
        if (_Src_00 == (void *)0x0) {
LAB_1807aa6e2:
          if (((uVar2 != 0) && (_Src_00 == (void *)0x0)) && (uVar9 = _Size, uVar2 != 0)) {
            do {
              puVar5 = (undefined4 *)pvd_nontracked_allocator_3(plVar1,4);
              *puVar5 = 0;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        else if (uVar2 != 0) {
          pvVar4 = (void *)pvd_nontracked_allocator_3(plVar1,_Size);
          memcpy(pvVar4,_Src_00,_Size);
          goto LAB_1807aa6e2;
        }
        lVar10 = *(longlong *)(param_3 + 4);
        uVar9 = 0;
        if ((int)(*(longlong *)(param_3 + 6) - lVar10 >> 3) != 0) {
          do {
            uVar11 = *(ulonglong *)(lVar10 + uVar9 * 8);
            if ((int)uVar11 != 1) {
              lVar10 = -1;
              puVar6 = *(undefined1 **)((uVar11 >> 0x20) + (longlong)_Src_00);
              _Src = &DAT_180a6d643;
              if (puVar6 != (undefined1 *)0x0) {
                _Src = puVar6;
              }
              puVar6 = &DAT_180a6d643;
              if (_Src != (undefined1 *)0x0) {
                puVar6 = _Src;
              }
              do {
                lVar10 = lVar10 + 1;
              } while (puVar6[lVar10] != '\0');
              uVar8 = (int)lVar10 + 1;
              if (_Src != (undefined1 *)0x0) {
                if (uVar8 == 0) goto LAB_1807aa7c9;
                pvVar4 = (void *)pvd_nontracked_allocator_3(plVar1,uVar8);
                memcpy(pvVar4,_Src,(ulonglong)uVar8);
              }
              uVar11 = (ulonglong)uVar8;
              if (((uVar8 != 0) && (_Src == (undefined1 *)0x0)) && (uVar8 != 0)) {
                do {
                  puVar5 = (undefined4 *)pvd_nontracked_allocator_3(plVar1,4);
                  *puVar5 = 0;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
LAB_1807aa7c9:
            lVar10 = *(longlong *)(param_3 + 4);
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
          } while (uVar8 < (uint)(*(longlong *)(param_3 + 6) - lVar10 >> 3));
        }
        local_res18 = local_res18 + 1;
      } while (local_res18 < uVar3);
      lVar10 = *plVar1;
    }
    lVar7 = (ulonglong)(uint)(*(int *)(param_1 + 0x198) - (int)lVar10) + lVar10;
    *param_4 = lVar10;
    param_4[1] = lVar7;
  }
  *param_2 = lVar10;
  param_2[1] = lVar7;
  return param_2;
}



/* FUN_1807aa880 @ 0x1807aa880 */

longlong FUN_1807aa880(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar12 = 0;
  uVar9 = 0x1505;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar11 = 0x1505;
    pbVar6 = (byte *)*param_2;
    bVar3 = *pbVar6;
    pbVar2 = pbVar6;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar11 = uVar11 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar11);
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
    uVar8 = (ulonglong)uVar11;
    bVar13 = uVar11 == 0xffffffff;
    if (!bVar13) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 8) + uVar8 * 0x10);
        lVar10 = (longlong)pbVar6 - (longlong)pcVar7;
        do {
          cVar4 = *pcVar7;
          cVar5 = pcVar7[lVar10];
          if (cVar4 != cVar5) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar5 != '\0');
      } while ((cVar4 != cVar5) &&
              (uVar11 = *(uint *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4),
              uVar8 = (ulonglong)uVar11, uVar11 != 0xffffffff));
      bVar13 = (int)uVar8 == -1;
    }
    *param_3 = !bVar13;
    if (!bVar13) goto LAB_1807aa9d9;
  }
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x20)) {
    uVar11 = *(uint *)(param_1 + 0x24);
    if (uVar11 == 0) {
      uVar1 = 0x10;
LAB_1807aa974:
      pvd_nontracked_allocator_4(param_1,uVar1);
    }
    else {
      uVar1 = uVar11 * 2;
      if (uVar11 < uVar1) goto LAB_1807aa974;
    }
    pbVar2 = (byte *)*param_2;
    bVar3 = *pbVar2;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = uVar9 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar9);
  }
  uVar9 = *(uint *)(param_1 + 0x2c);
  uVar8 = (ulonglong)uVar9;
  *(uint *)(param_1 + 0x2c) = uVar9 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4) = uVar9;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_1807aa9d9:
  return uVar8 * 0x10 + *(longlong *)(param_1 + 8);
}



/* pvd_data_stream_create @ 0x1807aa9f0 */

undefined8 pvd_data_stream_create(longlong *param_1)

{
  Foundation *this;
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == (longlong *)0x0) {
    this = physx::shdfnd::Foundation::getInstance();
    physx::shdfnd::Foundation::error
              (this,4,
               "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdDataStream.cpp"
               ,0x35b,"PvdDataStream::create - pvd must be non-NULL!");
    return 0;
  }
  lVar1 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                    (PTR_PTR_180cea050,0x1f8,"PvdOutStream",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdDataStream.cpp"
                     ,0x360);
  if (lVar1 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x70))(param_1);
    uVar3 = (**(code **)(*param_1 + 0x68))(param_1);
    uVar4 = (**(code **)(*param_1 + 0x30))(param_1);
    uVar2 = pvd_event_sink_buffer_init(lVar1,uVar4,uVar3,uVar2);
    return uVar2;
  }
  return 0;
}



/* pvd_object_registry_init @ 0x1807aacc0 */

bool pvd_object_registry_init(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,int param_6,longlong *param_7)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  char *pcVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  ulonglong uVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 uVar19;
  longlong lVar20;
  longlong *plVar21;
  char *pcVar22;
  ulonglong uVar23;
  longlong lVar24;
  bool bVar25;
  undefined4 local_res8 [2];
  undefined8 *local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_1d8;
  undefined8 local_1d0;
  ulonglong local_1c8 [2];
  char *local_1b8;
  char *pcStack_1b0;
  longlong local_1a8;
  ulonglong local_1a0;
  undefined1 local_198 [16];
  char *local_188;
  char *pcStack_180;
  undefined **local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined **local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 local_148;
  int local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined **local_128 [12];
  undefined1 local_c8 [136];
  
  local_188 = (char *)*param_5;
  pcVar11 = (char *)param_5[1];
  pcVar22 = "";
  if (pcVar11 != (char *)0x0) {
    pcVar22 = pcVar11;
  }
  lVar24 = 0;
  lVar10 = lVar24;
  do {
    lVar20 = lVar10;
    bVar25 = pcVar22[lVar20] == (&DAT_180a2f7a8)[lVar20];
    if (!bVar25) goto LAB_1807aad48;
    lVar10 = lVar20 + 1;
  } while (lVar20 + 1 != 8);
  bVar25 = pcVar22[lVar20] == (&DAT_180a2f7a8)[lVar20];
LAB_1807aad48:
  plVar21 = *(longlong **)(param_1 + 0x40);
  pcStack_180 = "ObjectRef";
  if (!bVar25) {
    pcStack_180 = pcVar11;
  }
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  plVar9 = (longlong *)(**(code **)(*plVar21 + 0x18))(plVar21);
  lVar10 = (**(code **)(*plVar9 + 0x18))(plVar9,local_c8,&local_188);
  local_1b8 = local_188;
  pcStack_1b0 = pcStack_180;
  iVar8 = *(int *)(lVar10 + 0x18);
  if (iVar8 == 0x4d) {
    iVar8 = 0x4e;
    local_1b8 = "physx3";
    pcStack_1b0 = "StringHandle";
  }
  lVar10 = (**(code **)(*plVar9 + 0x18))(plVar9,local_c8,param_2);
  iVar6 = param_6;
  (**(code **)(*plVar9 + 0x50))
            (plVar9,local_128,*(undefined4 *)(lVar10 + 0x18),local_res18,local_res20,iVar8,param_6);
  local_128[0] = &PTR_FUN_180a2fac8;
  (**(code **)(*plVar21 + 0x20))(plVar21);
  if (iVar6 == 2) {
    pcVar11 = "";
    if (pcStack_1b0 != (char *)0x0) {
      pcVar11 = pcStack_1b0;
    }
    iVar8 = strcmp(pcVar11,"StringHandle");
    if (iVar8 == 0) {
      return (bool)2;
    }
  }
  lVar10 = param_1 + -8;
  uVar23 = param_7[1] - *param_7 >> 4;
  iVar8 = (int)uVar23;
  local_1a8 = lVar10;
  local_1a0 = uVar23;
  if (*(uint *)(param_1 + 0x50) < (uint)(iVar8 << 4)) {
    param_5._0_1_ = '\0';
    FUN_1807ac990(param_1 + 0x48,iVar8 << 4,&param_5);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x48);
  if (iVar8 != 0) {
    uVar16 = uVar23 & 0xffffffff;
    puVar14 = puVar4;
    do {
      *puVar14 = &PTR_FUN_180a2f7f0;
      *(undefined4 *)(puVar14 + 1) = 0;
      puVar14 = puVar14 + 2;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    if (iVar8 != 0) {
      local_1c8[0] = uVar23 & 0xffffffff;
      plVar21 = param_7;
      do {
        lVar10 = *plVar21;
        pbVar5 = *(byte **)(lVar24 + lVar10);
        if ((pbVar5 == (byte *)0x0) || (bVar7 = *pbVar5, bVar7 == 0)) {
          uVar19 = 0;
        }
        else {
          if (*(int *)(param_1 + 0x3c) != 0) {
            uVar18 = 0x1505;
            pbVar17 = pbVar5;
            do {
              pbVar17 = pbVar17 + 1;
              uVar18 = uVar18 * 0x21 ^ (uint)bVar7;
              bVar7 = *pbVar17;
            } while (bVar7 != 0);
            uVar18 = *(uint *)(*(longlong *)(param_1 + 0x20) +
                              (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar18) * 4);
            if (uVar18 != 0xffffffff) {
              do {
                pcVar11 = *(char **)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar18 * 0x10);
                lVar20 = (longlong)pbVar5 - (longlong)pcVar11;
                do {
                  cVar1 = *pcVar11;
                  cVar2 = pcVar11[lVar20];
                  if (cVar1 != cVar2) break;
                  pcVar11 = pcVar11 + 1;
                } while (cVar2 != '\0');
                if (cVar1 == cVar2) {
                  if ((uVar18 != 0xffffffff) &&
                     (lVar20 = (ulonglong)uVar18 * 0x10 + *(longlong *)(param_1 + 0x10), lVar20 != 0
                     )) {
                    uVar19 = *(undefined4 *)(lVar20 + 8);
                    plVar21 = param_7;
                    goto LAB_1807ab076;
                  }
                  break;
                }
                uVar18 = *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar18 * 4);
              } while (uVar18 != 0xffffffff);
            }
          }
          plVar21 = *(longlong **)(param_1 + 0x40);
          plVar9 = (longlong *)(**(code **)(*plVar21 + 0x18))(plVar21);
          plVar12 = (longlong *)(**(code **)(*plVar9 + 0xc0))(plVar9);
          (**(code **)(*plVar12 + 0x20))(plVar12,local_res8,pbVar5);
          plVar9 = (longlong *)(**(code **)(*plVar9 + 0xc0))(plVar9);
          uVar13 = (**(code **)(*plVar9 + 0x28))(plVar9,local_res8[0]);
          local_168 = local_res8[0];
          local_178 = &PTR_FUN_180a2f7c0;
          local_170 = uVar13;
          FUN_1807a9c60(param_1 + -8,&local_178,1);
          uVar3 = local_res8[0];
          local_178 = &PTR_FUN_180a2f368;
          local_1d0 = uVar13;
          puVar14 = (undefined8 *)FUN_1807aa880(param_1 + 8,&local_1d0,&param_5);
          uVar19 = local_res8[0];
          if ((char)param_5 == '\0') {
            *puVar14 = uVar13;
            *(undefined4 *)(puVar14 + 1) = uVar3;
          }
          (**(code **)(*plVar21 + 0x20))(plVar21);
          plVar21 = param_7;
        }
LAB_1807ab076:
        uVar3 = *(undefined4 *)(lVar24 + lVar10 + 8);
        *(undefined4 *)((longlong)puVar4 + lVar24 + 8) = uVar19;
        *(undefined4 *)((longlong)puVar4 + lVar24 + 0xc) = uVar3;
        lVar24 = lVar24 + 0x10;
        local_1c8[0] = local_1c8[0] - 1;
      } while (local_1c8[0] != 0);
      local_1c8[0] = 0;
      uVar23 = local_1a0;
      lVar10 = local_1a8;
    }
  }
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,&param_5,pcStack_1b0);
  uVar19 = *puVar15;
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,local_res8,local_1b8);
  puVar14 = local_res10;
  local_1d0 = CONCAT44(uVar19,*puVar15);
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,local_198,local_res10[1]);
  uVar19 = *puVar15;
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,&local_1a8,*puVar14);
  local_1d8 = CONCAT44(uVar19,*puVar15);
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,&local_1a0,local_res20);
  uVar19 = *puVar15;
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,local_1c8,local_res18);
  local_150 = *puVar15;
  local_160 = &PTR_FUN_180a2f800;
  local_158 = local_1d8;
  local_148 = local_1d0;
  local_130 = puVar4 + (uVar23 & 0xffffffff) * 2;
  local_140 = param_6;
  local_14c = uVar19;
  local_138 = puVar4;
  FUN_1807a9c60(lVar10,&local_160,4);
  return *(char *)(lVar10 + 0x1b8) == '\0';
}



/* pvd_nontracked_allocator_2 @ 0x1807ab910 */

void pvd_nontracked_allocator_2(longlong *param_1)

{
  uint uVar1;
  PxAllocatorCallback *pPVar2;
  undefined8 local_res8 [4];
  
  uVar1 = *(int *)((longlong)param_1 + 0x14) + 1;
  if (uVar1 < *(uint *)(param_1 + 1)) {
    *(uint *)((longlong)param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 2) = 0;
    return;
  }
  pPVar2 = physx::shdfnd::getAllocator();
  local_res8[0] =
       (**(code **)(*(longlong *)pPVar2 + 8))
                 (pPVar2,0x1000,"NonTrackedAlloc",
                  "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdDataStream.cpp"
                  ,0xe3);
  if (*(uint *)(param_1 + 1) < (*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff)) {
    *(undefined8 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 8) = local_res8[0];
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    physx_pvd_alloc_name_disabled_4(param_1,local_res8);
  }
  *(int *)((longlong)param_1 + 0x14) = (int)param_1[1] + -1;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}



/* pvd_nontracked_allocator_3 @ 0x1807abfd0 */

longlong pvd_nontracked_allocator_3(longlong *param_1,uint param_2)

{
  longlong lVar1;
  void *_Dst;
  PxAllocatorCallback *pPVar2;
  uint uVar3;
  ulonglong _Size;
  
  uVar3 = (int)param_1[1] - (int)*param_1;
  _Size = (ulonglong)uVar3;
  uVar3 = uVar3 + param_2;
  if ((uVar3 != 0) && ((uint)((int)param_1[2] - (int)*param_1) <= uVar3)) {
    if (uVar3 < 0x1001) {
      uVar3 = uVar3 * 2;
    }
    else {
      uVar3 = (uVar3 >> 2) + uVar3;
    }
    if (uVar3 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      pPVar2 = physx::shdfnd::getAllocator();
      _Dst = (void *)(**(code **)(*(longlong *)pPVar2 + 8))
                               (pPVar2,(ulonglong)uVar3,"NonTrackedAlloc",
                                "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\pvd\\src\\PxPvdFoundation.h"
                                ,0xa8);
    }
    if ((void *)*param_1 != (void *)0x0) {
      memcpy(_Dst,(void *)*param_1,_Size);
      lVar1 = *param_1;
      if (lVar1 != 0) {
        pPVar2 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
      }
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = _Size + (longlong)_Dst;
    param_1[2] = (ulonglong)uVar3 + (longlong)_Dst;
  }
  param_1[1] = param_1[1] + (ulonglong)param_2;
  return _Size + *param_1;
}



/* pvd_nontracked_allocator_4 @ 0x1807ac720 */

void pvd_nontracked_allocator_4(longlong *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  void *_Dst;
  PxAllocatorCallback *pPVar5;
  int iVar6;
  ulonglong uVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar4 = param_1[4];
  uVar12 = param_2 * 4;
  iVar6 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar9 = uVar12 + iVar6 * 4;
  uVar10 = iVar9 + (-iVar9 & 0xfU);
  iVar9 = iVar6 * 0x10 + uVar10;
  _Dst = (void *)0x0;
  if (iVar9 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar5 + 8))
                             (pPVar5,iVar9,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar11 = (ulonglong)uVar10 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar12);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar8 = (void *)0x0;
    do {
      uVar10 = 0x1505;
      pbVar2 = *(byte **)(param_1[1] + (longlong)pvVar8 * 0x10);
      bVar1 = *pbVar2;
      while (bVar1 != 0) {
        pbVar2 = pbVar2 + 1;
        uVar10 = uVar10 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar2;
      }
      uVar7 = (ulonglong)(param_2 - 1 & uVar10);
      *(undefined4 *)((ulonglong)uVar12 + (longlong)_Dst + (longlong)pvVar8 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar7 * 4);
      *(int *)((longlong)_Dst + uVar7 * 4) = (int)pvVar8;
      uVar10 = (int)pvVar8 + 1;
      lVar3 = param_1[1];
      *(undefined8 *)(lVar11 + (longlong)pvVar8 * 0x10) =
           *(undefined8 *)(lVar3 + (longlong)pvVar8 * 0x10);
      *(undefined4 *)(lVar11 + 8 + (longlong)pvVar8 * 0x10) =
           *(undefined4 *)(lVar3 + 8 + (longlong)pvVar8 * 0x10);
      pvVar8 = (void *)(ulonglong)uVar10;
    } while (uVar10 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar3);
  }
  *(int *)(param_1 + 4) = iVar6;
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar12 + (longlong)_Dst;
  param_1[1] = lVar11;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar4;
  }
  return;
}



/* FUN_1807ad840 @ 0x1807ad840 */

undefined4 * FUN_1807ad840(longlong param_1,undefined4 *param_2,byte *param_3)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  undefined4 uVar4;
  byte bVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  longlong lVar12;
  uint uVar13;
  char local_res18 [8];
  undefined4 local_res20 [2];
  undefined8 local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if ((param_3 == (byte *)0x0) || (bVar5 = *param_3, bVar5 == 0)) {
    *param_2 = 0;
    return param_2;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    uVar13 = 0x1505;
    pbVar11 = param_3;
    do {
      pbVar11 = pbVar11 + 1;
      uVar13 = uVar13 * 0x21 ^ (uint)bVar5;
      bVar5 = *pbVar11;
    } while (bVar5 != 0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x28) +
                      (ulonglong)(*(int *)(param_1 + 0x34) - 1U & uVar13) * 4);
    if (uVar13 != 0xffffffff) {
      do {
        pcVar6 = *(char **)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar13 * 0x10);
        lVar12 = (longlong)param_3 - (longlong)pcVar6;
        do {
          cVar1 = *pcVar6;
          cVar2 = pcVar6[lVar12];
          if (cVar1 != cVar2) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          if ((uVar13 != 0xffffffff) &&
             (lVar12 = (ulonglong)uVar13 * 0x10 + *(longlong *)(param_1 + 0x18), lVar12 != 0)) {
            *param_2 = *(undefined4 *)(lVar12 + 8);
            return param_2;
          }
          break;
        }
        uVar13 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar13 * 4);
      } while (uVar13 != 0xffffffff);
    }
  }
  plVar3 = *(longlong **)(param_1 + 0x48);
  plVar7 = (longlong *)(**(code **)(*plVar3 + 0x18))(plVar3);
  plVar8 = (longlong *)(**(code **)(*plVar7 + 0xc0))(plVar7);
  (**(code **)(*plVar8 + 0x20))(plVar8,local_res20,param_3);
  plVar7 = (longlong *)(**(code **)(*plVar7 + 0xc0))(plVar7);
  uVar9 = (**(code **)(*plVar7 + 0x28))(plVar7,local_res20[0]);
  local_20 = local_res20[0];
  local_30 = &PTR_FUN_180a2f7c0;
  local_28 = uVar9;
  FUN_1807a9c60(param_1,&local_30,1);
  uVar4 = local_res20[0];
  local_38 = uVar9;
  puVar10 = (undefined8 *)FUN_1807aa880(param_1 + 0x10,&local_38,local_res18);
  if (local_res18[0] == '\0') {
    *puVar10 = uVar9;
    *(undefined4 *)(puVar10 + 1) = uVar4;
  }
  *param_2 = local_res20[0];
  (**(code **)(*plVar3 + 0x20))(plVar3);
  return param_2;
}



/* FUN_1807ae1a0 @ 0x1807ae1a0 */

undefined8 * FUN_1807ae1a0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar8 = 0;
  *param_1 = &PTR_FUN_180a2f448;
  plVar1 = param_1 + 0x10;
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  uVar6 = *(undefined4 *)(param_2 + 0x14);
  plVar2 = param_1 + 0x12;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar4;
  *(undefined4 *)(param_1 + 2) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  param_1[7] = *(undefined8 *)(param_2 + 0x38);
  param_1[8] = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x50);
  param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
  param_1[0xc] = *(undefined8 *)(param_2 + 0x60);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0x68);
  *(undefined1 *)((longlong)param_1 + 0x69) = *(undefined1 *)(param_2 + 0x69);
  *param_1 = &PTR_FUN_180a30098;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *plVar1 = 0;
  param_1[0x11] = 0;
  *plVar2 = 0;
  param_1[0x13] = 0;
  lVar7 = param_1[7];
  uVar10 = uVar8;
  if ((int)(param_1[8] - lVar7 >> 3) != 0) {
    do {
      puVar3 = (undefined8 *)(lVar7 + uVar10 * 8);
      if (*(uint *)(param_1 + 0x11) < (*(uint *)((longlong)param_1 + 0x8c) & 0x7fffffff)) {
        *(undefined8 *)(*plVar1 + (ulonglong)*(uint *)(param_1 + 0x11) * 8) = *puVar3;
        *(int *)(param_1 + 0x11) = *(int *)(param_1 + 0x11) + 1;
      }
      else {
        FUN_1807b2c10(plVar1,puVar3);
      }
      lVar7 = param_1[7];
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while (uVar9 < (uint)(param_1[8] - lVar7 >> 3));
  }
  lVar7 = param_1[0xb];
  if ((int)(param_1[0xc] - lVar7 >> 3) != 0) {
    do {
      puVar3 = (undefined8 *)(lVar7 + uVar8 * 8);
      if (*(uint *)(param_1 + 0x13) < (*(uint *)((longlong)param_1 + 0x9c) & 0x7fffffff)) {
        *(undefined8 *)(*plVar2 + (ulonglong)*(uint *)(param_1 + 0x13) * 8) = *puVar3;
        *(int *)(param_1 + 0x13) = *(int *)(param_1 + 0x13) + 1;
      }
      else {
        FUN_1807b2c10(plVar2,puVar3);
      }
      lVar7 = param_1[0xb];
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
    } while (uVar9 < (uint)(param_1[0xc] - lVar7 >> 3));
  }
  return param_1;
}



/* pvd_string_table_create @ 0x1807ae350 */

undefined8 * pvd_string_table_create(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_180a300e0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
  param_1[7] = 0;
  FUN_1807b4d20(param_1 + 1,0x40);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0xffffffff;
  param_1[0xe] = 0;
  FUN_1807b4af0(param_1 + 8,0x40);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  lVar1 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                    (PTR_PTR_180cea050,0xb8,"StringTableImpl",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                     ,0x1ac);
  if (lVar1 != 0) {
    uVar2 = FUN_1807ae490(lVar1);
  }
  param_1[0x13] = uVar2;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0xffffffff;
  param_1[0x1a] = 0;
  FUN_1807b4d20(param_1 + 0x14,0x40);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 1;
  return param_1;
}



/* FUN_1807ae490 @ 0x1807ae490 */

undefined8 * FUN_1807ae490(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180a300a0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
  param_1[7] = 0;
  FUN_1807b4f10(param_1 + 1,0x40);
  *(undefined4 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xffffffff;
  param_1[0xf] = 0;
  FUN_1807b4930(param_1 + 9,0x40);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0xffffffff;
  param_1[0x16] = 0;
  pvd_nontracked_allocator_4(param_1 + 0x10,0x40);
  return param_1;
}



/* FUN_1807af590 @ 0x1807af590 */

longlong FUN_1807af590(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  longlong lVar12;
  bool bVar13;
  
  uVar9 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar4 = FUN_1807b2d80();
    uVar9 = (ulonglong)uVar4;
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4);
    bVar13 = uVar4 == 0xffffffff;
    if (!bVar13) {
      lVar3 = *(longlong *)(param_1 + 8);
      puVar8 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar8 = (undefined1 *)*param_2;
      }
      do {
        lVar12 = (ulonglong)uVar4 * 0x20;
        pcVar6 = "";
        if (*(char **)(lVar12 + lVar3) != (char *)0x0) {
          pcVar6 = *(char **)(lVar12 + lVar3);
        }
        lVar10 = (longlong)puVar8 - (longlong)pcVar6;
        do {
          cVar1 = *pcVar6;
          cVar2 = pcVar6[lVar10];
          if (cVar1 != cVar2) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          pcVar6 = *(char **)(lVar12 + 8 + lVar3);
          puVar11 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)param_2[1];
          }
          pcVar5 = "";
          if (pcVar6 != (char *)0x0) {
            pcVar5 = pcVar6;
          }
          lVar10 = (longlong)puVar11 - (longlong)pcVar5;
          do {
            cVar1 = *pcVar5;
            cVar2 = pcVar5[lVar10];
            if (cVar1 != cVar2) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) {
            pcVar6 = *(char **)(lVar12 + 0x10 + lVar3);
            puVar11 = &DAT_180a6d643;
            if ((undefined1 *)param_2[2] != (undefined1 *)0x0) {
              puVar11 = (undefined1 *)param_2[2];
            }
            pcVar5 = "";
            if (pcVar6 != (char *)0x0) {
              pcVar5 = pcVar6;
            }
            lVar12 = (longlong)puVar11 - (longlong)pcVar5;
            do {
              cVar1 = *pcVar5;
              cVar2 = pcVar5[lVar12];
              if (cVar1 != cVar2) break;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            if (cVar1 == cVar2) break;
          }
        }
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar4 * 4);
      } while (uVar4 != 0xffffffff);
      bVar13 = uVar4 == 0xffffffff;
    }
    *param_3 = !bVar13;
    if (!bVar13) {
      return (ulonglong)uVar4 * 0x20 + *(longlong *)(param_1 + 8);
    }
  }
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) goto LAB_1807af724;
  uVar4 = *(uint *)(param_1 + 0x24);
  if (uVar4 == 0) {
    uVar7 = 0x10;
LAB_1807af70b:
    FUN_1807b4af0(param_1,uVar7);
    uVar4 = *(uint *)(param_1 + 0x24);
  }
  else {
    uVar7 = uVar4 * 2;
    if (uVar4 < uVar7) goto LAB_1807af70b;
  }
  uVar4 = FUN_1807b2d80(param_1,param_2,uVar4);
  uVar9 = (ulonglong)uVar4;
LAB_1807af724:
  uVar4 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = uVar4 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar4 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4) = uVar4;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return (ulonglong)uVar4 * 0x20 + *(longlong *)(param_1 + 8);
}



/* FUN_1807af770 @ 0x1807af770 */

longlong FUN_1807af770(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  bool bVar12;
  
  uVar9 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar5 = FUN_1807b2e10();
    uVar9 = (ulonglong)uVar5;
    uVar5 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4);
    bVar12 = uVar5 == 0xffffffff;
    if (!bVar12) {
      puVar8 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar8 = (undefined1 *)*param_2;
      }
      do {
        uVar6 = (ulonglong)uVar5;
        pcVar4 = *(char **)(*(longlong *)(param_1 + 8) + uVar6 * 0x18);
        pcVar7 = "";
        if (pcVar4 != (char *)0x0) {
          pcVar7 = pcVar4;
        }
        lVar10 = (longlong)puVar8 - (longlong)pcVar7;
        do {
          cVar2 = *pcVar7;
          cVar3 = pcVar7[lVar10];
          if (cVar2 != cVar3) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          pcVar4 = *(char **)(*(longlong *)(param_1 + 8) + uVar6 * 0x18 + 8);
          puVar11 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)param_2[1];
          }
          pcVar7 = "";
          if (pcVar4 != (char *)0x0) {
            pcVar7 = pcVar4;
          }
          lVar10 = (longlong)puVar11 - (longlong)pcVar7;
          do {
            cVar2 = *pcVar7;
            cVar3 = pcVar7[lVar10];
            if (cVar2 != cVar3) break;
            pcVar7 = pcVar7 + 1;
          } while (cVar3 != '\0');
          if (cVar2 == cVar3) break;
        }
        uVar5 = *(uint *)(*(longlong *)(param_1 + 0x10) + uVar6 * 4);
      } while (uVar5 != 0xffffffff);
      bVar12 = uVar5 == 0xffffffff;
    }
    *param_3 = !bVar12;
    if (!bVar12) {
      uVar6 = (ulonglong)uVar5;
      goto LAB_1807af8e2;
    }
  }
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x20)) {
    uVar5 = *(uint *)(param_1 + 0x24);
    if (uVar5 == 0) {
      uVar1 = 0x10;
LAB_1807af897:
      FUN_1807b4d20(param_1,uVar1);
    }
    else {
      uVar1 = uVar5 * 2;
      if (uVar5 < uVar1) goto LAB_1807af897;
    }
    uVar5 = FUN_1807b2e10(param_1,param_2);
    uVar9 = (ulonglong)uVar5;
  }
  uVar5 = *(uint *)(param_1 + 0x2c);
  uVar6 = (ulonglong)uVar5;
  *(uint *)(param_1 + 0x2c) = uVar5 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar6 * 4) =
       *(undefined4 *)(uVar9 * 4 + *(longlong *)(param_1 + 0x18));
  *(uint *)(uVar9 * 4 + *(longlong *)(param_1 + 0x18)) = uVar5;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_1807af8e2:
  return *(longlong *)(param_1 + 8) + uVar6 * 0x18;
}



/* FUN_1807af900 @ 0x1807af900 */

longlong FUN_1807af900(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar12 = 0;
  uVar9 = 0x1505;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar11 = 0x1505;
    pbVar6 = (byte *)*param_2;
    bVar3 = *pbVar6;
    pbVar2 = pbVar6;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar11 = uVar11 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar11);
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
    uVar8 = (ulonglong)uVar11;
    bVar13 = uVar11 == 0xffffffff;
    if (!bVar13) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 8) + uVar8 * 0x10);
        lVar10 = (longlong)pbVar6 - (longlong)pcVar7;
        do {
          cVar4 = *pcVar7;
          cVar5 = pcVar7[lVar10];
          if (cVar4 != cVar5) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar5 != '\0');
      } while ((cVar4 != cVar5) &&
              (uVar11 = *(uint *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4),
              uVar8 = (ulonglong)uVar11, uVar11 != 0xffffffff));
      bVar13 = (int)uVar8 == -1;
    }
    *param_3 = !bVar13;
    if (!bVar13) goto LAB_1807afa59;
  }
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x20)) {
    uVar11 = *(uint *)(param_1 + 0x24);
    if (uVar11 == 0) {
      uVar1 = 0x10;
LAB_1807af9f4:
      FUN_1807b4f10(param_1,uVar1);
    }
    else {
      uVar1 = uVar11 * 2;
      if (uVar11 < uVar1) goto LAB_1807af9f4;
    }
    pbVar2 = (byte *)*param_2;
    bVar3 = *pbVar2;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = uVar9 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar9);
  }
  uVar9 = *(uint *)(param_1 + 0x2c);
  uVar8 = (ulonglong)uVar9;
  *(uint *)(param_1 + 0x2c) = uVar9 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4) = uVar9;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_1807afa59:
  return uVar8 * 0x10 + *(longlong *)(param_1 + 8);
}



/* pvd_metadata_create @ 0x1807afa70 */

undefined8 pvd_metadata_create(void)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                    (PTR_PTR_180cea050,0xf0,"PvdObjectModelMetaDataImpl",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                     ,0x5d0);
  if (lVar1 != 0) {
    uVar2 = pvd_string_table_create(lVar1);
    FUN_1807b2e90(uVar2);
    return uVar2;
  }
  FUN_1807b2e90(0);
  return 0;
}



/* pvd_property_desc_create @ 0x1807afad0 */

undefined8 *
pvd_property_desc_create(longlong param_1,undefined8 *param_2,uint param_3,undefined1 *param_4,
             undefined8 param_5,uint param_6,int param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  longlong *plVar8;
  uint uVar9;
  bool bVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  undefined4 local_res18 [2];
  undefined1 *local_res20;
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (((int)param_3 < 0) || (uVar20 = *(uint *)(param_1 + 0x80), uVar20 <= param_3)) {
LAB_1807afb22:
    *param_2 = &PTR_FUN_180a2fac8;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[8] = &DAT_180a6d643;
    param_2[7] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
    return param_2;
  }
  lVar16 = *(longlong *)(param_1 + 0x78);
  lVar6 = *(longlong *)(lVar16 + (ulonglong)param_3 * 8);
  if ((lVar6 == 0) || (puVar17 = (undefined8 *)0x0, *(char *)(lVar6 + 0x68) != '\0'))
  goto LAB_1807afb22;
  if (*(uint *)(lVar6 + 0x78) != 0) {
    puVar11 = puVar17;
    puVar18 = &DAT_180a6d643;
    if (param_4 != (undefined1 *)0x0) {
      puVar18 = param_4;
    }
    do {
      lVar16 = *(longlong *)(*(longlong *)(lVar6 + 0x70) + (longlong)puVar11 * 8);
      pcVar7 = *(char **)(lVar16 + 0x20);
      pcVar15 = "";
      if (pcVar7 != (char *)0x0) {
        pcVar15 = pcVar7;
      }
      lVar19 = (longlong)puVar18 - (longlong)pcVar15;
      do {
        cVar1 = *pcVar15;
        cVar2 = pcVar15[lVar19];
        if (cVar1 != cVar2) break;
        pcVar15 = pcVar15 + 1;
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) {
        if (lVar16 != 0) goto LAB_1807b004e;
        break;
      }
      uVar20 = (int)puVar11 + 1;
      puVar11 = (undefined8 *)(ulonglong)uVar20;
    } while (uVar20 < *(uint *)(lVar6 + 0x78));
    lVar16 = *(longlong *)(param_1 + 0x78);
    uVar20 = *(uint *)(param_1 + 0x80);
  }
  if ((((param_6 == 0x4d) || ((int)param_6 < 0)) || (uVar20 <= param_6)) ||
     (lVar19 = *(longlong *)(lVar16 + (ulonglong)param_6 * 8), lVar19 == 0)) {
LAB_1807b004e:
    *param_2 = &PTR_FUN_180a2fac8;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[7] = &DAT_180a6d643;
    param_2[8] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
    return param_2;
  }
  local_58._0_4_ = *(undefined4 *)(lVar19 + 8);
  local_58._4_4_ = *(undefined4 *)(lVar19 + 0xc);
  uStack_50._0_4_ = *(undefined4 *)(lVar19 + 0x10);
  uStack_50._4_4_ = *(undefined4 *)(lVar19 + 0x14);
  iVar3 = *(int *)(lVar19 + 0x24);
  uVar4 = *(uint *)(lVar19 + 0x20);
  if (*(char *)(lVar19 + 0x69) == '\0') {
    local_res18[0]._0_1_ = *(char *)(lVar6 + 0x69) != '\0';
    if (param_7 == 2) {
      if ((uVar20 < 2) || (lVar19 = *(longlong *)(lVar16 + 8), lVar19 == 0)) goto LAB_1807afe2a;
      local_res18[0]._0_1_ = true;
    }
    uVar20 = *(uint *)(lVar19 + 0x30);
    uVar9 = *(uint *)(lVar6 + 0x30);
    if (*(uint *)(lVar6 + 0x30) < uVar20) {
      uVar9 = uVar20;
    }
    *(uint *)(lVar6 + 0x30) = uVar9;
    uVar21 = *(int *)(lVar6 + 0x2c) + -1 + uVar20 & -uVar20;
    iVar14 = *(int *)(lVar19 + 0x28) + uVar21;
    local_80 = (undefined8 *)CONCAT44(local_80._4_4_,uVar21);
    *(int *)(lVar6 + 0x2c) = iVar14;
    *(uint *)(lVar6 + 0x28) = iVar14 + -1 + uVar9 & -uVar9;
    uVar20 = *(uint *)(lVar19 + 0x50);
    uVar9 = *(uint *)(lVar6 + 0x50);
    if (*(uint *)(lVar6 + 0x50) < uVar20) {
      uVar9 = uVar20;
    }
    *(uint *)(lVar6 + 0x50) = uVar9;
    uVar20 = *(int *)(lVar6 + 0x4c) + -1 + uVar20 & -uVar20;
    iVar14 = *(int *)(lVar19 + 0x48) + uVar20;
    *(int *)(lVar6 + 0x4c) = iVar14;
    *(uint *)(lVar6 + 0x48) = iVar14 + -1 + uVar9 & -uVar9;
    local_res20 = param_4;
    FUN_1807b53c0(param_1,lVar6 + 0x28,lVar6 + 0x80,lVar19 + 0x80,uVar21);
    FUN_1807b53c0(param_1,lVar6 + 0x48,lVar6 + 0x90,lVar19 + 0x90,uVar20);
    *(undefined1 *)(lVar19 + 0x68) = 1;
    local_78 = *(undefined4 *)(lVar6 + 8);
    uStack_74 = *(undefined4 *)(lVar6 + 0xc);
    uStack_70 = *(undefined4 *)(lVar6 + 0x10);
    uStack_6c = *(undefined4 *)(lVar6 + 0x14);
    uVar5 = *(undefined4 *)(lVar6 + 0x18);
    *(char *)(lVar6 + 0x69) = (char)local_res18[0];
    local_res18[0] = *(undefined4 *)(param_1 + 0x90);
    puVar11 = (undefined8 *)
              (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                        (PTR_PTR_180cea050,0x68,"PropDescImpl",
                         "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                         ,0x36a);
    if (puVar11 != (undefined8 *)0x0) {
      plVar8 = *(longlong **)(param_1 + 0x98);
      *(undefined4 *)(puVar11 + 3) = uVar5;
      *(uint *)(puVar11 + 6) = param_6;
      puVar11[1] = CONCAT44(uStack_74,local_78);
      puVar11[2] = CONCAT44(uStack_6c,uStack_70);
      puVar11[4] = local_res20;
      puVar11[5] = param_5;
      *(int *)(puVar11 + 9) = param_7;
      *(undefined4 *)((longlong)puVar11 + 0x4c) = local_res18[0];
      *(undefined4 *)(puVar11 + 10) = local_80._0_4_;
      *(uint *)((longlong)puVar11 + 0x54) = uVar20;
      *puVar11 = &PTR_FUN_180a30090;
      *(undefined4 *)(puVar11 + 7) = (undefined4)local_58;
      *(undefined4 *)((longlong)puVar11 + 0x3c) = local_58._4_4_;
      *(undefined4 *)(puVar11 + 8) = (undefined4)uStack_50;
      *(undefined4 *)((longlong)puVar11 + 0x44) = uStack_50._4_4_;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      uVar12 = (**(code **)(*plVar8 + 0x18))(plVar8,puVar11[4],local_res18);
      puVar11[4] = uVar12;
      puVar17 = puVar11;
    }
    plVar8 = (longlong *)(param_1 + 0x88);
    local_80 = puVar17;
    if (*(uint *)(param_1 + 0x90) < (*(uint *)(param_1 + 0x94) & 0x7fffffff)) {
      *(undefined8 **)(*plVar8 + (ulonglong)*(uint *)(param_1 + 0x90) * 8) = puVar17;
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      iVar14 = *(int *)(param_1 + 0x90);
    }
    else {
      FUN_1807b26f0(plVar8,&local_80);
      iVar14 = *(int *)(param_1 + 0x90);
    }
    local_58 = *(undefined8 *)(lVar6 + 8);
    uStack_50 = *(undefined8 *)(lVar6 + 0x10);
    lVar16 = *(longlong *)(*plVar8 + (ulonglong)(iVar14 - 1) * 8);
    local_68 = *(undefined8 *)(lVar16 + 0x20);
    local_48 = local_68;
    puVar13 = (undefined4 *)FUN_1807af590(param_1 + 0x40,&local_58,local_res18);
    if ((char)local_res18[0] == '\0') {
      *puVar13 = (undefined4)local_58;
      puVar13[1] = local_58._4_4_;
      puVar13[2] = (undefined4)uStack_50;
      puVar13[3] = uStack_50._4_4_;
      *(longlong *)(puVar13 + 6) = lVar16;
      *(undefined8 *)(puVar13 + 4) = local_48;
    }
    local_80 = *(undefined8 **)(*plVar8 + (ulonglong)(*(int *)(param_1 + 0x90) - 1) * 8);
    if (*(uint *)(lVar6 + 0x78) < (*(uint *)(lVar6 + 0x7c) & 0x7fffffff)) {
      *(undefined8 **)(*(longlong *)(lVar6 + 0x70) + (ulonglong)*(uint *)(lVar6 + 0x78) * 8) =
           local_80;
      *(int *)(lVar6 + 0x78) = *(int *)(lVar6 + 0x78) + 1;
    }
    else {
      FUN_1807b26f0();
    }
    if (*(int *)(lVar6 + 0x78) == 1) {
      *(int *)(lVar6 + 0x24) = iVar3;
      *(uint *)(lVar6 + 0x20) = uVar4;
    }
    else {
      if (((int)uVar4 < 1) || (*(uint *)(lVar6 + 0x2c) % uVar4 != 0)) {
        bVar10 = false;
      }
      else {
        bVar10 = true;
      }
      if ((-1 < *(int *)(lVar6 + 0x24)) &&
         ((((iVar3 < 0 || (*(int *)(lVar6 + 0x24) != iVar3)) || (param_6 - 0x4e < 2)) || (!bVar10)))
         ) {
        *(undefined4 *)(lVar6 + 0x24) = 0xffffffff;
      }
      if ((-1 < (int)*(uint *)(lVar6 + 0x20)) &&
         ((((int)uVar4 < 0 || (*(uint *)(lVar6 + 0x20) != uVar4)) ||
          ((param_6 - 0x4e < 2 || (!bVar10)))))) {
        *(undefined4 *)(lVar6 + 0x20) = 0xffffffff;
      }
    }
    lVar16 = *(longlong *)(*plVar8 + (ulonglong)(*(int *)(param_1 + 0x90) - 1) * 8);
    *param_2 = &PTR_FUN_180a2fac8;
    uVar12 = *(undefined8 *)(lVar16 + 0x10);
    param_2[1] = *(undefined8 *)(lVar16 + 8);
    param_2[2] = uVar12;
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar16 + 0x18);
    param_2[4] = *(undefined8 *)(lVar16 + 0x20);
    param_2[5] = *(undefined8 *)(lVar16 + 0x28);
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar16 + 0x30);
    uVar12 = *(undefined8 *)(lVar16 + 0x40);
    param_2[7] = *(undefined8 *)(lVar16 + 0x38);
    param_2[8] = uVar12;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar16 + 0x48);
    *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(lVar16 + 0x4c);
    *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar16 + 0x50);
    *(undefined4 *)((longlong)param_2 + 0x54) = *(undefined4 *)(lVar16 + 0x54);
    *(undefined1 *)(param_2 + 0xb) = 1;
  }
  else {
LAB_1807afe2a:
    *param_2 = &PTR_FUN_180a2fac8;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[7] = &DAT_180a6d643;
    param_2[8] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
  }
  return param_2;
}



/* pvd_property_message_desc_create @ 0x1807b00b0 */

undefined8 *
pvd_property_message_desc_create(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
             longlong *param_5,uint param_6)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  longlong *plVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 *puVar15;
  uint uVar16;
  char *pcVar17;
  ulonglong uVar18;
  longlong lVar19;
  char local_208;
  undefined1 local_207;
  undefined1 local_206;
  undefined1 local_205;
  undefined4 local_204;
  undefined4 local_200;
  uint local_1fc;
  undefined4 local_1f8;
  uint local_1f4;
  undefined8 *local_1f0;
  longlong local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 *local_1b8;
  undefined8 uStack_1b0;
  undefined **local_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int local_140;
  int local_13c;
  uint local_138;
  uint local_134;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  int iStack_110;
  uint uStack_10c;
  undefined1 local_108 [8];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  char local_b0;
  undefined1 local_a8 [112];
  char local_38;
  
  lVar10 = FUN_1807b1220(param_1,param_4);
  if ((lVar10 == 0) && (local_1e8 = FUN_1807b0cc0(param_1,param_3), local_1e8 != 0)) {
    lVar10 = param_1[0x1c];
    puVar11 = (undefined8 *)
              (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                        (PTR_PTR_180cea050,0x90,"PropertyMessageDescriptionImpl",
                         "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                         ,0x45c);
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = (undefined8 *)0x0;
      local_1f0 = (undefined8 *)0x0;
    }
    else {
      plVar6 = (longlong *)param_1[0x13];
      local_1f0 = puVar11;
      uVar12 = (**(code **)(*plVar6 + 0x18))(plVar6,param_4[1],&local_208);
      local_1d8 = (**(code **)(*plVar6 + 0x18))(plVar6,*param_4,&local_207);
      plVar6 = (longlong *)param_1[0x13];
      uStack_1d0 = uVar12;
      uVar12 = (**(code **)(*plVar6 + 0x18))(plVar6,param_3[1],&local_206);
      uVar13 = (**(code **)(*plVar6 + 0x18))(plVar6,*param_3,&local_205);
      *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(local_1e8 + 0x18);
      puVar11[1] = uVar13;
      puVar11[2] = uVar12;
      *(int *)(puVar11 + 6) = (int)lVar10;
      *(undefined4 *)(puVar11 + 4) = (undefined4)local_1d8;
      *(undefined4 *)((longlong)puVar11 + 0x24) = local_1d8._4_4_;
      *(undefined4 *)(puVar11 + 5) = (undefined4)uStack_1d0;
      *(undefined4 *)((longlong)puVar11 + 0x2c) = uStack_1d0._4_4_;
      puVar11[7] = 0;
      puVar11[8] = 0;
      *(uint *)(puVar11 + 9) = param_6;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      *puVar11 = &PTR_FUN_180a300d8;
      puVar11[0xc] = 0;
      puVar11[0xd] = 0;
      puVar11[0xe] = 0;
      puVar11[0xf] = 0;
      puVar11[0x10] = 0;
      puVar11[0x11] = 0;
      uStack_1b0 = uVar12;
    }
    uVar18 = 0;
    local_1fc = 0;
    local_1f4 = 0;
    lVar10 = *param_5;
    local_1b8 = puVar11;
    if ((int)(param_5[1] - lVar10 >> 5) != 0) {
LAB_1807b02c0:
      puVar15 = (undefined8 *)(uVar18 * 0x20 + lVar10);
      local_128 = *(undefined4 *)puVar15;
      uStack_124 = *(undefined4 *)((longlong)puVar15 + 4);
      uStack_120 = *(undefined4 *)(puVar15 + 1);
      uStack_11c = *(undefined4 *)((longlong)puVar15 + 0xc);
      pbVar8 = (byte *)puVar15[1];
      puVar2 = (undefined8 *)(uVar18 * 0x20 + 0x10 + lVar10);
      local_118 = *(undefined4 *)puVar2;
      uStack_114 = *(undefined4 *)((longlong)puVar2 + 4);
      pbVar9 = (byte *)*puVar2;
      iVar7 = *(int *)(puVar2 + 1);
      uStack_10c = *(uint *)((longlong)puVar2 + 0xc);
      iStack_110 = iVar7;
      if (*(int *)((longlong)param_1 + 0x3c) != 0) {
        uVar16 = 0x1505;
        bVar3 = *pbVar8;
        pbVar1 = pbVar8;
        while (bVar3 != 0) {
          pbVar1 = pbVar1 + 1;
          uVar16 = uVar16 * 0x21 ^ (uint)bVar3;
          bVar3 = *pbVar1;
        }
        uVar18 = 0x1505;
        bVar3 = *pbVar9;
        pbVar1 = pbVar9;
        while (bVar3 != 0) {
          pbVar1 = pbVar1 + 1;
          uVar18 = (ulonglong)((int)uVar18 * 0x21 ^ (uint)bVar3);
          bVar3 = *pbVar1;
        }
        uVar16 = *(uint *)(param_1[4] +
                          ((uVar18 ^ uVar16) & (ulonglong)(*(int *)((longlong)param_1 + 0x2c) - 1))
                          * 4);
        if (uVar16 != 0xffffffff) {
          do {
            uVar18 = (ulonglong)uVar16;
            lVar10 = param_1[2] + uVar18 * 0x18;
            pcVar14 = *(char **)(param_1[2] + uVar18 * 0x18);
            pcVar17 = "";
            if (pcVar14 != (char *)0x0) {
              pcVar17 = pcVar14;
            }
            lVar19 = (longlong)pbVar8 - (longlong)pcVar17;
            do {
              cVar4 = *pcVar17;
              cVar5 = pcVar17[lVar19];
              if (cVar4 != cVar5) break;
              pcVar17 = pcVar17 + 1;
            } while (cVar5 != '\0');
            if (cVar4 == cVar5) {
              pcVar14 = "";
              if (*(char **)(lVar10 + 8) != (char *)0x0) {
                pcVar14 = *(char **)(lVar10 + 8);
              }
              lVar19 = (longlong)pbVar9 - (longlong)pcVar14;
              do {
                cVar4 = *pcVar14;
                cVar5 = pcVar14[lVar19];
                if (cVar4 != cVar5) break;
                pcVar14 = pcVar14 + 1;
              } while (cVar5 != '\0');
              if (cVar4 == cVar5) goto LAB_1807b03ea;
            }
            uVar16 = *(uint *)(param_1[3] + uVar18 * 4);
            if (uVar16 == 0xffffffff) break;
          } while( true );
        }
      }
      goto LAB_1807b073c;
    }
LAB_1807b06ea:
    if (puVar11 == (undefined8 *)0x0) {
LAB_1807b075e:
      *param_2 = &PTR_FUN_180a2fad0;
      param_2[1] = &DAT_180a6d643;
      param_2[2] = &DAT_180a6d643;
      *(undefined4 *)(param_2 + 3) = 0xffffffff;
      param_2[4] = &DAT_180a6d643;
      param_2[5] = &DAT_180a6d643;
      *(undefined4 *)(param_2 + 6) = 0xffffffff;
      param_2[7] = 0;
      param_2[8] = 0;
      *(undefined4 *)(param_2 + 9) = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    else {
      puVar11[10] = puVar11[0x10];
      puVar11[0xb] = puVar11[0x10] + (ulonglong)*(uint *)(puVar11 + 0x11) * 4;
      if (*(uint *)(param_1 + 0x1c) < (*(uint *)((longlong)param_1 + 0xe4) & 0x7fffffff)) {
        *(undefined8 **)(param_1[0x1b] + (ulonglong)*(uint *)(param_1 + 0x1c) * 8) = puVar11;
        *(int *)(param_1 + 0x1c) = (int)param_1[0x1c] + 1;
      }
      else {
        FUN_1807b27c0(param_1 + 0x1b,&local_1b8);
      }
      local_1d8 = *param_4;
      uStack_1d0 = param_4[1];
      puVar15 = (undefined8 *)FUN_1807af770(param_1 + 0x14,&local_1d8,&local_208);
      if (local_208 == '\0') {
        *puVar15 = local_1d8;
        puVar15[1] = uStack_1d0;
        puVar15[2] = puVar11;
      }
      *param_2 = &PTR_FUN_180a2fad0;
      uVar12 = puVar11[2];
      param_2[1] = puVar11[1];
      param_2[2] = uVar12;
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(puVar11 + 3);
      uVar12 = puVar11[5];
      param_2[4] = puVar11[4];
      param_2[5] = uVar12;
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)(puVar11 + 6);
      param_2[7] = puVar11[7];
      param_2[8] = puVar11[8];
      *(undefined4 *)(param_2 + 9) = *(undefined4 *)(puVar11 + 9);
      param_2[10] = puVar11[10];
      param_2[0xb] = puVar11[0xb];
      *(undefined1 *)(param_2 + 0xc) = 1;
    }
  }
  else {
    *param_2 = &PTR_FUN_180a2fad0;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[7] = 0;
    param_2[8] = 0;
    *(undefined4 *)(param_2 + 9) = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    *(undefined1 *)(param_2 + 0xc) = 0;
  }
  return param_2;
LAB_1807b03ea:
  if ((((uVar16 != 0xffffffff) && (lVar10 != 0)) &&
      (lVar10 = *(longlong *)(lVar10 + 0x10), lVar10 != 0)) &&
     (uVar16 = *(uint *)(lVar10 + 0x28), uVar16 <= uStack_10c)) {
    if (local_1fc < uStack_10c + iVar7) {
      local_1fc = uStack_10c + iVar7;
    }
    if (((local_1fc <= param_6) &&
        ((**(code **)(*param_1 + 0x58))
                   (param_1,local_108,*(undefined4 *)(local_1e8 + 0x18),*puVar15), local_b0 != '\0')
        ) && ((**(code **)(*param_1 + 0x20))(param_1,local_a8,local_d8), local_38 != '\0')) {
      local_150 = *(undefined4 *)(lVar10 + 8);
      uStack_14c = *(undefined4 *)(lVar10 + 0xc);
      uStack_148 = *(undefined4 *)(lVar10 + 0x10);
      uStack_144 = *(undefined4 *)(lVar10 + 0x14);
      local_140 = *(int *)(lVar10 + 0x18);
      local_1f8 = local_bc;
      local_15c = local_bc;
      local_200 = local_b4;
      local_154 = local_b4;
      local_204 = local_b8;
      local_158 = local_b8;
      local_1a8 = &PTR_FUN_180a2fac8;
      local_190 = local_f0;
      local_188 = local_e8;
      local_180 = local_e0;
      local_178 = local_d8;
      local_160 = local_c0;
      local_1a0 = local_100;
      uStack_19c = uStack_fc;
      uStack_198 = uStack_f8;
      uStack_194 = uStack_f4;
      local_170 = local_d0;
      uStack_16c = uStack_cc;
      uStack_168 = uStack_c8;
      uStack_164 = uStack_c4;
      local_13c = iVar7;
      local_138 = uVar16;
      local_134 = uVar16;
      if (*(uint *)(local_1f0 + 0xd) < (*(uint *)((longlong)local_1f0 + 0x6c) & 0x7fffffff)) {
        puVar11 = (undefined8 *)((ulonglong)*(uint *)(local_1f0 + 0xd) * 0x78 + local_1f0[0xc]);
        *puVar11 = &PTR_FUN_180a2fac8;
        *(undefined4 *)((longlong)puVar11 + 0x4c) = local_bc;
        *(undefined4 *)(puVar11 + 10) = local_b8;
        *(undefined4 *)((longlong)puVar11 + 0x54) = local_b4;
        *(undefined4 *)(puVar11 + 1) = local_100;
        *(undefined4 *)((longlong)puVar11 + 0xc) = uStack_fc;
        *(undefined4 *)(puVar11 + 2) = uStack_f8;
        *(undefined4 *)((longlong)puVar11 + 0x14) = uStack_f4;
        *(undefined4 *)(puVar11 + 3) = local_f0;
        puVar11[4] = local_e8;
        puVar11[5] = local_e0;
        *(undefined4 *)(puVar11 + 6) = local_d8;
        *(undefined4 *)(puVar11 + 7) = local_d0;
        *(undefined4 *)((longlong)puVar11 + 0x3c) = uStack_cc;
        *(undefined4 *)(puVar11 + 8) = uStack_c8;
        *(undefined4 *)((longlong)puVar11 + 0x44) = uStack_c4;
        *(undefined4 *)(puVar11 + 9) = local_c0;
        *(undefined4 *)(puVar11 + 0xb) = local_150;
        *(undefined4 *)((longlong)puVar11 + 0x5c) = uStack_14c;
        *(undefined4 *)(puVar11 + 0xc) = uStack_148;
        *(undefined4 *)((longlong)puVar11 + 100) = uStack_144;
        *(int *)(puVar11 + 0xd) = local_140;
        *(int *)((longlong)puVar11 + 0x6c) = iVar7;
        *(uint *)(puVar11 + 0xe) = uVar16;
        *(uint *)((longlong)puVar11 + 0x74) = uVar16;
        *(int *)(local_1f0 + 0xd) = *(int *)(local_1f0 + 0xd) + 1;
      }
      else {
        FUN_1807b2ad0(local_1f0 + 0xc,&local_1a8);
      }
      puVar11 = local_1f0;
      local_204 = local_158;
      local_200 = local_154;
      if (*(uint *)(local_1f0 + 0xf) < (*(uint *)((longlong)local_1f0 + 0x7c) & 0x7fffffff)) {
        puVar15 = (undefined8 *)((ulonglong)*(uint *)(local_1f0 + 0xf) * 0x78 + local_1f0[0xe]);
        *puVar15 = &PTR_FUN_180a2fac8;
        *(undefined4 *)(puVar15 + 10) = local_158;
        *(undefined4 *)((longlong)puVar15 + 0x54) = local_154;
        *(undefined4 *)(puVar15 + 1) = local_1a0;
        *(undefined4 *)((longlong)puVar15 + 0xc) = uStack_19c;
        *(undefined4 *)(puVar15 + 2) = uStack_198;
        *(undefined4 *)((longlong)puVar15 + 0x14) = uStack_194;
        *(undefined4 *)(puVar15 + 3) = local_190;
        puVar15[4] = local_188;
        puVar15[5] = local_180;
        *(undefined4 *)(puVar15 + 6) = local_178;
        *(undefined4 *)(puVar15 + 7) = local_170;
        *(undefined4 *)((longlong)puVar15 + 0x3c) = uStack_16c;
        *(undefined4 *)(puVar15 + 8) = uStack_168;
        *(undefined4 *)((longlong)puVar15 + 0x44) = uStack_164;
        *(undefined4 *)(puVar15 + 9) = local_160;
        *(undefined4 *)((longlong)puVar15 + 0x4c) = local_15c;
        *(int *)((longlong)puVar15 + 0x6c) = local_13c;
        *(uint *)((longlong)puVar15 + 0x74) = local_134;
        *(undefined4 *)(puVar15 + 0xb) = local_150;
        *(undefined4 *)((longlong)puVar15 + 0x5c) = uStack_14c;
        *(undefined4 *)(puVar15 + 0xc) = uStack_148;
        *(undefined4 *)((longlong)puVar15 + 100) = uStack_144;
        *(int *)(puVar15 + 0xd) = local_140;
        *(uint *)(puVar15 + 0xe) = local_138;
        *(int *)(local_1f0 + 0xf) = *(int *)(local_1f0 + 0xf) + 1;
      }
      else {
        physx_pvd_alloc_name_disabled_15(local_1f0 + 0xe,&local_1a8);
      }
      puVar11[7] = puVar11[0xe];
      puVar11[8] = (ulonglong)*(uint *)(puVar11 + 0xf) * 0x78 + puVar11[0xe];
      if (local_140 == 0x4d) {
        if (*(uint *)(puVar11 + 0x11) < (*(uint *)((longlong)puVar11 + 0x8c) & 0x7fffffff)) {
          *(int *)(puVar11[0x10] + (ulonglong)*(uint *)(puVar11 + 0x11) * 4) = iVar7;
          *(int *)(puVar11 + 0x11) = *(int *)(puVar11 + 0x11) + 1;
        }
        else {
          physx_pvd_alloc_name_disabled_3(puVar11 + 0x10,&iStack_110);
        }
      }
      else if (local_140 != 0x50) {
        (**(code **)(*param_1 + 0x90))(param_1,&local_1d8,local_140,local_178);
        if (uStack_1d0._1_1_ != '\0') goto LAB_1807b073c;
      }
      local_1f4 = local_1f4 + 1;
      uVar18 = (ulonglong)local_1f4;
      lVar10 = *param_5;
      if ((uint)(param_5[1] - lVar10 >> 5) <= local_1f4) goto LAB_1807b06ea;
      goto LAB_1807b02c0;
    }
  }
LAB_1807b073c:
  if (puVar11 != (undefined8 *)0x0) {
    (**(code **)*puVar11)(puVar11,0);
    (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,puVar11);
  }
  goto LAB_1807b075e;
}



/* FUN_1807b0870 @ 0x1807b0870 */

ulonglong FUN_1807b0870(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  char local_res20 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_28;
  
  lVar2 = FUN_1807b0cc0();
  if (lVar2 == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    lVar2 = pvd_class_desc_create(param_1,param_2);
  }
  uVar3 = FUN_1807b0cc0(param_1,param_3);
  if (uVar3 == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    uVar3 = pvd_class_desc_create(param_1,param_3);
  }
  if (*(int *)(uVar3 + 0x1c) < 0) {
    *(undefined1 *)(lVar2 + 0x68) = 1;
    *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(lVar2 + 0x18);
    *(undefined4 *)(uVar3 + 0x28) = *(undefined4 *)(lVar2 + 0x28);
    *(undefined4 *)(uVar3 + 0x2c) = *(undefined4 *)(lVar2 + 0x2c);
    *(undefined4 *)(uVar3 + 0x30) = *(undefined4 *)(lVar2 + 0x30);
    *(undefined8 *)(uVar3 + 0x38) = *(undefined8 *)(lVar2 + 0x38);
    *(undefined8 *)(uVar3 + 0x40) = *(undefined8 *)(lVar2 + 0x40);
    *(undefined4 *)(uVar3 + 0x48) = *(undefined4 *)(lVar2 + 0x48);
    *(undefined4 *)(uVar3 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
    *(undefined4 *)(uVar3 + 0x50) = *(undefined4 *)(lVar2 + 0x50);
    *(undefined8 *)(uVar3 + 0x58) = *(undefined8 *)(lVar2 + 0x58);
    *(undefined8 *)(uVar3 + 0x60) = *(undefined8 *)(lVar2 + 0x60);
    *(undefined4 *)(uVar3 + 0x24) = *(undefined4 *)(lVar2 + 0x24);
    *(undefined4 *)(uVar3 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
    *(undefined1 *)(uVar3 + 0x69) = *(undefined1 *)(lVar2 + 0x69);
    FUN_1807ae9e0(uVar3 + 0x80,lVar2 + 0x80);
    FUN_1807ae9e0(uVar3 + 0x90,lVar2 + 0x90);
    do {
      uVar5 = 0;
      if (*(int *)(lVar2 + 0x78) != 0) {
        do {
          local_58 = *(undefined8 *)(uVar3 + 8);
          uStack_50 = *(undefined8 *)(uVar3 + 0x10);
          lVar1 = *(longlong *)(*(longlong *)(lVar2 + 0x70) + uVar5 * 8);
          local_48 = *(undefined8 *)(lVar1 + 0x20);
          local_28 = local_48;
          puVar4 = (undefined8 *)FUN_1807af590(param_1 + 0x40,&local_58,local_res20);
          if (local_res20[0] == '\0') {
            *puVar4 = local_58;
            puVar4[1] = uStack_50;
            puVar4[3] = lVar1;
            puVar4[2] = local_48;
          }
          uVar6 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar6;
        } while (uVar6 < *(uint *)(lVar2 + 0x78));
      }
      uVar6 = *(uint *)(lVar2 + 0x1c);
      uVar5 = (ulonglong)uVar6;
      if (((int)uVar6 < 0) || (*(uint *)(param_1 + 0x80) <= uVar6)) break;
      uVar5 = *(ulonglong *)(param_1 + 0x78);
      lVar2 = *(longlong *)(uVar5 + (ulonglong)uVar6 * 8);
    } while (lVar2 != 0);
    uVar3 = CONCAT71((int7)(uVar5 >> 8),1);
  }
  else {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}



/* pvd_nontracked_allocator_5 @ 0x1807b0a50 */

void * pvd_nontracked_allocator_5(longlong param_1,byte *param_2,undefined1 *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  PxAllocatorCallback *pPVar5;
  void *_Dst;
  undefined8 *puVar6;
  char *pcVar7;
  ulonglong uVar8;
  byte *pbVar10;
  longlong lVar11;
  uint uVar12;
  char local_res8 [8];
  void *local_res20;
  ulonglong uVar9;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar12 = 0x1505;
    bVar1 = *param_2;
    pbVar10 = param_2;
    while (bVar1 != 0) {
      pbVar10 = pbVar10 + 1;
      uVar12 = uVar12 * 0x21 ^ (uint)bVar1;
      bVar1 = *pbVar10;
    }
    uVar12 = *(uint *)(*(longlong *)(param_1 + 0x20) +
                      (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar12) * 4);
    if (uVar12 != 0xffffffff) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar12 * 0x10);
        lVar11 = (longlong)param_2 - (longlong)pcVar7;
        do {
          cVar2 = *pcVar7;
          cVar3 = pcVar7[lVar11];
          if (cVar2 != cVar3) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          if ((uVar12 != 0xffffffff) &&
             (lVar11 = (ulonglong)uVar12 * 0x10 + *(longlong *)(param_1 + 0x10), lVar11 != 0)) {
            return *(void **)(lVar11 + 8);
          }
          break;
        }
        uVar12 = *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar12 * 4);
      } while (uVar12 != 0xffffffff);
    }
  }
  *param_3 = 1;
  pbVar10 = &DAT_180a6d643;
  if (param_2 != (byte *)0x0) {
    pbVar10 = param_2;
  }
  uVar8 = 0xffffffffffffffff;
  do {
    uVar9 = uVar8;
    uVar8 = uVar9 + 1;
  } while (pbVar10[uVar8] != 0);
  iVar4 = (int)uVar9 + 2;
  if (iVar4 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    pPVar5 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar5 + 8))
                             (pPVar5,iVar4,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelInternalTypes.h"
                              ,0x70);
  }
  memcpy(_Dst,pbVar10,uVar8 & 0xffffffff);
  *(undefined1 *)((uVar8 & 0xffffffff) + (longlong)_Dst) = 0;
  local_res20 = _Dst;
  puVar6 = (undefined8 *)FUN_1807af900(param_1 + 8,&local_res20,local_res8);
  if (local_res8[0] == '\0') {
    *puVar6 = _Dst;
    puVar6[1] = _Dst;
  }
  return _Dst;
}



/* FUN_1807b0cc0 @ 0x1807b0cc0 */

undefined8 FUN_1807b0cc0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar4 = FUN_1807b2e10(param_1 + 8);
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar4 * 4);
    if (uVar4 != 0xffffffff) {
      puVar7 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar7 = (undefined1 *)*param_2;
      }
      do {
        uVar10 = (ulonglong)uVar4;
        lVar1 = *(longlong *)(param_1 + 0x10) + uVar10 * 0x18;
        pcVar5 = *(char **)(*(longlong *)(param_1 + 0x10) + uVar10 * 0x18);
        pcVar6 = "";
        if (pcVar5 != (char *)0x0) {
          pcVar6 = pcVar5;
        }
        lVar8 = (longlong)puVar7 - (longlong)pcVar6;
        do {
          cVar2 = *pcVar6;
          cVar3 = pcVar6[lVar8];
          if (cVar2 != cVar3) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          puVar9 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar9 = (undefined1 *)param_2[1];
          }
          pcVar5 = "";
          if (*(char **)(lVar1 + 8) != (char *)0x0) {
            pcVar5 = *(char **)(lVar1 + 8);
          }
          lVar8 = (longlong)puVar9 - (longlong)pcVar5;
          do {
            cVar2 = *pcVar5;
            cVar3 = pcVar5[lVar8];
            if (cVar2 != cVar3) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar3 != '\0');
          if (cVar2 == cVar3) {
            if (uVar4 == 0xffffffff) {
              return 0;
            }
            if (lVar1 == 0) {
              return 0;
            }
            return *(undefined8 *)(lVar1 + 0x10);
          }
        }
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar10 * 4);
      } while (uVar4 != 0xffffffff);
    }
  }
  return 0;
}



/* FUN_1807b1220 @ 0x1807b1220 */

undefined8 FUN_1807b1220(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    uVar4 = FUN_1807b2e10(param_1 + 0xa0);
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0xb8) + (ulonglong)uVar4 * 4);
    if (uVar4 != 0xffffffff) {
      puVar7 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar7 = (undefined1 *)*param_2;
      }
      do {
        uVar10 = (ulonglong)uVar4;
        lVar1 = *(longlong *)(param_1 + 0xa8) + uVar10 * 0x18;
        pcVar5 = *(char **)(*(longlong *)(param_1 + 0xa8) + uVar10 * 0x18);
        pcVar6 = "";
        if (pcVar5 != (char *)0x0) {
          pcVar6 = pcVar5;
        }
        lVar8 = (longlong)puVar7 - (longlong)pcVar6;
        do {
          cVar2 = *pcVar6;
          cVar3 = pcVar6[lVar8];
          if (cVar2 != cVar3) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          puVar9 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar9 = (undefined1 *)param_2[1];
          }
          pcVar5 = "";
          if (*(char **)(lVar1 + 8) != (char *)0x0) {
            pcVar5 = *(char **)(lVar1 + 8);
          }
          lVar8 = (longlong)puVar9 - (longlong)pcVar5;
          do {
            cVar2 = *pcVar5;
            cVar3 = pcVar5[lVar8];
            if (cVar2 != cVar3) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar3 != '\0');
          if (cVar2 == cVar3) {
            if (uVar4 == 0xffffffff) {
              return 0;
            }
            if (lVar1 == 0) {
              return 0;
            }
            return *(undefined8 *)(lVar1 + 0x10);
          }
        }
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0xb0) + uVar10 * 4);
      } while (uVar4 != 0xffffffff);
    }
  }
  return 0;
}



/* FUN_1807b1db0 @ 0x1807b1db0 */

undefined8 * FUN_1807b1db0(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1807b0cc0(param_1,param_3);
  if (lVar2 == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    lVar2 = pvd_class_desc_create(param_1,param_3);
  }
  *param_2 = &PTR_FUN_180a2f448;
  uVar1 = *(undefined8 *)(lVar2 + 0x10);
  param_2[1] = *(undefined8 *)(lVar2 + 8);
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar2 + 0x18);
  *(undefined4 *)((longlong)param_2 + 0x1c) = *(undefined4 *)(lVar2 + 0x1c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar2 + 0x20);
  *(undefined4 *)((longlong)param_2 + 0x24) = *(undefined4 *)(lVar2 + 0x24);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(lVar2 + 0x28);
  *(undefined4 *)((longlong)param_2 + 0x2c) = *(undefined4 *)(lVar2 + 0x2c);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar2 + 0x30);
  param_2[7] = *(undefined8 *)(lVar2 + 0x38);
  param_2[8] = *(undefined8 *)(lVar2 + 0x40);
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar2 + 0x48);
  *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar2 + 0x50);
  param_2[0xb] = *(undefined8 *)(lVar2 + 0x58);
  param_2[0xc] = *(undefined8 *)(lVar2 + 0x60);
  *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(lVar2 + 0x68);
  *(undefined1 *)((longlong)param_2 + 0x69) = *(undefined1 *)(lVar2 + 0x69);
  return param_2;
}



/* pvd_class_desc_create @ 0x1807b1ea0 */

longlong pvd_class_desc_create(longlong param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  char local_res18 [8];
  undefined8 local_res20;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  
  if ((((int)param_3 < 0) || (*(uint *)(param_1 + 0x80) <= param_3)) ||
     (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_3 * 8), lVar2 == 0)) {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x98) + 0x18))
                      (*(longlong **)(param_1 + 0x98),param_2[1],local_res18);
    local_a8 = (**(code **)(**(longlong **)(param_1 + 0x98) + 0x18))
                         (*(longlong **)(param_1 + 0x98),*param_2,&local_res20);
    uVar3 = 0;
    uStack_a0 = uVar1;
    if (*(int *)(param_1 + 0x80) <= (int)param_3) {
      local_res20 = 0;
      do {
        if (*(uint *)(param_1 + 0x80) < (*(uint *)(param_1 + 0x84) & 0x7fffffff)) {
          *(undefined8 *)(*(longlong *)(param_1 + 0x78) + (ulonglong)*(uint *)(param_1 + 0x80) * 8)
               = 0;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        else {
          FUN_1807b2620(param_1 + 0x78,&local_res20);
        }
      } while (*(int *)(param_1 + 0x80) <= (int)param_3);
    }
    lVar2 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                      (PTR_PTR_180cea050,0xa0,"ClassDescImpl",
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                       ,0x293);
    if (lVar2 != 0) {
      local_98 = &PTR_FUN_180a2f448;
      local_90 = local_a8;
      uStack_88 = uStack_a0;
      local_7c = 0xffffffffffffffff;
      local_74 = 0xffffffff;
      local_60 = 0;
      uStack_58 = 0;
      local_70 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_68 = 0;
      local_50 = 0;
      local_48 = 0;
      local_30 = 0;
      local_80 = param_3;
      uVar3 = FUN_1807ae1a0(lVar2,&local_98);
    }
    lVar2 = (ulonglong)param_3 * 8;
    *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x78)) = uVar3;
    local_a8 = *param_2;
    uStack_a0 = param_2[1];
    uVar1 = *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x78));
    puVar4 = (undefined8 *)FUN_1807af770(param_1 + 8,&local_a8,local_res18);
    if (local_res18[0] == '\0') {
      *puVar4 = local_a8;
      puVar4[1] = uStack_a0;
      puVar4[2] = uVar1;
    }
    iVar5 = *(int *)(param_1 + 0xe8);
    if (*(int *)(param_1 + 0xe8) < (int)(param_3 + 1)) {
      iVar5 = param_3 + 1;
    }
    *(int *)(param_1 + 0xe8) = iVar5;
    lVar2 = *(longlong *)(lVar2 + *(longlong *)(param_1 + 0x78));
  }
  return lVar2;
}



/* FUN_1807b2e90 @ 0x1807b2e90 */

void FUN_1807b2e90(longlong *param_1)

{
  longlong lVar1;
  char *local_78;
  char *pcStack_70;
  undefined1 local_68 [96];
  
  local_78 = "physx3_debugger_internal";
  pcStack_70 = "ArrayData";
  lVar1 = pvd_class_desc_create(0x80a2fed8,&local_78,1);
  *(undefined4 *)(lVar1 + 0x28) = 0x18;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 0x18;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  local_78 = "physx3";
  pcStack_70 = "PvdI8";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x41);
  *(undefined4 *)(lVar1 + 0x28) = 1;
  *(undefined4 *)(lVar1 + 0x30) = 1;
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(undefined4 *)(lVar1 + 0x50) = 1;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 1;
  *(undefined4 *)(lVar1 + 0x24) = 0x41;
  local_78 = "physx3";
  pcStack_70 = "PvdU8";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x42);
  *(undefined4 *)(lVar1 + 0x28) = 1;
  *(undefined4 *)(lVar1 + 0x30) = 1;
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(undefined4 *)(lVar1 + 0x50) = 1;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 1;
  *(undefined4 *)(lVar1 + 0x24) = 0x42;
  local_78 = "physx3";
  pcStack_70 = "PvdBool";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4b);
  *(undefined4 *)(lVar1 + 0x28) = 1;
  *(undefined4 *)(lVar1 + 0x30) = 1;
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(undefined4 *)(lVar1 + 0x50) = 1;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 1;
  *(undefined4 *)(lVar1 + 0x24) = 0x4b;
  local_78 = "physx3";
  pcStack_70 = "PvdI16";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x43);
  *(undefined4 *)(lVar1 + 0x28) = 2;
  *(undefined4 *)(lVar1 + 0x30) = 2;
  *(undefined4 *)(lVar1 + 0x48) = 2;
  *(undefined4 *)(lVar1 + 0x50) = 2;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 2;
  *(undefined4 *)(lVar1 + 0x24) = 0x43;
  local_78 = "physx3";
  pcStack_70 = "PvdU16";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x44);
  *(undefined4 *)(lVar1 + 0x28) = 2;
  *(undefined4 *)(lVar1 + 0x30) = 2;
  *(undefined4 *)(lVar1 + 0x48) = 2;
  *(undefined4 *)(lVar1 + 0x50) = 2;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 2;
  *(undefined4 *)(lVar1 + 0x24) = 0x44;
  local_78 = "physx3";
  pcStack_70 = "PvdI32";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x45);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 4;
  *(undefined4 *)(lVar1 + 0x50) = 4;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 4;
  *(undefined4 *)(lVar1 + 0x24) = 0x45;
  local_78 = "physx3";
  pcStack_70 = "PvdU32";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x46);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 4;
  *(undefined4 *)(lVar1 + 0x50) = 4;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 4;
  *(undefined4 *)(lVar1 + 0x24) = 0x46;
  local_78 = "physx3";
  pcStack_70 = "PvdI64";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x47);
  *(undefined4 *)(lVar1 + 0x28) = 8;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 8;
  *(undefined4 *)(lVar1 + 0x24) = 0x47;
  local_78 = "physx3";
  pcStack_70 = "PvdU64";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x48);
  *(undefined4 *)(lVar1 + 0x28) = 8;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 8;
  *(undefined4 *)(lVar1 + 0x24) = 0x48;
  local_78 = "physx3";
  pcStack_70 = "PvdF32";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x49);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 4;
  *(undefined4 *)(lVar1 + 0x50) = 4;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 4;
  *(undefined4 *)(lVar1 + 0x24) = 0x49;
  local_78 = "physx3";
  pcStack_70 = "PvdF64";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4a);
  *(undefined4 *)(lVar1 + 0x28) = 8;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 8;
  *(undefined4 *)(lVar1 + 0x24) = 0x4a;
  local_78 = "physx3";
  pcStack_70 = "String";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4d);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,2,0);
  local_78 = "physx3";
  pcStack_70 = "VoidPtr";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x50);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,1,0);
  local_78 = "physx3";
  pcStack_70 = "StringHandle";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4e);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,2,0);
  local_78 = "physx3";
  pcStack_70 = "ObjectRef";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4f);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,1,0);
  local_78 = "physx3";
  pcStack_70 = "PvdColor";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4c);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180adeae4,&DAT_180a6d643,0x42,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b252e4,&DAT_180a6d643,0x42,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180adeb98,&DAT_180a6d643,0x42,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180ae0878,&DAT_180a6d643,0x42,1);
  local_78 = "physx3";
  pcStack_70 = "PxVec2";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x51);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxVec3";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x52);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155c8,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxVec4";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x53);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155c8,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180ade3ac,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxQuat";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x55);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155c8,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180ade3ac,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxBounds3";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x54);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"minimum",&DAT_180a6d643,0x52,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"maximum",&DAT_180a6d643,0x52,1);
  local_78 = "physx3";
  pcStack_70 = "PxTransform";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x56);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30258,&DAT_180a6d643,0x55,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a3025c,&DAT_180a6d643,0x52,1);
  local_78 = "physx3";
  pcStack_70 = "PxMat33";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x57);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column0",&DAT_180a6d643,0x52,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column1",&DAT_180a6d643,0x52,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column2",&DAT_180a6d643,0x52,1);
  local_78 = "physx3";
  pcStack_70 = "PxMat44";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x58);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column0",&DAT_180a6d643,0x53,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column1",&DAT_180a6d643,0x53,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column2",&DAT_180a6d643,0x53,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column3",&DAT_180a6d643,0x53,1);
  local_78 = "physx3";
  pcStack_70 = "U32Array4";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x59);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30280,&DAT_180a6d643,0x46,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30284,&DAT_180a6d643,0x46,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30288,&DAT_180a6d643,0x46,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a3028c,&DAT_180a6d643,0x46,1);
  *(undefined1 *)(lVar1 + 0x68) = 1;
  return;
}



/* FUN_1807b4860 @ 0x1807b4860 */

undefined1 * FUN_1807b4860(longlong param_1,char *param_2,char *param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  
  *param_3 = '\0';
  pcVar2 = "";
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
  }
  if (*pcVar2 < '\x01') {
    return &DAT_180a6d643;
  }
  puVar1 = (undefined1 *)pvd_nontracked_allocator_5();
  if (*param_3 != '\0') {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    FUN_1807aeee0(param_1,puVar1);
  }
  return puVar1;
}



/* FUN_1807b4af0 @ 0x1807b4af0 */

void FUN_1807b4af0(longlong *param_1,uint param_2)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  void *_Dst;
  PxAllocatorCallback *pPVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  void *pvVar15;
  uint uVar16;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar6 = param_1[4];
  uVar16 = param_2 * 4;
  pvVar15 = (void *)0x0;
  iVar4 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar11 = uVar16 + iVar4 * 4;
  uVar12 = iVar11 + (-iVar11 & 0xfU);
  iVar11 = iVar4 * 0x20 + uVar12;
  _Dst = pvVar15;
  if (iVar11 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar7 + 8))
                             (pPVar7,iVar11,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar10 = (ulonglong)uVar12 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar16);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    do {
      lVar2 = param_1[1];
      uVar12 = 0x1505;
      lVar14 = (longlong)pvVar15 * 0x20;
      pbVar3 = *(byte **)(lVar14 + lVar2);
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar12 = uVar12 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      pbVar3 = *(byte **)(lVar14 + 8 + lVar2);
      uVar13 = 0x1505;
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar13 = uVar13 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      pbVar3 = *(byte **)(lVar14 + 0x10 + lVar2);
      uVar9 = 0x1505;
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar9 = uVar9 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      uVar8 = (ulonglong)((uVar12 ^ uVar13 ^ uVar9) & param_2 - 1);
      *(undefined4 *)((ulonglong)uVar16 + (longlong)_Dst + (longlong)pvVar15 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar8 * 4);
      *(int *)((longlong)_Dst + uVar8 * 4) = (int)pvVar15;
      uVar12 = (int)pvVar15 + 1;
      pvVar15 = (void *)(ulonglong)uVar12;
      lVar2 = param_1[1];
      uVar5 = ((undefined8 *)(lVar14 + lVar2))[1];
      *(undefined8 *)(lVar14 + lVar10) = *(undefined8 *)(lVar14 + lVar2);
      ((undefined8 *)(lVar14 + lVar10))[1] = uVar5;
      *(undefined8 *)(lVar14 + 0x10 + lVar10) = *(undefined8 *)(lVar14 + 0x10 + lVar2);
      *(undefined8 *)(lVar14 + 0x18 + lVar10) = *(undefined8 *)(lVar14 + 0x18 + lVar2);
    } while (uVar12 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar7 + 0x10))(pPVar7,lVar2);
  }
  *(int *)(param_1 + 4) = iVar4;
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar16 + (longlong)_Dst;
  param_1[1] = lVar10;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar6;
  }
  return;
}



/* FUN_1807b4d20 @ 0x1807b4d20 */

void FUN_1807b4d20(longlong *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte *pbVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  void *_Dst;
  PxAllocatorCallback *pPVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  uint uVar15;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar8 = param_1[4];
  uVar15 = param_2 * 4;
  iVar6 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar12 = uVar15 + iVar6 * 4;
  uVar13 = iVar12 + (-iVar12 & 0xfU);
  iVar12 = uVar13 + iVar6 * 0x18;
  _Dst = (void *)0x0;
  if (iVar12 != 0) {
    pPVar9 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar9 + 8))
                             (pPVar9,iVar12,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar11 = (ulonglong)uVar13 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar15);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar14 = (void *)0x0;
    do {
      uVar10 = 0x1505;
      pbVar4 = *(byte **)(param_1[1] + (longlong)pvVar14 * 0x18);
      bVar3 = *pbVar4;
      while (bVar3 != 0) {
        pbVar4 = pbVar4 + 1;
        uVar10 = (ulonglong)((int)uVar10 * 0x21 ^ (uint)bVar3);
        bVar3 = *pbVar4;
      }
      pbVar4 = *(byte **)(param_1[1] + 8 + (longlong)pvVar14 * 0x18);
      uVar13 = 0x1505;
      bVar3 = *pbVar4;
      while (bVar3 != 0) {
        pbVar4 = pbVar4 + 1;
        uVar13 = uVar13 * 0x21 ^ (uint)bVar3;
        bVar3 = *pbVar4;
      }
      uVar10 = (uVar10 ^ uVar13) & (ulonglong)(param_2 - 1);
      *(undefined4 *)((ulonglong)uVar15 + (longlong)_Dst + (longlong)pvVar14 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar10 * 4);
      *(int *)((longlong)_Dst + uVar10 * 4) = (int)pvVar14;
      uVar13 = (int)pvVar14 + 1;
      lVar5 = param_1[1];
      puVar1 = (undefined8 *)(lVar5 + (longlong)pvVar14 * 0x18);
      uVar7 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + (longlong)pvVar14 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar7;
      *(undefined8 *)(lVar11 + 0x10 + (longlong)pvVar14 * 0x18) =
           *(undefined8 *)(lVar5 + 0x10 + (longlong)pvVar14 * 0x18);
      pvVar14 = (void *)(ulonglong)uVar13;
    } while (uVar13 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar5 = *param_1;
  if (lVar5 != 0) {
    pPVar9 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar9 + 0x10))(pPVar9,lVar5);
  }
  *(int *)(param_1 + 4) = iVar6;
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar15 + (longlong)_Dst;
  param_1[1] = lVar11;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar8;
  }
  return;
}



/* FUN_1807b5200 @ 0x1807b5200 */

int * FUN_1807b5200(longlong param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 local_res18 [16];
  
  pbVar5 = &DAT_180a6d643;
  if (param_3 != (byte *)0x0) {
    pbVar5 = param_3;
  }
  if ((char)*pbVar5 < '\x01') {
    *param_2 = 0;
    return param_2;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar8 = 0x1505;
    bVar1 = *param_3;
    pbVar5 = param_3;
    while (bVar1 != 0) {
      pbVar5 = pbVar5 + 1;
      uVar8 = uVar8 * 0x21 ^ (uint)bVar1;
      bVar1 = *pbVar5;
    }
    uVar8 = *(uint *)(*(longlong *)(param_1 + 0x98) +
                     (ulonglong)(*(int *)(param_1 + 0xa4) - 1U & uVar8) * 4);
    if (uVar8 != 0xffffffff) {
      do {
        pcVar6 = *(char **)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar8 * 0x10);
        lVar9 = (longlong)param_3 - (longlong)pcVar6;
        do {
          cVar2 = *pcVar6;
          cVar3 = pcVar6[lVar9];
          if (cVar2 != cVar3) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          if ((uVar8 != 0xffffffff) &&
             (lVar9 = (ulonglong)uVar8 * 0x10 + *(longlong *)(param_1 + 0x88), lVar9 != 0)) {
            *param_2 = *(int *)(lVar9 + 8);
            return param_2;
          }
          break;
        }
        uVar8 = *(uint *)(*(longlong *)(param_1 + 0x90) + (ulonglong)uVar8 * 4);
      } while (uVar8 != 0xffffffff);
    }
  }
  uVar7 = pvd_nontracked_allocator_5(param_1,param_3,local_res18);
  iVar4 = *(int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x40) = iVar4 + 1;
  FUN_1807aeee0(param_1,uVar7,iVar4);
  *param_2 = iVar4;
  return param_2;
}



/* FUN_1807b53c0 @ 0x1807b53c0 */

void FUN_1807b53c0(undefined8 param_1,longlong param_2,longlong *param_3,longlong *param_4,
                  int param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 local_res10;
  int iStackX_14;
  
  uVar4 = 0;
  uVar2 = (ulonglong)*(uint *)(param_3 + 1);
  if ((int)param_4[1] != 0) {
    do {
      local_res10 = *(undefined4 *)(*param_4 + uVar4 * 8);
      iStackX_14 = *(int *)(*param_4 + 4 + uVar4 * 8) + param_5;
      if ((uint)uVar2 < (*(uint *)((longlong)param_3 + 0xc) & 0x7fffffff)) {
        *(ulonglong *)(*param_3 + uVar2 * 8) = CONCAT44(iStackX_14,local_res10);
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
      else {
        FUN_1807b2c10(param_3,&local_res10);
      }
      uVar2 = (ulonglong)*(uint *)(param_3 + 1);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_4 + 1));
  }
  lVar1 = *param_3;
  *(longlong *)(param_2 + 0x10) = lVar1;
  *(ulonglong *)(param_2 + 0x18) = lVar1 + uVar2 * 8;
  return;
}



/* FUN_1807b5c30 @ 0x1807b5c30 */

void FUN_1807b5c30(longlong param_1)

{
  longlong *plVar1;
  char *local_18;
  char *pcStack_10;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    *(undefined1 *)(param_1 + 0x20) = 1;
    plVar1 = (longlong *)pvd_data_stream_create(*(undefined8 *)(param_1 + 0x10));
    *(longlong **)(param_1 + 0x18) = plVar1;
    local_18 = "_debugger_";
    pcStack_10 = "PxProfileMemoryEventBuffer";
    (**(code **)(*plVar1 + 8))(plVar1,&local_18,*(undefined8 *)(param_1 + 0x30));
    plVar1 = (longlong *)(*(longlong *)(param_1 + 0x30) + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807b5c99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))(plVar1,param_1 + 8);
    return;
  }
  return;
}



/* FUN_1807b7c10 @ 0x1807b7c10 */

undefined8 * FUN_1807b7c10(longlong *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  PxAllocatorCallback *pPVar5;
  longlong *plVar6;
  char *pcVar7;
  MutexImpl *this;
  
  puVar4 = (undefined8 *)
           (**(code **)(*param_1 + 8))
                     (param_1,0x48,"<no allocation names in this config>",
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxProfileEventImpl.cpp"
                      ,0x36);
  puVar1 = puVar4 + 1;
  *puVar4 = &PTR_FUN_180a303b8;
  *puVar1 = param_1;
  this = (MutexImpl *)0x0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[2] = puVar1;
  puVar4[5] = puVar1;
  puVar4[6] = 0;
  puVar4[7] = 0;
  uVar3 = physx::shdfnd::MutexImpl::getSize();
  if (uVar3 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    plVar6 = (longlong *)PxGetFoundation();
    cVar2 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if (cVar2 == '\0') {
      pcVar7 = "<allocation names disabled>";
    }
    else {
      pcVar7 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
    }
    this = (MutexImpl *)
           (**(code **)(*(longlong *)pPVar5 + 8))
                     (pPVar5,uVar3,pcVar7,
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                      ,0x71);
  }
  puVar4[8] = this;
  physx::shdfnd::MutexImpl::MutexImpl(this);
  return puVar4;
}



/* FUN_1807ba760 @ 0x1807ba760 */

undefined8 * FUN_1807ba760(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  PxAllocatorCallback *pPVar3;
  longlong *plVar4;
  char *pcVar5;
  MutexImpl *this;
  
  *param_1 = &PTR_LAB_180a30738;
  param_1[1] = &PTR_LAB_180a30768;
  uVar2 = physx::shdfnd::MutexImpl::getSize();
  this = (MutexImpl *)0x0;
  if (uVar2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    plVar4 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar4 + 0x28))(plVar4);
    if (cVar1 == '\0') {
      pcVar5 = "<allocation names disabled>";
    }
    else {
      pcVar5 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
    }
    this = (MutexImpl *)
           (**(code **)(*(longlong *)pPVar3 + 8))
                     (pPVar3,uVar2,pcVar5,
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                      ,0x71);
  }
  param_1[2] = this;
  physx::shdfnd::MutexImpl::MutexImpl(this);
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}



/* FUN_1807bacb0 @ 0x1807bacb0 */

void FUN_1807bacb0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    *(undefined1 *)(param_1 + 0x38) = 1;
    uVar1 = pvd_data_stream_create(*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x20) = uVar1;
  }
  return;
}



/* FUN_1807d01f0 @ 0x1807d01f0 */

int FUN_1807d01f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  
  param_1 = param_1 - (param_2 * 0x28 + 0x14) * (param_3 + -0x32);
  if (param_4 == 0) {
    iVar1 = (int)((ulonglong)((longlong)param_1 * -0x2aaaaaab) >> 0x20);
    param_1 = param_1 + ((iVar1 >> 1) - (iVar1 >> 0x1f));
  }
  iVar1 = ((param_6 + 0x5a) * param_1) / 100;
  if (param_5 - 1000U < 2) {
    if (param_6 < 2) {
      iVar1 = (iVar1 * 4) / 5;
    }
    iVar1 = iVar1 - (iVar1 * param_7) / (param_7 * 6 + 10);
  }
  else {
    if (param_5 != 0x3ea) {
      return iVar1 - (iVar1 * param_7) / (param_7 * 0xc + 0x14);
    }
    if (param_6 < 5) {
      return (iVar1 * 9) / 10;
    }
  }
  return iVar1;
}



/* FUN_1807d02e0 @ 0x1807d02e0 */

int FUN_1807d02e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4 * 0x28 + 0x14;
  iVar1 = (((200 - param_3) * iVar2 + param_2) * 3) / 0xc80;
  iVar2 = ((param_1 * 4 - iVar2) * 0x1e0) / ((int)(48000 / (longlong)param_3) + 0xf0) + iVar2;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  if (param_4 * 8 + 4 < iVar2) {
    if (0x101 < iVar2) {
      iVar2 = 0x101;
    }
    return iVar2;
  }
  return 0;
}



/* FUN_1807d0380 @ 0x1807d0380 */

int FUN_1807d0380(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = 1;
  piVar1 = &DAT_180ceb2c4;
  do {
    if (param_1 < *piVar1) break;
    iVar5 = iVar5 + 1;
    piVar1 = piVar1 + 5;
  } while ((longlong)piVar1 < 0x180ceb33c);
  lVar4 = (longlong)(param_3 + param_5 * 2);
  lVar3 = (longlong)iVar5;
  iVar2 = *(int *)((longlong)&PTR__guard_check_icall_180ceb298 + lVar3 * 0x14 + 4);
  if (iVar5 == 7) {
    iVar5 = (param_1 - iVar2) / 2 + *(int *)(&DAT_180ceb2b0 + (lVar4 + -4 + lVar3 * 5) * 4);
  }
  else {
    iVar5 = ((*(int *)(&DAT_180ceb2b0 + lVar3 * 0x14) - param_1) *
             *(int *)(&DAT_180ceb2b0 + (lVar4 + -4 + lVar3 * 5) * 4) +
            *(int *)(&DAT_180ceb2b0 + (lVar4 + 1 + lVar3 * 5) * 4) * (param_1 - iVar2)) /
            (*(int *)(&DAT_180ceb2b0 + lVar3 * 0x14) - iVar2);
  }
  iVar2 = iVar5 + 100;
  if (param_4 != 0) {
    iVar2 = iVar5;
  }
  iVar5 = iVar2 + 300;
  if (param_2 != 0x450) {
    iVar5 = iVar2;
  }
  return iVar5;
}



/* FUN_1807d0470 @ 0x1807d0470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1807d0470(longlong param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar8 = DAT_180b26e1c;
  fVar12 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  param_3 = param_3 / param_2;
  iVar11 = param_3;
  if (param_3 < 0x32) {
    iVar11 = 0x32;
  }
  fVar16 = DAT_180b26e1c - DAT_180b272e0 / (float)iVar11;
  if (0 < param_2 + -3) {
    pfVar9 = (float *)(param_1 + 8);
    lVar10 = ((longlong)(param_2 + -3) - 1U >> 2) + 1;
    do {
      fVar13 = pfVar9[-2];
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[-1];
      fVar4 = pfVar9[3];
      fVar5 = pfVar9[2];
      fVar6 = pfVar9[4];
      fVar7 = pfVar9[5];
      pfVar9 = pfVar9 + 8;
      fVar14 = fVar14 + fVar6 * fVar6 + fVar13 * fVar13 + fVar1 * fVar1 + fVar5 * fVar5;
      fVar15 = fVar15 + fVar7 * fVar6 + fVar3 * fVar13 + fVar2 * fVar1 + fVar4 * fVar5;
      fVar12 = fVar12 + fVar7 * fVar7 + fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  fVar12 = (fVar12 - param_4[2]) * fVar16 + param_4[2];
  fVar14 = (fVar14 - *param_4) * fVar16 + *param_4;
  fVar15 = (fVar15 - param_4[1]) * fVar16 + param_4[1];
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  param_4[2] = fVar12;
  fVar16 = fVar12;
  if (fVar12 <= fVar14) {
    fVar16 = fVar14;
  }
  *param_4 = fVar14;
  param_4[1] = fVar15;
  if (fVar16 <= _DAT_180a320e4) {
    fVar12 = param_4[4];
  }
  else {
    fVar13 = SQRT(SQRT(fVar14));
    fVar16 = SQRT(SQRT(fVar12));
    fVar12 = SQRT(fVar12) * SQRT(fVar14);
    fVar14 = fVar12 + DAT_180a320dc;
    if (fVar15 <= fVar12) {
      fVar12 = fVar15;
    }
    param_4[1] = fVar12;
    fVar12 = fVar12 / fVar14;
    fVar14 = (SQRT(fVar8 - fVar12 * fVar12) *
              ((float)((uint)(fVar13 - fVar16) & DAT_180b28950) / (fVar13 + DAT_180a320dc + fVar16))
             - param_4[3]) * (fVar8 / (float)param_3) + param_4[3];
    fVar12 = param_4[4] - (fVar8 / (float)param_3) * DAT_180b26978;
    param_4[3] = fVar14;
    if (fVar12 <= fVar14) {
      fVar12 = fVar14;
    }
    param_4[4] = fVar12;
  }
  fVar14 = fVar12 * DAT_180b272bc;
  if (fVar8 <= fVar12 * DAT_180b272bc) {
    fVar14 = fVar8;
  }
  return fVar14;
}



/* FUN_1807d0730 @ 0x1807d0730 */

void FUN_1807d0730(longlong param_1,int param_2,longlong param_3,float *param_4,int param_5,
                  int param_6,int param_7)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar1 = DAT_180a320d8;
  lVar6 = 0;
  lVar2 = (longlong)param_5;
  fVar11 = param_4[1];
  fVar7 = *param_4;
  fVar18 = ((float)param_2 * DAT_180b2716c) / (float)param_7;
  fVar19 = DAT_180b26e1c - fVar18;
  if (param_6 == 2) {
    fVar8 = param_4[3];
    fVar9 = param_4[2];
    if (3 < lVar2) {
      pfVar5 = (float *)(param_3 + 4);
      lVar4 = param_1 - param_3;
      lVar3 = (lVar2 - 4U >> 2) + 1;
      lVar6 = lVar3 * 4;
      do {
        fVar10 = *(float *)(lVar4 + -4 + (longlong)pfVar5);
        fVar14 = *(float *)(lVar4 + (longlong)pfVar5);
        fVar12 = fVar10 - fVar7;
        fVar15 = fVar14 - fVar9;
        pfVar5[-1] = fVar12 - fVar11;
        *pfVar5 = fVar15 - fVar8;
        fVar13 = *(float *)(lVar4 + 4 + (longlong)pfVar5);
        fVar12 = fVar12 * fVar18 + fVar1 + fVar11 * fVar19;
        fVar11 = *(float *)(lVar4 + 8 + (longlong)pfVar5);
        fVar7 = fVar10 * fVar18 + fVar1 + fVar7 * fVar19;
        fVar15 = fVar15 * fVar18 + fVar1 + fVar8 * fVar19;
        fVar9 = fVar14 * fVar18 + fVar1 + fVar9 * fVar19;
        fVar14 = fVar13 - fVar7;
        fVar16 = fVar11 - fVar9;
        fVar8 = fVar13 * fVar18 + fVar1 + fVar7 * fVar19;
        fVar10 = fVar11 * fVar18 + fVar1 + fVar9 * fVar19;
        pfVar5[1] = fVar14 - fVar12;
        pfVar5[2] = fVar16 - fVar15;
        fVar11 = *(float *)(lVar4 + 0xc + (longlong)pfVar5);
        fVar7 = *(float *)(lVar4 + 0x10 + (longlong)pfVar5);
        fVar12 = fVar14 * fVar18 + fVar1 + fVar12 * fVar19;
        fVar17 = fVar16 * fVar18 + fVar1 + fVar15 * fVar19;
        fVar14 = fVar11 - fVar8;
        fVar15 = fVar7 - fVar10;
        fVar9 = fVar11 * fVar18 + fVar1 + fVar8 * fVar19;
        fVar10 = fVar7 * fVar18 + fVar1 + fVar10 * fVar19;
        fVar13 = fVar14 * fVar18 + fVar1 + fVar12 * fVar19;
        fVar16 = fVar15 * fVar18 + fVar1 + fVar17 * fVar19;
        pfVar5[3] = fVar14 - fVar12;
        pfVar5[4] = fVar15 - fVar17;
        fVar11 = *(float *)(lVar4 + 0x14 + (longlong)pfVar5);
        fVar8 = *(float *)(lVar4 + 0x18 + (longlong)pfVar5);
        fVar14 = fVar11 - fVar9;
        fVar12 = fVar8 - fVar10;
        pfVar5[5] = fVar14 - fVar13;
        pfVar5[6] = fVar12 - fVar16;
        fVar7 = fVar11 * fVar18 + fVar1 + fVar9 * fVar19;
        pfVar5 = pfVar5 + 8;
        fVar9 = fVar8 * fVar18 + fVar1 + fVar10 * fVar19;
        fVar11 = fVar14 * fVar18 + fVar1 + fVar13 * fVar19;
        fVar8 = fVar12 * fVar18 + fVar1 + fVar16 * fVar19;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    if (lVar6 < lVar2) {
      pfVar5 = (float *)(param_3 + 4 + lVar6 * 8);
      lVar2 = lVar2 - lVar6;
      do {
        fVar10 = *(float *)((longlong)pfVar5 + (param_1 - param_3) + -4);
        fVar14 = *(float *)((longlong)pfVar5 + (param_1 - param_3));
        fVar13 = fVar10 - fVar7;
        fVar12 = fVar14 - fVar9;
        fVar7 = fVar10 * fVar18 + fVar1 + fVar7 * fVar19;
        fVar9 = fVar14 * fVar18 + fVar1 + fVar9 * fVar19;
        *pfVar5 = fVar12 - fVar8;
        pfVar5[-1] = fVar13 - fVar11;
        pfVar5 = pfVar5 + 2;
        fVar11 = fVar13 * fVar18 + fVar1 + fVar11 * fVar19;
        fVar8 = fVar12 * fVar18 + fVar1 + fVar8 * fVar19;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    param_4[2] = fVar9;
    param_4[3] = fVar8;
    *param_4 = fVar7;
    param_4[1] = fVar11;
  }
  else {
    if (3 < lVar2) {
      pfVar5 = (float *)(param_3 + 4);
      lVar3 = param_1 - param_3;
      lVar4 = (lVar2 - 4U >> 2) + 1;
      lVar6 = lVar4 * 4;
      do {
        fVar8 = *(float *)((longlong)pfVar5 + lVar3 + -4);
        fVar9 = fVar8 - fVar7;
        fVar7 = fVar8 * fVar18 + fVar1 + fVar7 * fVar19;
        pfVar5[-1] = fVar9 - fVar11;
        fVar8 = fVar9 * fVar18 + fVar1 + fVar11 * fVar19;
        fVar9 = *(float *)((longlong)pfVar5 + lVar3) - fVar7;
        fVar7 = *(float *)((longlong)pfVar5 + lVar3) * fVar18 + fVar1 + fVar7 * fVar19;
        *pfVar5 = fVar9 - fVar8;
        fVar11 = *(float *)((longlong)pfVar5 + lVar3 + 4);
        fVar9 = fVar9 * fVar18 + fVar1 + fVar8 * fVar19;
        fVar8 = fVar11 - fVar7;
        fVar7 = fVar11 * fVar18 + fVar1 + fVar7 * fVar19;
        pfVar5[1] = fVar8 - fVar9;
        fVar11 = *(float *)((longlong)pfVar5 + lVar3 + 8);
        fVar10 = fVar11 - fVar7;
        fVar8 = fVar8 * fVar18 + fVar1 + fVar9 * fVar19;
        fVar7 = fVar11 * fVar18 + fVar1 + fVar7 * fVar19;
        pfVar5[2] = fVar10 - fVar8;
        pfVar5 = pfVar5 + 4;
        fVar11 = fVar10 * fVar18 + fVar1 + fVar8 * fVar19;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (lVar6 < lVar2) {
      pfVar5 = (float *)(param_3 + lVar6 * 4);
      lVar2 = lVar2 - lVar6;
      do {
        fVar8 = *(float *)((longlong)pfVar5 + (param_1 - param_3));
        fVar9 = fVar8 - fVar7;
        fVar7 = fVar8 * fVar18 + fVar1 + fVar7 * fVar19;
        *pfVar5 = fVar9 - fVar11;
        pfVar5 = pfVar5 + 1;
        fVar11 = fVar9 * fVar18 + fVar1 + fVar11 * fVar19;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    *param_4 = fVar7;
    param_4[1] = fVar11;
  }
  return;
}



/* FUN_1807d1080 @ 0x1807d1080 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1807d1080(longlong param_1,longlong param_2,int param_3,int param_4,undefined8 param_5,
             int param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 auStack_2d0 [5];
  int aiStack_2a8 [4];
  undefined8 local_298;
  undefined4 local_290 [8];
  undefined8 local_270;
  undefined4 local_268 [4];
  undefined1 local_258 [376];
  undefined8 uStack_e0;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  longlong local_50;
  longlong local_48;
  undefined1 *local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)&local_68;
  iVar5 = 3;
  if (param_3 != 2) {
    iVar5 = param_3 * 2;
  }
  local_68 = param_6;
  if (((*(int *)(param_1 + 0x94) == 0) && (*(int *)(param_1 + 0xa4) != -1)) &&
     (iVar4 = (*(int *)(param_1 + 0xa0) * 3) /
              ((*(int *)(param_1 + 0x90) * 0x18) / (param_3 * param_4)), iVar4 < param_6)) {
    local_68 = iVar4;
  }
  iVar5 = local_68 - iVar5;
  iVar4 = iVar5 / param_3 + 1;
  if (0x4fc < iVar4) {
    iVar4 = 0x4fc;
  }
  uVar7 = (longlong)(iVar4 * param_3) + 0xf;
  if (uVar7 <= (ulonglong)(longlong)(iVar4 * param_3)) {
    uVar7 = 0xffffffffffffff0;
  }
  uStack_e0 = 0x1807d115b;
  lVar2 = -(uVar7 & 0xfffffffffffffff0);
  local_50 = (longlong)&local_68 + lVar2;
  puVar10 = local_258 + lVar2;
  local_64 = param_4;
  local_48 = param_2;
  local_40 = puVar10;
  *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d1187;
  FUN_1807dff90(puVar10,(longlong)iVar5 % (longlong)param_3 & 0xffffffff);
  local_58 = *(undefined4 *)(param_1 + 0x80);
  local_5c = *(undefined4 *)(param_1 + 0x88);
  local_60 = *(int *)(param_1 + 0x44);
  local_54 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x3728);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x3738);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x3708);
  if (local_60 == 0) {
    *(undefined4 *)(param_1 + 0x3730) = *(undefined4 *)(param_1 + 0x3708);
  }
  else {
    *(undefined4 *)(param_1 + 0x78) = 1;
  }
  iVar5 = 0;
  if (0 < param_3) {
    iVar11 = iVar5;
    do {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(uint *)(param_1 + 0x4670) = (uint)(iVar5 < param_3 + -1);
      if ((param_7 != 0) && (iVar5 == param_3 + -1)) {
        *(undefined4 *)(param_1 + 0x88) = 0x3ea;
      }
      lVar9 = iVar11 + local_50;
      lVar1 = local_48 + (longlong)(*(int *)(param_1 + 0x70) * iVar5 * local_64) * 4;
      *(undefined4 *)((longlong)local_268 + lVar2) = param_9;
      *(undefined8 *)((longlong)&local_270 + lVar2) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2 + 0x18) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2 + 0x10) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2 + 8) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2) = 0;
      *(undefined8 *)((longlong)&local_298 + lVar2) = 0;
      iVar6 = local_64;
      *(undefined4 *)((longlong)aiStack_2a8 + lVar2 + 8) = param_8;
      *(int *)((longlong)aiStack_2a8 + lVar2) = iVar4;
      *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d127f;
      iVar6 = pvd_serialize_bool(param_1,lVar1,iVar6,lVar9);
      puVar10 = local_40;
      if (iVar6 < 0) goto LAB_1807d12e9;
      *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d1295;
      iVar6 = FUN_1807dfea0(puVar10,lVar9,iVar6);
      if (iVar6 < 0) goto LAB_1807d12e9;
      iVar5 = iVar5 + 1;
      iVar11 = iVar11 + iVar4;
    } while (iVar5 < param_3);
  }
  uVar3 = local_5c;
  iVar4 = local_60;
  *(uint *)((longlong)&local_298 + lVar2) = (uint)(*(int *)(param_1 + 0x94) == 0);
  iVar5 = local_68;
  *(undefined4 *)((longlong)aiStack_2a8 + lVar2 + 8) = 0;
  *(int *)((longlong)aiStack_2a8 + lVar2) = iVar5;
  *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d12e5;
  uVar8 = FUN_1807dffa0(puVar10,0,param_3,param_5);
  if ((int)uVar8 < 0) {
LAB_1807d12e9:
    uVar8 = 0xfffffffd;
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = local_58;
    *(undefined4 *)(param_1 + 0x78) = local_54;
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    *(int *)(param_1 + 0x44) = iVar4;
  }
  *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d1316;
  return uVar8;
}



/* FUN_1807d1410 @ 0x1807d1410 */

void FUN_1807d1410(longlong param_1,longlong param_2,float param_3,float param_4,int param_5,
                  int param_6,int param_7,longlong param_8,int param_9)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  
  fVar1 = DAT_180b26e1c;
  uVar6 = 0;
  iVar10 = 0;
  iVar9 = (int)(48000 / (longlong)param_9);
  uVar2 = param_5 / iVar9;
  uVar11 = (ulonglong)(int)uVar2;
  uVar12 = uVar11;
  if (param_7 == 1) {
    uVar4 = uVar6;
    if (3 < (longlong)uVar11) {
      iVar13 = iVar9 * 2;
      lVar14 = param_1 - param_2;
      pfVar7 = (float *)(param_2 + 4);
      lVar8 = (uVar11 - 4 >> 2) + 1;
      uVar4 = lVar8 * 4;
      iVar10 = (int)lVar8 * 4;
      do {
        fVar15 = *(float *)(param_8 + (longlong)(iVar9 * -2 + iVar13) * 4);
        fVar15 = fVar15 * fVar15;
        pfVar7[-1] = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                     *(float *)((longlong)pfVar7 + lVar14 + -4);
        fVar15 = *(float *)(param_8 + (longlong)(iVar13 - iVar9) * 4);
        fVar15 = fVar15 * fVar15;
        *pfVar7 = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                  *(float *)((longlong)pfVar7 + lVar14);
        fVar15 = *(float *)(param_8 + (longlong)iVar13 * 4);
        iVar3 = iVar13 + iVar9;
        fVar15 = fVar15 * fVar15;
        iVar13 = iVar13 + iVar9 * 4;
        pfVar7[1] = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                    *(float *)((longlong)pfVar7 + lVar14 + 4);
        fVar15 = *(float *)(param_8 + (longlong)iVar3 * 4);
        fVar15 = fVar15 * fVar15;
        pfVar7[2] = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                    *(float *)((longlong)pfVar7 + lVar14 + 8);
        pfVar7 = pfVar7 + 4;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      uVar12 = (ulonglong)uVar2;
    }
    if ((longlong)uVar4 < (longlong)uVar11) {
      iVar10 = iVar10 * iVar9;
      pfVar7 = (float *)(param_2 + uVar4 * 4);
      lVar8 = uVar11 - uVar4;
      do {
        lVar14 = (longlong)iVar10;
        iVar10 = iVar10 + iVar9;
        fVar15 = *(float *)(param_8 + lVar14 * 4);
        fVar15 = fVar15 * fVar15;
        *pfVar7 = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                  *(float *)((longlong)pfVar7 + (param_1 - param_2));
        pfVar7 = pfVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  else {
    uVar4 = uVar6;
    if (3 < (longlong)uVar11) {
      pfVar7 = (float *)(param_2 + 4);
      lVar14 = param_1 - param_2;
      iVar13 = iVar9 * 2;
      lVar8 = (uVar11 - 4 >> 2) + 1;
      iVar10 = (int)lVar8 * 4;
      uVar4 = lVar8 * 4;
      do {
        fVar15 = *(float *)(param_8 + (longlong)(iVar13 + iVar9 * -2) * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[-1] = fVar15 * *(float *)(lVar14 + -4 + (longlong)pfVar7);
        *pfVar7 = fVar15 * *(float *)(lVar14 + (longlong)pfVar7);
        fVar15 = *(float *)(param_8 + (longlong)(iVar13 - iVar9) * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[1] = fVar15 * *(float *)(lVar14 + 4 + (longlong)pfVar7);
        pfVar7[2] = fVar15 * *(float *)(lVar14 + 8 + (longlong)pfVar7);
        fVar15 = *(float *)(param_8 + (longlong)iVar13 * 4);
        iVar3 = iVar13 + iVar9;
        fVar15 = fVar15 * fVar15;
        iVar13 = iVar13 + iVar9 * 4;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[3] = fVar15 * *(float *)(lVar14 + 0xc + (longlong)pfVar7);
        pfVar7[4] = fVar15 * *(float *)(lVar14 + 0x10 + (longlong)pfVar7);
        fVar15 = *(float *)(param_8 + (longlong)iVar3 * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[5] = fVar15 * *(float *)(lVar14 + 0x14 + (longlong)pfVar7);
        pfVar7[6] = fVar15 * *(float *)(lVar14 + 0x18 + (longlong)pfVar7);
        pfVar7 = pfVar7 + 8;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      uVar12 = (ulonglong)uVar2;
    }
    uVar6 = 0;
    if ((longlong)uVar4 < (longlong)uVar11) {
      iVar10 = iVar10 * iVar9;
      lVar8 = uVar11 - uVar4;
      pfVar7 = (float *)(param_2 + 4 + uVar4 * 8);
      do {
        lVar14 = (longlong)iVar10;
        iVar10 = iVar10 + iVar9;
        fVar15 = *(float *)(param_8 + lVar14 * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[-1] = fVar15 * *(float *)((longlong)pfVar7 + (param_1 - param_2) + -4);
        *pfVar7 = fVar15 * *(float *)((longlong)pfVar7 + (param_1 - param_2));
        pfVar7 = pfVar7 + 2;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  do {
    iVar10 = (int)uVar12;
    iVar9 = (int)uVar6;
    if (iVar10 < param_6) {
      if (3 < param_6 - iVar10) {
        lVar5 = (longlong)((iVar10 + 1) * param_7 + iVar9);
        pfVar7 = (float *)(param_2 + lVar5 * 4);
        lVar8 = ((iVar10 + 2) * param_7 + iVar9) - lVar5;
        lVar14 = ((iVar10 + 3) * param_7 + iVar9) - lVar5;
        lVar5 = (iVar10 * param_7 + iVar9) - lVar5;
        uVar2 = ((param_6 - iVar10) - 4U >> 2) + 1;
        uVar6 = (ulonglong)uVar2;
        iVar10 = iVar10 + uVar2 * 4;
        do {
          pfVar7[lVar5] = param_4 * *(float *)((lVar5 * 4 - param_2) + param_1 + (longlong)pfVar7);
          *pfVar7 = param_4 * *(float *)((param_1 - param_2) + (longlong)pfVar7);
          pfVar7[lVar8] = param_4 * *(float *)((lVar8 * 4 - param_2) + param_1 + (longlong)pfVar7);
          pfVar7[lVar14] = param_4 * *(float *)((longlong)pfVar7 + (lVar14 * 4 - param_2) + param_1)
          ;
          pfVar7 = pfVar7 + param_7 * 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (iVar10 < param_6) {
        pfVar7 = (float *)(param_2 + (longlong)(iVar10 * param_7 + iVar9) * 4);
        lVar8 = (longlong)(param_6 - iVar10);
        do {
          *pfVar7 = param_4 * *(float *)((longlong)pfVar7 + (param_1 - param_2));
          pfVar7 = pfVar7 + param_7;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
    uVar6 = (ulonglong)(iVar9 + 1U);
  } while ((int)(iVar9 + 1U) < param_7);
  return;
}



/* FUN_1807d1950 @ 0x1807d1950 */

byte FUN_1807d1950(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = 0;
  for (; param_2 < 400; param_2 = param_2 * 2) {
    bVar2 = bVar2 + 1;
  }
  if (param_1 != 1000) {
    if (param_1 == 0x3ea) {
      bVar1 = 0;
      if (-1 < param_3 + -0x44e) {
        bVar1 = (byte)(param_3 + -0x44e);
      }
      bVar1 = (bVar1 | 0xfc) << 2;
    }
    else {
      bVar1 = ((byte)param_3 | 6) * '\x02';
      bVar2 = bVar2 - 2;
    }
    bVar3 = 0;
    if (param_4 == 2) {
      bVar3 = 4;
    }
    return bVar3 | (bVar1 | bVar2) << 3;
  }
  bVar1 = 0;
  if (param_4 == 2) {
    bVar1 = 4;
  }
  return bVar1 | ((byte)param_3 + 3) * ' ' | (bVar2 - 2) * '\b';
}



/* FUN_1807d19f0 @ 0x1807d19f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

undefined8
FUN_1807d19f0(longlong param_1,short *param_2,undefined4 param_3,undefined8 param_4,
             undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  float *pfVar6;
  short *psVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_a0;
  undefined1 auStack_98 [32];
  undefined4 auStack_78 [4];
  undefined8 local_68;
  int local_60 [8];
  undefined8 local_40;
  undefined4 local_38 [4];
  ulonglong local_28 [2];
  
  puVar8 = auStack_98;
  local_28[0] = DAT_180cfa388 ^ (ulonglong)local_28;
  uStack_a0 = 0x1807d1a3d;
  iVar2 = FUN_1807d1340(param_3,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x90));
  if (iVar2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x70);
    uVar4 = (longlong)(iVar10 * iVar2) * 4;
    uVar5 = uVar4 + 0xf;
    if (uVar5 <= uVar4) {
      uVar5 = 0xffffffffffffff0;
    }
    uStack_a0 = 0x1807d1a7d;
    lVar1 = -(uVar5 & 0xfffffffffffffff0);
    puVar8 = auStack_98 + lVar1;
    iVar9 = 0;
    pfVar6 = (float *)((longlong)local_28 + lVar1);
    psVar7 = param_2;
    if (0 < iVar10 * iVar2) {
      do {
        iVar9 = iVar9 + 1;
        *pfVar6 = (float)(int)*psVar7 * DAT_180b2682c;
        iVar10 = *(int *)(param_1 + 0x70);
        pfVar6 = pfVar6 + 1;
        psVar7 = psVar7 + 1;
      } while (iVar9 < iVar10 * iVar2);
    }
    *(undefined4 *)((longlong)local_38 + lVar1) = 0;
    *(code **)((longlong)&local_40 + lVar1) = FUN_1807d0ce0;
    *(int *)((longlong)local_60 + lVar1 + 0x18) = iVar10;
    *(undefined4 *)((longlong)local_60 + lVar1 + 0x10) = 0xfffffffe;
    *(undefined4 *)((longlong)local_60 + lVar1 + 8) = 0;
    *(undefined4 *)((longlong)local_60 + lVar1) = param_3;
    *(short **)((longlong)&local_68 + lVar1) = param_2;
    *(undefined4 *)((longlong)auStack_78 + lVar1 + 8) = 0x10;
    *(undefined4 *)((longlong)auStack_78 + lVar1) = param_5;
    *(undefined8 *)(auStack_98 + lVar1 + -8) = 0x1807d1b1a;
    uVar3 = pvd_serialize_bool(param_1,(float *)((longlong)local_28 + lVar1),iVar2,param_4);
  }
  *(undefined8 *)(puVar8 + -8) = 0x1807d1b26;
  return uVar3;
}



/* pvd_serialize_bool @ 0x1807d1b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong pvd_serialize_bool(int *param_1,float *param_2,int param_3,byte *param_4,uint param_5,
                       int param_6,undefined8 param_7,undefined4 param_8,uint param_9,
                       undefined4 param_10,undefined4 param_11,undefined8 param_12,int param_13)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  undefined1 (*pauVar13) [16];
  longlong lVar14;
  int iVar15;
  float fVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined2 *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  ulonglong uVar25;
  byte *_Src;
  ulonglong uVar26;
  undefined2 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  uint uVar32;
  longlong lVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  undefined8 uVar37;
  size_t sVar38;
  longlong *plVar39;
  int *piVar40;
  byte *pbVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  void *pvVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar49;
  float fVar50;
  undefined1 auVar48 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [32];
  byte *local_2d8;
  uint local_2d0 [4];
  undefined8 local_2c0;
  int local_2b8 [4];
  undefined8 local_2a8;
  int *local_2a0;
  uint local_298;
  int local_294;
  int local_290;
  uint uStack_28c;
  longlong local_288;
  uint local_280;
  int local_27c;
  int local_278;
  int local_274;
  undefined8 local_270;
  int local_268;
  byte *local_260;
  float local_258;
  undefined4 local_254;
  void *local_250;
  int local_248;
  int local_240;
  float *local_238;
  int local_230;
  uint local_22c;
  int local_228;
  longlong local_220;
  int local_218 [2];
  longlong local_210;
  undefined1 local_208 [24];
  int local_1f0;
  uint local_1e8;
  byte *local_1d0;
  int local_1c8 [5];
  float local_1b4;
  int local_1ac;
  float local_1a8;
  undefined1 local_188 [112];
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100 [2];
  ulonglong local_f8;
  
  puVar29 = auStack_2f8;
  local_f8 = DAT_180cfa388 ^ (ulonglong)&local_298;
  uVar23 = 0;
  uVar32 = 0;
  local_270 = (undefined2 *)CONCAT44(local_270._4_4_,param_3);
  uStack_28c = param_5;
  if (0x4fc < (int)param_5) {
    uStack_28c = 0x4fc;
  }
  local_240 = 0;
  local_294 = 0;
  local_280 = 0;
  local_228 = 0;
  local_22c = 0;
  local_298 = 0xffffffff;
  local_258 = -NAN;
  local_248 = 0;
  param_1[0x119d] = 0;
  if ((param_3 < 1) || ((int)uStack_28c < 1)) {
    uVar17 = 0xffffffff;
    puVar31 = auStack_2f8;
    goto LAB_1807d400b;
  }
  if ((uStack_28c == 1) && (param_1[0x24] == param_3 * 10)) {
LAB_1807d3df8:
    uVar17 = 0xfffffffe;
    puVar31 = puVar29;
    goto LAB_1807d400b;
  }
  local_220 = (longlong)param_1[1] + (longlong)param_1;
  local_288 = (longlong)*param_1 + (longlong)param_1;
  if (param_1[0x1b] == 0x803) {
    local_27c = 0;
  }
  else {
    local_27c = param_1[0x1d];
  }
  if (param_1[0x2a] <= param_6) {
    param_6 = param_1[0x2a];
  }
  uStack_300 = 0x1807d1c92;
  local_260 = param_4;
  local_238 = param_2;
  FUN_1807dc370(local_288,0x271f,&local_210);
  fVar16 = DAT_180b26e1c;
  fVar46 = DAT_180b26a2c;
  local_1c8[0] = 0;
  if ((param_1[0xb] < 7) || (param_1[0x24] < 16000)) {
LAB_1807d1e16:
    param_1[0x23] = -1;
  }
  else {
    fVar57 = 0.0;
    fVar45 = 0.0;
    uVar17 = (ulonglong)(uint)((int)local_270 * param_1[0x1c]);
    pfVar12 = local_238;
    if (0 < (int)local_270 * param_1[0x1c]) {
      do {
        if (fVar57 <= *pfVar12) {
          fVar57 = *pfVar12;
        }
        if (*pfVar12 <= fVar45) {
          fVar45 = *pfVar12;
        }
        uVar17 = uVar17 - 1;
        pfVar12 = pfVar12 + 1;
      } while (uVar17 != 0);
    }
    fVar52 = (float)((uint)fVar45 ^ DAT_180b28980);
    if ((float)((uint)fVar45 ^ DAT_180b28980) <= fVar57) {
      fVar52 = fVar57;
    }
    if (DAT_180b26e1c / (float)(1 << ((byte)param_6 & 0x1f)) < fVar52) {
      local_298 = param_1[0x844];
      local_258 = (float)param_1[0x845];
      local_2a0 = local_1c8;
      local_2a8 = param_12;
      local_2c0._0_4_ = param_11;
      local_2d0[2] = param_10;
      local_2d0[0] = param_9;
      local_2d8 = (byte *)CONCAT44(local_2d8._4_4_,(int)local_270);
      uStack_300 = 0x1807d1d9d;
      local_2b8[0] = param_1[0x24];
      local_2b8[2] = param_6;
      FUN_1807e0bf0(param_1 + 0x2f,local_210,param_7,param_8);
      pfVar12 = local_238;
      if (fVar46 < local_1a8) {
        iVar21 = (int)local_270;
        iVar8 = param_1[0x1c] * (int)local_270;
        uStack_300 = 0x1807d1dc6;
        fVar57 = (float)FUN_1807e0340(local_238,local_238,iVar8);
        fVar45 = (float)param_1[0x119b] * DAT_180b26df4;
        if (fVar45 <= fVar57 / (float)iVar8) {
          iVar8 = param_1[0x1c];
          uStack_300 = 0x1807d1dfa;
          fVar45 = (float)FUN_1807e0340(pfVar12,pfVar12,iVar21 * iVar8);
          fVar45 = fVar45 / (float)(iVar21 * iVar8);
        }
        param_1[0x119b] = (int)fVar45;
      }
      goto LAB_1807d1e16;
    }
    local_248 = 1;
  }
  iVar21 = local_1c8[0];
  fVar57 = DAT_180b26c6c;
  param_1[0x1199] = 0;
  if (local_1c8[0] != 0) {
    if (param_1[0x1f] == -1000) {
      fVar45 = (fVar16 - local_1b4) * DAT_180b273b0 + fVar57;
      auVar48._0_8_ = (double)fVar45;
      lVar18 = (longlong)fVar45;
      if ((lVar18 != -0x8000000000000000) && ((double)lVar18 != auVar48._0_8_)) {
        auVar48._8_8_ = auVar48._0_8_;
        uVar7 = movmskpd(0,auVar48);
        auVar48._0_8_ = (double)(longlong)(lVar18 - (ulonglong)(uVar7 & 1));
      }
      param_1[0x23] = (int)auVar48._0_8_;
    }
    iVar8 = 0x44f;
    if (local_1ac < 0xd) {
      param_1[0x1199] = 0x44d;
    }
    else if (local_1ac < 0xf) {
      param_1[0x1199] = 0x44e;
    }
    else {
      if (0x10 < local_1ac) {
        iVar8 = (0x12 < local_1ac) + 0x450;
      }
      param_1[0x1199] = iVar8;
    }
  }
  if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
    uStack_300 = 0x1807d1f1b;
    fVar45 = (float)FUN_1807d0470(local_238,(int)local_270,param_1[0x24],param_1 + 0xdd4);
  }
  else {
    fVar45 = 0.0;
  }
  uVar7 = uStack_28c;
  uStack_300 = 0x1807d1f39;
  iVar34 = (int)local_270;
  iVar8 = FUN_1807d5500(param_1,(ulonglong)local_270 & 0xffffffff,uStack_28c);
  param_1[0x28] = iVar8;
  uVar17 = (longlong)param_1[0x24] / (longlong)iVar34;
  local_278 = (int)uVar17;
  if (param_1[0x25] == 0) {
    iVar34 = (param_1[0x24] * 0xc) / iVar34;
    uVar9 = (iVar34 / 2 + ((int)((iVar8 * 0xc >> 0x1f & 7U) + iVar8 * 0xc) >> 3)) / iVar34;
    if ((int)uVar7 <= (int)uVar9) {
      uVar9 = uVar7;
    }
    uVar7 = uVar9;
    iVar8 = (int)(uVar7 * iVar34 * 8) / 0xc;
    param_1[0x28] = iVar8;
    uStack_28c = uVar7;
    if ((int)uVar7 < 1) {
      uVar7 = 1;
      uStack_28c = uVar7;
    }
  }
  uVar17 = uVar17 & 0xffffffff;
  if ((((int)uVar7 < 3) || (iVar8 < local_278 * 0x18)) ||
     ((local_278 < 0x32 && (((int)(local_278 * uVar7) < 300 || (iVar8 < 0x960)))))) {
    iVar21 = param_1[0xdca];
    iVar8 = param_1[0xdce];
    if (param_1[0xdce] == 0) {
      iVar8 = 0x44d;
    }
    bVar4 = 0;
    if (iVar21 == 0) {
      iVar21 = 1000;
    }
    if (100 < local_278) {
      iVar21 = 0x3ea;
    }
    if (local_278 == 0x19) {
      bVar4 = 0;
      if (iVar21 != 1000) {
        uVar17 = 0x32;
        uVar32 = 1;
        bVar5 = 0;
        goto LAB_1807d3f1d;
      }
LAB_1807d3f22:
      if (0x44f < iVar8) {
        iVar8 = 0x44f;
      }
    }
    else {
      uVar32 = uVar23;
      bVar5 = 0;
      if (local_278 < 0x11) {
        if ((param_5 == 1) || ((iVar21 == 1000 && (local_278 != 10)))) {
          iVar21 = 1000;
          uVar32 = (uint)(local_278 < 0xd);
          uVar23 = 0x10;
          if (local_278 == 0xc) {
            uVar23 = 0x19;
          }
          uVar17 = (ulonglong)uVar23;
          goto LAB_1807d3f22;
        }
        uVar17 = 0x32;
        uVar32 = 3;
        bVar5 = (byte)(0x32 / (longlong)local_278);
      }
LAB_1807d3f1d:
      bVar4 = bVar5;
      if (iVar21 == 1000) goto LAB_1807d3f22;
      if (iVar21 == 0x3ea) {
        if (iVar8 == 0x44e) {
          iVar8 = 0x44d;
        }
      }
      else if ((iVar21 == 0x3e9) && (iVar8 < 0x451)) {
        iVar8 = 0x450;
      }
    }
    uStack_300 = 0x1807d3fbb;
    bVar5 = FUN_1807d1950(iVar21,uVar17,iVar8,param_1[0xdc2]);
    uVar7 = (1 < uVar32) + 1;
    *local_260 = bVar5 | (byte)uVar32;
    uVar23 = uVar7;
    if ((int)uVar7 < (int)uStack_28c) {
      uVar23 = uStack_28c;
    }
    if (uVar32 == 3) {
      local_260[1] = bVar4;
    }
    if (param_1[0x25] == 0) {
      uStack_300 = 0x1807d3ff5;
      iVar21 = FUN_1807dfdd0(local_260,uVar7,uVar23);
      uVar7 = 0xfffffffd;
      if (iVar21 == 0) {
        uVar7 = uVar23;
      }
    }
    uVar17 = (ulonglong)uVar7;
    puVar31 = auStack_2f8;
    goto LAB_1807d400b;
  }
  iVar34 = param_1[0x1c];
  local_230 = local_278 * uVar7 * 8;
  local_2d0[2] = param_1[10];
  local_2d0[0] = param_1[0xb];
  local_2d8 = (byte *)((ulonglong)local_2d8 & 0xffffffff00000000);
  uStack_300 = 0x1807d2033;
  iVar8 = FUN_1807d01f0(iVar8,iVar34,uVar17);
  if (param_1[0x1f] == 0xbb9) {
    uVar7 = 0x7f;
  }
  else {
    uVar7 = uVar32;
    if (param_1[0x1f] != 0xbba) {
      if (param_1[0x23] < 0) {
        uVar7 = 0x30;
        if (param_1[0x1b] == 0x800) {
          uVar7 = 0x73;
        }
      }
      else {
        uVar9 = param_1[0x23] * 0x147 >> 8;
        uVar7 = uVar9;
        if ((param_1[0x1b] == 0x801) && (uVar7 = 0x73, (int)uVar9 < 0x73)) {
          uVar7 = uVar9;
        }
      }
    }
  }
  iVar11 = param_1[0x1e];
  if (((iVar11 == -1000) || (iVar34 != 2)) && (iVar11 = iVar34, iVar34 == 2)) {
    iVar34 = 23000;
    if (param_1[0xdc2] != 2) {
      iVar34 = 25000;
    }
    iVar11 = (iVar34 < iVar8) + 1;
  }
  param_1[0xdc2] = iVar11;
  iVar8 = param_1[0x24];
  iVar34 = param_1[10];
  local_2d0[0] = param_1[0xb];
  local_2d8 = (byte *)((ulonglong)local_2d8 & 0xffffffff00000000);
  uStack_300 = 0x1807d2117;
  local_2d0[2] = iVar34;
  iVar10 = FUN_1807d01f0(param_1[0x28],iVar11,
                         (longlong)iVar8 / (longlong)(int)local_270 & 0xffffffff,param_1[0x25]);
  iVar22 = 0x3ea;
  iVar11 = (int)local_270;
  if (param_1[0x1b] == 0x803) {
LAB_1807d226d:
    param_1[0xdca] = 0x3ea;
    iVar35 = iVar22;
  }
  else {
    iVar35 = param_1[0x22];
    if (iVar35 == -1000) {
      iVar15 = 24000;
      if (param_1[0x1b] != 0x800) {
        iVar15 = 16000;
      }
      iVar15 = ((int)(((int)((fVar16 - fVar45) * _DAT_180a320f4 + fVar45 * _DAT_180a320f0) + -16000)
                      * uVar7 * uVar7) >> 0xe) + iVar15;
      if (param_1[0xdcb] == 0x3ea) {
        iVar15 = iVar15 + -4000;
      }
      else if (0 < param_1[0xdcb]) {
        iVar15 = iVar15 + 4000;
      }
      iVar35 = 1000;
      if (iVar15 <= iVar10) {
        iVar35 = 0x3ea;
      }
      param_1[0xdca] = iVar35;
      if ((param_1[0xc] != 0) && ((int)(0x80 - uVar7) >> 4 < iVar34)) {
        param_1[0xdca] = 1000;
        iVar35 = 1000;
      }
      if (((param_1[0x2e] == 0) || (iVar21 != 0)) || (iVar21 = 1, local_248 != 0)) {
        iVar21 = 0;
      }
      param_1[0xe] = iVar21;
      if ((iVar21 != 0) && (100 < (int)uVar7)) {
        param_1[0xdca] = 1000;
        iVar35 = 1000;
      }
      iVar21 = 6000;
      if (0x32 < local_278) {
        iVar21 = 9000;
      }
      if ((int)uStack_28c < (iVar21 * (int)local_270) / (iVar8 * 8)) {
        param_1[0xdca] = 0x3ea;
        iVar35 = iVar22;
      }
    }
    else {
      param_1[0xdca] = iVar35;
    }
    if ((iVar35 != 0x3ea) && ((int)local_270 < iVar8 / 100)) goto LAB_1807d226d;
  }
  if (param_1[0x2c] != 0) {
    param_1[0xdca] = 0x3ea;
    iVar35 = iVar22;
  }
  iVar21 = param_1[0xdcb];
  iVar34 = iVar35;
  if (0 < iVar21) {
    if (iVar35 == 0x3ea) {
LAB_1807d22a6:
      iVar34 = 0x3ea;
      if (iVar21 == 0x3ea) goto LAB_1807d2306;
    }
    else if (iVar21 != 0x3ea) {
      if (iVar35 != 0x3ea) goto LAB_1807d2306;
      goto LAB_1807d22a6;
    }
    uVar23 = 1;
    local_280 = (uint)(iVar35 != 0x3ea);
    iVar34 = iVar35;
    if (iVar35 == 0x3ea) {
      if ((int)local_270 < iVar8 / 100) {
        iVar34 = 0x3ea;
        uVar23 = uVar32;
      }
      else {
        param_1[0xdca] = iVar21;
        local_228 = 1;
        iVar34 = iVar21;
        uVar23 = 1;
      }
    }
  }
LAB_1807d2306:
  uVar9 = uVar32;
  if ((((param_1[0xdc2] == 1) && (param_1[0xdcc] == 2)) && (param_1[0x11] == 0)) &&
     ((iVar34 != 0x3ea && (iVar21 != 0x3ea)))) {
    param_1[0xdc2] = 2;
    uVar9 = 1;
  }
  param_1[0x11] = uVar9;
  iVar21 = param_1[0xdca];
  local_2d0[2] = param_1[10];
  local_2d0[0] = param_1[0xb];
  local_2d8 = (byte *)CONCAT44(local_2d8._4_4_,iVar21);
  uStack_300 = 0x1807d237c;
  local_274 = FUN_1807d01f0(param_1[0x28],param_1[0xdc2],
                            (longlong)param_1[0x24] / (longlong)(int)local_270 & 0xffffffff,
                            param_1[0x25]);
  if (iVar21 == 0x3ea) {
LAB_1807d23d5:
    iVar21 = 0x451;
    if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
      piVar36 = &DAT_180a32070;
      piVar40 = &DAT_180a32090;
    }
    else {
      piVar36 = &DAT_180a32030;
      piVar40 = &DAT_180a32050;
    }
    local_118 = ((int)((*piVar36 - *piVar40) * uVar7 * uVar7) >> 0xe) + *piVar40;
    local_114 = ((int)((piVar36[1] - piVar40[1]) * uVar7 * uVar7) >> 0xe) + piVar40[1];
    local_110 = ((int)((piVar36[2] - piVar40[2]) * uVar7 * uVar7) >> 0xe) + piVar40[2];
    local_10c = ((int)((piVar36[3] - piVar40[3]) * uVar7 * uVar7) >> 0xe) + piVar40[3];
    local_108 = ((int)((piVar36[4] - piVar40[4]) * uVar7 * uVar7) >> 0xe) + piVar40[4];
    local_104 = ((int)((piVar36[5] - piVar40[5]) * uVar7 * uVar7) >> 0xe) + piVar40[5];
    local_100[0] = ((int)((piVar36[6] - piVar40[6]) * uVar7 * uVar7) >> 0xe) + piVar40[6];
    lVar18 = 0x451;
    local_100[1] = ((int)((piVar36[7] - piVar40[7]) * uVar7 * uVar7) >> 0xe) + piVar40[7];
    piVar36 = local_100 + 1;
    do {
      iVar8 = piVar36[-1];
      if (param_1[0xdd1] == 0) {
        if (param_1[0xdcf] < iVar21) {
          iVar8 = iVar8 + *piVar36;
        }
        else {
          iVar8 = iVar8 - *piVar36;
        }
      }
      if (iVar8 <= local_274) break;
      iVar21 = iVar21 + -1;
      lVar18 = lVar18 + -1;
      piVar36 = piVar36 + -2;
    } while (0x44d < lVar18);
    param_1[0xdcf] = iVar21;
    param_1[0xdce] = iVar21;
    if (((param_1[0xdd1] == 0) && (param_1[0xdca] != 0x3ea)) && (param_1[0x16] == 0)) {
      if (0x44f < iVar21) {
        iVar21 = 0x44f;
      }
      param_1[0xdce] = iVar21;
    }
  }
  else {
    if (param_1[0xdcb] == 0x3ea) {
      uStack_300 = 0x1807d23a9;
      FUN_1807dfc80(local_220,param_1[0x2d],local_188);
      iVar21 = param_1[0xdca];
      local_240 = 1;
    }
    if (((iVar21 == 0x3ea) || (param_1[0xdd1] != 0)) || (param_1[0x15] != 0)) goto LAB_1807d23d5;
  }
  iVar21 = param_1[0x21];
  iVar8 = param_1[0xdce];
  if (iVar21 < param_1[0xdce]) {
    param_1[0xdce] = iVar21;
    iVar8 = iVar21;
  }
  iVar21 = param_1[0x20];
  if (iVar21 != -1000) {
    param_1[0xdce] = iVar21;
    iVar8 = iVar21;
  }
  iVar34 = param_1[0xdca];
  if ((iVar34 != 0x3ea) && (local_230 < 15000)) {
    iVar10 = 0x44f;
    if (iVar8 < 0x44f) {
      iVar10 = iVar8;
    }
    iVar8 = iVar10;
    param_1[0xdce] = iVar8;
  }
  iVar10 = param_1[0x24];
  if ((iVar10 < 0x5dc1) && (0x450 < iVar8)) {
    param_1[0xdce] = 0x450;
    iVar8 = 0x450;
  }
  if ((iVar10 < 0x3e81) && (0x44f < iVar8)) {
    param_1[0xdce] = 0x44f;
    iVar8 = 0x44f;
  }
  if ((iVar10 < 0x2ee1) && (0x44e < iVar8)) {
    param_1[0xdce] = 0x44e;
    iVar8 = 0x44e;
  }
  if ((iVar10 < 0x1f41) && (0x44d < iVar8)) {
    param_1[0xdce] = 0x44d;
    iVar8 = 0x44d;
  }
  iVar10 = param_1[0x1199];
  if ((iVar10 != 0) && (iVar21 == -1000)) {
    iVar21 = param_1[0xdc2];
    if ((iVar21 * 18000 < local_274) || (iVar34 != 0x3ea)) {
      if ((iVar21 * 24000 < local_274) || (iVar34 != 0x3ea)) {
        if (iVar21 * 30000 < local_274) {
          iVar21 = (iVar21 * 44000 < local_274) + 0x450;
        }
        else {
          iVar21 = 0x44f;
        }
      }
      else {
        iVar21 = 0x44e;
      }
    }
    else {
      iVar21 = 0x44d;
    }
    if (iVar10 <= iVar21) {
      iVar10 = iVar21;
    }
    param_1[0x1199] = iVar10;
    iVar8 = param_1[0xdce];
    if (iVar10 <= param_1[0xdce]) {
      iVar8 = iVar10;
    }
    param_1[0xdce] = iVar8;
  }
  uVar7 = uVar32;
  if (((param_1[0xc] != 0) && (iVar21 = param_1[10], iVar21 != 0)) && (iVar34 != 0x3ea)) {
    iVar34 = 0x19;
    if (iVar21 < 0x19) {
      iVar34 = iVar21;
    }
    iVar10 = iVar8;
    while( true ) {
      iVar22 = (&DAT_180a320b0)[iVar10 * 2 + -0x89a] -
               *(int *)("PvdBool" + (longlong)(iVar10 * 2) * 4 + 4);
      if (param_1[0xd] != 1) {
        iVar22 = (&DAT_180a320b0)[iVar10 * 2 + -0x89a];
      }
      iVar35 = *(int *)("PvdBool" + (longlong)(iVar10 * 2) * 4 + 4) + iVar22;
      if (param_1[0xd] != 0) {
        iVar35 = iVar22;
      }
      if ((int)((ulonglong)((longlong)(iVar35 * (0x7d - iVar34)) * 0x28f) >> 0x10) < local_274) {
        uVar7 = 1;
        goto LAB_1807d2792;
      }
      if (iVar21 < 6) goto LAB_1807d2792;
      if (iVar10 < 0x44e) break;
      iVar10 = iVar10 + -1;
      param_1[0xdce] = iVar10;
    }
    param_1[0xdce] = iVar8;
  }
LAB_1807d2792:
  param_1[0xd] = uVar7;
  uStack_300 = 0x1807d27a6;
  FUN_1807dc370(local_288,0xfc4,param_6);
  iVar21 = param_1[0xdca];
  if ((iVar21 == 0x3ea) && (param_1[0xdce] == 0x44e)) {
    param_1[0xdce] = 0x44f;
  }
  if (param_1[0x2c] == 0) {
    local_290 = param_1[0xdce];
  }
  else {
    local_290 = 0x44d;
    param_1[0xdce] = 0x44d;
  }
  if ((iVar21 == 1000) && (0x44f < local_290)) {
    param_1[0xdca] = 0x3e9;
    iVar21 = 0x3e9;
  }
  if ((iVar21 == 0x3e9) && (local_290 < 0x450)) {
    param_1[0xdca] = 1000;
    iVar21 = 1000;
  }
  iVar8 = param_1[0x24];
  iVar34 = iVar8 / 0x32;
  if ((iVar11 <= iVar34) || (iVar21 == 1000)) {
    iVar10 = (iVar8 * 3) / 0x32;
    if (iVar11 <= iVar10) {
      if (param_1[0xdd0] != 0) {
        param_1[0xdd0] = 0;
        uVar23 = 1;
        local_280 = 1;
        local_240 = 1;
      }
      uVar7 = uVar32;
      if (iVar21 != 0x3ea) {
        uVar7 = uVar23;
      }
      local_298 = uVar7;
      if (uVar7 != 0) {
        uStack_300 = 0x1807d296e;
        local_294 = FUN_1807d02e0(uStack_28c,param_1[0x28],local_278,param_1[0xdc2]);
        local_298 = uVar7;
        if (local_294 == 0) {
          local_298 = uVar32;
        }
      }
      puVar3 = local_270;
      iVar21 = (int)local_270;
      iVar34 = (param_1[0x28] * (int)local_270) / (iVar8 * 8);
      iVar8 = uStack_28c - local_294;
      if (iVar34 <= (int)(uStack_28c - local_294)) {
        iVar8 = iVar34;
      }
      local_260 = local_260 + 1;
      uStack_300 = 0x1807d29c5;
      local_1d0 = local_260;
      FUN_1807de7a0(local_208,local_260,uStack_28c - 1);
      iVar34 = param_1[0x1c];
      uVar19 = (longlong)(iVar34 * (iVar21 + local_27c)) * 4;
      uVar17 = uVar19 + 0xf;
      if (uVar17 <= uVar19) {
        uVar17 = 0xffffffffffffff0;
      }
      uStack_300 = 0x1807d29fb;
      lVar18 = -(uVar17 & 0xfffffffffffffff0);
      iVar11 = iVar34 * local_27c;
      iVar10 = param_1[0x2b] - local_27c;
      local_250 = (void *)((longlong)&local_298 + lVar18);
      *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2a31;
      memcpy((void *)((longlong)&local_298 + lVar18),param_1 + (longlong)(iVar10 * iVar34) + 0xdd9,
             (longlong)iVar11 << 2);
      if (param_1[0xdca] == 0x3ea) {
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2a47;
        iVar34 = FUN_1807e4c20(0x3c);
        iVar34 = iVar34 << 8;
      }
      else {
        iVar34 = *(int *)(local_220 + 8);
      }
      iVar34 = (int)((ulonglong)((longlong)(iVar34 - param_1[0xdc4]) * 0x3d7) >> 0x10) +
               param_1[0xdc4];
      param_1[0xdc4] = iVar34;
      *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2a78;
      sVar6 = FUN_1807e4c80(iVar34 >> 8);
      pfVar12 = local_238;
      iVar34 = param_1[0x1c];
      iVar11 = param_1[0x24];
      lVar24 = (longlong)(iVar34 * local_27c) * 4;
      if (param_1[0x1b] == 0x800) {
        pvVar44 = (void *)((longlong)local_250 + lVar24);
        *(int *)((longlong)local_2d0 + lVar18 + 8) = iVar34;
        *(int *)((longlong)local_2d0 + lVar18) = iVar21;
        *(void **)((longlong)local_2d0 + lVar18 + -8) = pvVar44;
        pfVar12 = local_238;
        iVar11 = (sVar6 * 0x9a7) / (iVar11 / 1000);
        local_268 = iVar11 * -0x1d7 + 0x10000000;
        local_270 = (undefined2 *)CONCAT44(local_268 * -2,local_268);
        lVar24 = (longlong)local_268 >> 6;
        local_258 = (float)((ulonglong)
                            (((int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x10) +
                             -0x800000) * lVar24) >> 0x10);
        local_254 = (undefined4)((ulonglong)(lVar24 * lVar24) >> 0x10);
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2b3a;
        FUN_1807d4be0(pfVar12,&local_270,&local_258,param_1 + 0xdc6);
        pfVar12 = local_238;
        if (iVar34 == 2) {
          *(undefined4 *)((longlong)local_2d0 + lVar18 + 8) = 2;
          *(int *)((longlong)local_2d0 + lVar18) = iVar21;
          *(longlong *)((longlong)local_2d0 + lVar18 + -8) = (longlong)pvVar44 + 4;
          *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2b6d;
          FUN_1807d4be0(pfVar12 + 1,&local_270,&local_258,param_1 + 0xdc8);
        }
      }
      else {
        pvVar44 = (void *)((longlong)local_250 + lVar24);
        *(int *)((longlong)local_2d0 + lVar18 + 8) = iVar11;
        *(int *)((longlong)local_2d0 + lVar18) = iVar34;
        *(int *)((longlong)local_2d0 + lVar18 + -8) = iVar21;
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2ce4;
        FUN_1807d0730(pfVar12,3,pvVar44,param_1 + 0xdc6);
      }
      pvVar44 = local_250;
      iVar34 = local_27c;
      uVar17 = 0;
      if (param_13 != 0) {
        iVar11 = param_1[0x1c];
        pvVar1 = (void *)((longlong)local_250 + (longlong)(iVar11 * local_27c) * 4);
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2b9e;
        fVar45 = (float)FUN_1807e0340(pvVar1,pvVar1,iVar11 * iVar21);
        if (DAT_180a320f8 <= fVar45) {
          iVar11 = param_1[0x1c];
          *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2bc9;
          memset((void *)((longlong)pvVar44 + (longlong)(iVar11 * iVar34) * 4),0,
                 (longlong)(iVar11 * iVar21) << 2);
          param_1[0xdc8] = 0;
          param_1[0xdc9] = 0;
          param_1[0xdc6] = 0;
          param_1[0xdc7] = 0;
        }
      }
      iVar34 = param_1[0xdca];
      iVar11 = 0;
      puVar28 = auStack_2f8 + lVar18;
      fVar45 = fVar16;
      if (iVar34 == 0x3ea) {
LAB_1807d342c:
        lVar18 = local_288;
        uVar17 = 0;
        uVar37 = 0x15;
        if (local_290 == 0x44d) {
          uVar37 = 0xd;
        }
        else if (0x44d < local_290) {
          if (local_290 < 0x450) {
            uVar37 = 0x11;
          }
          else if (local_290 == 0x450) {
            uVar37 = 0x13;
          }
        }
        *(undefined8 *)(puVar28 + -8) = 0x1807d3476;
        FUN_1807dc370(lVar18,0x271c,uVar37);
        iVar8 = param_1[0xdc2];
        *(undefined8 *)(puVar28 + -8) = 0x1807d348a;
        FUN_1807dc370(lVar18,0x2718,iVar8);
        *(undefined8 *)(puVar28 + -8) = 0x1807d349d;
        FUN_1807dc370(lVar18,0xfa2,0xffffffff);
        fVar57 = DAT_180b2704c;
        if (param_1[0xdca] != 1000) {
          *(undefined8 *)(puVar28 + -8) = 0x1807d34c5;
          FUN_1807dc370(lVar18,0xfa6,0);
          if (param_1[0x13] != 0) {
            fVar57 = 0.0;
          }
          *(undefined8 *)(puVar28 + -8) = 0x1807d34e1;
          FUN_1807dc370(lVar18,0x2712,(int)fVar57);
          if (param_1[0x25] != 0) {
            if (param_1[0xdca] == 0x3e9) {
              iVar8 = param_1[0x28];
              iVar34 = param_1[9];
              *(undefined8 *)(puVar28 + -8) = 0x1807d350e;
              FUN_1807dc370(lVar18,0xfa2,iVar8 - iVar34);
              *(undefined8 *)(puVar28 + -8) = 0x1807d351e;
              FUN_1807dc370(lVar18,0xfb4,0);
            }
            else {
              *(undefined8 *)(puVar28 + -8) = 0x1807d3530;
              FUN_1807dc370(lVar18,0xfa6,1);
              iVar8 = param_1[0x26];
              *(undefined8 *)(puVar28 + -8) = 0x1807d3544;
              FUN_1807dc370(lVar18,0xfb4,iVar8);
              iVar8 = param_1[0x28];
              *(undefined8 *)(puVar28 + -8) = 0x1807d3558;
              FUN_1807dc370(lVar18,0xfa2,iVar8);
            }
          }
        }
        iVar8 = param_1[0x1c];
        iVar34 = param_1[0x24];
        sVar38 = (longlong)((iVar8 * iVar34) / 400) * 4;
        uVar19 = sVar38 + 0xf;
        if (uVar19 <= sVar38) {
          uVar19 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar28 + -8) = 0x1807d359c;
        lVar18 = -(uVar19 & 0xfffffffffffffff0);
        puVar29 = puVar28 + lVar18;
        if (((param_1[0xdca] != 1000) && (param_1[0xdca] != param_1[0xdcb])) && (0 < param_1[0xdcb])
           ) {
          iVar34 = (param_1[0x2b] - iVar34 / 400) - local_27c;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d35f7;
          memcpy(puVar28 + lVar18 + 0x60,param_1 + (longlong)(iVar34 * iVar8) + 0xdd9,sVar38);
          iVar8 = param_1[0x1c];
        }
        iVar34 = param_1[0x2b];
        iVar11 = ((iVar34 - iVar21) - local_27c) * iVar8;
        if (iVar11 < 1) {
          iVar11 = iVar8 * iVar34;
          piVar36 = param_1 + 0xdd9;
          pvVar44 = (void *)((longlong)local_250 +
                            (longlong)(((iVar21 - iVar34) + local_27c) * iVar8) * 4);
        }
        else {
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3637;
          memmove(param_1 + 0xdd9,param_1 + (longlong)(iVar8 * iVar21) + 0xdd9,(longlong)iVar11 << 2
                 );
          iVar11 = param_1[0x1c] * (iVar21 + local_27c);
          piVar36 = param_1 + (longlong)(((param_1[0x2b] - iVar21) - local_27c) * param_1[0x1c]) +
                              0xdd9;
          pvVar44 = local_250;
        }
        pvVar1 = local_250;
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d369a;
        memcpy(piVar36,pvVar44,(longlong)iVar11 << 2);
        lVar24 = local_210;
        if (((float)param_1[0xdc5] < fVar16) || (fVar45 < fVar16)) {
          *(int *)(puVar28 + lVar18 + 0x40) = param_1[0x24];
          *(undefined8 *)(puVar28 + lVar18 + 0x38) = *(undefined8 *)(lVar24 + 0x48);
          *(int *)(puVar28 + lVar18 + 0x30) = param_1[0x1c];
          uVar2 = *(undefined4 *)(lVar24 + 4);
          *(int *)(puVar28 + lVar18 + 0x28) = iVar21;
          *(undefined4 *)(puVar28 + lVar18 + 0x20) = uVar2;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d36ea;
          FUN_1807d1410(pvVar1,pvVar1);
        }
        iVar8 = param_1[0xdca];
        param_1[0xdc5] = (int)fVar45;
        fVar16 = 0.0;
        if ((iVar8 != 0x3e9) || (param_1[0xdc2] == 1)) {
          fVar57 = fVar16;
          if (-1 < local_274 + -24000) {
            fVar57 = (float)(local_274 + -24000);
          }
          iVar34 = (int)fVar57 * 2;
          if (0x4000 < iVar34) {
            iVar34 = 0x4000;
          }
          param_1[0x17] = iVar34;
        }
        if (((*(longlong *)(param_1 + 0xdd2) == 0) && (param_1[0x1c] == 2)) &&
           ((iVar34 = param_1[0xdc3], (short)iVar34 < 0x4000 || (param_1[0x17] < 0x4000)))) {
          iVar8 = param_1[0x17];
          *(int *)(puVar28 + lVar18 + 0x40) = param_1[0x24];
          *(undefined8 *)(puVar28 + lVar18 + 0x38) = *(undefined8 *)(local_210 + 0x48);
          uVar2 = *(undefined4 *)(local_210 + 4);
          *(undefined4 *)(puVar28 + lVar18 + 0x30) = 2;
          *(int *)(puVar28 + lVar18 + 0x28) = iVar21;
          *(undefined4 *)(puVar28 + lVar18 + 0x20) = uVar2;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d37af;
          FUN_1807d4f90(pvVar1,pvVar1,(float)(int)(short)iVar34 * DAT_180b26848,
                        (float)iVar8 * DAT_180b26848);
          iVar8 = param_1[0xdca];
          *(short *)(param_1 + 0xdc3) = (short)param_1[0x17];
        }
        uVar32 = uStack_28c;
        uVar23 = local_298;
        if (iVar8 == 0x3ea) {
LAB_1807d38be:
          local_298 = 0;
LAB_1807d38c5:
          param_1[0xdd0] = 0;
          local_294 = 0;
        }
        else {
          iVar34 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar34 == 0; iVar34 = iVar34 + -1) {
            }
          }
          fVar57 = fVar16;
          if (iVar8 == 0x3e9) {
            fVar57 = 2.8026e-44;
          }
          if ((int)(uStack_28c * 8 + -8) < ((int)fVar57 - iVar34) + local_1f0 + 0x10)
          goto LAB_1807d38be;
          if (iVar8 == 0x3e9) {
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3820;
            FUN_1807de3f0(local_208,uVar23,0xc);
            iVar8 = param_1[0xdca];
          }
          uVar23 = local_280;
          if (local_298 == 0) goto LAB_1807d38c5;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3845;
          FUN_1807de3f0(local_208,uVar23,1);
          iVar34 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar34 == 0; iVar34 = iVar34 + -1) {
            }
          }
          iVar8 = param_1[0xdca];
          if (iVar8 == 0x3e9) {
            iVar34 = (local_1f0 - iVar34) + 0x11;
          }
          else {
            iVar34 = (local_1f0 - iVar34) + 6;
          }
          iVar34 = uVar32 - (iVar34 >> 3);
          if (iVar34 <= local_294) {
            local_294 = iVar34 + -1;
          }
          if (local_294 < 2) {
            local_294 = 2;
          }
          if (0x101 < local_294) {
            local_294 = 0x101;
          }
          if (iVar8 == 0x3e9) {
            iVar8 = local_294 + -2;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d38b3;
            FUN_1807de990(local_208,iVar8,0x100);
            iVar8 = param_1[0xdca];
          }
        }
        local_258 = 2.38221e-44;
        if (iVar8 == 0x3ea) {
          local_258 = fVar16;
        }
        if (iVar8 == 1000) {
          iVar8 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar8 == 0; iVar8 = iVar8 + -1) {
            }
          }
          uVar23 = (local_1f0 - iVar8) + 6 >> 3;
          uVar17 = (ulonglong)uVar23;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d390e;
          FUN_1807de4b0(local_208);
        }
        else {
          uVar23 = (uVar32 - local_294) - 1;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3925;
          FUN_1807de950(local_208,uVar23);
        }
        lVar24 = local_288;
        if ((local_298 != 0) || (param_1[0xdca] != 1000)) {
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d394c;
          FUN_1807dc370(lVar24,0x2726,local_1c8);
        }
        lVar24 = local_288;
        if (param_1[0xdca] == 0x3e9) {
          plVar39 = &local_220;
          local_220 = *(longlong *)(param_1 + 0x19);
        }
        else {
          plVar39 = (longlong *)0x0;
        }
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d397b;
        FUN_1807dc370(lVar24,0x272c,plVar39);
        lVar24 = local_288;
        if ((local_298 != 0) && (local_280 != 0)) {
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39a0;
          FUN_1807dc370(lVar24,0x271a,0);
          lVar24 = local_288;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39b1;
          FUN_1807dc370(lVar24,0xfa6,0);
          lVar24 = local_288;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39c5;
          FUN_1807dc370(lVar24,0xfa2,0xffffffff);
          lVar24 = local_288;
          iVar34 = local_294;
          iVar8 = param_1[0x24];
          pbVar41 = local_260 + (int)uVar23;
          *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
          pvVar44 = local_250;
          *(int *)(puVar28 + lVar18 + 0x20) = iVar34;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39fd;
          iVar8 = FUN_1807d7240(lVar24,pvVar44,iVar8 / 200,pbVar41);
          lVar24 = local_288;
          puVar30 = puVar28 + lVar18;
          if (iVar8 < 0) goto LAB_1807d3ed0;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a17;
          FUN_1807dc370(lVar24,0xfbf,&local_22c);
          lVar24 = local_288;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a25;
          FUN_1807dc370(lVar24,0xfbc);
        }
        fVar16 = local_258;
        lVar24 = local_288;
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a37;
        FUN_1807dc370(lVar24,0x271a,fVar16);
        lVar24 = local_288;
        uVar32 = local_298;
        if (param_1[0xdca] == 1000) {
LAB_1807d3b96:
          lVar24 = local_288;
          if ((uVar32 != 0) && (local_280 == 0)) {
            iVar8 = param_1[0x24] / 200;
            iVar34 = param_1[0x24] / 400;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3be4;
            FUN_1807dc370(lVar24,0xfbc);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3bf5;
            FUN_1807dc370(lVar24,0x271a,0);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c06;
            FUN_1807dc370(lVar24,0x2712,0);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c17;
            FUN_1807dc370(lVar24,0xfa6,0);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c2b;
            FUN_1807dc370(lVar24,0xfa2,0xffffffff);
            if (param_1[0xdca] == 0x3e9) {
              uVar23 = (uint)uVar17;
              *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c49;
              FUN_1807de950(local_208,uVar17 & 0xffffffff);
            }
            pvVar44 = local_250;
            *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
            lVar24 = local_288;
            iVar11 = param_1[0x1c];
            *(undefined4 *)(puVar28 + lVar18 + 0x20) = 2;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c80;
            FUN_1807d7240(lVar24,(void *)((longlong)pvVar44 +
                                         (longlong)(((iVar21 - iVar34) - iVar8) * iVar11) * 4),
                          iVar34,&local_270);
            pvVar44 = local_250;
            iVar34 = param_1[0x1c];
            pbVar41 = local_260 + (int)uVar23;
            *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
            *(int *)(puVar28 + lVar18 + 0x20) = local_294;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3cb1;
            iVar8 = FUN_1807d7240(lVar24,(void *)((longlong)pvVar44 +
                                                 (longlong)((iVar21 - iVar8) * iVar34) * 4),iVar8,
                                  pbVar41);
            puVar30 = puVar28 + lVar18;
            if (iVar8 < 0) goto LAB_1807d3ed0;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3cca;
            FUN_1807dc370(lVar24,0xfbf,&local_22c);
          }
        }
        else {
          if ((param_1[0xdca] != param_1[0xdcb]) && (0 < param_1[0xdcb])) {
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a65;
            FUN_1807dc370(lVar24,0xfbc);
            *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
            iVar8 = param_1[0x24];
            *(undefined4 *)(puVar28 + lVar18 + 0x20) = 2;
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a9e;
            FUN_1807d7240(lVar24,puVar28 + lVar18 + 0x60,iVar8 / 400,&local_270);
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3aae;
            FUN_1807dc370(lVar24,0x2712,0);
          }
          iVar8 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar8 == 0; iVar8 = iVar8 + -1) {
            }
          }
          uVar32 = local_298;
          if ((int)(uVar23 * 8) < (local_1f0 - iVar8) + -1) goto LAB_1807d3b96;
          if ((((local_298 != 0) && (local_280 != 0)) && (param_1[0xdca] == 0x3e9)) &&
             (param_1[0x25] != 0)) {
            iVar8 = param_1[0x28];
            iVar34 = param_1[9];
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b0d;
            FUN_1807dc370(lVar24,0xfa2,iVar8 - iVar34);
          }
          iVar8 = param_1[0x25];
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b21;
          FUN_1807dc370(lVar24,0xfa6,iVar8);
          pvVar44 = local_250;
          *(undefined1 **)(puVar28 + lVar18 + 0x28) = local_208;
          *(uint *)(puVar28 + lVar18 + 0x20) = uVar23;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b43;
          iVar8 = FUN_1807d7240(lVar24,pvVar44,(ulonglong)puVar3 & 0xffffffff,0);
          uVar32 = local_298;
          uVar17 = (ulonglong)iVar8;
          puVar30 = puVar28 + lVar18;
          if (iVar8 < 0) goto LAB_1807d3ed0;
          if (local_298 != 0) {
            if (((local_280 != 0) && (param_1[0xdca] == 0x3e9)) && (param_1[0x25] != 0)) {
              sVar38 = (size_t)local_294;
              _Src = local_260 + (int)uVar23;
              pbVar41 = local_260 + uVar17;
              *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b8b;
              memmove(pbVar41,_Src,sVar38);
              uVar23 = uVar23 + local_294;
            }
            goto LAB_1807d3b96;
          }
        }
        iVar22 = local_290;
        uVar23 = (uint)uVar17;
        iVar10 = 0x3ea;
        iVar8 = param_1[0x24];
        iVar34 = param_1[0xdca];
        local_260 = local_260 + -1;
        iVar11 = param_1[0xdc2];
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3cf8;
        bVar4 = FUN_1807d1950(iVar34,(longlong)iVar8 / (longlong)iVar21 & 0xffffffff,iVar22,iVar11);
        pfVar12 = local_238;
        *local_260 = bVar4;
        param_1[0x119d] = local_1e8 ^ local_22c;
        if (local_228 == 0) {
          iVar10 = param_1[0xdca];
        }
        param_1[0xdcb] = iVar10;
        param_1[0xdcc] = param_1[0xdc2];
        param_1[0xdcd] = iVar21;
        param_1[0xdd1] = 0;
        if ((param_1[0x2e] != 0) && ((local_1c8[0] != 0 || (local_248 != 0)))) {
          fVar16 = (float)param_1[0x119b];
          if (local_248 == 0) {
            if (local_1a8 < fVar46) {
              iVar8 = param_1[0x1c];
              *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3d96;
              fVar46 = (float)FUN_1807e0340(pfVar12,pfVar12,iVar21 * iVar8);
              iVar22 = local_290;
              if ((fVar46 / (float)(iVar21 * iVar8)) * _DAT_180a320e8 <= fVar16) goto LAB_1807d3e02;
            }
            param_1[0x119a] = 0;
          }
          else {
LAB_1807d3e02:
            iVar34 = param_1[0x119a];
            iVar8 = iVar34 + 1;
            param_1[0x119a] = iVar8;
            if (10 < iVar8) {
              if (iVar34 < 0x1e) {
                iVar8 = param_1[0x24];
                iVar34 = param_1[0xdca];
                iVar11 = param_1[0xdc2];
                param_1[0x119d] = 0;
                *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3e4f;
                bVar4 = FUN_1807d1950(iVar34,(longlong)iVar8 / (longlong)iVar21 & 0xffffffff,iVar22,
                                      iVar11);
                *local_260 = bVar4;
                uVar17 = 1;
                puVar31 = puVar28 + lVar18;
                goto LAB_1807d400b;
              }
              param_1[0x119a] = 10;
            }
          }
        }
        pbVar41 = local_260;
        iVar21 = 0x1f;
        if (local_1e8 != 0) {
          for (; local_1e8 >> iVar21 == 0; iVar21 = iVar21 + -1) {
          }
        }
        uVar19 = (ulonglong)uStack_28c;
        if ((int)(uStack_28c * 8 + -8) < (local_1f0 - iVar21) + -1) {
          if ((int)uStack_28c < 2) goto LAB_1807d3df8;
          uVar23 = 1;
          *local_1d0 = 0;
          param_1[0x119d] = 0;
        }
        else if ((param_1[0xdca] == 1000) && (local_298 == 0)) {
          for (lVar24 = (longlong)(int)uVar23;
              (2 < lVar24 && (uVar23 = (uint)uVar17, local_260[lVar24] == 0)); lVar24 = lVar24 + -1)
          {
            uVar23 = uVar23 - 1;
            uVar17 = (ulonglong)uVar23;
          }
        }
        uVar23 = local_294 + 1 + uVar23;
        uVar17 = (ulonglong)uVar23;
        puVar31 = puVar28 + lVar18;
        if (param_1[0x25] != 0) goto LAB_1807d400b;
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3ec8;
        iVar21 = FUN_1807dfdd0(pbVar41,uVar23,uVar19);
        uVar17 = uVar19;
        puVar31 = puVar28 + lVar18;
        puVar30 = puVar28 + lVar18;
        if (iVar21 == 0) goto LAB_1807d400b;
      }
      else {
        uVar23 = param_1[0x1c];
        uVar42 = (longlong)(int)(uVar23 * iVar21) * 2;
        uVar19 = uVar42 + 0xf;
        if (uVar19 <= uVar42) {
          uVar19 = 0xffffffffffffff0;
        }
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2c21;
        iVar22 = local_290;
        iVar10 = param_1[0x25];
        iVar8 = (iVar8 * 8 + -8) * local_278;
        lVar24 = -(uVar19 & 0xfffffffffffffff0);
        local_270 = (undefined2 *)((longlong)&local_298 + lVar24 + lVar18);
        if (iVar34 == 0x3e9) {
          iVar34 = param_1[0x24];
          *(int *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = param_1[0xd];
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d2c71;
          iVar34 = FUN_1807d0380(iVar8,iVar22,iVar34 == iVar21 * 0x32,iVar10);
          lVar33 = *(longlong *)(param_1 + 0xdd2);
          param_1[9] = iVar34;
          if (lVar33 == 0) {
            *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d2ca5;
            auVar48._0_8_ = exp((double)((float)(iVar34 - iVar8) * DAT_180b2689c) * DAT_180b26fd0);
            fVar45 = fVar16 - (float)auVar48._0_8_;
          }
          uVar23 = param_1[0x1c];
          iVar8 = iVar34;
        }
        else {
          lVar33 = *(longlong *)(param_1 + 0xdd2);
          param_1[9] = iVar8;
        }
        iVar34 = local_290;
        if (((lVar33 != 0) && (iVar10 != 0)) && (param_1[0x2c] == 0)) {
          fVar52 = 0.0;
          uVar19 = 0x11;
          if (param_1[0xdce] == 0x44d) {
            uVar19 = 0xd;
            iVar10 = 8000;
          }
          else {
            iVar10 = 16000;
            if (param_1[0xdce] == 0x44e) {
              uVar19 = 0xf;
              iVar10 = 12000;
            }
          }
          if (0 < (int)uVar23) {
            uVar26 = (ulonglong)uVar23;
            uVar42 = uVar17;
            uVar43 = uVar17;
            do {
              fVar53 = 0.0;
              fVar54 = 0.0;
              fVar55 = 0.0;
              fVar56 = 0.0;
              fVar58 = 0.0;
              fVar59 = 0.0;
              fVar60 = 0.0;
              fVar61 = 0.0;
              pauVar13 = (undefined1 (*) [16])(lVar33 + 0x10 + uVar43);
              uVar25 = uVar17;
              do {
                uVar25 = uVar25 + 8;
                auVar48 = minps(pauVar13[-1],_DAT_180b27fa0);
                auVar48 = maxps(auVar48,_DAT_180b28aa0);
                fVar47 = auVar48._0_4_;
                fVar49 = auVar48._4_4_;
                fVar50 = auVar48._8_4_;
                fVar51 = auVar48._12_4_;
                auVar48 = *pauVar13;
                pauVar13 = pauVar13 + 2;
                fVar53 = fVar53 + (float)((uint)(fVar47 * (float)DAT_180b27fa0) &
                                          -(uint)(0.0 < fVar47) |
                                         ~-(uint)(0.0 < fVar47) & (uint)fVar47);
                fVar54 = fVar54 + (float)((uint)(fVar49 * DAT_180b27fa0._4_4_) &
                                          -(uint)(0.0 < fVar49) |
                                         ~-(uint)(0.0 < fVar49) & (uint)fVar49);
                fVar55 = fVar55 + (float)((uint)(fVar50 * DAT_180b27fa0._8_4_) &
                                          -(uint)(0.0 < fVar50) |
                                         ~-(uint)(0.0 < fVar50) & (uint)fVar50);
                fVar56 = fVar56 + (float)((uint)(fVar51 * DAT_180b27fa0._12_4_) &
                                          -(uint)(0.0 < fVar51) |
                                         ~-(uint)(0.0 < fVar51) & (uint)fVar51);
                auVar48 = minps(auVar48,_DAT_180b27fa0);
                auVar48 = maxps(auVar48,_DAT_180b28aa0);
                fVar47 = auVar48._0_4_;
                fVar49 = auVar48._4_4_;
                fVar50 = auVar48._8_4_;
                fVar51 = auVar48._12_4_;
                fVar58 = fVar58 + (float)((uint)(fVar47 * (float)DAT_180b27fa0) &
                                          -(uint)(0.0 < fVar47) |
                                         ~-(uint)(0.0 < fVar47) & (uint)fVar47);
                fVar59 = fVar59 + (float)((uint)(fVar49 * DAT_180b27fa0._4_4_) &
                                          -(uint)(0.0 < fVar49) |
                                         ~-(uint)(0.0 < fVar49) & (uint)fVar49);
                fVar60 = fVar60 + (float)((uint)(fVar50 * DAT_180b27fa0._8_4_) &
                                          -(uint)(0.0 < fVar50) |
                                         ~-(uint)(0.0 < fVar50) & (uint)fVar50);
                fVar61 = fVar61 + (float)((uint)(fVar51 * DAT_180b27fa0._12_4_) &
                                          -(uint)(0.0 < fVar51) |
                                         ~-(uint)(0.0 < fVar51) & (uint)fVar51);
              } while ((longlong)uVar25 < (longlong)(uVar19 & 0xfffffff8));
              fVar52 = fVar52 + fVar55 + fVar60 + fVar53 + fVar58 +
                                fVar56 + fVar61 + fVar54 + fVar59;
              if ((longlong)uVar25 < (longlong)uVar19) {
                if (3 < (longlong)(uVar19 - uVar25)) {
                  pfVar12 = (float *)(lVar33 + (uVar42 + uVar25) * 4);
                  lVar14 = ((uVar19 - uVar25) - 4 >> 2) + 1;
                  uVar25 = uVar25 + lVar14 * 4;
                  do {
                    fVar53 = *pfVar12;
                    if (fVar57 <= *pfVar12) {
                      fVar53 = fVar57;
                    }
                    fVar54 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar54 = fVar53, 0.0 < fVar53)) {
                      fVar54 = fVar53 * fVar57;
                    }
                    fVar53 = pfVar12[1];
                    if (fVar57 <= pfVar12[1]) {
                      fVar53 = fVar57;
                    }
                    fVar55 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar55 = fVar53, 0.0 < fVar53)) {
                      fVar55 = fVar53 * fVar57;
                    }
                    fVar53 = pfVar12[2];
                    if (fVar57 <= pfVar12[2]) {
                      fVar53 = fVar57;
                    }
                    fVar56 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar56 = fVar53, 0.0 < fVar53)) {
                      fVar56 = fVar53 * fVar57;
                    }
                    fVar53 = pfVar12[3];
                    if (fVar57 <= pfVar12[3]) {
                      fVar53 = fVar57;
                    }
                    fVar58 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar58 = fVar53, 0.0 < fVar53)) {
                      fVar58 = fVar53 * fVar57;
                    }
                    pfVar12 = pfVar12 + 4;
                    fVar52 = fVar52 + fVar54 + fVar55 + fVar56 + fVar58;
                    lVar14 = lVar14 + -1;
                  } while (lVar14 != 0);
                }
                if ((longlong)uVar25 < (longlong)uVar19) {
                  pfVar12 = (float *)(lVar33 + (uVar42 + uVar25) * 4);
                  lVar14 = uVar19 - uVar25;
                  do {
                    fVar53 = *pfVar12;
                    if (fVar57 <= *pfVar12) {
                      fVar53 = fVar57;
                    }
                    fVar54 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar54 = fVar53, 0.0 < fVar53)) {
                      fVar54 = fVar53 * fVar57;
                    }
                    pfVar12 = pfVar12 + 1;
                    fVar52 = fVar52 + fVar54;
                    lVar14 = lVar14 + -1;
                  } while (lVar14 != 0);
                }
              }
              uVar43 = uVar43 + 0x54;
              uVar42 = uVar42 + 0x15;
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
            iVar8 = param_1[9];
            uVar23 = param_1[0x1c];
          }
          iVar22 = iVar8 * -2;
          iVar22 = iVar22 / 3 + (iVar22 >> 0x1f) +
                   (int)(((longlong)iVar22 / 3 + ((longlong)iVar22 >> 0x3f) & 0xffffffffU) >> 0x1f);
          iVar10 = (int)(((fVar52 / (float)(int)uVar19) * (float)(int)uVar23 + DAT_180b26ad8) *
                        (float)iVar10);
          if (iVar22 < iVar10) {
            iVar22 = iVar10;
          }
          if (param_1[0xdce] - 0x450U < 2) {
            param_1[9] = (iVar22 * 3) / 5 + iVar8;
          }
          else {
            param_1[9] = iVar22 + iVar8;
          }
        }
        param_1[8] = (iVar21 * 1000) / param_1[0x24];
        param_1[2] = param_1[0x1c];
        param_1[3] = param_1[0xdc2];
        if (local_290 == 0x44d) {
          param_1[7] = 8000;
        }
        else {
          iVar8 = 16000;
          if (local_290 == 0x44e) {
            iVar8 = 12000;
          }
          param_1[7] = iVar8;
        }
        iVar8 = 16000;
        if (param_1[0xdca] != 0x3e9) {
          iVar8 = 8000;
        }
        param_1[6] = iVar8;
        iVar8 = param_1[0xdca];
        param_1[5] = 16000;
        if (iVar8 == 1000) {
          iVar10 = local_230;
          if (0x32 < local_278) {
            iVar10 = local_230 * 2;
            iVar10 = (int)(((longlong)iVar10 / 3 + ((longlong)iVar10 >> 0x3f) & 0xffffffffU) >> 0x1f
                          ) + iVar10 / 3 + (iVar10 >> 0x1f);
          }
          if (iVar10 < 8000) {
            iVar22 = param_1[7];
            param_1[5] = 12000;
            if (12000 < iVar22) {
              iVar22 = 12000;
            }
            param_1[7] = iVar22;
          }
          if (iVar10 < 7000) {
            iVar10 = param_1[7];
            param_1[5] = 8000;
            if (8000 < iVar10) {
              iVar10 = 8000;
            }
            param_1[7] = iVar10;
          }
        }
        iVar22 = param_1[0x25];
        param_1[0xf] = (uint)(iVar22 == 0);
        iVar10 = uStack_28c * 8 + -8;
        param_1[0x10] = iVar10;
        if ((local_298 == 0) || (local_294 < 2)) {
LAB_1807d30e3:
          if (iVar8 == 0x3e9) {
            if (iVar22 == 0) {
              iVar8 = (param_1[9] * iVar21) / param_1[0x24];
              if (iVar8 <= iVar10) {
                iVar10 = iVar8;
              }
              param_1[0x10] = iVar10;
            }
            else {
              iVar8 = param_1[0x24];
              *(int *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = param_1[0xd];
              *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d313e;
              iVar34 = FUN_1807d0380((longlong)(iVar10 * iVar8) / (longlong)iVar21 & 0xffffffff,
                                     iVar34,iVar8 == iVar21 * 0x32,iVar22);
              param_1[0x10] = (iVar34 * iVar21) / iVar8;
            }
          }
        }
        else {
          iVar10 = iVar10 + local_294 * -8;
          param_1[0x10] = iVar10 + -1;
          if (iVar8 == 0x3e9) {
            iVar10 = iVar10 + -0x15;
            param_1[0x10] = iVar10;
            goto LAB_1807d30e3;
          }
        }
        fVar53 = DAT_180b27504;
        fVar52 = DAT_180a320fc;
        fVar57 = DAT_180a320ec;
        puVar27 = local_270;
        lVar33 = local_220;
        if (local_240 != 0) {
          iVar8 = param_1[0x24];
          iVar34 = param_1[0x1c];
          *(int *)((longlong)local_2b8 + lVar24 + lVar18) = iVar8;
          lVar33 = local_210;
          local_258 = 0.0;
          iVar8 = iVar8 / 400;
          iVar10 = param_1[0x2b];
          iVar22 = param_1[0x1d];
          *(undefined8 *)((longlong)&local_2c0 + lVar24 + lVar18) =
               *(undefined8 *)(local_210 + 0x48);
          uVar2 = *(undefined4 *)(lVar33 + 4);
          *(int *)((longlong)local_2d0 + lVar24 + lVar18 + 8) = iVar34;
          *(int *)((longlong)local_2d0 + lVar24 + lVar18) = iVar8;
          *(undefined4 *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = uVar2;
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d31ec;
          FUN_1807d1410();
          pfVar12 = (float *)(param_1 + 0xdd9);
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d3200;
          memset(pfVar12,0,(longlong)(((iVar10 - iVar22) - iVar8) * iVar34) * 4);
          lVar33 = local_220;
          puVar27 = local_270;
          puVar20 = local_270;
          uVar19 = uVar17;
          if (0 < param_1[0x2b] * param_1[0x1c]) {
            do {
              fVar55 = *pfVar12 * fVar57;
              fVar54 = fVar52;
              if ((fVar52 < fVar55) && (fVar54 = fVar55, fVar53 <= fVar55)) {
                fVar54 = fVar53;
              }
              uVar23 = (int)uVar19 + 1;
              pfVar12 = pfVar12 + 1;
              *puVar20 = (short)(int)ROUND(fVar54);
              puVar20 = puVar20 + 1;
              uVar19 = (ulonglong)uVar23;
            } while ((int)uVar23 < param_1[0x2b] * param_1[0x1c]);
          }
          *(undefined4 *)((longlong)local_2d0 + lVar24 + lVar18 + 8) = 1;
          *(float **)((longlong)local_2d0 + lVar24 + lVar18) = &local_258;
          *(undefined8 *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = 0;
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d3286;
          FUN_1807dec20(lVar33,param_1 + 2,puVar27);
        }
        iVar8 = param_1[0x1c];
        puVar20 = puVar27;
        if (0 < iVar8 * iVar21) {
          do {
            fVar55 = *(float *)((longlong)local_250 +
                               (longlong)((int)uVar17 + iVar8 * local_27c) * 4) * fVar57;
            fVar54 = fVar52;
            if ((fVar52 < fVar55) && (fVar54 = fVar55, fVar53 <= fVar55)) {
              fVar54 = fVar53;
            }
            uVar23 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar23;
            *puVar27 = (short)(int)ROUND(fVar54);
            puVar27 = puVar27 + 1;
            iVar8 = param_1[0x1c];
            puVar20 = local_270;
            local_258 = fVar54;
          } while ((int)uVar23 < iVar8 * iVar21);
        }
        *(undefined4 *)((longlong)local_2d0 + lVar24 + lVar18 + 8) = 0;
        *(int **)((longlong)local_2d0 + lVar24 + lVar18) = local_218;
        *(undefined1 **)((longlong)local_2d0 + lVar24 + lVar18 + -8) = local_208;
        *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d332b;
        iVar34 = FUN_1807dec20(lVar33,param_1 + 2,puVar20,(ulonglong)puVar3 & 0xffffffff);
        iVar8 = local_278;
        uVar23 = uStack_28c;
        puVar30 = auStack_2f8 + lVar24 + lVar18;
        if (iVar34 == 0) {
          iVar34 = param_1[0xdca];
          if (iVar34 == 1000) {
            iVar10 = param_1[0x14];
            if (iVar10 == 8000) {
              local_290 = 0x44d;
            }
            else if (iVar10 == 12000) {
              local_290 = 0x44e;
            }
            else if (iVar10 == 16000) {
              local_290 = 0x44f;
            }
          }
          iVar10 = local_290;
          if ((param_1[0x18] != 0) && (param_1[0x119c] == 0)) {
            iVar11 = 1;
          }
          param_1[0x12] = iVar11;
          if (local_218[0] == 0) {
            iVar8 = param_1[0x24];
            iVar11 = param_1[0xdc2];
            param_1[0x119d] = 0;
            *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d33dc;
            bVar4 = FUN_1807d1950(iVar34,(longlong)iVar8 / (longlong)iVar21 & 0xffffffff,iVar10,
                                  iVar11);
            local_260[-1] = bVar4;
            uVar17 = 1;
            puVar31 = auStack_2f8 + lVar24 + lVar18;
            goto LAB_1807d400b;
          }
          puVar28 = auStack_2f8 + lVar24 + lVar18 + -0x2f8 + 0x2f8;
          if (iVar11 != 0) {
            iVar34 = param_1[0xdc2];
            iVar11 = param_1[0x28];
            *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d3407;
            local_294 = FUN_1807d02e0(uVar23,iVar11,iVar8,iVar34);
            local_280 = 0;
            param_1[0xdd0] = 1;
            local_298 = (uint)(local_294 != 0);
            puVar28 = auStack_2f8 + lVar24 + lVar18 + -0x2f8 + 0x2f8;
          }
          goto LAB_1807d342c;
        }
      }
LAB_1807d3ed0:
      uVar17 = 0xfffffffd;
      puVar31 = puVar30;
      goto LAB_1807d400b;
    }
    if (iVar21 == 1000) {
      if (iVar11 == (iVar8 * 2) / 0x19) {
        iVar34 = iVar8 / 0x19;
      }
      else if (iVar11 == (iVar8 * 3) / 0x19) {
        iVar34 = iVar10;
      }
    }
  }
  if (local_298 != 0xffffffff) {
    param_1[0x844] = local_298;
    param_1[0x845] = (int)local_258;
  }
  local_2b8[0] = param_13;
  local_2d0[2] = local_228;
  local_2d0[0] = param_5;
  local_2d8 = local_260;
  uStack_300 = 0x1807d2920;
  local_2c0._0_4_ = param_6;
  uVar17 = FUN_1807d1080(param_1,local_238,(longlong)iVar11 / (longlong)iVar34 & 0xffffffff);
  puVar31 = auStack_2f8;
LAB_1807d400b:
  *(undefined8 *)(puVar31 + -8) = 0x1807d401a;
  return uVar17;
}



/* FUN_1807d4be0 @ 0x1807d4be0 */

void FUN_1807d4be0(longlong param_1,int *param_2,int *param_3,float *param_4,longlong param_5,
                  int param_6,int param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  float *pfVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar2 = DAT_180a320d8;
  iVar8 = 0;
  lVar9 = (longlong)param_7;
  fVar11 = (float)*param_3 * DAT_180a320e0;
  fVar12 = (float)param_3[1] * DAT_180a320e0;
  fVar15 = (float)param_2[2] * DAT_180a320e0;
  fVar13 = (float)*param_2 * DAT_180a320e0;
  fVar14 = (float)param_2[1] * DAT_180a320e0;
  if (3 < param_6) {
    pfVar6 = (float *)(lVar9 * 4 + param_5);
    lVar4 = param_7 * 2 - lVar9;
    lVar5 = param_7 * 3 - lVar9;
    uVar3 = (param_6 - 4U >> 2) + 1;
    uVar7 = (ulonglong)uVar3;
    iVar8 = uVar3 * 4;
    do {
      fVar1 = *(float *)((longlong)pfVar6 + ((param_1 + lVar9 * -4) - param_5));
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      pfVar6[-lVar9] = fVar10;
      fVar1 = *(float *)((param_1 - param_5) + (longlong)pfVar6);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      *pfVar6 = fVar10;
      fVar1 = *(float *)((longlong)pfVar6 + (lVar4 * 4 - param_5) + param_1);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      pfVar6[lVar4] = fVar10;
      fVar1 = *(float *)((longlong)pfVar6 + (lVar5 * 4 - param_5) + param_1);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      pfVar6[lVar5] = fVar10;
      pfVar6 = pfVar6 + param_7 * 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (iVar8 < param_6) {
    pfVar6 = (float *)(param_5 + (longlong)(iVar8 * param_7) * 4);
    uVar7 = (ulonglong)(uint)(param_6 - iVar8);
    do {
      fVar1 = *(float *)((param_1 - param_5) + (longlong)pfVar6);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      *pfVar6 = fVar10;
      pfVar6 = pfVar6 + param_7;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}



/* FUN_1807d4f90 @ 0x1807d4f90 */

void FUN_1807d4f90(longlong param_1,longlong param_2,float param_3,float param_4,int param_5,
                  int param_6,int param_7,longlong param_8,int param_9)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  ulonglong uVar10;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  float *pfVar14;
  int iVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulonglong local_98;
  
  fVar18 = DAT_180b26e1c;
  fVar1 = DAT_180b26c6c;
  lVar16 = (longlong)param_7;
  iVar3 = (int)(48000 / (longlong)param_9);
  param_4 = DAT_180b26e1c - param_4;
  iVar15 = 0;
  param_5 = param_5 / iVar3;
  param_3 = DAT_180b26e1c - param_3;
  if (3 < param_5) {
    pfVar11 = (float *)(param_2 + 4 + lVar16 * 4);
    lVar13 = (longlong)(iVar3 * 2);
    pfVar9 = (float *)(param_8 + lVar13 * 4);
    lVar6 = param_7 * 2 - lVar16;
    lVar4 = (lVar6 * 4 - param_2) + param_1;
    lVar7 = param_7 * 3 - lVar16;
    lVar5 = (lVar7 * 4 - param_2) + param_1;
    lVar8 = (param_1 + lVar16 * -4) - param_2;
    uVar2 = (param_5 - 4U >> 2) + 1;
    local_98 = (ulonglong)uVar2;
    iVar15 = uVar2 * 4;
    do {
      fVar17 = pfVar9[-lVar13] * pfVar9[-lVar13];
      fVar19 = (*(float *)(lVar8 + -4 + (longlong)pfVar11) - *(float *)(lVar8 + (longlong)pfVar11))
               * fVar1 * ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      fVar17 = pfVar11[-lVar16];
      pfVar11[-1 - lVar16] = pfVar11[-1 - lVar16] - fVar19;
      pfVar11[-lVar16] = fVar19 + fVar17;
      fVar17 = pfVar9[iVar3 - lVar13] * pfVar9[iVar3 - lVar13];
      fVar17 = (*(float *)((param_1 - param_2) + -4 + (longlong)pfVar11) -
               *(float *)((param_1 - param_2) + (longlong)pfVar11)) * fVar1 *
               ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[-1] = pfVar11[-1] - fVar17;
      *pfVar11 = fVar17 + *pfVar11;
      fVar17 = *pfVar9 * *pfVar9;
      fVar17 = (*(float *)(lVar4 + -4 + (longlong)pfVar11) - *(float *)(lVar4 + (longlong)pfVar11))
               * fVar1 * ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[lVar6 + -1] = pfVar11[lVar6 + -1] - fVar17;
      pfVar11[lVar6] = fVar17 + pfVar11[lVar6];
      pfVar12 = pfVar9 + (iVar3 * 3 - lVar13);
      pfVar9 = pfVar9 + iVar3 * 4;
      fVar17 = *pfVar12 * *pfVar12;
      fVar17 = (*(float *)((longlong)pfVar11 + lVar5 + -4) - *(float *)(lVar5 + (longlong)pfVar11))
               * fVar1 * ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[lVar7 + -1] = pfVar11[lVar7 + -1] - fVar17;
      pfVar11[lVar7] = fVar17 + pfVar11[lVar7];
      pfVar11 = pfVar11 + param_7 * 4;
      local_98 = local_98 - 1;
    } while (local_98 != 0);
  }
  if (iVar15 < param_5) {
    uVar10 = (ulonglong)(uint)(param_5 - iVar15);
    pfVar9 = (float *)(param_8 + (longlong)(iVar15 * iVar3) * 4);
    pfVar11 = (float *)(param_2 + ((longlong)(iVar15 * param_7) + 1) * 4);
    iVar15 = iVar15 + (param_5 - iVar15);
    do {
      fVar17 = *pfVar9;
      pfVar9 = pfVar9 + iVar3;
      fVar17 = fVar17 * fVar17;
      fVar17 = (*(float *)((param_1 - param_2) + -4 + (longlong)pfVar11) -
               *(float *)((param_1 - param_2) + (longlong)pfVar11)) * fVar1 *
               ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[-1] = pfVar11[-1] - fVar17;
      *pfVar11 = fVar17 + *pfVar11;
      pfVar11 = pfVar11 + param_7;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (iVar15 < param_6) {
    if (3 < param_6 - iVar15) {
      iVar3 = param_7 * 4;
      lVar16 = param_1 - param_2;
      pfVar9 = (float *)(param_2 + ((longlong)(iVar15 * param_7) + 1) * 4);
      pfVar11 = (float *)(param_2 + ((longlong)((iVar15 + 3) * param_7) + 1) * 4);
      pfVar12 = (float *)(param_2 + ((longlong)((iVar15 + 2) * param_7) + 1) * 4);
      uVar2 = ((param_6 - iVar15) - 4U >> 2) + 1;
      uVar10 = (ulonglong)uVar2;
      pfVar14 = (float *)(param_2 + ((longlong)((iVar15 + 1) * param_7) + 1) * 4);
      iVar15 = iVar15 + uVar2 * 4;
      do {
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar9) - *(float *)(lVar16 + (longlong)pfVar9)
                 ) * fVar1 * param_4;
        pfVar9[-1] = pfVar9[-1] - fVar18;
        *pfVar9 = fVar18 + *pfVar9;
        pfVar9 = pfVar9 + iVar3;
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar14) -
                 *(float *)((longlong)pfVar14 + lVar16)) * fVar1 * param_4;
        pfVar14[-1] = pfVar14[-1] - fVar18;
        *pfVar14 = fVar18 + *pfVar14;
        pfVar14 = pfVar14 + iVar3;
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar12) -
                 *(float *)((longlong)pfVar12 + lVar16)) * fVar1 * param_4;
        pfVar12[-1] = pfVar12[-1] - fVar18;
        *pfVar12 = fVar18 + *pfVar12;
        pfVar12 = pfVar12 + iVar3;
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar11) -
                 *(float *)((longlong)pfVar11 + lVar16)) * fVar1 * param_4;
        pfVar11[-1] = pfVar11[-1] - fVar18;
        *pfVar11 = fVar18 + *pfVar11;
        pfVar11 = pfVar11 + iVar3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    if (iVar15 < param_6) {
      pfVar9 = (float *)(param_2 + ((longlong)(iVar15 * param_7) + 1) * 4);
      lVar16 = (longlong)(param_6 - iVar15);
      do {
        fVar18 = (*(float *)((param_1 - param_2) + -4 + (longlong)pfVar9) -
                 *(float *)((param_1 - param_2) + (longlong)pfVar9)) * fVar1 * param_4;
        pfVar9[-1] = pfVar9[-1] - fVar18;
        *pfVar9 = fVar18 + *pfVar9;
        pfVar9 = pfVar9 + param_7;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
  }
  return;
}



/* FUN_1807d5500 @ 0x1807d5500 */

ulonglong FUN_1807d5500(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x90) / 400;
  }
  uVar1 = *(uint *)(param_1 + 0xa4);
  uVar2 = (ulonglong)uVar1;
  if (uVar1 == 0xfffffc18) {
    return (ulonglong)
           (uint)((*(int *)(param_1 + 0x90) * 0x3c) / param_2 +
                 *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x90));
  }
  if (uVar1 == 0xffffffff) {
    uVar2 = (longlong)(*(int *)(param_1 + 0x90) * param_3 * 8) / (longlong)param_2 & 0xffffffff;
  }
  return uVar2;
}



/* FUN_1807d7240 @ 0x1807d7240 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1807d7240(undefined8 *param_1,longlong param_2,int param_3,longlong param_4,uint param_5,
                  undefined1 *param_6)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined1 (*pauVar3) [16];
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  longlong lVar18;
  float fVar19;
  int *piVar20;
  void *pvVar21;
  undefined4 uVar22;
  undefined4 *_Dst;
  void *pvVar23;
  int iVar24;
  uint uVar25;
  ulonglong uVar26;
  float *pfVar27;
  short *psVar28;
  longlong lVar29;
  float *pfVar30;
  undefined1 (*pauVar31) [16];
  longlong lVar32;
  undefined4 *puVar33;
  byte bVar34;
  byte bVar35;
  uint uVar36;
  ulonglong uVar37;
  longlong lVar38;
  longlong lVar39;
  longlong lVar40;
  longlong lVar41;
  int iVar42;
  int iVar43;
  longlong lVar44;
  longlong lVar45;
  longlong lVar46;
  longlong lVar47;
  int iVar48;
  undefined1 *puVar49;
  longlong lVar50;
  undefined8 *puVar51;
  int *piVar52;
  undefined4 *puVar53;
  int iVar54;
  int iVar55;
  longlong lVar56;
  longlong lVar57;
  ulonglong uVar58;
  int iVar59;
  longlong lVar60;
  ulonglong uVar61;
  uint uVar62;
  size_t sVar63;
  int iVar64;
  bool bVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined4 uVar69;
  undefined8 uVar70;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  undefined8 uStack_340;
  undefined1 auStack_338 [32];
  float afStack_318 [2];
  ulonglong uStack_310;
  float local_308 [2];
  longlong local_300;
  float local_2f8 [2];
  longlong local_2f0;
  float local_2e8 [2];
  longlong local_2e0;
  float local_2d8 [2];
  longlong lStack_2d0;
  uint local_2c8 [2];
  longlong local_2c0;
  float local_2b8 [2];
  undefined8 local_2b0;
  longlong local_2a8 [2];
  undefined4 local_298 [8];
  float local_278;
  int iStack_274;
  float local_270 [2];
  int local_268;
  uint uStack_264;
  int *local_260;
  int local_258;
  int iStack_254;
  uint local_250 [2];
  undefined8 *local_248;
  int local_240;
  int iStack_23c;
  float local_238;
  int iStack_234;
  int local_230;
  int iStack_22c;
  int local_228;
  uint uStack_224;
  longlong lStack_220;
  longlong local_218;
  undefined4 uStack_210;
  int iStack_20c;
  ulonglong local_208;
  int iStack_200;
  int iStack_1fc;
  undefined4 *local_1f8;
  uint uStack_1f0;
  int iStack_1ec;
  void *local_1e8;
  float *pfStack_1e0;
  longlong local_1d8;
  int *local_1d0;
  int local_1c8;
  int iStack_1c4;
  float local_1c0;
  uint local_1bc;
  uint local_1b8;
  longlong local_1b0;
  int local_1a8 [2];
  longlong local_1a0;
  ulonglong local_198;
  int local_190;
  void *local_188;
  undefined4 *local_180;
  undefined4 local_178;
  int local_174;
  int local_170;
  ulonglong local_168;
  short *local_160;
  ulonglong local_158;
  undefined4 *local_150;
  void *local_148;
  uint local_140;
  uint local_13c;
  longlong local_138;
  int *local_130;
  size_t local_128;
  undefined4 *local_120;
  longlong local_118;
  undefined1 local_110 [56];
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)&local_278;
  local_260 = (int *)*param_1;
  iStack_254 = *(int *)(param_1 + 1);
  fVar85 = 0.0;
  local_278 = *(float *)((longlong)param_1 + 0xc);
  fVar82 = 0.0;
  local_208 = local_208 & 0xffffffff00000000;
  local_1bc = 0;
  fVar84 = 0.0;
  local_160 = *(short **)(local_260 + 8);
  fVar83 = 0.0;
  local_258 = local_260[2];
  iVar55 = local_260[1];
  local_270[0] = *(float *)((longlong)param_1 + 0x24);
  local_270[1] = *(float *)(param_1 + 5);
  local_230 = 0xf;
  local_1c0 = 0.0;
  uStack_210 = 0;
  local_1d0 = (int *)((ulonglong)local_1d0 & 0xffffffff00000000);
  local_178 = 0;
  local_170 = 0;
  iStack_200 = 0;
  if ((1 < (int)param_5) && (param_2 != 0)) {
    param_3 = param_3 * *(int *)(param_1 + 4);
    iVar59 = 0;
    iStack_274 = 0;
    iVar48 = local_260[10];
    if (-1 < iVar48) {
      do {
        iStack_274 = iVar59;
        if (local_260[0xc] << ((byte)iVar59 & 0x1f) == param_3) break;
        iVar59 = iVar59 + 1;
        iStack_274 = iVar59;
      } while (iVar59 <= iVar48);
    }
    iVar59 = iStack_274;
    if (iStack_274 <= iVar48) {
      local_13c = local_258 * iStack_254;
      iStack_234 = 1 << ((byte)iStack_274 & 0x1f);
      iStack_23c = local_260[0xc] * iStack_234;
      local_118 = (longlong)(int)local_13c;
      local_158 = local_118 * 4;
      local_198 = (longlong)param_1 + ((longlong)(iVar55 * iStack_254) + 0x3d) * 4;
      local_1f8 = (undefined4 *)
                  ((longlong)param_1 + ((longlong)((iVar55 + 0x400) * iStack_254) + 0x3d) * 4);
      local_180 = local_1f8 + local_118;
      local_150 = local_180 + local_118;
      local_120 = local_150 + local_118;
      local_248 = param_1;
      local_1d8 = param_2;
      local_1b0 = param_4;
      if (param_6 == (undefined1 *)0x0) {
        local_250[0] = 1;
        local_174 = 1;
        iVar48 = 0;
      }
      else {
        uStack_340 = 0x1807d7482;
        local_174 = FUN_1807eb5a0(param_6);
        iVar48 = 0x1f;
        if (*(uint *)(param_6 + 0x20) != 0) {
          for (; *(uint *)(param_6 + 0x20) >> iVar48 == 0; iVar48 = iVar48 + -1) {
          }
        }
        local_250[0] = (*(int *)(param_6 + 0x18) - iVar48) - 1;
        iVar48 = (*(int *)(param_6 + 0x18) - iVar48) + 3 >> 3;
      }
      uVar36 = local_250[0];
      uStack_264 = 0x4fb;
      if ((int)param_5 < 0x4fb) {
        uStack_264 = param_5;
      }
      iVar64 = uStack_264 - iVar48;
      if ((*(int *)(param_1 + 6) == 0) ||
         (iVar54 = *(int *)((longlong)param_1 + 0x2c), iVar54 == -1)) {
        iVar54 = *(int *)((longlong)param_1 + 0x2c);
        iStack_20c = 0;
        iVar42 = iVar54 * param_3 + local_250[0];
        if ((int)local_250[0] < 2) {
          iVar42 = iVar54 * param_3;
        }
        if (iVar54 != -1) {
          uVar25 = (iVar42 + *local_260 * 4) / (*local_260 * 8) -
                   (uint)(*(int *)((longlong)param_1 + 0x34) != 0);
          uVar62 = uStack_264;
          if ((int)uVar25 <= (int)uStack_264) {
            uVar62 = uVar25;
          }
          if ((int)uVar62 < 2) {
            uStack_264 = 2;
          }
          else if ((int)uVar25 <= (int)uStack_264) {
            uStack_264 = uVar25;
          }
        }
        uStack_224 = uStack_264 - iVar48;
      }
      else {
        iStack_20c = (iVar54 * param_3 + (*local_260 >> 4)) / (*local_260 >> 3);
        uStack_224 = iStack_20c >> 6;
        param_1 = local_248;
      }
      uVar62 = uStack_264;
      iStack_1c4 = 3 - iStack_274;
      iVar42 = ((400 >> ((byte)iStack_274 & 0x1f)) + -0x32) * ((int)local_278 * 0x28 + 0x14);
      iStack_1fc = ((int)(uStack_264 * 400) >> ((byte)iStack_1c4 & 0x1f)) - iVar42;
      if ((iVar54 != -1) && (iVar54 = iVar54 - iVar42, iVar54 <= iStack_1fc)) {
        iStack_1fc = iVar54;
      }
      local_228 = iVar64;
      if (param_6 == (undefined1 *)0x0) {
        uStack_340 = 0x1807d75ce;
        FUN_1807de7a0(local_110,local_1b0,uStack_264);
        param_6 = local_110;
      }
      if ((0 < iStack_20c) && (*(int *)(param_1 + 7) != 0)) {
        iVar42 = iStack_20c * 2 - *(int *)((longlong)param_1 + 0xcc) >> 6;
        iVar54 = 0;
        if (uVar36 == 1) {
          iVar54 = 2;
        }
        iVar24 = iVar42;
        if (iVar42 < iVar54) {
          iVar24 = iVar54;
        }
        if (iVar24 < iVar64) {
          if (iVar54 <= iVar42) {
            iVar54 = iVar42;
          }
          if (iVar54 < iVar64) {
            uVar62 = iVar54 + iVar48;
            uStack_340 = 0x1807d7633;
            uStack_264 = uVar62;
            local_228 = iVar54;
            FUN_1807de950(param_6,uVar62);
          }
        }
      }
      local_240 = uVar62 * 8;
      local_238 = (float)local_260[3];
      if ((int)local_270[1] <= local_260[3]) {
        local_238 = local_270[1];
      }
      iStack_1ec = iStack_23c + iVar55;
      uVar37 = (longlong)(iStack_1ec * iStack_254) * 4;
      uVar26 = uVar37 + 0xf;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      uStack_340 = 0x1807d768e;
      iVar64 = *(int *)(param_1 + 4);
      lVar7 = -(uVar26 & 0xfffffffffffffff0);
      local_1a0 = (longlong)&local_278 + lVar7;
      uVar26 = (longlong)((iStack_23c - iVar55) * (int)local_278) / (longlong)iVar64;
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d76be;
      uVar70 = FUN_1807da000(param_2,uVar26 & 0xffffffff);
      auVar77._8_4_ = (int)extraout_XMM0_Qb;
      auVar77._0_8_ = uVar70;
      auVar77._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
      iVar54 = iVar55 * (int)local_278;
      if ((float)uVar70 <= *(float *)((longlong)local_248 + 0xdc)) {
        auVar77._0_4_ = *(float *)((longlong)local_248 + 0xdc);
      }
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d76e4;
      fVar66 = (float)FUN_1807da000(param_2 + (longlong)(int)uVar26 * 4,
                                    (longlong)iVar54 / (longlong)iVar64 & 0xffffffff);
      fVar19 = DAT_180b26e1c;
      *(float *)((longlong)local_248 + 0xdc) = fVar66;
      if (fVar66 <= auVar77._0_4_) {
        fVar66 = auVar77._0_4_;
      }
      uVar62 = (uint)(fVar66 <= fVar19 / (float)(1 << ((byte)*(undefined4 *)(local_248 + 8) & 0x1f))
                     );
      if (uVar36 == 1) {
        uStack_1f0 = uVar62;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7745;
        FUN_1807de3f0(param_6,uVar62,0xf);
        if (uVar62 != 0) {
          if (0 < iStack_20c) {
            local_228 = 2;
            uVar36 = iVar48 + 2U;
            if ((int)uStack_264 < (int)(iVar48 + 2U)) {
              uVar36 = uStack_264;
            }
            local_240 = uVar36 * 8;
            uStack_264 = uVar36;
            uStack_224 = uVar36;
            *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d777f;
            FUN_1807de950(param_6,uVar36);
          }
          local_250[0] = uStack_264 * 8;
          iVar48 = 0x1f;
          if (*(uint *)(param_6 + 0x20) != 0) {
            for (; *(uint *)(param_6 + 0x20) >> iVar48 == 0; iVar48 = iVar48 + -1) {
            }
          }
          *(uint *)(param_6 + 0x18) = iVar48 + 1 + local_250[0];
        }
      }
      else {
        uStack_1f0 = 0;
      }
      lVar8 = local_1d8;
      iVar54 = iStack_1ec;
      fVar78 = DAT_180b27518;
      iVar48 = 0;
      piVar52 = local_260 + 4;
      iVar64 = iVar48;
      do {
        lVar56 = local_1a0;
        puVar51 = local_248;
        if ((*(int *)((longlong)local_248 + 0x14) == 0) || (uVar69 = 1, fVar66 <= fVar78)) {
          uVar69 = 0;
        }
        *(undefined4 *)((longlong)&local_300 + lVar7) = uVar69;
        iVar24 = iStack_23c;
        *(longlong *)((longlong)local_308 + lVar7) =
             (longlong)puVar51 + ((longlong)iVar48 + 0x2f) * 4;
        iVar42 = iStack_254;
        uVar69 = *(undefined4 *)(puVar51 + 4);
        *(int **)((longlong)&uStack_310 + lVar7) = piVar52;
        *(undefined4 *)((longlong)afStack_318 + lVar7) = uVar69;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7826;
        FUN_1807da0c0(lVar8 + (longlong)iVar48 * 4,
                      lVar56 + ((longlong)iVar64 + (longlong)iVar55) * 4,iVar24,iVar42);
        uVar26 = local_198;
        lVar56 = local_1a0;
        puVar51 = local_248;
        uVar36 = local_250[0];
        iVar42 = iStack_254;
        fVar79 = local_270[0];
        iVar48 = iVar48 + 1;
        iVar64 = iVar64 + iVar54;
      } while (iVar48 < iStack_254);
      if ((((((*(int *)((longlong)local_248 + 0x44) == 0) || (local_228 < 4)) &&
            (local_228 <= (int)local_278 * 0xc)) || ((local_270[0] != 0.0 || (uStack_1f0 != 0)))) ||
          (*(int *)(local_248 + 3) != 0)) || (*(int *)((longlong)local_248 + 0x1c) < 5)) {
        uVar69 = 0;
      }
      else {
        uVar69 = 1;
      }
      uVar5 = *(undefined4 *)(local_248 + 0xd);
      *(int *)((longlong)local_2e8 + lVar7) = local_228;
      *(undefined4 *)((longlong)&local_2f0 + lVar7) = uVar69;
      *(uint **)((longlong)local_2f8 + lVar7) = local_250;
      *(float **)((longlong)&local_300 + lVar7) = &local_1c0;
      *(int **)((longlong)local_308 + lVar7) = &local_230;
      iVar55 = iStack_23c;
      *(undefined4 *)((longlong)&uStack_310 + lVar7) = uVar5;
      iStack_1ec = uVar5;
      *(int *)((longlong)afStack_318 + lVar7) = iVar55;
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d78e6;
      local_1a8[0] = FUN_1807dcd20(puVar51,lVar56,uVar26,iVar42);
      iVar48 = local_230;
      iVar55 = local_240;
      local_190 = local_230;
      if (((DAT_180b26c00 < local_1c0) || (DAT_180b26c00 < *(float *)(puVar51 + 0xe))) &&
         ((*(int *)((longlong)puVar51 + 0x7c) == 0 ||
          (_DAT_180a32298 < (double)*(float *)(puVar51 + 0x10))))) {
        if (((double)*(int *)((longlong)puVar51 + 0x6c) * _DAT_180a322b0 < (double)local_230) ||
           ((double)local_230 < (double)*(int *)((longlong)puVar51 + 0x6c) * _DAT_180a322a8)) {
          local_178 = 1;
        }
      }
      local_1c8 = 6;
      if (local_1a8[0] == 0) {
        if ((fVar79 == 0.0) && ((int)(uVar36 + 0x10) <= local_240)) {
          *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79a9;
          FUN_1807de3f0(param_6,0,1);
        }
      }
      else {
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79c2;
        FUN_1807de3f0(param_6,1,1);
        uVar36 = iVar48 + 1;
        iVar55 = 0x1f;
        if (uVar36 != 0) {
          for (; uVar36 >> iVar55 == 0; iVar55 = iVar55 + -1) {
          }
        }
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79d5;
        FUN_1807de990(param_6,iVar55 + -4,6);
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79ee;
        FUN_1807de420(param_6,uVar36 - (0x10 << ((char)iVar55 - 4U & 0x1f)),iVar55);
        uVar36 = local_250[0];
        local_190 = iVar48;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7a08;
        FUN_1807de420(param_6,uVar36,3);
        iVar55 = iStack_1ec;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7a23;
        FUN_1807de740(param_6,iVar55,&DAT_180a32120,2);
        fVar79 = local_270[0];
        iVar55 = local_240;
      }
      iVar64 = iStack_254;
      iVar48 = *(int *)((longlong)puVar51 + 0x1c);
      local_268 = 0;
      iStack_22c = 0;
      if ((0 < iVar48) && (*(int *)((longlong)puVar51 + 0x44) == 0)) {
        if ((fVar79 == 0.0) ||
           ((0xe < (int)uStack_224 || (uVar69 = 1, *(int *)(puVar51 + 0x17) < 100)))) {
          uVar69 = 0;
        }
        *(int **)((longlong)local_308 + lVar7) = &iStack_200;
        *(undefined4 *)((longlong)&uStack_310 + lVar7) = uVar69;
        *(int ***)((longlong)afStack_318 + lVar7) = &local_1d0;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7a97;
        local_268 = FUN_1807ddcc0(lVar56,iVar54,iVar64,&local_208);
        iVar48 = *(int *)((longlong)puVar51 + 0x1c);
        uStack_210 = (int)local_1d0;
        fVar85 = (float)local_208;
      }
      uVar69 = uStack_210;
      iVar64 = iStack_254;
      fVar66 = DAT_180b26c6c;
      if (iStack_274 < 1) {
LAB_1807d7ae9:
        local_268 = 0;
        local_170 = 1;
      }
      else {
        iVar54 = 0x1f;
        if (*(uint *)(param_6 + 0x20) != 0) {
          for (; *(uint *)(param_6 + 0x20) >> iVar54 == 0; iVar54 = iVar54 + -1) {
          }
        }
        if (iVar55 < (*(int *)(param_6 + 0x18) - iVar54) + 2) goto LAB_1807d7ae9;
        iStack_22c = iStack_234;
        if (local_268 == 0) {
          iStack_22c = 0;
        }
      }
      iVar55 = iStack_22c;
      uVar37 = (longlong)(iStack_23c * iStack_254) * 4;
      uVar26 = uVar37 + 0xf;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7b2a;
      uVar61 = local_158;
      lVar8 = -(uVar26 & 0xfffffffffffffff0);
      uVar26 = local_158 + 0xf;
      uVar37 = (longlong)&local_278 + lVar8 + lVar7;
      if (uVar26 <= local_158) {
        uVar26 = 0xffffffffffffff0;
      }
      local_168 = uVar37;
      *(undefined8 *)(auStack_338 + lVar8 + lVar7 + -8) = 0x1807d7b58;
      lVar9 = -(uVar26 & 0xfffffffffffffff0);
      pfStack_1e0 = (float *)((longlong)&local_278 + lVar9 + lVar8 + lVar7);
      uVar26 = uVar61 + 0xf;
      if (uVar26 <= uVar61) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7b7f;
      fVar78 = local_278;
      lVar10 = -(uVar26 & 0xfffffffffffffff0);
      local_1e8 = (void *)((longlong)&local_278 + lVar10 + lVar9 + lVar8 + lVar7);
      if ((iVar55 == 0) || (iVar48 < 8)) {
        iVar55 = 0;
      }
      else {
        iVar55 = 1;
      }
      local_250[0] = local_258 * (int)local_278;
      local_1d0 = (int *)CONCAT44(local_1d0._4_4_,iVar55);
      local_198 = (longlong)(int)local_250[0] * 4;
      uVar26 = local_198 + 0xf;
      if (uVar26 <= local_198) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7bde;
      iVar48 = iStack_274;
      lVar11 = -(uVar26 & 0xfffffffffffffff0);
      pvVar4 = (void *)((longlong)&local_278 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
      local_188 = pvVar4;
      if (iVar55 != 0) {
        *(undefined4 *)((longlong)local_2f8 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
             *(undefined4 *)((longlong)puVar51 + 0x4c);
        *(undefined4 *)((longlong)&local_300 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
             *(undefined4 *)(puVar51 + 4);
        *(int *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
        *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
        *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
        piVar52 = local_260;
        *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7c30;
        FUN_1807da5d0(piVar52,0,lVar56,uVar37);
        pfVar30 = pfStack_1e0;
        fVar79 = local_238;
        piVar52 = local_260;
        *(undefined4 *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
             *(undefined4 *)((longlong)puVar51 + 0x4c);
        fVar78 = local_278;
        *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
        *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
        *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7c59;
        FUN_1807ee9c0(piVar52,uVar37,pfVar30,fVar79);
        pfVar30 = pfStack_1e0;
        fVar79 = local_238;
        piVar52 = local_260;
        fVar78 = local_270[1];
        *(float *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_278;
        *(void **)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = pvVar4;
        *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7c7c;
        FUN_1807f2f40(piVar52,fVar79,fVar78,pfVar30);
        lVar57 = (longlong)(int)local_250[0];
        uVar26 = 0;
        uVar36 = 0;
        if ((0 < (int)local_250[0]) && (0xf < local_250[0])) {
          uVar36 = local_250[0] & 0x8000000f;
          if ((int)uVar36 < 0) {
            uVar36 = (uVar36 - 1 | 0xfffffff0) + 1;
          }
          iVar64 = local_250[0] - uVar36;
          pauVar31 = (undefined1 (*) [16])
                     ((longlong)&local_258 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
          fVar78 = (float)iVar59 * _DAT_180b27fa0;
          fVar79 = (float)iVar59 * _UNK_180b27fa4;
          fVar80 = (float)iVar59 * _UNK_180b27fa8;
          fVar81 = (float)iVar59 * _UNK_180b27fac;
          uVar61 = uVar26;
          do {
            fVar68 = *(float *)(pauVar31[-2] + 4);
            fVar12 = *(float *)(pauVar31[-2] + 8);
            fVar17 = *(float *)(pauVar31[-2] + 0xc);
            uVar36 = (int)uVar61 + 0x10;
            uVar61 = (ulonglong)uVar36;
            uVar26 = uVar26 + 0x10;
            *(float *)pauVar31[-2] = *(float *)pauVar31[-2] + fVar78;
            *(float *)(pauVar31[-2] + 4) = fVar68 + fVar79;
            *(float *)(pauVar31[-2] + 8) = fVar12 + fVar80;
            *(float *)(pauVar31[-2] + 0xc) = fVar17 + fVar81;
            fVar68 = *(float *)(pauVar31[-1] + 4);
            fVar12 = *(float *)(pauVar31[-1] + 8);
            fVar17 = *(float *)(pauVar31[-1] + 0xc);
            *(float *)pauVar31[-1] = *(float *)pauVar31[-1] + fVar78;
            *(float *)(pauVar31[-1] + 4) = fVar68 + fVar79;
            *(float *)(pauVar31[-1] + 8) = fVar12 + fVar80;
            *(float *)(pauVar31[-1] + 0xc) = fVar17 + fVar81;
            auVar76._0_4_ = *(float *)*pauVar31 + fVar78;
            auVar76._4_4_ = *(float *)(*pauVar31 + 4) + fVar79;
            auVar76._8_4_ = *(float *)(*pauVar31 + 8) + fVar80;
            auVar76._12_4_ = *(float *)(*pauVar31 + 0xc) + fVar81;
            *pauVar31 = auVar76;
            fVar68 = *(float *)(pauVar31[1] + 4);
            fVar12 = *(float *)(pauVar31[1] + 8);
            fVar17 = *(float *)(pauVar31[1] + 0xc);
            *(float *)pauVar31[1] = *(float *)pauVar31[1] + fVar78;
            *(float *)(pauVar31[1] + 4) = fVar68 + fVar79;
            *(float *)(pauVar31[1] + 8) = fVar12 + fVar80;
            *(float *)(pauVar31[1] + 0xc) = fVar17 + fVar81;
            pauVar31 = pauVar31 + 4;
            iVar48 = iStack_274;
          } while ((longlong)uVar26 < (longlong)iVar64);
        }
        lVar38 = (longlong)(int)uVar36;
        if (lVar38 < lVar57) {
          if (3 < lVar57 - lVar38) {
            pfVar30 = (float *)((longlong)local_270 +
                               lVar38 * 4 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
            lVar44 = ((lVar57 - lVar38) - 4U >> 2) + 1;
            fVar78 = (float)iVar48 * fVar66;
            lVar38 = lVar38 + lVar44 * 4;
            do {
              pfVar30[-2] = pfVar30[-2] + fVar78;
              pfVar30[-1] = pfVar30[-1] + fVar78;
              *pfVar30 = *pfVar30 + fVar78;
              pfVar30[1] = pfVar30[1] + fVar78;
              pfVar30 = pfVar30 + 4;
              lVar44 = lVar44 + -1;
            } while (lVar44 != 0);
          }
          if (lVar38 < lVar57) {
            do {
              *(float *)((longlong)pvVar4 + lVar38 * 4) =
                   (float)iVar48 * fVar66 + *(float *)((longlong)pvVar4 + lVar38 * 4);
              lVar38 = lVar38 + 1;
            } while (lVar38 < lVar57);
          }
        }
      }
      iVar54 = iStack_22c;
      piVar52 = local_260;
      iVar48 = iStack_274;
      fVar78 = local_278;
      *(undefined4 *)((longlong)local_2f8 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x4c);
      *(undefined4 *)((longlong)&local_300 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 4);
      iVar64 = iStack_254;
      *(int *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
      *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7db6;
      FUN_1807da5d0(piVar52,iVar54,lVar56,uVar37);
      pfVar30 = pfStack_1e0;
      fVar79 = local_238;
      piVar52 = local_260;
      if ((iStack_254 == 2) && (uStack_210 = uVar69, fVar78 == 1.4013e-45)) {
        uStack_210 = 0;
      }
      *(undefined4 *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x4c);
      *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7df7;
      FUN_1807ee9c0(piVar52,uVar37,pfVar30,fVar79);
      piVar52 = local_260;
      fVar78 = local_270[1];
      lVar57 = (longlong)(int)local_270[1];
      if ((*(int *)((longlong)puVar51 + 0x44) != 0) && (2 < lVar57)) {
        lVar38 = 2;
        if (5 < lVar57) {
          lVar44 = (lVar57 - 6U >> 2) + 1;
          lVar38 = lVar44 * 4 + 2;
          pfVar30 = pfStack_1e0;
          do {
            pfVar27 = pfVar30 + 4;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (pfVar30[2] <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = pfVar30[2];
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            pfVar30[2] = fVar80;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (pfVar30[3] <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = pfVar30[3];
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            pfVar30[3] = fVar80;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (*pfVar27 <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = *pfVar27;
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            *pfVar27 = fVar80;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (pfVar30[5] <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = pfVar30[5];
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            pfVar30[5] = fVar80;
            lVar44 = lVar44 + -1;
            pfVar30 = pfVar27;
          } while (lVar44 != 0);
        }
        for (; lVar38 < lVar57; lVar38 = lVar38 + 1) {
          fVar80 = *pfStack_1e0 * DAT_180b26854;
          if (pfStack_1e0[lVar38] <= *pfStack_1e0 * DAT_180b26854) {
            fVar80 = pfStack_1e0[lVar38];
          }
          if (fVar80 <= DAT_180a320dc) {
            fVar80 = DAT_180a320dc;
          }
          pfStack_1e0[lVar38] = fVar80;
        }
      }
      lStack_220 = lVar57;
      *(float *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_278;
      *(void **)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_1e8;
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7f0b;
      FUN_1807f2f40(piVar52,fVar79,fVar78);
      uVar26 = local_198 + 0xf;
      if (uVar26 <= local_198) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7f2e;
      lVar38 = -(uVar26 & 0xfffffffffffffff0);
      sVar63 = lVar57 * 4;
      pvVar4 = (void *)((longlong)&local_278 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
      local_148 = pvVar4;
      local_128 = sVar63;
      *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d7f5c;
      memset(pvVar4,0,sVar63);
      pvVar4 = local_148;
      puVar2 = local_248;
      fVar80 = DAT_180b270fc;
      fVar79 = DAT_180b26b00;
      fVar78 = DAT_180b26ad8;
      lVar44 = (longlong)local_258;
      local_218 = lVar44;
      if (((local_270[0] == 0.0) && (lVar45 = puVar51[0x1d], local_1d8 = lVar45, lVar45 != 0)) &&
         (*(int *)((longlong)puVar51 + 0x44) == 0)) {
        uVar37 = 0;
        uVar26 = (ulonglong)(uint)local_278;
        fVar84 = 0.0;
        uVar36 = *(uint *)(puVar51 + 0xc);
        if ((int)*(uint *)(puVar51 + 0xc) < 2) {
          uVar36 = 2;
        }
        fVar83 = 0.0;
        iVar55 = 0;
        if (0 < (int)local_278) {
          uVar61 = uVar37;
          do {
            if (0 < (int)uVar36) {
              uVar58 = (ulonglong)uVar36;
              iVar55 = 1 - uVar36;
              pfVar30 = (float *)(uVar61 + lVar45);
              psVar28 = local_160;
              do {
                fVar81 = *pfVar30;
                if (DAT_180b26b00 <= *pfVar30) {
                  fVar81 = DAT_180b26b00;
                }
                fVar68 = DAT_180b276e0;
                if ((DAT_180b276e0 < fVar81) && (fVar68 = fVar81, 0.0 < fVar81)) {
                  fVar68 = fVar81 * fVar66;
                }
                pfVar30 = pfVar30 + 1;
                fVar81 = (float)iVar55;
                uVar37 = (ulonglong)(uint)((int)uVar37 + ((int)psVar28[1] - (int)*psVar28));
                iVar55 = iVar55 + 2;
                fVar83 = fVar83 + fVar81 * fVar68;
                fVar84 = fVar84 + (float)((int)psVar28[1] - (int)*psVar28) * fVar68;
                uVar58 = uVar58 - 1;
                psVar28 = psVar28 + 1;
              } while (uVar58 != 0);
            }
            iVar55 = (int)uVar37;
            uVar61 = uVar61 + lVar44 * 4;
            uVar26 = uVar26 - 1;
          } while (uVar26 != 0);
        }
        uVar26 = 0;
        fVar84 = fVar84 / (float)iVar55 + DAT_180b26ad8;
        fVar83 = (DAT_180b270fc /
                 (float)(int)((uVar36 - 1) * (uVar36 + 1) * uVar36 * (int)local_278)) * fVar83;
        if (DAT_180a32280 <= fVar83) {
          fVar83 = DAT_180a32280;
        }
        if (fVar83 <= DAT_180a322cc) {
          fVar83 = DAT_180a322cc;
        }
        iVar55 = 0;
        lVar56 = (longlong)(int)uVar36;
        uVar37 = local_208 >> 0x20;
        local_208 = local_208 & 0xffffffff00000000;
        uVar61 = uVar26;
        psVar28 = local_160;
        if ((int)local_160[1] < (int)local_160[lVar56] / 2) {
          do {
            psVar1 = psVar28 + 2;
            uVar62 = (int)uVar61 + 1;
            uVar61 = (ulonglong)uVar62;
            psVar28 = psVar28 + 1;
          } while ((int)*psVar1 < (int)local_160[lVar56] / 2);
          local_208 = CONCAT44((int)uVar37,uVar62);
        }
        uVar37 = uVar26;
        iVar48 = (int)uVar61;
        if (3 < lVar56) {
          lVar50 = 2 - lVar44;
          pfVar30 = (float *)(lVar44 * 4 + lVar45);
          lVar60 = (longlong)local_148 + (lVar44 * -4 - lVar45);
          iVar48 = 2 - (int)uVar61;
          lVar29 = (longlong)local_148 + (lVar50 * 4 - lVar45);
          lVar57 = 3 - lVar44;
          lVar46 = (longlong)local_148 + (lVar57 * 4 - lVar45);
          iVar55 = (uVar36 - 4 & 0xfffffffc) + 4;
          do {
            if (local_278 == 2.8026e-45) {
              fVar81 = *pfVar30;
              if (*pfVar30 <= pfVar30[-lVar44]) {
                fVar81 = pfVar30[-lVar44];
              }
            }
            else {
              fVar81 = pfVar30[-lVar44];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)(iVar48 + -2) * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar60 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            if (local_278 == 2.8026e-45) {
              fVar81 = pfVar30[1];
              if (pfVar30[1] <= pfVar30[1 - lVar44]) {
                fVar81 = pfVar30[1 - lVar44];
              }
            }
            else {
              fVar81 = pfVar30[1 - lVar44];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)(iVar48 + -1) * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar60 + 4 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            if (local_278 == 2.8026e-45) {
              fVar81 = *(float *)(lVar45 + 8 + (lVar44 + uVar37) * 4);
              if (fVar81 <= pfVar30[lVar50]) {
                fVar81 = pfVar30[lVar50];
              }
            }
            else {
              fVar81 = pfVar30[lVar50];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)iVar48 * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar29 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            if (local_278 == 2.8026e-45) {
              fVar81 = *(float *)(lVar45 + 0xc + (lVar44 + uVar37) * 4);
              if (fVar81 <= pfVar30[lVar57]) {
                fVar81 = pfVar30[lVar57];
              }
            }
            else {
              fVar81 = pfVar30[lVar57];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)(iVar48 + 1) * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar46 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            iVar48 = iVar48 + 4;
            uVar37 = uVar37 + 4;
            pfVar30 = pfVar30 + 4;
          } while ((longlong)uVar37 < lVar56 + -3);
          lVar57 = lStack_220;
          iVar48 = (int)(float)local_208;
          local_230 = iVar55;
          local_138 = lVar46;
          local_130 = (int *)lVar29;
        }
        iVar64 = (int)uVar26;
        if ((longlong)uVar37 < lVar56) {
          lVar45 = local_248[0x1d];
          iVar55 = iVar55 - iVar48;
          pfVar30 = (float *)(lVar45 + uVar37 * 4);
          lVar29 = lVar56 - uVar37;
          do {
            if (local_278 == 2.8026e-45) {
              fVar81 = pfVar30[lVar44];
              if (pfVar30[lVar44] <= *pfVar30) {
                fVar81 = *pfVar30;
              }
            }
            else {
              fVar81 = *pfVar30;
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)iVar55 * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(((longlong)local_148 - lVar45) + (longlong)pfVar30) =
                   fVar81 - DAT_180b26b00;
            }
            iVar64 = (int)uVar26;
            iVar55 = iVar55 + 1;
            pfVar30 = pfVar30 + 1;
            lVar29 = lVar29 + -1;
          } while (lVar29 != 0);
        }
        local_1b8 = uVar36;
        local_1b0 = lVar56;
        if (2 < iVar64) {
          fVar84 = fVar84 + DAT_180b26b00;
          if (fVar84 <= 0.0) {
            uVar26 = 0;
            uVar62 = 0;
            if ((0 < (int)uVar36) && (0xf < uVar36)) {
              uVar25 = uVar36 & 0x8000000f;
              if ((int)uVar25 < 0) {
                uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
              }
              pauVar31 = (undefined1 (*) [16])((longlong)local_148 + 0x20);
              uVar37 = uVar26;
              do {
                uVar62 = (int)uVar26 + 0x10;
                uVar26 = (ulonglong)uVar62;
                uVar37 = uVar37 + 0x10;
                auVar71._0_4_ = *(float *)pauVar31[-2] - _DAT_180b27e50;
                auVar71._4_4_ = *(float *)(pauVar31[-2] + 4) - _UNK_180b27e54;
                auVar71._8_4_ = *(float *)(pauVar31[-2] + 8) - _UNK_180b27e58;
                auVar71._12_4_ = *(float *)(pauVar31[-2] + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar71);
                pauVar31[-2] = auVar77;
                auVar72._0_4_ = *(float *)pauVar31[-1] - _DAT_180b27e50;
                auVar72._4_4_ = *(float *)(pauVar31[-1] + 4) - _UNK_180b27e54;
                auVar72._8_4_ = *(float *)(pauVar31[-1] + 8) - _UNK_180b27e58;
                auVar72._12_4_ = *(float *)(pauVar31[-1] + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar72);
                pauVar31[-1] = auVar77;
                auVar73._0_4_ = *(float *)*pauVar31 - _DAT_180b27e50;
                auVar73._4_4_ = *(float *)(*pauVar31 + 4) - _UNK_180b27e54;
                auVar73._8_4_ = *(float *)(*pauVar31 + 8) - _UNK_180b27e58;
                auVar73._12_4_ = *(float *)(*pauVar31 + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar73);
                *pauVar31 = auVar77;
                auVar74._0_4_ = *(float *)pauVar31[1] - _DAT_180b27e50;
                auVar74._4_4_ = *(float *)(pauVar31[1] + 4) - _UNK_180b27e54;
                auVar74._8_4_ = *(float *)(pauVar31[1] + 8) - _UNK_180b27e58;
                auVar74._12_4_ = *(float *)(pauVar31[1] + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar74);
                pauVar31[1] = auVar77;
                pauVar31 = pauVar31 + 4;
              } while ((longlong)uVar37 < (longlong)(int)(uVar36 - uVar25));
            }
            lVar44 = (longlong)(int)uVar62;
            if (lVar44 < lVar56) {
              if (3 < lVar56 - lVar44) {
                pfVar30 = (float *)((longlong)local_148 + (lVar44 + 2) * 4);
                lVar45 = ((lVar56 - lVar44) - 4U >> 2) + 1;
                lVar44 = lVar44 + lVar45 * 4;
                do {
                  fVar81 = pfVar30[-2] - DAT_180b26b00;
                  fVar68 = pfVar30[-1] - DAT_180b26b00;
                  if (fVar81 <= 0.0) {
                    fVar81 = 0.0;
                  }
                  if (fVar68 <= 0.0) {
                    fVar68 = 0.0;
                  }
                  pfVar30[-2] = fVar81;
                  pfVar30[-1] = fVar68;
                  fVar81 = *pfVar30 - DAT_180b26b00;
                  fVar68 = pfVar30[1] - DAT_180b26b00;
                  if (fVar81 <= 0.0) {
                    fVar81 = 0.0;
                  }
                  if (fVar68 <= 0.0) {
                    fVar68 = 0.0;
                  }
                  *pfVar30 = fVar81;
                  pfVar30[1] = fVar68;
                  pfVar30 = pfVar30 + 4;
                  lVar45 = lVar45 + -1;
                } while (lVar45 != 0);
              }
              for (; lVar44 < lVar56; lVar44 = lVar44 + 1) {
                fVar81 = *(float *)((longlong)local_148 + lVar44 * 4) - DAT_180b26b00;
                if (fVar81 <= 0.0) {
                  fVar81 = 0.0;
                }
                *(float *)((longlong)local_148 + lVar44 * 4) = fVar81;
              }
            }
          }
          else {
            fVar84 = 0.0;
            fVar83 = 0.0;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d83f6;
            memset(pvVar4,0,lVar56 * 4);
          }
        }
        fVar83 = fVar83 * DAT_180b27360;
        fVar84 = fVar84 + fVar78;
        puVar51 = puVar2;
        sVar63 = local_128;
        uVar37 = local_168;
        lVar56 = local_1a0;
        iVar55 = (int)local_1d0;
        iVar48 = iStack_274;
      }
      pvVar21 = local_188;
      uVar26 = local_198;
      pvVar4 = local_1e8;
      puVar2 = local_248;
      iVar64 = *(int *)((longlong)puVar51 + 0x44);
      if (iVar64 == 0) {
        if (iStack_22c == 0) {
          fVar81 = 0.0;
        }
        else {
          fVar81 = (float)iVar48 * fVar66;
        }
        lVar44 = (longlong)(int)local_270[0];
        if (lVar44 < lVar57) {
          fVar68 = DAT_180b2773c;
          if (3 < lVar57 - lVar44) {
            pfVar30 = (float *)((longlong)local_1e8 + lVar44 * 4 + 4);
            do {
              fVar12 = pfVar30[-1] - fVar81;
              if (pfVar30[-1] - fVar81 <= fVar68 - fVar19) {
                fVar12 = fVar68 - fVar19;
              }
              bVar65 = local_278 == 2.8026e-45;
              fVar17 = fVar12;
              if ((bVar65) &&
                 (fVar17 = pfVar30[local_218 + -1] - fVar81,
                 pfVar30[local_218 + -1] - fVar81 <= fVar12)) {
                fVar17 = fVar12;
              }
              fVar68 = *pfVar30 - fVar81;
              if (*pfVar30 - fVar81 <= fVar17 - fVar19) {
                fVar68 = fVar17 - fVar19;
              }
              fVar12 = fVar68;
              if ((bVar65) &&
                 (fVar12 = pfVar30[local_218] - fVar81, pfVar30[local_218] - fVar81 <= fVar68)) {
                fVar12 = fVar68;
              }
              fVar68 = pfVar30[1] - fVar81;
              if (pfVar30[1] - fVar81 <= fVar12 - fVar19) {
                fVar68 = fVar12 - fVar19;
              }
              fVar67 = fVar68;
              if ((bVar65) &&
                 (fVar67 = *(float *)((longlong)local_1e8 + (local_218 + lVar44) * 4 + 8) - fVar81,
                 fVar67 <= fVar68)) {
                fVar67 = fVar68;
              }
              fVar13 = pfVar30[2] - fVar81;
              if (pfVar30[2] - fVar81 <= fVar67 - fVar19) {
                fVar13 = fVar67 - fVar19;
              }
              fVar68 = fVar13;
              if ((bVar65) &&
                 (fVar68 = *(float *)((longlong)local_1e8 + (local_218 + lVar44) * 4 + 0xc) - fVar81
                 , fVar68 <= fVar13)) {
                fVar68 = fVar13;
              }
              lVar44 = lVar44 + 4;
              fVar82 = fVar82 + fVar17 + fVar12 + fVar67 + fVar68;
              pfVar30 = pfVar30 + 4;
            } while (lVar44 < lVar57 + -3);
          }
          if (lVar44 < lVar57) {
            pfVar30 = (float *)((longlong)local_1e8 + lVar44 * 4);
            lVar57 = lVar57 - lVar44;
            do {
              fVar12 = *pfVar30 - fVar81;
              if (*pfVar30 - fVar81 <= fVar68 - fVar19) {
                fVar12 = fVar68 - fVar19;
              }
              fVar68 = fVar12;
              if ((local_278 == 2.8026e-45) &&
                 (fVar68 = pfVar30[local_218] - fVar81, pfVar30[local_218] - fVar81 <= fVar12)) {
                fVar68 = fVar12;
              }
              pfVar30 = pfVar30 + 1;
              fVar82 = fVar82 + fVar68;
              lVar57 = lVar57 + -1;
            } while (lVar57 != 0);
          }
        }
        fVar82 = fVar82 / (float)((int)local_270[1] - (int)local_270[0]) -
                 *(float *)(local_248 + 0x1e);
        if (fVar82 <= DAT_180b276c4) {
          fVar82 = DAT_180b276c4;
        }
        if (fVar80 < fVar82) {
          fVar82 = fVar80;
        }
        *(float *)(local_248 + 0x1e) = fVar82 * DAT_180b26978 + *(float *)(local_248 + 0x1e);
      }
      if (iVar55 == 0) {
        *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d8757;
        memcpy(pvVar21,pvVar4,uVar26);
      }
      puVar33 = local_1f8;
      iVar55 = local_258;
      fVar81 = local_270[1];
      fVar80 = local_278;
      if (0 < iStack_274) {
        uVar36 = *(uint *)(param_6 + 0x20);
        iVar48 = *(int *)(param_6 + 0x18);
        iVar54 = 0x1f;
        if (uVar36 != 0) {
          for (; uVar36 >> iVar54 == 0; iVar54 = iVar54 + -1) {
          }
        }
        if (((((iVar48 - iVar54) + 2 <= local_240) && (local_268 == 0)) &&
            (4 < *(int *)((longlong)puVar2 + 0x1c))) && ((iVar64 == 0 && (local_270[0] == 0.0)))) {
          *(float *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
               local_278;
          *(float *)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
               fVar81;
          pvVar4 = local_1e8;
          *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
               0x1807d87db;
          iVar54 = FUN_1807dc7b0(pvVar4,puVar33,iVar55,0);
          iVar64 = iStack_234;
          iVar55 = iStack_274;
          if (iVar54 != 0) {
            *(undefined4 *)((longlong)local_2f8 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                 = *(undefined4 *)((longlong)puVar2 + 0x4c);
            *(undefined4 *)((longlong)&local_300 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                 = *(undefined4 *)(puVar2 + 4);
            iVar48 = iStack_254;
            *(int *)((longlong)local_308 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 iVar55;
            piVar52 = local_260;
            iStack_22c = iVar64;
            *(int *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 iVar48;
            *(float *)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 fVar80;
            local_268 = 1;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d8823;
            FUN_1807da5d0(piVar52,iVar64,lVar56,uVar37);
            pfVar30 = pfStack_1e0;
            fVar85 = local_238;
            piVar52 = local_260;
            *(undefined4 *)((longlong)local_308 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                 = *(undefined4 *)((longlong)puVar2 + 0x4c);
            *(int *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 iVar55;
            *(float *)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 fVar80;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d884a;
            FUN_1807ee9c0(piVar52,uVar37,pfVar30,fVar85);
            pfVar30 = pfStack_1e0;
            pvVar4 = local_1e8;
            fVar81 = local_238;
            piVar52 = local_260;
            fVar85 = local_270[1];
            *(float *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 fVar80;
            *(void **)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 pvVar4;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d8871;
            FUN_1807f2f40(piVar52,fVar81,fVar85,pfVar30);
            lVar56 = (longlong)(int)local_250[0];
            uVar26 = 0;
            uVar36 = 0;
            if ((0 < (int)local_250[0]) && (0xf < local_250[0])) {
              uVar62 = local_250[0] & 0x8000000f;
              if ((int)uVar62 < 0) {
                uVar62 = (uVar62 - 1 | 0xfffffff0) + 1;
              }
              pauVar31 = (undefined1 (*) [16])((longlong)local_188 + 0x20);
              fVar85 = (float)iVar59 * _DAT_180b27fa0;
              fVar80 = (float)iVar59 * _UNK_180b27fa4;
              fVar81 = (float)iVar59 * _UNK_180b27fa8;
              fVar68 = (float)iVar59 * _UNK_180b27fac;
              uVar61 = uVar26;
              do {
                fVar12 = *(float *)(pauVar31[-2] + 4);
                fVar17 = *(float *)(pauVar31[-2] + 8);
                fVar67 = *(float *)(pauVar31[-2] + 0xc);
                uVar36 = (int)uVar61 + 0x10;
                uVar61 = (ulonglong)uVar36;
                uVar26 = uVar26 + 0x10;
                *(float *)pauVar31[-2] = fVar85 + *(float *)pauVar31[-2];
                *(float *)(pauVar31[-2] + 4) = fVar80 + fVar12;
                *(float *)(pauVar31[-2] + 8) = fVar81 + fVar17;
                *(float *)(pauVar31[-2] + 0xc) = fVar68 + fVar67;
                fVar12 = *(float *)(pauVar31[-1] + 4);
                fVar17 = *(float *)(pauVar31[-1] + 8);
                fVar67 = *(float *)(pauVar31[-1] + 0xc);
                *(float *)pauVar31[-1] = *(float *)pauVar31[-1] + fVar85;
                *(float *)(pauVar31[-1] + 4) = fVar12 + fVar80;
                *(float *)(pauVar31[-1] + 8) = fVar17 + fVar81;
                *(float *)(pauVar31[-1] + 0xc) = fVar67 + fVar68;
                auVar75._0_4_ = fVar85 + *(float *)*pauVar31;
                auVar75._4_4_ = fVar80 + *(float *)(*pauVar31 + 4);
                auVar75._8_4_ = fVar81 + *(float *)(*pauVar31 + 8);
                auVar75._12_4_ = fVar68 + *(float *)(*pauVar31 + 0xc);
                *pauVar31 = auVar75;
                fVar12 = *(float *)(pauVar31[1] + 4);
                fVar17 = *(float *)(pauVar31[1] + 8);
                fVar67 = *(float *)(pauVar31[1] + 0xc);
                *(float *)pauVar31[1] = *(float *)pauVar31[1] + fVar85;
                *(float *)(pauVar31[1] + 4) = fVar12 + fVar80;
                *(float *)(pauVar31[1] + 8) = fVar17 + fVar81;
                *(float *)(pauVar31[1] + 0xc) = fVar67 + fVar68;
                pauVar31 = pauVar31 + 4;
                iVar55 = iStack_274;
              } while ((longlong)uVar26 < (longlong)(int)(local_250[0] - uVar62));
            }
            lVar57 = (longlong)(int)uVar36;
            if (lVar57 < lVar56) {
              if (3 < lVar56 - lVar57) {
                pfVar30 = (float *)((longlong)local_188 + (lVar57 + 2) * 4);
                lVar44 = ((lVar56 - lVar57) - 4U >> 2) + 1;
                fVar85 = (float)iVar55 * fVar66;
                lVar57 = lVar57 + lVar44 * 4;
                do {
                  pfVar30[-2] = pfVar30[-2] + fVar85;
                  pfVar30[-1] = pfVar30[-1] + fVar85;
                  *pfVar30 = *pfVar30 + fVar85;
                  pfVar30[1] = pfVar30[1] + fVar85;
                  pfVar30 = pfVar30 + 4;
                  lVar44 = lVar44 + -1;
                } while (lVar44 != 0);
              }
              if (lVar57 < lVar56) {
                do {
                  *(float *)((longlong)local_188 + lVar57 * 4) =
                       (float)iVar55 * fVar66 + *(float *)((longlong)local_188 + lVar57 * 4);
                  lVar57 = lVar57 + 1;
                } while (lVar57 < lVar56);
              }
            }
            uVar36 = *(uint *)(param_6 + 0x20);
            iVar48 = *(int *)(param_6 + 0x18);
            fVar85 = fVar78;
          }
        }
        iVar59 = local_268;
        iVar55 = 0x1f;
        if (uVar36 != 0) {
          for (; uVar36 >> iVar55 == 0; iVar55 = iVar55 + -1) {
          }
        }
        if ((iVar48 - iVar55) + 2 <= local_240) {
          *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
               0x1807d89c9;
          FUN_1807de3f0(param_6,iVar59,3);
        }
      }
      iVar55 = iStack_274;
      fVar78 = local_278;
      uVar61 = (longlong)(iStack_23c * (int)local_278) * 4;
      uVar26 = uVar61 + 0xf;
      if (uVar26 <= uVar61) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d89fb;
      pfVar30 = pfStack_1e0;
      piVar52 = local_260;
      lVar56 = -(uVar26 & 0xfffffffffffffff0);
      *(int *)((longlong)local_308 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           iStack_234;
      fVar80 = local_238;
      uVar61 = (longlong)&local_278 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7;
      *(float *)((longlong)&uStack_310 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = fVar78;
      local_208 = uVar61;
      *(float *)((longlong)afStack_318 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = fVar80;
      *(undefined8 *)(auStack_338 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8)
           = 0x1807d8a32;
      FUN_1807f0040(piVar52,uVar37,uVar61,pfVar30);
      local_168 = local_218 * 4;
      uVar26 = local_168 + 0xf;
      if (uVar26 <= local_168) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8)
           = 0x1807d8a5a;
      iVar48 = local_268;
      lVar57 = -(uVar26 & 0xfffffffffffffff0);
      local_230 = 5;
      piVar52 = (int *)((longlong)&local_278 +
                       lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
      local_1d0 = piVar52;
      if ((int)uStack_224 < (int)fVar78 * 0xf) {
        if (local_270[0] != 0.0) goto LAB_1807d8e0a;
LAB_1807d8e5d:
        if (0 < (int)local_270[1]) {
          for (uVar26 = sVar63 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
            *piVar52 = iVar48;
            piVar52 = piVar52 + 1;
          }
        }
        lVar44 = lStack_220;
        iVar55 = 0;
      }
      else if (local_270[0] == 0.0) {
        if ((*(int *)((longlong)local_248 + 0x1c) < 2) ||
           (*(int *)((longlong)local_248 + 0x44) != 0)) goto LAB_1807d8e5d;
        lVar44 = (longlong)(int)uStack_224;
        *(undefined4 *)
         ((longlong)&local_2f0 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
             = uStack_210;
        iVar59 = iStack_23c;
        iVar64 = (int)(0x500 / lVar44) + 2;
        *(float *)((longlong)local_2f8 +
                  lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar85;
        *(int *)((longlong)&local_300 +
                lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
        if (iVar64 < 5) {
          iVar64 = 5;
        }
        *(int *)((longlong)local_308 +
                lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar59;
        piVar20 = local_260;
        *(ulonglong *)
         ((longlong)&uStack_310 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
         ) = uVar61;
        fVar78 = local_238;
        lVar29 = (longlong)(int)local_238;
        *(int *)((longlong)afStack_318 +
                lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
        *(undefined8 *)
         (auStack_338 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d8af2;
        iVar55 = FUN_1807dd590(piVar20,fVar78,iVar48,piVar52);
        lVar44 = lStack_220;
        for (lVar45 = lVar29; lVar45 < lVar44; lVar45 = lVar45 + 1) {
          piVar52[lVar45] = piVar52[lVar29 + -1];
        }
      }
      else {
LAB_1807d8e0a:
        if (iStack_200 == 0) {
          if ((local_270[0] == 0.0) || (0xe < (int)uStack_224)) goto LAB_1807d8e5d;
          lVar44 = lStack_220;
          iVar55 = local_268;
          if (0 < (int)local_270[1]) {
            for (uVar26 = sVar63 >> 2; lVar44 = lStack_220, iVar55 = local_268, uVar26 != 0;
                uVar26 = uVar26 - 1) {
              *piVar52 = 0;
              piVar52 = piVar52 + 1;
            }
          }
        }
        else {
          if (0 < (int)local_270[1]) {
            for (uVar26 = sVar63 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
              *piVar52 = 1;
              piVar52 = piVar52 + 1;
            }
          }
          lVar44 = lStack_220;
          iVar55 = 0;
        }
      }
      uVar26 = local_198 + 0xf;
      if (uVar26 <= local_198) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8b44;
      pvVar4 = local_1e8;
      puVar33 = local_1f8;
      puVar51 = local_248;
      fVar80 = local_270[1];
      iVar48 = iStack_274;
      fVar78 = local_278;
      lVar29 = (longlong)(int)local_270[0];
      lVar45 = -(uVar26 & 0xfffffffffffffff0);
      iVar59 = 0;
      iVar64 = 0;
      do {
        if (lVar29 < lVar44) {
          lVar46 = lVar29;
          if (3 < lVar44 - lVar29) {
            lVar50 = (longlong)local_120 - (longlong)local_1e8;
            lVar60 = ((lVar44 - lVar29) - 4U >> 2) + 1;
            pfVar30 = (float *)((longlong)local_1e8 + (iVar64 + lVar29) * 4 + 4);
            lVar46 = lVar29 + lVar60 * 4;
            do {
              if ((float)((uint)(pfVar30[-1] -
                                *(float *)((longlong)local_1f8 + (-4 - (longlong)local_1e8) +
                                          (longlong)pfVar30)) & DAT_180b28950) < DAT_180b2704c) {
                pfVar30[-1] = pfVar30[-1] - *(float *)(lVar50 + -4 + (longlong)pfVar30) * fVar79;
              }
              if ((float)((uint)(*pfVar30 -
                                *(float *)(lVar50 + (longlong)pfVar30 +
                                          ((longlong)local_1f8 - (longlong)local_120))) &
                         DAT_180b28950) < DAT_180b2704c) {
                *pfVar30 = *pfVar30 - *(float *)(lVar50 + (longlong)pfVar30) * fVar79;
              }
              if ((float)((uint)(pfVar30[1] -
                                *(float *)((longlong)local_1f8 + (4 - (longlong)local_1e8) +
                                          (longlong)pfVar30)) & DAT_180b28950) < DAT_180b2704c) {
                pfVar30[1] = pfVar30[1] - *(float *)(lVar50 + 4 + (longlong)pfVar30) * fVar79;
              }
              if ((float)((uint)(pfVar30[2] -
                                *(float *)((longlong)local_1f8 + (8 - (longlong)local_1e8) +
                                          (longlong)pfVar30)) & DAT_180b28950) < DAT_180b2704c) {
                pfVar30[2] = pfVar30[2] - *(float *)(lVar50 + 8 + (longlong)pfVar30) * fVar79;
              }
              pfVar30 = pfVar30 + 4;
              lVar60 = lVar60 + -1;
              lVar44 = lStack_220;
            } while (lVar60 != 0);
          }
          if (lVar46 < lVar44) {
            pfVar30 = (float *)((iVar64 + lVar46) * 4 + (longlong)local_1e8);
            lVar46 = lStack_220 - lVar46;
            do {
              pfVar27 = (float *)((longlong)pfVar30 + ((longlong)local_120 - (longlong)local_1e8));
              if ((float)((uint)(*pfVar30 -
                                *(float *)((longlong)pfVar27 +
                                          ((longlong)local_1f8 - (longlong)local_120))) &
                         DAT_180b28950) < DAT_180b2704c) {
                *pfVar30 = *pfVar30 - *pfVar27 * fVar79;
              }
              pfVar30 = pfVar30 + 1;
              lVar46 = lVar46 + -1;
              lVar44 = lStack_220;
            } while (lVar46 != 0);
          }
        }
        iVar59 = iVar59 + 1;
        iVar64 = iVar64 + local_258;
      } while (iVar59 < (int)local_278);
      puVar2 = local_248 + 0xb;
      iVar59 = *(int *)((longlong)local_248 + 0x1c);
      local_1d8 = (longlong)&local_278 +
                  lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7;
      local_138 = lVar29;
      *(undefined4 *)
       ((longlong)local_2b8 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)local_248 + 0x44);
      *(undefined4 *)
       ((longlong)&local_2c0 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x3c);
      uVar69 = *(undefined4 *)(puVar51 + 2);
      *(uint *)((longlong)local_2c8 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           (uint)(3 < iVar59);
      fVar81 = local_270[0];
      *(undefined8 **)
       ((longlong)&lStack_2d0 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = puVar2;
      piVar52 = local_260;
      *(undefined4 *)
       ((longlong)local_2d8 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = uVar69;
      *(int *)((longlong)&local_2e0 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_228;
      *(int *)((longlong)local_2e8 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(float *)((longlong)&local_2f0 +
                lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           fVar78;
      fVar78 = local_238;
      *(undefined1 **)
       ((longlong)local_2f8 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      *(longlong *)
       ((longlong)&local_300 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_1d8;
      *(int *)((longlong)local_308 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_240;
      *(undefined4 **)
       ((longlong)&uStack_310 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = puVar33;
      *(void **)((longlong)afStack_318 +
                lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           pvVar4;
      *(undefined8 *)
       (auStack_338 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8d8e;
      FUN_1807f30a0(piVar52,fVar81,fVar80,fVar78);
      piVar52 = local_1d0;
      iVar59 = local_268;
      fVar78 = local_270[1];
      fVar80 = local_270[0];
      *(undefined1 **)
       ((longlong)local_308 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      *(int *)((longlong)&uStack_310 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
      *(int *)((longlong)afStack_318 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(undefined8 *)
       (auStack_338 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8dbc;
      FUN_1807ddb40(fVar80,fVar78,iVar59,piVar52);
      uVar26 = local_168;
      fVar78 = local_278;
      iVar55 = 0x1f;
      if (*(uint *)(param_6 + 0x20) != 0) {
        for (; *(uint *)(param_6 + 0x20) >> iVar55 == 0; iVar55 = iVar55 + -1) {
        }
      }
      if ((*(int *)(param_6 + 0x18) - iVar55) + 3 <= local_240) {
        if (*(int *)((longlong)puVar51 + 0x44) == 0) {
          if (fVar80 == 0.0) {
            if (((iStack_22c == 0) && (2 < *(int *)((longlong)puVar51 + 0x1c))) &&
               ((int)local_278 * 10 <= local_228)) {
              *(int *)((longlong)&local_2f0 +
                      lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                   iStack_234;
              bVar65 = local_1a8[0] != 0;
              uVar69 = *(undefined4 *)((longlong)puVar51 + 0x54);
              *(float *)((longlong)local_2f8 +
                        lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                   = fVar78;
              *(float *)((longlong)&local_300 +
                        lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                   = local_238;
              uVar37 = local_208;
              *(uint *)((longlong)local_308 +
                       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                   = (uint)bVar65;
              *(undefined8 **)
               ((longlong)&uStack_310 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                   puVar51 + 0xd;
              piVar52 = local_260;
              *(longlong *)
               ((longlong)afStack_318 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                   (longlong)puVar51 + 100;
              *(undefined8 *)
               (auStack_338 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                   0x1807d8f0c;
              uVar69 = FUN_1807f2650(piVar52,uVar37,(longlong)puVar51 + 0x5c,uVar69);
            }
            else {
              if (*(int *)((longlong)puVar51 + 0x1c) != 0) goto LAB_1807d8f18;
              uVar69 = 0;
            }
          }
          else {
            if (*(int *)((longlong)puVar51 + 0x1c) == 0) {
              uVar69 = 0;
              *(undefined4 *)((longlong)puVar51 + 0x54) = 0;
              goto LAB_1807d8f20;
            }
            if (local_268 == 0) {
              uVar69 = 3;
            }
            else {
LAB_1807d8f18:
              uVar69 = 2;
            }
          }
          *(undefined4 *)((longlong)puVar51 + 0x54) = uVar69;
        }
        else {
          *(undefined4 *)(puVar51 + 0xd) = 0;
          uVar69 = 2;
          *(undefined4 *)((longlong)puVar51 + 0x54) = 2;
        }
LAB_1807d8f20:
        *(undefined8 *)
         (auStack_338 +
         lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d8f34;
        FUN_1807de740(param_6,uVar69,&DAT_180a3211c,5);
      }
      uVar37 = uVar26 + 0xf;
      if (uVar37 <= uVar26) {
        uVar37 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8f50;
      pvVar23 = local_148;
      pvVar21 = local_188;
      pvVar4 = local_1e8;
      iVar55 = local_258;
      fVar80 = local_270[0];
      fVar78 = local_278;
      uVar61 = (longlong)puVar51 + 0x7c;
      lVar44 = -(uVar37 & 0xfffffffffffffff0);
      piVar52 = (int *)((longlong)&local_278 +
                       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 
                                                  + lVar7);
      *(ulonglong *)
       ((longlong)local_2a8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           uVar61;
      *(void **)((longlong)&local_2b0 +
                lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
                ) = pvVar23;
      *(undefined4 *)
       ((longlong)local_2b8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x44);
      *(int **)((longlong)&local_2c0 +
               lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_1a8;
      *(uint *)((longlong)local_2c8 +
               lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = uStack_224;
      psVar28 = local_160;
      *(int *)((longlong)&lStack_2d0 +
              lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iVar48;
      *(short **)
       ((longlong)local_2d8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           psVar28;
      *(undefined4 *)
       ((longlong)&local_2e0 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 7);
      *(undefined4 *)
       ((longlong)local_2e8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 6);
      *(int *)((longlong)&local_2f0 +
              lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_268;
      local_168 = uVar61;
      local_130 = piVar52;
      *(undefined8 *)
       ((longlong)local_2f8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined8 *)(local_260 + 0x10);
      *(undefined4 *)
       ((longlong)&local_300 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 8);
      fVar81 = local_270[1];
      *(int **)((longlong)local_308 +
               lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = piVar52;
      *(float *)((longlong)&uStack_310 +
                lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
                ) = fVar78;
      *(float *)((longlong)afStack_318 +
                lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
                ) = fVar81;
      *(undefined8 *)
       (auStack_338 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d900a;
      uVar69 = FUN_1807dabc0(pvVar4,pvVar21,iVar55,fVar80);
      if (*(int *)((longlong)puVar51 + 0x44) != 0) {
        iVar55 = (int)uStack_224 / 3 + ((int)uStack_224 >> 0x1f) +
                 (int)(((longlong)(int)uStack_224 / 3 + ((longlong)(int)uStack_224 >> 0x3f) &
                       0xffffffffU) >> 0x1f);
        if (8 < iVar55) {
          iVar55 = 8;
        }
        *piVar52 = iVar55;
      }
      uVar37 = uVar26 + 0xf;
      if (uVar37 <= uVar26) {
        uVar37 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d904a;
      piVar20 = local_260;
      lVar50 = -(uVar37 & 0xfffffffffffffff0);
      lVar46 = (longlong)&local_278 +
               lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8
                                                                                               + 
                                                  lVar7;
      local_128 = lVar46;
      *(undefined8 *)
       (auStack_338 +
       lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
       + -8) = 0x1807d906e;
      FUN_1807ebdf0(piVar20,lVar46,iVar48,fVar78);
      iVar55 = local_240 * 8;
      iVar48 = 0;
      iStack_234 = 0;
      iStack_200 = iVar55;
      *(undefined8 *)
       (auStack_338 +
       lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
       + -8) = 0x1807d908e;
      iVar59 = FUN_1807eb5a0(param_6);
      if (lVar29 < lStack_220) {
        local_1a0 = lVar29;
        lVar46 = lVar46 - (longlong)piVar52;
        local_1b0 = lVar46;
        piVar52 = piVar52 + lVar29;
        lVar29 = lStack_220;
        do {
          bVar34 = (byte)iStack_274 & 0x1f;
          iVar54 = ((int)local_160[local_1a0 + 1] - (int)local_160[local_1a0]) * (int)local_278 <<
                   bVar34;
          iVar64 = iVar54;
          if (iVar54 < 0x30) {
            iVar64 = 0x30;
          }
          if (iVar54 * 8 < iVar64) {
            iVar64 = iVar54 * 8;
          }
          iVar43 = 0 << bVar34;
          iVar55 = iVar55 - iVar48;
          iVar54 = iVar43;
          iVar42 = iVar43;
          iVar24 = local_1c8;
          if (local_1c8 * 8 + iVar59 < iVar55) {
            do {
              if (*(int *)(lVar46 + (longlong)piVar52) <= iVar43) break;
              iVar6 = *piVar52;
              *(undefined8 *)
               (auStack_338 +
               lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8
                                                                                               + 
                                                  lVar7 + -8) = 0x1807d913b;
              FUN_1807de3f0(param_6,CONCAT31((int3)((uint)iVar42 >> 8),iVar54 < iVar6),iVar24);
              *(undefined8 *)
               (auStack_338 +
               lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8
                                                                                               + 
                                                  lVar7 + -8) = 0x1807d9147;
              iVar59 = FUN_1807eb5a0(param_6);
              lVar46 = local_1b0;
              iVar48 = iStack_234;
              if (iVar6 <= iVar54) break;
              iVar48 = iStack_234 + iVar64;
              iVar24 = 1;
              iVar43 = iVar43 + iVar64;
              iStack_234 = iVar48;
              iVar55 = iVar55 - iVar64;
              iVar54 = iVar54 + 1;
              iVar42 = 0;
            } while (iVar59 + 8 < iVar55);
            lVar29 = lStack_220;
            if (iVar54 != 0) {
              local_1c8 = local_1c8 + -1;
              if (local_1c8 < 2) {
                local_1c8 = 2;
              }
            }
          }
          iVar55 = iStack_200;
          lVar60 = local_1a0 + 1;
          *piVar52 = iVar43;
          piVar52 = piVar52 + 1;
          local_1a0 = lVar60;
          uVar61 = local_168;
        } while (lVar60 < lVar29);
      }
      uVar26 = local_208;
      iVar54 = iStack_23c;
      piVar52 = local_260;
      iVar64 = iStack_274;
      if (local_278 == 2.8026e-45) {
        if (iStack_274 != 0) {
          *(undefined8 *)
           (auStack_338 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d91f5;
          local_1bc = FUN_1807dd340(piVar52,uVar26,iVar64,iVar54);
        }
        puVar51 = local_248;
        pfVar30 = (float *)((longlong)local_248 + 0xe4);
        *(float *)((longlong)afStack_318 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = *pfVar30;
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d9240;
        fVar78 = (float)FUN_1807efa80();
        fVar80 = local_270[0];
        if ((int)local_270[0] <= (int)fVar78) {
          fVar80 = fVar78;
        }
        if ((int)local_270[1] < (int)fVar80) {
          *pfVar30 = local_270[1];
          fVar78 = local_270[1];
        }
        else {
          if ((int)fVar78 < (int)local_270[0]) {
            fVar78 = local_270[0];
          }
          *pfVar30 = fVar78;
        }
      }
      else {
        pfVar30 = (float *)((longlong)local_248 + 0xe4);
        fVar78 = *pfVar30;
        puVar51 = local_248;
      }
      fVar81 = local_270[1];
      fVar80 = local_278;
      if (iVar59 + 0x30 <= iVar55 - iVar48) {
        if (((int)local_270[0] < 1) && (*(int *)((longlong)puVar51 + 0x44) == 0)) {
          *(undefined4 *)
           ((longlong)&lStack_2d0 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = *(undefined4 *)((longlong)puVar51 + 0x4c)
          ;
          *(int *)((longlong)local_2d8 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iStack_1fc;
          iVar55 = iStack_23c;
          *(float *)((longlong)&local_2e0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar83;
          *(float *)((longlong)local_2e8 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar78;
          uVar26 = local_208;
          *(float *)((longlong)&local_2f0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar85;
          *(undefined8 **)
           ((longlong)local_2f8 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = puVar51 + 0x1c;
          piVar52 = local_260;
          *(ulonglong *)
           ((longlong)&local_300 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar61;
          *(int *)((longlong)local_308 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar55;
          *(float *)((longlong)&uStack_310 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar80;
          pvVar4 = local_1e8;
          *(int *)((longlong)afStack_318 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar64;
          *(undefined8 *)
           (auStack_338 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d9300;
          iVar55 = FUN_1807d6c90(piVar52,uVar26,pvVar4,fVar81);
        }
        else {
          *(undefined4 *)(puVar51 + 0x1c) = 0;
          iVar55 = 5;
        }
        local_230 = iVar55;
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d932e;
        FUN_1807de740(param_6,iVar55,&DAT_180a32110,7);
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d933a;
        iVar59 = FUN_1807eb5a0(param_6);
      }
      piVar52 = local_260;
      iVar55 = iStack_274;
      fVar83 = local_278;
      uVar36 = uStack_264;
      if (0 < iStack_20c) {
        bVar34 = (byte)iStack_1c4;
        local_1b8 = 0x4fb >> (bVar34 & 0x1f);
        bVar35 = (char)local_260[10] - (char)iStack_274;
        if ((int)uStack_264 < (int)local_1b8) {
          local_1b8 = uStack_264;
        }
        if (local_270[0] == 0.0) {
          iVar64 = iStack_20c + (int)local_278 * -0x140 + -0xa0;
        }
        else {
          iVar64 = iStack_20c + (int)local_278 * -0x48 + -0x20;
          if (iVar64 < 0) {
            iVar64 = 0;
          }
        }
        iVar54 = *(int *)(puVar51 + 7);
        if (iVar54 != 0) {
          iVar64 = iVar64 + (*(int *)((longlong)puVar51 + 0xd4) >> (bVar35 & 0x1f));
        }
        if (local_270[0] == 0.0) {
          uVar5 = *(undefined4 *)(puVar51 + 0x1c);
          lVar29 = puVar51[0x1d];
          *(float *)((longlong)&local_2b0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar82;
          *(float *)((longlong)local_2b8 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar84;
          *(uint *)((longlong)&local_2c0 +
                   lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = (uint)(lVar29 != 0);
          *(undefined4 *)
           ((longlong)local_2c8 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = *(undefined4 *)((longlong)puVar51 + 0x44)
          ;
          uVar22 = local_178;
          *(undefined4 *)
           ((longlong)&lStack_2d0 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar69;
          *(undefined4 *)
           ((longlong)local_2d8 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar22;
          iVar42 = local_1a8[0];
          *(float *)((longlong)&local_2e0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar85;
          *(int *)((longlong)local_2e8 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar42;
          fVar82 = *pfVar30;
          *(undefined4 *)
           ((longlong)&local_2f0 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar5;
          *(int *)((longlong)local_2f8 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar54;
          *(float *)((longlong)&local_300 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar82;
          uVar69 = *(undefined4 *)(puVar51 + 0xc);
          *(float *)((longlong)local_308 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar83;
          *(undefined4 *)
           ((longlong)&uStack_310 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar69;
          *(int *)((longlong)afStack_318 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iStack_1fc;
          *(undefined8 *)
           (auStack_338 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d9453;
          iVar55 = FUN_1807da8f0(piVar52,uVar61,iVar64,iVar55);
        }
        else {
          if (*(int *)(puVar51 + 0x17) < 100) {
            iVar64 = iVar64 + (0x60 >> (bVar34 & 0x1f));
          }
          if (100 < *(int *)(puVar51 + 0x17)) {
            iVar64 = iVar64 - (0x90 >> (bVar34 & 0x1f));
          }
          iVar64 = iVar64 + (int)((fVar85 - fVar79) * DAT_180b27430);
          iVar55 = iVar64;
          if ((DAT_180b26cec < fVar85) && (iVar55 = 400, 400 < iVar64)) {
            iVar55 = iVar64;
          }
        }
        uVar62 = (iVar59 + 0x3f + iVar48 >> 6) + 2;
        if ((local_270[0] != 0.0) &&
           (uVar36 = local_174 + 0x167 + iVar48 >> 6, (int)uVar62 <= (int)uVar36)) {
          uVar62 = uVar36;
        }
        uVar36 = iVar55 + iVar59 + 0x20 >> 6;
        if ((int)uVar36 < (int)uVar62) {
          uVar36 = uVar62;
        }
        if ((int)local_1b8 < (int)uVar36) {
          uVar36 = local_1b8;
        }
        iVar48 = uVar36 << 6;
        if (uStack_1f0 != 0) {
          iVar48 = 0x80;
          uVar36 = 2;
        }
        iVar64 = *(int *)(puVar51 + 0x1b);
        iVar42 = 0;
        if (uStack_1f0 == 0) {
          iVar42 = (iVar55 + iVar59) - iStack_20c;
        }
        fVar82 = DAT_180b268a0;
        if (iVar64 < 0x3ca) {
          *(int *)(puVar51 + 0x1b) = iVar64 + 1;
          fVar82 = fVar19 / (float)(iVar64 + 0x15);
        }
        if ((iVar54 != 0) &&
           (*(int *)((longlong)puVar51 + 0xcc) =
                 *(int *)((longlong)puVar51 + 0xcc) + (iVar48 - iStack_20c), iVar54 != 0)) {
          iVar55 = *(int *)((longlong)puVar51 + 0xcc);
          iVar48 = (int)((float)(((iVar42 << (bVar35 & 0x1f)) - *(int *)(puVar51 + 0x1a)) -
                                *(int *)((longlong)puVar51 + 0xd4)) * fVar82) +
                   *(int *)(puVar51 + 0x1a);
          *(int *)(puVar51 + 0x1a) = iVar48;
          *(int *)((longlong)puVar51 + 0xd4) = -iVar48;
          if (iVar55 < 0) {
            *(undefined4 *)((longlong)puVar51 + 0xcc) = 0;
            iVar55 = -((int)(iVar55 + (iVar55 >> 0x1f & 0x3fU)) >> 6);
            if (uStack_1f0 != 0) {
              iVar55 = 0;
            }
            uVar36 = uVar36 + iVar55;
          }
        }
        if ((int)local_1b8 < (int)uVar36) {
          uVar36 = local_1b8;
        }
        uStack_264 = uVar36;
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d95e1;
        FUN_1807de950(param_6,uVar36);
      }
      uVar37 = local_218 * 4;
      uVar26 = uVar37 + 0xf;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
       + -8) = 0x1807d9619;
      lVar46 = -(uVar26 & 0xfffffffffffffff0);
      uVar26 = uVar37 + 0xf;
      lVar29 = (longlong)&local_278 +
               lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + 
                                                  lVar9 + lVar8 + lVar7;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7 + -8) = 0x1807d9639;
      lVar14 = -(uVar26 & 0xfffffffffffffff0);
      uVar26 = uVar37 + 0xf;
      lVar60 = (longlong)&local_278 +
               lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + 
                                                  lVar9 + lVar8 + lVar7 + -8) = 0x1807d9659;
      lVar15 = -(uVar26 & 0xfffffffffffffff0);
      lVar18 = lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -0x338;
      lVar32 = (longlong)&local_278 +
               lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7;
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d9672
      ;
      iVar48 = FUN_1807eb5a0(param_6);
      fVar82 = local_270[1];
      iVar55 = iStack_274;
      iVar48 = uVar36 * 0x40 - iVar48;
      if (((local_268 == 0) || (iStack_274 < 2)) || (iVar48 <= iStack_274 * 8 + 0x10)) {
        iVar59 = 0;
      }
      else {
        iVar59 = 8;
      }
      iVar64 = (int)local_270[1] + -1;
      if (*(int *)((longlong)local_248 + 0x7c) != 0) {
        if (iStack_1fc < (int)local_278 * 32000) {
          iVar64 = 0xd;
        }
        else if (iStack_1fc < (int)local_278 * 48000) {
          iVar64 = 0x10;
        }
        else if (iStack_1fc < (int)local_278 * 60000) {
          iVar64 = 0x12;
        }
        else {
          iVar64 = ((int)local_278 * 80000 <= iStack_1fc) + 0x13;
        }
        if (iVar64 < *(int *)(local_248 + 0x13)) {
          iVar64 = *(int *)(local_248 + 0x13);
        }
      }
      uVar69 = *(undefined4 *)(local_248 + 0xc);
      if (*(int *)((longlong)local_248 + 0x44) != 0) {
        iVar64 = 1;
      }
      *(int *)((longlong)local_2a8 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
      piVar52 = local_260;
      *(undefined4 *)
       ((longlong)&local_2b0 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = uVar69;
      *(undefined4 *)
       ((longlong)local_2b8 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = 1;
      piVar20 = local_130;
      *(undefined1 **)
       ((longlong)&local_2c0 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      fVar83 = local_278;
      *(int *)((longlong)local_2c8 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
      *(float *)((longlong)&lStack_2d0 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar83;
      *(longlong *)
       ((longlong)local_2d8 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar32;
      *(longlong *)
       ((longlong)&local_2e0 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar29;
      *(longlong *)
       ((longlong)local_2e8 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar60;
      *(uint **)((longlong)&local_2f0 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           &local_140;
      *(int *)((longlong)local_2f8 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           (iVar48 + -1) - iVar59;
      fVar83 = local_270[0];
      *(uint **)((longlong)&local_300 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           &local_1bc;
      iVar55 = local_230;
      *(float **)
       ((longlong)local_308 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = pfVar30;
      *(int *)((longlong)&uStack_310 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
      *(size_t *)
       ((longlong)afStack_318 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = local_128;
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d97ad
      ;
      iVar64 = FUN_1807ed490(piVar52,fVar83,fVar82,piVar20);
      puVar33 = local_1f8;
      puVar51 = local_248;
      piVar52 = local_260;
      iVar55 = *(int *)(local_248 + 0xc);
      iVar48 = iVar64;
      if (iVar55 != 0) {
        iVar54 = iVar55 + -1;
        iVar42 = iVar64;
        if (iVar64 < iVar54) {
          iVar42 = iVar54;
        }
        iVar48 = iVar55 + 1;
        if ((iVar42 <= iVar55 + 1) && (iVar48 = iVar64, iVar64 < iVar54)) {
          iVar48 = iVar54;
        }
      }
      *(float *)((longlong)&local_300 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_278;
      *(undefined1 **)
       ((longlong)local_308 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      lVar16 = local_1d8;
      fVar83 = local_270[1];
      fVar82 = local_270[0];
      *(int *)(puVar51 + 0xc) = iVar48;
      *(longlong *)
       ((longlong)&uStack_310 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar29;
      *(longlong *)
       ((longlong)afStack_318 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar16;
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d9815
      ;
      FUN_1807f3dc0(piVar52,fVar82,fVar83,puVar33);
      uVar26 = (longlong)(int)local_250[0] + 0xf;
      if (uVar26 <= (ulonglong)(longlong)(int)local_250[0]) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d9835
      ;
      puVar51 = local_248;
      lVar16 = -(uVar26 & 0xfffffffffffffff0);
      if (local_278 == 2.8026e-45) {
        lVar39 = local_208 + (longlong)iStack_23c * 4;
      }
      else {
        lVar39 = 0;
      }
      puVar2 = local_248 + 10;
      *(undefined4 *)
       ((longlong)local_298 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 0x10) =
           *(undefined4 *)(local_248 + 9);
      *(undefined4 *)
       ((longlong)local_298 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 8) =
           *(undefined4 *)((longlong)puVar51 + 0x4c);
      *(undefined4 *)
       ((longlong)local_298 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x1c);
      iVar55 = iStack_274;
      *(undefined8 **)
       ((longlong)local_2a8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 8) =
           puVar2;
      fVar82 = local_270[0];
      *(int *)((longlong)local_2a8 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iVar64;
      *(int *)((longlong)&local_2b0 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iVar55;
      *(undefined1 **)
       ((longlong)local_2b8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6
      ;
      *(uint *)((longlong)&local_2c0 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_140;
      piVar20 = local_1d0;
      *(uint *)((longlong)local_2c8 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = uVar36 * 0x40 - iVar59;
      piVar52 = local_260;
      *(int **)((longlong)&lStack_2d0 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = piVar20;
      *(float *)((longlong)local_2d8 +
                lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = *pfVar30;
      *(uint *)((longlong)&local_2e0 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_1bc;
      fVar83 = local_270[1];
      *(undefined4 *)
       ((longlong)local_2e8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x54);
      *(int *)((longlong)&local_2f0 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iStack_22c;
      pfVar30 = pfStack_1e0;
      *(longlong *)
       ((longlong)local_2f8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar60;
      *(float **)
       ((longlong)&local_300 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = pfVar30
      ;
      uVar26 = local_208;
      *(longlong *)
       ((longlong)local_308 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           (longlong)&local_278 +
           lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 +
                                                                                            lVar11 +
                                                                                            lVar10 +
                                                                                            lVar9 + 
                                                  lVar8 + lVar7;
      *(longlong *)
       ((longlong)&uStack_310 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar39;
      *(ulonglong *)
       ((longlong)afStack_318 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = uVar26;
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d9929;
      FUN_1807f01b0(1,piVar52,fVar82,fVar83);
      if (iVar59 != 0) {
        iVar55 = *(int *)(puVar51 + 0xf);
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d994d;
        FUN_1807de420(param_6,iVar55 < 2,1);
      }
      puVar33 = local_1f8;
      fVar85 = local_270[1];
      fVar83 = local_270[0];
      fVar82 = local_278;
      iVar55 = 0x1f;
      if (*(uint *)(param_6 + 0x20) != 0) {
        for (; *(uint *)(param_6 + 0x20) >> iVar55 == 0; iVar55 = iVar55 + -1) {
        }
      }
      iVar48 = uStack_264 * 8;
      iVar59 = *(int *)(param_6 + 0x18);
      *(float *)((longlong)&local_2f0 +
                lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_278;
      *(undefined1 **)
       ((longlong)local_2f8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6
      ;
      *(int *)((longlong)&local_300 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = (iVar48 - iVar59) + 1 + iVar55;
      *(longlong *)
       ((longlong)local_308 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar32;
      *(longlong *)
       ((longlong)&uStack_310 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar29;
      lVar32 = local_1d8;
      *(longlong *)
       ((longlong)afStack_318 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_1d8;
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d99a2;
      FUN_1807f3bd0(piVar52,fVar83,fVar85,puVar33);
      puVar53 = local_120;
      uVar26 = local_158;
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d99ba;
      memset(puVar53,0,uVar26);
      lVar39 = local_138;
      puVar33 = local_1f8;
      lVar60 = local_218;
      lVar29 = lStack_220;
      fVar83 = DAT_180b27648;
      iVar48 = 0;
      iVar55 = iVar48;
      do {
        if (local_138 < lStack_220) {
          lVar41 = local_138;
          if (3 < lStack_220 - local_138) {
            lVar40 = lVar32 - (longlong)puVar53;
            pfVar30 = (float *)(puVar53 + (longlong)iVar48 + 1 + local_138);
            lVar47 = ((lStack_220 - local_138) - 4U >> 2) + 1;
            lVar41 = local_138 + lVar47 * 4;
            do {
              fVar85 = *(float *)(lVar40 + -4 + (longlong)pfVar30);
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              pfVar30[-1] = fVar85;
              fVar85 = *(float *)(lVar40 + (longlong)pfVar30);
              if (fVar66 <= *(float *)(lVar40 + (longlong)pfVar30)) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              *pfVar30 = fVar85;
              fVar85 = *(float *)(lVar40 + 4 + (longlong)pfVar30);
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              pfVar30[1] = fVar85;
              fVar85 = *(float *)(lVar40 + 8 + (longlong)pfVar30);
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              pfVar30[2] = fVar85;
              pfVar30 = pfVar30 + 4;
              lVar47 = lVar47 + -1;
            } while (lVar47 != 0);
          }
          if (lVar41 < lStack_220) {
            pfVar30 = (float *)(puVar53 + iVar48 + lVar41);
            lVar41 = lStack_220 - lVar41;
            do {
              fVar85 = *(float *)((longlong)pfVar30 + (lVar32 - (longlong)puVar53));
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              *pfVar30 = fVar85;
              pfVar30 = pfVar30 + 1;
              lVar41 = lVar41 + -1;
            } while (lVar41 != 0);
          }
        }
        iVar55 = iVar55 + 1;
        iVar48 = iVar48 + local_258;
      } while (iVar55 < (int)fVar82);
      if ((uStack_1f0 != 0) && (0 < (int)local_250[0])) {
        puVar53 = local_1f8;
        for (uVar26 = local_198 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
          *puVar53 = 0xc1e00000;
          puVar53 = puVar53 + 1;
        }
      }
      *(int *)((longlong)puVar51 + 0x6c) = local_190;
      *(int *)((longlong)puVar51 + 0x74) = iStack_1ec;
      *(float *)(puVar51 + 0xe) = local_1c0;
      if ((iStack_254 == 2) && (fVar82 == 1.4013e-45)) {
        sVar63 = local_218 * 4;
        puVar53 = local_1f8 + local_218;
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d9b66;
        memcpy(puVar53,puVar33,sVar63);
      }
      _Dst = local_150;
      uVar26 = local_158;
      puVar53 = local_180;
      uVar37 = 0;
      if (local_268 == 0) {
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d9b98;
        memcpy(_Dst,puVar53,uVar26);
        uVar26 = local_158;
        puVar53 = local_180;
        puVar33 = local_1f8;
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d9bb2;
        memcpy(puVar53,puVar33,uVar26);
      }
      else {
        uVar36 = 0;
        if (((0 < (int)local_13c) && (0xf < local_13c)) &&
           ((puVar33 + (int)(local_13c - 1) < local_180 ||
            (local_180 + (int)(local_13c - 1) < puVar33)))) {
          uVar62 = local_13c & 0x8000000f;
          if ((int)uVar62 < 0) {
            uVar62 = (uVar62 - 1 | 0xfffffff0) + 1;
          }
          pauVar31 = (undefined1 (*) [16])(local_180 + 4);
          uVar26 = uVar37;
          do {
            uVar36 = (int)uVar26 + 0x10;
            uVar26 = (ulonglong)uVar36;
            uVar37 = uVar37 + 0x10;
            pauVar3 = pauVar31 + 4;
            auVar76 = minps(pauVar31[-1],
                            *(undefined1 (*) [16])
                             ((longlong)puVar33 + (-0x10 - (longlong)local_180) + (longlong)pauVar31
                             ));
            auVar77 = *(undefined1 (*) [16])
                       ((longlong)puVar33 + (-0x40 - (longlong)local_180) + (longlong)pauVar3);
            pauVar31[-1] = auVar76;
            auVar76 = minps(*pauVar31,auVar77);
            auVar77 = *(undefined1 (*) [16])
                       ((longlong)puVar33 + (-0x30 - (longlong)local_180) + (longlong)pauVar3);
            *pauVar31 = auVar76;
            auVar76 = minps(pauVar31[1],auVar77);
            auVar77 = *(undefined1 (*) [16])
                       ((longlong)puVar33 + (-0x20 - (longlong)local_180) + (longlong)pauVar3);
            pauVar31[1] = auVar76;
            auVar77 = minps(pauVar31[2],auVar77);
            pauVar31[2] = auVar77;
            pauVar31 = pauVar3;
          } while ((longlong)uVar37 < (longlong)(int)(local_13c - uVar62));
        }
        lVar32 = (longlong)(int)uVar36;
        if (lVar32 < local_118) {
          if (3 < local_118 - lVar32) {
            lVar41 = lVar32 + 1;
            lVar40 = (longlong)puVar33 - (longlong)local_180;
            lVar47 = ((local_118 - lVar32) - 4U >> 2) + 1;
            lVar32 = lVar32 + lVar47 * 4;
            pfVar30 = (float *)(local_180 + lVar41);
            do {
              fVar82 = *(float *)(lVar40 + -4 + (longlong)pfVar30);
              if (pfVar30[-1] <= fVar82) {
                fVar82 = pfVar30[-1];
              }
              pfVar27 = pfVar30 + 4;
              pfVar30[-1] = fVar82;
              fVar82 = *(float *)((longlong)pfVar30 + lVar40);
              if (*pfVar30 <= *(float *)((longlong)pfVar30 + lVar40)) {
                fVar82 = *pfVar30;
              }
              *pfVar30 = fVar82;
              fVar82 = *(float *)(lVar40 + -0xc + (longlong)pfVar27);
              if (pfVar30[1] <= fVar82) {
                fVar82 = pfVar30[1];
              }
              pfVar30[1] = fVar82;
              fVar82 = *(float *)(lVar40 + -8 + (longlong)pfVar27);
              if (pfVar30[2] <= fVar82) {
                fVar82 = pfVar30[2];
              }
              pfVar30[2] = fVar82;
              lVar47 = lVar47 + -1;
              pfVar30 = pfVar27;
            } while (lVar47 != 0);
          }
          if (lVar32 < local_118) {
            lVar41 = local_118 - lVar32;
            pfVar30 = (float *)(local_180 + lVar32);
            do {
              fVar82 = *(float *)((longlong)pfVar30 + ((longlong)puVar33 - (longlong)local_180));
              if (*pfVar30 <= fVar82) {
                fVar82 = *pfVar30;
              }
              *pfVar30 = fVar82;
              lVar41 = lVar41 + -1;
              pfVar30 = pfVar30 + 1;
            } while (lVar41 != 0);
          }
        }
      }
      iVar48 = 0;
      iVar55 = iVar48;
      do {
        if (0 < lVar39) {
          puVar33 = _Dst + iVar48;
          lVar32 = lVar39;
          do {
            *(undefined4 *)(((longlong)local_1f8 - (longlong)_Dst) + (longlong)puVar33) = 0;
            *puVar33 = 0xc1e00000;
            *(undefined4 *)(((longlong)local_180 - (longlong)_Dst) + (longlong)puVar33) = 0xc1e00000
            ;
            puVar33 = puVar33 + 1;
            lVar32 = lVar32 + -1;
          } while (lVar32 != 0);
        }
        if (lVar29 < lVar60) {
          puVar33 = _Dst + iVar48 + lVar29;
          lVar32 = lVar60 - lVar29;
          do {
            *(undefined4 *)((longlong)puVar33 + ((longlong)local_1f8 - (longlong)_Dst)) = 0;
            *puVar33 = 0xc1e00000;
            *(undefined4 *)((longlong)puVar33 + ((longlong)local_180 - (longlong)_Dst)) = 0xc1e00000
            ;
            puVar33 = puVar33 + 1;
            lVar32 = lVar32 + -1;
          } while (lVar32 != 0);
        }
        iVar48 = iVar48 + local_258;
        iVar55 = iVar55 + 1;
      } while (iVar55 < iStack_254);
      if ((local_268 == 0) && (local_170 == 0)) {
        *(undefined4 *)(local_248 + 0xf) = 0;
      }
      else {
        *(int *)(local_248 + 0xf) = *(int *)(local_248 + 0xf) + 1;
      }
      *(undefined4 *)(local_248 + 10) = *(undefined4 *)(param_6 + 0x20);
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d9e12;
      FUN_1807de4b0(param_6);
      puVar49 = auStack_338 + lVar16 + lVar18 + 0x338;
      if (*(int *)(param_6 + 0x30) != 0) {
        uStack_264 = 0xfffffffd;
        puVar49 = auStack_338 + lVar16 + lVar18 + 0x338;
      }
      goto LAB_1807d9e29;
    }
  }
  puVar49 = auStack_338;
  uStack_264 = 0xffffffff;
LAB_1807d9e29:
  *(undefined8 *)(puVar49 + -8) = 0x1807d9e38;
  return uStack_264;
}



/* FUN_1807dc370 @ 0x1807dc370 */

undefined8 FUN_1807dc370(longlong *param_1,int param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar10;
  uint local_res18;
  
  local_res18 = (uint)param_3;
  if (0x2712 < param_2) {
    switch(param_2) {
    case 0x2718:
      if (local_res18 - 1 < 2) {
        *(uint *)((longlong)param_1 + 0xc) = local_res18;
        return 0;
      }
      break;
    default:
      goto switchD_1807dc3c8_caseD_fa3;
    case 0x271a:
      if ((-1 < (int)local_res18) && ((int)local_res18 < *(int *)(*param_1 + 8))) {
        *(uint *)((longlong)param_1 + 0x24) = local_res18;
        return 0;
      }
      break;
    case 0x271c:
      if ((0 < (int)local_res18) && ((int)local_res18 <= *(int *)(*param_1 + 8))) {
        *(uint *)(param_1 + 5) = local_res18;
        return 0;
      }
      break;
    case 0x271f:
      if (param_3 != (longlong *)0x0) {
        *param_3 = *param_1;
        return 0;
      }
      break;
    case 0x2720:
      *(uint *)((longlong)param_1 + 0x34) = local_res18;
      return 0;
    case 0x2726:
      if (param_3 == (longlong *)0x0) {
        return 0;
      }
      lVar9 = param_3[1];
      lVar3 = param_3[2];
      lVar4 = param_3[3];
      *(longlong *)((longlong)param_1 + 0x7c) = *param_3;
      *(longlong *)((longlong)param_1 + 0x84) = lVar9;
      lVar5 = param_3[4];
      lVar6 = param_3[5];
      *(longlong *)((longlong)param_1 + 0x8c) = lVar3;
      *(longlong *)((longlong)param_1 + 0x94) = lVar4;
      lVar9 = param_3[6];
      *(longlong *)((longlong)param_1 + 0x9c) = lVar5;
      *(longlong *)((longlong)param_1 + 0xa4) = lVar6;
      *(longlong *)((longlong)param_1 + 0xac) = lVar9;
      return 0;
    case 0x2728:
      *(uint *)((longlong)param_1 + 0x44) = local_res18;
      return 0;
    case 0x272a:
      param_1[0x1d] = (longlong)param_3;
      return 0;
    case 0x272c:
      if (param_3 == (longlong *)0x0) {
        return 0;
      }
      *(longlong *)((longlong)param_1 + 0xb4) = *param_3;
      return 0;
    }
    return 0xffffffff;
  }
  if (param_2 == 0x2712) {
    if (2 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 3) = (uint)((int)local_res18 < 2);
    *(uint *)(param_1 + 2) = (uint)(local_res18 == 0);
    return 0;
  }
  switch(param_2) {
  case 0xfa2:
    if (((int)local_res18 < 0x1f5) && (local_res18 != 0xffffffff)) {
      return 0xffffffff;
    }
    uVar7 = (int)param_1[1] * 260000;
    if ((int)local_res18 < (int)uVar7) {
      uVar7 = local_res18;
    }
    *(uint *)((longlong)param_1 + 0x2c) = uVar7;
    return 0;
  case 0xfa6:
    *(uint *)(param_1 + 6) = local_res18;
    return 0;
  case 0xfaa:
    if (10 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)((longlong)param_1 + 0x1c) = local_res18;
    return 0;
  case 0xfae:
    if (100 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)((longlong)param_1 + 0x3c) = local_res18;
    return 0;
  case 0xfb4:
    *(uint *)(param_1 + 7) = local_res18;
    return 0;
  case 0xfbc:
    iVar8 = (int)param_1[1];
    iVar1 = *(int *)(*param_1 + 8);
    iVar2 = *(int *)(*param_1 + 4);
    lVar9 = (longlong)(iVar1 * iVar8);
    puVar10 = (undefined4 *)
              ((longlong)param_1 + ((longlong)((iVar2 + 0x400) * iVar8) + 0x3d + lVar9) * 4);
    memset(param_1 + 10,0,(longlong)((iVar2 + (iVar1 + 0x100) * 4) * iVar8 * 4 + 0xf4) - 0x50);
    iVar8 = 0;
    if (0 < *(int *)(*param_1 + 8) * (int)param_1[1]) {
      do {
        puVar10[lVar9] = 0xc1e00000;
        iVar8 = iVar8 + 1;
        *puVar10 = 0xc1e00000;
        puVar10 = puVar10 + 1;
      } while (iVar8 < *(int *)(*param_1 + 8) * (int)param_1[1]);
    }
    *(undefined4 *)((longlong)param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x54) = 2;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 0x100;
    *(undefined8 *)((longlong)param_1 + 100) = 0;
    return 0;
  case 0xfbf:
    if (param_3 == (longlong *)0x0) {
      return 0xffffffff;
    }
    *(int *)param_3 = (int)param_1[10];
    return 0;
  case 0xfc4:
    if (0x10 < local_res18 - 8) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 8) = local_res18;
    return 0;
  case 0xfc5:
    *(int *)param_3 = (int)param_1[8];
    return 0;
  case 0xfce:
    if (1 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 9) = local_res18;
    return 0;
  case 0xfcf:
    if (param_3 == (longlong *)0x0) {
      return 0xffffffff;
    }
    *(int *)param_3 = (int)param_1[9];
    return 0;
  }
switchD_1807dc3c8_caseD_fa3:
  return 0xfffffffb;
}



/* FUN_1807de3f0 @ 0x1807de3f0 */

void FUN_1807de3f0(longlong param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x20) >> (param_3 & 0x1f);
  uVar1 = *(uint *)(param_1 + 0x20) - uVar2;
  if (param_2 != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar1;
    uVar1 = uVar2;
  }
  *(uint *)(param_1 + 0x20) = uVar1;
  FUN_1807de7d0(param_1);
  return;
}



/* FUN_1807de4b0 @ 0x1807de4b0 */

void FUN_1807de4b0(longlong *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar6 = *(uint *)(param_1 + 4);
  iVar4 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar3 = *(int *)((longlong)param_1 + 0x24);
  iVar11 = -iVar4 + 0x1f;
  uVar9 = 0x7fffffff >> ((byte)iVar11 & 0x1f);
  uVar10 = iVar3 + uVar9 & ~uVar9;
  if (iVar3 + uVar6 <= (uVar10 | uVar9)) {
    iVar11 = -iVar4 + 0x20;
    uVar10 = iVar3 + (uVar9 >> 1) & ~(uVar9 >> 1);
  }
  if (iVar11 < 1) {
    uVar6 = *(uint *)((longlong)param_1 + 0x2c);
  }
  else {
    uVar6 = (iVar11 - 1U >> 3) + 1;
    uVar7 = (ulonglong)uVar6;
    iVar11 = iVar11 + uVar6 * -8;
    do {
      if (uVar10 >> 0x17 == 0xff) {
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        uVar6 = *(uint *)((longlong)param_1 + 0x2c);
      }
      else {
        cVar5 = (char)((int)uVar10 >> 0x1f);
        if (-1 < *(int *)((longlong)param_1 + 0x2c)) {
          if (*(int *)((longlong)param_1 + 0xc) + *(uint *)((longlong)param_1 + 0x1c) <
              *(uint *)(param_1 + 1)) {
            *(char *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1) =
                 (char)*(int *)((longlong)param_1 + 0x2c) - cVar5;
            *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
          *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar6;
        }
        if ((int)param_1[5] != 0) {
          uVar6 = *(uint *)((longlong)param_1 + 0x1c);
          do {
            if (*(int *)((longlong)param_1 + 0xc) + uVar6 < *(uint *)(param_1 + 1)) {
              *(char *)((ulonglong)uVar6 + *param_1) = -1 - cVar5;
              *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
              uVar6 = *(uint *)((longlong)param_1 + 0x1c);
              uVar9 = 0;
            }
            else {
              uVar9 = 0xffffffff;
            }
            *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar9;
            plVar1 = param_1 + 5;
            *(int *)plVar1 = (int)*plVar1 + -1;
          } while ((int)*plVar1 != 0);
        }
        uVar6 = uVar10 >> 0x17 & 0xff;
        *(uint *)((longlong)param_1 + 0x2c) = uVar6;
      }
      uVar10 = (uVar10 & 0x7fffff) << 8;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if ((int)uVar6 < 0) {
    iVar4 = (int)param_1[5];
    if (iVar4 == 0) goto LAB_1807de650;
  }
  else {
    if (*(int *)((longlong)param_1 + 0xc) + *(uint *)((longlong)param_1 + 0x1c) <
        *(uint *)(param_1 + 1)) {
      *(char *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1) = (char)uVar6;
      *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar6;
    iVar4 = (int)param_1[5];
  }
  while (iVar4 != 0) {
    if (*(int *)((longlong)param_1 + 0xc) + *(uint *)((longlong)param_1 + 0x1c) <
        *(uint *)(param_1 + 1)) {
      *(undefined1 *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1) = 0xff;
      *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar6;
    plVar1 = param_1 + 5;
    *(int *)plVar1 = (int)*plVar1 + -1;
    iVar4 = (int)*plVar1;
  }
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
LAB_1807de650:
  uVar6 = *(uint *)((longlong)param_1 + 0x14);
  uVar9 = *(uint *)(param_1 + 2);
  if ((int)uVar6 < 8) {
    uVar10 = *(uint *)(param_1 + 6);
  }
  else {
    uVar7 = (ulonglong)(uVar6 >> 3);
    uVar6 = uVar6 + (uVar6 >> 3) * -8;
    do {
      if ((uint)(*(int *)((longlong)param_1 + 0x1c) + *(int *)((longlong)param_1 + 0xc)) <
          *(uint *)(param_1 + 1)) {
        iVar4 = *(int *)((longlong)param_1 + 0xc) + 1;
        *(int *)((longlong)param_1 + 0xc) = iVar4;
        uVar10 = 0;
        *(char *)((ulonglong)(*(uint *)(param_1 + 1) - iVar4) + *param_1) = (char)uVar9;
      }
      else {
        uVar10 = 0xffffffff;
      }
      uVar10 = *(uint *)(param_1 + 6) | uVar10;
      uVar9 = uVar9 >> 8;
      *(uint *)(param_1 + 6) = uVar10;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  bVar8 = (byte)uVar9;
  if ((uVar10 == 0) &&
     (memset((void *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1),0,
             (ulonglong)
             (((int)param_1[1] - *(uint *)((longlong)param_1 + 0x1c)) -
             *(int *)((longlong)param_1 + 0xc))), 0 < (int)uVar6)) {
    uVar9 = *(uint *)((longlong)param_1 + 0xc);
    uVar10 = *(uint *)(param_1 + 1);
    if (uVar9 < uVar10) {
      if ((uVar10 <= *(int *)((longlong)param_1 + 0x1c) + uVar9) && (-iVar11 < (int)uVar6)) {
        *(undefined4 *)(param_1 + 6) = 0xffffffff;
        bVar8 = bVar8 & (char)(1 << ((byte)-iVar11 & 0x1f)) - 1U;
      }
      pbVar2 = (byte *)((ulonglong)((uVar10 - uVar9) - 1) + *param_1);
      *pbVar2 = *pbVar2 | bVar8;
    }
    else {
      *(undefined4 *)(param_1 + 6) = 0xffffffff;
    }
  }
  return;
}



/* FUN_1807de7a0 @ 0x1807de7a0 */

void FUN_1807de7a0(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0x21;
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = param_3;
  return;
}



/* FUN_1807de950 @ 0x1807de950 */

void FUN_1807de950(longlong *param_1,uint param_2)

{
  ulonglong _Size;
  
  _Size = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
  memmove((void *)((param_2 - _Size) + *param_1),
          (void *)((*(uint *)(param_1 + 1) - _Size) + *param_1),_Size);
  *(uint *)(param_1 + 1) = param_2;
  return;
}



/* FUN_1807de990 @ 0x1807de990 */

void FUN_1807de990(longlong *param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 4);
  uVar4 = param_3 - 1;
  iVar3 = 0x1f;
  if (uVar4 != 0) {
    for (; uVar4 >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  if (8 < iVar3 + 1) {
    iVar3 = iVar3 + -7;
    bVar2 = (byte)iVar3;
    uVar5 = (uVar4 >> (bVar2 & 0x1f)) + 1;
    uVar4 = uVar7 / uVar5;
    iVar6 = uVar5 - (param_2 >> (bVar2 & 0x1f));
    if (param_2 >> (bVar2 & 0x1f) == 0) {
      uVar4 = uVar7 - (iVar6 + -1) * uVar4;
    }
    else {
      *(int *)((longlong)param_1 + 0x24) =
           *(int *)((longlong)param_1 + 0x24) + (uVar7 - iVar6 * uVar4);
    }
    *(uint *)(param_1 + 4) = uVar4;
    FUN_1807de7d0(param_1,(ulonglong)uVar7 % (ulonglong)uVar5);
    iVar6 = *(int *)((longlong)param_1 + 0x14);
    uVar7 = *(uint *)(param_1 + 2);
    if (0x20 < (uint)(iVar6 + iVar3)) {
      do {
        if ((uint)(*(int *)((longlong)param_1 + 0x1c) + *(int *)((longlong)param_1 + 0xc)) <
            *(uint *)(param_1 + 1)) {
          iVar1 = *(int *)((longlong)param_1 + 0xc) + 1;
          *(int *)((longlong)param_1 + 0xc) = iVar1;
          *(char *)((ulonglong)(*(uint *)(param_1 + 1) - iVar1) + *param_1) = (char)uVar7;
          uVar4 = 0;
        }
        else {
          uVar4 = 0xffffffff;
        }
        *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar4;
        iVar6 = iVar6 + -8;
        uVar7 = uVar7 >> 8;
      } while (7 < iVar6);
    }
    *(int *)(param_1 + 3) = (int)param_1[3] + iVar3;
    *(uint *)(param_1 + 2) = ((1 << (bVar2 & 0x1f)) - 1U & param_2) << ((byte)iVar6 & 0x1f) | uVar7;
    *(int *)((longlong)param_1 + 0x14) = iVar6 + iVar3;
    return;
  }
  uVar4 = uVar7 / param_3;
  if (param_2 == 0) {
    uVar4 = uVar7 - ((param_3 - param_2) + -1) * uVar4;
  }
  else {
    *(int *)((longlong)param_1 + 0x24) =
         *(int *)((longlong)param_1 + 0x24) + (uVar7 - (param_3 - param_2) * uVar4);
  }
  *(uint *)(param_1 + 4) = uVar4;
  FUN_1807de7d0(param_1,(ulonglong)uVar7 % (ulonglong)param_3);
  return;
}



/* FUN_1807dec20 @ 0x1807dec20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1807dec20(undefined8 *param_1,int *param_2,void *param_3,int param_4,longlong param_5,
                       int *param_6,int param_7)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *pvVar12;
  void *_Dst;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  byte bVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  longlong lVar26;
  undefined8 *puVar27;
  undefined4 uVar28;
  longlong lVar29;
  undefined2 *puVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  undefined1 *puVar34;
  int iVar35;
  undefined8 *puVar36;
  uint uVar37;
  undefined8 uVar38;
  int *piVar39;
  char *pcVar40;
  longlong lVar41;
  undefined8 uStack_110;
  undefined1 auStack_108 [32];
  longlong local_e8;
  longlong lStack_e0;
  int local_d8 [12];
  int local_a8;
  uint local_a4;
  char local_a0 [4];
  int local_9c;
  longlong local_98;
  int local_90;
  void *local_88;
  int *local_80;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  void *local_68;
  int local_60;
  char *local_58;
  int *local_50;
  int local_48 [2];
  undefined8 *local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)&local_a8;
  local_70 = 0;
  local_6c = 0;
  if (param_2[0x11] != 0) {
    *(undefined4 *)((longlong)param_1 + 0x1234) = 1;
    *(undefined4 *)((longlong)param_1 + 0x3994) = 1;
  }
  *(undefined4 *)((longlong)param_1 + 0x3ddc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x167c) = 0;
  uStack_110 = 0x1807deca5;
  local_90 = param_4;
  local_88 = param_3;
  local_80 = param_2;
  local_40 = param_1;
  uVar17 = FUN_1807f5310(param_2);
  uVar19 = uVar17 & 0xffffffff;
  puVar34 = auStack_108;
  if ((int)uVar17 == 0) {
    param_2[0x16] = 0;
    if (*(int *)((longlong)param_1 + 0x4f04) < param_2[1]) {
      uStack_110 = 0x1807decdb;
      uVar14 = FUN_1807f6df0(param_1 + 0x4ec,*(undefined4 *)((longlong)param_1 + 0x13ec));
      uVar19 = (ulonglong)uVar14;
      *(undefined4 *)(param_1 + 0x9d8) = 0;
      param_1[0x9d9] = 0;
      param_1[0x9da] = 1;
      *(undefined4 *)(param_1 + 0x9db) = 1;
      *(undefined4 *)((longlong)param_1 + 0x4edc) = 0x4000;
      if (*(int *)(param_1 + 0x9e0) == 2) {
        lVar29 = 2;
        puVar36 = param_1 + 0x7bf;
        puVar13 = param_1 + 0x2d3;
        do {
          puVar27 = puVar13;
          puVar20 = puVar36;
          uVar38 = puVar27[1];
          uVar9 = puVar27[2];
          uVar10 = puVar27[3];
          *puVar20 = *puVar27;
          puVar20[1] = uVar38;
          uVar38 = puVar27[4];
          uVar11 = puVar27[5];
          puVar20[2] = uVar9;
          puVar20[3] = uVar10;
          uVar9 = puVar27[6];
          uVar10 = puVar27[7];
          puVar20[4] = uVar38;
          puVar20[5] = uVar11;
          uVar38 = puVar27[8];
          uVar11 = puVar27[9];
          puVar20[6] = uVar9;
          puVar20[7] = uVar10;
          uVar9 = puVar27[10];
          uVar10 = puVar27[0xb];
          puVar20[8] = uVar38;
          puVar20[9] = uVar11;
          uVar38 = puVar27[0xc];
          uVar11 = puVar27[0xd];
          puVar20[10] = uVar9;
          puVar20[0xb] = uVar10;
          uVar9 = puVar27[0xe];
          uVar10 = puVar27[0xf];
          puVar20[0xc] = uVar38;
          puVar20[0xd] = uVar11;
          puVar20[0xe] = uVar9;
          puVar20[0xf] = uVar10;
          lVar29 = lVar29 + -1;
          puVar36 = puVar20 + 0x10;
          puVar13 = puVar27 + 0x10;
        } while (lVar29 != 0);
        uVar38 = puVar27[0x11];
        uVar9 = puVar27[0x12];
        uVar10 = puVar27[0x13];
        puVar20[0x10] = puVar27[0x10];
        puVar20[0x11] = uVar38;
        uVar28 = *(undefined4 *)(puVar27 + 0x14);
        uVar6 = *(undefined4 *)((longlong)puVar27 + 0xa4);
        uVar7 = *(undefined4 *)(puVar27 + 0x15);
        uVar8 = *(undefined4 *)((longlong)puVar27 + 0xac);
        puVar20[0x12] = uVar9;
        puVar20[0x13] = uVar10;
        *(undefined4 *)(puVar20 + 0x14) = uVar28;
        *(undefined4 *)((longlong)puVar20 + 0xa4) = uVar6;
        *(undefined4 *)(puVar20 + 0x15) = uVar7;
        *(undefined4 *)((longlong)puVar20 + 0xac) = uVar8;
        param_1[0x4ec] = *param_1;
      }
    }
    iVar32 = 0;
    if ((param_2[6] != *(int *)(param_1 + 0x240)) ||
       (iVar35 = iVar32, *(int *)((longlong)param_1 + 0x4f04) != param_2[1])) {
      iVar35 = 1;
    }
    *(int *)(param_1 + 0x9e0) = *param_2;
    *(int *)((longlong)param_1 + 0x4f04) = param_2[1];
    iVar23 = param_2[2];
    local_a8 = 0;
    local_78 = (param_4 * 100) / iVar23;
    local_9c = local_78 >> 1;
    if (local_78 < 2) {
      local_9c = 1;
    }
    if (param_7 == 0) {
      if (((iVar23 * local_78 == param_4 * 100) && (-1 < param_4)) &&
         (param_4 * 1000 <= param_2[6] * iVar23)) goto LAB_1807deed7;
    }
    else if (local_78 == 1) {
      if (0 < param_2[1]) {
        puVar21 = (undefined4 *)((longlong)param_1 + 0x13ec);
        do {
          uStack_110 = 0x1807dee44;
          uVar14 = FUN_1807f6df0(param_1 + (longlong)iVar32 * 0x4ec,*puVar21);
          iVar32 = iVar32 + 1;
          puVar21 = puVar21 + 0x9d8;
          uVar19 = (ulonglong)uVar14;
        } while (iVar32 < param_2[1]);
      }
      iVar32 = 0;
      local_70 = param_2[6];
      local_6c = param_2[9];
      param_2[9] = 0;
      param_2[6] = 10;
      if (0 < param_2[1]) {
        puVar21 = (undefined4 *)((longlong)param_1 + 0x1244);
        do {
          puVar21[-3] = 0;
          iVar32 = iVar32 + 1;
          *puVar21 = 1;
          puVar21 = puVar21 + 0x9d8;
        } while (iVar32 < param_2[1]);
      }
LAB_1807deed7:
      iVar32 = 0;
      uVar17 = uVar19;
      if (0 < param_2[1]) {
        puVar21 = (undefined4 *)((longlong)param_1 + 0x127c);
        do {
          if (iVar32 == 1) {
            local_e8._0_4_ = *(undefined4 *)((longlong)param_1 + 0x11dc);
          }
          else {
            local_e8._0_4_ = 0;
          }
          uStack_110 = 0x1807def23;
          uVar17 = FUN_1807f6e60(param_1 + (longlong)iVar32 * 0x4ec,param_2,
                                 *(undefined4 *)(param_1 + 0x9e2),iVar32);
          puVar34 = auStack_108;
          if ((int)uVar17 != 0) goto LAB_1807dfc38;
          if (((puVar21[-0x12] != 0) || (iVar35 != 0)) &&
             (iVar23 = 0, puVar18 = puVar21, 0 < *(int *)(param_1 + 0x2cf))) {
            do {
              *puVar18 = 0;
              iVar23 = iVar23 + 1;
              puVar18 = puVar18 + 1;
            } while (iVar23 < *(int *)(param_1 + 0x2cf));
          }
          iVar32 = iVar32 + 1;
          puVar21[0x154] = puVar21[0x153];
          puVar21 = puVar21 + 0x9d8;
          uVar17 = uVar17 & 0xffffffff;
        } while (iVar32 < param_2[1]);
      }
      local_60 = *(int *)((longlong)param_1 + 0x11dc) * local_78 * 10;
      uVar5 = (longlong)
              ((*(int *)(param_1 + 0x239) * local_60) /
              (*(int *)((longlong)param_1 + 0x11dc) * 1000)) * 2;
      uVar19 = uVar5 + 0xf;
      if (uVar19 <= uVar5) {
        uVar19 = 0xffffffffffffff0;
      }
      uStack_110 = 0x1807defd2;
      lVar29 = -(uVar19 & 0xfffffffffffffff0);
      local_74 = 0;
      local_68 = (void *)((longlong)&local_a8 + lVar29);
      do {
        _Dst = local_68;
        pvVar12 = local_88;
        lVar26 = 0;
        iVar32 = *(int *)((longlong)param_1 + 0x1674);
        iVar23 = *(int *)((longlong)param_1 + 0x11e4) - iVar32;
        iVar35 = local_60;
        if (iVar23 < local_60) {
          iVar35 = iVar23;
        }
        uVar19 = (longlong)(*(int *)(param_1 + 0x239) * iVar35) /
                 (longlong)(*(int *)((longlong)param_1 + 0x11dc) * 1000);
        iVar23 = (int)uVar19;
        lVar41 = (longlong)iVar23;
        iVar16 = (int)uVar17;
        if (*param_2 == 2) {
          if (param_2[1] == 2) {
            iVar15 = *(int *)((longlong)param_1 + 0x167c);
            if (0 < iVar23) {
              do {
                *(undefined2 *)((longlong)_Dst + lVar26 * 2) =
                     *(undefined2 *)((longlong)pvVar12 + lVar26 * 4);
                lVar26 = lVar26 + 1;
              } while (lVar26 < lVar41);
              iVar32 = *(int *)((longlong)param_1 + 0x1674);
            }
            if ((*(int *)(param_1 + 0x9e1) == 1) && (iVar15 == 0)) {
              lVar26 = 2;
              puVar36 = param_1 + 0x7bf;
              puVar13 = param_1 + 0x2d3;
              do {
                puVar27 = puVar13;
                puVar20 = puVar36;
                uVar38 = puVar27[1];
                uVar9 = puVar27[2];
                uVar10 = puVar27[3];
                *puVar20 = *puVar27;
                puVar20[1] = uVar38;
                uVar38 = puVar27[4];
                uVar11 = puVar27[5];
                puVar20[2] = uVar9;
                puVar20[3] = uVar10;
                uVar9 = puVar27[6];
                uVar10 = puVar27[7];
                puVar20[4] = uVar38;
                puVar20[5] = uVar11;
                uVar38 = puVar27[8];
                uVar11 = puVar27[9];
                puVar20[6] = uVar9;
                puVar20[7] = uVar10;
                uVar9 = puVar27[10];
                uVar10 = puVar27[0xb];
                puVar20[8] = uVar38;
                puVar20[9] = uVar11;
                uVar38 = puVar27[0xc];
                uVar11 = puVar27[0xd];
                puVar20[10] = uVar9;
                puVar20[0xb] = uVar10;
                uVar9 = puVar27[0xe];
                uVar10 = puVar27[0xf];
                puVar20[0xc] = uVar38;
                puVar20[0xd] = uVar11;
                puVar20[0xe] = uVar9;
                puVar20[0xf] = uVar10;
                lVar26 = lVar26 + -1;
                puVar36 = puVar20 + 0x10;
                puVar13 = puVar27 + 0x10;
              } while (lVar26 != 0);
              uVar38 = puVar27[0x11];
              uVar9 = puVar27[0x12];
              uVar10 = puVar27[0x13];
              puVar20[0x10] = puVar27[0x10];
              puVar20[0x11] = uVar38;
              uVar28 = *(undefined4 *)(puVar27 + 0x14);
              uVar6 = *(undefined4 *)((longlong)puVar27 + 0xa4);
              uVar7 = *(undefined4 *)(puVar27 + 0x15);
              uVar8 = *(undefined4 *)((longlong)puVar27 + 0xac);
              puVar20[0x12] = uVar9;
              puVar20[0x13] = uVar10;
              *(undefined4 *)(puVar20 + 0x14) = uVar28;
              *(undefined4 *)((longlong)puVar20 + 0xa4) = uVar6;
              *(undefined4 *)(puVar20 + 0x15) = uVar7;
              *(undefined4 *)((longlong)puVar20 + 0xac) = uVar8;
            }
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df11e;
            iVar15 = FUN_1807f4430(param_1 + 0x2d3,
                                   (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x9f8) * 2,_Dst,
                                   uVar19 & 0xffffffff);
            pvVar12 = local_68;
            *(int *)((longlong)param_1 + 0x1674) = *(int *)((longlong)param_1 + 0x1674) + iVar35;
            iVar32 = *(int *)((longlong)param_1 + 0x3dd4);
            iVar24 = *(int *)((longlong)param_1 + 0x3944) - iVar32;
            iVar35 = *(int *)((longlong)param_1 + 0x393c) * local_78 * 10;
            if (iVar24 < iVar35) {
              iVar35 = iVar24;
            }
            lVar26 = 0;
            if (0 < iVar23) {
              puVar30 = (undefined2 *)((longlong)local_88 + 2);
              do {
                uVar4 = *puVar30;
                puVar30 = puVar30 + 2;
                *(undefined2 *)((longlong)local_68 + lVar26 * 2) = uVar4;
                lVar26 = lVar26 + 1;
              } while (lVar26 < lVar41);
              iVar32 = *(int *)((longlong)param_1 + 0x3dd4);
            }
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df19a;
            iVar32 = FUN_1807f4430(param_1 + 0x7bf,
                                   (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x1da8) * 2,pvVar12
                                   ,uVar19 & 0xffffffff);
            local_a4 = iVar16 + iVar15 + iVar32;
            *(int *)((longlong)param_1 + 0x3dd4) = *(int *)((longlong)param_1 + 0x3dd4) + iVar35;
            goto LAB_1807df2f9;
          }
          if (param_2[1] != 1) goto LAB_1807df2b8;
          if (0 < iVar23) {
            do {
              iVar32 = (int)*(short *)((longlong)pvVar12 + lVar26 * 4 + 2) +
                       (int)*(short *)((longlong)pvVar12 + lVar26 * 4);
              *(ushort *)((longlong)_Dst + lVar26 * 2) = (short)(iVar32 >> 1) + ((ushort)iVar32 & 1)
              ;
              lVar26 = lVar26 + 1;
            } while (lVar26 < lVar41);
            iVar32 = *(int *)((longlong)param_1 + 0x1674);
            param_2 = local_80;
          }
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df214;
          iVar32 = FUN_1807f4430(param_1 + 0x2d3,
                                 (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x9f8) * 2,_Dst,
                                 uVar19 & 0xffffffff);
          pvVar12 = local_68;
          uVar14 = iVar16 + iVar32;
          uVar17 = (ulonglong)uVar14;
          local_a4 = uVar14;
          if ((*(int *)(param_1 + 0x9e1) == 2) && (*(int *)((longlong)param_1 + 0x167c) == 0)) {
            iVar32 = *(int *)((longlong)param_1 + 0x3dd4);
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df259;
            iVar32 = FUN_1807f4430(param_1 + 0x7bf,
                                   (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x1da8) * 2,pvVar12
                                   ,uVar19 & 0xffffffff);
            local_a4 = uVar14 + iVar32;
            uVar17 = (ulonglong)local_a4;
            iVar32 = 0;
            if (0 < *(int *)((longlong)param_1 + 0x11e4)) {
              do {
                iVar16 = *(int *)((longlong)param_1 + 0x1674) + iVar32;
                iVar15 = *(int *)((longlong)param_1 + 0x3dd4) + iVar32;
                iVar32 = iVar32 + 1;
                *(short *)((longlong)param_1 + (longlong)iVar16 * 2 + 0x13f4) =
                     (short)((int)*(short *)((longlong)param_1 + (longlong)iVar15 * 2 + 0x3b54) +
                             (int)*(short *)((longlong)param_1 + (longlong)iVar16 * 2 + 0x13f4) >> 1
                            );
              } while (iVar32 < *(int *)((longlong)param_1 + 0x11e4));
            }
          }
          *(int *)((longlong)param_1 + 0x1674) = *(int *)((longlong)param_1 + 0x1674) + iVar35;
        }
        else {
LAB_1807df2b8:
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df2c8;
          memcpy(_Dst,pvVar12,lVar41 * 2);
          pvVar12 = local_68;
          iVar32 = *(int *)((longlong)param_1 + 0x1674);
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df2f0;
          iVar32 = FUN_1807f4430(param_1 + 0x2d3,
                                 (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x9f8) * 2,pvVar12,
                                 uVar19 & 0xffffffff);
          local_a4 = iVar16 + iVar32;
          *(int *)((longlong)param_1 + 0x1674) = *(int *)((longlong)param_1 + 0x1674) + iVar35;
LAB_1807df2f9:
          uVar17 = (ulonglong)local_a4;
        }
        iVar32 = *param_2;
        piVar33 = (int *)((longlong)param_1 + 0x11e4);
        local_90 = local_90 - iVar23;
        *(undefined4 *)(param_1 + 0x9e2) = 0;
        local_88 = (void *)((longlong)local_88 + (longlong)(iVar32 * iVar23) * 2);
        if (*(int *)((longlong)param_1 + 0x1674) < *piVar33) goto LAB_1807dfb60;
        piVar31 = (int *)((longlong)param_1 + 0x167c);
        if ((*piVar31 == 0) && (param_7 == 0)) {
          local_a0[1] = 0;
          local_a0[0] = -(char)(0x100 >> (((char)*(undefined4 *)(param_1 + 0x2cf) + '\x01') *
                                          (char)param_2[1] & 0x1fU));
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df38a;
          FUN_1807de740(param_5,0,local_a0,8);
          iVar32 = param_2[1];
          iVar35 = 0;
          if (0 < iVar32) {
            piVar33 = (int *)((longlong)param_1 + 0x127c);
            do {
              uVar25 = 0;
              iVar32 = piVar33[0xff];
              uVar37 = 0;
              piVar31 = piVar33;
              uVar14 = uVar25;
              if (0 < iVar32) {
                do {
                  bVar22 = (byte)uVar25;
                  uVar25 = uVar25 + 1;
                  uVar37 = uVar14 | *piVar31 << (bVar22 & 0x1f);
                  piVar31 = piVar31 + 1;
                  uVar14 = uVar37;
                } while ((int)uVar25 < iVar32);
              }
              *(bool *)((longlong)piVar33 + -1) = 0 < (int)uVar37;
              if ((uVar37 != 0) && (1 < iVar32)) {
                uVar38 = *(undefined8 *)(&DAT_180a369d0 + (longlong)iVar32 * 8);
                *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df410;
                FUN_1807de740(param_5,uVar37 - 1,uVar38,8);
              }
              iVar32 = param_2[1];
              iVar35 = iVar35 + 1;
              piVar33 = piVar33 + 0x9d8;
              param_1 = local_40;
            } while (iVar35 < iVar32);
          }
          iVar35 = 0;
          local_98 = 0;
          if (0 < *(int *)(param_1 + 0x2cf)) {
            piVar33 = (int *)((longlong)param_1 + 0x39dc);
            local_58 = (char *)((longlong)param_1 + 0x17fd);
            do {
              iVar23 = 0;
              if (iVar32 < 1) {
                iVar32 = param_2[1];
              }
              else {
                puVar21 = (undefined4 *)((longlong)param_1 + 0x11e4);
                piVar31 = piVar33 + -0x9d9;
                pcVar40 = local_58;
                local_50 = piVar33;
                do {
                  if (piVar31[1] != 0) {
                    if ((iVar32 == 2) && (iVar23 == 0)) {
                      *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df4b4;
                      FUN_1807f5280(param_5,(longlong)param_1 + ((longlong)iVar35 * 3 + 0x2771) * 2)
                      ;
                      if (*piVar33 == 0) {
                        uVar1 = *(undefined1 *)(local_98 + 0x4ef4 + (longlong)param_1);
                        *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df4d0;
                        FUN_1807f5260(param_5,uVar1);
                      }
                    }
                    if ((iVar35 < 1) || (uVar28 = 2, *piVar31 == 0)) {
                      uVar28 = 0;
                    }
                    *(undefined4 *)((longlong)&local_e8 + lVar29) = uVar28;
                    *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df50d;
                    FUN_1807f5a90(param_1 + (longlong)iVar23 * 0x4ec,param_5,iVar35,1);
                    cVar2 = pcVar40[1];
                    cVar3 = *pcVar40;
                    *(undefined4 *)((longlong)&local_e8 + lVar29) = *puVar21;
                    *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df544;
                    FUN_1807f5530(param_5,(int)cVar3,(int)cVar2,
                                  (longlong)iVar35 * 0x140 + (longlong)iVar23 * 0x2760 + 0x184c +
                                  (longlong)param_1);
                    iVar32 = local_80[1];
                    piVar33 = local_50;
                  }
                  iVar23 = iVar23 + 1;
                  piVar31 = piVar31 + 0x9d8;
                  puVar21 = puVar21 + 0x9d8;
                  pcVar40 = pcVar40 + 0x2760;
                  param_2 = local_80;
                } while (iVar23 < iVar32);
              }
              local_98 = local_98 + 1;
              local_58 = local_58 + 0x24;
              piVar33 = piVar33 + 1;
              iVar35 = iVar35 + 1;
              local_50 = piVar33;
            } while (iVar35 < *(int *)(param_1 + 0x2cf));
          }
          iVar35 = 0;
          if (0 < iVar32) {
            do {
              lVar26 = (longlong)iVar35;
              iVar35 = iVar35 + 1;
              *(undefined8 *)(lVar26 * 0x2760 + 0x127c + (longlong)param_1) = 0;
              *(undefined4 *)(lVar26 * 0x2760 + 0x1284 + (longlong)param_1) = 0;
            } while (iVar35 < param_2[1]);
          }
          iVar32 = 0x1f;
          if (*(uint *)(param_5 + 0x20) != 0) {
            for (; *(uint *)(param_5 + 0x20) >> iVar32 == 0; iVar32 = iVar32 + -1) {
            }
          }
          piVar33 = (int *)((longlong)param_1 + 0x11e4);
          piVar31 = (int *)((longlong)param_1 + 0x167c);
          *(int *)(param_1 + 0x9df) = (*(int *)(param_5 + 0x18) - iVar32) + -1;
        }
        *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df60e;
        FUN_1807f5e60(param_1);
        iVar32 = param_2[7];
        local_98 = CONCAT44(local_98._4_4_,iVar32);
        iVar35 = (iVar32 * param_2[6]) / 1000;
        if (param_7 == 0) {
          iVar35 = iVar35 - *(int *)(param_1 + 0x9df);
        }
        iVar23 = 100;
        if (param_2[6] != 10) {
          iVar23 = 0x32;
        }
        iVar23 = iVar23 * (short)((longlong)iVar35 / (longlong)*(int *)(param_1 + 0x2cf)) +
                 *(int *)((longlong)param_1 + 0x4efc) * -2;
        if ((param_7 == 0) && (0 < *piVar31)) {
          iVar16 = 0x1f;
          if (*(uint *)(param_5 + 0x20) != 0) {
            for (; *(uint *)(param_5 + 0x20) >> iVar16 == 0; iVar16 = iVar16 + -1) {
            }
          }
          iVar23 = iVar23 + (((*piVar31 *
                               (int)((longlong)iVar35 / (longlong)*(int *)(param_1 + 0x2cf)) -
                              *(int *)(param_5 + 0x18)) + *(int *)(param_1 + 0x9df) + iVar16) * 1000
                            + 1000) / 500;
        }
        if (iVar32 < 0x1389) {
          if (iVar23 < 0x1389) {
            iVar35 = iVar23;
            if (iVar23 < iVar32) {
              iVar35 = iVar32;
            }
            local_98 = CONCAT44(local_98._4_4_,iVar35);
          }
          else {
            local_98 = CONCAT44(local_98._4_4_,5000);
            iVar35 = 5000;
          }
        }
        else {
          iVar35 = iVar32;
          if (iVar23 <= iVar32) {
            if (iVar23 < 5000) {
              iVar23 = 5000;
            }
            local_98 = CONCAT44(local_98._4_4_,iVar23);
            iVar35 = iVar23;
          }
        }
        iVar32 = *piVar33;
        if (param_2[1] == 2) {
          iVar23 = *piVar31;
          *(int *)((longlong)local_d8 + lVar29 + 0x20) = iVar32;
          *(undefined4 *)((longlong)local_d8 + lVar29 + 0x18) =
               *(undefined4 *)((longlong)param_1 + 0x11dc);
          *(int *)((longlong)local_d8 + lVar29 + 0x10) = param_2[0xf];
          *(undefined4 *)((longlong)local_d8 + lVar29 + 8) = *(undefined4 *)(param_1 + 0x236);
          *(int *)((longlong)local_d8 + lVar29) = iVar35;
          *(int **)((longlong)&lStack_e0 + lVar29) = local_48;
          *(longlong *)((longlong)&local_e8 + lVar29) =
               (longlong)iVar23 + 0x4ef4 + (longlong)param_1;
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df766;
          FUN_1807f4a30(param_1 + 0x9d8,(longlong)param_1 + 0x13f4,(longlong)param_1 + 0x3b54,
                        (longlong)param_1 + ((longlong)iVar23 * 3 + 0x2771) * 2);
          if (*(char *)((longlong)param_1 + (longlong)*piVar31 + 0x4ef4) == '\0') {
            if (*(int *)((longlong)param_1 + 0x4f14) == 1) {
              param_1[0x86e] = 0;
              *(undefined4 *)(param_1 + 0x86f) = 0;
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df79f;
              memset(param_1 + 0x4fe,0,0x1120);
              param_1[0x4ee] = 0;
              *(undefined4 *)((longlong)param_1 + 0x391c) = 100;
              *(undefined4 *)(param_1 + 0x71b) = 100;
              *(undefined1 *)(param_1 + 0x86e) = 10;
              *(undefined1 *)((longlong)param_1 + 0x3919) = 0;
              *(undefined4 *)(param_1 + 0x71d) = 0x10000;
              *(undefined4 *)((longlong)param_1 + 0x3994) = 1;
            }
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df7e6;
            FUN_1807f5fe0(param_1 + 0x4ec);
          }
          else {
            *(undefined1 *)((longlong)*piVar31 + 0x39d8 + (longlong)param_1) = 0;
          }
          if (param_7 == 0) {
            iVar32 = *piVar31;
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df813;
            FUN_1807f5280(param_5,(longlong)param_1 + ((longlong)iVar32 * 3 + 0x2771) * 2);
            if (*(char *)((longlong)*piVar31 + 0x39d8 + (longlong)param_1) == '\0') {
              uVar1 = *(undefined1 *)((longlong)param_1 + (longlong)*piVar31 + 0x4ef4);
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df830;
              FUN_1807f5260(param_5,uVar1);
            }
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x27e) = *(undefined4 *)((longlong)param_1 + 0x4ec4);
          *(undefined4 *)((longlong)param_1 + 0x4ec4) =
               *(undefined4 *)((longlong)param_1 + (longlong)iVar32 * 2 + 0x13f0);
        }
        *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df854;
        FUN_1807f5fe0(param_1);
        iVar32 = param_2[1];
        iVar23 = 0;
        if (0 < iVar32) {
          piVar33 = local_48;
          piVar31 = (int *)((longlong)param_1 + 0x167c);
          piVar39 = local_80;
          do {
            iVar16 = piVar39[0xe];
            iVar15 = iVar16;
            if (local_9c == 2) {
              if (local_a8 == 0) {
                iVar15 = iVar16 * 3;
LAB_1807df89a:
                iVar15 = iVar15 / 5;
              }
            }
            else if (local_9c == 3) {
              if (local_a8 == 0) {
                iVar15 = iVar16 * 2;
                goto LAB_1807df89a;
              }
              if (local_a8 == 1) {
                iVar15 = (int)((iVar16 * 3 >> 0x1f & 3U) + iVar16 * 3) >> 2;
              }
            }
            if ((piVar39[0xd] == 0) || (uVar28 = 1, local_a8 != local_9c + -1)) {
              uVar28 = 0;
            }
            if (((iVar32 != 1) && (iVar35 = *piVar33, iVar23 == 0)) && (0 < local_48[1])) {
              uVar28 = 0;
              iVar15 = iVar15 + iVar16 / (local_9c * -2);
            }
            if (0 < iVar35) {
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df938;
              FUN_1807f5450(param_1 + (longlong)iVar23 * 0x4ec,iVar35);
              if (*(int *)((longlong)param_1 + 0x167c) - iVar23 < 1) {
                uVar38 = 0;
              }
              else if ((iVar23 < 1) || (uVar38 = 1, *(int *)((longlong)param_1 + 0x4f14) == 0)) {
                uVar38 = 2;
              }
              *(undefined4 *)((longlong)&lStack_e0 + lVar29) = uVar28;
              *(int *)((longlong)&local_e8 + lVar29) = iVar15;
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df986;
              local_a4 = FUN_1807f6080(param_1 + (longlong)iVar23 * 0x4ec,param_6,param_5,uVar38);
              piVar39 = local_80;
            }
            *piVar31 = *piVar31 + 1;
            iVar23 = iVar23 + 1;
            piVar33 = piVar33 + 1;
            piVar31[-0x111] = 0;
            piVar31[-2] = 0;
            piVar31 = piVar31 + 0x9d8;
            iVar32 = piVar39[1];
            param_2 = local_80;
            iVar35 = (int)local_98;
          } while (iVar23 < iVar32);
        }
        uVar14 = 0;
        *(int *)((longlong)param_1 + 0x4f14) =
             (int)*(char *)((longlong)*(int *)((longlong)param_1 + 0x167c) + 0x4ef3 +
                           (longlong)param_1);
        if ((0 < *param_6) &&
           (iVar32 = *(int *)(param_1 + 0x2cf), *(int *)((longlong)param_1 + 0x167c) == iVar32)) {
          uVar25 = param_2[1];
          if (0 < (int)uVar25) {
            puVar36 = param_1 + 0x24f;
            uVar17 = (ulonglong)uVar25;
            do {
              lVar26 = 0;
              if (0 < (longlong)*(int *)(puVar36 + 0x80)) {
                do {
                  uVar14 = uVar14 * 2 | (int)*(char *)(lVar26 + (longlong)puVar36);
                  lVar26 = lVar26 + 1;
                } while (lVar26 < *(int *)(puVar36 + 0x80));
              }
              uVar14 = uVar14 * 2 | (int)*(char *)((longlong)puVar36 + 3);
              puVar36 = puVar36 + 0x4ec;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
          }
          if (param_7 == 0) {
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807dfa77;
            FUN_1807de8c0(param_5,uVar14,(iVar32 + 1) * uVar25);
            uVar25 = param_2[1];
          }
          if ((*(int *)((longlong)param_1 + 0x17cc) != 0) &&
             ((uVar25 == 1 || (*(int *)((longlong)param_1 + 0x3f2c) != 0)))) {
            *param_6 = 0;
          }
          *(int *)((longlong)param_1 + 0x4efc) = *(int *)((longlong)param_1 + 0x4efc) + *param_6 * 8
          ;
          iVar32 = *(int *)((longlong)param_1 + 0x4efc) - (param_2[6] * param_2[7]) / 1000;
          if (iVar32 < 0x2711) {
            if (iVar32 < 0) {
              iVar32 = 0;
            }
          }
          else {
            iVar32 = 10000;
          }
          *(int *)((longlong)param_1 + 0x4efc) = iVar32;
          if (*(int *)(param_1 + 0x236) <
              (int)((ulonglong)((longlong)*(short *)((longlong)param_1 + 0x4f0c) * 0xc74) >> 0x10) +
              0xd) {
            *(undefined4 *)(param_1 + 0x9e2) = 1;
            *(undefined4 *)((longlong)param_1 + 0x4f0c) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x9e2) = 0;
            *(int *)((longlong)param_1 + 0x4f0c) = *(int *)((longlong)param_1 + 0x4f0c) + param_2[6]
            ;
          }
        }
        uVar17 = (ulonglong)local_a4;
        if (local_90 == 0) goto LAB_1807dfb57;
        local_a8 = local_a8 + 1;
      } while( true );
    }
    uVar17 = 0xffffff9b;
    puVar34 = auStack_108;
  }
  goto LAB_1807dfc38;
LAB_1807dfb57:
  local_74 = *(int *)(param_1 + 0x9e2);
LAB_1807dfb60:
  iVar32 = 0;
  *(int *)(param_1 + 0x9e1) = param_2[1];
  param_2[0x13] = local_74;
  if ((*(int *)((longlong)param_1 + 0x11dc) != 0x10) ||
     (iVar35 = 1, *(int *)((longlong)param_1 + 0x1c) != 0)) {
    iVar35 = 0;
  }
  param_2[0x14] = iVar35;
  iVar35 = 0;
  param_2[0x12] = *(short *)((longlong)param_1 + 0x11dc) * 1000;
  if (param_2[0xf] == 0) {
    iVar35 = (int)*(short *)((longlong)param_1 + 0x4edc);
  }
  param_2[0x15] = iVar35;
  if (param_7 != 0) {
    param_2[6] = local_70;
    param_2[9] = local_6c;
    if (0 < param_2[1]) {
      puVar21 = (undefined4 *)((longlong)param_1 + 0x1244);
      do {
        puVar21[-3] = 0;
        iVar32 = iVar32 + 1;
        *puVar21 = 0;
        puVar21 = puVar21 + 0x9d8;
      } while (iVar32 < param_2[1]);
    }
  }
  param_2[0x17] = (int)*(char *)((longlong)param_1 + 0x12a5);
  param_2[0x18] =
       (int)*(short *)(&DAT_180a36a68 +
                      ((longlong)*(char *)((longlong)param_1 + 0x12a6) +
                      ((longlong)*(char *)((longlong)param_1 + 0x12a5) >> 1) * 2) * 2);
  puVar34 = auStack_108 + lVar29;
LAB_1807dfc38:
  *(undefined8 *)(puVar34 + -8) = 0x1807dfc44;
  return uVar17;
}



/* FUN_1807dfc80 @ 0x1807dfc80 */

int FUN_1807dfc80(void *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  memset(param_1,0,0x4f18);
  lVar3 = 2;
  pvVar2 = param_1;
  do {
    iVar1 = FUN_1807f6df0(pvVar2,param_2);
    iVar4 = iVar4 + iVar1;
    pvVar2 = (void *)((longlong)pvVar2 + 0x2760);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)((longlong)param_1 + 0x4f04) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4f00) = 1;
  *param_3 = 1;
  param_3[1] = *(undefined4 *)((longlong)param_1 + 0x4f04);
  param_3[2] = *(undefined4 *)((longlong)param_1 + 0x11c8);
  param_3[3] = *(undefined4 *)((longlong)param_1 + 0x11d0);
  param_3[4] = *(undefined4 *)((longlong)param_1 + 0x11d4);
  param_3[5] = *(undefined4 *)((longlong)param_1 + 0x11d8);
  param_3[6] = *(undefined4 *)((longlong)param_1 + 0x1200);
  param_3[7] = *(undefined4 *)((longlong)param_1 + 0x11fc);
  param_3[8] = *(undefined4 *)((longlong)param_1 + 0x1204);
  param_3[9] = *(undefined4 *)((longlong)param_1 + 0x120c);
  param_3[10] = *(undefined4 *)((longlong)param_1 + 0x17d4);
  param_3[0xc] = *(undefined4 *)((longlong)param_1 + 0x17c8);
  param_3[0xd] = *(undefined4 *)((longlong)param_1 + 0x1240);
  param_3[0x12] = *(short *)((longlong)param_1 + 0x11dc) * 1000;
  param_3[0x13] = *(undefined4 *)((longlong)param_1 + 0x11b4);
  if ((*(int *)((longlong)param_1 + 0x11dc) == 0x10) && (*(int *)((longlong)param_1 + 0x1c) == 0)) {
    param_3[0x14] = 1;
  }
  else {
    param_3[0x14] = 0;
  }
  return iVar4;
}



/* FUN_1807dfdd0 @ 0x1807dfdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1807dfdd0(void *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  void *_Dst;
  undefined1 auStack_258 [32];
  int local_238;
  int local_230;
  undefined4 local_228;
  undefined1 local_218 [4];
  undefined4 local_214;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  if (param_2 < 1) {
LAB_1807dfe73:
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != param_3) {
      if (param_3 <= param_2) goto LAB_1807dfe73;
      local_214 = 0;
      _Dst = (void *)(((longlong)param_3 - (longlong)param_2) + (longlong)param_1);
      memmove(_Dst,param_1,(longlong)param_2);
      uVar1 = FUN_1807dfeb0(local_218,_Dst,param_2,0);
      local_230 = (int)uVar1;
      if (local_230 != 0) {
        return uVar1;
      }
      local_228 = 1;
      local_238 = param_3;
      uVar1 = FUN_1807dffa0(local_218,0,local_214,param_1);
      if ((int)uVar1 < 1) {
        return uVar1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* FUN_1807e0340 @ 0x1807e0340 */

float FUN_1807e0340(longlong param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  lVar14 = (longlong)param_3;
  iVar12 = 0;
  fVar17 = 0.0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  if (0 < param_3 + -3) {
    uVar9 = (param_3 - 4U >> 2) + 1;
    uVar11 = (ulonglong)uVar9;
    iVar12 = uVar9 * 4;
    pfVar10 = param_2;
    do {
      pfVar1 = (float *)((param_1 - (longlong)param_2) + (longlong)pfVar10);
      fVar6 = *pfVar10;
      pfVar7 = pfVar10 + 1;
      pfVar8 = pfVar10 + 2;
      pfVar2 = pfVar10 + 3;
      pfVar10 = pfVar10 + 4;
      fVar17 = fVar17 + *pfVar1 * fVar6;
      fVar18 = fVar18 + pfVar1[1] * *pfVar7;
      fVar19 = fVar19 + pfVar1[2] * *pfVar8;
      fVar20 = fVar20 + pfVar1[3] * *pfVar2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  lVar15 = (longlong)iVar12;
  fVar17 = fVar17 + fVar19 + fVar18 + fVar20;
  if (lVar15 < lVar14) {
    if (3 < lVar14 - lVar15) {
      pfVar10 = param_2 + lVar15 + 1;
      lVar16 = param_1 - (longlong)param_2;
      lVar13 = ((lVar14 - lVar15) - 4U >> 2) + 1;
      lVar15 = lVar15 + lVar13 * 4;
      do {
        pfVar3 = (float *)(lVar16 + -4 + (longlong)pfVar10);
        pfVar1 = pfVar10 + -1;
        pfVar2 = (float *)((longlong)pfVar10 + lVar16);
        fVar18 = *pfVar10;
        pfVar4 = (float *)(lVar16 + 4 + (longlong)pfVar10);
        pfVar7 = pfVar10 + 1;
        pfVar5 = (float *)(lVar16 + 8 + (longlong)pfVar10);
        pfVar8 = pfVar10 + 2;
        pfVar10 = pfVar10 + 4;
        fVar17 = *pfVar3 * *pfVar1 + fVar17 + *pfVar2 * fVar18 + *pfVar4 * *pfVar7 +
                 *pfVar5 * *pfVar8;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    if (lVar15 < lVar14) {
      pfVar10 = param_2 + lVar15;
      lVar14 = lVar14 - lVar15;
      do {
        pfVar1 = (float *)((longlong)pfVar10 + (param_1 - (longlong)param_2));
        fVar18 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        fVar17 = fVar17 + *pfVar1 * fVar18;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    return fVar17;
  }
  return fVar17;
}



/* FUN_1807e0bf0 @ 0x1807e0bf0 */

void FUN_1807e0bf0(longlong param_1,undefined8 param_2,longlong param_3,uint param_4,int param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
                  undefined4 param_10,undefined8 param_11,undefined4 *param_12)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    iVar4 = *(int *)(param_1 + 0x1d1c);
    uVar1 = (param_9 * 0x5f) / 0x32;
    if ((int)(param_4 & 0xfffffffe) <= (int)uVar1) {
      uVar1 = param_4 & 0xfffffffe;
    }
    iVar3 = uVar1 - iVar4;
    if (0 < iVar3) {
      param_9 = param_9 / 0x32;
      do {
        iVar2 = param_9;
        if (iVar3 <= param_9) {
          iVar2 = iVar3;
        }
        FUN_1807e1090(param_1,param_2,param_3,iVar2,iVar4,param_6,param_7,param_8,param_10,param_11)
        ;
        iVar4 = iVar4 + param_9;
        iVar3 = iVar3 - param_9;
      } while (0 < iVar3);
    }
    *(uint *)(param_1 + 0x1d1c) = uVar1 - param_5;
  }
  *param_12 = 0;
  FUN_1807e4940(param_1,param_12,param_5);
  return;
}



/* FUN_1807e4c20 @ 0x1807e4c20 */

int FUN_1807e4c20(uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar3 = 0x20;
  }
  else {
    iVar3 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> iVar3 == 0; iVar3 = iVar3 + -1) {
      }
    }
    iVar3 = 0x1f - iVar3;
  }
  iVar2 = 0x18 - iVar3;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      bVar1 = -(byte)iVar2 & 0x1f;
      param_1 = param_1 << bVar1 | param_1 >> 0x20 - bVar1;
    }
    else {
      bVar1 = (byte)iVar2 & 0x1f;
      param_1 = param_1 >> bVar1 | param_1 << 0x20 - bVar1;
    }
  }
  param_1 = param_1 & 0x7f;
  return param_1 + 0xf80 +
         (int)((ulonglong)((longlong)(int)((0x80 - param_1) * param_1) * 0xb3) >> 0x10) +
         iVar3 * -0x80;
}



/* FUN_1807e4c80 @ 0x1807e4c80 */

int FUN_1807e4c80(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((int)param_1 < 0) {
    return 0;
  }
  if (0xf7e < (int)param_1) {
    return 0x7fffffff;
  }
  uVar2 = param_1 & 0x7f;
  iVar3 = 1 << ((byte)((int)param_1 >> 7) & 0x1f);
  iVar1 = (int)((ulonglong)((longlong)(int)((0x80 - uVar2) * uVar2) * -0xae) >> 0x10) + uVar2;
  if ((int)param_1 < 0x800) {
    return (iVar1 * iVar3 >> 7) + iVar3;
  }
  return iVar1 * (iVar3 >> 7) + iVar3;
}



