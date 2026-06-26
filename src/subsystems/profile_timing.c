/* Subsystem: profile_timing — grouped by name-prefix + call-graph affinity. */

/* profile_scene_vector_destroy @ 0x1800485c0 */

void profile_scene_vector_destroy(void)

{
  FUN_18004abc0();
  return;
}



/* profile_string_vector_destroy @ 0x1800485e0 */

void profile_string_vector_destroy(void)

{
  FUN_18004ac30();
  return;
}



/* profile_scene_vector_add @ 0x180048630 */

int profile_scene_vector_add(longlong param_1,longlong param_2)

{
  undefined ***pppuVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 ***pppuVar9;
  undefined ***local_res8;
  undefined **local_138;
  longlong local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 **local_68;
  undefined8 **local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  lVar2 = 0;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = 0;
  local_128 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_40 = 3;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_2 + 8);
  }
  local_res8 = (undefined ***)&local_68;
  local_68 = &local_68;
  local_60 = &local_68;
  (*(code *)rglVarString::vftable[2])(&local_138,puVar3);
  local_118 = 0;
  uStack_110 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uVar8 = *(ulonglong *)(param_1 + 0x10);
  if (uVar8 < *(ulonglong *)(param_1 + 0x18)) {
    *(ulonglong *)(param_1 + 0x10) = uVar8 + 0x100;
    profile_scene_entry_copy_construct(uVar8,&local_138);
    pppuVar9 = *(undefined8 ****)(param_1 + 0x10);
    goto LAB_180048830;
  }
  lVar4 = *(longlong *)(param_1 + 8);
  lVar7 = (longlong)(uVar8 - lVar4) >> 8;
  if (lVar7 == 0) {
    lVar7 = 1;
LAB_18004879d:
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 8,*(undefined1 *)(param_1 + 0x20));
    uVar8 = *(ulonglong *)(param_1 + 0x10);
    lVar4 = *(longlong *)(param_1 + 8);
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 != 0) goto LAB_18004879d;
  }
  profile_scene_vector_move_entries(&local_res8,lVar4,uVar8,lVar2);
  pppuVar1 = local_res8;
  profile_scene_entry_copy_construct(local_res8,&local_138);
  pppuVar9 = (undefined8 ***)(pppuVar1 + 0x20);
  lVar4 = *(longlong *)(param_1 + 0x10);
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 != lVar4) {
    do {
      profile_scene_entry_destroy(lVar6);
      lVar6 = lVar6 + 0x100;
    } while (lVar6 != lVar4);
    lVar6 = *(longlong *)(param_1 + 8);
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(undefined8 ****)(param_1 + 0x10) = pppuVar9;
  *(longlong *)(param_1 + 0x18) = lVar7 * 0x100 + lVar2;
LAB_180048830:
  iVar5 = (int)((ulonglong)((longlong)pppuVar9 - *(longlong *)(param_1 + 8)) >> 8) + -1;
  *(int *)(param_1 + 0x68) = iVar5;
  local_res8 = (undefined ***)&local_68;
  profile_metric_tree_destroy(&local_68,local_58);
  local_res8 = &local_138;
  local_138 = rglVarString::vftable;
  if (local_130 != 0) {
    FUN_18074b280();
  }
  return iVar5;
}



/* profile_scene_entry_destroy @ 0x1800488b0 */

void profile_scene_entry_destroy(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  profile_metric_tree_destroy(param_1 + 0x1a,param_1[0x1c],param_3,param_4,0xfffffffffffffffe);
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* profile_scene_vector_find @ 0x180048920 */

ulonglong profile_scene_vector_find(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = (ulonglong)*(int *)(param_1 + 0x68);
  lVar3 = *(longlong *)(param_1 + 8);
  if (uVar10 < (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar3 >> 8)) {
    iVar5 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(uVar10 * 0x100 + 0x10 + lVar3);
    if (iVar2 == iVar5) {
      if (iVar2 != 0) {
        pbVar4 = *(byte **)(uVar10 * 0x100 + 8 + lVar3);
        lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
        do {
          pbVar1 = pbVar4 + lVar8;
          iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
          if (iVar5 != 0) break;
          pbVar4 = pbVar4 + 1;
        } while (*pbVar1 != 0);
      }
    }
    else if (iVar2 != 0) goto LAB_1800489a3;
    if (iVar5 == 0) {
LAB_180048a30:
      return uVar10 & 0xffffffff;
    }
  }
LAB_1800489a3:
  uVar10 = 0;
  uVar7 = *(longlong *)(param_1 + 0x10) - lVar3 >> 8;
  if (uVar7 != 0) {
    iVar5 = *(int *)(param_2 + 0x10);
    uVar11 = uVar10;
    do {
      iVar2 = *(int *)(uVar11 + 0x10 + lVar3);
      iVar6 = iVar5;
      if (iVar2 == iVar5) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(uVar11 + 8 + lVar3);
          lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar8;
            iVar6 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800489fe:
        if (iVar6 == 0) {
          *(int *)(param_1 + 0x68) = (int)uVar10;
          goto LAB_180048a30;
        }
      }
      else if (iVar2 == 0) goto LAB_1800489fe;
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
      uVar11 = uVar11 + 0x100;
    } while ((ulonglong)(longlong)(int)uVar9 < uVar7);
  }
  return 0xffffffff;
}



/* profile_start_scene_benchmark @ 0x180048a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void profile_start_scene_benchmark(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *local_res8;
  undefined8 *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  local_res8 = param_1;
  local_res10 = param_2;
  profile_write_scene_benchmark();
  plVar1 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,uVar2,uVar3);
  local_res8 = plVar1;
  concurrent_task_base_init(plVar1);
  *plVar1 = (longlong)rglMain_thread_global_task_0<void>::vftable;
  plVar1[0x19] = (longlong)&LAB_180048b70;
  local_res18 = plVar1;
  (**(code **)(*plVar1 + 0x28))(plVar1);
  uVar3 = DAT_180d8dce8;
  local_res20 = &local_res8;
  local_res8 = plVar1;
  (**(code **)(*plVar1 + 0x28))(plVar1);
  dispatch_main_queue_task(uVar3,&local_res8);
  (**(code **)(*plVar1 + 0x38))(plVar1);
  _DAT_180cff540 = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  FUN_180722f70(&DAT_180cff550,param_2);
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return;
}



/* profile_scene_entry_copy @ 0x180049e00 */

undefined8 *
profile_scene_entry_copy(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  const_string128_init_from_string(param_1 + 2,param_2 + 2,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)((longlong)param_2 + 0xac);
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((longlong)param_1 + 0xc9) = *(undefined1 *)((longlong)param_2 + 0xc9);
  *(undefined1 *)((longlong)param_1 + 0xca) = *(undefined1 *)((longlong)param_2 + 0xca);
  *(undefined1 *)((longlong)param_1 + 0xcb) = *(undefined1 *)((longlong)param_2 + 0xcb);
  *(undefined1 *)((longlong)param_1 + 0xcc) = *(undefined1 *)((longlong)param_2 + 0xcc);
  return param_1;
}



/* profile_scene_metric_set @ 0x180049f30 */

void profile_scene_metric_set(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 local_res8;
  
  local_res8 = param_1;
  iVar3 = profile_scene_vector_find(&DAT_180cff4d0);
  if (iVar3 == -1) {
    iVar3 = profile_scene_vector_add(&DAT_180cff4d0,param_2);
  }
  puVar7 = (undefined8 *)(DAT_180cff4d8 + 0xd0 + (longlong)iVar3 * 0x100);
  puVar4 = puVar7;
  if ((undefined8 *)puVar7[2] != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)puVar7[2];
    do {
      if (*(int *)(param_3 + 0x10) == 0) {
        puVar9 = (undefined8 *)puVar8[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar8 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar6 = *(byte **)(param_3 + 8);
          lVar10 = puVar8[5] - (longlong)pbVar6;
          do {
            uVar5 = (uint)pbVar6[lVar10];
            iVar3 = *pbVar6 - uVar5;
            if (*pbVar6 != uVar5) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar3;
          if (iVar3 < 1) {
            puVar9 = (undefined8 *)puVar8[1];
            goto LAB_180049fec;
          }
        }
        puVar9 = (undefined8 *)*puVar8;
      }
LAB_180049fec:
      if (bVar2) {
        puVar8 = puVar4;
      }
      puVar4 = puVar8;
      puVar8 = puVar9;
    } while (puVar9 != (undefined8 *)0x0);
  }
  if (puVar4 != puVar7) {
    if (*(int *)(puVar4 + 6) == 0) goto LAB_18004a053;
    if (*(int *)(param_3 + 0x10) != 0) {
      pbVar6 = (byte *)puVar4[5];
      lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar5 = (uint)pbVar6[lVar10];
        if (bVar1 != uVar5) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_18004a053;
    }
  }
  puVar4 = (undefined8 *)profile_metric_tree_find_or_insert(puVar7,&local_res8);
  puVar4 = (undefined8 *)*puVar4;
LAB_18004a053:
  FUN_180722f70(puVar4 + 8,param_3);
  puVar4[0xc] = param_4;
  return;
}



