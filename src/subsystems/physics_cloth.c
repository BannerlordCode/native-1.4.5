/* Subsystem: physics_cloth — grouped by name-prefix + call-graph affinity. */

/* cloth_element_list_dtor_a @ 0x1800fd880 */

void cloth_element_list_dtor_a(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_refcounted_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* cloth_simulation_system_ctor @ 0x1800fe4a0 */

undefined4 * cloth_simulation_system_ctor(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  _Mtx_init_in_situ(param_1 + 2,2);
  concurrent_queue_init(param_1 + 0x16,0x2000,1);
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  param_1[0x36] = 3;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  param_1[0x3e] = 3;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  param_1[0x46] = 3;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  param_1[0x4e] = 3;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 3;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = 3;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x62) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  param_1[0x66] = 3;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  param_1[0x6e] = 3;
  _Mtx_init_in_situ(param_1 + 0x70,2);
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  param_1[0x8a] = 3;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  param_1[0x92] = 3;
  LOCK();
  param_1[0x94] = 0;
  UNLOCK();
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar2 * 2 + 0x96) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar2 + 0x2a8) = 1;
    UNLOCK();
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  *(undefined8 *)(param_1 + 0xae) = 0;
  puVar1 = param_1 + 0xb2;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  param_1[0xbc] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0xb4) = puVar1;
  *(undefined8 *)(param_1 + 0xb6) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xba) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xc0,8,0xd,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0xda) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  *(undefined8 *)(param_1 + 0xde) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe2) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xe8,8,0xd,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0x102) = 0;
  *(undefined8 *)(param_1 + 0x104) = 0;
  *(undefined8 *)(param_1 + 0x106) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x10a) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x10e) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x112) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x116) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  puVar1 = param_1 + 0x11a;
  *(undefined8 *)(param_1 + 0x120) = 0;
  param_1[0x124] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x11c) = puVar1;
  *(undefined8 *)(param_1 + 0x11e) = 0;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x122) = 0;
  *(undefined8 *)(param_1 + 0x1028) = 0;
  *(undefined8 *)(param_1 + 0x102a) = 0;
  *(undefined8 *)(param_1 + 0x102c) = 0;
  puVar1 = param_1 + 0x103a;
  *(undefined8 *)(param_1 + 0x1040) = 0;
  param_1[0x1044] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x103c) = puVar1;
  *(undefined8 *)(param_1 + 0x103e) = 0;
  *(undefined1 *)(param_1 + 0x1040) = 0;
  *(undefined8 *)(param_1 + 0x1042) = 0;
  puVar1 = param_1 + 0x1046;
  *(undefined8 *)(param_1 + 0x104c) = 0;
  param_1[0x1050] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x1048) = puVar1;
  *(undefined8 *)(param_1 + 0x104a) = 0;
  *(undefined1 *)(param_1 + 0x104c) = 0;
  *(undefined8 *)(param_1 + 0x104e) = 0;
  cloth_sim_params_init_defaults(param_1 + 0x1052);
  *(undefined ***)(param_1 + 0x1066) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1068) = 0;
  param_1[0x106a] = 0;
  *(undefined ***)(param_1 + 0x1066) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x106c) = 0;
  *(undefined8 *)(param_1 + 0x1068) = 0;
  param_1[0x106a] = 0;
  param_1[0xbe] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  return param_1;
}



/* cloth_system_dtor @ 0x1800fe860 */

void cloth_system_dtor(void)

{
  cloth_entry_array_destroy();
  return;
}



/* FUN_1800fe880 @ 0x1800fe880 */

void FUN_1800fe880(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* cloth_resource_holder_dtor @ 0x1800fe8b0 */

void cloth_resource_holder_dtor(void *param_1)

{
  if (*(longlong **)((longlong)param_1 + 0x90) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x90) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x88) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x80) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x80) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x78) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x70) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x68) + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1,8,0xd,refcounted_release);
  return;
}



/* cloth_element_list_dtor_b @ 0x1800fe950 */

