/* Subsystem: cloth_sim — grouped by name-prefix + call-graph affinity. */

/* cloth_register_defaults @ 0x180103cf0 */

void cloth_register_defaults(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28 [3];
  
  lVar5 = DAT_180d95e00;
  lVar4 = DAT_180d91cf0;
  uVar6 = 0;
  lVar1 = *(longlong *)(DAT_180d95e00 + 0x3d8);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res8 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res8 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x39,1,&local_res8);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x408);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res10 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res10 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3a,1,&local_res10);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x410);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res18 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res18 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3b,1,&local_res18);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x418);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res20 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res20 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3c,1,&local_res20);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x450);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_28[0] = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_28[0] = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3d,1,local_28);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x458);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    uVar6 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  local_res8 = uVar6;
  (**(code **)(*plVar3 + 200))(plVar3,0x3e,1,&local_res8);
  return;
}



/* cloth_pool_entry_assign @ 0x1801044d0 */

void cloth_pool_entry_assign(undefined1 *param_1,int param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 0x2b8));
  *param_1 = 1;
  lVar1 = (longlong)param_2 * 8;
  cloth_body_def_assign(*(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1) + 8,param_3);
  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1) + 0x1a8) = param_4;
  **(undefined1 **)(lVar1 + *(longlong *)(param_1 + 0x140)) = 1;
  uVar3 = *(undefined8 *)(param_3 + 0x98);
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1);
  *(undefined8 *)(lVar2 + 400) = *(undefined8 *)(param_3 + 0x90);
  *(undefined8 *)(lVar2 + 0x198) = uVar3;
  uVar3 = *(undefined8 *)(param_3 + 0x88);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1);
  *(undefined8 *)(lVar1 + 0x180) = *(undefined8 *)(param_3 + 0x80);
  *(undefined8 *)(lVar1 + 0x188) = uVar3;
  ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x2b8));
  return;
}



/* cloth_body_def_assign @ 0x1801045b0 */

longlong * cloth_body_def_assign(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)*param_1;
  *param_1 = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[1];
  param_1[1] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[2];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[2];
  param_1[2] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[3];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[3];
  param_1[3] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[4];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[4];
  param_1[4] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[5];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[5];
  param_1[5] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[6];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[6];
  param_1[6] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[7];
  param_1[7] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[8];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[8];
  param_1[8] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[9];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[9];
  param_1[9] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[10];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[10];
  param_1[10] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xb];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xb];
  param_1[0xb] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xc];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xc];
  param_1[0xc] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(int *)(param_1 + 0xd) = (int)param_2[0xd];
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(int *)(param_1 + 0xe) = (int)param_2[0xe];
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(int *)(param_1 + 0xf) = (int)param_2[0xf];
  *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x7c);
  lVar3 = param_2[0x11];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = lVar3;
  lVar3 = param_2[0x13];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = lVar3;
  *(int *)(param_1 + 0x14) = (int)param_2[0x14];
  return param_1;
}



/* cloth_sim_entry_assign @ 0x180104890 */

void cloth_sim_entry_assign(longlong param_1,int param_2,longlong param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  PSRWLOCK pRVar4;
  
  uVar3 = 0xfffffffffffffffe;
  SRWLock = (PSRWLOCK)(param_1 + 0x2b8);
  pRVar4 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  *(undefined1 *)(param_1 + 1) = 1;
  lVar1 = *(longlong *)(param_1 + 0x180);
  puVar2 = (undefined8 *)(lVar1 + 8 + (longlong)param_2 * 0x30);
  if (puVar2 != (undefined8 *)(param_3 + 0x18)) {
    vector_assign_range_128stride(puVar2,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x20),param_4,
                  uVar3,pRVar4,1);
    lVar1 = *(longlong *)(param_1 + 0x180);
  }
  *(undefined1 *)((longlong)param_2 * 0x30 + lVar1) = 1;
  ReleaseSRWLockExclusive(SRWLock);
  return;
}



/* cloth_sim_bind_entry @ 0x180104930 */