/* FUN_18004abc0 @ 0x18004abc0 */

void FUN_18004abc0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x100) {
    profile_scene_entry_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18004ac30 @ 0x18004ac30 */

void FUN_18004ac30(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 5) {
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* profile_scene_entry_copy_construct @ 0x18004ad40 */

longlong profile_scene_entry_copy_construct(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  FUN_180722e70();
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  uVar2 = *(undefined4 *)(param_2 + 100);
  uVar3 = *(undefined4 *)(param_2 + 0x68);
  uVar4 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  *(undefined4 *)(param_1 + 0x6c) = uVar4;
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  puVar1 = (undefined8 *)(param_1 + 0xd0);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0xf8);
  *puVar1 = puVar1;
  *(undefined8 **)(param_1 + 0xd8) = puVar1;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  if (*(longlong *)(param_2 + 0xe0) != 0) {
    puVar9 = (undefined8 *)profile_metric_tree_clone(puVar1,*(longlong *)(param_2 + 0xe0),puVar1,param_4,uVar10)
    ;
    *(undefined8 **)(param_1 + 0xe0) = puVar9;
    puVar8 = (undefined8 *)*puVar9;
    puVar7 = puVar9;
    while (puVar6 = puVar8, puVar6 != (undefined8 *)0x0) {
      puVar7 = puVar6;
      puVar8 = (undefined8 *)*puVar6;
    }
    *puVar1 = puVar7;
    puVar1 = (undefined8 *)puVar9[1];
    while (puVar7 = puVar1, puVar7 != (undefined8 *)0x0) {
      puVar9 = puVar7;
      puVar1 = (undefined8 *)puVar7[1];
    }
    *(undefined8 **)(param_1 + 0xd8) = puVar9;
    *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  }
  return param_1;
}



/* FUN_18004af10 @ 0x18004af10 */

void FUN_18004af10(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018004af10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 200))();
  return;
}



/* profile_metric_tree_find_or_insert @ 0x18004af70 */

undefined8 *
profile_metric_tree_find_or_insert(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *local_res8;
  
  plVar4 = (longlong *)*param_1;
  if ((param_4 == plVar4) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      param_4 = plVar4;
      if (*(int *)(plVar4 + 6) != 0) {
        pbVar5 = *(byte **)(param_5 + 8);
        lVar7 = plVar4[5] - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_18004b087;
      }
LAB_18004b067:
      uVar8 = 0;
LAB_18004b06a:
      if (param_4 != (longlong *)0x0) {
        profile_metric_tree_node_alloc(param_1,param_2,param_4,uVar8,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar4 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar5 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_18004b087;
      }
      if ((int)plVar4[6] != 0) {
        pbVar5 = (byte *)plVar4[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          if (*param_4 == 0) goto LAB_18004b067;
          uVar8 = 1;
          param_4 = plVar4;
          goto LAB_18004b06a;
        }
      }
    }
  }
LAB_18004b087:
  bVar2 = true;
  plVar4 = (longlong *)param_1[2];
  plVar3 = param_1;
  while (plVar4 != (longlong *)0x0) {
    plVar3 = plVar4;
    if ((int)plVar4[6] == 0) {
      bVar2 = false;
LAB_18004b0b0:
      plVar4 = (longlong *)*plVar4;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar5 = (byte *)plVar4[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_18004b0b0;
      plVar4 = (longlong *)plVar4[1];
    }
  }
  plVar4 = plVar3;
  if (bVar2) {
    if (plVar3 != (longlong *)param_1[1]) {
      plVar4 = (longlong *)FUN_180772390(plVar3);
      goto LAB_18004b0d0;
    }
  }
  else {
LAB_18004b0d0:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18004b124;
    if ((int)plVar4[6] != 0) {
      pbVar5 = *(byte **)(param_5 + 8);
      lVar7 = plVar4[5] - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar7];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18004b124;
    }
  }
  profile_metric_tree_node_alloc(param_1,&local_res8,plVar3,0,param_5);
  plVar4 = local_res8;
LAB_18004b124:
  *param_2 = plVar4;
  return param_2;
}



/* profile_metric_tree_node_alloc @ 0x18004b190 */

longlong *
profile_metric_tree_node_alloc(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uVar6 = 0;
  if (((char)param_4 != '\0') || (param_3 == param_1)) goto LAB_18004b212;
  if (*(int *)(param_3 + 0x30) != 0) {
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18004b212;
    pbVar2 = *(byte **)(param_3 + 0x28);
    lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
    do {
      bVar1 = *pbVar2;
      uVar3 = (uint)pbVar2[lVar5];
      if (bVar1 != uVar3) break;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != 0);
    if (0 < (int)(bVar1 - uVar3)) goto LAB_18004b212;
  }
  uVar6 = 1;
LAB_18004b212:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  puVar4 = (undefined8 *)(lVar5 + 0x40);
  *(undefined8 *)(lVar5 + 0x50) = 0;
  *(undefined8 *)(lVar5 + 0x58) = 0;
  *(undefined8 *)(lVar5 + 0x60) = 0;
  *puVar4 = rglString_base::vftable;
  *(undefined8 *)(lVar5 + 0x48) = 0;
  *(undefined4 *)(lVar5 + 0x50) = 0;
  *puVar4 = rglVarString::vftable;
  *(undefined8 *)(lVar5 + 0x58) = 0;
  *(undefined8 *)(lVar5 + 0x48) = 0;
  *(undefined4 *)(lVar5 + 0x50) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6,uVar7,puVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}



/* profile_metric_tree_clone @ 0x18004b2c0 */

undefined8 * profile_metric_tree_clone(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  puVar3 = (undefined8 *)profile_metric_tree_node_copy();
  if (*param_2 != 0) {
    uVar5 = profile_metric_tree_clone(param_1,*param_2,puVar3,param_4,uVar5);
    *puVar3 = uVar5;
  }
  puVar2 = puVar3;
  for (plVar1 = (longlong *)param_2[1]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x28));
    FUN_180722e70(puVar4 + 4,plVar1 + 4);
    FUN_180722e70(puVar4 + 8,plVar1 + 8);
    puVar4[0xc] = plVar1[0xc];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = puVar2;
    *(char *)(puVar4 + 3) = (char)plVar1[3];
    puVar2[1] = puVar4;
    if (*plVar1 != 0) {
      uVar5 = profile_metric_tree_clone(param_1,*plVar1,puVar4);
      *puVar4 = uVar5;
    }
    puVar2 = puVar4;
  }
  return puVar3;
}



/* profile_metric_tree_node_copy @ 0x18004b3c0 */

undefined8 * profile_metric_tree_node_copy(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x28),param_4,
                         0xfffffffffffffffe);
  FUN_180722e70(puVar1 + 4,param_2 + 0x20);
  FUN_180722e70(puVar1 + 8,param_2 + 0x40);
  puVar1[0xc] = *(undefined8 *)(param_2 + 0x60);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_3;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_2 + 0x18);
  return puVar1;
}



/* profile_scene_vector_move_entries @ 0x18004b460 */