void cloth_element_list_dtor_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy_2(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* cloth_element_list_dtor_c @ 0x1800fe980 */

void cloth_element_list_dtor_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_release_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_1800fe9b0 @ 0x1800fe9b0 */

void FUN_1800fe9b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_1800fe9e0 @ 0x1800fe9e0 */

void FUN_1800fe9e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy_2(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_1800fea10 @ 0x1800fea10 */

void FUN_1800fea10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_release_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* cloth_prepare_simulation @ 0x1800fea40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cloth_prepare_simulation(longlong *****param_1,uint param_2)

{
  longlong *plVar1;
  char cVar2;
  ulonglong uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  PSRWLOCK pRVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  BOOL BVar15;
  longlong *****ppppplVar16;
  longlong ****pppplVar17;
  char cVar18;
  longlong lVar19;
  longlong *plVar20;
  PSRWLOCK pRVar21;
  longlong *plVar22;
  char cVar23;
  longlong lVar24;
  longlong lVar25;
  bool bVar26;
  bool bVar27;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar28;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  longlong ****local_res8;
  uint local_res10 [2];
  longlong ****local_res18;
  longlong ****local_res20;
  uint local_100;
  uint local_fc;
  longlong ****local_f0;
  longlong local_e8;
  PSRWLOCK local_e0;
  longlong *local_d8;
  longlong ****local_d0;
  PSRWLOCK local_c8;
  undefined1 local_c0;
  PSRWLOCK local_b8;
  PSRWLOCK local_b0;
  ulonglong local_a8;
  longlong *local_a0;
  longlong *local_98;
  uint *local_90;
  PSRWLOCK local_88;
  undefined1 local_80;
  undefined8 local_78;
  PSRWLOCK local_70;
  longlong *local_68;
  longlong ****local_60;
  longlong ****local_58;
  
  puVar10 = DAT_180d95e00;
  local_78 = 0xfffffffffffffffe;
  DAT_180d95e00[4] = 0;
  local_res8 = (longlong ****)param_1;
  local_res10[0] = param_2;
  cVar12 = hashtable_find_test_entry(param_1,0x39);
  if (cVar12 != '\0') {
    *(undefined4 *)(puVar10 + 0x2f8) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  }
  local_res18 = (longlong ****)(puVar10 + 0x1c0);
  iVar13 = _Mtx_lock(local_res18);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  iVar13 = 0;
  plVar1 = (longlong *)(puVar10 + 0x210);
  lVar24 = *plVar1;
  if (*(longlong *)(puVar10 + 0x218) - lVar24 >> 3 != 0) {
    lVar25 = 0;
    do {
      lVar24 = *(longlong *)(lVar25 + lVar24);
      *(undefined2 *)(lVar24 + 0x2e0) = 0;
      lVar19 = *(longlong *)(lVar24 + 0x2d8);
      if (lVar19 != 0) {
        release_refcounted_member_array(lVar19);
        FUN_18074b280(lVar19);
      }
      *(undefined8 *)(lVar24 + 0x2d8) = 0;
      puVar11 = DAT_180d95e00;
      if (*(int *)(lVar24 + 0x2e4) != -1) {
        local_res10[0] = *(uint *)(lVar24 + 0x2e4);
        lVar19 = (longlong)(int)local_res10[0];
        pRVar21 = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
        local_80 = 0;
        local_88 = pRVar21;
        AcquireSRWLockExclusive(pRVar21);
        local_80 = 1;
        *puVar11 = 1;
        **(undefined1 **)(*(longlong *)(puVar11 + 0x140) + lVar19 * 8) = 0;
        *(undefined8 *)(*(longlong *)(*(longlong *)(puVar11 + 0x140) + lVar19 * 8) + 0x1a8) = 0;
        release_managed_ptr_array(*(longlong *)(*(longlong *)(puVar11 + 0x140) + lVar19 * 8) + 8);
        vector_push_uint(puVar11 + 0xc0,local_res10);
        *(undefined4 *)(lVar24 + 0x2e4) = 0xffffffff;
        ReleaseSRWLockExclusive(pRVar21);
        *(undefined4 *)(lVar24 + 0x2e4) = 0xffffffff;
      }
      iVar13 = iVar13 + 1;
      lVar25 = lVar25 + 8;
      lVar24 = *plVar1;
    } while ((ulonglong)(longlong)iVar13 < (ulonglong)(*(longlong *)(puVar10 + 0x218) - lVar24 >> 3)
            );
  }
  vector_clear_pointers(plVar1);
  iVar13 = 0;
  plVar1 = (longlong *)(puVar10 + 0x230);
  lVar24 = *plVar1;
  if (*(longlong *)(puVar10 + 0x238) - lVar24 >> 3 != 0) {
    lVar25 = 0;
    do {
      lVar24 = *(longlong *)(lVar25 + lVar24);
      *(undefined2 *)(lVar24 + 0x2f0) = 0;
      ppppplVar16 = *(longlong ******)(lVar24 + 0x2e8);
      local_res8 = (longlong ****)ppppplVar16;
      if (ppppplVar16 != (longlong *****)0x0) {
        if (ppppplVar16[1] != (longlong ****)0x0) {
          (*(code *)(*ppppplVar16[1])[7])();
        }
        if (*ppppplVar16 != (longlong ****)0x0) {
          (*(code *)(**ppppplVar16)[7])();
        }
        FUN_18074b280(ppppplVar16);
      }
      *(undefined8 *)(lVar24 + 0x2e8) = 0;
      puVar11 = DAT_180d95e00;
      if (*(int *)(lVar24 + 0x2f4) != -1) {
        lVar19 = (longlong)*(int *)(lVar24 + 0x2f4);
        local_res8 = (longlong ****)CONCAT44(local_res8._4_4_,*(int *)(lVar24 + 0x2f4));
        pRVar21 = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
        local_c0 = 0;
        local_c8 = pRVar21;
        AcquireSRWLockExclusive(pRVar21);
        local_c0 = 1;
        puVar11[2] = 1;
        **(undefined1 **)(*(longlong *)(puVar11 + 0x160) + lVar19 * 8) = 0;
        *(undefined8 *)(*(longlong *)(*(longlong *)(puVar11 + 0x160) + lVar19 * 8) + 0x20) = 0;
        lVar19 = *(longlong *)(*(longlong *)(puVar11 + 0x160) + lVar19 * 8);
        local_d8 = *(longlong **)(lVar19 + 0x10);
        *(undefined8 *)(lVar19 + 0x10) = 0;
        if (local_d8 != (longlong *)0x0) {
          (**(code **)(*local_d8 + 0x38))();
        }
        local_e0 = *(PSRWLOCK *)(lVar19 + 8);
        *(undefined8 *)(lVar19 + 8) = 0;
        if (local_e0 != (PSRWLOCK)0x0) {
          (**(code **)((longlong)local_e0->Ptr + 0x38))();
        }
        vector_push_uint(puVar11 + 0x100,&local_res8);
        *(undefined4 *)(lVar24 + 0x2f4) = 0xffffffff;
        ReleaseSRWLockExclusive(pRVar21);
        *(undefined4 *)(lVar24 + 0x2f4) = 0xffffffff;
      }
      iVar13 = iVar13 + 1;
      lVar25 = lVar25 + 8;
      lVar24 = *plVar1;
    } while ((ulonglong)(longlong)iVar13 < (ulonglong)(*(longlong *)(puVar10 + 0x238) - lVar24 >> 3)
            );
  }
  vector_clear_pointers(plVar1);
  iVar13 = _Mtx_unlock();
  uVar28 = extraout_XMM0_Da;
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
    uVar28 = extraout_XMM0_Da_00;
  }
  local_90 = (uint *)(puVar10 + 0x250);
  local_fc = *local_90;
  local_100 = 0;
  if (0 < (int)local_fc) {
    do {
      bVar27 = false;
      local_a8 = (ulonglong)(local_100 >> 0xc);
      local_d8 = (longlong *)
                 (*(longlong *)(puVar10 + local_a8 * 8 + 600) +
                 (ulonglong)(local_100 & 0xfff) * 0x18);
      lVar24 = *local_d8;
      pRVar21 = *(PSRWLOCK *)(*(longlong *)(*(longlong *)(lVar24 + 0x48) + 0x3c8) + 0x20);
      local_e8 = lVar24;
      local_c8 = pRVar21;
      local_70 = pRVar21;
      if (pRVar21 != (PSRWLOCK)0x0) {
        (**(code **)((longlong)pRVar21->Ptr + 0x28))(pRVar21);
        uVar28 = (**(code **)((longlong)pRVar21->Ptr + 0x38))(pRVar21);
      }
      local_e0 = *(PSRWLOCK *)(lVar24 + 0x48);
      bVar26 = pRVar21 != (PSRWLOCK)0x0;
      pRVar7 = local_e0;
      if (bVar26) {
        bVar27 = ((longlong)pRVar21[8].Ptr - (longlong)pRVar21[7].Ptr & 0xfffffffffffffff0U) != 0x10
        ;
        pRVar7 = pRVar21;
      }
      plVar1 = *(longlong **)((longlong)local_e0[0x79].Ptr + 0x18);
      local_68 = plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
        uVar28 = (**(code **)(*plVar1 + 0x38))(plVar1);
        if (*(char *)((longlong)plVar1 + 0x14) == '\0') {
          uVar28 = cloth_sim_entry_assign(puVar10,(int)plVar1[2],plVar1);
          *(undefined1 *)((longlong)plVar1 + 0x14) = 1;
        }
      }
      uVar3 = (ulonglong)local_res20 >> 8;
      local_res20 = (longlong ****)(uVar3 << 8);
      if (bVar27) {
        local_res20 = (longlong ****)(uVar3 << 8);
LAB_1800ff45d:
        local_fc = local_fc - 1;
        lVar24 = (ulonglong)(local_100 & 0xfff) * 0x18;
        *(undefined1 *)(*(longlong *)(*(longlong *)(puVar10 + local_a8 * 8 + 600) + lVar24) + 0x41)
             = 0;
        *(undefined1 *)(*(longlong *)(*(longlong *)(puVar10 + local_a8 * 8 + 600) + lVar24) + 0x42)
             = local_res20._0_1_;
        plVar20 = (longlong *)
                  (*(longlong *)(puVar10 + (ulonglong)(local_fc >> 0xc) * 8 + 600) +
                  (ulonglong)(local_fc + (local_fc >> 0xc) * -0x1000) * 0x18);
        plVar22 = (longlong *)(*(longlong *)(puVar10 + local_a8 * 8 + 600) + lVar24);
        plVar1 = (longlong *)*plVar20;
        if (plVar1 != (longlong *)0x0) {
          local_a0 = plVar1;
          uVar28 = (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        local_a0 = (longlong *)*plVar22;
        *plVar22 = (longlong)plVar1;
        if (local_a0 != (longlong *)0x0) {
          uVar28 = (**(code **)(*local_a0 + 0x38))();
        }
        plVar1 = (longlong *)plVar20[1];
        if (plVar1 != (longlong *)0x0) {
          local_98 = plVar1;
          uVar28 = (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        local_98 = (longlong *)plVar22[1];
        plVar22[1] = (longlong)plVar1;
        if (local_98 != (longlong *)0x0) {
          uVar28 = (**(code **)(*local_98 + 0x38))();
        }
        *(char *)(plVar22 + 2) = (char)plVar20[2];
      }
      else {
        cVar18 = '\0';
        local_res10[0] = local_res10[0] & 0xffffff00;
        local_res8 = (longlong ****)((ulonglong)local_res8 & 0xffffffffffffff00);
        cVar12 = '\0';
        local_res18 = (longlong ****)((ulonglong)local_res18 & 0xffffffffffffff00);
        bVar27 = false;
        bVar4 = true;
        iVar13 = (int)((longlong)pRVar7[8].Ptr - (longlong)pRVar7[7].Ptr >> 4);
        lVar24 = (longlong)iVar13;
        if (iVar13 < 1) {
LAB_1800ff09e:
          bVar5 = false;
        }
        else {
          lVar25 = 0;
          bVar27 = false;
          do {
            lVar19 = *(longlong *)(lVar25 + (longlong)pRVar7[7].Ptr);
            iVar13 = *(int *)(DAT_180d91da8 + 0x5b0);
            if (iVar13 == -1) {
LAB_1800fef3c:
              if (bVar26) goto LAB_1800fef45;
              cVar12 = (char)local_res18;
              cVar23 = (char)local_res8;
              cVar18 = (char)local_res10[0];
            }
            else {
              if (iVar13 == 0) {
                uVar14 = *(uint *)(lVar19 + 0x100) >> 4;
              }
              else {
                if (iVar13 != 1) goto LAB_1800fef3c;
                uVar14 = *(uint *)(lVar19 + 0x100) >> 0x16;
              }
              if ((uVar14 & 1) == 0) goto LAB_1800fef3c;
LAB_1800fef45:
              if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                uVar28 = extraout_XMM0_Da_01;
              }
              if (*(longlong *)(lVar19 + 0x2d8) == 0) {
                local_88 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
                local_88->Ptr = (PVOID)0x0;
                local_88[1].Ptr = (PVOID)0x0;
                local_88[2].Ptr = (PVOID)0x0;
                local_88[3].Ptr = (PVOID)0x0;
                local_88[4].Ptr = (PVOID)0x0;
                local_88[5].Ptr = (PVOID)0x0;
                local_88[6].Ptr = (PVOID)0x0;
                local_88[7].Ptr = (PVOID)0x0;
                local_88[8].Ptr = (PVOID)0x0;
                local_88[9].Ptr = (PVOID)0x0;
                local_88[10].Ptr = (PVOID)0x0;
                local_88[0xb].Ptr = (PVOID)0x0;
                local_88[0xc].Ptr = (PVOID)0x0;
                uVar9 = _UNK_180ae266c;
                uVar8 = DAT_180ae2668;
                uVar28 = DAT_180ae2664;
                *(undefined4 *)&local_88[0x10].Ptr = DAT_180ae2660;
                *(undefined4 *)((longlong)&local_88[0x10].Ptr + 4) = uVar28;
                *(undefined4 *)&local_88[0x11].Ptr = uVar8;
                *(undefined4 *)((longlong)&local_88[0x11].Ptr + 4) = uVar9;
                uVar9 = _UNK_180ae266c;
                uVar8 = DAT_180ae2668;
                uVar28 = DAT_180ae2664;
                *(undefined4 *)&local_88[0x12].Ptr = DAT_180ae2660;
                *(undefined4 *)((longlong)&local_88[0x12].Ptr + 4) = uVar28;
                *(undefined4 *)&local_88[0x13].Ptr = uVar8;
                *(undefined4 *)((longlong)&local_88[0x13].Ptr + 4) = uVar9;
                *(undefined8 *)((longlong)&local_88[0xd].Ptr + 4) = 0;
                *(undefined8 *)((longlong)&local_88[0xe].Ptr + 4) = 0;
                *(undefined4 *)((longlong)&local_88[0xf].Ptr + 4) = 0;
                *(undefined4 *)&local_88[0xd].Ptr = 0;
                *(undefined4 *)&local_88[0x14].Ptr = 0;
                *(PSRWLOCK *)(lVar19 + 0x2d8) = local_88;
                uVar28 = object_pool_acquire_index(DAT_180d95e00,0,lVar19 + 0x2e4);
              }
              cVar2 = *(char *)(lVar19 + 0x2e1);
              cVar23 = (char)local_res8;
              if (cVar2 == '\0') {
                local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
                cVar18 = '\x01';
LAB_1800ff053:
                cVar12 = (char)local_res18;
              }
              else {
                cVar18 = (char)local_res10[0];
                if (cVar2 == '\x02') {
                  local_res8 = (longlong ****)CONCAT71(local_res8._1_7_,1);
                  cVar23 = '\x01';
                  goto LAB_1800ff053;
                }
                if (cVar2 != '\x01') {
                  if (cVar2 == '\x03') {
                    bVar27 = true;
                  }
                  goto LAB_1800ff053;
                }
                local_res18 = (longlong ****)CONCAT71(local_res18._1_7_,1);
                cVar12 = '\x01';
              }
              if ((bVar4) && (cVar2 == '\x04')) {
                bVar4 = true;
              }
              else {
                bVar4 = false;
              }
            }
            lVar25 = lVar25 + 0x10;
            lVar24 = lVar24 + -1;
          } while (lVar24 != 0);
          pRVar21 = local_c8;
          if ((cVar23 == '\0') || ((char)local_d8[2] == '\0')) goto LAB_1800ff09e;
          bVar5 = true;
        }
        if (cVar12 == '\0') {
          if ((bVar27) || (bVar4)) {
            if ((cVar18 != '\0') || ((bVar5 || (bVar27)))) goto LAB_1800ff264;
LAB_1800ff2b0:
            if (pRVar21 == (PSRWLOCK)0x0) {
              if (!bVar4) goto LAB_1800ff453;
LAB_1800ff67b:
              uVar28 = cloth_body_instance_create(puVar10,local_e8);
              local_res20 = (longlong ****)CONCAT71(local_res20._1_7_,1);
              goto LAB_1800ff45d;
            }
            if (!bVar4) {
LAB_1800ff453:
              uVar28 = cloth_body_instance_release(uVar28,local_e8);
              goto LAB_1800ff45d;
            }
            bVar6 = false;
            bVar27 = false;
            cVar12 = '\0';
            local_res10[0] = local_res10[0] & 0xffffff00;
            bVar4 = false;
            bVar26 = false;
            bVar5 = true;
            iVar13 = (int)((longlong)local_e0[8].Ptr - (longlong)local_e0[7].Ptr >> 4);
            lVar24 = (longlong)iVar13;
            if (iVar13 < 1) {
LAB_1800ff426:
              bVar27 = false;
            }
            else {
              lVar25 = 0;
              do {
                lVar19 = *(longlong *)(lVar25 + (longlong)local_e0[7].Ptr);
                iVar13 = *(int *)(DAT_180d91da8 + 0x5b0);
                if (iVar13 == -1) {
LAB_1800ff3fc:
                  cVar12 = (char)local_res10[0];
                }
                else {
                  if (iVar13 == 0) {
                    uVar14 = *(uint *)(lVar19 + 0x100) >> 4;
                  }
                  else {
                    if (iVar13 != 1) goto LAB_1800ff3fc;
                    uVar14 = *(uint *)(lVar19 + 0x100) >> 0x16;
                  }
                  if ((uVar14 & 1) == 0) goto LAB_1800ff3fc;
                  if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                    lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                    uVar28 = extraout_XMM0_Da_02;
                  }
                  if (*(longlong *)(lVar19 + 0x2e8) == 0) {
                    local_res8 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0x18,8);
                    *local_res8 = (longlong ***)0x0;
                    local_res8[1] = (longlong ***)0x0;
                    *(undefined4 *)(local_res8 + 2) = 0;
                    *(longlong *****)(lVar19 + 0x2e8) = local_res8;
                    uVar28 = object_pool_acquire_index(DAT_180d95e00,1,lVar19 + 0x2f4);
                  }
                  cVar18 = *(char *)(lVar19 + 0x2f1);
                  if (cVar18 == '\0') {
                    bVar6 = true;
LAB_1800ff3e5:
                    cVar12 = (char)local_res10[0];
                  }
                  else {
                    if (cVar18 == '\x02') {
                      bVar27 = true;
                      goto LAB_1800ff3e5;
                    }
                    if (cVar18 != '\x01') {
                      bVar26 = bVar4;
                      if (cVar18 == '\x03') {
                        bVar4 = true;
                        bVar26 = true;
                      }
                      goto LAB_1800ff3e5;
                    }
                    local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
                    cVar12 = '\x01';
                  }
                  if ((bVar5) && (cVar18 == '\x04')) {
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                }
                lVar25 = lVar25 + 0x10;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
              if ((!bVar27) || ((char)local_d8[2] == '\0')) goto LAB_1800ff426;
              bVar27 = true;
            }
            if ((cVar12 == '\0') && (!bVar26)) {
              if (bVar5) {
                if ((!bVar6) && (!bVar27)) goto LAB_1800ff67b;
              }
              else {
                if (bVar6) {
                  ppppplVar16 = (longlong *****)crash_write_dump(DAT_180d9d9a8,0xd0,8);
                  local_res8 = (longlong ****)ppppplVar16;
                  concurrent_task_base_init(ppppplVar16);
                  pRVar21 = local_e0;
                  *ppppplVar16 = (longlong ****)rglCloth_map_read_task::vftable;
                  ppppplVar16[0x19] = (longlong ****)0x0;
                  local_b0 = local_e0;
                  (**(code **)((longlong)local_e0->Ptr + 0x28))(local_e0);
                  local_b0 = (PSRWLOCK)ppppplVar16[0x19];
                  ppppplVar16[0x19] = &pRVar21->Ptr;
                  if (local_b0 != (PSRWLOCK)0x0) {
                    (*(code *)(*(longlong ****)local_b0)[7])();
                  }
                  iVar13 = (int)((longlong)ppppplVar16[0x19][8] - (longlong)ppppplVar16[0x19][7] >>
                                4);
                  lVar24 = (longlong)iVar13;
                  if (0 < iVar13) {
                    lVar25 = 0;
                    do {
                      lVar19 = *(longlong *)(lVar25 + (longlong)ppppplVar16[0x19][7]);
                      if ((*(uint *)(lVar19 + 0x100) & 0x400000) != 0) {
                        if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                          lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                        }
                        if (*(char *)(lVar19 + 0x2f1) != '\x04') {
                          *(undefined2 *)(lVar19 + 0x2f0) = 0x100;
                        }
                      }
                      lVar25 = lVar25 + 0x10;
                      lVar24 = lVar24 + -1;
                    } while (lVar24 != 0);
                  }
                  local_58 = (longlong ****)ppppplVar16;
                  (*(code *)(*ppppplVar16)[5])(ppppplVar16);
                  lVar24 = DAT_180d8dce8;
                  local_res8 = (longlong ****)&local_d0;
                  local_d0 = (longlong ****)ppppplVar16;
                  (*(code *)(*ppppplVar16)[5])(ppppplVar16);
                  thread_pool_submit_task(lVar24,&local_d0);
                  pppplVar17 = *ppppplVar16;
                  goto LAB_1800ff261;
                }
                if (!bVar27) goto LAB_1800ff453;
              }
            }
          }
          else {
            if (bVar5) {
              if (cVar18 == '\0') goto LAB_1800ff264;
            }
            else if (cVar18 == '\0') goto LAB_1800ff2b0;
            ppppplVar16 = (longlong *****)crash_write_dump(DAT_180d9d9a8,0xd8,8);
            local_res8 = (longlong ****)ppppplVar16;
            concurrent_task_base_init(ppppplVar16);
            *ppppplVar16 = (longlong ****)rglCloth_cook_read_task::vftable;
            ppppplVar16[0x19] = (longlong ****)0x0;
            *(bool *)(ppppplVar16 + 0x1a) = bVar26;
            if (pRVar7 != (PSRWLOCK)0x0) {
              local_b8 = pRVar7;
              (**(code **)((longlong)pRVar7->Ptr + 0x28))(pRVar7);
            }
            local_b8 = (PSRWLOCK)ppppplVar16[0x19];
            ppppplVar16[0x19] = &pRVar7->Ptr;
            if (local_b8 != (PSRWLOCK)0x0) {
              (*(code *)(*(longlong ****)local_b8)[7])();
            }
            iVar13 = (int)((longlong)ppppplVar16[0x19][8] - (longlong)ppppplVar16[0x19][7] >> 4);
            lVar24 = (longlong)iVar13;
            if (0 < iVar13) {
              lVar25 = 0;
              do {
                lVar19 = *(longlong *)(lVar25 + (longlong)ppppplVar16[0x19][7]);
                if (((*(uint *)(lVar19 + 0x100) & 0x400000) != 0) ||
                   (*(char *)(ppppplVar16 + 0x1a) != '\0')) {
                  if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                    lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                  }
                  if (*(char *)(lVar19 + 0x2e1) != '\x04') {
                    *(undefined2 *)(lVar19 + 0x2e0) = 0x100;
                  }
                }
                lVar25 = lVar25 + 0x10;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
            }
            local_60 = (longlong ****)ppppplVar16;
            (*(code *)(*ppppplVar16)[5])(ppppplVar16);
            lVar24 = DAT_180d8dce8;
            local_res18 = (longlong ****)&local_f0;
            local_f0 = (longlong ****)ppppplVar16;
            (*(code *)(*ppppplVar16)[5])(ppppplVar16);
            local_res20 = (longlong ****)&local_f0;
            (*(code *)(*local_f0)[0x10])();
            lVar25 = get_or_create_implicit_producer(lVar24 + 0x310);
            if (lVar25 != 0) {
              explicit_producer_enqueue(lVar25,&local_f0);
            }
            do {
              BVar15 = ReleaseSemaphore(*(HANDLE *)(lVar24 + 0x98),1,(LPLONG)0x0);
              ppppplVar16 = (longlong *****)local_res8;
            } while (BVar15 == 0);
            if ((longlong *****)local_f0 != (longlong *****)0x0) {
              (*(code *)(*local_f0)[7])();
            }
            pppplVar17 = *ppppplVar16;
LAB_1800ff261:
            uVar28 = (*(code *)pppplVar17[7])(ppppplVar16);
          }
        }
LAB_1800ff264:
        local_100 = local_100 + 1;
      }
    } while ((int)local_100 < (int)local_fc);
  }
  pooled_array_resize(local_90,local_fc);
  return;
}



/* cloth_simulate @ 0x1800ff6a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_simulate(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  PSRWLOCK SRWLock;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  uint uVar16;
  uint *puVar18;
  bool bVar19;
  undefined1 auStack_218 [32];
  undefined4 *local_1f8;
  uint local_1e8;
  uint local_1e4;
  undefined1 local_1e0 [8];
  longlong local_1d8;
  int local_1d0;
  int local_1cc;
  uint local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  longlong local_1b8;
  undefined ***local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  longlong local_160;
  longlong local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  longlong *local_128;
  longlong *local_120;
  longlong *local_118;
  longlong *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  PSRWLOCK local_c0;
  undefined1 local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_80 [72];
  ulonglong local_38;
  ulonglong uVar17;
  
  lVar11 = DAT_180d95e00;
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  local_1d8 = DAT_180d95e00;
  iVar9 = *(int *)(param_2 + 0x7718);
  local_1cc = iVar9;
  local_1b8 = param_2;
  if (0 < iVar9) {
    profile_format_label(local_1e0,"Cloth simulation");
    local_1b0 = &local_98;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_88 = 0;
    local_80[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_98,"Cloth simulation");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_98);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,*(undefined8 *)(lVar11 + 0x410));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1,*(undefined8 *)(lVar11 + 0x408));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),5,1,*(undefined8 *)(lVar11 + 0x418));
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3a8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_f8 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_f8 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0,1,&local_f8);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3a0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_1a8 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_1a8 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,1,1,&local_1a8);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3c0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_1a0 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_1a0 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,2,1,&local_1a0);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3e0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_198 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_198 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,3,1,&local_198);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3c8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_190 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_190 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,4,1,&local_190);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3b0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_188 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_188 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,5,1,&local_188);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3f8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_180 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_180 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,8,1,&local_180);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3b8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_178 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_178 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xc,1,&local_178);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3d0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_170 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_170 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xd,1,&local_170);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x400);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_168 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_168 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xe,1,&local_168);
    plVar2 = *(longlong **)(DAT_180d91d18 + 0xe88);
    local_110 = plVar2;
    local_e8 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_118 = *(longlong **)(DAT_180d91d18 + 0xec8);
    local_e0 = local_118;
    if (local_118 != (longlong *)0x0) {
      (**(code **)(*local_118 + 0x28))();
    }
    local_120 = *(longlong **)(DAT_180d91d18 + 0xe98);
    local_d8 = local_120;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x28))();
    }
    plVar3 = *(longlong **)(DAT_180d91d18 + 0xe80);
    local_128 = plVar3;
    local_d0 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    lVar10 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar3 == (longlong *)0x0) ||
       (*(undefined4 *)((longlong)plVar3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
       plVar3 == (longlong *)0xfffffffffffffff0)) {
      local_160 = 0;
    }
    else {
      *(undefined4 *)((longlong)plVar3 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
      local_160 = plVar3[3];
    }
    plVar3 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar3 + 0x218))(plVar3,6,1,&local_160);
    lVar10 = DAT_180d91cf0;
    local_c8 = 0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar2 == (longlong *)0x0) ||
       (*(undefined4 *)((longlong)plVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
       plVar2 == (longlong *)0xfffffffffffffff0)) {
      local_158 = 0;
    }
    else {
      *(undefined4 *)((longlong)plVar2 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
      local_158 = plVar2[3];
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,7,1,&local_158);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3f0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_150 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_150 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,9,1,&local_150);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 1000);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_148 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_148 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,10,1,&local_148);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x460);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_140 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_140 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xb,1,&local_140);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x7720) + 8) + 0xf8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_138 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_138 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xf,1);
    local_1e8 = **(uint **)(param_2 + 0x7720);
    uVar13 = 0;
    local_1e4 = 0;
    uVar12 = local_1e8;
LAB_1800fff80:
    do {
      local_1c8 = uVar12;
      local_1d0 = 0;
      lVar15 = 0;
      bVar19 = (int)uVar13 == iVar9;
      uVar12 = local_1c8;
      if ((int)uVar13 < iVar9) {
        puVar14 = (undefined8 *)(lVar11 + 0x4a0);
        uVar17 = uVar13;
        uVar8 = local_1c8;
        do {
          uVar1 = local_1e8;
          uVar12 = uVar8;
          if (0x3f < lVar15) break;
          puVar18 = (uint *)(*(longlong *)(param_2 + 0x7720 + (uVar17 >> 0xb) * 8) +
                            (ulonglong)(uint)((int)uVar17 + (int)(uVar17 >> 0xb) * -0x800) * 0x10);
          uVar1 = *puVar18;
          param_2 = local_1b8;
          uVar12 = uVar1;
          if (uVar1 != uVar8) break;
          local_1e4 = (int)uVar13 + 1;
          lVar10 = *(longlong *)(puVar18 + 2);
          uVar4 = *(undefined8 *)(lVar10 + 0x4c);
          *puVar14 = *(undefined8 *)(lVar10 + 0x44);
          puVar14[1] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x5c);
          puVar14[2] = *(undefined8 *)(lVar10 + 0x54);
          puVar14[3] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x6c);
          puVar14[4] = *(undefined8 *)(lVar10 + 100);
          puVar14[5] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x7c);
          puVar14[6] = *(undefined8 *)(lVar10 + 0x74);
          puVar14[7] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x8c);
          puVar14[8] = *(undefined8 *)(lVar10 + 0x84);
          puVar14[9] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x9c);
          puVar14[10] = *(undefined8 *)(lVar10 + 0x94);
          puVar14[0xb] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xac);
          puVar14[0xc] = *(undefined8 *)(lVar10 + 0xa4);
          puVar14[0xd] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xbc);
          puVar14[0xe] = *(undefined8 *)(lVar10 + 0xb4);
          puVar14[0xf] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xcc);
          puVar14[0x10] = *(undefined8 *)(lVar10 + 0xc4);
          puVar14[0x11] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xdc);
          puVar14[0x12] = *(undefined8 *)(lVar10 + 0xd4);
          puVar14[0x13] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xec);
          puVar14[0x14] = *(undefined8 *)(lVar10 + 0xe4);
          puVar14[0x15] = uVar4;
          *(undefined4 *)((longlong)puVar14 + 4) =
               *(undefined4 *)(*(longlong *)(puVar18 + 2) + 0x48);
          *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(*(longlong *)(puVar18 + 2) + 0x4c);
          *(undefined4 *)puVar14 = *(undefined4 *)(*(longlong *)(puVar18 + 2) + 0x44);
          iVar9 = *(int *)(*(longlong *)(puVar18 + 2) + 0x100);
          SRWLock = (PSRWLOCK)(lVar11 + 0x2b8);
          local_b8 = 1;
          local_c0 = SRWLock;
          AcquireSRWLockShared(SRWLock);
          lVar11 = *(longlong *)(*(longlong *)(local_1d8 + 0x140) + (longlong)iVar9 * 8);
          ReleaseSRWLockShared(SRWLock);
          iVar9 = *(int *)(*(longlong *)(puVar18 + 2) + 0x104);
          local_a8 = 1;
          local_b0 = SRWLock;
          AcquireSRWLockShared(SRWLock);
          lVar10 = (longlong)iVar9 * 0x10 + *(longlong *)(local_1d8 + 0x1a0);
          ReleaseSRWLockShared(SRWLock);
          *(undefined4 *)(puVar14 + 0x16) = *(undefined4 *)(lVar11 + 0x118);
          *(undefined4 *)((longlong)puVar14 + 0xb4) = *(undefined4 *)(lVar11 + 0x11c);
          *(undefined4 *)(puVar14 + 0x17) = *(undefined4 *)(lVar11 + 0x120);
          *(undefined4 *)((longlong)puVar14 + 0xbc) = *(undefined4 *)(lVar11 + 0x124);
          *(undefined4 *)(puVar14 + 0x18) = *(undefined4 *)(lVar11 + 0x128);
          *(undefined4 *)((longlong)puVar14 + 0xc4) = *(undefined4 *)(lVar11 + 300);
          *(undefined4 *)(puVar14 + 0x19) = *(undefined4 *)(lVar11 + 0x138);
          *(undefined4 *)((longlong)puVar14 + 0xcc) = *(undefined4 *)(lVar11 + 0x13c);
          *(undefined4 *)(puVar14 + 0x1a) = *(undefined4 *)(lVar11 + 0x140);
          *(undefined4 *)((longlong)puVar14 + 0xd4) = *(undefined4 *)(lVar11 + 0x144);
          *(undefined4 *)(puVar14 + 0x1b) = *(undefined4 *)(lVar11 + 0x148);
          *(int *)((longlong)puVar14 + 0xdc) = *(int *)(lVar10 + 4) * 2;
          *(undefined4 *)(puVar14 + 0x1c) = *(undefined4 *)(lVar10 + 4);
          lVar6 = DAT_180d91cf0;
          lVar11 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          lVar10 = *(longlong *)(*(longlong *)(puVar18 + 2) + 0xf8);
          if ((lVar10 == 0) ||
             (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
             lVar10 == -0x10)) {
            local_130 = 0;
          }
          else {
            *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
            local_130 = *(undefined8 *)(lVar10 + 0x18);
          }
          plVar2 = *(longlong **)(lVar11 + 0x8420);
          (**(code **)(*plVar2 + 0x218))(plVar2,0xf,1,&local_130);
          local_1d0 = local_1d0 + 1;
          lVar15 = lVar15 + 1;
          puVar14 = puVar14 + 0x1e;
          uVar16 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar16;
          uVar13 = (ulonglong)local_1e4;
          lVar11 = local_1d8;
          param_2 = local_1b8;
          iVar9 = local_1cc;
          uVar1 = local_1e8;
          uVar8 = local_1e8;
          uVar12 = local_1e8;
        } while ((int)uVar16 < local_1cc);
        local_1e8 = uVar1;
        iVar7 = local_1d0;
        if (0 < local_1d0) {
          uVar8 = local_1c8 >> 10 & 1;
          uVar12 = uVar8 | 0x10;
          if ((local_1c8 >> 9 & 1) == 0) {
            uVar12 = uVar8;
          }
          uVar8 = uVar12 | 0x20;
          if ((local_1c8 >> 0xb & 1) == 0) {
            uVar8 = uVar12;
          }
          uVar12 = uVar8 | 0x40;
          if ((local_1c8 >> 0xc & 1) == 0) {
            uVar12 = uVar8;
          }
          uVar8 = uVar12 | 0x80;
          if ((local_1c8 >> 0xd & 1) == 0) {
            uVar8 = uVar12;
          }
          lVar15 = cloth_find_simulation_shader(lVar11,uVar8);
          lVar11 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if ((lVar15 != 0) &&
             (*(longlong *)(lVar11 + 0x82c0) != (longlong)**(int **)(lVar15 + 0x10))) {
            (**(code **)(**(longlong **)(lVar11 + 0x8420) + 0x228))
                      (*(longlong **)(lVar11 + 0x8420),*(undefined8 *)(*(int **)(lVar15 + 0x10) + 6)
                       ,0,0);
            *(longlong *)(lVar11 + 0x82c0) = (longlong)**(int **)(lVar15 + 0x10);
          }
          uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
          uVar5 = *(undefined8 *)(local_1d8 + 0x40a0);
          gpu_device_lock_buffer_4(uVar4,uVar5,local_1d8 + 0x4a0,0x3c00);
          FUN_1802e08e0(uVar4,0xb,0x20,uVar5);
          plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          (**(code **)(*plVar2 + 0x148))(plVar2,iVar7,1);
          uVar13 = (ulonglong)local_1e4;
          lVar11 = local_1d8;
          iVar9 = local_1cc;
          uVar12 = local_1e8;
          goto LAB_1800fff80;
        }
        bVar19 = (int)uVar13 == iVar9;
      }
    } while (!bVar19);
    if (local_128 != (longlong *)0x0) {
      (**(code **)(*local_128 + 0x38))();
    }
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    if (local_118 != (longlong *)0x0) {
      (**(code **)(*local_118 + 0x38))();
    }
    if (local_110 != (longlong *)0x0) {
      (**(code **)(*local_110 + 0x38))();
    }
    FUN_18030a520(&local_98);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  local_1c4 = 0xffffffff;
  local_108 = 0;
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  local_1f8 = &local_1c4;
  (**(code **)(*plVar2 + 0x220))(plVar2,1,1,&local_108);
  local_1c0 = 0xffffffff;
  local_100 = 0;
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  local_1f8 = &local_1c0;
  (**(code **)(*plVar2 + 0x220))(plVar2,2,1,&local_100);
  local_1bc = 0xffffffff;
  local_1b0 = (undefined ***)0x0;
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  local_1f8 = &local_1bc;
  (**(code **)(*plVar2 + 0x220))(plVar2,5,1,&local_1b0);
  return;
}



/* cloth_parse_sim_info @ 0x180100510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_parse_sim_info(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_1f8 [32];
  undefined4 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8;
  undefined4 local_1a0;
  longlong *local_198;
  longlong *local_190;
  longlong *local_188;
  undefined8 local_180;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [32];
  undefined **local_140;
  char *local_138;
  undefined4 local_130;
  char local_128 [32];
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
  
  lVar1 = DAT_180d95e00;
  local_180 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  local_178 = rglConstString<32>::vftable;
  local_170 = local_160;
  local_160[0] = '\0';
  local_168 = 0xe;
  strcpy_s(local_160,0x20,"cloth_sim_info");
  local_1a0 = 1;
  local_1a8 = 1;
  local_1b0 = 0;
  local_1b8 = 0x40;
  local_1c0 = 0xf0;
  local_1c8 = 0;
  local_1d0 = 3;
  local_1d8 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_198 = *(longlong **)(lVar1 + 0x40a0);
  *(undefined8 *)(lVar1 + 0x40a0) = uVar3;
  if (local_198 != (longlong *)0x0) {
    (**(code **)(*local_198 + 0x38))();
  }
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  local_178 = rglString_base::vftable;
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_198 = *(longlong **)(lVar1 + 0x40b0);
  *(undefined8 *)(lVar1 + 0x40b0) = uVar3;
  if (local_198 != (longlong *)0x0) {
    (**(code **)(*local_198 + 0x38))();
  }
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_178 = rglConstString<32>::vftable;
  local_170 = local_160;
  local_160[0] = '\0';
  local_168 = 0xc;
  strcpy_s(local_160,0x20,"skinned_mesh");
  uVar3 = shader_parse_flag(uVar3,&local_178,1);
  *(undefined8 *)(lVar1 + 0x40b8) = uVar3;
  local_178 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_140 = rglConstString<32>::vftable;
  local_138 = local_128;
  local_128[0] = '\0';
  local_130 = 0xd;
  strcpy_s(local_128,0x20,"use_collision");
  uVar3 = shader_parse_flag(uVar3,&local_140,1);
  *(undefined8 *)(lVar1 + 0x40c8) = uVar3;
  local_140 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_108 = rglConstString<32>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0x11;
  strcpy_s(local_f0,0x20,"use_shared_memory");
  uVar3 = shader_parse_flag(uVar3,&local_108,1);
  *(undefined8 *)(lVar1 + 0x40d0) = uVar3;
  local_108 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_d0 = rglConstString<32>::vftable;
  local_c8 = local_b8;
  local_b8[0] = '\0';
  local_c0 = 0x12;
  strcpy_s(local_b8,0x20,"precise_simulation");
  uVar3 = shader_parse_flag(uVar3,&local_d0,1);
  *(undefined8 *)(lVar1 + 0x40d8) = uVar3;
  local_d0 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_98 = rglConstString<32>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0x19;
  strcpy_s(local_80,0x20,"dummy_collision_particles");
  uVar3 = shader_parse_flag(uVar3,&local_98,1);
  *(undefined8 *)(lVar1 + 0x40c0) = uVar3;
  local_98 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_60 = rglConstString<32>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 0x16;
  strcpy_s(local_48,0x20,"morphed_rest_positions");
  uVar3 = shader_parse_flag(uVar3,&local_60,1);
  *(undefined8 *)(lVar1 + 0x40e0) = uVar3;
  return;
}



/* cloth_find_simulation_shader @ 0x1801008f0 */

/* WARNING: Removing unreachable block (ram,0x000180100a97) */

undefined8 cloth_find_simulation_shader(longlong param_1,byte param_2)

{
  undefined8 uVar1;
  undefined1 local_res10 [8];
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
  ulonglong local_98;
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
  if ((param_2 & 1) != 0) {
    local_98 = *(ulonglong *)(param_1 + 0x40b8);
  }
  if ((param_2 & 2) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40c8);
  }
  if ((param_2 & 0x10) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40d0);
  }
  if ((param_2 & 0x20) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40d8);
  }
  if ((param_2 & 0x40) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40c0);
  }
  if ((char)param_2 < '\0') {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40e0);
  }
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x40b0);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x40b0) + 0x15b8);
  local_f0 = (undefined4)local_98;
  uStack_ec = (undefined4)(local_98 >> 0x20);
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
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,local_res10);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}