void cloth_sim_bind_entry(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined1 local_res8 [16];
  undefined8 uVar4;
  PSRWLOCK pRVar5;
  undefined1 uVar6;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = (longlong)param_2;
  SRWLock = (PSRWLOCK)(param_1 + 0x2b8);
  pRVar5 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  uVar6 = 1;
  *(undefined1 *)(param_1 + 3) = 1;
  lVar1 = *(longlong *)(param_1 + 0x1a0);
  if (*(int *)(lVar1 + 0xc + lVar3 * 0x10) != param_3) {
    if (*(int *)(lVar1 + 4 + lVar3 * 0x10) != -1) {
      FUN_18036dc00(param_1 + 0x58,*(undefined8 *)(lVar1 + 4 + lVar3 * 0x10));
    }
    puVar2 = (undefined8 *)
             FUN_18036da40(param_1 + 0x58,local_res8,param_3,param_4,uVar4,pRVar5,uVar6);
    *(undefined8 *)(*(longlong *)(param_1 + 0x1a0) + 4 + lVar3 * 0x10) = *puVar2;
  }
  *(int *)(*(longlong *)(param_1 + 0x1a0) + 0xc + lVar3 * 0x10) = param_3;
  *(undefined1 *)(*(longlong *)(param_1 + 0x1a0) + lVar3 * 0x10) = 1;
  ReleaseSRWLockExclusive(SRWLock);
  return;
}



/* cloth_body_find_by_name @ 0x1801049e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * cloth_body_find_by_name(undefined8 param_1,longlong *param_2,longlong param_3)

{
  byte bVar1;
  longlong *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  char *_Src;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  longlong *local_e8;
  undefined **local_d8;
  byte *local_d0;
  int local_c8;
  byte local_c0 [136];
  ulonglong local_38;
  
  lVar8 = DAT_180d95e00;
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  puVar9 = (undefined8 *)(DAT_180d95e00 + 0x4118);
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = 0;
  local_c8 = *(int *)(param_3 + 0x10);
  _Src = "";
  if (*(char **)(param_3 + 8) != (char *)0x0) {
    _Src = *(char **)(param_3 + 8);
  }
  local_e8 = param_2;
  strcpy_s((char *)local_c0,0x80,_Src);
  puVar11 = *(undefined8 **)(lVar8 + 0x4128);
  puVar4 = puVar9;
  if (puVar11 != (undefined8 *)0x0) {
    do {
      if (local_c8 == 0) {
        bVar3 = false;
        puVar12 = (undefined8 *)puVar11[1];
      }
      else {
        if (*(int *)(puVar11 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar6 = local_d0;
          do {
            uVar7 = (uint)pbVar6[puVar11[5] - (longlong)local_d0];
            iVar10 = *pbVar6 - uVar7;
            if (*pbVar6 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          bVar3 = 0 < iVar10;
          if (iVar10 < 1) {
            puVar12 = (undefined8 *)puVar11[1];
            goto LAB_180104afb;
          }
        }
        puVar12 = (undefined8 *)*puVar11;
      }
LAB_180104afb:
      puVar5 = puVar11;
      if (bVar3) {
        puVar5 = puVar4;
      }
      puVar4 = puVar5;
      puVar11 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
    if (puVar5 != puVar9) {
      if (*(int *)(puVar5 + 6) == 0) goto LAB_180104b3c;
      if (local_c8 != 0) {
        pbVar6 = (byte *)puVar5[5];
        lVar8 = (longlong)local_d0 - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_180104b3c;
      }
    }
  }
  puVar5 = puVar9;
LAB_180104b3c:
  local_d8 = rglString_base::vftable;
  if (puVar5 == puVar9) {
    *param_2 = 0;
  }
  else {
    plVar2 = (longlong *)puVar5[0x17];
    *param_2 = (longlong)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))();
    }
  }
  return param_2;
}



/* cloth_pool_register_object @ 0x180105a10 */