undefined8 *
profile_scene_vector_move_entries(undefined8 *param_1,longlong *param_2,longlong *param_3,undefined8 *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    plVar5 = param_2 + 0x1b;
    do {
      *param_4 = rglString_base::vftable;
      param_4[1] = 0;
      *(undefined4 *)(param_4 + 2) = 0;
      *param_4 = rglVarString::vftable;
      param_4[3] = 0;
      param_4[1] = 0;
      *(undefined4 *)(param_4 + 2) = 0;
      *(int *)(param_4 + 2) = (int)plVar5[-0x19];
      param_4[1] = plVar5[-0x1a];
      *(undefined4 *)((longlong)param_4 + 0x1c) = *(undefined4 *)((longlong)plVar5 + -0xbc);
      *(int *)(param_4 + 3) = (int)plVar5[-0x18];
      *(undefined4 *)(plVar5 + -0x19) = 0;
      plVar5[-0x1a] = 0;
      plVar5[-0x18] = 0;
      param_4[4] = plVar5[-0x17];
      param_4[5] = plVar5[-0x16];
      lVar4 = plVar5[-0x14];
      param_4[6] = plVar5[-0x15];
      param_4[7] = lVar4;
      lVar4 = plVar5[-0x12];
      param_4[8] = plVar5[-0x13];
      param_4[9] = lVar4;
      lVar4 = plVar5[-0x10];
      param_4[10] = plVar5[-0x11];
      param_4[0xb] = lVar4;
      lVar4 = plVar5[-0xe];
      param_4[0xc] = plVar5[-0xf];
      param_4[0xd] = lVar4;
      param_4[0xe] = plVar5[-0xd];
      param_4[0xf] = plVar5[-0xc];
      param_4[0x10] = plVar5[-0xb];
      param_4[0x11] = plVar5[-10];
      param_4[0x12] = plVar5[-9];
      *(int *)(param_4 + 0x13) = (int)plVar5[-8];
      *(undefined4 *)((longlong)param_4 + 0x9c) = *(undefined4 *)((longlong)plVar5 + -0x3c);
      param_4[0x14] = plVar5[-7];
      param_4[0x15] = plVar5[-6];
      *(int *)(param_4 + 0x16) = (int)plVar5[-5];
      *(undefined4 *)((longlong)param_4 + 0xb4) = *(undefined4 *)((longlong)plVar5 + -0x24);
      param_4[0x17] = plVar5[-4];
      param_4[0x18] = plVar5[-3];
      *(int *)(param_4 + 0x19) = (int)plVar5[-2];
      *(undefined4 *)((longlong)param_4 + 0xcc) = *(undefined4 *)((longlong)plVar5 + -0xc);
      plVar2 = param_4 + 0x1a;
      *plVar2 = 0;
      param_4[0x1b] = 0;
      param_4[0x1c] = 0;
      param_4[0x1d] = 0;
      param_4[0x1e] = 0;
      *(int *)(param_4 + 0x1f) = (int)plVar5[4];
      *plVar2 = (longlong)plVar2;
      param_4[0x1b] = plVar2;
      param_4[0x1c] = 0;
      *(undefined1 *)(param_4 + 0x1d) = 0;
      param_4[0x1e] = 0;
      param_4[0x1e] = plVar5[3];
      plVar5[3] = 0;
      uVar3 = *(undefined4 *)(param_4 + 0x1f);
      *(int *)(param_4 + 0x1f) = (int)plVar5[4];
      *(undefined4 *)(plVar5 + 4) = uVar3;
      if (param_4[0x1c] == 0) {
        if (plVar5[1] != 0) {
          plVar1 = plVar5 + -1;
          *plVar2 = *plVar1;
          param_4[0x1b] = *plVar5;
          lVar4 = plVar5[1];
          param_4[0x1c] = lVar4;
          *(longlong **)(lVar4 + 0x10) = plVar2;
          *plVar1 = (longlong)plVar1;
          *plVar5 = (longlong)plVar1;
          plVar5[1] = 0;
        }
      }
      else if (plVar5[1] == 0) {
        plVar5[-1] = *plVar2;
        *plVar5 = param_4[0x1b];
        lVar4 = param_4[0x1c];
        plVar5[1] = lVar4;
        *(longlong **)(lVar4 + 0x10) = plVar5 + -1;
        *plVar2 = (longlong)plVar2;
        param_4[0x1b] = plVar2;
        param_4[0x1c] = 0;
      }
      else {
        lVar4 = *plVar2;
        plVar1 = plVar5 + -1;
        *plVar2 = *plVar1;
        *plVar1 = lVar4;
        lVar4 = param_4[0x1b];
        param_4[0x1b] = *plVar5;
        *plVar5 = lVar4;
        lVar4 = param_4[0x1c];
        param_4[0x1c] = plVar5[1];
        plVar5[1] = lVar4;
        *(longlong **)(param_4[0x1c] + 0x10) = plVar2;
        *(longlong **)(plVar5[1] + 0x10) = plVar1;
      }
      param_4 = param_4 + 0x20;
      *param_1 = param_4;
      plVar2 = plVar5 + 5;
      plVar5 = plVar5 + 0x20;
    } while (plVar2 != param_3);
  }
  return param_1;
}



/* profile_metric_tree_destroy @ 0x18004c280 */

void profile_metric_tree_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      profile_metric_tree_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[8] = rglVarString::vftable;
      if (param_2[9] != 0) {
        FUN_18074b280();
      }
      param_2[9] = 0;
      *(undefined4 *)(param_2 + 0xb) = 0;
      param_2[8] = rglString_base::vftable;
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* profile_metric_tree_clear @ 0x18004c360 */