/* cloth_body_load_materials @ 0x180100ac0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_body_load_materials(void)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 ****ppppuVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 ****ppppuVar15;
  undefined8 *****pppppuVar16;
  undefined8 *puVar17;
  undefined8 *****pppppuVar18;
  undefined8 ****ppppuVar19;
  char *pcVar20;
  byte *pbVar21;
  char *pcVar22;
  undefined8 *****pppppuVar23;
  uint uVar24;
  ulonglong _Size;
  longlong lVar25;
  undefined8 *****pppppuVar26;
  undefined8 ****ppppuVar27;
  char *pcVar28;
  char *pcVar29;
  undefined8 *****pppppuVar30;
  uint uVar31;
  uint uVar32;
  undefined1 auStack_32e8 [32];
  undefined ***local_32c8;
  uint local_32b8;
  undefined **local_32b0;
  undefined1 *local_32a8;
  uint local_32a0;
  undefined8 local_3298;
  undefined8 ****local_3290;
  undefined8 ****local_3288;
  undefined8 ****local_3280;
  undefined8 local_3278;
  undefined8 local_3270;
  undefined4 local_3268;
  undefined8 ****local_3260;
  longlong local_3258;
  undefined8 ****local_3250;
  undefined8 ****local_3248;
  longlong local_3240;
  undefined8 uStack_3238;
  undefined8 local_3230;
  undefined4 local_3228;
  undefined8 local_3220;
  undefined8 ****local_3218;
  undefined **local_3208;
  byte *local_3200;
  int local_31f8;
  byte local_31f0 [136];
  undefined **local_3168;
  byte *local_3160;
  int local_3158;
  byte local_3150 [136];
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  undefined8 *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180100adc;
  local_3220 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_32e8;
  uVar32 = 0;
  local_32b8 = 0;
  local_3260 = (undefined8 ****)DAT_180d95e00;
  local_3268 = 3;
  local_3290 = &local_3290;
  local_3288 = &local_3290;
  local_3280 = (undefined8 *****)0x0;
  local_3278 = 0;
  local_3270 = 0;
  local_3258 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  uVar31 = uVar32;
  if (0 < (int)local_3258) {
    do {
      puVar11 = (undefined1 *)0x0;
      if ((int)uVar32 < 0) {
LAB_180100bd5:
        lVar25 = FUN_180724280();
      }
      else {
        lVar25 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar25 >> 5) <=
            (ulonglong)(longlong)(int)uVar32) goto LAB_180100bd5;
        lVar25 = (longlong)(int)uVar32 * 0x20 + lVar25;
      }
      uVar24 = 0;
      local_32b0 = rglVarString::vftable;
      local_3298 = 0;
      local_32a8 = (undefined1 *)0x0;
      local_32a0 = 0;
      uVar31 = uVar31 | 1;
      uVar2 = *(uint *)(lVar25 + 0x10);
      _Size = (ulonglong)uVar2;
      puVar12 = puVar11;
      local_32b8 = uVar31;
      if (*(longlong *)(lVar25 + 8) == 0) {
LAB_180100c55:
        uVar24 = (uint)puVar12;
        if (uVar2 != 0) {
          memcpy(puVar11,*(void **)(lVar25 + 8),_Size);
        }
      }
      else if (uVar2 != 0) {
        iVar8 = uVar2 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *puVar11 = 0;
        local_32a8 = puVar11;
        puVar12 = (undefined1 *)FUN_18074b310(puVar11);
        local_3298 = CONCAT44(local_3298._4_4_,(int)puVar12);
        goto LAB_180100c55;
      }
      if (puVar11 != (undefined1 *)0x0) {
        puVar11[_Size] = 0;
      }
      local_3298 = CONCAT44(*(undefined4 *)(lVar25 + 0x1c),(undefined4)local_3298);
      if (uVar2 + 0x1e != 0) {
        uVar9 = uVar2 + 0x1f;
        local_32a0 = uVar2;
        if (puVar11 == (undefined1 *)0x0) {
          if ((int)uVar9 < 0x10) {
            uVar9 = 0x10;
          }
          puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
          *puVar11 = 0;
        }
        else {
          if (uVar9 <= uVar24) goto LAB_180100ce1;
          local_32c8 = (undefined ***)CONCAT71(local_32c8._1_7_,0x13);
          puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar9,0x10);
        }
        local_32a8 = puVar11;
        uVar10 = FUN_18074b310(puVar11);
        local_3298 = CONCAT44(local_3298._4_4_,uVar10);
      }
LAB_180100ce1:
      uVar5 = s_ModuleData_cloth_materials_xml_180ae7008._12_4_;
      uVar4 = s_ModuleData_cloth_materials_xml_180ae7008._8_4_;
      uVar10 = s_ModuleData_cloth_materials_xml_180ae7008._4_4_;
      pcVar29 = puVar11 + _Size;
      *(undefined4 *)pcVar29 = s_ModuleData_cloth_materials_xml_180ae7008._0_4_;
      *(undefined4 *)(pcVar29 + 4) = uVar10;
      *(undefined4 *)(pcVar29 + 8) = uVar4;
      *(undefined4 *)(pcVar29 + 0xc) = uVar5;
      *(undefined8 *)(pcVar29 + 0x10) = s_ModuleData_cloth_materials_xml_180ae7008._16_8_;
      *(undefined4 *)(pcVar29 + 0x18) = s_ModuleData_cloth_materials_xml_180ae7008._24_4_;
      *(undefined2 *)(pcVar29 + 0x1c) = s_ModuleData_cloth_materials_xml_180ae7008._28_2_;
      pcVar29[0x1e] = s_ModuleData_cloth_materials_xml_180ae7008[0x1e];
      local_32a0 = uVar2 + 0x1e;
      cVar7 = FUN_18071fdd0(&local_32b0);
      puVar11 = local_32a8;
      if (cVar7 != '\0') {
        local_30c8 = 0;
        uStack_30c0 = 0;
        pcVar29 = (char *)0x0;
        local_30a8 = 0;
        local_30a0 = 0;
        local_3098 = (undefined8 *)0x0;
        local_3088 = 0;
        local_3068 = local_3050;
        local_3060 = local_3050;
        local_3058 = &local_50;
        local_50 = &LAB_18005e2c0;
        local_48 = pool_allocator_free;
        local_3240 = 0;
        uStack_3238 = 0;
        local_3230 = 0;
        local_3228 = 10;
        puVar12 = &DAT_180a6d643;
        if (local_32a8 != (undefined1 *)0x0) {
          puVar12 = local_32a8;
        }
        load_and_parse_xml_file(puVar12,&local_30c8,&local_3240);
        pcVar28 = "base";
        do {
          pcVar22 = pcVar28;
          pcVar28 = pcVar22 + 1;
        } while (*pcVar28 != '\0');
        puVar17 = local_3098;
LAB_180100e13:
        if (puVar17 != (undefined8 *)0x0) {
          pcVar28 = (char *)*puVar17;
          if (pcVar28 == (char *)0x0) {
            pcVar28 = &DAT_180e57a6c;
            pcVar13 = pcVar29;
          }
          else {
            pcVar13 = (char *)puVar17[2];
          }
          if (pcVar13 != pcVar22 + -0x180ae7477) goto LAB_180100e90;
          pcVar13 = pcVar13 + (longlong)pcVar28;
          if (pcVar28 < pcVar13) {
            lVar25 = (longlong)&DAT_180ae7478 - (longlong)pcVar28;
            while (*pcVar28 == pcVar28[lVar25]) {
              pcVar28 = pcVar28 + 1;
              if (pcVar13 <= pcVar28) goto LAB_180100e58;
            }
            goto LAB_180100e90;
          }
LAB_180100e58:
          pcVar28 = "materials";
          do {
            pcVar22 = pcVar28;
            pcVar28 = pcVar22 + 1;
          } while (*pcVar28 != '\0');
          for (puVar17 = (undefined8 *)puVar17[6]; puVar17 != (undefined8 *)0x0;
              puVar17 = (undefined8 *)puVar17[0xb]) {
            pcVar28 = (char *)*puVar17;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar13 = pcVar29;
            }
            else {
              pcVar13 = (char *)puVar17[2];
            }
            if (pcVar13 == pcVar22 + -0x180ae705f) {
              pcVar13 = pcVar13 + (longlong)pcVar28;
              if (pcVar13 <= pcVar28) {
LAB_180100ec0:
                pcVar28 = "material";
                do {
                  pcVar22 = pcVar28;
                  pcVar28 = pcVar22 + 1;
                } while (*pcVar28 != '\0');
                for (pcVar28 = (char *)puVar17[6]; pcVar13 = pcVar29, pcVar28 != (char *)0x0;
                    pcVar28 = *(char **)(pcVar28 + 0x58)) {
                  pcVar20 = *(char **)pcVar28;
                  if (pcVar20 == (char *)0x0) {
                    pcVar20 = &DAT_180e57a6c;
                    pcVar14 = pcVar29;
                  }
                  else {
                    pcVar14 = *(char **)(pcVar28 + 0x10);
                  }
                  if (pcVar14 == pcVar22 + -0x180ae747f) {
                    pcVar14 = pcVar14 + (longlong)pcVar20;
                    pcVar13 = pcVar28;
                    if (pcVar14 <= pcVar20) break;
                    lVar25 = (longlong)"material" - (longlong)pcVar20;
                    while (*pcVar20 == pcVar20[lVar25]) {
                      pcVar20 = pcVar20 + 1;
                      if (pcVar14 <= pcVar20) goto LAB_180100f45;
                    }
                  }
                }
LAB_180100f45:
                if (pcVar13 == (char *)0x0) break;
                do {
                  pcVar29 = "name";
                  do {
                    pcVar28 = pcVar29;
                    pcVar29 = pcVar28 + 1;
                  } while (*pcVar29 != '\0');
                  for (pcVar29 = *(char **)(pcVar13 + 0x40); pcVar22 = (char *)0x0,
                      pcVar29 != (char *)0x0; pcVar29 = *(char **)(pcVar29 + 0x30)) {
                    pcVar20 = *(char **)pcVar29;
                    if (pcVar20 == (char *)0x0) {
                      pcVar20 = &DAT_180e57a6c;
                      pcVar14 = (char *)0x0;
                    }
                    else {
                      pcVar14 = *(char **)(pcVar29 + 0x10);
                    }
                    if (pcVar14 == pcVar28 + -0x180ae5f8f) {
                      pcVar14 = pcVar14 + (longlong)pcVar20;
                      pcVar22 = pcVar29;
                      if (pcVar14 <= pcVar20) break;
                      lVar25 = (longlong)&DAT_180ae5f90 - (longlong)pcVar20;
                      while (*pcVar20 == pcVar20[lVar25]) {
                        pcVar20 = pcVar20 + 1;
                        if (pcVar14 <= pcVar20) goto LAB_180100fd5;
                      }
                    }
                  }
LAB_180100fd5:
                  pcVar29 = &DAT_180e57a6c;
                  if (*(char **)(pcVar22 + 8) != (char *)0x0) {
                    pcVar29 = *(char **)(pcVar22 + 8);
                  }
                  local_3168 = rglConstString<128>::vftable;
                  local_3160 = local_3150;
                  local_3158 = 0;
                  local_3150[0] = 0;
                  if (pcVar29 != (char *)0x0) {
                    lVar25 = -1;
                    do {
                      lVar25 = lVar25 + 1;
                    } while (pcVar29[lVar25] != '\0');
                    local_3158 = (int)lVar25;
                    strcpy_s((char *)local_3150,0x80,pcVar29);
                  }
                  pppppuVar16 = &local_3290;
                  pppppuVar23 = (undefined8 *****)local_3280;
                  if ((undefined8 *****)local_3280 == (undefined8 *****)0x0) {
LAB_18010110a:
                    pppppuVar16 = (undefined8 *****)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
                    *pppppuVar16 = (undefined8 ****)rglString_base::vftable;
                    pppppuVar16[1] = (undefined8 ****)0x0;
                    *(undefined4 *)(pppppuVar16 + 2) = 0;
                    *pppppuVar16 = (undefined8 ****)rglVarString::vftable;
                    pppppuVar16[3] = (undefined8 ****)0x0;
                    pppppuVar16[1] = (undefined8 ****)0x0;
                    *(undefined4 *)(pppppuVar16 + 2) = 0;
                    *(undefined4 *)(pppppuVar16 + 4) = 0xffffffff;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x24) = 0x3f000000;
                    *(undefined4 *)(pppppuVar16 + 5) = 0x3f000000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x2c) = 0x3f4ccccd;
                    *(undefined4 *)(pppppuVar16 + 6) = 0x3f000000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x34) = 0x3e99999a;
                    *(undefined4 *)(pppppuVar16 + 7) = 0x411cf5c3;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x3c) = 0x3f800000;
                    *(undefined4 *)(pppppuVar16 + 8) = 0xbf800000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x44) = 0x3f800000;
                    *(undefined4 *)(pppppuVar16 + 9) = 0x3f000000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x4c) = 0x3f800000;
                    local_3250 = pppppuVar16;
                    local_3218 = pppppuVar16;
                  }
                  else {
                    do {
                      if (local_3158 == 0) {
                        bVar3 = false;
                        pppppuVar26 = (undefined8 *****)pppppuVar23[1];
                      }
                      else {
                        if (*(int *)(pppppuVar23 + 6) == 0) {
                          bVar3 = true;
                        }
                        else {
                          pbVar21 = local_3160;
                          do {
                            uVar31 = (uint)pbVar21[(longlong)pppppuVar23[5] - (longlong)local_3160];
                            iVar8 = *pbVar21 - uVar31;
                            if (*pbVar21 != uVar31) break;
                            pbVar21 = pbVar21 + 1;
                          } while (uVar31 != 0);
                          bVar3 = 0 < iVar8;
                          if (iVar8 < 1) {
                            pppppuVar26 = (undefined8 *****)pppppuVar23[1];
                            goto LAB_1801010b7;
                          }
                        }
                        pppppuVar26 = (undefined8 *****)*pppppuVar23;
                      }
LAB_1801010b7:
                      if (bVar3) {
                        pppppuVar23 = pppppuVar16;
                      }
                      pppppuVar16 = pppppuVar23;
                      pppppuVar23 = pppppuVar26;
                    } while (pppppuVar26 != (undefined8 *****)0x0);
                    if (pppppuVar16 == &local_3290) goto LAB_18010110a;
                    if (*(int *)(pppppuVar16 + 6) != 0) {
                      if (local_3158 != 0) {
                        ppppuVar15 = pppppuVar16[5];
                        lVar25 = (longlong)local_3160 - (longlong)ppppuVar15;
                        do {
                          bVar1 = *(byte *)ppppuVar15;
                          uVar31 = (uint)*(byte *)((longlong)ppppuVar15 + lVar25);
                          if (bVar1 != uVar31) break;
                          ppppuVar15 = (undefined8 ****)((longlong)ppppuVar15 + 1);
                        } while (uVar31 != 0);
                        if ((int)(bVar1 - uVar31) < 1) goto LAB_1801010f7;
                      }
                      goto LAB_18010110a;
                    }
LAB_1801010f7:
                    pppppuVar16 = (undefined8 *****)pppppuVar16[0x17];
                  }
                  cloth_body_parse_parameters(pppppuVar16,pcVar13);
                  *(uint *)(pppppuVar16 + 4) = uVar32;
                  if (*(int *)(pppppuVar16 + 2) == 0) {
                    FUN_180722640("Ignoring unnamed cloth body");
                  }
                  else {
                    local_3208 = rglConstString<128>::vftable;
                    local_3200 = local_31f0;
                    local_31f0[0] = 0;
                    local_31f8 = *(int *)(pppppuVar16 + 2);
                    ppppuVar15 = (undefined8 ****)&DAT_180a6d643;
                    if (pppppuVar16[1] != (undefined8 ****)0x0) {
                      ppppuVar15 = pppppuVar16[1];
                    }
                    strcpy_s((char *)local_31f0,0x80,(char *)ppppuVar15);
                    pppppuVar26 = &local_3290;
                    pppppuVar23 = (undefined8 *****)local_3280;
                    while (pppppuVar18 = pppppuVar26, pppppuVar23 != (undefined8 *****)0x0) {
                      if (local_31f8 == 0) {
                        bVar3 = false;
                        pppppuVar30 = (undefined8 *****)pppppuVar23[1];
                      }
                      else {
                        if (*(int *)(pppppuVar23 + 6) == 0) {
                          bVar3 = true;
                        }
                        else {
                          pbVar21 = local_3200;
                          do {
                            uVar31 = (uint)pbVar21[(longlong)pppppuVar23[5] - (longlong)local_3200];
                            iVar8 = *pbVar21 - uVar31;
                            if (*pbVar21 != uVar31) break;
                            pbVar21 = pbVar21 + 1;
                          } while (uVar31 != 0);
                          bVar3 = 0 < iVar8;
                          if (iVar8 < 1) {
                            pppppuVar30 = (undefined8 *****)pppppuVar23[1];
                            goto LAB_18010128b;
                          }
                        }
                        pppppuVar30 = (undefined8 *****)*pppppuVar23;
                      }
LAB_18010128b:
                      pppppuVar26 = pppppuVar23;
                      pppppuVar23 = pppppuVar30;
                      if (bVar3) {
                        pppppuVar26 = pppppuVar18;
                      }
                    }
                    if (pppppuVar18 == &local_3290) {
LAB_1801012d9:
                      local_32c8 = &local_3208;
                      puVar17 = (undefined8 *)string_map_insert(&local_3290,&local_3248);
                      pppppuVar18 = (undefined8 *****)*puVar17;
                    }
                    else if (*(int *)(pppppuVar18 + 6) != 0) {
                      if (local_31f8 != 0) {
                        ppppuVar15 = pppppuVar18[5];
                        lVar25 = (longlong)local_3200 - (longlong)ppppuVar15;
                        do {
                          bVar1 = *(byte *)ppppuVar15;
                          uVar31 = (uint)*(byte *)((longlong)ppppuVar15 + lVar25);
                          if (bVar1 != uVar31) break;
                          ppppuVar15 = (undefined8 ****)((longlong)ppppuVar15 + 1);
                        } while (uVar31 != 0);
                        if ((int)(bVar1 - uVar31) < 1) goto LAB_1801012f6;
                      }
                      goto LAB_1801012d9;
                    }
LAB_1801012f6:
                    pppppuVar18[0x17] = pppppuVar16;
                    local_3208 = rglString_base::vftable;
                  }
                  pcVar29 = "material";
                  do {
                    pcVar28 = pcVar29;
                    pcVar29 = pcVar28 + 1;
                  } while (*pcVar29 != '\0');
                  for (pcVar29 = *(char **)(pcVar13 + 0x58); pcVar13 = (char *)0x0,
                      pcVar29 != (char *)0x0; pcVar29 = *(char **)(pcVar29 + 0x58)) {
                    pcVar22 = *(char **)pcVar29;
                    if (pcVar22 == (char *)0x0) {
                      pcVar22 = &DAT_180e57a6c;
                      pcVar20 = (char *)0x0;
                    }
                    else {
                      pcVar20 = *(char **)(pcVar29 + 0x10);
                    }
                    if (pcVar20 == pcVar28 + -0x180ae747f) {
                      pcVar20 = pcVar20 + (longlong)pcVar22;
                      pcVar13 = pcVar29;
                      if (pcVar20 <= pcVar22) break;
                      lVar25 = (longlong)"material" - (longlong)pcVar22;
                      while (*pcVar22 == pcVar22[lVar25]) {
                        pcVar22 = pcVar22 + 1;
                        if (pcVar20 <= pcVar22) goto LAB_18010137a;
                      }
                    }
                  }
LAB_18010137a:
                  local_3168 = rglString_base::vftable;
                  puVar11 = local_32a8;
                  uVar31 = local_32b8;
                } while (pcVar13 != (char *)0x0);
                break;
              }
              lVar25 = (longlong)"materials" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar25]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar13 <= pcVar28) goto LAB_180100ec0;
              }
            }
          }
        }
        if (local_3240 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
      }
      uVar31 = uVar31 & 0xfffffffe;
      local_32b0 = rglVarString::vftable;
      local_32b8 = uVar31;
      if (puVar11 != (undefined1 *)0x0) {
        FUN_18074b280(puVar11);
      }
      local_32a8 = (undefined1 *)0x0;
      local_3298 = local_3298 & 0xffffffff00000000;
      local_32b0 = rglString_base::vftable;
      uVar32 = uVar32 + 1;
    } while ((int)uVar32 < (int)local_3258);
  }
  ppppuVar15 = local_3260;
  pppppuVar23 = (undefined8 *****)((longlong)local_3260 + 0x40e8);
  pppppuVar16 = (undefined8 *****)local_3280;
  if (pppppuVar23 != &local_3290) {
    cloth_tree_release_nodes(pppppuVar23,*(undefined8 *)((longlong)local_3260 + 0x40f8));
    *pppppuVar23 = pppppuVar23;
    *(undefined8 ******)((longlong)ppppuVar15 + 0x40f0) = pppppuVar23;
    *(undefined8 *)((longlong)ppppuVar15 + 0x40f8) = 0;
    *(undefined1 *)((longlong)ppppuVar15 + 0x4100) = 0;
    *(undefined8 *)((longlong)ppppuVar15 + 0x4108) = 0;
    pppppuVar16 = (undefined8 *****)local_3280;
    if ((undefined8 *****)local_3280 != (undefined8 *****)0x0) {
      ppppuVar19 = (undefined8 ****)cloth_tree_clone(pppppuVar23,local_3280,pppppuVar23);
      *(undefined8 *****)((longlong)ppppuVar15 + 0x40f8) = ppppuVar19;
      ppppuVar6 = (undefined8 ****)*ppppuVar19;
      ppppuVar27 = ppppuVar19;
      if ((undefined8 ****)*ppppuVar19 != (undefined8 ****)0x0) {
        do {
          ppppuVar27 = ppppuVar6;
          ppppuVar6 = (undefined8 ****)*ppppuVar27;
        } while ((undefined8 ****)*ppppuVar27 != (undefined8 ****)0x0);
        ppppuVar19 = *(undefined8 *****)((longlong)ppppuVar15 + 0x40f8);
      }
      *pppppuVar23 = ppppuVar27;
      ppppuVar6 = (undefined8 ****)ppppuVar19[1];
      while (ppppuVar27 = ppppuVar6, ppppuVar27 != (undefined8 ****)0x0) {
        ppppuVar19 = ppppuVar27;
        ppppuVar6 = (undefined8 ****)ppppuVar27[1];
      }
      *(undefined8 *****)((longlong)ppppuVar15 + 0x40f0) = ppppuVar19;
      *(undefined8 *)((longlong)ppppuVar15 + 0x4108) = local_3270;
      pppppuVar16 = (undefined8 *****)local_3280;
    }
  }
  while (pppppuVar16 != (undefined8 *****)0x0) {
    local_3260 = pppppuVar16;
    cloth_tree_release_nodes(&local_3290,*pppppuVar16);
    pppppuVar23 = (undefined8 *****)pppppuVar16[1];
    local_3250 = pppppuVar16 + 4;
    *local_3250 = (undefined8 ***)rglString_base::vftable;
    local_3248 = local_3250;
    FUN_18074b280(pppppuVar16);
    pppppuVar16 = pppppuVar23;
  }
  s_ModuleData_cloth_materials_xml_180ae7008[0] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._0_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[1] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._0_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[2] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._0_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[3] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._0_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[4] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._4_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[5] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._4_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[6] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._4_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[7] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._4_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[8] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._8_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[9] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._8_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[10] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._8_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0xb] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._8_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0xc] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._12_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[0xd] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._12_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[0xe] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._12_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0xf] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._12_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0x10] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._16_8_;
  s_ModuleData_cloth_materials_xml_180ae7008[0x11] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[0x12] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0x13] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0x14] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,4);
  s_ModuleData_cloth_materials_xml_180ae7008[0x15] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,5);
  s_ModuleData_cloth_materials_xml_180ae7008[0x16] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,6);
  s_ModuleData_cloth_materials_xml_180ae7008[0x17] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,7);
  s_ModuleData_cloth_materials_xml_180ae7008[0x18] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._24_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[0x19] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._24_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[0x1a] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._24_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0x1b] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._24_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0x1c] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._28_2_;
  s_ModuleData_cloth_materials_xml_180ae7008[0x1d] =
       SUB21(s_ModuleData_cloth_materials_xml_180ae7008._28_2_,1);
  return;
LAB_180100e90:
  puVar17 = (undefined8 *)puVar17[0xb];
  goto LAB_180100e13;
}



/* cloth_load_cooked_data @ 0x180101530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_load_cooked_data(longlong param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined1 auStack_288 [28];
  int aiStack_26c [5];
  int local_258;
  int local_250;
  int local_248;
  longlong *local_240;
  undefined1 local_238;
  undefined4 local_230;
  uint local_228;
  int *local_220;
  longlong *local_218;
  longlong local_210;
  longlong local_208;
  longlong local_200;
  longlong local_1f8;
  longlong *local_1f0;
  longlong *local_1e8;
  longlong *local_1e0;
  PSRWLOCK local_1d8;
  undefined1 local_1d0;
  undefined8 local_1c8;
  undefined **local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char local_1a8 [32];
  int local_188 [16];
  int local_148 [40];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_1c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  local_228 = 0;
  local_1d8 = (PSRWLOCK)(param_1 + 0x2b8);
  local_1d0 = 0;
  local_200 = param_1;
  AcquireSRWLockExclusive(local_1d8);
  local_1d0 = 1;
  iVar7 = 0;
  local_188[0] = 0;
  local_188[1] = 0;
  local_188[2] = 0;
  local_188[3] = 0;
  local_188[4] = 0;
  local_188[5] = 0;
  local_188[6] = 0;
  local_188[7] = 0;
  local_188[8] = 0;
  local_188[9] = 0;
  local_188[10] = 0;
  local_188[0xb] = 0;
  local_188[0xc] = 0;
  local_208 = (longlong)(int)(*(longlong *)(param_1 + 0x148) - *(longlong *)(param_1 + 0x140) >> 3);
  if (0 < local_208) {
    local_210 = 0;
    do {
      pcVar1 = *(char **)(*(longlong *)(param_1 + 0x140) + local_210 * 8);
      if (*pcVar1 != '\0') {
        if (*(longlong *)(pcVar1 + 0x10) == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x10) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x18) == 0) {
          local_218 = (longlong *)0x0;
        }
        else {
          local_218 = (longlong *)
                      ((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x18) + 0x1c) >> 5);
        }
        if (*(longlong *)(pcVar1 + 0x40) == 0) {
          iVar17 = 0;
        }
        else {
          iVar17 = (int)(((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x40) + 0x1c) >> 2 &
                         0xffffffff) / 3);
        }
        if (*(longlong *)(pcVar1 + 0x20) == 0) {
          iVar19 = 0;
        }
        else {
          iVar19 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x20) + 0x1c) >> 3);
        }
        if (*(longlong *)(pcVar1 + 8) == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 8) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x28) == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x28) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x30) == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x30) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x38) == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x38) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x48) == 0) {
          iVar15 = 0;
        }
        else {
          iVar15 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x48) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x50) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (uint)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x50) + 0x1c) >> 4) &
                  0x3fffffff;
        }
        if (*(longlong *)(pcVar1 + 0x58) == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = *(uint *)(*(longlong *)(pcVar1 + 0x58) + 0x1c) >> 2;
        }
        if (*(longlong *)(pcVar1 + 0x60) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x60) + 0x1c) >> 2);
        }
        iVar4 = 0;
        if (*(longlong *)(pcVar1 + 0x68) != 0) {
          iVar4 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x68) + 0x1c) >> 2);
        }
        *(int *)(pcVar1 + 0xe4) = iVar18;
        *(int *)(pcVar1 + 0xb0) = local_188[0];
        *(int *)(pcVar1 + 0xe8) = (int)local_218;
        *(int *)(pcVar1 + 0xb4) = local_188[1];
        local_188[1] = local_188[1] + (int)local_218;
        local_188[0] = local_188[0] + iVar18;
        *(int *)(pcVar1 + 0xec) = iVar17;
        *(int *)(pcVar1 + 0xb8) = local_188[2];
        *(int *)(pcVar1 + 0xf0) = iVar19;
        *(int *)(pcVar1 + 0xbc) = local_188[3];
        local_188[3] = local_188[3] + iVar19;
        local_188[2] = local_188[2] + iVar17;
        *(int *)(pcVar1 + 0xf4) = iVar11;
        *(int *)(pcVar1 + 0xc0) = local_188[4];
        *(int *)(pcVar1 + 0xf8) = iVar13;
        *(int *)(pcVar1 + 0xc4) = local_188[5];
        local_188[5] = local_188[5] + iVar13;
        local_188[4] = local_188[4] + iVar11;
        *(int *)(pcVar1 + 0xfc) = iVar9;
        *(int *)(pcVar1 + 200) = local_188[6];
        *(int *)(pcVar1 + 0x100) = iVar16;
        *(int *)(pcVar1 + 0xcc) = local_188[7];
        local_188[7] = local_188[7] + iVar16;
        local_188[6] = local_188[6] + iVar9;
        *(int *)(pcVar1 + 0x104) = iVar15;
        *(int *)(pcVar1 + 0xd0) = local_188[8];
        *(uint *)(pcVar1 + 0x108) = uVar8;
        *(int *)(pcVar1 + 0xd4) = local_188[9];
        local_188[9] = local_188[9] + uVar8;
        local_188[8] = local_188[8] + iVar15;
        *(uint *)(pcVar1 + 0x10c) = uVar14;
        *(int *)(pcVar1 + 0xd8) = local_188[10];
        *(int *)(pcVar1 + 0x110) = iVar6;
        *(int *)(pcVar1 + 0xdc) = local_188[0xb];
        local_188[0xb] = local_188[0xb] + iVar6;
        local_188[10] = local_188[10] + uVar14;
        *(int *)(pcVar1 + 0x114) = iVar4;
        *(int *)(pcVar1 + 0xe0) = iVar7;
        iVar7 = iVar7 + iVar4;
        local_188[0xc] = iVar7;
        param_1 = local_200;
      }
      local_210 = local_210 + 1;
    } while (local_210 < local_208);
  }
  local_148[0] = 4;
  local_148[1] = 0x32;
  local_148[2] = 1;
  local_148[3] = 0x20;
  local_148[4] = 0;
  local_148[5] = 0x41;
  local_148[6] = 0xc;
  local_148[7] = 0x30;
  local_148[8] = 1;
  local_148[9] = 8;
  local_148[10] = 0;
  local_148[0xb] = 0x41;
  local_148[0xc] = 4;
  local_148[0xd] = 0x20;
  local_148[0xe] = 1;
  local_148[0xf] = 4;
  local_148[0x10] = 5;
  local_148[0x11] = 1;
  local_148[0x12] = 4;
  local_148[0x13] = 5;
  local_148[0x14] = 1;
  local_148[0x15] = 4;
  local_148[0x16] = 5;
  local_148[0x17] = 1;
  local_148[0x18] = 4;
  local_148[0x19] = 0x20;
  local_148[0x1a] = 1;
  local_148[0x1b] = 0x10;
  local_148[0x1c] = 0x22;
  local_148[0x1d] = 1;
  local_148[0x1e] = 4;
  local_148[0x1f] = 9;
  local_148[0x20] = 1;
  local_148[0x21] = 4;
  local_148[0x22] = 0x20;
  local_148[0x23] = 1;
  local_148[0x24] = 4;
  local_148[0x25] = 5;
  local_148[0x26] = 1;
  lVar20 = 0xe4;
  piVar12 = local_148;
  plVar21 = (longlong *)(param_1 + 0x3a0);
  param_1 = (longlong)&local_a8 - param_1;
  local_1f8 = 0xd;
  local_210 = param_1;
  do {
    iVar7 = *(int *)((longlong)aiStack_26c + lVar20);
    local_220 = piVar12;
    if (iVar7 == 0) {
      local_1e0 = (longlong *)*plVar21;
      *plVar21 = 0;
      if (local_1e0 != (longlong *)0x0) {
        (**(code **)(*local_1e0 + 0x38))();
        local_220 = piVar12;
      }
    }
    else {
      iVar18 = *piVar12;
      resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_218,iVar7 * iVar18);
      lVar3 = local_200;
      lVar2 = local_208;
      local_228 = local_228 | 1;
      lVar10 = 0;
      if (0 < local_208) {
        do {
          pcVar1 = *(char **)(*(longlong *)(lVar3 + 0x140) + lVar10 * 8);
          if (*pcVar1 != '\0') {
            local_a8 = *(undefined8 *)(pcVar1 + 0x10);
            local_a0 = *(undefined8 *)(pcVar1 + 0x18);
            local_98 = *(undefined8 *)(pcVar1 + 0x40);
            local_90 = *(undefined8 *)(pcVar1 + 0x20);
            local_88 = *(undefined8 *)(pcVar1 + 8);
            local_80 = *(undefined8 *)(pcVar1 + 0x28);
            local_78 = *(undefined8 *)(pcVar1 + 0x30);
            local_70 = *(undefined8 *)(pcVar1 + 0x38);
            local_68 = *(undefined8 *)(pcVar1 + 0x48);
            local_60 = *(undefined8 *)(pcVar1 + 0x50);
            local_58 = *(undefined8 *)(pcVar1 + 0x58);
            local_50 = *(undefined8 *)(pcVar1 + 0x60);
            local_48 = *(undefined8 *)(pcVar1 + 0x68);
            if (0 < *(int *)(pcVar1 + lVar20)) {
              memcpy((void *)((longlong)(*(int *)(pcVar1 + lVar20 + -0x34) * iVar18) + local_218[2])
                     ,*(void **)(*(longlong *)((longlong)plVar21 + param_1 + -0x3a0) + 0x10),
                     (longlong)(*(int *)(pcVar1 + lVar20) * iVar18));
            }
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < lVar2);
        iVar7 = *(int *)((longlong)aiStack_26c + lVar20);
        piVar12 = local_220;
      }
      plVar5 = local_218;
      iVar17 = piVar12[1];
      iVar19 = piVar12[2];
      local_1c0 = rglConstString<32>::vftable;
      local_1b8 = local_1a8;
      local_1a8[0] = '\0';
      local_1b0 = 0x11;
      strcpy_s(local_1a8,0x20,"cooked_cloth_data");
      local_230 = 1;
      local_238 = 1;
      local_240 = plVar5;
      aiStack_26c[3] = 1;
      aiStack_26c[1] = iVar19;
      local_258 = iVar17;
      local_250 = iVar18;
      local_248 = iVar7;
      plVar5 = (longlong *)gpu_buffer_pool_acquire();
      lVar2 = *plVar5;
      *plVar5 = 0;
      local_1f0 = (longlong *)plVar21[-0x14];
      plVar21[-0x14] = lVar2;
      if (local_1f0 != (longlong *)0x0) {
        (**(code **)(*local_1f0 + 0x38))();
      }
      if (local_1e8 != (longlong *)0x0) {
        (**(code **)(*local_1e8 + 0x38))();
      }
      local_1c0 = rglString_base::vftable;
      local_228 = local_228 & 0xfffffffe;
      param_1 = local_210;
      if (local_218 != (longlong *)0x0) {
        (**(code **)(*local_218 + 0x38))();
        param_1 = local_210;
      }
    }
    lVar20 = lVar20 + 4;
    plVar21 = plVar21 + 1;
    piVar12 = local_220 + 3;
    local_1f8 = local_1f8 + -1;
  } while (local_1f8 != 0);
  local_220 = piVar12;
  ReleaseSRWLockExclusive(local_1d8);
  return;
}



/* cloth_init_global_capsules @ 0x180101cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_init_global_capsules(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong *plVar22;
  ulonglong uVar23;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined4 local_220;
  undefined4 local_218;
  undefined4 local_210;
  int local_208;
  longlong *local_200;
  undefined1 local_1f8;
  undefined4 local_1f0;
  uint local_1e8;
  longlong *local_1e0;
  float local_1d8;
  float local_1d0;
  undefined4 uStack_1cc;
  int local_1c8;
  longlong *local_1c0;
  PSRWLOCK local_1b8;
  undefined1 local_1b0;
  undefined8 local_1a8;
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  char local_180 [72];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [72];
  ulonglong local_d8;
  
  local_1a8 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  uVar21 = 0;
  local_1e8 = 0;
  local_1b8 = (PSRWLOCK)(param_1 + 0x2b8);
  local_1b0 = 0;
  AcquireSRWLockExclusive(local_1b8);
  local_1b0 = 1;
  iVar15 = (int)((*(longlong *)(param_1 + 0x188) - *(longlong *)(param_1 + 0x180)) / 0x30);
  plVar22 = (longlong *)(longlong)iVar15;
  uVar16 = uVar21;
  plVar18 = plVar22;
  uVar23 = uVar21;
  if (0 < iVar15) {
    do {
      lVar11 = *(longlong *)(param_1 + 0x180);
      if (*(char *)(uVar16 + lVar11) != '\0') {
        *(int *)(uVar16 + 0x28 + lVar11) = (int)uVar23;
        uVar23 = (ulonglong)
                 (uint)((int)uVar23 +
                       (int)((*(longlong *)(uVar16 + 0x10 + lVar11) -
                             *(longlong *)(uVar16 + 8 + lVar11)) / 0x128));
      }
      uVar10 = DAT_180d95e20;
      plVar18 = (longlong *)((longlong)plVar18 + -1);
      uVar16 = uVar16 + 0x30;
    } while (plVar18 != (longlong *)0x0);
    local_1c8 = (int)uVar23;
    if (0 < local_1c8) {
      iVar15 = local_1c8 << 6;
      local_198 = rglConstString<64>::vftable;
      local_190 = local_180;
      local_180[0] = '\0';
      local_188 = 0x1c;
      local_1e0 = plVar22;
      strcpy_s(local_180,0x40,"Resource Buffers(non pooled)");
      FUN_1802378d0(extraout_XMM0_Da,iVar15,&local_198);
      local_198 = rglString_base::vftable;
      lVar11 = crash_write_dump(DAT_180d9d9a8,iVar15,0x10,3);
      capsule_gpu_pool_acquire(uVar10,&local_1e0);
      local_200 = local_1e0;
      local_1e0[2] = lVar11;
      *(int *)(local_1e0 + 3) = iVar15;
      *(int *)((longlong)local_1e0 + 0x1c) = iVar15;
      *(undefined1 *)(local_1e0 + 4) = 0;
      local_1e8 = 1;
      lVar11 = 0;
      do {
        lVar7 = *(longlong *)(param_1 + 0x180);
        if (*(char *)(lVar11 + lVar7) != '\0') {
          iVar15 = (int)((*(longlong *)(lVar11 + 0x10 + lVar7) - *(longlong *)(lVar11 + 8 + lVar7))
                        / 0x128);
          lVar20 = (longlong)iVar15;
          if (0 < iVar15) {
            lVar17 = 0;
            lVar19 = (longlong)(int)uVar21 << 6;
            do {
              lVar8 = *(longlong *)(lVar11 + 8 + lVar7);
              lVar9 = local_1e0[2];
              local_1d8 = 0.0;
              local_1d0 = 0.0;
              if (*(int *)(lVar17 + lVar8) != -1) {
                local_1d8 = *(float *)(lVar17 + 8 + lVar8);
              }
              if (*(int *)(lVar17 + 0x58 + lVar8) != -1) {
                local_1d0 = *(float *)(lVar17 + 0x60 + lVar8);
              }
              if (*(int *)(lVar17 + 4 + lVar8) != -1) {
                local_1d8 = local_1d8 + *(float *)(lVar17 + 0xc + lVar8);
              }
              if (*(int *)(lVar17 + 0x5c + lVar8) != -1) {
                local_1d0 = local_1d0 + *(float *)(lVar17 + 100 + lVar8);
              }
              fVar31 = *(float *)(lVar17 + 0xb8 + lVar8);
              fVar29 = fVar31 * *(float *)(lVar17 + 0xdc + lVar8);
              fVar25 = *(float *)(lVar17 + 0xcc + lVar8);
              fVar1 = *(float *)(lVar17 + 0xb4 + lVar8);
              fVar30 = *(float *)(lVar17 + 0xbc + lVar8);
              fVar28 = fVar30 * *(float *)(lVar17 + 0xec + lVar8);
              fVar2 = *(float *)(lVar17 + 0xfc + lVar8);
              fVar27 = fVar31 * *(float *)(lVar17 + 0xd8 + lVar8);
              fVar3 = *(float *)(lVar17 + 200 + lVar8);
              fVar26 = fVar30 * *(float *)(lVar17 + 0xe8 + lVar8);
              fVar4 = *(float *)(lVar17 + 0xf8 + lVar8);
              fVar31 = fVar31 * *(float *)(lVar17 + 0xd4 + lVar8);
              fVar5 = *(float *)(lVar17 + 0xc4 + lVar8);
              fVar30 = fVar30 * *(float *)(lVar17 + 0xe4 + lVar8);
              fVar6 = *(float *)(lVar17 + 0xf4 + lVar8);
              fVar24 = fVar1 + *(float *)(lVar17 + 0xb0 + lVar8);
              local_1c0 = (longlong *)CONCAT44(local_1c0._4_4_,fVar24);
              *(float *)(lVar9 + lVar19) = fVar5 * fVar1 + fVar31 + fVar30 + fVar6;
              *(float *)(lVar9 + 4 + lVar19) = fVar3 * fVar1 + fVar27 + fVar26 + fVar4;
              *(float *)(lVar9 + 8 + lVar19) = fVar25 * fVar1 + fVar29 + fVar28 + fVar2;
              *(undefined4 *)(lVar9 + 0xc + lVar19) = *(undefined4 *)(lVar17 + 0x10 + lVar8);
              *(float *)(lVar9 + 0x10 + lVar19) = fVar24 * fVar5 + fVar31 + fVar30 + fVar6;
              *(float *)(lVar9 + 0x14 + lVar19) = fVar24 * fVar3 + fVar27 + fVar26 + fVar4;
              *(float *)(lVar9 + 0x18 + lVar19) = fVar24 * fVar25 + fVar29 + fVar28 + fVar2;
              *(undefined4 *)(lVar9 + 0x1c + lVar19) = *(undefined4 *)(lVar17 + 0x68 + lVar8);
              iVar13 = 0;
              if (0 < *(int *)(lVar17 + lVar8)) {
                iVar13 = *(int *)(lVar17 + lVar8);
              }
              *(int *)(lVar9 + 0x20 + lVar19) = iVar13;
              iVar13 = *(int *)(lVar17 + 4 + lVar8);
              iVar14 = 0;
              if (0 < iVar13) {
                iVar14 = iVar13;
              }
              *(int *)(lVar9 + 0x24 + lVar19) = iVar14;
              iVar13 = *(int *)(lVar17 + 0x58 + lVar8);
              iVar14 = 0;
              if (0 < iVar13) {
                iVar14 = iVar13;
              }
              *(int *)(lVar9 + 0x30 + lVar19) = iVar14;
              iVar13 = *(int *)(lVar17 + 0x5c + lVar8);
              iVar14 = 0;
              if (0 < iVar13) {
                iVar14 = iVar13;
              }
              *(int *)(lVar9 + 0x34 + lVar19) = iVar14;
              fVar31 = DAT_180b26e1c;
              if (local_1d8 == 0.0) {
                *(undefined8 *)(lVar9 + 0x28 + lVar19) = 0;
              }
              else {
                fVar25 = DAT_180b26e1c / local_1d8;
                *(float *)(lVar9 + 0x28 + lVar19) = fVar25 * *(float *)(lVar17 + 8 + lVar8);
                *(float *)(lVar9 + 0x2c + lVar19) = fVar25 * *(float *)(lVar17 + 0xc + lVar8);
              }
              if (local_1d0 == 0.0) {
                *(undefined8 *)(lVar9 + 0x38 + lVar19) = 0;
              }
              else {
                *(float *)(lVar9 + 0x38 + lVar19) =
                     (fVar31 / local_1d0) * *(float *)(lVar17 + 0x60 + lVar8);
                *(float *)(lVar9 + 0x3c + lVar19) =
                     (fVar31 / local_1d0) * *(float *)(lVar17 + 100 + lVar8);
              }
              lVar19 = lVar19 + 0x40;
              lVar17 = lVar17 + 0x128;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
          uVar21 = (ulonglong)(uint)((int)uVar21 + iVar15);
        }
        lVar11 = lVar11 + 0x30;
        plVar22 = (longlong *)((longlong)plVar22 + -1);
      } while (plVar22 != (longlong *)0x0);
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0x15;
      strcpy_s(local_120,0x40,"global_cloth_capsules");
      local_1f0 = 1;
      local_1f8 = 1;
      local_208 = local_1c8;
      local_210 = 0x40;
      local_218 = 0;
      local_220 = 1;
      local_228 = 0x41;
      puVar12 = (undefined8 *)gpu_buffer_pool_acquire(extraout_XMM0_Da_00,&local_1d0,0xffffffff,&local_138);
      uVar10 = *puVar12;
      *puVar12 = 0;
      local_1c0 = *(longlong **)(param_1 + 0x368);
      *(undefined8 *)(param_1 + 0x368) = uVar10;
      if (local_1c0 != (longlong *)0x0) {
        (**(code **)(*local_1c0 + 0x38))();
      }
      if ((longlong *)CONCAT44(uStack_1cc,local_1d0) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT44(uStack_1cc,local_1d0) + 0x38))();
      }
      local_138 = rglString_base::vftable;
      local_1e8 = local_1e8 & 0xfffffffe;
      if (local_1e0 != (longlong *)0x0) {
        (**(code **)(*local_1e0 + 0x38))();
      }
      goto LAB_180102315;
    }
  }
  local_1e0 = *(longlong **)(param_1 + 0x368);
  *(undefined8 *)(param_1 + 0x368) = 0;
  if (local_1e0 != (longlong *)0x0) {
    (**(code **)(*local_1e0 + 0x38))();
  }
LAB_180102315:
  ReleaseSRWLockExclusive(local_1b8);
  return;
}



/* cloth_init_global_mapping @ 0x180102390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_init_global_mapping(longlong param_1)

{
  PSRWLOCK SRWLock;
  char *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined1 auStack_148 [32];
  undefined4 local_128;
  undefined4 local_120;
  undefined4 local_118;
  undefined4 local_110;
  int local_108;
  longlong *local_100;
  undefined1 local_f8;
  undefined4 local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  PSRWLOCK local_c0;
  undefined1 local_b8;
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
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  SRWLock = (PSRWLOCK)(param_1 + 0x2b8);
  local_b8 = 0;
  local_c0 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  local_b8 = 1;
  uVar6 = 0;
  iVar4 = (int)(*(longlong *)(param_1 + 0x168) - *(longlong *)(param_1 + 0x160) >> 3);
  uVar7 = uVar6;
  uVar8 = uVar6;
  uVar10 = uVar6;
  if (0 < iVar4) {
    do {
      pcVar1 = *(char **)(*(longlong *)(param_1 + 0x160) + uVar7 * 8);
      if (*pcVar1 != '\0') {
        iVar9 = (int)uVar10;
        *(int *)(pcVar1 + 0x28) = (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2;
        uVar8 = (ulonglong)
                (uint)((int)uVar8 +
                      (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 8) + 0x1c) >> 1));
        uVar10 = (ulonglong)
                 (uint)(iVar9 + (int)((ulonglong)
                                      (longlong)*(int *)(*(longlong *)(pcVar1 + 0x10) + 0x1c) >> 2))
        ;
      }
      uVar7 = uVar7 + 1;
    } while ((longlong)uVar7 < (longlong)iVar4);
    if (0 < (int)uVar8) {
      resource_dump_non_pooled_buffers_2();
      resource_buffers_non_pooled_log();
      do {
        pcVar1 = *(char **)(*(longlong *)(param_1 + 0x160) + uVar6 * 8);
        if (*pcVar1 != '\0') {
          memcpy((void *)(local_d8[2] + (longlong)(*(int *)(pcVar1 + 0x28) * 3) * 2),
                 *(void **)(*(longlong *)(pcVar1 + 8) + 0x10),
                 (longlong)*(int *)(*(longlong *)(pcVar1 + 8) + 0x1c));
          memcpy((void *)(local_e0[2] + (longlong)(*(int *)(pcVar1 + 0x28) << 2) * 4),
                 *(void **)(*(longlong *)(pcVar1 + 0x10) + 0x10),
                 (longlong)*(int *)(*(longlong *)(pcVar1 + 0x10) + 0x1c));
        }
        plVar3 = local_d8;
        uVar6 = uVar6 + 1;
      } while ((longlong)uVar6 < (longlong)iVar4);
      local_a8 = rglConstString<32>::vftable;
      local_a0 = local_90;
      local_90[0] = '\0';
      local_98 = 0x1c;
      strcpy_s(local_90,0x20,"global_cloth_mapping_indices");
      local_f0 = 0x1000;
      local_f8 = 1;
      local_100 = plVar3;
      local_110 = 2;
      local_118 = 0x2e;
      local_120 = 1;
      local_128 = 1;
      local_108 = (int)uVar8;
      puVar5 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar2 = *puVar5;
      *puVar5 = 0;
      local_d0 = *(longlong **)(param_1 + 0x370);
      *(undefined8 *)(param_1 + 0x370) = uVar2;
      if (local_d0 != (longlong *)0x0) {
        (**(code **)(*local_d0 + 0x38))();
      }
      if (local_c8 != (longlong *)0x0) {
        (**(code **)(*local_c8 + 0x38))();
      }
      plVar3 = local_e0;
      local_a8 = rglString_base::vftable;
      local_70 = rglConstString<32>::vftable;
      local_68 = local_58;
      local_58[0] = '\0';
      local_60 = 0x1c;
      strcpy_s(local_58,0x20,"global_cloth_mapping_weights");
      local_f0 = 0x1000;
      local_f8 = 1;
      local_100 = plVar3;
      local_110 = 4;
      local_118 = 0x20;
      local_120 = 1;
      local_128 = 1;
      local_108 = (int)uVar10;
      puVar5 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar2 = *puVar5;
      *puVar5 = 0;
      local_d0 = *(longlong **)(param_1 + 0x378);
      *(undefined8 *)(param_1 + 0x378) = uVar2;
      if (local_d0 != (longlong *)0x0) {
        (**(code **)(*local_d0 + 0x38))();
      }
      if (local_e8 != (longlong *)0x0) {
        (**(code **)(*local_e8 + 0x38))();
      }
      local_70 = rglString_base::vftable;
      if (local_e0 != (longlong *)0x0) {
        (**(code **)(*local_e0 + 0x38))();
      }
      goto LAB_1801026e0;
    }
  }
  local_e8 = *(longlong **)(param_1 + 0x370);
  *(undefined8 *)(param_1 + 0x370) = 0;
  if (local_e8 != (longlong *)0x0) {
    (**(code **)(*local_e8 + 0x38))();
  }
  local_d8 = *(longlong **)(param_1 + 0x378);
  *(undefined8 *)(param_1 + 0x378) = 0;
  local_e8 = local_d8;
LAB_1801026e0:
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x38))();
  }
  ReleaseSRWLockExclusive(SRWLock);
  return;
}



/* cloth_init_global_positions_normals @ 0x180102730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_init_global_positions_normals(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined ***pppuVar4;
  undefined ****ppppuVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined ***pppuVar10;
  undefined1 auStack_298 [32];
  undefined4 local_278;
  undefined4 local_270;
  undefined4 local_268;
  undefined4 local_260;
  uint local_258;
  undefined8 local_250;
  undefined1 local_248;
  undefined4 local_240;
  undefined ***local_238;
  longlong *local_230;
  longlong *local_228;
  undefined ****local_220;
  longlong *local_218;
  longlong *local_210;
  longlong *local_208;
  longlong *local_200;
  longlong *local_1f8;
  longlong *local_1f0;
  undefined ***local_1e8;
  PSRWLOCK local_1e0;
  undefined1 local_1d8;
  undefined8 local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  undefined **local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a0 [128];
  undefined4 local_120;
  undefined8 local_118;
  longlong *local_110;
  undefined8 local_108;
  int local_100;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [32];
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  local_1d0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_1e0 = (PSRWLOCK)(param_1 + 0x2b8);
  local_1d8 = 0;
  AcquireSRWLockExclusive(local_1e0);
  local_1d8 = 1;
  uVar2 = *(uint *)(param_1 + 0x58);
  if (((*(longlong *)(param_1 + 0x418) == 0) ||
      (*(uint *)(*(longlong *)(param_1 + 0x418) + 0x44) < uVar2)) ||
     (*(char *)(param_1 + 0x398) != '\0')) {
    local_d8 = rglConstString<32>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 0x16;
    strcpy_s(local_c0,0x20,"global_cloth_positions");
    local_240 = 1;
    local_248 = 1;
    local_250 = 0;
    local_260 = 4;
    local_268 = 5;
    local_270 = 0;
    local_278 = 5;
    local_258 = uVar2 * 2;
    puVar6 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar7 = *puVar6;
    *puVar6 = 0;
    local_218 = *(longlong **)(param_1 + 0x380);
    *(undefined8 *)(param_1 + 0x380) = uVar7;
    if (local_218 != (longlong *)0x0) {
      (**(code **)(*local_218 + 0x38))();
    }
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x38))();
    }
    local_d8 = rglString_base::vftable;
    local_a0 = rglConstString<32>::vftable;
    local_98 = local_88;
    local_88[0] = '\0';
    local_90 = 0x16;
    strcpy_s(local_88,0x20,"global_cloth_positions");
    local_240 = 1;
    local_248 = 1;
    local_250 = 0;
    local_260 = 4;
    local_268 = 5;
    local_270 = 0;
    local_278 = 5;
    local_258 = uVar2 * 2;
    puVar6 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar7 = *puVar6;
    *puVar6 = 0;
    local_208 = *(longlong **)(param_1 + 0x388);
    *(undefined8 *)(param_1 + 0x388) = uVar7;
    if (local_208 != (longlong *)0x0) {
      (**(code **)(*local_208 + 0x38))();
    }
    if (local_200 != (longlong *)0x0) {
      (**(code **)(*local_200 + 0x38))();
    }
    local_a0 = rglString_base::vftable;
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_50[0] = '\0';
    local_58 = 0x14;
    strcpy_s(local_50,0x20,"global_cloth_normals");
    local_240 = 1;
    local_248 = 1;
    local_250 = 0;
    local_260 = 4;
    local_268 = 5;
    local_270 = 0;
    local_278 = 5;
    local_258 = uVar2;
    puVar6 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar7 = *puVar6;
    *puVar6 = 0;
    local_1f8 = *(longlong **)(param_1 + 0x390);
    *(undefined8 *)(param_1 + 0x390) = uVar7;
    if (local_1f8 != (longlong *)0x0) {
      (**(code **)(*local_1f8 + 0x38))();
    }
    if (local_1f0 != (longlong *)0x0) {
      (**(code **)(*local_1f0 + 0x38))();
    }
    local_68 = rglString_base::vftable;
    if (*(longlong *)(param_1 + 0x418) != 0) {
      local_238 = &local_1b8;
      local_1b8 = rglConstString<128>::vftable;
      local_1b0 = local_1a0;
      local_1a8 = 0;
      local_1a0[0] = 0;
      local_120 = 8;
      local_118 = *(undefined8 *)(param_1 + 0x390);
      local_110 = *(longlong **)(param_1 + 0x418);
      local_108 = 0;
      local_100 = (int)local_110[9] * *(int *)((longlong)local_110 + 0x44);
      if ((undefined **)*local_110 == rglGPU_buffer::vftable) {
        LOCK();
        *(int *)(local_110 + 1) = (int)local_110[1] + 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*local_110)[5])();
      }
      ppuVar3 = (undefined **)**(longlong **)(param_1 + 0x390);
      if (ppuVar3 == rglGPU_buffer::vftable) {
        LOCK();
        plVar8 = *(longlong **)(param_1 + 0x390) + 1;
        *(int *)plVar8 = (int)*plVar8 + 1;
        UNLOCK();
      }
      else {
        (*(code *)ppuVar3[5])();
      }
      uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar8 = (longlong *)rgl_render_thread_task_ctor(uVar7,&local_1b8);
      local_220 = (undefined ****)&local_230;
      local_230 = plVar8;
      ppppuVar5 = (undefined ****)&local_230;
      local_1c8 = plVar8;
      uVar7 = DAT_180d8dce8;
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x28))(plVar8);
        uVar7 = DAT_180d8dce8;
        (**(code **)(*plVar8 + 0x28))(plVar8);
        ppppuVar5 = local_220;
      }
      local_220 = ppppuVar5;
      dispatch_render_queue_task(uVar7,&local_230);
      local_118 = *(undefined8 *)(param_1 + 0x380);
      local_110 = *(longlong **)(param_1 + 0x408);
      local_108 = 0;
      local_100 = (int)local_110[9] * *(int *)((longlong)local_110 + 0x44);
      if ((undefined **)*local_110 == rglGPU_buffer::vftable) {
        LOCK();
        *(int *)(local_110 + 1) = (int)local_110[1] + 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*local_110)[5])();
      }
      ppuVar3 = (undefined **)**(longlong **)(param_1 + 0x380);
      if (ppuVar3 == rglGPU_buffer::vftable) {
        LOCK();
        plVar9 = *(longlong **)(param_1 + 0x380) + 1;
        *(int *)plVar9 = (int)*plVar9 + 1;
        UNLOCK();
      }
      else {
        (*(code *)ppuVar3[5])();
      }
      uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar9 = (longlong *)rgl_render_thread_task_ctor(uVar7,&local_1b8);
      local_228 = plVar9;
      ppppuVar5 = (undefined ****)&local_228;
      local_1c0 = plVar9;
      uVar7 = DAT_180d8dce8;
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x28))(plVar9);
        uVar7 = DAT_180d8dce8;
        local_220 = (undefined ****)&local_228;
        (**(code **)(*plVar9 + 0x28))(plVar9);
        ppppuVar5 = local_220;
      }
      local_220 = ppppuVar5;
      dispatch_render_queue_task(uVar7,&local_228);
      local_118 = *(undefined8 *)(param_1 + 0x388);
      local_110 = *(longlong **)(param_1 + 0x410);
      local_108 = 0;
      local_100 = (int)local_110[9] * *(int *)((longlong)local_110 + 0x44);
      if ((undefined **)*local_110 == rglGPU_buffer::vftable) {
        LOCK();
        *(int *)(local_110 + 1) = (int)local_110[1] + 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*local_110)[5])();
      }
      ppuVar3 = (undefined **)**(longlong **)(param_1 + 0x388);
      if (ppuVar3 == rglGPU_buffer::vftable) {
        LOCK();
        plVar1 = *(longlong **)(param_1 + 0x388) + 1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
      }
      else {
        (*(code *)ppuVar3[5])();
      }
      uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      pppuVar10 = (undefined ***)rgl_render_thread_task_ctor(uVar7,&local_1b8);
      pppuVar4 = pppuVar10;
      ppppuVar5 = &local_238;
      local_1e8 = pppuVar10;
      uVar7 = DAT_180d8dce8;
      if (pppuVar10 != (undefined ***)0x0) {
        (*(code *)(*pppuVar10)[5])(pppuVar10);
        uVar7 = DAT_180d8dce8;
        local_238 = pppuVar10;
        local_220 = &local_238;
        (*(code *)(*pppuVar10)[5])(pppuVar10);
        pppuVar4 = local_238;
        ppppuVar5 = local_220;
      }
      local_220 = ppppuVar5;
      local_238 = pppuVar4;
      dispatch_render_queue_task(uVar7,&local_238);
      *(undefined1 *)(param_1 + 0x398) = 0;
      if (pppuVar10 != (undefined ***)0x0) {
        (*(code *)(*pppuVar10)[7])(pppuVar10);
      }
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x38))(plVar8);
      }
      local_1e8 = &local_1b8;
      local_1b8 = rglString_base::vftable;
    }
  }
  ReleaseSRWLockExclusive(local_1e0);
  return;
}



/* cloth_swap_frame_buffers @ 0x180102dc0 */