undefined8 cloth_pool_register_object(undefined8 param_1,longlong *param_2,undefined8 param_3,longlong *param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  
  lVar5 = DAT_180d95e00;
  if (*(char *)((longlong)param_2 + 0x41) == '\0') {
    param_2[0xb] = param_2[10];
    *(undefined1 *)((longlong)param_2 + 0x41) = 1;
    puVar1 = (uint *)(lVar5 + 0x250);
    LOCK();
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    uVar6 = uVar4 >> 0xc;
    if (*(longlong *)(lVar5 + 600 + (ulonglong)uVar6 * 8) == 0) {
      lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x18000,0x1e,param_4,0xfffffffffffffffe);
      plVar3 = (longlong *)(lVar5 + 600 + (ulonglong)uVar6 * 8);
      LOCK();
      bVar8 = *plVar3 == 0;
      if (bVar8) {
        *plVar3 = lVar7;
      }
      UNLOCK();
      if ((!bVar8) && (lVar7 != 0)) {
        FUN_18074b280();
      }
    }
    puVar2 = (undefined8 *)
             (*(longlong *)(lVar5 + 600 + (ulonglong)uVar6 * 8) +
             (ulonglong)(uVar4 + uVar6 * -0x1000) * 0x18);
    plVar3 = (longlong *)*param_4;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    *puVar2 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
    puVar2[1] = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    *(undefined1 *)(puVar2 + 2) = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if ((longlong *)*param_4 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_4 + 0x38))();
    }
    return 1;
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return 0;
}



/* cloth_sim_params_init_defaults @ 0x180106370 */

undefined8 * cloth_sim_params_init_defaults(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0x3f000000;
  *(undefined4 *)(param_1 + 5) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 6) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3e99999a;
  *(undefined4 *)(param_1 + 7) = 0x411cf5c3;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 9) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x3f800000;
  return param_1;
}



/* cloth_tree_release_wrapper @ 0x180106ac0 */

void cloth_tree_release_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* cloth_tree_release_wrapper_2 @ 0x180106ae0 */

void cloth_tree_release_wrapper_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy_2(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* cloth_tree_release_wrapper_3 @ 0x180106b00 */

void cloth_tree_release_wrapper_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_release_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* cloth_tree_destroy @ 0x180106f70 */

void cloth_tree_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar4 = 0xfffffffffffffffe;
    do {
      cloth_tree_destroy(param_1,*param_2,param_3,param_4,uVar4);
      puVar1 = (undefined8 *)param_2[1];
      lVar2 = param_2[6];
      for (lVar3 = param_2[5]; lVar3 != lVar2; lVar3 = lVar3 + 0x18) {
        if (*(longlong **)(lVar3 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 8) + 0x38))();
        }
      }
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* cloth_tree_destroy_2 @ 0x180107030 */

void cloth_tree_destroy_2(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      cloth_tree_destroy_2(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      release_refcounted_member_array(param_2 + 5);
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* cloth_tree_clone @ 0x1801070b0 */

undefined8 * cloth_tree_clone(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *_Src;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  uVar6 = 0xfffffffffffffffe;
  puVar3 = (undefined8 *)string_map_node_create();
  if (*param_2 != 0) {
    uVar4 = cloth_tree_clone(param_1,*param_2,puVar3,param_4,uVar6);
    *puVar3 = uVar4;
  }
  puVar2 = puVar3;
  for (plVar1 = (longlong *)param_2[1]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28));
    puVar7 = puVar5 + 4;
    *puVar7 = rglString_base::vftable;
    puVar5[5] = 0;
    *(undefined4 *)(puVar5 + 6) = 0;
    *puVar7 = rglConstString<128>::vftable;
    puVar5[5] = puVar5 + 7;
    *(undefined4 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 7) = 0;
    *(int *)(puVar5 + 6) = (int)plVar1[6];
    _Src = "";
    if ((char *)plVar1[5] != (char *)0x0) {
      _Src = (char *)plVar1[5];
    }
    strcpy_s((char *)puVar5[5],0x80,_Src);
    puVar5[0x17] = plVar1[0x17];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = puVar2;
    *(char *)(puVar5 + 3) = (char)plVar1[3];
    puVar2[1] = puVar5;
    if (*plVar1 != 0) {
      uVar4 = cloth_tree_clone(param_1,*plVar1,puVar5,param_4,uVar6,puVar7);
      *puVar5 = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}



/* cloth_tree_release_nodes @ 0x180107200 */

void cloth_tree_release_nodes(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      cloth_tree_release_nodes(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