void profile_metric_tree_clear(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  profile_metric_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_18004c380 @ 0x18004c380 */

void FUN_18004c380(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  profile_metric_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_18004c3b0 @ 0x18004c3b0 */

void FUN_18004c3b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  profile_metric_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* profile_get_average @ 0x18009f3d0 */

float profile_get_average(void)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined **local_50;
  byte *local_48;
  int local_40;
  undefined4 local_38;
  
  lVar12 = DAT_180d91de0;
  puVar5 = (undefined8 *)(DAT_180d91de0 + 0x40);
  FUN_180722d50(&local_50);
  puVar10 = *(undefined8 **)(lVar12 + 0x50);
  puVar8 = puVar5;
  if (puVar10 == (undefined8 *)0x0) {
LAB_18009f4b7:
    puVar9 = puVar5;
  }
  else {
    do {
      if (local_40 == 0) {
        bVar2 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = local_48;
          do {
            uVar6 = (uint)pbVar3[puVar10[5] - (longlong)local_48];
            iVar7 = *pbVar3 - uVar6;
            if (*pbVar3 != uVar6) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_18009f477;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_18009f477:
      puVar9 = puVar10;
      if (bVar2) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar9 == puVar5) goto LAB_18009f4b7;
    if (*(int *)(puVar9 + 6) != 0) {
      if (local_40 != 0) {
        pbVar3 = (byte *)puVar9[5];
        lVar12 = (longlong)local_48 - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[lVar12];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_18009f4ba;
      }
      goto LAB_18009f4b7;
    }
  }
LAB_18009f4ba:
  local_50 = rglVarString::vftable;
  if (local_48 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_48 = (byte *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  if (puVar9 == puVar5) {
    return 0.0;
  }
  puVar5 = puVar9 + 8;
  pbVar3 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pbVar3 = 0;
  FUN_18074b310(pbVar3);
  *(undefined4 *)pbVar3 = DAT_180ae3880;
  puVar10 = puVar5;
  puVar8 = (undefined8 *)puVar9[10];
  if ((undefined8 *)puVar9[10] != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar8 + 6) == 0) {
        bVar2 = true;
LAB_18009f598:
        puVar11 = (undefined8 *)*puVar8;
      }
      else {
        pbVar4 = pbVar3;
        do {
          uVar6 = (uint)pbVar4[puVar8[5] - (longlong)pbVar3];
          iVar7 = *pbVar4 - uVar6;
          if (*pbVar4 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < iVar7;
        if (0 < iVar7) goto LAB_18009f598;
        puVar11 = (undefined8 *)puVar8[1];
      }
      if (bVar2) {
        puVar8 = puVar10;
      }
      puVar10 = puVar8;
      puVar8 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar10 != puVar5) {
      if (*(int *)(puVar10 + 6) == 0) goto LAB_18009f5da;
      pbVar4 = (byte *)puVar10[5];
      lVar12 = (longlong)pbVar3 - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar12];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18009f5da;
    }
  }
  puVar10 = puVar5;
LAB_18009f5da:
  FUN_18074b280(pbVar3);
  if (puVar10 == puVar5) {
    return 0.0;
  }
  fVar14 = 0.0;
  for (puVar5 = (undefined8 *)puVar10[9]; puVar5 != puVar10 + 8;
      puVar5 = (undefined8 *)FUN_180772760(puVar5)) {
    fVar14 = fVar14 + *(float *)((longlong)puVar5 + 0x24);
  }
  fVar13 = (float)(longlong)puVar10[0xc];
  if ((longlong)puVar10[0xc] < 0) {
    fVar13 = fVar13 + DAT_180b2757c;
  }
  return fVar14 / fVar13;
}



/* profile_get_max @ 0x18009f670 */

float profile_get_max(void)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  float fVar14;
  undefined **local_50;
  byte *local_48;
  int local_40;
  undefined4 local_38;
  
  lVar13 = DAT_180d91de0;
  puVar6 = (undefined8 *)(DAT_180d91de0 + 0x40);
  FUN_180722d50(&local_50);
  puVar11 = *(undefined8 **)(lVar13 + 0x50);
  puVar9 = puVar6;
  if (puVar11 == (undefined8 *)0x0) {
LAB_18009f757:
    puVar10 = puVar6;
  }
  else {
    do {
      if (local_40 == 0) {
        bVar2 = false;
        puVar12 = (undefined8 *)puVar11[1];
      }
      else {
        if (*(int *)(puVar11 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar4 = local_48;
          do {
            uVar7 = (uint)pbVar4[puVar11[5] - (longlong)local_48];
            iVar8 = *pbVar4 - uVar7;
            if (*pbVar4 != uVar7) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar7 != 0);
          bVar2 = 0 < iVar8;
          if (iVar8 < 1) {
            puVar12 = (undefined8 *)puVar11[1];
            goto LAB_18009f717;
          }
        }
        puVar12 = (undefined8 *)*puVar11;
      }
LAB_18009f717:
      puVar10 = puVar11;
      if (bVar2) {
        puVar10 = puVar9;
      }
      puVar9 = puVar10;
      puVar11 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
    if (puVar10 == puVar6) goto LAB_18009f757;
    if (*(int *)(puVar10 + 6) != 0) {
      if (local_40 != 0) {
        pbVar4 = (byte *)puVar10[5];
        lVar13 = (longlong)local_48 - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar7 = (uint)pbVar4[lVar13];
          if (bVar1 != uVar7) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_18009f75a;
      }
      goto LAB_18009f757;
    }
  }
LAB_18009f75a:
  local_50 = rglVarString::vftable;
  if (local_48 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_48 = (byte *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  if (puVar10 == puVar6) {
    return 0.0;
  }
  puVar6 = puVar10 + 8;
  pbVar4 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pbVar4 = 0;
  FUN_18074b310(pbVar4);
  *(undefined4 *)pbVar4 = DAT_180ae3880;
  puVar11 = puVar6;
  puVar9 = (undefined8 *)puVar10[10];
  if ((undefined8 *)puVar10[10] != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar9 + 6) == 0) {
        bVar2 = true;
LAB_18009f838:
        puVar12 = (undefined8 *)*puVar9;
      }
      else {
        pbVar5 = pbVar4;
        do {
          uVar7 = (uint)pbVar5[puVar9[5] - (longlong)pbVar4];
          iVar8 = *pbVar5 - uVar7;
          if (*pbVar5 != uVar7) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar7 != 0);
        bVar2 = 0 < iVar8;
        if (0 < iVar8) goto LAB_18009f838;
        puVar12 = (undefined8 *)puVar9[1];
      }
      if (bVar2) {
        puVar9 = puVar11;
      }
      puVar11 = puVar9;
      puVar9 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
    if (puVar11 != puVar6) {
      if (*(int *)(puVar11 + 6) == 0) goto LAB_18009f87a;
      pbVar5 = (byte *)puVar11[5];
      lVar13 = (longlong)pbVar4 - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar7 = (uint)pbVar5[lVar13];
        if (bVar1 != uVar7) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar7 != 0);
      if ((int)(bVar1 - uVar7) < 1) goto LAB_18009f87a;
    }
  }
  puVar11 = puVar6;
LAB_18009f87a:
  FUN_18074b280(pbVar4);
  if (puVar11 == puVar6) {
    return 0.0;
  }
  puVar6 = (undefined8 *)puVar11[9];
  fVar3 = 0.0;
  while (puVar6 != puVar11 + 8) {
    fVar14 = *(float *)((longlong)puVar6 + 0x24);
    if (*(float *)((longlong)puVar6 + 0x24) <= fVar3) {
      fVar14 = fVar3;
    }
    puVar6 = (undefined8 *)FUN_180772760(puVar6);
    fVar3 = fVar14;
  }
  return fVar3;
}



/* profile_overlay_init @ 0x18009f900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void profile_overlay_init(undefined8 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  
  puVar1 = DAT_180d91de0;
  iVar2 = _Mtx_lock(&DAT_180da0610);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar3 = imgui_create_context();
  DAT_180d95e30 = lVar3;
  lVar4 = FUN_1802d2db0(0);
  _DAT_180d03890 = 0;
  _DAT_180d03898 = 0;
  _DAT_180d038a8 = 0;
  _DAT_180d038b0 = 0;
  uRam0000000180d038b8 = 0;
  _DAT_180d038c0 = 1;
  _DAT_180d039a4 = 0x7fffffff;
  _DAT_180d039a0 = 0x7fffffff;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 0x3a8) = *(int *)(lVar4 + 0x3a8) + 1;
  }
  uVar5 = mem_alloc(0x108,DAT_180d95e38);
  FUN_1802db1c0();
  _DAT_180d038d0 = DAT_180d95e30 + 0x136;
  DAT_180d03988 = 0;
  _DAT_180d03890 = uVar5;
  _DAT_180d03898 = uVar5;
  if (DAT_180d03990 == DAT_180d03994) {
    if (DAT_180d03994 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = DAT_180d03994 / 2 + DAT_180d03994;
    }
    iVar7 = DAT_180d03990 + 1;
    if (DAT_180d03990 + 1 < iVar2) {
      iVar7 = iVar2;
    }
    vector_reserve_dword(&DAT_180d03990,iVar7);
  }
  *(undefined4 *)(DAT_180d03998 + (longlong)DAT_180d03990 * 4) = DAT_180d03988;
  DAT_180d03990 = DAT_180d03990 + 1;
  _DAT_180d03918 = 0xff323232;
  _DAT_180d0391c = 0xff4b4b4b;
  _DAT_180d03920 = 0xff4b4b4b;
  _DAT_180d03924 = 0xff646464;
  _DAT_180d03928 = 0xff7a4a29;
  _DAT_180d0392c = 0xfffa9642;
  _DAT_180d03930 = 0xfffa9642;
  _DAT_180d03934 = 0xc8e0853d;
  _DAT_180d03938 = 0xfffa9642;
  _DAT_180d0393c = 0xfffa9642;
  _DAT_180d03940 = 0xb4fa9635;
  _DAT_180d03944 = 0xfffa9635;
  _DAT_180d03948 = 0x1ee0853d;
  _DAT_180d0394c = 0x96e0853d;
  _DAT_180d03950 = 0xc8322828;
  _DAT_180d03954 = 0x28c8c8c8;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  uVar5 = imgui_draw_list_init(uVar5,lVar3);
  *puVar1 = uVar5;
  imgui_update_ortho_projection(uVar5,(float)param_2,(float)param_3);
  uVar5 = imgui_create_context();
  DAT_180d95e30 = uVar5;
  FUN_1802d2db0(0);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  uVar5 = imgui_draw_list_init(uVar6,uVar5);
  puVar1[1] = uVar5;
  imgui_update_ortho_projection(uVar5,(float)param_2,(float)param_3);
  imgui_render(*puVar1,param_2,param_3,render_state_snapshot_clone);
  imgui_render(puVar1[1],param_2,param_3,0);
  DAT_180d95e30 = *(undefined8 *)*puVar1;
  vector_resize_4byte(puVar1 + 0xf,0x96);
  puVar9 = (undefined4 *)puVar1[0xf];
  uVar8 = (ulonglong)((longlong)puVar1[0x10] + (3 - (longlong)puVar9)) >> 2;
  if ((undefined4 *)puVar1[0x10] < puVar9) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar9 = 0x3d072b02;
      puVar9 = puVar9 + 1;
    }
  }
  vector_resize_4byte(puVar1 + 0x13,0x96);
  puVar9 = (undefined4 *)puVar1[0x13];
  uVar8 = (ulonglong)((longlong)puVar1[0x14] + (3 - (longlong)puVar9)) >> 2;
  if ((undefined4 *)puVar1[0x14] < puVar9) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar9 = 0x3c83126f;
      puVar9 = puVar9 + 1;
    }
  }
  *(undefined1 *)(puVar1 + 7) = 1;
  iVar2 = _Mtx_unlock(&DAT_180da0610);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}



/* profile_clear_entry @ 0x18009ff10 */

void profile_clear_entry(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined **local_30;
  byte *local_28;
  int local_20;
  undefined4 local_18;
  
  lVar11 = DAT_180d91de0;
  puVar8 = (undefined8 *)(DAT_180d91de0 + 0x40);
  FUN_180722d50(&local_30);
  puVar9 = *(undefined8 **)(lVar11 + 0x50);
  puVar6 = puVar8;
  if (puVar9 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar2 = false;
        puVar10 = (undefined8 *)puVar9[1];
      }
      else {
        if (*(int *)(puVar9 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar4 = local_28;
          do {
            uVar5 = (uint)pbVar4[puVar9[5] - (longlong)local_28];
            iVar3 = *pbVar4 - uVar5;
            if (*pbVar4 != uVar5) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar3;
          if (iVar3 < 1) {
            puVar10 = (undefined8 *)puVar9[1];
            goto LAB_18009ffa8;
          }
        }
        puVar10 = (undefined8 *)*puVar9;
      }
LAB_18009ffa8:
      puVar7 = puVar9;
      if (bVar2) {
        puVar7 = puVar6;
      }
      puVar6 = puVar7;
      puVar9 = puVar10;
    } while (puVar10 != (undefined8 *)0x0);
    if (puVar7 != puVar8) {
      if (*(int *)(puVar7 + 6) == 0) goto LAB_18009ffea;
      if (local_20 != 0) {
        pbVar4 = (byte *)puVar7[5];
        lVar11 = (longlong)local_28 - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar11];
          if (bVar1 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) goto LAB_18009ffea;
      }
    }
  }
  puVar7 = puVar8;
LAB_18009ffea:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_28 = (byte *)0x0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  if (puVar7 != puVar8) {
    iVar3 = _Mtx_lock(puVar7 + 0x2d);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    puVar8 = puVar7 + 0x1a;
    var_string_list_destroy_b(puVar8,puVar7[0x1c]);
    *puVar8 = puVar8;
    puVar7[0x1b] = puVar8;
    puVar7[0x1c] = 0;
    *(undefined1 *)(puVar7 + 0x1d) = 0;
    puVar7[0x1e] = 0;
    puVar8 = puVar7 + 8;
    var_string_list_destroy_e(puVar8,puVar7[10]);
    *puVar8 = puVar8;
    puVar7[9] = puVar8;
    puVar7[10] = 0;
    *(undefined1 *)(puVar7 + 0xb) = 0;
    puVar7[0xc] = 0;
    puVar8 = puVar7 + 0x14;
    var_string_list_destroy_e(puVar8,puVar7[0x16]);
    *puVar8 = puVar8;
    puVar7[0x15] = puVar8;
    puVar7[0x16] = 0;
    *(undefined1 *)(puVar7 + 0x17) = 0;
    puVar7[0x18] = 0;
    puVar8 = puVar7 + 0xe;
    var_string_list_destroy_d(puVar8,puVar7[0x10]);
    *puVar8 = puVar8;
    puVar7[0xf] = puVar8;
    puVar7[0x10] = 0;
    *(undefined1 *)(puVar7 + 0x11) = 0;
    puVar7[0x12] = 0;
    iVar3 = _Mtx_unlock(puVar7 + 0x2d);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  return;
}



/* profile_update_timing @ 0x1800a0110 */

void profile_update_timing(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  float *_Src;
  byte bVar1;
  float *_Dst;
  longlong *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  longlong *plVar10;
  float *pfVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong *plVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  undefined1 *puVar26;
  longlong *plVar27;
  float extraout_XMM0_Da;
  double dVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  int local_res10 [2];
  undefined8 *local_res18;
  longlong local_res20;
  
  puVar20 = (undefined1 *)0x0;
  uVar19 = 0;
  local_res10[0] = 0;
  local_res18 = param_3;
  if (*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) >> 3 != 0) {
    local_res20 = 0;
    do {
      uVar18 = 0;
      puVar9 = puVar20;
      uVar7 = 0;
      if (*(int *)(param_2 + 0x30) == 0) {
LAB_1800a021e:
        puVar26 = puVar20;
        uVar22 = 0;
        if (*(longlong *)(param_2 + 0x28) != 0) {
          puVar26 = (undefined1 *)0x0;
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          uVar22 = 0;
        }
      }
      else {
        iVar23 = *(int *)(param_2 + 0x30) + 1;
        if (iVar23 < 0x10) {
          iVar23 = 0x10;
        }
        puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar23,0x13);
        *puVar9 = 0;
        uVar7 = FUN_18074b310(puVar9);
        if (*(int *)(param_2 + 0x30) == 0) goto LAB_1800a021e;
        memcpy(puVar9,*(void **)(param_2 + 0x28),(ulonglong)(*(int *)(param_2 + 0x30) + 1));
        uVar18 = *(undefined4 *)(param_2 + 0x3c);
        puVar26 = (undefined1 *)(ulonglong)*(uint *)(param_2 + 0x30);
        uVar22 = *(uint *)(param_2 + 0x30);
      }
      uVar21 = uVar22 + 2;
      if (uVar21 != 0) {
        uVar22 = uVar22 + 3;
        if (puVar9 == (undefined1 *)0x0) {
          if ((int)uVar22 < 0x10) {
            uVar22 = 0x10;
          }
          puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
          *puVar9 = 0;
        }
        else {
          if (uVar22 <= uVar7) goto LAB_1800a02a6;
          puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar22,0x10,0x13);
        }
        uVar7 = FUN_18074b310(puVar9);
      }
LAB_1800a02a6:
      *(undefined2 *)(puVar26 + (longlong)puVar9) = DAT_180ae38a8;
      (puVar26 + 2)[(longlong)puVar9] = DAT_180ae38aa;
      lVar15 = *(longlong *)(local_res20 + *(longlong *)(param_2 + 0x48));
      uVar22 = uVar21;
      if (0 < *(int *)(lVar15 + 0x10)) {
        uVar22 = uVar21 + *(int *)(lVar15 + 0x10);
        if (uVar22 != 0) {
          uVar8 = uVar22 + 1;
          if (puVar9 == (undefined1 *)0x0) {
            if ((int)uVar8 < 0x10) {
              uVar8 = 0x10;
            }
            puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
            *puVar9 = 0;
          }
          else {
            if (uVar8 <= uVar7) goto LAB_1800a0349;
            puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar8,0x10,0x13);
          }
          FUN_18074b310(puVar9);
        }
LAB_1800a0349:
        memcpy(puVar9 + uVar21,*(void **)(lVar15 + 8),(longlong)(*(int *)(lVar15 + 0x10) + 1));
      }
      lVar25 = local_res20;
      lVar15 = *(longlong *)(local_res20 + *(longlong *)(param_2 + 0x48));
      if (puVar9 != (undefined1 *)0x0) {
        FUN_180722b50(lVar15 + 0x20,uVar22);
      }
      if (uVar22 != 0) {
        memcpy(*(void **)(lVar15 + 0x28),puVar9,(ulonglong)uVar22);
      }
      *(uint *)(lVar15 + 0x30) = uVar22;
      if (*(longlong *)(lVar15 + 0x28) != 0) {
        *(undefined1 *)((ulonglong)uVar22 + *(longlong *)(lVar15 + 0x28)) = 0;
      }
      *(undefined4 *)(lVar15 + 0x3c) = uVar18;
      if (puVar9 != (undefined1 *)0x0) {
        FUN_18074b280(puVar9);
      }
      local_res10[0] = local_res10[0] + 1;
      local_res20 = lVar25 + 8;
    } while ((ulonglong)(longlong)local_res10[0] <
             (ulonglong)(*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) >> 3));
  }
  puVar5 = local_res18;
  if (*(char *)((longlong)local_res18 + 0x124) != '\x01') goto LAB_1800a0859;
  puVar12 = local_res18 + 0x1e;
  lVar15 = param_2 + 0x20;
  plVar10 = (longlong *)tree_map_find_by_string(puVar12,&local_res18,lVar15);
  if ((undefined8 *)*plVar10 == puVar12) {
    puVar9 = (undefined1 *)string_map_find_or_insert_c(puVar12,lVar15);
    *puVar9 = 0;
  }
  puVar12 = puVar5 + 0x18;
  tree_map_find_by_string(puVar12,&local_res18,lVar15);
  dVar29 = 0.0;
  if (local_res18 == puVar12) {
    fVar31 = (float)*(double *)(param_2 + 0x40);
    pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
  }
  else {
    fVar31 = *(float *)(local_res18 + 8);
    local_res18 = (undefined8 *)CONCAT44(local_res18._4_4_,fVar31);
    sVar6 = _fdtest(&local_res18);
    if (sVar6 == 2) {
      fVar31 = 0.0;
    }
    local_res18 = *(undefined8 **)(param_2 + 0x40);
    sVar6 = _dtest(&local_res18);
    if (sVar6 == 2) {
      *(undefined8 *)(param_2 + 0x40) = 0;
      dVar28 = 0.0;
    }
    else {
      dVar28 = *(double *)(param_2 + 0x40);
    }
    fVar30 = fVar31;
    if (*(char *)((longlong)puVar5 + 0x124) != '\0') {
      fVar30 = (float)dVar28;
    }
    local_res18 = (undefined8 *)CONCAT44(local_res18._4_4_,fVar30);
    sVar6 = _fdtest(&local_res18);
    if (sVar6 == 2) {
      fVar30 = fVar31;
    }
    pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
    fVar31 = (fVar30 - fVar31) * DAT_180b26978 + fVar31;
  }
  *pfVar11 = fVar31;
  puVar12 = puVar5 + 0x12;
  if ((undefined8 *)puVar5[0x13] == puVar12) {
    if (0.0 < *(float *)(puVar5 + 0x24)) {
      dVar29 = *(double *)(param_2 + 0x40) / (double)*(float *)(puVar5 + 0x24);
    }
    fVar31 = (float)dVar29;
  }
  else {
    pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
    fVar31 = *pfVar11;
    if ((*(char *)((longlong)puVar5 + 0x124) == '\0') || (*(float *)(puVar5 + 0x24) == 0.0)) {
      dVar29 = (double)fVar31;
    }
    else {
      dVar29 = *(double *)(param_2 + 0x40) / (double)*(float *)(puVar5 + 0x24);
    }
    fVar31 = ((float)dVar29 - fVar31) * DAT_180b26978 + fVar31;
  }
  pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
  *pfVar11 = fVar31;
  puVar12 = puVar5;
  if ((undefined8 *)puVar5[2] != (undefined8 *)0x0) {
    puVar13 = (undefined8 *)puVar5[2];
    do {
      if (*(int *)(param_2 + 0x30) == 0) {
        bVar3 = false;
        puVar14 = (undefined8 *)puVar13[1];
      }
      else {
        if (*(int *)(puVar13 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar17 = *(byte **)(param_2 + 0x28);
          lVar25 = puVar13[5] - (longlong)pbVar17;
          do {
            uVar7 = (uint)pbVar17[lVar25];
            iVar23 = *pbVar17 - uVar7;
            if (*pbVar17 != uVar7) break;
            pbVar17 = pbVar17 + 1;
          } while (uVar7 != 0);
          bVar3 = 0 < iVar23;
          if (iVar23 < 1) {
            puVar14 = (undefined8 *)puVar13[1];
            goto LAB_1800a061b;
          }
        }
        puVar14 = (undefined8 *)*puVar13;
      }
LAB_1800a061b:
      if (bVar3) {
        puVar13 = puVar12;
      }
      puVar12 = puVar13;
      puVar13 = puVar14;
    } while (puVar14 != (undefined8 *)0x0);
  }
  if (puVar12 == puVar5) {
LAB_1800a066a:
    puVar12 = (undefined8 *)string_map_insert_node_b(puVar5,&local_res18);
    puVar12 = (undefined8 *)*puVar12;
  }
  else if (*(int *)(puVar12 + 6) != 0) {
    if (*(int *)(param_2 + 0x30) != 0) {
      pbVar17 = (byte *)puVar12[5];
      lVar25 = *(longlong *)(param_2 + 0x28) - (longlong)pbVar17;
      do {
        bVar1 = *pbVar17;
        uVar7 = (uint)pbVar17[lVar25];
        if (bVar1 != uVar7) break;
        pbVar17 = pbVar17 + 1;
      } while (uVar7 != 0);
      if ((int)(bVar1 - uVar7) < 1) goto LAB_1800a0681;
    }
    goto LAB_1800a066a;
  }
LAB_1800a0681:
  puVar13 = (undefined8 *)string_map_emplace_hint(puVar5 + 6,lVar15);
  puVar14 = (undefined8 *)string_map_emplace_hint_b(puVar5 + 0xc,lVar15);
  dVar29 = *(double *)(param_2 + 0x40);
  pfVar11 = (float *)map_int_find_or_insert(puVar12 + 8,puVar5 + 0x2f);
  *pfVar11 = (float)dVar29;
  if (0x96 < (ulonglong)puVar12[0xc]) {
    lVar15 = puVar12[9];
    puVar12[0xc] = puVar12[0xc] - 1;
    FUN_180772760(lVar15);
    FUN_1807723f0(lVar15,puVar12 + 8);
    if (lVar15 != 0) {
      FUN_18074b280(lVar15);
    }
  }
  lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(puVar14 + 5));
  dVar29 = *(double *)(param_2 + 0x40);
  *(float *)(lVar15 + 0x20) = (float)dVar29;
  bVar3 = true;
  puVar12 = (undefined8 *)puVar14[2];
  puVar4 = puVar14;
  while (puVar12 != (undefined8 *)0x0) {
    bVar3 = (float)dVar29 < *(float *)(puVar12 + 4);
    puVar4 = puVar12;
    if (bVar3) {
      puVar12 = (undefined8 *)puVar12[1];
    }
    else {
      puVar12 = (undefined8 *)*puVar12;
    }
  }
  puVar12 = puVar4;
  if (bVar3) {
    if (puVar4 != (undefined8 *)puVar14[1]) {
      puVar12 = (undefined8 *)FUN_180772390(puVar4);
      goto LAB_1800a0761;
    }
LAB_1800a076d:
    if ((puVar4 == puVar14) ||
       (puVar9 = (undefined1 *)0x1,
       *(float *)(lVar15 + 0x20) <= *(float *)(puVar4 + 4) &&
       *(float *)(puVar4 + 4) != *(float *)(lVar15 + 0x20))) {
      puVar9 = puVar20;
    }
    FUN_1807727b0(lVar15,puVar4,puVar14,puVar9);
    puVar14[4] = puVar14[4] + 1;
  }
  else {
LAB_1800a0761:
    if (*(float *)(puVar12 + 4) <= *(float *)(lVar15 + 0x20) &&
        *(float *)(lVar15 + 0x20) != *(float *)(puVar12 + 4)) goto LAB_1800a076d;
    FUN_18074b280(lVar15);
  }
  local_res18 = (undefined8 *)CONCAT44(local_res18._4_4_,(float)*(double *)(param_2 + 0x40));
  vector_push_uint(puVar13,&local_res18);
  pfVar11 = (float *)puVar13[1];
  _Dst = (float *)*puVar13;
  if (0x96 < (ulonglong)((longlong)pfVar11 - (longlong)_Dst >> 2)) {
    fVar31 = *_Dst;
    _Src = _Dst + 1;
    if (_Src < pfVar11) {
      memmove(_Dst,_Src,(longlong)pfVar11 - (longlong)_Src);
      pfVar11 = (float *)puVar13[1];
    }
    puVar13[1] = pfVar11 + -1;
    puVar12 = (undefined8 *)puVar14[2];
    puVar13 = puVar14;
    if (puVar12 != (undefined8 *)0x0) {
      do {
        if (*(float *)(puVar12 + 4) < fVar31) {
          puVar12 = (undefined8 *)*puVar12;
        }
        else {
          puVar13 = puVar12;
          puVar12 = (undefined8 *)puVar12[1];
        }
      } while (puVar12 != (undefined8 *)0x0);
      if ((puVar13 != puVar14) && (*(float *)(puVar13 + 4) <= fVar31)) {
        puVar14[4] = puVar14[4] + -1;
        FUN_180772760();
        FUN_1807723f0(puVar13,puVar14);
        FUN_18074b280(puVar13);
      }
    }
  }