void cloth_swap_frame_buffers(void)

{
  PSRWLOCK SRWLock;
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  
  lVar5 = DAT_180d95e00;
  SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
  AcquireSRWLockExclusive(SRWLock);
  iVar4 = (int)(*(longlong *)(lVar5 + 0x148) - *(longlong *)(lVar5 + 0x140) >> 3);
  if (0 < iVar4) {
    lVar7 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(lVar5 + 0x140) + lVar7 * 8);
      *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(lVar1 + 0xb0);
      *(undefined8 *)(lVar1 + 0x120) = *(undefined8 *)(lVar1 + 0xb8);
      *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(lVar1 + 0xc0);
      *(undefined8 *)(lVar1 + 0x130) = *(undefined8 *)(lVar1 + 200);
      *(undefined8 *)(lVar1 + 0x138) = *(undefined8 *)(lVar1 + 0xd0);
      *(undefined8 *)(lVar1 + 0x140) = *(undefined8 *)(lVar1 + 0xd8);
      *(undefined8 *)(lVar1 + 0x148) = *(undefined8 *)(lVar1 + 0xe0);
      *(undefined8 *)(lVar1 + 0x150) = *(undefined8 *)(lVar1 + 0xe8);
      *(undefined8 *)(lVar1 + 0x158) = *(undefined8 *)(lVar1 + 0xf0);
      *(undefined8 *)(lVar1 + 0x160) = *(undefined8 *)(lVar1 + 0xf8);
      *(undefined8 *)(lVar1 + 0x168) = *(undefined8 *)(lVar1 + 0x100);
      *(undefined8 *)(lVar1 + 0x170) = *(undefined8 *)(lVar1 + 0x108);
      *(undefined8 *)(lVar1 + 0x178) = *(undefined8 *)(lVar1 + 0x110);
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar4);
  }
  ReleaseSRWLockExclusive(SRWLock);
  plVar6 = *(longlong **)(lVar5 + 0x368);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x460);
  *(longlong **)(lVar5 + 0x460) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x370);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x450);
  *(longlong **)(lVar5 + 0x450) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x378);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x458);
  *(longlong **)(lVar5 + 0x458) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x380);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x408);
  *(longlong **)(lVar5 + 0x408) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x388);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x410);
  *(longlong **)(lVar5 + 0x410) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x390);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x418);
  *(longlong **)(lVar5 + 0x418) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = (longlong *)(lVar5 + 0x3a0);
  lVar5 = 0xd;
  do {
    plVar2 = (longlong *)plVar6[-0x14];
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = (longlong *)*plVar6;
    *plVar6 = (longlong)plVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}