LAB_1800a0859:
  plVar10 = *(longlong **)(param_2 + 0x48);
  puVar9 = puVar20;
  puVar26 = puVar20;
  if (*(longlong *)(param_2 + 0x50) - (longlong)plVar10 >> 3 != 0) {
    do {
      profile_update_timing(param_1,*(undefined8 *)(puVar9 + *(longlong *)(param_2 + 0x48)),puVar5);
      uVar7 = (int)puVar26 + 1;
      plVar10 = *(longlong **)(param_2 + 0x48);
      puVar9 = puVar9 + 8;
      puVar26 = (undefined1 *)(ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_2 + 0x50) - (longlong)plVar10 >> 3));
  }
  if ((*(char *)((longlong)puVar5 + 0x125) != '\0') &&
     (plVar2 = *(longlong **)(param_2 + 0x50), plVar10 != plVar2)) {
    lVar25 = (longlong)plVar2 - (longlong)plVar10 >> 3;
    for (lVar15 = lVar25; lVar15 != 0; lVar15 = lVar15 >> 1) {
      uVar19 = (int)puVar20 + 1;
      puVar20 = (undefined1 *)(ulonglong)uVar19;
    }
    introsort_ptr_by_score(plVar10,plVar2,(longlong)(int)(uVar19 - 1) * 2,puVar5);
    if (lVar25 < 0x1d) {
      insertion_sort_ptr_by_score(plVar10,plVar2,puVar5);
    }
    else {
      plVar27 = plVar10 + 0x1c;
      insertion_sort_ptr_by_score(plVar10,plVar27,puVar5);
      if (plVar27 != plVar2) {
LAB_1800a0930:
        lVar15 = *plVar27;
        plVar10 = plVar27;
        do {
          lVar25 = plVar10[-1];
          plVar16 = (longlong *)tree_map_find_by_string(puVar5 + 0x12,local_res10,lVar15 + 0x20);
          plVar16 = (longlong *)
                    tree_map_find_by_string(*(undefined4 *)(*plVar16 + 0x40),&local_res20,lVar25 + 0x20);
          if (extraout_XMM0_Da == *(float *)(*plVar16 + 0x40)) {
            if (*(int *)(lVar15 + 0x30) == 0) {
              bVar3 = false;
            }
            else if (*(int *)(lVar25 + 0x30) == 0) {
              bVar3 = true;
            }
            else {
              pbVar17 = *(byte **)(lVar15 + 0x28);
              lVar24 = *(longlong *)(lVar25 + 0x28) - (longlong)pbVar17;
              do {
                bVar1 = *pbVar17;
                uVar19 = (uint)pbVar17[lVar24];
                if (bVar1 != uVar19) break;
                pbVar17 = pbVar17 + 1;
              } while (uVar19 != 0);
              bVar3 = 0 < (int)(bVar1 - uVar19);
            }
          }
          else {
            bVar3 = *(float *)(*plVar16 + 0x40) < extraout_XMM0_Da;
          }
          if (!bVar3) goto LAB_1800a09d4;
          *plVar10 = lVar25;
          plVar10 = plVar10 + -1;
        } while( true );
      }
    }
  }
  return;