/* cloth_body_instance_create @ 0x180103050 */

void cloth_body_instance_create(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong **pplVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *_Dst;
  void *pvVar16;
  undefined8 *puVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 *_Src;
  longlong lVar20;
  bool bVar21;
  byte bVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  PSRWLOCK pRVar25;
  float fVar26;
  float fVar27;
  undefined4 local_res18;
  longlong *local_res20;
  longlong *local_150;
  longlong *local_148;
  longlong local_140;
  longlong *local_138;
  longlong local_130;
  longlong **local_128;
  longlong **local_120;
  longlong local_118;
  undefined8 local_110;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong **local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  
  local_80 = 0xfffffffffffffffe;
  plVar12 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x3c8) + 0x20);
  local_78 = plVar12;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x28))(plVar12);
    (**(code **)(*plVar12 + 0x38))(plVar12);
    if (plVar12[8] - plVar12[7] >> 4 != 1) {
      puVar13 = &DAT_180a6d643;
      if ((undefined1 *)plVar12[0x3f] != (undefined1 *)0x0) {
        puVar13 = (undefined1 *)plVar12[0x3f];
      }
      FUN_1807223c0("Simulation meshes for cloth simulation must have single submesh. %s has %d submeshes"
                    ,puVar13);
    }
  }
  local_res18 = 0xffffffff;
  plVar8 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x3c8) + 0x18);
  local_70 = plVar8;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
    (**(code **)(*plVar8 + 0x38))(plVar8);
    plVar8 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x3c8) + 0x18);
    local_68 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    local_res18 = (undefined4)plVar8[2];
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
  }
  bVar4 = false;
  bVar5 = false;
  local_138 = (longlong *)0x0;
  if (plVar12 != (longlong *)0x0) {
    plVar8 = (longlong *)mesh_clone(*(undefined8 *)plVar12[7],&local_108);
    plVar12 = (longlong *)*plVar8;
    *plVar8 = 0;
    local_110 = 0;
    local_138 = plVar12;
    if (local_108 != (longlong *)0x0) {
      (**(code **)(*local_108 + 0x38))();
    }
    plVar8 = plVar12;
    if ((*(byte *)((longlong)plVar12 + 0xfd) & 0x20) == 0) {
      plVar8 = (longlong *)find_ancestor_flag_0x20(plVar12[0x36]);
    }
    pRVar25 = (PSRWLOCK)(param_1 + 0x2b8);
    local_a8 = 0;
    local_b0 = pRVar25;
    AcquireSRWLockExclusive(pRVar25);
    local_a8 = 1;
    lVar15 = *(longlong *)(param_1 + 0x128);
    if (*(longlong *)(param_1 + 0x120) == lVar15) {
      lVar15 = *(longlong *)(param_1 + 0x1a0);
      uVar23 = *(longlong *)(param_1 + 0x1a8) - lVar15 >> 4;
      uVar19 = (ulonglong)((int)uVar23 + 1);
      if (uVar23 < uVar19) {
        vector_grow_16stride((longlong *)(param_1 + 0x1a0),uVar19 - uVar23);
      }
      else {
        *(ulonglong *)(param_1 + 0x1a8) = uVar19 * 0x10 + lVar15;
      }
    }
    else {
      uVar23 = (ulonglong)*(int *)(lVar15 + -4);
      *(longlong *)(param_1 + 0x128) = lVar15 + -4;
      puVar13 = (undefined1 *)(uVar23 * 0x10 + *(longlong *)(param_1 + 0x1a0));
      *puVar13 = 0;
      *(undefined8 *)(puVar13 + 4) = 0xffffffffffffffff;
      *(undefined4 *)(puVar13 + 0xc) = 0;
    }
    ReleaseSRWLockExclusive(pRVar25);
    plVar9 = plVar12;
    if ((*(byte *)((longlong)plVar12 + 0xfd) & 0x20) == 0) {
      plVar9 = (longlong *)find_ancestor_flag_0x20(plVar12[0x36]);
    }
    cloth_sim_bind_entry(param_1,uVar23 & 0xffffffff,(int)plVar9[0x3f]);
    if ((char)plVar8[0x5c] == '\0') {
      cloth_pool_entry_assign(param_1,*(undefined4 *)((longlong)plVar8 + 0x2e4),plVar8[0x5b],plVar8);
      *(undefined1 *)(plVar8 + 0x5c) = 1;
    }
    lVar15 = plVar12[0x4d];
    uVar10 = crash_write_dump(DAT_180d9d9a8,0x160,8,3);
    pplVar11 = (longlong **)
               FUN_1803694d0(uVar10,*(undefined4 *)((longlong)plVar8 + 0x2e4),0xffffffff,local_res18
                             ,(int)uVar23);
    local_128 = pplVar11;
    if (pplVar11 != (longlong **)0x0) {
      (*(code *)(*pplVar11)[5])(pplVar11);
    }
    *(undefined1 *)((longlong)pplVar11 + 0x15c) = *(undefined1 *)(param_2 + 0x43);
    *(undefined4 *)((longlong)pplVar11 + 0x94) = *(undefined4 *)(lVar15 + 0x60);
    *(undefined4 *)(pplVar11 + 0x13) = *(undefined4 *)(lVar15 + 100);
    *(undefined4 *)((longlong)pplVar11 + 0x14) = 0;
    fVar27 = DAT_180b27698;
    fVar26 = DAT_180b27698;
    if (*(longlong *)(param_2 + 0xd0) != 0) {
      fVar26 = *(float *)(param_2 + 0xcc);
    }
    uVar1 = *(undefined1 *)(lVar15 + 0x19);
    uVar2 = *(undefined1 *)(lVar15 + 0x18);
    if ((*(char *)(param_2 + 0x43) == '\0') || (*(char *)((longlong)plVar12 + 0xf6) < '\x01')) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    plVar8 = plVar12;
    if ((*(byte *)((longlong)plVar12 + 0xfd) & 0x20) == 0) {
      plVar8 = (longlong *)find_ancestor_flag_0x20(plVar12[0x36]);
    }
    uVar6 = compute_resource_flags((int)plVar8[0x3f],uVar10,uVar2,uVar1,(int)fVar26);
    *(undefined4 *)((longlong)pplVar11 + 0x144) = uVar6;
    *(undefined4 *)(pplVar11 + 0x25) = *(undefined4 *)(plVar12[0x4d] + 0x14);
    plVar8 = *(longlong **)(param_2 + 0xd0);
    if (plVar8 != (longlong *)0x0) {
      local_100 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    local_100 = pplVar11[5];
    pplVar11[5] = plVar8;
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
    if (*(longlong *)(param_2 + 0xd0) != 0) {
      fVar27 = *(float *)(param_2 + 0xcc);
    }
    *(int *)(pplVar11 + 6) = (int)fVar27;
    local_120 = pplVar11;
    (*(code *)(*pplVar11)[5])(pplVar11);
    set_emitter_resource_ref(plVar12,&local_120);
    local_f8 = plVar12;
    (**(code **)(*plVar12 + 0x28))(plVar12);
    local_f8 = *(longlong **)(param_2 + 0x38);
    *(longlong **)(param_2 + 0x38) = plVar12;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    local_f0 = pplVar11;
    vector_push_back(param_2 + 0x50,&local_f0);
    bVar5 = true;
    (*(code *)(*pplVar11)[7])(pplVar11);
  }
  bVar21 = false;
  iVar18 = (int)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x40) -
                 *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38) >> 4);
  local_118 = (longlong)iVar18;
  plVar12 = local_138;
  if (0 < iVar18) {
    local_130 = 0;
    do {
      lVar15 = *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38);
      lVar14 = *(longlong *)(local_130 + lVar15);
      local_140 = lVar14;
      if (plVar12 == (longlong *)0x0) {
        lVar20 = 0;
      }
      else {
        plVar8 = (longlong *)get_emitter_resource_ref(plVar12,&local_e8);
        bVar21 = true;
        lVar20 = *plVar8;
        bVar4 = bVar21;
      }
      if ((bVar21) && (bVar21 = false, bVar4 = bVar21, local_e8 != (longlong *)0x0)) {
        (**(code **)(*local_e8 + 0x38))();
      }
      if (((*(byte *)(local_130 + 8 + lVar15) & 1) == 0) ||
         (iVar18 = *(int *)(DAT_180d91da8 + 0x5b0), iVar18 == -1)) {
LAB_180103b68:
        local_150 = (longlong *)0x0;
        local_128 = &local_150;
        refcounted_ptr_assign(lVar14 + 0x118,&local_150);
        if (local_150 != (longlong *)0x0) {
          (**(code **)(*local_150 + 0x38))();
        }
      }
      else {
        if (iVar18 == 0) {
          uVar7 = *(uint *)(lVar14 + 0x100) >> 4;
        }
        else {
          if (iVar18 != 1) goto LAB_180103b68;
          uVar7 = *(uint *)(lVar14 + 0x100) >> 0x16;
        }
        if ((uVar7 & 1) == 0) goto LAB_180103b68;
        lVar15 = lVar14;
        if ((*(byte *)(lVar14 + 0xfd) & 0x20) == 0) {
          lVar15 = find_ancestor_flag_0x20(*(undefined8 *)(lVar14 + 0x1b0));
        }
        local_148 = (longlong *)0x0;
        if (bVar5) {
          uVar10 = crash_write_dump(DAT_180d9d9a8,0x160,8,3);
          plVar12 = (longlong *)
                    FUN_1803694d0(uVar10,*(undefined4 *)(lVar20 + 0x18),
                                  *(undefined4 *)(lVar15 + 0x2f4),local_res18,
                                  *(undefined4 *)(lVar20 + 0x24));
          if (plVar12 != (longlong *)0x0) {
            local_e0 = plVar12;
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          local_e0 = (longlong *)0x0;
          *(undefined4 *)(plVar12 + 0x13) = *(undefined4 *)(*(longlong *)(lVar15 + 0x268) + 100);
          *(undefined4 *)((longlong)plVar12 + 0x94) =
               *(undefined4 *)(*(longlong *)(lVar15 + 0x268) + 0x60);
          *(undefined1 *)((longlong)plVar12 + 0x15c) = *(undefined1 *)(lVar20 + 0x15c);
          *(undefined4 *)((longlong)plVar12 + 0x14) = 1;
          *(undefined4 *)((longlong)plVar12 + 0x144) = 0;
          *(undefined4 *)(plVar12 + 0x25) = *(undefined4 *)(lVar20 + 0x128);
          plVar8 = *(longlong **)(param_2 + 0xd0);
          local_148 = plVar12;
          if (plVar8 != (longlong *)0x0) {
            local_d8 = plVar8;
            (**(code **)(*plVar8 + 0x28))(plVar8);
          }
          local_d8 = (longlong *)plVar12[5];
          plVar12[5] = (longlong)plVar8;
          if (local_d8 != (longlong *)0x0) {
            (**(code **)(*local_d8 + 0x38))();
          }
          uVar6 = FUN_18036c0a0(param_2);
          *(undefined4 *)(plVar12 + 6) = uVar6;
          if (*(char *)(lVar15 + 0x2f0) == '\0') {
            plVar12 = *(longlong **)(lVar15 + 0x2e8);
            lVar20 = (longlong)*(int *)(lVar15 + 0x2f4);
            pRVar25 = (PSRWLOCK)(param_1 + 0x2b8);
            local_98 = 0;
            local_a0 = pRVar25;
            AcquireSRWLockExclusive(pRVar25);
            local_98 = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x160) + lVar20 * 8) + 0x20) =
                 lVar15;
            lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x160) + lVar20 * 8);
            plVar8 = (longlong *)*plVar12;
            if (plVar8 != (longlong *)0x0) {
              local_d0 = plVar8;
              (**(code **)(*plVar8 + 0x28))(plVar8);
            }
            local_d0 = *(longlong **)(lVar14 + 8);
            *(longlong **)(lVar14 + 8) = plVar8;
            if (local_d0 != (longlong *)0x0) {
              (**(code **)(*local_d0 + 0x38))();
            }
            lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x160) + lVar20 * 8);
            plVar12 = (longlong *)plVar12[1];
            if (plVar12 != (longlong *)0x0) {
              local_c8 = plVar12;
              (**(code **)(*plVar12 + 0x28))(plVar12);
            }
            local_c8 = *(longlong **)(lVar14 + 0x10);
            *(longlong **)(lVar14 + 0x10) = plVar12;
            if (local_c8 != (longlong *)0x0) {
              (**(code **)(*local_c8 + 0x38))();
            }
            **(undefined1 **)(*(longlong *)(param_1 + 0x160) + lVar20 * 8) = 1;
            ReleaseSRWLockExclusive(pRVar25);
            *(undefined1 *)(lVar15 + 0x2f0) = 1;
            plVar12 = local_148;
            lVar14 = local_140;
          }
        }
        else {
          pRVar25 = (PSRWLOCK)(param_1 + 0x2b8);
          local_88 = 0;
          local_90 = pRVar25;
          AcquireSRWLockExclusive(pRVar25);
          local_88 = 1;
          lVar20 = *(longlong *)(param_1 + 0x128);
          if (*(longlong *)(param_1 + 0x120) == lVar20) {
            lVar20 = *(longlong *)(param_1 + 0x1a0);
            uVar23 = *(longlong *)(param_1 + 0x1a8) - lVar20 >> 4;
            uVar19 = (ulonglong)((int)uVar23 + 1);
            if (uVar23 < uVar19) {
              vector_grow_16stride((longlong *)(param_1 + 0x1a0),uVar19 - uVar23);
            }
            else {
              *(ulonglong *)(param_1 + 0x1a8) = uVar19 * 0x10 + lVar20;
            }
          }
          else {
            uVar23 = (ulonglong)*(int *)(lVar20 + -4);
            *(longlong *)(param_1 + 0x128) = lVar20 + -4;
            puVar13 = (undefined1 *)(uVar23 * 0x10 + *(longlong *)(param_1 + 0x1a0));
            *puVar13 = 0;
            *(undefined8 *)(puVar13 + 4) = 0xffffffffffffffff;
            *(undefined4 *)(puVar13 + 0xc) = 0;
          }
          ReleaseSRWLockExclusive(pRVar25);
          lVar20 = lVar15;
          if ((*(byte *)(lVar15 + 0xfd) & 0x20) == 0) {
            lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
          }
          cloth_sim_bind_entry(param_1,uVar23 & 0xffffffff,*(undefined4 *)(lVar20 + 0x1f8));
          bVar22 = *(byte *)(lVar15 + 0xfd) & 0x20;
          lVar20 = lVar15;
          if (bVar22 == 0) {
            lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
          }
          if (*(char *)(lVar20 + 0x2e0) == '\0') {
            lVar20 = lVar15;
            lVar14 = lVar15;
            if (bVar22 == 0) {
              lVar14 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
              lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
            }
            uVar10 = *(undefined8 *)(lVar20 + 0x2d8);
            lVar20 = lVar15;
            if (bVar22 == 0) {
              lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
            }
            cloth_pool_entry_assign(param_1,*(undefined4 *)(lVar20 + 0x2e4),uVar10,lVar14);
            lVar14 = lVar15;
            if ((*(byte *)(lVar15 + 0xfd) & 0x20) == 0) {
              lVar14 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
            }
            *(undefined1 *)(lVar14 + 0x2e0) = 1;
            lVar14 = local_140;
          }
          uVar10 = crash_write_dump(DAT_180d9d9a8,0x160,8,3);
          plVar12 = (longlong *)
                    FUN_1803694d0(uVar10,*(undefined4 *)(lVar15 + 0x2e4),0xffffffff,local_res18,
                                  (int)uVar23);
          if (plVar12 != (longlong *)0x0) {
            local_c0 = plVar12;
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          local_c0 = (longlong *)0x0;
          *(undefined4 *)(plVar12 + 0x13) = *(undefined4 *)(*(longlong *)(lVar14 + 0x268) + 100);
          *(undefined4 *)((longlong)plVar12 + 0x94) =
               *(undefined4 *)(*(longlong *)(lVar14 + 0x268) + 0x60);
          *(undefined4 *)(plVar12 + 0x25) = *(undefined4 *)(*(longlong *)(lVar14 + 0x268) + 0x14);
          *(undefined1 *)((longlong)plVar12 + 0x15c) = *(undefined1 *)(param_2 + 0x43);
          iVar18 = 0;
          *(undefined4 *)((longlong)plVar12 + 0x14) = 0;
          local_148 = plVar12;
          uVar6 = FUN_18036c0a0(param_2);
          uVar1 = *(undefined1 *)(*(longlong *)(lVar14 + 0x268) + 0x19);
          uVar2 = *(undefined1 *)(*(longlong *)(lVar14 + 0x268) + 0x18);
          if ((*(char *)(param_2 + 0x43) == (char)iVar18) ||
             (iVar3 = iVar18 + 1, *(char *)(lVar15 + 0xf6) <= (char)iVar18)) {
            iVar3 = iVar18;
          }
          if ((*(byte *)(lVar15 + 0xfd) & 0x20) == 0) {
            lVar15 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
          }
          uVar6 = compute_resource_flags(*(undefined4 *)(lVar15 + 0x1f8),iVar3,uVar2,uVar1,uVar6);
          *(undefined4 *)((longlong)plVar12 + 0x144) = uVar6;
          plVar8 = *(longlong **)(param_2 + 0xd0);
          if (plVar8 != (longlong *)0x0) {
            local_b8 = plVar8;
            (**(code **)(*plVar8 + 0x28))(plVar8);
          }
          local_b8 = (longlong *)plVar12[5];
          plVar12[5] = (longlong)plVar8;
          if (local_b8 != (longlong *)0x0) {
            (**(code **)(*local_b8 + 0x38))();
          }
          uVar6 = FUN_18036c0a0(param_2);
          *(undefined4 *)(plVar12 + 6) = uVar6;
          lVar14 = local_140;
        }
        puVar24 = *(undefined8 **)(param_2 + 0x58);
        if (puVar24 < *(undefined8 **)(param_2 + 0x60)) {
          *(undefined8 **)(param_2 + 0x58) = puVar24 + 1;
          *puVar24 = plVar12;
        }
        else {
          _Src = *(undefined8 **)(param_2 + 0x50);
          lVar15 = (longlong)puVar24 - (longlong)_Src >> 3;
          if (lVar15 == 0) {
            lVar15 = 1;
LAB_180103aa7:
            _Dst = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 8,*(undefined1 *)(param_2 + 0x68));
            puVar24 = *(undefined8 **)(param_2 + 0x58);
            _Src = *(undefined8 **)(param_2 + 0x50);
          }
          else {
            lVar15 = lVar15 * 2;
            if (lVar15 != 0) goto LAB_180103aa7;
            _Dst = (undefined8 *)0x0;
          }
          puVar17 = _Dst;
          if (_Src != puVar24) {
            pvVar16 = memmove(_Dst,_Src,(longlong)puVar24 - (longlong)_Src);
            puVar17 = (undefined8 *)
                      ((longlong)pvVar16 + ((longlong)puVar24 - (longlong)_Src >> 3) * 8);
          }
          *puVar17 = plVar12;
          if (*(longlong *)(param_2 + 0x50) != 0) {
            FUN_18074b280();
          }
          *(undefined8 **)(param_2 + 0x50) = _Dst;
          *(undefined8 **)(param_2 + 0x58) = puVar17 + 1;
          *(undefined8 **)(param_2 + 0x60) = _Dst + lVar15;
        }
        local_res20 = plVar12;
        (**(code **)(*plVar12 + 0x28))(plVar12);
        local_128 = &local_res20;
        refcounted_ptr_assign(lVar14 + 0x118,&local_res20);
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x38))();
        }
        (**(code **)(*plVar12 + 0x38))(plVar12);
        plVar12 = local_138;
        bVar21 = bVar4;
      }
      local_130 = local_130 + 0x10;
      local_118 = local_118 + -1;
    } while (local_118 != 0);
  }
  *(undefined1 *)(param_2 + 0x44) = 1;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))(plVar12);
  }
  return;
}