LAB_1800a09d4:
  *plVar10 = lVar15;
  plVar27 = plVar27 + 1;
  if (plVar27 == plVar2) {
    return;
  }
  goto LAB_1800a0930;
}



/* profile_entry_value_less @ 0x1800a0a20 */

bool profile_entry_value_less(longlong *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  longlong *plVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  float extraout_XMM0_Da;
  undefined1 local_res8 [8];
  
  plVar2 = (longlong *)tree_map_find_by_string(*param_1 + 0x90,local_res8,param_2 + 0x20);
  plVar2 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar2 + 0x40),local_res8,param_3 + 0x20);
  if (extraout_XMM0_Da != *(float *)(*plVar2 + 0x40)) {
    return *(float *)(*plVar2 + 0x40) < extraout_XMM0_Da;
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    return false;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    return true;
  }
  pbVar3 = *(byte **)(param_2 + 0x28);
  lVar5 = *(longlong *)(param_3 + 0x28) - (longlong)pbVar3;
  do {
    bVar1 = *pbVar3;
    uVar4 = (uint)pbVar3[lVar5];
    if (bVar1 != uVar4) break;
    pbVar3 = pbVar3 + 1;
  } while (uVar4 != 0);
  return 0 < (int)(bVar1 - uVar4);
}