/* cloth_body_instance_release @ 0x180103bf0 */

/* WARNING: Removing unreachable block (ram,0x000180103c9d) */

void cloth_body_instance_release(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  longlong **local_res20;
  
  *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(param_2 + 0x50);
  lVar4 = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    local_res10 = &local_res8;
    local_res8 = (longlong *)0x0;
    set_emitter_resource_ref(*(longlong *)(param_2 + 0x38),&local_res8,param_3,param_4,0xfffffffffffffffe);
  }
  iVar2 = (int)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x40) -
                *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38) >> 4);
  lVar3 = (longlong)iVar2;
  if (0 < iVar2) {
    local_res18 = &local_res8;
    do {
      lVar1 = *(longlong *)(lVar4 + *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38));
      local_res20 = &local_res8;
      local_res8 = (longlong *)0x0;
      local_res10 = *(longlong ***)(lVar1 + 0x118);
      *(undefined8 *)(lVar1 + 0x118) = 0;
      if (local_res10 != (longlong **)0x0) {
        (**(code **)((longlong)*local_res10 + 0x38))();
      }
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      lVar4 = lVar4 + 0x10;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}



/* cloth_load_bodies @ 0x180104ba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_load_bodies(void)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  longlong *_Dst;
  undefined8 *puVar19;
  char *pcVar20;
  int iVar21;
  longlong *plVar22;
  longlong *plVar23;
  uint uVar24;
  ulonglong _Size;
  longlong lVar25;
  longlong *plVar26;
  char *pcVar27;
  char *pcVar28;
  longlong lVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined1 auStack_3318 [32];
  longlong *local_32f8;
  uint local_32e8;
  undefined8 *local_32e0;
  int local_32d8;
  undefined **local_32d0;
  undefined1 *local_32c8;
  uint local_32c0;
  undefined8 local_32b8;
  undefined **local_32b0;
  undefined1 *local_32a8;
  uint local_32a0;
  undefined4 local_3298;
  undefined4 local_3294;
  undefined **local_3290;
  undefined8 *local_3288;
  uint local_3280;
  ulonglong local_3278;
  uint local_3270;
  undefined1 *local_3268;
  undefined **local_3260;
  longlong *local_3258;
  int local_3250;
  ulonglong local_3248;
  undefined **local_3240;
  char *local_3238;
  undefined4 local_3230;
  ulonglong local_3228;
  undefined8 local_3220;
  longlong *local_3218;
  longlong *local_3210;
  longlong *local_3208;
  longlong *local_3200;
  longlong local_31f8;
  longlong *local_31f0;
  longlong local_31e8;
  longlong local_31e0 [3];
  undefined4 local_31c8;
  undefined8 local_31c0;
  longlong *local_31b8;
  longlong *local_31b0;
  longlong *local_31a8;
  longlong *local_31a0;
  undefined4 local_3198;
  undefined4 uStack_3194;
  undefined4 uStack_3190;
  undefined4 uStack_318c;
  undefined1 local_3188 [16];
  undefined **local_3178;
  byte *local_3170;
  int local_3168;
  byte local_3160 [136];
  undefined8 local_30d8;
  undefined8 uStack_30d0;
  undefined8 local_30b8;
  undefined4 local_30b0;
  undefined8 *local_30a8;
  undefined8 local_3098;
  undefined1 *local_3078;
  undefined1 *local_3070;
  undefined1 **local_3068;
  undefined1 local_3060 [12288];
  undefined1 *local_60;
  code *local_58;
  ulonglong local_48;
  
  local_31c0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_3318;
  uVar30 = 0;
  local_32e8 = 0;
  local_31f8 = DAT_180d95e00;
  local_31e8 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  local_32d8 = 0;
  lVar29 = DAT_180d95e00;
  uVar31 = local_3198;
  uVar32 = uStack_3194;
  uVar33 = uStack_3190;
  uVar34 = uStack_318c;
  if (0 < (int)local_31e8) {
    do {
      iVar11 = local_32d8;
      puVar13 = (undefined1 *)0x0;
      if (local_32d8 < 0) {
LAB_180104c83:
        lVar25 = FUN_180724280();
      }
      else {
        lVar25 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar25 >> 5) <=
            (ulonglong)(longlong)local_32d8) goto LAB_180104c83;
        lVar25 = (longlong)local_32d8 * 0x20 + lVar25;
      }
      uVar24 = 0;
      local_32d0 = rglVarString::vftable;
      local_32b8 = 0;
      local_32c8 = (undefined1 *)0x0;
      local_32c0 = 0;
      uVar30 = uVar30 | 1;
      uVar12 = *(uint *)(lVar25 + 0x10);
      _Size = (ulonglong)uVar12;
      puVar14 = puVar13;
      local_32e8 = uVar30;
      if (*(longlong *)(lVar25 + 8) == 0) {
LAB_180104d07:
        uVar24 = (uint)puVar14;
        if (uVar12 != 0) {
          memcpy(puVar13,*(void **)(lVar25 + 8),_Size);
        }
      }
      else if (uVar12 != 0) {
        iVar8 = uVar12 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *puVar13 = 0;
        local_32c8 = puVar13;
        puVar14 = (undefined1 *)FUN_18074b310(puVar13);
        local_32b8 = CONCAT44(local_32b8._4_4_,(int)puVar14);
        goto LAB_180104d07;
      }
      if (puVar13 != (undefined1 *)0x0) {
        puVar13[_Size] = 0;
      }
      local_32b8 = CONCAT44(*(undefined4 *)(lVar25 + 0x1c),(undefined4)local_32b8);
      if (uVar12 + 0x1b != 0) {
        uVar9 = uVar12 + 0x1c;
        local_32c0 = uVar12;
        if (puVar13 == (undefined1 *)0x0) {
          if ((int)uVar9 < 0x10) {
            uVar9 = 0x10;
          }
          puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
          *puVar13 = 0;
        }
        else {
          if (uVar9 <= uVar24) goto LAB_180104d9a;
          local_32f8 = (longlong *)CONCAT71(local_32f8._1_7_,0x13);
          puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
        }
        local_32c8 = puVar13;
        uVar10 = FUN_18074b310(puVar13);
        local_32b8 = CONCAT44(local_32b8._4_4_,uVar10);
      }
LAB_180104d9a:
      uVar5 = s_ModuleData_cloth_bodies_xml_180ae7110._12_4_;
      uVar4 = s_ModuleData_cloth_bodies_xml_180ae7110._8_4_;
      uVar10 = s_ModuleData_cloth_bodies_xml_180ae7110._4_4_;
      pcVar28 = puVar13 + _Size;
      *(undefined4 *)pcVar28 = s_ModuleData_cloth_bodies_xml_180ae7110._0_4_;
      *(undefined4 *)(pcVar28 + 4) = uVar10;
      *(undefined4 *)(pcVar28 + 8) = uVar4;
      *(undefined4 *)(pcVar28 + 0xc) = uVar5;
      *(undefined8 *)(puVar13 + _Size + 0x10) = s_ModuleData_cloth_bodies_xml_180ae7110._16_8_;
      *(undefined4 *)(puVar13 + _Size + 0x18) = s_ModuleData_cloth_bodies_xml_180ae7110._24_4_;
      local_32c0 = uVar12 + 0x1b;
      cVar7 = FUN_18071fdd0(&local_32d0);
      puVar13 = local_32c8;
      local_3268 = local_32c8;
      if (cVar7 != '\0') {
        local_30d8 = 0;
        uStack_30d0 = 0;
        local_30b8 = 0;
        local_30b0 = 0;
        local_30a8 = (undefined8 *)0x0;
        local_3098 = 0;
        local_3078 = local_3060;
        local_3070 = local_3060;
        local_3068 = &local_60;
        local_60 = &LAB_18005e2c0;
        local_58 = pool_allocator_free;
        local_31e0[0] = 0;
        local_31e0[1] = 0;
        local_31e0[2] = 0;
        local_31c8 = 10;
        puVar14 = &DAT_180a6d643;
        if (local_32c8 != (undefined1 *)0x0) {
          puVar14 = local_32c8;
        }
        load_and_parse_xml_file(puVar14,&local_30d8,local_31e0);
        pcVar28 = "bodies";
        do {
          pcVar27 = pcVar28;
          pcVar28 = pcVar27 + 1;
        } while (*pcVar28 != '\0');
        puVar19 = local_30a8;
LAB_180104eb3:
        if (puVar19 != (undefined8 *)0x0) {
          pcVar28 = (char *)*puVar19;
          if (pcVar28 == (char *)0x0) {
            pcVar28 = &DAT_180e57a6c;
            pcVar20 = (char *)0x0;
          }
          else {
            pcVar20 = (char *)puVar19[2];
          }
          if (pcVar20 != pcVar27 + -0x180ae718f) goto LAB_180104f35;
          pcVar20 = pcVar20 + (longlong)pcVar28;
          if (pcVar28 < pcVar20) {
            lVar25 = (longlong)"bodies" - (longlong)pcVar28;
            while (*pcVar28 == pcVar28[lVar25]) {
              pcVar28 = pcVar28 + 1;
              if (pcVar20 <= pcVar28) goto LAB_180104ef8;
            }
            goto LAB_180104f35;
          }
LAB_180104ef8:
          pcVar28 = "body";
          do {
            pcVar27 = pcVar28;
            pcVar28 = pcVar27 + 1;
          } while (*pcVar28 != '\0');
          for (puVar19 = (undefined8 *)puVar19[6]; puVar13 = local_3268, local_32e0 = puVar19,
              puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)puVar19[0xb]) {
            pcVar28 = (char *)*puVar19;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar20 = (char *)0x0;
            }
            else {
              pcVar20 = (char *)puVar19[2];
            }
            if (pcVar20 == pcVar27 + -0x180ae7187) {
              pcVar20 = pcVar28 + (longlong)pcVar20;
              if (pcVar20 <= pcVar28) {
LAB_180104f70:
                do {
                  _Dst = (longlong *)0x0;
                  local_3218 = (longlong *)0x0;
                  pcVar28 = "name";
                  do {
                    pcVar27 = pcVar28;
                    pcVar28 = pcVar27 + 1;
                  } while (*pcVar28 != '\0');
                  for (plVar16 = (longlong *)puVar19[8]; plVar15 = _Dst, plVar16 != (longlong *)0x0;
                      plVar16 = (longlong *)plVar16[6]) {
                    pcVar28 = (char *)*plVar16;
                    if (pcVar28 == (char *)0x0) {
                      pcVar28 = &DAT_180e57a6c;
                    }
                    else {
                      plVar15 = (longlong *)plVar16[2];
                    }
                    if (plVar15 == (longlong *)(pcVar27 + -0x180ae5f8f)) {
                      pcVar20 = (char *)((longlong)plVar15 + (longlong)pcVar28);
                      plVar15 = plVar16;
                      if (pcVar20 <= pcVar28) break;
                      lVar25 = (longlong)&DAT_180ae5f90 - (longlong)pcVar28;
                      while (*pcVar28 == pcVar28[lVar25]) {
                        pcVar28 = pcVar28 + 1;
                        if (pcVar20 <= pcVar28) goto LAB_180104fed;
                      }
                    }
                  }
LAB_180104fed:
                  if (plVar15 != (longlong *)0x0) {
                    pcVar28 = "name";
                    do {
                      pcVar27 = pcVar28;
                      pcVar28 = pcVar27 + 1;
                    } while (*pcVar28 != '\0');
                    for (plVar16 = (longlong *)puVar19[8]; plVar15 = _Dst,
                        plVar16 != (longlong *)0x0; plVar16 = (longlong *)plVar16[6]) {
                      pcVar28 = (char *)*plVar16;
                      if (pcVar28 == (char *)0x0) {
                        pcVar28 = &DAT_180e57a6c;
                      }
                      else {
                        plVar15 = (longlong *)plVar16[2];
                      }
                      if (plVar15 == (longlong *)(pcVar27 + -0x180ae5f8f)) {
                        pcVar20 = (char *)((longlong)plVar15 + (longlong)pcVar28);
                        plVar15 = plVar16;
                        if (pcVar20 <= pcVar28) break;
                        lVar25 = (longlong)&DAT_180ae5f90 - (longlong)pcVar28;
                        while (*pcVar28 == pcVar28[lVar25]) {
                          pcVar28 = pcVar28 + 1;
                          if (pcVar20 <= pcVar28) goto LAB_180105065;
                        }
                      }
                    }
LAB_180105065:
                    pcVar28 = &DAT_180e57a6c;
                    if ((char *)plVar15[1] != (char *)0x0) {
                      pcVar28 = (char *)plVar15[1];
                    }
                    iVar8 = 0;
                    local_3178 = rglConstString<128>::vftable;
                    local_3170 = local_3160;
                    local_3168 = 0;
                    local_3160[0] = 0;
                    if (pcVar28 != (char *)0x0) {
                      lVar25 = -1;
                      do {
                        lVar25 = lVar25 + 1;
                      } while (pcVar28[lVar25] != '\0');
                      local_3168 = (int)lVar25;
                      strcpy_s((char *)local_3160,0x80,pcVar28);
                    }
                    pcVar28 = "guid";
                    do {
                      pcVar27 = pcVar28;
                      pcVar28 = pcVar27 + 1;
                    } while (*pcVar28 != '\0');
                    for (puVar19 = (undefined8 *)puVar19[8]; puVar19 != (undefined8 *)0x0;
                        puVar19 = (undefined8 *)puVar19[6]) {
                      pcVar28 = (char *)*puVar19;
                      if (pcVar28 == (char *)0x0) {
                        pcVar28 = &DAT_180e57a6c;
                        plVar16 = _Dst;
                      }
                      else {
                        plVar16 = (longlong *)puVar19[2];
                      }
                      if (plVar16 == (longlong *)(pcVar27 + -0x180ae71e3)) {
                        pcVar20 = (char *)((longlong)plVar16 + (longlong)pcVar28);
                        if (pcVar20 <= pcVar28) {
LAB_180105140:
                          puVar13 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar19[1] != (undefined1 *)0x0) {
                            puVar13 = (undefined1 *)puVar19[1];
                          }
                          puVar17 = (undefined4 *)FUN_180307c40(local_3188,puVar13);
                          uVar31 = *puVar17;
                          uVar32 = puVar17[1];
                          uVar33 = puVar17[2];
                          uVar34 = puVar17[3];
                          break;
                        }
                        lVar25 = (longlong)&DAT_180ae71e4 - (longlong)pcVar28;
                        while (*pcVar28 == pcVar28[lVar25]) {
                          pcVar28 = pcVar28 + 1;
                          if (pcVar20 <= pcVar28) goto LAB_180105140;
                        }
                      }
                    }
                    plVar16 = (longlong *)(lVar29 + 0x4118);
                    plVar15 = *(longlong **)(lVar29 + 0x4128);
                    plVar22 = plVar16;
                    if (plVar15 == (longlong *)0x0) {
LAB_180105227:
                      plVar23 = plVar16;
                    }
                    else {
                      do {
                        if (local_3168 == 0) {
                          bVar3 = false;
                          plVar26 = (longlong *)plVar15[1];
                        }
                        else {
                          if ((int)plVar15[6] == 0) {
                            bVar3 = true;
                          }
                          else {
                            pbVar18 = local_3170;
                            do {
                              uVar12 = (uint)pbVar18[plVar15[5] - (longlong)local_3170];
                              iVar21 = *pbVar18 - uVar12;
                              if (*pbVar18 != uVar12) break;
                              pbVar18 = pbVar18 + 1;
                            } while (uVar12 != 0);
                            bVar3 = 0 < iVar21;
                            if (iVar21 < 1) {
                              plVar26 = (longlong *)plVar15[1];
                              goto LAB_1801051e7;
                            }
                          }
                          plVar26 = (longlong *)*plVar15;
                        }
LAB_1801051e7:
                        plVar23 = plVar15;
                        if (bVar3) {
                          plVar23 = plVar22;
                        }
                        plVar22 = plVar23;
                        plVar15 = plVar26;
                      } while (plVar26 != (longlong *)0x0);
                      if (plVar23 == plVar16) goto LAB_180105227;
                      if ((int)plVar23[6] != 0) {
                        if (local_3168 != 0) {
                          pbVar18 = (byte *)plVar23[5];
                          lVar25 = (longlong)local_3170 - (longlong)pbVar18;
                          do {
                            bVar2 = *pbVar18;
                            uVar12 = (uint)pbVar18[lVar25];
                            if (bVar2 != uVar12) break;
                            pbVar18 = pbVar18 + 1;
                          } while (uVar12 != 0);
                          if ((int)(bVar2 - uVar12) < 1) goto LAB_18010522a;
                        }
                        goto LAB_180105227;
                      }
                    }
LAB_18010522a:
                    local_3210 = plVar16;
                    if (plVar23 == plVar16) {
                      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x188,8,3);
                      *_Dst = (longlong)ftlObject::vftable;
                      *_Dst = (longlong)rglReference_counted_object::vftable;
                      *(undefined4 *)(_Dst + 1) = 0;
                      *_Dst = (longlong)rglCloth_simulation_body_definition::vftable;
                      local_31b8 = _Dst + 3;
                      *local_31b8 = 0;
                      _Dst[4] = 0;
                      _Dst[5] = 0;
                      *(undefined4 *)(_Dst + 6) = 3;
                      local_31b0 = _Dst + 7;
                      *local_31b0 = (longlong)rglString_base::vftable;
                      _Dst[8] = 0;
                      *(undefined4 *)(_Dst + 9) = 0;
                      *local_31b0 = (longlong)rglConstString<128>::vftable;
                      _Dst[8] = (longlong)(_Dst + 10);
                      *(undefined4 *)(_Dst + 9) = 0;
                      *(char *)(_Dst + 10) = '\0';
                      local_31a8 = _Dst + 0x1c;
                      *local_31a8 = (longlong)rglString_base::vftable;
                      _Dst[0x1d] = 0;
                      *(undefined4 *)(_Dst + 0x1e) = 0;
                      *local_31a8 = (longlong)rglConstString<128>::vftable;
                      _Dst[0x1d] = (longlong)(_Dst + 0x1f);
                      *(undefined4 *)(_Dst + 0x1e) = 0;
                      *(char *)(_Dst + 0x1f) = '\0';
                      _Dst[0x30] = 0;
                      *(undefined4 *)(_Dst + 0x1a) = uVar31;
                      *(undefined4 *)((longlong)_Dst + 0xd4) = uVar32;
                      *(undefined4 *)(_Dst + 0x1b) = uVar33;
                      *(undefined4 *)((longlong)_Dst + 0xdc) = uVar34;
                      *(undefined4 *)(_Dst + 0x2f) = 0xffffffff;
                      *(char *)((longlong)_Dst + 0x14) = '\0';
                      local_3210 = _Dst;
                      object_pool_acquire_index(DAT_180d95e00,2,_Dst + 2);
                      local_3208 = _Dst;
                      (**(code **)(*_Dst + 0x28))(_Dst);
                      local_3208 = (longlong *)0x0;
                    }
                    else {
                      local_3240 = rglVarString::vftable;
                      local_3228 = 0;
                      local_3238 = (char *)0x0;
                      local_3230 = 0;
                      pcVar28 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x41,0x13);
                      *pcVar28 = '\0';
                      local_3238 = pcVar28;
                      uVar10 = FUN_18074b310(pcVar28);
                      uVar6 = s_Duplicate_cloth_simulation_body_d_180ae71a0._8_8_;
                      local_3228 = CONCAT44(local_3228._4_4_,uVar10);
                      *(undefined8 *)pcVar28 = s_Duplicate_cloth_simulation_body_d_180ae71a0._0_8_;
                      *(undefined8 *)(pcVar28 + 8) = uVar6;
                      uVar6 = s_Duplicate_cloth_simulation_body_d_180ae71a0._24_8_;
                      *(undefined8 *)(pcVar28 + 0x10) =
                           s_Duplicate_cloth_simulation_body_d_180ae71a0._16_8_;
                      *(undefined8 *)(pcVar28 + 0x18) = uVar6;
                      uVar5 = s_Duplicate_cloth_simulation_body_d_180ae71a0._44_4_;
                      uVar4 = s_Duplicate_cloth_simulation_body_d_180ae71a0._40_4_;
                      uVar10 = s_Duplicate_cloth_simulation_body_d_180ae71a0._36_4_;
                      *(undefined4 *)(pcVar28 + 0x20) =
                           s_Duplicate_cloth_simulation_body_d_180ae71a0._32_4_;
                      *(undefined4 *)(pcVar28 + 0x24) = uVar10;
                      *(undefined4 *)(pcVar28 + 0x28) = uVar4;
                      *(undefined4 *)(pcVar28 + 0x2c) = uVar5;
                      uVar5 = s_Duplicate_cloth_simulation_body_d_180ae71a0._60_4_;
                      uVar4 = s_Duplicate_cloth_simulation_body_d_180ae71a0._56_4_;
                      uVar10 = s_Duplicate_cloth_simulation_body_d_180ae71a0._52_4_;
                      *(undefined4 *)(pcVar28 + 0x30) =
                           s_Duplicate_cloth_simulation_body_d_180ae71a0._48_4_;
                      *(undefined4 *)(pcVar28 + 0x34) = uVar10;
                      *(undefined4 *)(pcVar28 + 0x38) = uVar4;
                      *(undefined4 *)(pcVar28 + 0x3c) = uVar5;
                      pcVar28[0x40] = s_Duplicate_cloth_simulation_body_d_180ae71a0[0x40];
                      local_3230 = 0x40;
                      local_3260 = rglVarString::vftable;
                      local_3248 = 0;
                      local_3258 = (longlong *)0x0;
                      local_3250 = 0;
                      if (local_3168 == 0) {
LAB_180105466:
                        if (local_3170 != (byte *)0x0) {
                          iVar8 = 0;
                          local_3250 = 0;
                          if (_Dst != (longlong *)0x0) {
                            *(char *)_Dst = '\0';
                          }
                        }
                      }
                      else {
                        iVar11 = local_3168 + 1;
                        if (iVar11 < 0x10) {
                          iVar11 = 0x10;
                        }
                        _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,0x13);
                        *(char *)_Dst = '\0';
                        local_3258 = _Dst;
                        uVar10 = FUN_18074b310(_Dst);
                        local_3248 = CONCAT44(local_3248._4_4_,uVar10);
                        if (local_3168 < 1) goto LAB_180105466;
                        pbVar18 = &DAT_180a6d643;
                        if (local_3170 != (byte *)0x0) {
                          pbVar18 = local_3170;
                        }
                        memcpy(_Dst,pbVar18,(longlong)(local_3168 + 1));
                        local_3250 = local_3168;
                        iVar8 = local_3168;
                      }
                      local_3290 = rglVarString::vftable;
                      local_3278 = 0;
                      local_3288 = (undefined8 *)0x0;
                      local_3280 = 0;
                      local_32e8 = uVar30 | 2;
                      puVar19 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x41,0x13);
                      *(undefined1 *)puVar19 = 0;
                      local_3288 = puVar19;
                      uVar12 = FUN_18074b310(puVar19);
                      uVar6 = *(undefined8 *)(pcVar28 + 8);
                      *puVar19 = *(undefined8 *)pcVar28;
                      puVar19[1] = uVar6;
                      uVar6 = *(undefined8 *)(pcVar28 + 0x18);
                      puVar19[2] = *(undefined8 *)(pcVar28 + 0x10);
                      puVar19[3] = uVar6;
                      uVar10 = *(undefined4 *)(pcVar28 + 0x24);
                      uVar4 = *(undefined4 *)(pcVar28 + 0x28);
                      uVar5 = *(undefined4 *)(pcVar28 + 0x2c);
                      *(undefined4 *)(puVar19 + 4) = *(undefined4 *)(pcVar28 + 0x20);
                      *(undefined4 *)((longlong)puVar19 + 0x24) = uVar10;
                      *(undefined4 *)(puVar19 + 5) = uVar4;
                      *(undefined4 *)((longlong)puVar19 + 0x2c) = uVar5;
                      uVar10 = *(undefined4 *)(pcVar28 + 0x34);
                      uVar4 = *(undefined4 *)(pcVar28 + 0x38);
                      uVar5 = *(undefined4 *)(pcVar28 + 0x3c);
                      *(undefined4 *)(puVar19 + 6) = *(undefined4 *)(pcVar28 + 0x30);
                      *(undefined4 *)((longlong)puVar19 + 0x34) = uVar10;
                      *(undefined4 *)(puVar19 + 7) = uVar4;
                      *(undefined4 *)((longlong)puVar19 + 0x3c) = uVar5;
                      local_3280 = 0x40;
                      *(undefined1 *)(puVar19 + 8) = 0;
                      local_3278 = (ulonglong)uVar12;
                      if (0 < iVar8) {
                        if ((iVar8 + 0x40U != 0) && (uVar12 < iVar8 + 0x41U)) {
                          local_32f8 = (longlong *)CONCAT71(local_32f8._1_7_,0x13);
                          puVar19 = (undefined8 *)
                                    crash_handle_exception(DAT_180d9d9a8,puVar19,iVar8 + 0x41U,0x10);
                          local_3288 = puVar19;
                          uVar10 = FUN_18074b310(puVar19);
                          local_3278 = CONCAT44(local_3278._4_4_,uVar10);
                        }
                        memcpy(puVar19 + 8,_Dst,(longlong)(iVar8 + 1));
                        local_3280 = iVar8 + 0x40U;
                      }
                      uVar12 = local_3280;
                      puVar13 = (undefined1 *)0x0;
                      local_32b0 = rglVarString::vftable;
                      local_3220 = 0;
                      local_3298 = 0;
                      local_32a8 = (undefined1 *)0x0;
                      local_32a0 = 0;
                      local_3294 = 0;
                      local_32e8 = uVar30 | 6;
                      local_3270 = local_32e8;
                      if (puVar19 == (undefined8 *)0x0) {
LAB_1801055f6:
                        if (uVar12 != 0) {
                          memcpy(puVar13,puVar19,(ulonglong)uVar12);
                        }
                      }
                      else if (local_3280 != 0) {
                        iVar11 = local_3280 + 1;
                        if (iVar11 < 0x10) {
                          iVar11 = 0x10;
                        }
                        puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,0x13);
                        *puVar13 = 0;
                        local_32a8 = puVar13;
                        local_3220 = FUN_18074b310(puVar13);
                        local_3298 = (undefined4)local_3220;
                        goto LAB_1801055f6;
                      }
                      if (puVar13 != (undefined1 *)0x0) {
                        puVar13[uVar12] = 0;
                      }
                      local_3294 = 0;
                      if (uVar12 + 2 != 0) {
                        uVar30 = uVar12 + 3;
                        local_32a0 = uVar12;
                        if (puVar13 == (undefined1 *)0x0) {
                          if ((int)uVar30 < 0x10) {
                            uVar30 = 0x10;
                          }
                          puVar13 = (undefined1 *)
                                    crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
                          *puVar13 = 0;
                        }
                        else {
                          if (uVar30 <= (uint)local_3220) goto LAB_18010568c;
                          local_32f8 = (longlong *)CONCAT71(local_32f8._1_7_,0x13);
                          puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar30,0x10);
                        }
                        local_32a8 = puVar13;
                        local_3298 = FUN_18074b310(puVar13);
                      }
LAB_18010568c:
                      *(undefined2 *)(puVar13 + uVar12) = DAT_180ae71fc;
                      puVar13[(ulonglong)uVar12 + 2] = DAT_180ae71fe;
                      puVar14 = &DAT_180a6d643;
                      if (puVar13 != (undefined1 *)0x0) {
                        puVar14 = puVar13;
                      }
                      local_32a0 = uVar12 + 2;
                      FUN_180722320(puVar14);
                      uVar30 = local_3270;
                      local_32e8 = local_3270 & 0xfffffffb;
                      local_32b0 = rglVarString::vftable;
                      if (puVar13 != (undefined1 *)0x0) {
                        FUN_18074b280(puVar13);
                      }
                      local_32a8 = (undefined1 *)0x0;
                      local_3298 = 0;
                      local_32b0 = rglString_base::vftable;
                      uVar30 = uVar30 & 0xfffffff9;
                      local_3290 = rglVarString::vftable;
                      local_32e8 = uVar30;
                      if (puVar19 != (undefined8 *)0x0) {
                        FUN_18074b280(puVar19);
                      }
                      local_3288 = (undefined8 *)0x0;
                      local_3278 = local_3278 & 0xffffffff00000000;
                      local_3290 = rglString_base::vftable;
                      local_3260 = rglVarString::vftable;
                      if (_Dst != (longlong *)0x0) {
                        FUN_18074b280(_Dst);
                      }
                      local_3258 = (longlong *)0x0;
                      local_3248 = local_3248 & 0xffffffff00000000;
                      local_3260 = rglString_base::vftable;
                      local_3240 = rglVarString::vftable;
                      FUN_18074b280(pcVar28);
                      local_3238 = (char *)0x0;
                      local_3228 = local_3228 & 0xffffffff00000000;
                      local_3240 = rglString_base::vftable;
                      _Dst = (longlong *)plVar23[0x17];
                      if (_Dst != (longlong *)0x0) {
                        local_3200 = _Dst;
                        (**(code **)(*_Dst + 0x28))(_Dst);
                      }
                      local_3200 = (longlong *)0x0;
                      lVar29 = local_31f8;
                      plVar16 = local_3210;
                      iVar11 = local_32d8;
                    }
                    puVar19 = local_32e0;
                    local_3218 = _Dst;
                    ragdoll_component_serialize(_Dst,local_32e0);
                    *(int *)(_Dst + 0x2f) = iVar11;
                    if ((int)_Dst[9] == 0) {
                      FUN_180722640("Ignoring unnamed cloth body");
                      local_32e0 = puVar19;
                    }
                    else {
                      plVar15 = plVar16;
                      if ((longlong *)plVar16[2] != (longlong *)0x0) {
                        plVar22 = (longlong *)plVar16[2];
                        do {
                          if ((int)_Dst[9] == 0) {
                            bVar3 = false;
                            plVar26 = (longlong *)plVar22[1];
                          }
                          else {
                            if ((int)plVar22[6] == 0) {
                              bVar3 = true;
                            }
                            else {
                              pbVar18 = (byte *)_Dst[8];
                              lVar25 = plVar22[5] - (longlong)pbVar18;
                              do {
                                uVar12 = (uint)pbVar18[lVar25];
                                iVar8 = *pbVar18 - uVar12;
                                if (*pbVar18 != uVar12) break;
                                pbVar18 = pbVar18 + 1;
                              } while (uVar12 != 0);
                              bVar3 = 0 < iVar8;
                              if (iVar8 < 1) {
                                plVar26 = (longlong *)plVar22[1];
                                goto LAB_180105818;
                              }
                            }
                            plVar26 = (longlong *)*plVar22;
                          }
LAB_180105818:
                          if (bVar3) {
                            plVar22 = plVar15;
                          }
                          plVar15 = plVar22;
                          plVar22 = plVar26;
                        } while (plVar26 != (longlong *)0x0);
                      }
                      iVar8 = 0;
                      if (plVar15 == plVar16) {
LAB_18010586a:
                        local_32f8 = _Dst + 7;
                        local_31a0 = plVar15;
                        puVar19 = (undefined8 *)string_map_insert_2(plVar16,&local_3198,iVar8,plVar15);
                        plVar15 = (longlong *)*puVar19;
                      }
                      else if ((int)plVar15[6] != 0) {
                        if ((int)_Dst[9] != 0) {
                          pbVar18 = (byte *)plVar15[5];
                          lVar25 = _Dst[8] - (longlong)pbVar18;
                          do {
                            pbVar1 = pbVar18 + lVar25;
                            iVar8 = (uint)*pbVar18 - (uint)*pbVar1;
                            if (iVar8 != 0) break;
                            pbVar18 = pbVar18 + 1;
                          } while (*pbVar1 != 0);
                          if (iVar8 < 1) goto LAB_180105888;
                        }
                        goto LAB_18010586a;
                      }
LAB_180105888:
                      local_31f0 = _Dst;
                      (**(code **)(*_Dst + 0x28))(_Dst);
                      local_31f0 = (longlong *)plVar15[0x17];
                      plVar15[0x17] = (longlong)_Dst;
                      if (local_31f0 != (longlong *)0x0) {
                        (**(code **)(*local_31f0 + 0x38))();
                      }
                    }
                    pcVar28 = "body";
                    do {
                      pcVar27 = pcVar28;
                      pcVar28 = pcVar27 + 1;
                    } while (*pcVar28 != '\0');
                    for (local_32e0 = (undefined8 *)local_32e0[0xb]; local_32e0 != (undefined8 *)0x0
                        ; local_32e0 = (undefined8 *)local_32e0[0xb]) {
                      pcVar20 = (char *)*local_32e0;
                      pcVar28 = (char *)0x0;
                      if (pcVar20 == (char *)0x0) {
                        pcVar20 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar28 = (char *)local_32e0[2];
                      }
                      if (pcVar28 == pcVar27 + -0x180ae7187) {
                        pcVar28 = pcVar28 + (longlong)pcVar20;
                        if (pcVar28 <= pcVar20) goto LAB_18010593c;
                        lVar25 = (longlong)&DAT_180ae7188 - (longlong)pcVar20;
                        while (*pcVar20 == pcVar20[lVar25]) {
                          pcVar20 = pcVar20 + 1;
                          if (pcVar28 <= pcVar20) goto LAB_18010593c;
                        }
                      }
                    }
                    local_32e0 = (undefined8 *)0x0;
LAB_18010593c:
                    local_3178 = rglString_base::vftable;
                    puVar19 = local_32e0;
                  }
                  if (_Dst != (longlong *)0x0) {
                    (**(code **)(*_Dst + 0x38))(_Dst);
                  }
                  puVar13 = local_3268;
                } while (puVar19 != (undefined8 *)0x0);
                break;
              }
              lVar25 = (longlong)&DAT_180ae7188 - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar25]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar20 <= pcVar28) goto LAB_180104f70;
              }
            }
          }
        }
        if (local_31e0[0] != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3078);
      }
      uVar30 = uVar30 & 0xfffffffe;
      local_32d0 = rglVarString::vftable;
      local_32e8 = uVar30;
      if (puVar13 != (undefined1 *)0x0) {
        FUN_18074b280(puVar13);
      }
      local_32c8 = (undefined1 *)0x0;
      local_32b8 = local_32b8 & 0xffffffff00000000;
      local_32d0 = rglString_base::vftable;
      local_32d8 = iVar11 + 1;
    } while (local_32d8 < (int)local_31e8);
  }
  return;
LAB_180104f35:
  puVar19 = (undefined8 *)puVar19[0xb];
  goto LAB_180104eb3;
}



/* cloth_body_parse_parameters @ 0x180105b50 */