/* profile_int_value_less @ 0x1800a28d0 */

undefined8 profile_int_value_less(longlong *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)puVar1[2];
  puVar2 = puVar4;
  puVar3 = puVar1;
  if (puVar4 == (undefined8 *)0x0) {
LAB_1800a2919:
    puVar3 = puVar1;
  }
  else {
    do {
      if (*(int *)(puVar2 + 4) < param_3) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar3 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar3 == puVar1) || (param_3 < *(int *)(puVar3 + 4))) goto LAB_1800a2919;
  }
  puVar2 = puVar1;
  if (puVar4 != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar4 + 4) < param_2) {
        puVar4 = (undefined8 *)*puVar4;
      }
      else {
        puVar2 = puVar4;
        puVar4 = (undefined8 *)puVar4[1];
      }
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar2 != puVar1) && (*(int *)(puVar2 + 4) <= param_2)) goto LAB_1800a2950;
  }
  puVar2 = puVar1;
LAB_1800a2950:
  return CONCAT71((int7)((ulonglong)puVar2 >> 8),
                  *(float *)((longlong)puVar3 + 0x24) < *(float *)((longlong)puVar2 + 0x24));
}



/* profile_build_scope_tree @ 0x1800a49d0 */

void profile_build_scope_tree(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong *param_4,
                  int param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  byte *_Dst;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  byte *_Size;
  float fVar20;
  undefined8 *local_res18;
  longlong *local_res20;
  undefined **local_c0;
  char *local_b8;
  uint local_b0;
  ulonglong local_a8;
  undefined **local_a0;
  byte *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  uint local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  
  local_58 = 0xfffffffffffffffe;
  local_res20 = param_4;
  FUN_180722e70(&local_80,param_4 + 4);
  iVar15 = local_70 + 2;
  if (iVar15 != 0) {
    uVar13 = local_70 + 3;
    if (local_78 == (undefined1 *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_78 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_78 = 0;
    }
    else {
      if (uVar13 <= local_68) goto LAB_1800a4a86;
      local_78 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar13,0x10,0x13);
    }
    local_68 = FUN_18074b310(local_78);
  }
LAB_1800a4a86:
  *(undefined2 *)(local_78 + local_70) = DAT_180ae38a8;
  *(undefined1 *)((longlong)(local_78 + local_70) + 2) = DAT_180ae38aa;
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_3 + 8);
  }
  local_70 = iVar15;
  (**(code **)(*param_4 + 0x10))(param_4,puVar14);
  plVar6 = (longlong *)tree_map_find_by_string(param_2,&local_res18,param_4 + 4);
  puVar18 = (undefined8 *)(*plVar6 + 0x40);
  if (param_5 < 0) {
    plVar6 = (longlong *)tree_map_find_by_string(param_2 + 0x18,&local_res18,param_4 + 4);
    fVar20 = *(float *)(*plVar6 + 0x40);
    goto LAB_1800a4b3d;
  }
  puVar8 = *(undefined8 **)(*plVar6 + 0x50);
  puVar9 = puVar18;
  if (puVar8 == (undefined8 *)0x0) {
LAB_1800a4b17:
    puVar9 = puVar18;
  }
  else {
    do {
      if (*(int *)(puVar8 + 4) < param_5) {
        puVar8 = (undefined8 *)*puVar8;
      }
      else {
        puVar9 = puVar8;
        puVar8 = (undefined8 *)puVar8[1];
      }
    } while (puVar8 != (undefined8 *)0x0);
    if ((puVar9 == puVar18) || (param_5 < *(int *)(puVar9 + 4))) goto LAB_1800a4b17;
  }
  fVar20 = *(float *)((longlong)puVar9 + 0x24);
LAB_1800a4b3d:
  param_4[8] = (longlong)(double)fVar20;
  puVar18 = (undefined8 *)param_2[1];
  do {
    local_res18 = puVar18;
    if (puVar18 == param_2) {
      local_80 = rglVarString::vftable;
      if (local_78 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pbVar11 = (byte *)0x0;
    local_a0 = rglVarString::vftable;
    local_88 = 0;
    local_98 = (byte *)0x0;
    local_90 = 0;
    _Dst = pbVar11;
    if (*(int *)(puVar18 + 6) == 0) {
LAB_1800a4bfc:
      _Size = pbVar11;
      if (puVar18[5] != 0) {
        local_90 = 0;
        if (_Dst != (byte *)0x0) {
          *_Dst = 0;
        }
        local_88 = local_88 & 0xffffffff;
      }
    }
    else {
      iVar15 = *(int *)(puVar18 + 6) + 1;
      if (iVar15 < 0x10) {
        iVar15 = 0x10;
      }
      _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar15,0x13);
      *_Dst = 0;
      local_98 = _Dst;
      uVar4 = FUN_18074b310(_Dst);
      local_88 = CONCAT44(local_88._4_4_,uVar4);
      if (*(int *)(puVar18 + 6) == 0) goto LAB_1800a4bfc;
      memcpy(_Dst,(void *)puVar18[5],(ulonglong)(*(int *)(puVar18 + 6) + 1));
      local_90 = *(uint *)(puVar18 + 6);
      pbVar11 = (byte *)(ulonglong)*(uint *)((longlong)puVar18 + 0x3c);
      local_88 = CONCAT44(*(uint *)((longlong)puVar18 + 0x3c),(undefined4)local_88);
      _Size = (byte *)(ulonglong)local_90;
    }
    puVar14 = &DAT_180a6d643;
    if (local_78 != (undefined1 *)0x0) {
      puVar14 = local_78;
    }
    iVar15 = FUN_180724f20(&local_a0,puVar14);
    if (iVar15 == 0) {
      uVar16 = (ulonglong)(int)local_70;
      local_c0 = rglVarString::vftable;
      local_a8 = 0;
      local_b8 = (char *)0x0;
      local_b0 = 0;
      uVar13 = (uint)_Size;
      if (uVar13 - local_70 != -1) {
        iVar15 = (uVar13 - local_70) + 2;
        if (iVar15 < 0x10) {
          iVar15 = 0x10;
        }
        local_b8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar15,0x13);
        *local_b8 = '\0';
        uVar4 = FUN_18074b310(local_b8);
        local_a8 = CONCAT44(local_a8._4_4_,uVar4);
      }
      pbVar3 = local_98;
      uVar17 = uVar16;
      uVar4 = (int)pbVar11;
      if ((longlong)uVar16 < (longlong)(int)uVar13) {
        do {
          if (uVar13 <= (uint)uVar16) break;
          bVar1 = pbVar3[uVar17];
          if (local_b0 != 0xffffffff) {
            uVar5 = local_b0 + 2;
            if (local_b8 == (char *)0x0) {
              if ((int)uVar5 < 0x10) {
                uVar5 = 0x10;
              }
              local_b8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
              *local_b8 = '\0';
            }
            else {
              if (uVar5 <= (uint)local_a8) goto LAB_1800a4d38;
              local_b8 = (char *)crash_handle_exception(DAT_180d9d9a8,local_b8,uVar5,0x10,0x13);
            }
            uVar4 = FUN_18074b310(local_b8);
            local_a8 = CONCAT44(local_a8._4_4_,uVar4);
          }
LAB_1800a4d38:
          local_b8[local_b0] = bVar1;
          local_b8[local_b0 + 1] = '\0';
          local_b0 = local_b0 + 1;
          uVar16 = (ulonglong)((uint)uVar16 + 1);
          uVar17 = uVar17 + 1;
        } while ((longlong)uVar17 < (longlong)(int)uVar13);
        puVar18 = local_res18;
        _Dst = local_98;
        uVar4 = local_88._4_4_;
      }
      pcVar7 = "";
      if (local_b8 != (char *)0x0) {
        pcVar7 = local_b8;
      }
      pcVar7 = strstr(pcVar7,"//");
      if (pcVar7 == (char *)0x0) {
        puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
        *puVar8 = rglString_base::vftable;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 0;
        *puVar8 = rglVarString::vftable;
        puVar8[3] = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 0;
        local_60 = puVar8 + 4;
        *local_60 = rglString_base::vftable;
        puVar8[5] = 0;
        *(undefined4 *)(puVar8 + 6) = 0;
        *local_60 = rglVarString::vftable;
        puVar8[7] = 0;
        puVar8[5] = 0;
        *(undefined4 *)(puVar8 + 6) = 0;
        local_50 = puVar8 + 9;
        *local_50 = 0;
        puVar8[10] = 0;
        puVar8[0xb] = 0;
        *(undefined4 *)(puVar8 + 0xc) = 3;
        puVar8[0xd] = 0;
        puVar8[8] = 0;
        local_res18 = puVar8;
        if (_Dst != (byte *)0x0) {
          FUN_180722b50(local_60,_Size);
        }
        if (uVar13 != 0) {
          memcpy((void *)puVar8[5],_Dst,(size_t)_Size);
        }
        plVar6 = local_res20;
        *(uint *)(puVar8 + 6) = uVar13;
        if (puVar8[5] != 0) {
          _Size[puVar8[5]] = 0;
        }
        *(undefined4 *)((longlong)puVar8 + 0x3c) = uVar4;
        puVar9 = param_2;
        puVar10 = (undefined8 *)param_2[2];
        if ((undefined8 *)param_2[2] == (undefined8 *)0x0) {
LAB_1800a4f1a:
          puVar9 = param_2;
        }
        else {
          do {
            if (uVar13 == 0) {
              bVar2 = false;
              puVar12 = (undefined8 *)puVar10[1];
            }
            else {
              if (*(int *)(puVar10 + 6) == 0) {
                bVar2 = true;
              }
              else {
                pbVar11 = _Dst;
                do {
                  uVar5 = (uint)pbVar11[puVar10[5] - (longlong)_Dst];
                  iVar15 = *pbVar11 - uVar5;
                  if (*pbVar11 != uVar5) break;
                  pbVar11 = pbVar11 + 1;
                } while (uVar5 != 0);
                bVar2 = 0 < iVar15;
                if (iVar15 < 1) {
                  puVar12 = (undefined8 *)puVar10[1];
                  goto LAB_1800a4ecc;
                }
              }
              puVar12 = (undefined8 *)*puVar10;
            }
LAB_1800a4ecc:
            if (bVar2) {
              puVar10 = puVar9;
            }
            puVar9 = puVar10;
            puVar10 = puVar12;
          } while (puVar12 != (undefined8 *)0x0);
          if (puVar9 == param_2) goto LAB_1800a4f1a;
          if (*(int *)(puVar9 + 6) != 0) {
            if (uVar13 != 0) {
              pbVar11 = (byte *)puVar9[5];
              lVar19 = (longlong)_Dst - (longlong)pbVar11;
              do {
                bVar1 = *pbVar11;
                uVar13 = (uint)pbVar11[lVar19];
                if (bVar1 != uVar13) break;
                pbVar11 = pbVar11 + 1;
              } while (uVar13 != 0);
              if ((int)(bVar1 - uVar13) < 1) goto LAB_1800a4f1d;
            }
            goto LAB_1800a4f1a;
          }
        }
LAB_1800a4f1d:
        if (param_5 == -1) {
LAB_1800a4f66:
          puVar8[0xd] = local_res20;
          profile_build_scope_tree(param_1,param_2,&local_c0,puVar8,param_5);
          vector_push_back(plVar6 + 9,&local_res18);
        }
        else {
          puVar10 = (undefined8 *)puVar9[10];
          puVar12 = puVar9 + 8;
          if (puVar10 != (undefined8 *)0x0) {
            do {
              if (*(int *)(puVar10 + 4) < param_5) {
                puVar10 = (undefined8 *)*puVar10;
              }
              else {
                puVar12 = puVar10;
                puVar10 = (undefined8 *)puVar10[1];
              }
            } while (puVar10 != (undefined8 *)0x0);
            if ((puVar12 != puVar9 + 8) && (*(int *)(puVar12 + 4) <= param_5)) goto LAB_1800a4f66;
          }
          string_pair_deleting_destructor(puVar8);
        }
      }
      local_c0 = rglVarString::vftable;
      if (local_b8 != (char *)0x0) {
        FUN_18074b280();
      }
      local_b8 = (char *)0x0;
      local_a8 = local_a8 & 0xffffffff00000000;
      local_c0 = rglString_base::vftable;
    }
    local_a0 = rglVarString::vftable;
    if (_Dst != (byte *)0x0) {
      FUN_18074b280(_Dst);
    }
    local_98 = (byte *)0x0;
    local_88 = local_88 & 0xffffffff00000000;
    local_a0 = rglString_base::vftable;
    puVar18 = (undefined8 *)FUN_180772760(puVar18);
  } while( true );
}



/* profiler_data_construct @ 0x1800a5060 */

longlong profiler_data_construct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar1 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x38) = lVar1;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  lVar1 = param_1 + 0x60;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x68) = lVar1;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  lVar1 = param_1 + 0x90;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x98) = lVar1;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  lVar1 = param_1 + 0xc0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 200) = lVar1;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  lVar1 = param_1 + 0xf0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x118) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xf8) = lVar1;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined1 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  _Mtx_init_in_situ(param_1 + 0x128,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined2 *)(param_1 + 0x124) = 1;
  *(undefined1 *)(param_1 + 0x126) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return param_1;
}



/* profile_scope_average_time @ 0x1800a51a0 */

float profile_scope_average_time(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  undefined1 local_res8 [8];
  
  plVar2 = (longlong *)tree_map_find_by_string(param_1,local_res8,param_2 + 0x20);
  lVar1 = *plVar2;
  if (lVar1 != param_1) {
    lVar4 = *(longlong *)(lVar1 + 0x60);
    if (lVar4 != 0) {
      lVar3 = *(longlong *)(lVar1 + 0x48);
      fVar6 = 0.0;
      if (lVar3 != lVar1 + 0x40) {
        do {
          fVar6 = fVar6 + *(float *)(lVar3 + 0x24);
          lVar3 = FUN_180772760(lVar3);
        } while (lVar3 != lVar1 + 0x40);
        lVar4 = *(longlong *)(lVar1 + 0x60);
      }
      fVar5 = (float)lVar4;
      if (lVar4 < 0) {
        fVar5 = fVar5 + DAT_180b2757c;
      }
      return fVar6 / fVar5;
    }
  }
  return (float)*(double *)(param_2 + 0x40);
}