void cloth_body_parse_parameters(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = "name";
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    if (pcVar7 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar5[2];
    }
    if (pcVar2 == pcVar6 + -0x180ae5f8f) {
      pcVar2 = pcVar2 + (longlong)pcVar7;
      if (pcVar2 <= pcVar7) {
LAB_180105bc7:
        puVar4 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar4 = (undefined1 *)puVar5[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar4);
        break;
      }
      lVar3 = (longlong)&DAT_180ae5f90 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar3]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar2 <= pcVar7) goto LAB_180105bc7;
      }
    }
  }
  pcVar7 = "simulation";
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  puVar5 = *(undefined8 **)(param_2 + 0x30);
  if (puVar5 == (undefined8 *)0x0) {
    return;
  }
  do {
    pcVar7 = (char *)*puVar5;
    if (pcVar7 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar5[2];
    }
    if (pcVar2 == pcVar6 + -0x180ae71ef) {
      pcVar2 = pcVar7 + (longlong)pcVar2;
      if (pcVar2 <= pcVar7) {
LAB_180105c56:
        pcVar7 = "stretching_stiffness";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7217) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105ce0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105cfb;
            }
            lVar3 = (longlong)"stretching_stiffness" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105ce0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105cfb:
        if (((longlong)param_1 + 0x2c != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x2c);
        }
        pcVar7 = "anchor_stiffness";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae71ff) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105d80:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105d9b;
            }
            lVar3 = (longlong)"anchor_stiffness" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105d80;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105d9b:
        if ((param_1 + 6 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 6);
        }
        pcVar7 = "bending_stiffness";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7247) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105e20:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105e3b;
            }
            lVar3 = (longlong)"bending_stiffness" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105e20;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105e3b:
        if (((longlong)param_1 + 0x24 != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x24);
        }
        pcVar7 = "shearing_stiffness_";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae722f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105ec0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105edb;
            }
            lVar3 = (longlong)"shearing_stiffness_" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105ec0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105edb:
        if ((param_1 + 5 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 5);
        }
        pcVar7 = "damping";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7267) {
            pcVar2 = pcVar7 + (longlong)pcVar2;
            if (pcVar2 <= pcVar7) {
LAB_180105f60:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105f7b;
            }
            lVar3 = (longlong)"damping" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105f60;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105f7b:
        if (((longlong)param_1 + 0x34 != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x34);
        }
        pcVar7 = "gravity";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae725f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106000:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_18010601b;
            }
            lVar3 = (longlong)"gravity" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106000;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_18010601b:
        if ((param_1 + 7 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 7);
        }
        pcVar7 = "linear_inertia";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7287) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_1801060a0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_1801060bb;
            }
            lVar3 = (longlong)"linear_inertia" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_1801060a0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_1801060bb:
        if (((longlong)param_1 + 0x3c != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x3c);
        }
        pcVar7 = "max_linear_velocity";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae726f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106140:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_18010615b;
            }
            lVar3 = (longlong)"max_linear_velocity" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106140;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_18010615b:
        if ((param_1 + 8 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 8);
        }
        pcVar7 = "linear_velocity_multiplier";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae729f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_1801061e0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_1801061fb;
            }
            lVar3 = (longlong)"linear_velocity_multiplier" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_1801061e0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_1801061fb:
        if (((longlong)param_1 + 0x44 != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x44);
        }
        pcVar7 = "wind";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7297) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106280:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_18010629b;
            }
            lVar3 = (longlong)&DAT_180ae7298 - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106280;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_18010629b:
        if (((longlong)param_1 + 0x4c != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x4c);
        }
        pcVar7 = "air_drag_multiplier";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        puVar5 = (undefined8 *)puVar5[8];
        do {
          if (puVar5 == (undefined8 *)0x0) {
            pcVar7 = (char *)0x0;
LAB_180106338:
            if (param_1 + 9 == (longlong *)0x0) {
              return;
            }
            if (pcVar7 == (char *)0x0) {
              return;
            }
            sscanf(pcVar7,"%f",param_1 + 9);
            return;
          }
          pcVar7 = (char *)*puVar5;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar5[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae72bf) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106320:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar5[1] != (char *)0x0) {
                pcVar7 = (char *)puVar5[1];
              }
              goto LAB_180106338;
            }
            lVar3 = (longlong)"air_drag_multiplier" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106320;
            }
          }
          puVar5 = (undefined8 *)puVar5[6];
        } while( true );
      }
      lVar3 = (longlong)"simulation" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar3]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar2 <= pcVar7) goto LAB_180105c56;
      }
    }
    puVar5 = (undefined8 *)puVar5[0xb];
    if (puVar5 == (undefined8 *)0x0) {
      return;
    }
  } while( true );
}



/* FUN_180256830 @ 0x180256830 */

void FUN_180256830(void)

{
  cloth_body_load_materials();
  cloth_load_bodies();
  return;
}



/* FUN_180297710 @ 0x180297710 */

void FUN_180297710(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *local_res8;
  longlong local_res10;
  longlong **local_res18;
  
  lVar2 = *(longlong *)(param_1 + 0xb0);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x90) != 0) {
      local_res8 = &local_res10;
      uVar1 = cloth_body_find_by_name(param_1,&local_res10,lVar2 + 0x80,param_4,0xfffffffffffffffe);
      FUN_1802c4610(lVar2,uVar1);
      lVar2 = *(longlong *)(param_1 + 0xb0);
    }
    if (*(int *)(lVar2 + 0x128) != 0) {
      local_res18 = &local_res8;
      local_res8 = (longlong *)resource_find_meta_mesh_warn(DAT_180d91db8,lVar2 + 0x118,1);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      FUN_1802c4830(lVar2,&local_res8);
    }
  }
  return;
}



/* FUN_1802df060 @ 0x1802df060 */

void FUN_1802df060(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  plVar1 = (longlong *)(param_1 + 0x170);
  lVar4 = *plVar1;
  if (*(longlong *)(param_1 + 0x178) - lVar4 >> 3 != 0) {
    do {
      puVar2 = *(undefined8 **)(uVar5 * 8 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        if ((longlong *)puVar2[0xd] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0xd] + 0x10))();
          puVar2[0xd] = 0;
        }
        if ((longlong *)puVar2[0xe] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0xe] + 0x10))();
          puVar2[0xe] = 0;
        }
        if ((longlong *)puVar2[0xf] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0xf] + 0x10))();
          puVar2[0xf] = 0;
        }
        if ((longlong *)puVar2[0x10] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0x10] + 0x10))();
          puVar2[0x10] = 0;
        }
        if ((longlong *)puVar2[0x11] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0x11] + 0x10))();
          puVar2[0x11] = 0;
        }
        *puVar2 = rglString_base::vftable;
        FUN_18074b280(puVar2);
      }
      *(undefined8 *)(uVar5 * 8 + *plVar1) = 0;
      uVar5 = (ulonglong)((int)uVar5 + 1);
      lVar4 = *plVar1;
    } while (uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x178) - lVar4 >> 3));
  }
  *(longlong *)(param_1 + 0x178) = lVar4;
  puVar2 = *(undefined8 **)(param_1 + 0x2f8);
  while (puVar2 != (undefined8 *)0x0) {
    cloth_tree_release_nodes(param_1 + 0x2e8,*puVar2);
    puVar3 = (undefined8 *)puVar2[1];
    puVar2[4] = rglString_base::vftable;
    FUN_18074b280(puVar2);
    puVar2 = puVar3;
  }
  var_string_list_destroy_b(param_1 + 0x2b8,*(undefined8 *)(param_1 + 0x2c8));
  var_string_list_destroy_b(param_1 + 0x288,*(undefined8 *)(param_1 + 0x298));
  var_string_list_destroy_b(param_1 + 600,*(undefined8 *)(param_1 + 0x268));
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1b8),0x20,5,free_if_nonnull);
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 200),0x20,5,free_if_nonnull);
  FUN_1802df280();
  return;
}



/* FUN_1803694d0 @ 0x1803694d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1803694d0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  int *piVar1;
  undefined8 uVar2;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglCloth_simulation_state::vftable;
  *(undefined4 *)(param_1 + 3) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x24) = param_5;
  param_1[5] = 0;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x34) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3c) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x44) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar2;
  uVar2 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0x54) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0x5c) = uVar2;
  uVar2 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 100) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x25) = 0xffffffff;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((longlong)param_1 + 0x15d) = 0;
  param_1[0x27] = 0xffffffffffffffff;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x9c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0xa4) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0xac) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0xb4) = uVar2;
  uVar2 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0xbc) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0xc4) = uVar2;
  uVar2 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 0xcc) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = uVar2;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0xdc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0xe4) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0xec) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0xf4) = uVar2;
  uVar2 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0xfc) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0x104) = uVar2;
  uVar2 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 0x10c) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0x114) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x13) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  LOCK();
  piVar1 = (int *)(*(longlong *)
                    (*(longlong *)(DAT_180d95e00 + 0x140) + (longlong)*(int *)(param_1 + 3) * 8) +
                  0x1a0);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if (*(int *)((longlong)param_1 + 0x1c) != -1) {
    LOCK();
    piVar1 = (int *)(*(longlong *)
                      (*(longlong *)(DAT_180d95e00 + 0x160) +
                      (longlong)*(int *)((longlong)param_1 + 0x1c) * 8) + 0x18);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *(undefined1 *)((longlong)param_1 + 0x149) = 0;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x14c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x154) = uVar2;
  return param_1;
}



/* FUN_18036a820 @ 0x18036a820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18036a820(longlong param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  undefined8 local_res8;
  undefined4 local_res10;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  float local_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  
  local_118 = 0xfffffffffffffffe;
  if ((((*(char *)(param_1 + 0xc5) == '\0') && (lVar20 = *(longlong *)(param_1 + 0x28), lVar20 != 0)
       ) && (lVar7 = *(longlong *)(lVar20 + 0x20), lVar7 != 0)) &&
     ((*(char *)(lVar7 + 0x43b9) != '\0' && (*(int *)(DAT_180d91da8 + 0x5b0) != -1)))) {
    plVar8 = *(longlong **)(param_1 + 0x48);
    local_res10 = param_2;
    if (*(int *)(param_1 + 0x30) == *(int *)(plVar8[0x79] + 0x10)) {
      if (*(char *)(param_1 + 0x42) != '\0') {
        if ((undefined **)*plVar8 == rglMeta_mesh::vftable) {
          pfVar16 = (float *)(plVar8 + 0x66);
        }
        else {
          pfVar16 = (float *)(*(code *)((undefined **)*plVar8)[0x2d])(plVar8);
          lVar20 = *(longlong *)(param_1 + 0x28);
        }
        uVar11 = local_res10;
        fVar35 = pfVar16[0xd];
        fVar25 = param_3[4];
        fVar31 = pfVar16[0xc];
        fVar27 = *param_3;
        fVar32 = pfVar16[0xe];
        fVar33 = param_3[8];
        fVar22 = fVar27 * fVar31 + fVar25 * fVar35 + fVar33 * fVar32 + param_3[0xc];
        fVar1 = param_3[5];
        fVar2 = param_3[1];
        fVar3 = param_3[9];
        fVar23 = fVar2 * fVar31 + fVar1 * fVar35 + fVar3 * fVar32 + param_3[0xd];
        fVar4 = param_3[6];
        fVar5 = param_3[2];
        fVar6 = param_3[10];
        fVar28 = fVar5 * fVar31 + fVar4 * fVar35 + fVar6 * fVar32 + param_3[0xe];
        uVar34 = 0x7f7fffff;
        uStack_104 = 0x7f7fffff;
        fVar35 = pfVar16[1];
        fVar31 = *pfVar16;
        fVar32 = pfVar16[2];
        fVar30 = fVar31 * fVar27 + fVar35 * fVar25 + fVar32 * fVar33;
        fVar21 = fVar31 * fVar2 + fVar35 * fVar1 + fVar32 * fVar3;
        local_res8 = CONCAT44(local_res8._4_4_,fVar21);
        fVar29 = fVar31 * fVar5 + fVar35 * fVar4 + fVar32 * fVar6;
        _local_198 = CONCAT44(fVar21,fVar30);
        uVar12 = _local_198;
        _fStack_190 = CONCAT44(0x7f7fffff,fVar29);
        uVar13 = _fStack_190;
        fVar35 = pfVar16[5];
        fVar31 = pfVar16[4];
        fVar32 = pfVar16[6];
        fVar26 = fVar31 * fVar27 + fVar35 * fVar25 + fVar32 * fVar33;
        fVar24 = fVar31 * fVar2 + fVar35 * fVar1 + fVar32 * fVar3;
        fVar21 = fVar31 * fVar5 + fVar35 * fVar4 + fVar32 * fVar6;
        fVar35 = pfVar16[9];
        fVar31 = pfVar16[8];
        fVar32 = pfVar16[10];
        fVar27 = fVar35 * fVar25 + fVar31 * fVar27 + fVar32 * fVar33;
        fVar25 = fVar31 * fVar2 + fVar35 * fVar1 + fVar32 * fVar3;
        fVar35 = fVar31 * fVar5 + fVar35 * fVar4 + fVar32 * fVar6;
        lVar20 = *(longlong *)(lVar20 + 0x298);
        if (lVar20 == 0) {
          local_158 = _DAT_180ae2670;
          uStack_150 = _UNK_180ae2678;
          local_148 = _DAT_180ae2680;
          uStack_140 = _UNK_180ae2688;
          local_138 = DAT_180ae2690;
          uStack_134 = _UNK_180ae2694;
          uStack_130 = _UNK_180ae2698;
          uStack_12c = _UNK_180ae269c;
          local_128 = _DAT_180ae26a0;
          uStack_124 = _UNK_180ae26a4;
          uStack_120 = _UNK_180ae26a8;
          uStack_11c = _UNK_180ae26ac;
        }
        else {
          local_158 = *(undefined8 *)(lVar20 + 0xe0);
          uStack_150 = *(undefined8 *)(lVar20 + 0xe8);
          local_148 = *(undefined8 *)(lVar20 + 0xf0);
          uStack_140 = *(undefined8 *)(lVar20 + 0xf8);
          local_138 = *(undefined4 *)(lVar20 + 0x100);
          uStack_134 = *(undefined4 *)(lVar20 + 0x104);
          uStack_130 = *(undefined4 *)(lVar20 + 0x108);
          uStack_12c = *(undefined4 *)(lVar20 + 0x10c);
          local_128 = *(undefined4 *)(lVar20 + 0x110);
          uStack_124 = *(undefined4 *)(lVar20 + 0x114);
          uStack_120 = *(undefined4 *)(lVar20 + 0x118);
          uStack_11c = *(undefined4 *)(lVar20 + 0x11c);
        }
        iVar15 = (int)(*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) >> 3);
        if (0 < iVar15) {
          lVar20 = 0;
          uVar9 = CONCAT44(fVar24,fVar26);
          uVar10 = CONCAT44(0x7f7fffff,fVar21);
          fVar31 = fVar22;
          fVar32 = fVar23;
          fVar33 = fVar28;
          local_110 = fVar22;
          fStack_10c = fVar23;
          fStack_108 = fVar28;
          do {
            _local_198 = uVar12;
            _fStack_190 = uVar13;
            local_188 = uVar9;
            uStack_180 = uVar10;
            local_178 = fVar27;
            fStack_174 = fVar25;
            fStack_170 = fVar35;
            local_168 = fVar31;
            fStack_164 = fVar32;
            fStack_160 = fVar33;
            uStack_15c = uVar34;
            if (*(longlong *)(param_1 + 0x38) == 0) {
              plVar8 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x38);
              lVar19 = 0;
              iVar17 = (int)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x40) - (longlong)plVar8
                            >> 4);
              if (0 < iVar17) {
                plVar18 = plVar8;
                do {
                  if (*(longlong *)(*(longlong *)(param_1 + 0x50) + lVar20 * 8) ==
                      *(longlong *)(*plVar18 + 0x118)) {
                    lVar19 = plVar8[lVar19 * 2];
                    fVar1 = *(float *)(lVar19 + 0x154);
                    fVar2 = *(float *)(lVar19 + 0x150);
                    fVar3 = *(float *)(lVar19 + 0x158);
                    fVar31 = *(float *)(lVar19 + 0x124);
                    fVar32 = *(float *)(lVar19 + 0x120);
                    fVar33 = *(float *)(lVar19 + 0x128);
                    local_100 = fVar26 * fVar31 + fVar30 * fVar32 + fVar27 * fVar33;
                    fStack_fc = (float)local_res8 * fVar32 + fVar24 * fVar31 + fVar25 * fVar33;
                    fStack_f8 = fVar29 * fVar32 + fVar21 * fVar31 + fVar35 * fVar33;
                    fVar31 = *(float *)(lVar19 + 0x134);
                    fVar32 = *(float *)(lVar19 + 0x130);
                    fVar33 = *(float *)(lVar19 + 0x138);
                    fVar4 = *(float *)(lVar19 + 0x144);
                    fVar5 = *(float *)(lVar19 + 0x140);
                    fVar6 = *(float *)(lVar19 + 0x148);
                    uStack_f4 = 0x7f7fffff;
                    _local_198 = CONCAT44(fStack_fc,local_100);
                    _fStack_190 = CONCAT44(0x7f7fffff,fStack_f8);
                    local_188 = CONCAT44(fVar31 * fVar24 + fVar32 * (float)local_res8 +
                                         fVar33 * fVar25,
                                         fVar31 * fVar26 + fVar32 * fVar30 + fVar33 * fVar27);
                    uStack_180 = CONCAT44(0x7f7fffff,
                                          fVar31 * fVar21 + fVar32 * fVar29 + fVar33 * fVar35);
                    uStack_15c = 0x7f7fffff;
                    fVar31 = local_110;
                    fVar32 = fStack_10c;
                    fVar33 = fStack_108;
                    uVar34 = uStack_104;
                    local_178 = fVar4 * fVar26 + fVar5 * fVar30 + fVar6 * fVar27;
                    fStack_174 = fVar4 * fVar24 + fVar5 * (float)local_res8 + fVar6 * fVar25;
                    fStack_170 = fVar4 * fVar21 + fVar5 * fVar29 + fVar6 * fVar35;
                    local_168 = fVar1 * fVar26 + fVar2 * fVar30 + fVar3 * fVar27 + fVar22;
                    fStack_164 = fVar1 * fVar24 + fVar2 * (float)local_res8 + fVar3 * fVar25 +
                                 fVar23;
                    fStack_160 = fVar1 * fVar21 + fVar2 * fVar29 + fVar3 * fVar35 + fVar28;
                    break;
                  }
                  lVar19 = lVar19 + 1;
                  plVar18 = plVar18 + 2;
                } while (lVar19 < iVar17);
              }
            }
            uStack_16c = 0x7f7fffff;
            FUN_180369990(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + lVar20 * 8),uVar11,
                          *(undefined4 *)(lVar7 + 0x60),*(undefined1 *)(param_1 + 0x44),&local_158,
                          &local_198);
            lVar20 = lVar20 + 1;
          } while (lVar20 < iVar15);
        }
      }
    }
    else {
      local_res8 = 0;
      cVar14 = cloth_pool_register_object(*(int *)(plVar8[0x79] + 0x10),param_1,param_3,&local_res8);
      if (cVar14 != '\0') {
        *(undefined4 *)(param_1 + 0x30) =
             *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x3c8) + 0x10);
      }
    }
  }
  return;
}



/* FUN_18036bb50 @ 0x18036bb50 */

void FUN_18036bb50(longlong param_1,longlong *param_2)

{
  float *pfVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar2 = *(longlong **)(param_1 + 0x48);
  *(longlong **)(param_1 + 0x48) = param_2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    (**(code **)(*param_2 + 0x1f0))(param_2,*(undefined8 *)(param_1 + 0x28));
    if (*(code **)(*param_2 + 0x1a8) == FUN_1802bf220) {
      puVar4 = (undefined8 *)((longlong)param_2 + 0x214);
    }
    else {
      puVar4 = (undefined8 *)(**(code **)(*param_2 + 0x1a8))(param_2);
    }
    pfVar1 = (float *)(param_1 + 0x88);
    uVar3 = puVar4[1];
    *(undefined8 *)pfVar1 = *puVar4;
    *(undefined8 *)(param_1 + 0x90) = uVar3;
    uVar3 = puVar4[3];
    *(undefined8 *)(param_1 + 0x98) = puVar4[2];
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
    uVar3 = puVar4[5];
    *(undefined8 *)(param_1 + 0xa8) = puVar4[4];
    *(undefined8 *)(param_1 + 0xb0) = uVar3;
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(puVar4 + 6);
    fVar7 = (*(float *)(param_1 + 0x98) - *(float *)(param_1 + 0xa8)) * DAT_180b269d0;
    if (fVar7 <= DAT_180b269d0) {
      fVar7 = DAT_180b269d0;
    }
    fVar6 = (*(float *)(param_1 + 0x9c) - *(float *)(param_1 + 0xac)) * DAT_180b269d0;
    if (fVar6 <= DAT_180b269d0) {
      fVar6 = DAT_180b269d0;
    }
    fVar5 = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0xb0)) * DAT_180b269d0;
    if (fVar5 <= DAT_180b269d0) {
      fVar5 = DAT_180b269d0;
    }
    *(float *)(param_1 + 0x98) = fVar7 + *(float *)(param_1 + 0x98);
    *(float *)(param_1 + 0x9c) = fVar6 + *(float *)(param_1 + 0x9c);
    *(float *)(param_1 + 0xa0) = fVar5 + *(float *)(param_1 + 0xa0);
    *pfVar1 = *pfVar1 - fVar7;
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x8c) - fVar6;
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x90) - fVar5;
    aabb_compute_bounding_sphere();
    return;
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}



/* FUN_18036c0a0 @ 0x18036c0a0 */

int FUN_18036c0a0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    return (int)*(float *)(param_1 + 0xcc);
  }
  return (int)DAT_180b27698;
}



/* cloth_component_set_name @ 0x18036c1f0 */

void cloth_component_set_name(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined1 *puVar9;
  undefined **local_40;
  longlong local_38;
  int local_30;
  undefined8 local_28;
  char *pcVar8;
  
  lVar1 = string_linked_list_find_len(param_2,PTR_s_meta_mesh_component_180a74d60,0,param_4,0xfffffffffffffffe);
  if (lVar1 != 0) {
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = 0;
    local_30 = 0;
    pcVar7 = "name";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    puVar6 = *(undefined8 **)(lVar1 + 0x40);
    if (puVar6 != (undefined8 *)0x0) {
      do {
        pcVar7 = (char *)*puVar6;
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_180e57a6c;
          pcVar4 = (char *)0x0;
        }
        else {
          pcVar4 = (char *)puVar6[2];
        }
        if (pcVar4 == pcVar8 + -0x180ae5f8f) {
          pcVar4 = pcVar4 + (longlong)pcVar7;
          if (pcVar4 <= pcVar7) {
LAB_18036c2d0:
            puVar9 = &DAT_180e57a6c;
            if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
              puVar9 = (undefined1 *)puVar6[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_40,puVar9);
            break;
          }
          lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar7;
          while (*pcVar7 == pcVar7[lVar5]) {
            pcVar7 = pcVar7 + 1;
            if (pcVar4 <= pcVar7) goto LAB_18036c2d0;
          }
        }
        puVar6 = (undefined8 *)puVar6[6];
      } while (puVar6 != (undefined8 *)0x0);
    }
    if (local_30 < 1) {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
      plVar3 = (longlong *)FUN_1802b5d70(uVar2,*(longlong *)(param_1 + 0x48) + 0x1f0,lVar1);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      FUN_18036bb50(param_1,plVar3);
    }
    else {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
      plVar3 = (longlong *)FUN_1802b5b90(uVar2,lVar1);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      FUN_18036bb50(param_1,plVar3);
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    local_40 = rglVarString::vftable;
    if (local_38 != 0) {
      FUN_18074b280();
    }
  }
  return;
}



/* FUN_18036c810 @ 0x18036c810 */

void FUN_18036c810(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_res10;
  undefined8 *local_res18;
  
  if (*(int *)(DAT_180d91da8 + 0x5b4) != *(int *)(DAT_180d91da8 + 0x5b0)) {
    local_res18 = &local_res10;
    local_res10 = 0;
    cloth_pool_register_object(param_1,param_1,param_3,&local_res10,0xfffffffffffffffe);
  }
  return;
}



/* FUN_1805b36e0 @ 0x1805b36e0 */

void FUN_1805b36e0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_res8;
  undefined8 *local_res10;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  lVar3 = param_1;
  lVar6 = DAT_180d91da8;
  if (*(int *)(DAT_180d91da8 + 0xe74) != *(int *)(DAT_180d91da8 + 0xe70)) {
    FUN_1805b35b0();
  }
  uVar5 = 0;
  if (0 < *(int *)(lVar3 + 0x564)) {
    uVar1 = 0;
    if (*(int *)(lVar3 + 0x564) < 1) goto LAB_1805b3795;
    do {
      uVar5 = uVar1;
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x590) + (longlong)((int)uVar5 >> 10) * 8);
      lVar4 = (longlong)(int)(*(uint *)(param_1 + 0x5b0) & uVar5);
      lVar2 = lVar4 * 0x18;
      if (((*(int *)(lVar3 + lVar2) != -1) && (lVar3 = lVar2 + 8 + lVar3, lVar3 != 0)) &&
         (*(int *)(lVar6 + 0x5b4) != *(int *)(lVar6 + 0x5b0))) {
        local_res10 = &local_res8;
        local_res8 = 0;
        cloth_pool_register_object(lVar4,*(undefined8 *)(lVar3 + 8),param_3,&local_res8,uVar7);
        lVar6 = DAT_180d91da8;
      }
LAB_1805b3795:
      uVar1 = uVar5 + 1;
    } while ((int)(uVar5 + 1) < *(int *)(param_1 + 0x564));
  }
  return;
}



