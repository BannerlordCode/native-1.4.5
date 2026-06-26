/* Subsystem: asset_mesh — grouped by name-prefix + call-graph affinity. */

/* mesh_construct @ 0x18007c570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * mesh_construct(undefined8 *param_1,char param_2,char param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  longlong *plVar8;
  longlong *plVar9;
  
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
  *param_1 = rglMesh::vftable;
  guid_pair_default_init(param_1 + 0x19);
  *(undefined4 *)(param_1 + 0x1e) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x1d) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0xec) = 0;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x23] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3e] = param_1;
  param_1[0x3d] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined4 *)(param_1 + 0x46) = 3;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x274) = 0;
  *(undefined8 *)((longlong)param_1 + 0x27c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x284) = 0;
  *(undefined8 *)((longlong)param_1 + 0x28c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x294) = 0;
  *(undefined8 *)((longlong)param_1 + 0x29c) = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  param_1[0x5b] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2e4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  param_1[0x5d] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = 0xffffffff;
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0xfb;
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) | param_2 << 2;
  param_1[0x15] = 0;
  uVar4 = DAT_180a6f218._4_4_;
  uVar3 = (undefined4)DAT_180a6f218;
  uVar2 = DAT_180a6f210._4_4_;
  *(undefined4 *)(param_1 + 0x17) = (undefined4)DAT_180a6f210;
  *(undefined4 *)((longlong)param_1 + 0xbc) = uVar2;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0xc4) = uVar4;
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) & 0xfe;
  *(undefined1 *)((longlong)param_1 + 0xfc) = 0;
  plVar9 = (longlong *)param_1[0x36];
  param_1[0x36] = 0;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))();
  }
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  if (param_3 == '\0') {
    *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0xdf;
  }
  else {
    *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) | 0x20;
  }
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0xbf;
  *(undefined1 *)((longlong)param_1 + 0xff) = 1;
  plVar9 = (longlong *)param_1[0x37];
  param_1[0x37] = 0;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))();
  }
  *(undefined1 *)((longlong)param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((longlong)param_1 + 0xf7) = 0;
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0x6d;
  plVar8 = (longlong *)param_1[0x38];
  param_1[0x38] = 0;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))();
  }
  bVar7 = *(byte *)((longlong)param_1 + 0xfd) & 0xf7;
  *(byte *)((longlong)param_1 + 0xfd) = bVar7;
  uVar6 = _DAT_180b283f8;
  uVar5 = _DAT_180b283f0;
  param_1[0x47] = _DAT_180b283f0;
  param_1[0x48] = uVar6;
  param_1[0x49] = uVar5;
  param_1[0x4a] = uVar6;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  uVar5 = _UNK_180ae2678;
  param_1[0x24] = _DAT_180ae2670;
  param_1[0x25] = uVar5;
  uVar5 = _UNK_180ae2688;
  param_1[0x26] = _DAT_180ae2680;
  param_1[0x27] = uVar5;
  uVar5 = _UNK_180ae2698;
  param_1[0x28] = _DAT_180ae2690;
  param_1[0x29] = uVar5;
  uVar5 = _UNK_180ae26a8;
  param_1[0x2a] = _DAT_180ae26a0;
  param_1[0x2b] = uVar5;
  uVar5 = _UNK_180ae2678;
  param_1[0x2c] = _DAT_180ae2670;
  param_1[0x2d] = uVar5;
  uVar5 = _UNK_180ae2688;
  param_1[0x2e] = _DAT_180ae2680;
  param_1[0x2f] = uVar5;
  uVar5 = _UNK_180ae2698;
  param_1[0x30] = _DAT_180ae2690;
  param_1[0x31] = uVar5;
  uVar5 = _UNK_180ae26a8;
  param_1[0x32] = _DAT_180ae26a0;
  param_1[0x33] = uVar5;
  *(byte *)((longlong)param_1 + 0xfd) = bVar7 | 1;
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) | 2;
  *(undefined4 *)(param_1 + 0x4e) = 0x21;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0x80;
  *(undefined1 *)((longlong)param_1 + 0xf6) = 0;
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) & 0xfb;
  *(undefined2 *)((longlong)param_1 + 0xfa) = 0;
  *(undefined8 *)((longlong)param_1 + 0x204) = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x5a) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x2d4) = 0xbf800000;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
  param_1[0x59] = 0;
  if (param_2 == '\0') {
    plVar1 = (longlong *)param_1[0x42];
    param_1[0x42] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  *(undefined1 *)(param_1 + 0x1f) = 0;
  uVar4 = _UNK_180b2875c;
  uVar3 = _UNK_180b28758;
  uVar2 = _UNK_180b28754;
  *(undefined4 *)(param_1 + 0x34) = _DAT_180b28750;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = uVar2;
  *(undefined4 *)(param_1 + 0x35) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar4;
  *(undefined4 *)(param_1 + 0x3a) = 0xffffffff;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x70,8,9,plVar9,plVar8);
  *plVar8 = (longlong)ftlObject::vftable;
  *plVar8 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar8 + 1) = 0;
  *plVar8 = (longlong)rglMesh_clothing_properties::vftable;
  plVar8[4] = (longlong)rglString_base::vftable;
  plVar8[5] = 0;
  *(undefined4 *)(plVar8 + 6) = 0;
  plVar8[4] = (longlong)rglVarString::vftable;
  plVar8[7] = 0;
  plVar8[5] = 0;
  *(undefined4 *)(plVar8 + 6) = 0;
  *(undefined4 *)(plVar8 + 8) = 0xffffffff;
  *(undefined4 *)((longlong)plVar8 + 0x44) = 0x3f000000;
  *(undefined4 *)(plVar8 + 9) = 0x3f000000;
  *(undefined4 *)((longlong)plVar8 + 0x4c) = 0x3f4ccccd;
  *(undefined4 *)(plVar8 + 10) = 0x3f000000;
  *(undefined4 *)((longlong)plVar8 + 0x54) = 0x3e99999a;
  *(undefined4 *)(plVar8 + 0xb) = 0x411cf5c3;
  *(undefined4 *)((longlong)plVar8 + 0x5c) = 0x3f800000;
  *(undefined4 *)(plVar8 + 0xc) = 0xbf800000;
  *(undefined4 *)((longlong)plVar8 + 100) = 0x3f800000;
  *(undefined4 *)(plVar8 + 0xd) = 0x3f000000;
  *(undefined4 *)((longlong)plVar8 + 0x6c) = 0x3f800000;
  *(undefined4 *)(plVar8 + 2) = 0x3f800000;
  *(undefined8 *)((longlong)plVar8 + 0x14) = 0x78;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  plVar9 = (longlong *)param_1[0x4d];
  param_1[0x4d] = plVar8;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))();
  }
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) & 0xe7;
  param_1[0x3b] = 0;
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0xf9) = 0;
  UNLOCK();
  *(undefined1 *)((longlong)param_1 + 0xf5) = 0;
  param_1[0x4b] = 0;
  return param_1;
}



/* mesh_scalar_destruct @ 0x18007cac0 */

void * mesh_scalar_destruct(void *param_1,ulonglong param_2)

{
  mesh_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* mesh_collect_geometry @ 0x18007cb00 */

ulonglong mesh_collect_geometry(longlong param_1,longlong param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  bool bVar21;
  longlong local_res8;
  longlong *local_res10;
  undefined8 uVar22;
  uint local_70;
  uint local_58;
  longlong local_50;
  undefined4 local_48;
  longlong local_40;
  
  uVar22 = 0xfffffffffffffffe;
  local_48 = 0;
  local_50 = param_1;
  mesh_begin_edit_operation(&local_50);
  iVar13 = *(int *)(local_40 + 0x88);
  local_res8 = *(longlong *)(param_2 + 0x30) - *(longlong *)(param_2 + 0x28) >> 4;
  iVar18 = 0;
  lVar14 = local_40;
  if (0 < *(int *)(local_40 + 0x10)) {
    lVar20 = 0;
    do {
      lVar19 = *(longlong *)(lVar14 + 0x18);
      puVar16 = *(undefined4 **)(param_2 + 0x30);
      if (puVar16 < *(undefined4 **)(param_2 + 0x38)) {
        *(undefined4 **)(param_2 + 0x30) = puVar16 + 4;
        puVar10 = (undefined4 *)(lVar19 + lVar20);
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar6 = puVar10[3];
        *puVar16 = *puVar10;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar6;
      }
      else {
        puVar10 = *(undefined4 **)(param_2 + 0x28);
        lVar14 = (longlong)puVar16 - (longlong)puVar10 >> 4;
        if (lVar14 == 0) {
          lVar14 = 1;
LAB_18007cbb7:
          puVar9 = (undefined4 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 << 4,*(undefined1 *)(param_2 + 0x40));
          puVar16 = *(undefined4 **)(param_2 + 0x30);
          puVar10 = *(undefined4 **)(param_2 + 0x28);
        }
        else {
          lVar14 = lVar14 * 2;
          if (lVar14 != 0) goto LAB_18007cbb7;
          puVar9 = (undefined4 *)0x0;
        }
        puVar8 = puVar9;
        if (puVar10 != puVar16) {
          pvVar11 = memmove(puVar9,puVar10,(longlong)puVar16 - (longlong)puVar10);
          puVar8 = (undefined4 *)
                   ((longlong)pvVar11 +
                   ((longlong)puVar16 - (longlong)puVar10 & 0xfffffffffffffff0U));
        }
        puVar16 = (undefined4 *)(lVar19 + lVar20);
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar6 = puVar16[3];
        *puVar8 = *puVar16;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        puVar8[3] = uVar6;
        if (*(longlong *)(param_2 + 0x28) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(param_2 + 0x28) = puVar9;
        *(undefined4 **)(param_2 + 0x30) = puVar8 + 4;
        *(undefined4 **)(param_2 + 0x38) = puVar9 + lVar14 * 4;
        lVar14 = local_40;
      }
      iVar18 = iVar18 + 1;
      lVar20 = lVar20 + 0x10;
    } while (iVar18 < *(int *)(lVar14 + 0x10));
  }
  lVar20 = (longlong)iVar13;
  if (0 < iVar13) {
    lVar19 = 0;
    do {
      lVar15 = *(longlong *)(lVar14 + 0x90);
      lVar14 = *(longlong *)(lVar14 + 0x68);
      iVar13 = (int)local_res8;
      iVar17 = *(int *)((longlong)*(int *)(lVar15 + lVar19) * 0x5c + lVar14) + iVar13;
      iVar18 = *(int *)((longlong)*(int *)(lVar15 + 4 + lVar19) * 0x5c + lVar14) + iVar13;
      iVar13 = *(int *)((longlong)*(int *)(lVar15 + 8 + lVar19) * 0x5c + lVar14) + iVar13;
      puVar16 = *(undefined4 **)(param_2 + 0x70);
      if (puVar16 < *(undefined4 **)(param_2 + 0x78)) {
        *(undefined4 **)(param_2 + 0x70) = puVar16 + 6;
        *puVar16 = 3;
        puVar16[1] = iVar17;
        puVar16[2] = iVar18;
        puVar16[3] = iVar13;
        *(ulonglong *)(puVar16 + 4) = (ulonglong)local_70;
        puVar8 = *(undefined4 **)(param_2 + 0x70);
        puVar9 = *(undefined4 **)(param_2 + 0x78);
      }
      else {
        puVar10 = *(undefined4 **)(param_2 + 0x68);
        lVar14 = ((longlong)puVar16 - (longlong)puVar10) / 0x18;
        lVar15 = 1;
        if ((lVar14 == 0) || (lVar15 = lVar14 * 2, lVar15 != 0)) {
          puVar9 = (undefined4 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x18,*(undefined1 *)(param_2 + 0x80),puVar10
                                 ,uVar22);
          puVar16 = *(undefined4 **)(param_2 + 0x70);
          puVar10 = *(undefined4 **)(param_2 + 0x68);
        }
        else {
          puVar9 = (undefined4 *)0x0;
        }
        puVar8 = puVar9;
        if (puVar10 != puVar16) {
          pvVar11 = memmove(puVar9,puVar10,(longlong)puVar16 - (longlong)puVar10);
          puVar8 = (undefined4 *)
                   ((longlong)pvVar11 + (((longlong)puVar16 - (longlong)puVar10) / 0x18) * 0x18);
        }
        *puVar8 = 3;
        puVar8[1] = iVar17;
        puVar8[2] = iVar18;
        puVar8[3] = iVar13;
        *(ulonglong *)(puVar8 + 4) = (ulonglong)local_70;
        puVar8 = puVar8 + 6;
        if (*(longlong *)(param_2 + 0x68) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(param_2 + 0x68) = puVar9;
        *(undefined4 **)(param_2 + 0x70) = puVar8;
        puVar9 = puVar9 + lVar15 * 6;
        *(undefined4 **)(param_2 + 0x78) = puVar9;
      }
      if (puVar8 < puVar9) {
        *(undefined4 **)(param_2 + 0x70) = puVar8 + 6;
        *puVar8 = 3;
        puVar8[1] = iVar17;
        puVar8[2] = iVar13;
        puVar8[3] = iVar18;
        *(ulonglong *)(puVar8 + 4) = (ulonglong)local_58;
      }
      else {
        puVar16 = *(undefined4 **)(param_2 + 0x68);
        lVar14 = ((longlong)puVar8 - (longlong)puVar16) / 0x18;
        lVar15 = 1;
        if ((lVar14 == 0) || (lVar15 = lVar14 * 2, lVar15 != 0)) {
          puVar10 = (undefined4 *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x18,*(undefined1 *)(param_2 + 0x80),
                                  puVar16,uVar22);
          puVar8 = *(undefined4 **)(param_2 + 0x70);
          puVar16 = *(undefined4 **)(param_2 + 0x68);
        }
        else {
          puVar10 = (undefined4 *)0x0;
        }
        puVar9 = puVar10;
        if (puVar16 != puVar8) {
          pvVar11 = memmove(puVar10,puVar16,(longlong)puVar8 - (longlong)puVar16);
          puVar9 = (undefined4 *)
                   ((longlong)pvVar11 + (((longlong)puVar8 - (longlong)puVar16) / 0x18) * 0x18);
        }
        *puVar9 = 3;
        puVar9[1] = iVar17;
        puVar9[2] = iVar13;
        puVar9[3] = iVar18;
        *(ulonglong *)(puVar9 + 4) = (ulonglong)local_58;
        if (*(longlong *)(param_2 + 0x68) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(param_2 + 0x68) = puVar10;
        *(undefined4 **)(param_2 + 0x70) = puVar9 + 6;
        *(undefined4 **)(param_2 + 0x78) = puVar10 + lVar15 * 6;
      }
      lVar19 = lVar19 + 0xc;
      lVar20 = lVar20 + -1;
      lVar14 = local_40;
    } while (lVar20 != 0);
  }
  local_res8 = *(longlong *)(DAT_180d95e88 + 0x28);
  uVar12 = vector_push_back(param_2,&local_res8);
  lVar14 = local_50;
  if (local_50 != 0) {
    while( true ) {
      LOCK();
      cVar7 = *(char *)(lVar14 + 0xec);
      bVar21 = cVar7 == '\0';
      if (bVar21) {
        *(char *)(lVar14 + 0xec) = '\x01';
        cVar7 = '\0';
      }
      UNLOCK();
      if (bVar21) break;
      iVar13 = _Thrd_id();
      if ((*(int *)(lVar14 + 0xf0) == iVar13) || (*(int *)(lVar14 + 0xf0) != 0)) goto LAB_18007cf5f;
      Sleep(0);
    }
    cVar7 = '\0';
LAB_18007cf5f:
    LOCK();
    puVar1 = (uint *)(lVar14 + 0xe8);
    uVar3 = *puVar1;
    uVar12 = (ulonglong)uVar3;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (cVar7 == '\0') {
      if ((((uVar3 == 1) && (*(longlong *)(local_50 + 0x210) != 0)) &&
          (lVar20 = local_50, mesh_cache_mesh_stats(local_50), *(char *)(lVar20 + 0xfc) == '\0')) &&
         ((*(char *)(lVar20 + 0xf4) == '\0' &&
          (((*(byte *)(lVar20 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar20 + 0xfe) & 1) == 0)))))) {
        local_res10 = *(longlong **)(lVar20 + 0x210);
        *(undefined8 *)(lVar20 + 0x210) = 0;
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
      }
      LOCK();
      bVar2 = *(byte *)(lVar14 + 0xec);
      *(byte *)(lVar14 + 0xec) = 0;
      uVar12 = (ulonglong)bVar2;
      UNLOCK();
    }
  }
  return uVar12;
}



/* mesh_map_lookup @ 0x18007d010 */

undefined1 mesh_map_lookup(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_180722d50(&local_30);
  uVar1 = find_varstring_in_vector(param_1 + 0x218,&local_30,param_3,param_4,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}



/* mesh_set_transform @ 0x18007d080 */

void mesh_set_transform(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 0x100) & 0xfbffffff;
  *(uint *)(param_1 + 0x100) = uVar7;
  cVar6 = matrix_is_identity(param_2);
  if (cVar6 == '\0') {
    *(uint *)(param_1 + 0x100) = uVar7 | 0x4000000;
  }
  uVar5 = param_2[1];
  plVar1 = *(longlong **)(param_1 + 0x1c8);
  *(undefined8 *)(param_1 + 0x120) = *param_2;
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  uVar5 = param_2[3];
  *(undefined8 *)(param_1 + 0x130) = param_2[2];
  *(undefined8 *)(param_1 + 0x138) = uVar5;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 5);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x144) = uVar2;
  *(undefined4 *)(param_1 + 0x148) = uVar3;
  *(undefined4 *)(param_1 + 0x14c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar3 = *(undefined4 *)(param_2 + 7);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  *(undefined4 *)(param_1 + 0x158) = uVar3;
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(plVar1,(longlong)plVar1 + 0x214,0);
      return;
    }
    (**(code **)(*plVar1 + 0x170))();
  }
  return;
}



/* mesh_destruct @ 0x18007d130 */

void mesh_destruct(undefined8 *param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  void *pvVar3;
  
  *param_1 = rglMesh::vftable;
  param_1[0x39] = 0;
  plVar2 = (longlong *)param_1[0x37];
  param_1[0x37] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x38];
  param_1[0x38] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (param_1[0x59] != 0) {
    FUN_18074b280();
  }
  param_1[0x59] = 0;
  plVar2 = (longlong *)param_1[0x4b];
  if (plVar2 != (longlong *)0x0) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    *plVar2 = 0;
    if (plVar2[2] != 0) {
      FUN_18074b280();
    }
    plVar2[2] = 0;
    if (plVar2[7] != 0) {
      FUN_18074b280();
    }
    plVar2[2] = 0;
    plVar2[7] = 0;
    FUN_18074b280(plVar2);
  }
  param_1[0x4b] = 0;
  if (*(char *)((longlong)param_1 + 0xf9) != '\0') {
    if (param_1[0x3b] != 0) {
      FUN_18074b280();
    }
    param_1[0x3b] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + 0xf9) = 0;
    UNLOCK();
  }
  if (param_1[0x3d] != 0) {
    refcounted_destroy_deferred_wait();
    param_1[0x3d] = 0;
    if (param_1[0x3e] != 0) {
      pbVar1 = (byte *)(param_1[0x3e] + 0xfe);
      *pbVar1 = *pbVar1 & 0xf7;
    }
  }
  plVar2 = (longlong *)param_1[0x42];
  param_1[0x42] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  pvVar3 = (void *)param_1[0x3c];
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar3,0x18,0x10,mesh_lod_buffer_element_destruct);
    FUN_18074b280(pvVar3);
  }
  param_1[0x3c] = 0;
  resource_handle_release_slot(param_1 + 0x5d);
  resource_handle_release_slot_2(param_1 + 0x5b);
  if ((longlong *)param_1[0x4d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x4d] + 0x38))();
  }
  array_delete_all_and_free();
  if ((longlong *)param_1[0x42] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x42] + 0x38))();
  }
  if (param_1[0x3d] != 0) {
    refcounted_destroy_deferred_wait();
  }
  if ((longlong *)param_1[0x38] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x38] + 0x38))();
  }
  if ((longlong *)param_1[0x37] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x37] + 0x38))();
  }
  if ((longlong *)param_1[0x36] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x36] + 0x38))();
  }
  if ((longlong *)param_1[0x23] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x23] + 0x38))();
  }
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}



/* mesh_set_edit_data @ 0x18007d3d0 */

void mesh_set_edit_data(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 local_40;
  undefined4 local_38;
  longlong local_30;
  undefined1 local_28 [8];
  longlong local_20;
  undefined4 local_18;
  longlong *local_10;
  
  if (*(longlong *)(param_1 + 0x1b0) != *param_2) {
    if (*param_2 == 0) {
      local_10 = (longlong *)0x0;
      local_28[0] = 0;
      local_18 = 0;
      local_20 = param_1;
      mesh_wait_static_edit_operation(local_28);
      if ((*(int *)(param_1 + 0x208) != 0) || (*(int *)(param_1 + 0x204) != 0)) {
        local_40 = *(undefined8 *)(param_1 + 0x1b0);
        local_38 = 0;
        mesh_begin_edit_operation(&local_40);
        plVar1 = local_10;
        vector_assign_0x10(local_10 + 2,local_30 + 0x10);
        vector_assign_0x10(plVar1 + 7,local_30 + 0x38);
        vector_assign_0x5c(plVar1 + 0xc,local_30 + 0x60);
        vector_assign_0xc(plVar1 + 0x11,local_30 + 0x88);
        vector_assign_0x14(plVar1 + 0x19,local_30 + 200);
        mesh_release_edit_lock(&local_40);
      }
      mesh_end_static_edit_operation(local_28);
      if (local_10 != (longlong *)0x0) {
        (**(code **)(*local_10 + 0x38))();
      }
    }
    param_2 = (longlong *)*param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    plVar1 = *(longlong **)(param_1 + 0x1b0);
    *(longlong **)(param_1 + 0x1b0) = param_2;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}



/* mesh_get_index_buffer_size @ 0x18007d530 */

longlong mesh_get_index_buffer_size(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  
  bVar3 = *(byte *)(param_1 + 0xfd) & 0x20;
  lVar1 = param_1;
  if (bVar3 == 0) {
    lVar1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  lVar2 = 2;
  if (0xffff < *(int *)(lVar1 + 0x200)) {
    lVar2 = 4;
  }
  if (bVar3 == 0) {
    param_1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  return (*(int *)(param_1 + 0x1fc) * 3) * lVar2;
}



/* mesh_compute_bounds @ 0x18007d5b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * mesh_compute_bounds(float *param_1)

{
  float *pfVar1;
  byte bVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  float *pfVar6;
  char cVar7;
  float *pfVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float *local_98;
  undefined4 local_90;
  longlong local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  pfVar8 = param_1;
  if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) == 0) {
    pfVar8 = (float *)find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x6c));
  }
  uVar5 = _UNK_180b28868;
  if ((*(longlong *)(pfVar8 + 0x84) != 0) && (((uint)param_1[0x40] & 0x80) == 0)) {
    pfVar1 = param_1 + 0x9d;
    *(undefined8 *)pfVar1 = _DAT_180b28860;
    *(undefined8 *)(param_1 + 0x9f) = uVar5;
    fVar13 = _UNK_180b2892c;
    fVar12 = _UNK_180b28928;
    fVar14 = _UNK_180b28924;
    param_1[0xa1] = _DAT_180b28920;
    param_1[0xa2] = fVar14;
    param_1[0xa3] = fVar12;
    param_1[0xa4] = fVar13;
    uVar9 = 0;
    param_1[0xa9] = 0.0;
    fVar13 = _UNK_180b2862c;
    fVar12 = _UNK_180b28628;
    fVar14 = _UNK_180b28624;
    param_1[0xa5] = _DAT_180b28620;
    param_1[0xa6] = fVar14;
    param_1[0xa7] = fVar12;
    param_1[0xa8] = fVar13;
    local_90 = 0;
    local_98 = pfVar8;
    mesh_begin_edit_operation(&local_98);
    if (*(int *)(local_88 + 0x10) != 0) {
      do {
        pfVar8 = (float *)((longlong)(int)uVar9 * 0x10 + *(longlong *)(local_88 + 0x18));
        local_a8 = *pfVar8;
        if (*pfVar1 < local_a8) {
          local_a8 = *pfVar1;
        }
        fStack_a4 = pfVar8[1];
        if (param_1[0x9e] < fStack_a4) {
          fStack_a4 = param_1[0x9e];
        }
        fStack_a0 = pfVar8[2];
        if (param_1[0x9f] < fStack_a0) {
          fStack_a0 = param_1[0x9f];
        }
        *(ulonglong *)pfVar1 = CONCAT44(fStack_a4,local_a8);
        *(ulonglong *)(param_1 + 0x9f) = CONCAT44(uStack_9c,fStack_a0);
        local_b8 = *pfVar8;
        if (local_b8 < param_1[0xa1]) {
          local_b8 = param_1[0xa1];
        }
        fStack_b4 = pfVar8[1];
        if (fStack_b4 < param_1[0xa2]) {
          fStack_b4 = param_1[0xa2];
        }
        fStack_b0 = pfVar8[2];
        if (fStack_b0 < param_1[0xa3]) {
          fStack_b0 = param_1[0xa3];
        }
        *(ulonglong *)(param_1 + 0xa1) = CONCAT44(fStack_b4,local_b8);
        *(ulonglong *)(param_1 + 0xa3) = CONCAT44(uStack_ac,fStack_b0);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(local_88 + 0x10));
    }
    uVar4 = DAT_180b26f54;
    pfVar8 = *(float **)(param_1 + 0x6e);
    if ((pfVar8 != (float *)0x0) && (((uint)pfVar8[0x4e] & 0x3000) != 0)) {
      local_78 = *(undefined8 *)(param_1 + 0x48);
      uStack_70 = *(undefined8 *)(param_1 + 0x4a);
      local_68 = *(undefined8 *)(param_1 + 0x4c);
      uStack_60 = *(undefined8 *)(param_1 + 0x4e);
      local_58 = param_1[0x50];
      fStack_54 = param_1[0x51];
      fStack_50 = param_1[0x52];
      fStack_4c = param_1[0x53];
      local_48 = *(undefined8 *)(param_1 + 0x54);
      uStack_40 = *(undefined8 *)(param_1 + 0x56);
      matrix_rotate_axis_3(&local_78,DAT_180b26f54);
      FUN_180736350(pfVar1,pfVar1,&local_78);
      uVar9 = *(uint *)(*(longlong *)(param_1 + 0x6e) + 0x138) & 0x3000;
      pfVar8 = (float *)(ulonglong)uVar9;
      if (uVar9 == 0x2000) {
        local_78 = *(undefined8 *)(param_1 + 0x48);
        uStack_70 = *(undefined8 *)(param_1 + 0x4a);
        local_68 = *(undefined8 *)(param_1 + 0x4c);
        uStack_60 = *(undefined8 *)(param_1 + 0x4e);
        local_58 = param_1[0x50];
        fStack_54 = param_1[0x51];
        fStack_50 = param_1[0x52];
        fStack_4c = param_1[0x53];
        local_48 = *(undefined8 *)(param_1 + 0x54);
        uStack_40 = *(undefined8 *)(param_1 + 0x56);
        matrix_rotate_axis_2(&local_78,uVar4);
        FUN_180736350(pfVar1,pfVar1,&local_78);
        local_78 = *(undefined8 *)(param_1 + 0x48);
        uStack_70 = *(undefined8 *)(param_1 + 0x4a);
        local_68 = *(undefined8 *)(param_1 + 0x4c);
        uStack_60 = *(undefined8 *)(param_1 + 0x4e);
        local_58 = param_1[0x50];
        fStack_54 = param_1[0x51];
        fStack_50 = param_1[0x52];
        fStack_4c = param_1[0x53];
        local_48 = *(undefined8 *)(param_1 + 0x54);
        uStack_40 = *(undefined8 *)(param_1 + 0x56);
        matrix_rotate_axis_1(&local_78,uVar4);
        pfVar8 = (float *)FUN_180736350(pfVar1,pfVar1,&local_78);
      }
    }
    pfVar6 = local_98;
    fVar14 = DAT_180b27598;
    if (param_1[0xa1] < *pfVar1) {
      param_1[0xa9] = 0.0;
      pfVar1[0] = 0.0;
      pfVar1[1] = 0.0;
      param_1[0x9f] = 0.0;
      param_1[0xa0] = 0.0;
      param_1[0xa1] = 0.0;
      param_1[0xa2] = 0.0;
      param_1[0xa3] = 0.0;
      param_1[0xa4] = 0.0;
      param_1[0xa5] = 0.0;
      param_1[0xa6] = 0.0;
      param_1[0xa7] = 0.0;
      param_1[0xa8] = 0.0;
    }
    else {
      fVar13 = (param_1[0xa3] + param_1[0x9f]) * DAT_180b26c6c;
      fVar12 = (param_1[0xa2] + param_1[0x9e]) * DAT_180b26c6c;
      param_1[0xa5] = (param_1[0xa1] + *pfVar1) * DAT_180b26c6c;
      param_1[0xa6] = fVar12;
      param_1[0xa7] = fVar13;
      param_1[0xa8] = fVar14;
      fVar14 = 0.0;
      uVar10 = (ulonglong)*(uint *)(local_88 + 0x10);
      if (0 < (int)*(uint *)(local_88 + 0x10)) {
        pfVar8 = *(float **)(local_88 + 0x18);
        fVar12 = fVar14;
        do {
          fVar14 = (*pfVar8 - param_1[0xa5]) * (*pfVar8 - param_1[0xa5]) +
                   (pfVar8[1] - param_1[0xa6]) * (pfVar8[1] - param_1[0xa6]) +
                   (pfVar8[2] - param_1[0xa7]) * (pfVar8[2] - param_1[0xa7]);
          if (fVar14 <= fVar12) {
            fVar14 = fVar12;
          }
          pfVar8 = pfVar8 + 4;
          uVar10 = uVar10 - 1;
          fVar12 = fVar14;
        } while (uVar10 != 0);
      }
      param_1[0xa9] = SQRT(fVar14);
    }
    if (local_98 != (float *)0x0) {
      while( true ) {
        LOCK();
        cVar7 = *(char *)(pfVar6 + 0x3b);
        bVar11 = cVar7 == '\0';
        if (bVar11) {
          *(char *)(pfVar6 + 0x3b) = '\x01';
          cVar7 = '\0';
        }
        UNLOCK();
        if (bVar11) break;
        fVar14 = (float)_Thrd_id();
        if ((pfVar6[0x3c] == fVar14) || (pfVar6[0x3c] != 0.0)) goto LAB_18007d98f;
        Sleep(0);
      }
      cVar7 = '\0';
LAB_18007d98f:
      LOCK();
      pfVar1 = pfVar6 + 0x3a;
      fVar14 = *pfVar1;
      pfVar8 = (float *)(ulonglong)(uint)fVar14;
      *pfVar1 = (float)((int)*pfVar1 + -1);
      UNLOCK();
      if (cVar7 == '\0') {
        if ((((fVar14 == 1.4013e-45) && (*(longlong *)(local_98 + 0x84) != 0)) &&
            (pfVar8 = local_98, mesh_cache_mesh_stats(local_98), *(char *)(pfVar8 + 0x3f) == '\0')) &&
           ((*(char *)(pfVar8 + 0x3d) == '\0' &&
            (((*(byte *)((longlong)pfVar8 + 0xfd) & 0x20) == 0 ||
             ((*(byte *)((longlong)pfVar8 + 0xfe) & 1) == 0)))))) {
          plVar3 = *(longlong **)(pfVar8 + 0x84);
          pfVar8[0x84] = 0.0;
          pfVar8[0x85] = 0.0;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
        }
        LOCK();
        bVar2 = *(byte *)(pfVar6 + 0x3b);
        *(byte *)(pfVar6 + 0x3b) = 0;
        pfVar8 = (float *)(ulonglong)bVar2;
        UNLOCK();
      }
    }
  }
  return pfVar8;
}



/* mesh_evaluate_morph @ 0x18007da30 */

void mesh_evaluate_morph(longlong *param_1)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  undefined1 local_138 [8];
  longlong *local_130;
  undefined4 local_128;
  longlong *local_120;
  longlong *local_118;
  undefined4 local_110;
  longlong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  
  fVar4 = DAT_180b275dc;
  fVar3 = DAT_180b26e1c;
  fVar2 = DAT_180b26924;
  local_90 = 0xfffffffffffffffe;
  while( true ) {
    if (((int)param_1[0x41] != 0) &&
       ((fVar11 = *(float *)(param_1 + 0x5a) - *(float *)((longlong)param_1 + 0x2d4),
        fVar11 <= fVar4 || (fVar2 <= fVar11)))) {
      plVar5 = param_1;
      if ((((*(byte *)((longlong)param_1 + 0xfd) & 0x40) == 0) || (param_1[0x42] == 0)) &&
         (param_1[0x36] != 0)) {
        plVar5 = (longlong *)find_ancestor_with_component();
      }
      iVar9 = 0;
      if (plVar5 == param_1) {
        local_120 = (longlong *)0x0;
        local_138[0] = 0;
        local_128 = 0;
        local_130 = plVar5;
        mesh_wait_static_edit_operation(local_138);
        plVar5 = local_120 + 0x16;
        uVar1 = *(ushort *)(local_120 + 0x18);
        fVar11 = *(float *)(local_120[0x17] + -4 + (ulonglong)uVar1 * 4);
        fVar12 = *(float *)((longlong)param_1 + 0x2d4);
        if (fVar11 < *(float *)((longlong)param_1 + 0x2d4)) {
          *(float *)((longlong)param_1 + 0x2d4) = fVar11;
          uVar1 = *(ushort *)(local_120 + 0x18);
          fVar12 = fVar11;
        }
        uVar6 = (uint)uVar1;
        if (uVar1 < 2) {
          iVar9 = uVar6 - 1;
          fVar11 = 0.0;
          iVar8 = iVar9;
        }
        else {
          iVar8 = uVar6 - 1;
          if (0 < (int)(uVar6 - 2)) {
            do {
              iVar7 = iVar8 + iVar9 >> 1;
              if (*(float *)(local_120[0x17] + (longlong)iVar7 * 4) <= fVar12) {
                iVar9 = iVar7;
                iVar7 = iVar8;
              }
              iVar8 = iVar7;
            } while (iVar9 < iVar8 + -1);
          }
          fVar11 = *(float *)(local_120[0x17] + (longlong)iVar9 * 4);
          fVar11 = (fVar12 - fVar11) / (*(float *)(local_120[0x17] + (longlong)iVar8 * 4) - fVar11);
          if (0.0 <= fVar11) {
            if (fVar3 <= fVar11) {
              fVar11 = fVar3;
            }
          }
          else {
            fVar11 = 0.0;
          }
        }
        if (-1 < iVar9) {
          (**(code **)(*param_1 + 0x28))(param_1);
          local_100 = 0;
          local_f8 = 0;
          local_d8 = 0;
          local_e8 = 0;
          local_f0 = 0;
          FUN_18026b7e0(&local_100,param_1,0);
          (**(code **)(*param_1 + 0x38))(param_1);
          FUN_18026beb0(&local_100,plVar5,iVar8,iVar9,fVar11);
          FUN_18026b910(&local_100);
        }
        mesh_end_static_edit_operation(local_138);
        if (local_120 != (longlong *)0x0) {
          (**(code **)(*local_120 + 0x38))();
        }
      }
      else {
        local_110 = 0;
        local_118 = plVar5;
        mesh_begin_edit_operation(&local_118);
        lVar10 = local_108 + 0xb0;
        uVar1 = *(ushort *)(local_108 + 0xc0);
        fVar11 = *(float *)(*(longlong *)(local_108 + 0xb8) + -4 + (ulonglong)uVar1 * 4);
        fVar12 = *(float *)((longlong)param_1 + 0x2d4);
        if (fVar11 < *(float *)((longlong)param_1 + 0x2d4)) {
          *(float *)((longlong)param_1 + 0x2d4) = fVar11;
          uVar1 = *(ushort *)(local_108 + 0xc0);
          fVar12 = fVar11;
        }
        uVar6 = (uint)uVar1;
        if (uVar1 < 2) {
          iVar9 = uVar6 - 1;
          fVar11 = 0.0;
          iVar8 = iVar9;
        }
        else {
          iVar8 = uVar6 - 1;
          if (0 < (int)(uVar6 - 2)) {
            do {
              iVar7 = iVar8 + iVar9 >> 1;
              if (*(float *)(*(longlong *)(local_108 + 0xb8) + (longlong)iVar7 * 4) <= fVar12) {
                iVar9 = iVar7;
                iVar7 = iVar8;
              }
              iVar8 = iVar7;
            } while (iVar9 < iVar8 + -1);
          }
          fVar11 = *(float *)(*(longlong *)(local_108 + 0xb8) + (longlong)iVar9 * 4);
          fVar11 = (fVar12 - fVar11) /
                   (*(float *)(*(longlong *)(local_108 + 0xb8) + (longlong)iVar8 * 4) - fVar11);
          if (0.0 <= fVar11) {
            if (fVar3 <= fVar11) {
              fVar11 = fVar3;
            }
          }
          else {
            fVar11 = 0.0;
          }
        }
        if (-1 < iVar9) {
          (**(code **)(*param_1 + 0x28))(param_1);
          local_c8 = 0;
          local_c0 = 0;
          local_a0 = 0;
          local_b0 = 0;
          local_b8 = 0;
          FUN_18026b7e0(&local_c8,param_1,0);
          (**(code **)(*param_1 + 0x38))(param_1);
          FUN_18026beb0(&local_c8,lVar10,iVar8,iVar9,fVar11);
          FUN_18026b910(&local_c8);
        }
        mesh_release_edit_lock(&local_118);
      }
      *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)((longlong)param_1 + 0x2d4);
    }
    if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) != 0) break;
    param_1 = (longlong *)param_1[0x36];
  }
  return;
}



/* mesh_clone @ 0x18007de00 */

longlong * mesh_clone(longlong *param_1,longlong *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong *plVar19;
  undefined1 *puVar20;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 uVar21;
  
  local_res10 = param_2;
  uVar18 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,9,0,0xfffffffffffffffe);
  plVar19 = (longlong *)mesh_construct(uVar18,0,0);
  *param_2 = (longlong)plVar19;
  if (plVar19 != (longlong *)0x0) {
    (**(code **)(*plVar19 + 0x28))(plVar19);
  }
  uVar21 = 1;
  *(byte *)(*param_2 + 0xfd) = *(byte *)(*param_2 + 0xfd) & 0xdf;
  lVar11 = param_1[0x18];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0xb8) = param_1[0x17];
  *(longlong *)(lVar3 + 0xc0) = lVar11;
  *(byte *)(*param_2 + 0xfd) = *(byte *)(*param_2 + 0xfd) & 0xbf;
  uVar2 = *(undefined4 *)((longlong)param_1 + 0xcc);
  lVar11 = param_1[0x1a];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0xd4);
  lVar12 = param_1[0x1b];
  uVar5 = *(undefined4 *)((longlong)param_1 + 0xdc);
  lVar13 = param_1[0x1c];
  uVar6 = *(undefined4 *)((longlong)param_1 + 0xe4);
  lVar3 = *param_2;
  *(int *)(lVar3 + 200) = (int)param_1[0x19];
  *(undefined4 *)(lVar3 + 0xcc) = uVar2;
  *(int *)(lVar3 + 0xd0) = (int)lVar11;
  *(undefined4 *)(lVar3 + 0xd4) = uVar4;
  *(int *)(lVar3 + 0xd8) = (int)lVar12;
  *(undefined4 *)(lVar3 + 0xdc) = uVar5;
  *(int *)(lVar3 + 0xe0) = (int)lVar13;
  *(undefined4 *)(lVar3 + 0xe4) = uVar6;
  if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) == 0) {
    mesh_set_edit_data(*param_2,param_1 + 0x36);
  }
  else {
    lVar3 = *param_2;
    local_res8 = param_1;
    (**(code **)(*param_1 + 0x28))(param_1);
    mesh_set_edit_data(lVar3,&local_res8);
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  *(longlong *)(*param_2 + 0xa8) = param_1[0x15];
  pbVar1 = (byte *)(*param_2 + 0xfd);
  *pbVar1 = *pbVar1 ^ (*(byte *)(*param_2 + 0xfd) ^ *(byte *)((longlong)param_1 + 0xfd)) & 2;
  *(int *)(*param_2 + 0x100) = (int)param_1[0x20];
  lVar11 = param_1[0x48];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x238) = param_1[0x47];
  *(longlong *)(lVar3 + 0x240) = lVar11;
  lVar11 = param_1[0x4a];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x248) = param_1[0x49];
  *(longlong *)(lVar3 + 0x250) = lVar11;
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x2ac);
  lVar11 = param_1[0x56];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x2b4);
  lVar3 = *param_2;
  *(int *)(lVar3 + 0x2a8) = (int)param_1[0x55];
  *(undefined4 *)(lVar3 + 0x2ac) = uVar2;
  *(int *)(lVar3 + 0x2b0) = (int)lVar11;
  *(undefined4 *)(lVar3 + 0x2b4) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_1 + 700);
  lVar11 = param_1[0x58];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x2c4);
  lVar3 = *param_2;
  *(int *)(lVar3 + 0x2b8) = (int)param_1[0x57];
  *(undefined4 *)(lVar3 + 700) = uVar2;
  *(int *)(lVar3 + 0x2c0) = (int)lVar11;
  *(undefined4 *)(lVar3 + 0x2c4) = uVar4;
  *(int *)(*param_2 + 0x108) = (int)param_1[0x21];
  if ((longlong *)(*param_2 + 0x218) != param_1 + 0x43) {
    vector_assign_range_32byte((longlong *)(*param_2 + 0x218),param_1[0x43],param_1[0x44]);
  }
  puVar20 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar20 = (undefined1 *)param_1[3];
  }
  (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar20);
  *(undefined1 *)(*param_2 + 0xf6) = *(undefined1 *)((longlong)param_1 + 0xf6);
  uVar18 = *(undefined8 *)((longlong)param_1 + 0x27c);
  uVar7 = *(undefined8 *)((longlong)param_1 + 0x284);
  uVar8 = *(undefined8 *)((longlong)param_1 + 0x28c);
  uVar9 = *(undefined8 *)((longlong)param_1 + 0x294);
  uVar10 = *(undefined8 *)((longlong)param_1 + 0x29c);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x2a4);
  lVar3 = *param_2;
  *(undefined8 *)(lVar3 + 0x274) = *(undefined8 *)((longlong)param_1 + 0x274);
  *(undefined8 *)(lVar3 + 0x27c) = uVar18;
  *(undefined8 *)(lVar3 + 0x284) = uVar7;
  *(undefined8 *)(lVar3 + 0x28c) = uVar8;
  *(undefined8 *)(lVar3 + 0x294) = uVar9;
  *(undefined8 *)(lVar3 + 0x29c) = uVar10;
  *(undefined4 *)(lVar3 + 0x2a4) = uVar2;
  *(undefined1 *)(*param_2 + 0xff) = *(undefined1 *)((longlong)param_1 + 0xff);
  *(int *)(*param_2 + 0x270) = (int)param_1[0x4e];
  lVar11 = param_1[0x25];
  lVar12 = param_1[0x26];
  lVar13 = param_1[0x27];
  lVar14 = param_1[0x28];
  lVar15 = param_1[0x29];
  lVar16 = param_1[0x2a];
  lVar17 = param_1[0x2b];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x120) = param_1[0x24];
  *(longlong *)(lVar3 + 0x128) = lVar11;
  *(longlong *)(lVar3 + 0x130) = lVar12;
  *(longlong *)(lVar3 + 0x138) = lVar13;
  *(longlong *)(lVar3 + 0x140) = lVar14;
  *(longlong *)(lVar3 + 0x148) = lVar15;
  *(longlong *)(lVar3 + 0x150) = lVar16;
  *(longlong *)(lVar3 + 0x158) = lVar17;
  lVar11 = param_1[0x2d];
  lVar12 = param_1[0x2e];
  lVar13 = param_1[0x2f];
  lVar14 = param_1[0x30];
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x184);
  lVar15 = param_1[0x31];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x18c);
  lVar16 = param_1[0x32];
  uVar5 = *(undefined4 *)((longlong)param_1 + 0x194);
  lVar17 = param_1[0x33];
  uVar6 = *(undefined4 *)((longlong)param_1 + 0x19c);
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x160) = param_1[0x2c];
  *(longlong *)(lVar3 + 0x168) = lVar11;
  *(longlong *)(lVar3 + 0x170) = lVar12;
  *(longlong *)(lVar3 + 0x178) = lVar13;
  *(int *)(lVar3 + 0x180) = (int)lVar14;
  *(undefined4 *)(lVar3 + 0x184) = uVar2;
  *(int *)(lVar3 + 0x188) = (int)lVar15;
  *(undefined4 *)(lVar3 + 0x18c) = uVar4;
  *(int *)(lVar3 + 400) = (int)lVar16;
  *(undefined4 *)(lVar3 + 0x194) = uVar5;
  *(int *)(lVar3 + 0x198) = (int)lVar17;
  *(undefined4 *)(lVar3 + 0x19c) = uVar6;
  pbVar1 = (byte *)(*param_2 + 0xfd);
  *pbVar1 = *pbVar1 ^ (*(byte *)(*param_2 + 0xfd) ^ *(byte *)((longlong)param_1 + 0xfd)) & 1;
  *(undefined1 *)(*param_2 + 0xf7) = *(undefined1 *)((longlong)param_1 + 0xf7);
  *(int *)(*param_2 + 0x208) = (int)param_1[0x41];
  *(int *)(*param_2 + 0x1f8) = (int)param_1[0x3f];
  *(undefined4 *)(*param_2 + 0x1fc) = *(undefined4 *)((longlong)param_1 + 0x1fc);
  *(int *)(*param_2 + 0x200) = (int)param_1[0x40];
  *(undefined4 *)(*param_2 + 0x204) = *(undefined4 *)((longlong)param_1 + 0x204);
  *(int *)(*param_2 + 0x2d0) = (int)param_1[0x5a];
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x2d4);
  *(undefined4 *)(*param_2 + 0x2d4) = uVar2;
  lVar3 = *param_2;
  plVar19 = (longlong *)param_1[0x4d];
  if (plVar19 != (longlong *)0x0) {
    local_res8 = plVar19;
    (**(code **)(*plVar19 + 0x28))(plVar19,uVar2,(int)lVar14,(int)lVar16,uVar21);
  }
  local_res8 = *(longlong **)(lVar3 + 0x268);
  *(longlong **)(lVar3 + 0x268) = plVar19;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  mesh_set_material(*param_2,param_1 + 0x37);
  return param_2;
}



/* mesh_refresh_resources @ 0x18007e1a0 */

void mesh_refresh_resources(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  undefined2 local_10;
  char local_e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1[0x42] == 0) {
    param_1[0x3f] = 0;
    param_1[0x40] = 0;
    *(undefined4 *)(param_1 + 0x41) = 0;
    mesh_wait_and_clear_edits();
  }
  else {
    (**(code **)(*param_1 + 0x28))();
    local_40 = (longlong *)0x0;
    local_38 = (longlong *)0x0;
    local_18 = (longlong *)0x0;
    local_28 = 0;
    local_30[0] = 0;
    FUN_18026b7e0(&local_40,param_1,0,param_4,uVar2);
    (**(code **)(*param_1 + 0x38))(param_1);
    plVar1 = local_38;
    *(undefined4 *)(local_38 + 2) = 0;
    *(undefined4 *)(local_38 + 7) = 0;
    *(undefined4 *)(local_38 + 0x11) = 0;
    *(undefined4 *)(local_38 + 0xc) = 0;
    *(undefined2 *)(local_38 + 0x18) = 0;
    if (local_38[0x17] != 0) {
      FUN_18074b280();
    }
    plVar1[0x17] = 0;
    struct_array_destroy(plVar1[0x16]);
    plVar1[0x16] = 0;
    *(undefined4 *)(plVar1 + 0x19) = 0;
    local_10 = 0x101;
    if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
      if (local_e != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_30);
      if ((char)local_10 != '\0') {
        mesh_wait_and_clear_edits(local_40);
      }
      if (local_10._1_1_ != '\0') {
        mesh_wait_and_clear_edits(local_40);
      }
      plVar1 = local_38;
      local_38 = (longlong *)0x0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    mesh_end_static_edit_operation(local_30);
    if (local_18 != (longlong *)0x0) {
      (**(code **)(*local_18 + 0x38))();
    }
    if (local_38 != (longlong *)0x0) {
      (**(code **)(*local_38 + 0x38))();
    }
    if (local_40 != (longlong *)0x0) {
      (**(code **)(*local_40 + 0x38))();
      return;
    }
  }
  return;
}



/* mesh_set_material @ 0x18007e350 */

void mesh_set_material(longlong param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  
  if (*param_2 != *(longlong *)(param_1 + 0x1b8)) {
    if (*(char *)(param_1 + 0xb1) != '\0') {
      FUN_180722320(
                   "Material\'s of original meshes can not be modified in run time, create a copy instead.."
                   );
      return;
    }
    refcounted_ptr_assign(param_1 + 0x1b8);
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    if (lVar2 != 0) {
      lVar6 = 0;
      bVar1 = *(byte *)(param_1 + 0xfd);
      bVar4 = (byte)((uint)*(undefined4 *)(*(longlong *)(lVar2 + 0x1e8) + 0x1588) >> 0x1b) << 7;
      *(byte *)(param_1 + 0xfd) = bVar4 | bVar1 & 0x7f;
      uVar5 = *(uint *)(lVar2 + 0x138) & 0x3000;
      if (uVar5 == 0x1000) {
        *(undefined1 *)(param_1 + 0xf7) = 1;
      }
      else {
        uVar3 = 0;
        if (uVar5 == 0x2000) {
          uVar3 = 2;
        }
        *(undefined1 *)(param_1 + 0xf7) = uVar3;
      }
      bVar4 = bVar4 | bVar1 & 0x77;
      *(byte *)(param_1 + 0xfd) = bVar4;
      plVar7 = (longlong *)(lVar2 + 0xb8);
      do {
        if (0xf < lVar6) break;
        if ((*plVar7 != 0) && (*(int *)(*plVar7 + 0x370) != 0)) {
          bVar4 = bVar4 | 8;
          *(byte *)(param_1 + 0xfd) = bVar4;
        }
        lVar6 = lVar6 + 1;
        plVar7 = plVar7 + 1;
      } while ((bVar4 & 8) == 0);
      mesh_update_material_state(param_1);
    }
  }
  return;
}



/* mesh_add_ref @ 0x18007e460 */

void mesh_add_ref(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(&DAT_180da05b0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(char *)(param_1 + 0xfc) = *(char *)(param_1 + 0xfc) + '\x01';
  iVar1 = _Mtx_unlock(&DAT_180da05b0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* mesh_release @ 0x18007e4c0 */

void mesh_release(longlong param_1)

{
  char *pcVar1;
  longlong *plVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = _Mtx_lock(&DAT_180da05b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  pcVar1 = (char *)(param_1 + 0xfc);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    while( true ) {
      LOCK();
      bVar4 = *(char *)(param_1 + 0xec) == '\0';
      if (bVar4) {
        *(char *)(param_1 + 0xec) = '\x01';
      }
      UNLOCK();
      if (bVar4) break;
      Sleep(0);
    }
    while (*(int *)(param_1 + 0xe8) != 0) {
      Sleep(0);
    }
    if ((((*(longlong *)(param_1 + 0x210) != 0) &&
         (mesh_cache_mesh_stats(param_1), *(char *)(param_1 + 0xfc) == '\0')) &&
        (*(char *)(param_1 + 0xf4) == '\0')) &&
       (((*(byte *)(param_1 + 0xfd) & 0x20) == 0 || ((*(byte *)(param_1 + 0xfe) & 1) == 0)))) {
      plVar2 = *(longlong **)(param_1 + 0x210);
      *(undefined8 *)(param_1 + 0x210) = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
    }
    LOCK();
    if (*(char *)(param_1 + 0xec) == '\x01') {
      *(char *)(param_1 + 0xec) = '\0';
    }
    UNLOCK();
  }
  iVar3 = _Mtx_unlock(&DAT_180da05b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}



/* mesh_has_clip_planes @ 0x18007e5d0 */

undefined8 mesh_has_clip_planes(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  
  bVar3 = *(byte *)(param_1 + 0xfd);
  lVar2 = param_1;
  if ((bVar3 & 0x20) == 0) {
    lVar2 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (0 < *(int *)(lVar2 + 0x200)) {
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    bVar1 = *(byte *)(lVar2 + 0x394);
    if (bVar1 == 9) {
      bVar1 = FUN_180269780();
      *(byte *)(lVar2 + 0x394) = bVar1;
      bVar3 = *(byte *)(param_1 + 0xfd);
    }
    if ((bVar3 & 0x20) == 0) {
      param_1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
    }
    if ((*(longlong *)(param_1 + 0x1e0) == 0) ||
       (*(byte *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)bVar1 * 0x18) < 2)) {
      return 0;
    }
  }
  return 1;
}



/* destruct_release_member @ 0x18007eb40 */

void destruct_release_member(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  return;
}



/* mesh_update_material_layers @ 0x18007eb70 */

ulonglong mesh_update_material_layers(longlong param_1)

{
  int *piVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    lVar6 = 0xb8;
    lVar5 = DAT_180d91cf0;
    do {
      lVar3 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x1b8));
      if ((((lVar3 != 0) && (*(longlong *)(*(longlong *)(param_1 + 0x1b8) + 0x330 + lVar6) == 0)) &&
          ((*(uint *)(lVar3 + 0x328) & 0x20000000) == 0)) && (*(longlong *)(lVar3 + 0x378) == 0)) {
        if (*(longlong *)(lVar3 + 0x1d8) == 0) {
          FUN_180277ed0(lVar3,0);
          lVar5 = DAT_180d91cf0;
          piVar1 = (int *)(*(longlong *)(lVar6 + *(longlong *)(param_1 + 0x1b8)) + 0x3b0);
          *piVar1 = *piVar1 + 1;
        }
        else if (lVar5 != 0) {
          *(longlong *)(lVar3 + 0x340) = (longlong)*(int *)(lVar5 + 0x28c);
        }
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 < 0x138);
  }
  bVar2 = 0;
  if (*(char *)(param_1 + 0xf9) != '\0') {
    if (*(longlong *)(param_1 + 0x1d8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    LOCK();
    bVar2 = *(byte *)(param_1 + 0xf9);
    *(byte *)(param_1 + 0xf9) = 0;
    UNLOCK();
  }
  uVar4 = (ulonglong)bVar2;
  if (*(longlong *)(param_1 + 0x1e8) != 0) {
    refcounted_destroy_deferred_wait();
    uVar4 = *(ulonglong *)(param_1 + 0x1f0);
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    if (uVar4 != 0) {
      *(byte *)(uVar4 + 0xfe) = *(byte *)(uVar4 + 0xfe) & 0xf7;
    }
  }
  return uVar4;
}



/* mesh_set_double_sided_flag @ 0x18007eef0 */

void mesh_set_double_sided_flag(longlong param_1,char param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = param_2 * '\x02';
  *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) & 0xfd | bVar2;
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x1b8) + 0x138);
    if ((uVar1 & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      return;
    }
    if ((uVar1 & 0x10) != 0) {
      *(char *)(param_1 + 0xff) = ((bVar2 & 2) == 0) + '\x01';
      return;
    }
  }
  *(char *)(param_1 + 0xff) = ((bVar2 & 2) != 0) + '\x01';
  return;
}



/* mesh_update_material_state @ 0x1800801c0 */

void mesh_update_material_state(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  
  lVar8 = param_1;
  if ((*(longlong *)(param_1 + 0x1c8) != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1c8) + 0x28), lVar1 != 0)) {
    fVar11 = (*(float *)(lVar1 + 0x74) * *(float *)(lVar1 + 0x88) -
             *(float *)(lVar1 + 0x78) * *(float *)(lVar1 + 0x84)) * *(float *)(lVar1 + 0x90);
    mesh_set_double_sided_flag(fVar11,(*(float *)(lVar1 + 0x78) * *(float *)(lVar1 + 0x80) -
                         *(float *)(lVar1 + 0x70) * *(float *)(lVar1 + 0x88)) *
                         *(float *)(lVar1 + 0x94) + fVar11 +
                         (*(float *)(lVar1 + 0x70) * *(float *)(lVar1 + 0x84) -
                         *(float *)(lVar1 + 0x74) * *(float *)(lVar1 + 0x80)) *
                         *(float *)(lVar1 + 0x98) < 0.0);
  }
  if (*(longlong *)(lVar8 + 0x1b8) == 0) {
LAB_1800802b4:
    bVar10 = (*(byte *)(param_1 + 0xfd) & 2) != 0;
  }
  else {
    uVar9 = *(uint *)(*(longlong *)(lVar8 + 0x1b8) + 0x138);
    if ((uVar9 & 0x20) != 0) {
      cVar5 = '\0';
      goto LAB_1800802c0;
    }
    if ((uVar9 & 0x10) == 0) goto LAB_1800802b4;
    bVar10 = (*(byte *)(param_1 + 0xfd) & 2) == 0;
  }
  cVar5 = bVar10 + '\x01';
LAB_1800802c0:
  *(char *)(param_1 + 0xff) = cVar5;
  lVar8 = *(longlong *)(param_1 + 0x1b8);
  uVar9 = *(uint *)(lVar8 + 0x138) & 0x3000;
  uVar6 = 0;
  if (uVar9 == 0x1000) {
    *(undefined1 *)(param_1 + 0xf7) = 1;
  }
  else {
    if (uVar9 == 0x2000) {
      uVar6 = 2;
    }
    *(undefined1 *)(param_1 + 0xf7) = uVar6;
  }
  if ((((*(float *)(lVar8 + 0x290) != 0.0) || (*(float *)(lVar8 + 0x294) != 0.0)) ||
      (*(float *)(lVar8 + 0x298) != 0.0)) || (*(float *)(lVar8 + 0x29c) != 0.0)) {
    uVar2 = *(undefined4 *)(lVar8 + 0x294);
    uVar3 = *(undefined4 *)(lVar8 + 0x298);
    uVar4 = *(undefined4 *)(lVar8 + 0x29c);
    *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(lVar8 + 0x290);
    *(undefined4 *)(param_1 + 0x2ac) = uVar2;
    *(undefined4 *)(param_1 + 0x2b0) = uVar3;
    *(undefined4 *)(param_1 + 0x2b4) = uVar4;
  }
  if (((*(float *)(lVar8 + 0x2a0) != 0.0) || (*(float *)(lVar8 + 0x2a4) != 0.0)) ||
     ((*(float *)(lVar8 + 0x2a8) != 0.0 || (*(float *)(lVar8 + 0x2ac) != 0.0)))) {
    uVar2 = *(undefined4 *)(lVar8 + 0x2a4);
    uVar3 = *(undefined4 *)(lVar8 + 0x2a8);
    uVar4 = *(undefined4 *)(lVar8 + 0x2ac);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(lVar8 + 0x2a0);
    *(undefined4 *)(param_1 + 700) = uVar2;
    *(undefined4 *)(param_1 + 0x2c0) = uVar3;
    *(undefined4 *)(param_1 + 0x2c4) = uVar4;
  }
  *(undefined2 *)(lVar8 + 0x3c9) = 0xffff;
  render_set_use_gpu_billboards(param_1);
  if ((*(longlong *)(param_1 + 600) == 0) &&
     ((*(uint *)(*(longlong *)(param_1 + 0x1b8) + 0x390) >> 0x19 & 1) != 0)) {
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,9);
    *(undefined8 *)((longlong)puVar7 + 0x2c) = 0xffffffffffffffff;
    *(undefined4 *)(puVar7 + 9) = 0xffffffff;
    *puVar7 = 0;
    puVar7[2] = 0;
    puVar7[7] = 0;
    *(undefined4 *)(puVar7 + 5) = 0xffffffff;
    *(undefined4 *)(puVar7 + 4) = 0xffffffff;
    puVar7[3] = 0;
    *(undefined4 *)(puVar7 + 8) = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
    *(undefined1 *)((longlong)puVar7 + 0x44) = 0;
    *(undefined1 *)((longlong)puVar7 + 0x24) = 0;
    *(undefined8 **)(param_1 + 600) = puVar7;
  }
  return;
}



/* FUN_180080410 @ 0x180080410 */

undefined8 FUN_180080410(void)

{
  return 8;
}



/* mesh_cache_mesh_stats @ 0x1800811a0 */

void mesh_cache_mesh_stats(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x210);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(lVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(lVar2 + 0x88);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(lVar2 + 0x60);
  bVar3 = *(byte *)(param_1 + 0xfd) & 0x40;
  if ((((bVar3 != 0) && (lVar2 != 0)) || (*(longlong *)(param_1 + 0x1b0) == 0)) ||
     (lVar1 = find_ancestor_with_component(), param_1 == lVar1)) {
    *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(lVar2 + 200);
  }
  if (((bVar3 == 0) || (lVar2 == 0)) &&
     ((*(longlong *)(param_1 + 0x1b0) != 0 && (lVar1 = find_ancestor_with_component(), param_1 != lVar1)))) {
    return;
  }
  *(uint *)(param_1 + 0x208) = (uint)*(ushort *)(lVar2 + 0xc0);
  return;
}



/* mesh_find_root @ 0x180081240 */

longlong mesh_find_root(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x1b0);
  while (lVar1 = lVar2, lVar1 != 0) {
    param_1 = lVar1;
    lVar2 = *(longlong *)(lVar1 + 0x1b0);
  }
  return param_1 + 0x10;
}



/* mesh_get_root_resource @ 0x180081730 */

undefined8 mesh_get_root_resource(longlong param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0xfd);
  while ((bVar1 & 0x20) == 0) {
    param_1 = *(longlong *)(param_1 + 0x1b0);
    bVar1 = *(byte *)(param_1 + 0xfd);
  }
  return *(undefined8 *)(param_1 + 0x2d8);
}



/* mesh_wait_and_clear_edits @ 0x180081760 */

void mesh_wait_and_clear_edits(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  if (((*(byte *)(param_1 + 0xfd) & 0x20) != 0) && (*(longlong *)(param_1 + 0x1e0) != 0)) {
    iVar2 = 0;
    lVar3 = 0;
    do {
      while ((*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar3) == '\x02' ||
             (*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar3) == '\x01'))) {
        Sleep(0);
      }
      lVar1 = (longlong)iVar2;
      lVar3 = lVar3 + 0x18;
      iVar2 = iVar2 + 1;
      LOCK();
      *(undefined1 *)(*(longlong *)(param_1 + 0x1e0) + lVar1 * 0x18 + 0x15) = 0;
      UNLOCK();
    } while (iVar2 < 0x10);
  }
  return;
}



/* mesh_validate_positions @ 0x1800817f0 */

void mesh_validate_positions(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 local_30 [8];
  longlong local_28;
  undefined4 local_20;
  longlong *local_18;
  
  uVar4 = 0xfffffffffffffffe;
  if ((*(uint *)(param_1 + 0x100) & 0x10000) == 0) {
    local_18 = (longlong *)0x0;
    local_30[0] = 0;
    local_20 = 0;
    local_28 = param_1;
    mesh_wait_static_edit_operation(local_30);
    iVar2 = FUN_180271040(local_18);
    if ((10 < iVar2) ||
       (iVar1 = *(int *)(*(longlong *)(param_1 + 0x210) + 0x88),
       (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2 < iVar2)) {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(param_1 + 0x18);
      }
      log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                    "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                    ,iVar2,puVar3,*(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x60),uVar4);
    }
    *(uint *)(param_1 + 0x100) = *(uint *)(param_1 + 0x100) | 0x10000;
    mesh_end_static_edit_operation(local_30);
    if (local_18 != (longlong *)0x0) {
      (**(code **)(*local_18 + 0x38))();
    }
  }
  mesh_compute_bounds(param_1);
  return;
}



/* mesh_compute_normals_and_weld @ 0x1800818f0 */

/* WARNING: Removing unreachable block (ram,0x000180081a00) */
/* WARNING: Removing unreachable block (ram,0x000180081a08) */
/* WARNING: Removing unreachable block (ram,0x000180081a0d) */
/* WARNING: Removing unreachable block (ram,0x000180081a1d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_compute_normals_and_weld(longlong param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  int iVar10;
  void *_Dst;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *_Src;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  void *pvVar18;
  void *_Src_00;
  longlong lVar19;
  float *pfVar20;
  uint uVar21;
  int *piVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  int iVar27;
  ulonglong uVar28;
  undefined4 *puVar29;
  ulonglong uVar30;
  longlong lVar31;
  uint *puVar32;
  uint uVar33;
  int *piVar34;
  undefined1 (*_Src_01) [16];
  ulonglong uVar35;
  undefined1 (*pauVar36) [16];
  longlong lVar37;
  ulonglong uVar38;
  longlong *plVar39;
  longlong lVar40;
  ulonglong uVar41;
  undefined1 (*pauVar42) [16];
  int *piVar43;
  longlong lVar44;
  bool bVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  int local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  int *local_218;
  int *piStack_210;
  int *local_208;
  undefined4 local_200;
  int *local_1f8;
  int *local_1f0;
  int local_1e8;
  undefined1 (*local_1e0) [16];
  size_t local_1d8;
  longlong local_1d0;
  uint local_1c8;
  uint local_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  int *piStack_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  int *local_190;
  undefined4 local_188;
  undefined8 local_180;
  float fStack_178;
  float fStack_174;
  longlong local_170;
  longlong *plStack_168;
  longlong *local_160;
  undefined4 local_158;
  undefined1 local_150 [16];
  undefined8 local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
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
  undefined4 local_b0;
  
  local_110 = 0xfffffffffffffffe;
  piVar1 = (int *)(param_1 + 0x60);
  iVar27 = *piVar1;
  iVar10 = *(int *)(param_1 + 0x88);
  uVar28 = (ulonglong)iVar10;
  local_1e8 = *(int *)(param_1 + 0x10);
  local_130 = (undefined4 *)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 3;
  vector_resize_4byte(&local_130,uVar28);
  uVar41 = uVar28;
  puVar29 = local_130;
  if (0 < iVar10) {
    for (; uVar41 != 0; uVar41 = uVar41 - 1) {
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    }
  }
  local_150 = ZEXT816(0);
  local_140 = 0;
  local_138 = 3;
  lVar23 = (ulonglong)*(ushort *)(param_1 + 0xc0) + 1;
  if (lVar23 == 0) {
    local_150._0_8_ = 0;
    lVar23 = local_150._0_8_;
    local_138 = 3;
    local_140 = 0;
    local_150 = ZEXT816(0);
  }
  else {
    vector_grow_32byte(local_150,lVar23);
    lVar23 = local_150._0_8_;
  }
  fVar49 = DAT_180b26e1c;
  local_1e0 = (undefined1 (*) [16])(ulonglong)*(ushort *)(param_1 + 0xc0);
  lVar25 = -1;
  do {
    lVar31 = lVar25 + 1;
    lVar24 = lVar31 * 0x20;
    pvVar18 = *(void **)(lVar23 + 8 + lVar24);
    _Src_00 = *(void **)(lVar23 + lVar24);
    uVar41 = (longlong)pvVar18 - (longlong)_Src_00 >> 4;
    if (uVar41 < uVar28) {
      uVar30 = uVar28 - uVar41;
      if ((ulonglong)(*(longlong *)(lVar23 + 0x10 + lVar24) - (longlong)pvVar18 >> 4) < uVar30) {
        if (uVar41 == 0) {
          uVar41 = 1;
        }
        else {
          uVar41 = uVar41 * 2;
        }
        if (uVar41 < uVar28) {
          uVar41 = uVar28;
        }
        if (uVar41 == 0) {
          _Dst = (void *)0x0;
        }
        else {
          _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar41 << 4,
                                       *(undefined1 *)(lVar23 + 0x18 + lVar24));
          pvVar18 = *(void **)(lVar23 + 8 + lVar24);
          _Src_00 = *(void **)(lVar23 + lVar24);
        }
        pvVar11 = _Dst;
        if (_Src_00 != pvVar18) {
          pvVar11 = memmove(_Dst,_Src_00,(longlong)pvVar18 - (longlong)_Src_00);
          pvVar11 = (void *)((longlong)pvVar11 +
                            ((longlong)pvVar18 - (longlong)_Src_00 & 0xfffffffffffffff0U));
        }
        if (uVar30 != 0) {
          memset(pvVar11,0,uVar30 * 0x10);
        }
        if (*(longlong *)(lVar23 + lVar24) != 0) {
          FUN_18074b280();
        }
        *(void **)(lVar23 + lVar24) = _Dst;
        *(void **)(lVar23 + 8 + lVar24) = (void *)(uVar30 * 0x10 + (longlong)pvVar11);
        *(void **)(lVar23 + 0x10 + lVar24) = (void *)(uVar41 * 0x10 + (longlong)_Dst);
      }
      else {
        if (uVar30 != 0) {
          memset(pvVar18,0,uVar30 * 0x10);
          pvVar18 = *(void **)(lVar23 + 8 + lVar24);
        }
        *(void **)(lVar23 + 8 + lVar24) = (void *)(uVar30 * 0x10 + (longlong)pvVar18);
      }
    }
    else {
      *(void **)(lVar23 + 8 + lVar24) = (void *)(uVar28 * 0x10 + (longlong)_Src_00);
    }
    uVar35 = 0;
    uVar41 = uVar35;
    uVar30 = uVar35;
    uVar38 = uVar28;
    if (0 < (longlong)uVar28) {
      do {
        lVar23 = *(longlong *)(param_1 + 0x90);
        lVar26 = (longlong)*(int *)(lVar23 + 8 + uVar41);
        lVar19 = (longlong)*(int *)(lVar23 + 4 + uVar41) * 0x5c;
        if (lVar25 == -1) {
          lVar37 = *(longlong *)(param_1 + 0x68);
          lVar40 = *(longlong *)(param_1 + 0x18);
          lVar19 = (longlong)*(int *)(lVar19 + lVar37);
          lVar23 = (longlong)*(int *)((longlong)*(int *)(lVar23 + uVar41) * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10);
          fVar53 = *(float *)(lVar40 + 8 + lVar19 * 0x10) - fVar51;
          fVar5 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar50 = *(float *)(lVar40 + 4 + lVar19 * 0x10);
          fVar46 = *(float *)(lVar40 + lVar23 * 0x10);
          lVar23 = (longlong)*(int *)(lVar26 * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10) - fVar51;
          fVar52 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar55 = *(float *)(lVar40 + lVar19 * 0x10);
          fVar48 = *(float *)(lVar40 + lVar23 * 0x10);
        }
        else {
          lVar37 = *(longlong *)(param_1 + 0x68);
          lVar40 = *(longlong *)(lVar25 * 0x50 + *(longlong *)(param_1 + 0xb0) + 8);
          lVar19 = (longlong)*(int *)(lVar19 + lVar37);
          lVar23 = (longlong)*(int *)((longlong)*(int *)(lVar23 + uVar41) * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10);
          fVar53 = *(float *)(lVar40 + 8 + lVar19 * 0x10) - fVar51;
          fVar5 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar50 = *(float *)(lVar40 + 4 + lVar19 * 0x10);
          fVar46 = *(float *)(lVar40 + lVar23 * 0x10);
          lVar23 = (longlong)*(int *)(lVar26 * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10) - fVar51;
          fVar52 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar55 = *(float *)(lVar40 + lVar19 * 0x10);
          fVar48 = *(float *)(lVar40 + lVar23 * 0x10);
        }
        fVar54 = (fVar55 - fVar46) * (fVar52 - fVar5) - (fVar50 - fVar5) * (fVar48 - fVar46);
        fVar55 = fVar53 * (fVar48 - fVar46) - fVar51 * (fVar55 - fVar46);
        fVar52 = fVar51 * (fVar50 - fVar5) - fVar53 * (fVar52 - fVar5);
        fVar46 = SQRT(fVar55 * fVar55 + fVar52 * fVar52 + fVar54 * fVar54);
        fVar51 = _DAT_180b283b0;
        fVar50 = _UNK_180b283b4;
        fStack_178 = _UNK_180b283b8;
        fStack_174 = _UNK_180b283bc;
        if (0.0 < fVar46) {
          fVar48 = fVar49 / fVar46;
          fVar51 = fVar52 * fVar48;
          fVar50 = fVar48 * fVar55;
          fStack_178 = fVar48 * fVar54;
          fStack_174 = fVar46;
        }
        local_180 = CONCAT44(fVar50,fVar51);
        pfVar20 = (float *)(*(longlong *)(local_150._0_8_ + lVar24) + uVar30);
        *pfVar20 = fVar51;
        pfVar20[1] = fVar50;
        pfVar20[2] = fStack_178;
        pfVar20[3] = fStack_174;
        uVar38 = uVar38 - 1;
        uVar41 = uVar41 + 0xc;
        uVar30 = uVar30 + 0x10;
      } while (uVar38 != 0);
    }
    lVar23 = local_150._0_8_;
    lVar25 = lVar31;
  } while (lVar31 < (longlong)local_1e0);
  local_170 = 0;
  plStack_168 = (longlong *)0x0;
  local_160 = (longlong *)0x0;
  local_158 = 3;
  vector_resize_32byte(&local_170,(longlong)iVar27);
  uVar41 = uVar35;
  local_res20 = uVar28;
  if (0 < (longlong)uVar28) {
    do {
      lVar25 = local_170;
      piVar12 = (int *)0x0;
      lVar23 = *(longlong *)(param_1 + 0x90);
      lVar31 = (ulonglong)*(uint *)(lVar23 + uVar35) * 0x20;
      piVar22 = *(int **)(lVar31 + 8 + local_170);
      iVar27 = (int)uVar41;
      if (piVar22 < *(int **)(lVar31 + 0x10 + local_170)) {
        *(int **)(lVar31 + 8 + local_170) = piVar22 + 1;
        *piVar22 = iVar27;
      }
      else {
        piVar13 = *(int **)(lVar31 + local_170);
        lVar24 = (longlong)piVar22 - (longlong)piVar13 >> 2;
        if (lVar24 == 0) {
          lVar24 = 1;
LAB_180081e52:
          piVar12 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 4,
                                         *(undefined1 *)(lVar31 + 0x18 + local_170));
          piVar22 = *(int **)(lVar31 + 8 + lVar25);
          piVar13 = *(int **)(lVar31 + lVar25);
        }
        else {
          lVar24 = lVar24 * 2;
          if (lVar24 != 0) goto LAB_180081e52;
        }
        piVar14 = piVar12;
        if (piVar13 != piVar22) {
          pvVar18 = memmove(piVar12,piVar13,(longlong)piVar22 - (longlong)piVar13);
          piVar14 = (int *)((longlong)pvVar18 + ((longlong)piVar22 - (longlong)piVar13 >> 2) * 4);
        }
        *piVar14 = iVar27;
        if (*(longlong *)(lVar31 + lVar25) != 0) {
          FUN_18074b280();
        }
        *(int **)(lVar31 + lVar25) = piVar12;
        *(int **)(lVar31 + 8 + lVar25) = piVar14 + 1;
        *(int **)(lVar31 + 0x10 + lVar25) = piVar12 + lVar24;
      }
      lVar25 = local_170;
      piVar12 = (int *)0x0;
      lVar31 = (ulonglong)*(uint *)(lVar23 + 4 + uVar35) * 0x20;
      piVar22 = *(int **)(lVar31 + 8 + local_170);
      if (piVar22 < *(int **)(lVar31 + 0x10 + local_170)) {
        *(int **)(lVar31 + 8 + local_170) = piVar22 + 1;
        *piVar22 = iVar27;
      }
      else {
        piVar13 = *(int **)(lVar31 + local_170);
        lVar24 = (longlong)piVar22 - (longlong)piVar13 >> 2;
        if (lVar24 == 0) {
          lVar24 = 1;
LAB_180081f17:
          piVar12 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 4,
                                         *(undefined1 *)(lVar31 + 0x18 + local_170));
          piVar22 = *(int **)(lVar31 + 8 + lVar25);
          piVar13 = *(int **)(lVar31 + lVar25);
        }
        else {
          lVar24 = lVar24 * 2;
          if (lVar24 != 0) goto LAB_180081f17;
        }
        piVar14 = piVar12;
        if (piVar13 != piVar22) {
          pvVar18 = memmove(piVar12,piVar13,(longlong)piVar22 - (longlong)piVar13);
          piVar14 = (int *)((longlong)pvVar18 + ((longlong)piVar22 - (longlong)piVar13 >> 2) * 4);
        }
        *piVar14 = iVar27;
        if (*(longlong *)(lVar31 + lVar25) != 0) {
          FUN_18074b280();
        }
        *(int **)(lVar31 + lVar25) = piVar12;
        *(int **)(lVar31 + 8 + lVar25) = piVar14 + 1;
        *(int **)(lVar31 + 0x10 + lVar25) = piVar12 + lVar24;
      }
      lVar25 = local_170;
      lVar23 = (ulonglong)*(uint *)(lVar23 + 8 + uVar35) * 0x20;
      piVar22 = *(int **)(lVar23 + 8 + local_170);
      if (piVar22 < *(int **)(lVar23 + 0x10 + local_170)) {
        *(int **)(lVar23 + 8 + local_170) = piVar22 + 1;
        *piVar22 = iVar27;
      }
      else {
        piVar12 = *(int **)(lVar23 + local_170);
        lVar31 = (longlong)piVar22 - (longlong)piVar12 >> 2;
        if (lVar31 == 0) {
          lVar31 = 1;
LAB_180081fdb:
          piVar13 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 4,
                                         *(undefined1 *)(lVar23 + 0x18 + local_170));
          piVar22 = *(int **)(lVar23 + 8 + lVar25);
          piVar12 = *(int **)(lVar23 + lVar25);
        }
        else {
          lVar31 = lVar31 * 2;
          if (lVar31 != 0) goto LAB_180081fdb;
          piVar13 = (int *)0x0;
        }
        piVar14 = piVar13;
        if (piVar12 != piVar22) {
          pvVar18 = memmove(piVar13,piVar12,(longlong)piVar22 - (longlong)piVar12);
          piVar14 = (int *)((longlong)pvVar18 + ((longlong)piVar22 - (longlong)piVar12 >> 2) * 4);
        }
        *piVar14 = iVar27;
        if (*(longlong *)(lVar23 + lVar25) != 0) {
          FUN_18074b280();
        }
        *(int **)(lVar23 + lVar25) = piVar13;
        *(int **)(lVar23 + 8 + lVar25) = piVar14 + 1;
        *(int **)(lVar23 + 0x10 + lVar25) = piVar13 + lVar31;
      }
      uVar35 = uVar35 + 0xc;
      local_res20 = local_res20 - 1;
      uVar41 = (ulonglong)(iVar27 + 1);
    } while (local_res20 != 0);
  }
  uVar21 = 0;
  local_res18 = 0;
  if (*piVar1 < 1) {
LAB_1800827ec:
    vector_ptr_destroy_32byte(&local_170);
    lVar23 = (longlong)local_1e8;
    local_1d8 = (size_t)*(ushort *)(param_1 + 0xc0);
    local_res18 = -1;
    do {
      local_218 = (int *)0x0;
      piStack_210 = (int *)0x0;
      local_208 = (int *)0x0;
      local_200 = 3;
      if (lVar23 == 0) {
        range_ptr_destroy_32byte(0);
        piStack_210 = local_218;
      }
      else {
        vector_reserve_32byte(&local_218,lVar23);
      }
      plVar39 = (longlong *)((local_res18 + 1) * 0x20 + local_150._0_8_);
      lVar25 = 0;
      local_1f0 = (int *)0x0;
      if (0 < (longlong)uVar28) {
        local_1f8 = (int *)0x0;
        do {
          lVar23 = 0;
          local_180 = *(longlong *)(param_1 + 0x90) + (longlong)local_1f8;
          uVar21 = local_130[(longlong)local_1f0];
          if (uVar21 == 0) {
            do {
              fVar49 = _DAT_180b28510;
              if (local_res18 == -1) {
                lVar31 = (longlong)*(int *)(local_180 + lVar23 * 4) * 0x5c +
                         *(longlong *)(param_1 + 0x68);
                uVar6 = ((undefined8 *)(lVar25 + *plVar39))[1];
                *(undefined8 *)(lVar31 + 4) = *(undefined8 *)(lVar25 + *plVar39);
                *(undefined8 *)(lVar31 + 0xc) = uVar6;
                uVar6 = ((undefined8 *)(lVar25 + *plVar39))[1];
                *(undefined8 *)(lVar31 + 0x34) = *(undefined8 *)(lVar25 + *plVar39);
                *(undefined8 *)(lVar31 + 0x3c) = uVar6;
                fVar51 = *(float *)(lVar31 + 8);
                fVar50 = *(float *)(lVar31 + 4);
                fVar46 = *(float *)(lVar31 + 0xc);
                fVar52 = fVar46 * fVar46 + fVar50 * fVar50 + fVar51 * fVar51;
                auVar47 = rsqrtss(ZEXT416((uint)fVar52),ZEXT416((uint)fVar52));
                fVar55 = auVar47._0_4_;
                fVar49 = _DAT_180b27fa0 * fVar55 * (fVar49 - fVar52 * fVar55 * fVar55);
                *(float *)(lVar31 + 4) = fVar49 * fVar50;
                *(float *)(lVar31 + 8) = fVar49 * fVar51;
                *(float *)(lVar31 + 0xc) = fVar49 * fVar46;
                fVar49 = *(float *)(lVar31 + 0x38);
                fVar51 = *(float *)(lVar31 + 0x34);
                fVar50 = *(float *)(lVar31 + 0x3c);
                fVar46 = fVar50 * fVar50 + fVar51 * fVar51 + fVar49 * fVar49;
                auVar47 = rsqrtss(ZEXT416((uint)fVar46),ZEXT416((uint)fVar46));
                fVar52 = auVar47._0_4_;
                fVar46 = _DAT_180b27fa0 * fVar52 * (_DAT_180b28510 - fVar46 * fVar52 * fVar52);
                *(float *)(lVar31 + 0x34) = fVar51 * fVar46;
                *(float *)(lVar31 + 0x38) = fVar49 * fVar46;
                *(float *)(lVar31 + 0x3c) = fVar50 * fVar46;
              }
              else {
                uVar6 = ((undefined8 *)(lVar25 + *plVar39))[1];
                puVar3 = (undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
                         (longlong)*(int *)(local_180 + lVar23 * 4) * 0x10);
                *puVar3 = *(undefined8 *)(lVar25 + *plVar39);
                puVar3[1] = uVar6;
                pfVar20 = (float *)((longlong)*(int *)(local_180 + lVar23 * 4) * 0x10 +
                                   *(longlong *)
                                    (*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50));
                fVar51 = pfVar20[1];
                fVar50 = *pfVar20;
                fVar46 = pfVar20[2];
                fVar52 = fVar46 * fVar46 + fVar50 * fVar50 + fVar51 * fVar51;
                auVar47 = rsqrtss(ZEXT416((uint)fVar52),ZEXT416((uint)fVar52));
                fVar55 = auVar47._0_4_;
                fVar49 = _DAT_180b27fa0 * fVar55 * (fVar49 - fVar52 * fVar55 * fVar55);
                *pfVar20 = fVar50 * fVar49;
                pfVar20[1] = fVar51 * fVar49;
                pfVar20[2] = fVar46 * fVar49;
              }
              lVar23 = lVar23 + 1;
            } while (lVar23 < 3);
          }
          else {
            local_1d0 = 0;
            do {
              piVar1 = local_218;
              lVar31 = 0;
              puVar32 = (uint *)((longlong)*(int *)(local_180 + local_1d0 * 4) * 0x5c +
                                *(longlong *)(param_1 + 0x68));
              bVar45 = false;
              lVar24 = (longlong)
                       (int)((*(longlong *)((longlong)(local_218 + (ulonglong)*puVar32 * 8) + 8) -
                             *(longlong *)(local_218 + (ulonglong)*puVar32 * 8)) / 0x14);
              lVar23 = lVar31;
              if (3 < lVar24) {
                lVar19 = (lVar24 - 4U >> 2) + 1;
                lVar23 = lVar19 * 4;
                do {
                  uVar33 = *puVar32;
                  if ((*(uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + lVar31) & uVar21
                      ) != 0) {
                    puVar2 = (uint *)(lVar31 + *(longlong *)(local_218 + (ulonglong)uVar33 * 8));
                    *puVar2 = *puVar2 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 4 + lVar31) =
                         *(float *)(lVar37 + 4 + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 8 + lVar31) = fVar51 + *(float *)(lVar37 + 8 + lVar31);
                    *(float *)(lVar37 + 0xc + lVar31) = fVar49 + *(float *)(lVar37 + 0xc + lVar31);
                    bVar45 = true;
                    uVar33 = *puVar32;
                  }
                  if ((*(uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x14 + lVar31) &
                      uVar21) != 0) {
                    puVar2 = (uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x14 +
                                     lVar31);
                    *puVar2 = *puVar2 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 0x18 + lVar31) =
                         *(float *)(lVar37 + 0x18 + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 0x1c + lVar31) = fVar51 + *(float *)(lVar37 + 0x1c + lVar31)
                    ;
                    *(float *)(lVar37 + 0x20 + lVar31) = fVar49 + *(float *)(lVar37 + 0x20 + lVar31)
                    ;
                    bVar45 = true;
                    uVar33 = *puVar32;
                  }
                  if ((*(uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x28 + lVar31) &
                      uVar21) != 0) {
                    puVar2 = (uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x28 +
                                     lVar31);
                    *puVar2 = *puVar2 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 0x2c + lVar31) =
                         *(float *)(lVar37 + 0x2c + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 0x30 + lVar31) = fVar51 + *(float *)(lVar37 + 0x30 + lVar31)
                    ;
                    *(float *)(lVar37 + 0x34 + lVar31) = fVar49 + *(float *)(lVar37 + 0x34 + lVar31)
                    ;
                    bVar45 = true;
                  }
                  uVar33 = *(uint *)(lVar31 + 0x3c +
                                    *(longlong *)(local_218 + (ulonglong)*puVar32 * 8));
                  if ((uVar21 & uVar33) != 0) {
                    *(uint *)(*(longlong *)(local_218 + (ulonglong)*puVar32 * 8) + 0x3c + lVar31) =
                         uVar33 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 0x40 + lVar31) =
                         *(float *)(lVar37 + 0x40 + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 0x44 + lVar31) = fVar51 + *(float *)(lVar37 + 0x44 + lVar31)
                    ;
                    *(float *)(lVar37 + 0x48 + lVar31) = fVar49 + *(float *)(lVar37 + 0x48 + lVar31)
                    ;
                    bVar45 = true;
                  }
                  lVar31 = lVar31 + 0x50;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
              }
              pauVar42 = (undefined1 (*) [16])0x0;
              if (lVar23 < lVar24) {
                lVar31 = lVar23 * 0x14;
                lVar24 = lVar24 - lVar23;
                do {
                  uVar33 = *(uint *)(lVar31 + *(longlong *)(local_218 + (ulonglong)*puVar32 * 8));
                  if ((uVar21 & uVar33) != 0) {
                    *(uint *)(lVar31 + *(longlong *)(local_218 + (ulonglong)*puVar32 * 8)) =
                         uVar33 | uVar21;
                    lVar23 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar23);
                    fVar51 = *(float *)(lVar25 + 4 + lVar23);
                    lVar19 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar31 + 4 + lVar19) =
                         *(float *)(lVar31 + 4 + lVar19) + *(float *)(lVar25 + lVar23);
                    *(float *)(lVar31 + 8 + lVar19) = fVar51 + *(float *)(lVar31 + 8 + lVar19);
                    *(float *)(lVar31 + 0xc + lVar19) = fVar49 + *(float *)(lVar31 + 0xc + lVar19);
                    bVar45 = true;
                  }
                  lVar31 = lVar31 + 0x14;
                  lVar24 = lVar24 + -1;
                } while (lVar24 != 0);
              }
              if (!bVar45) {
                lVar23 = *plVar39;
                uStack_1b8._4_4_ = *(undefined4 *)(lVar25 + 8 + lVar23);
                uStack_1b8._0_4_ = *(undefined4 *)(lVar25 + 4 + lVar23);
                uStack_1bc = *(undefined4 *)(lVar25 + lVar23);
                local_1a0 = (int *)CONCAT44((undefined4)uStack_1b8,uStack_1bc);
                uStack_198 = (int *)CONCAT44(0x7f7fffff,uStack_1b8._4_4_);
                piStack_1b0 = (int *)CONCAT44(piStack_1b0._4_4_,0x7f7fffff);
                uVar41 = (ulonglong)*puVar32;
                pauVar36 = *(undefined1 (**) [16])(local_218 + uVar41 * 8 + 2);
                local_1c0 = uVar21;
                if (pauVar36 < *(undefined1 (**) [16])(local_218 + uVar41 * 8 + 4)) {
                  *(undefined1 **)(local_218 + uVar41 * 8 + 2) = pauVar36[1] + 4;
                  auVar8._4_4_ = uStack_1bc;
                  auVar8._0_4_ = uVar21;
                  auVar8._8_4_ = (undefined4)uStack_1b8;
                  auVar8._12_4_ = uStack_1b8._4_4_;
                  *pauVar36 = auVar8;
                  *(undefined4 *)pauVar36[1] = 0x7f7fffff;
                }
                else {
                  _Src_01 = *(undefined1 (**) [16])(local_218 + uVar41 * 8);
                  lVar23 = ((longlong)pauVar36 - (longlong)_Src_01) / 0x14;
                  if (lVar23 == 0) {
                    local_res20 = 1;
LAB_180082e44:
                    pauVar42 = (undefined1 (*) [16])
                               crash_write_memory_dump_core(DAT_180d9d9a8,local_res20 * 0x14,
                                             (char)local_218[uVar41 * 8 + 6]);
                    pauVar36 = *(undefined1 (**) [16])(piVar1 + uVar41 * 8 + 2);
                    _Src_01 = *(undefined1 (**) [16])(piVar1 + uVar41 * 8);
                  }
                  else {
                    local_res20 = lVar23 * 2;
                    if (local_res20 != 0) goto LAB_180082e44;
                  }
                  local_1e0 = pauVar42;
                  if (_Src_01 != pauVar36) {
                    pvVar18 = memmove(pauVar42,_Src_01,(longlong)pauVar36 - (longlong)_Src_01);
                    pauVar42 = (undefined1 (*) [16])
                               ((longlong)pvVar18 +
                               (((longlong)pauVar36 - (longlong)_Src_01) / 0x14) * 0x14);
                  }
                  auVar47._4_4_ = uStack_1bc;
                  auVar47._0_4_ = local_1c0;
                  auVar47._8_4_ = (undefined4)uStack_1b8;
                  auVar47._12_4_ = uStack_1b8._4_4_;
                  *pauVar42 = auVar47;
                  *(undefined4 *)pauVar42[1] = piStack_1b0._0_4_;
                  if (*(longlong *)(piVar1 + uVar41 * 8) != 0) {
                    FUN_18074b280();
                  }
                  *(undefined1 (**) [16])(piVar1 + uVar41 * 8) = local_1e0;
                  *(undefined1 **)(piVar1 + uVar41 * 8 + 2) = pauVar42[1] + 4;
                  *(ulonglong *)(piVar1 + uVar41 * 8 + 4) = (longlong)local_1e0 + local_res20 * 0x14
                  ;
                }
              }
              local_1d0 = local_1d0 + 1;
            } while (local_1d0 < 3);
          }
          local_1f0 = (int *)((longlong)local_1f0 + 1);
          local_1f8 = local_1f8 + 3;
          lVar25 = lVar25 + 0x10;
        } while ((longlong)local_1f0 < (longlong)uVar28);
        lVar23 = (longlong)local_1e8;
      }
      lVar24 = 0;
      lVar25 = lVar24;
      lVar31 = lVar23;
      if (0 < lVar23) {
        do {
          iVar27 = (int)((*(longlong *)(lVar25 + 8 + (longlong)local_218) -
                         *(longlong *)(lVar25 + (longlong)local_218)) / 0x14);
          lVar26 = (longlong)iVar27;
          lVar19 = lVar24;
          if (0 < iVar27) {
            do {
              lVar37 = *(longlong *)(lVar25 + (longlong)local_218);
              fVar49 = *(float *)(lVar37 + 8 + lVar19);
              fVar51 = *(float *)(lVar37 + 4 + lVar19);
              fVar50 = *(float *)(lVar37 + 0xc + lVar19);
              fVar46 = fVar51 * fVar51 + fVar49 * fVar49 + fVar50 * fVar50;
              if (SQRT(fVar46) == 0.0) {
                *(undefined1 (*) [16])(lVar37 + 4 + lVar19) = _PTR_180ae2530;
              }
              else {
                auVar47 = rsqrtss(ZEXT416((uint)fVar46),ZEXT416((uint)fVar46));
                fVar52 = auVar47._0_4_;
                fVar46 = _DAT_180b27fa0 * fVar52 * (_DAT_180b28510 - fVar46 * fVar52 * fVar52);
                *(float *)(lVar37 + 4 + lVar19) = fVar51 * fVar46;
                *(float *)(lVar37 + 8 + lVar19) = fVar46 * fVar49;
                *(float *)(lVar37 + 0xc + lVar19) = fVar50 * fVar46;
              }
              lVar26 = lVar26 + -1;
              lVar19 = lVar19 + 0x14;
            } while (lVar26 != 0);
          }
          lVar31 = lVar31 + -1;
          lVar25 = lVar25 + 0x20;
        } while (lVar31 != 0);
      }
      lVar25 = lVar24;
      if (0 < (longlong)uVar28) {
        do {
          uVar21 = local_130[lVar25];
          if (uVar21 != 0) {
            lVar23 = *(longlong *)(param_1 + 0x90);
            lVar37 = (longlong)*(int *)(lVar24 + lVar23) * 0x5c;
            lVar26 = (longlong)*(int *)(*(longlong *)(param_1 + 0x68) + lVar37);
            lVar19 = 0;
            iVar27 = (int)((*(longlong *)(local_218 + lVar26 * 8 + 2) -
                           *(longlong *)(local_218 + lVar26 * 8)) / 0x14);
            lVar31 = -1;
            if (0 < iVar27) {
              puVar32 = *(uint **)(local_218 + lVar26 * 8);
              do {
                lVar31 = lVar19;
                if ((*puVar32 & uVar21) != 0) break;
                lVar19 = lVar19 + 1;
                puVar32 = puVar32 + 5;
                lVar31 = -1;
              } while (lVar19 < iVar27);
            }
            lVar19 = *(longlong *)(local_218 + lVar26 * 8);
            puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
            uVar6 = *puVar3;
            uVar7 = puVar3[1];
            if (local_res18 == -1) {
              puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + 4 + lVar37);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
              puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
              uVar6 = puVar3[1];
              puVar4 = (undefined8 *)
                       ((longlong)*(int *)(lVar24 + lVar23) * 0x5c + 0x34 +
                       *(longlong *)(param_1 + 0x68));
              *puVar4 = *puVar3;
              puVar4[1] = uVar6;
            }
            else {
              puVar3 = (undefined8 *)
                       (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
                       (longlong)*(int *)(lVar24 + lVar23) * 0x10);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
            }
            lVar40 = (longlong)*(int *)(lVar24 + 4 + lVar23);
            lVar37 = lVar40 * 0x5c;
            lVar26 = (longlong)*(int *)(*(longlong *)(param_1 + 0x68) + lVar37);
            lVar19 = 0;
            iVar27 = (int)((*(longlong *)(local_218 + lVar26 * 8 + 2) -
                           *(longlong *)(local_218 + lVar26 * 8)) / 0x14);
            lVar31 = -1;
            if (0 < iVar27) {
              puVar32 = *(uint **)(local_218 + lVar26 * 8);
              do {
                lVar31 = lVar19;
                if ((*puVar32 & uVar21) != 0) break;
                lVar19 = lVar19 + 1;
                puVar32 = puVar32 + 5;
                lVar31 = -1;
              } while (lVar19 < iVar27);
            }
            lVar19 = *(longlong *)(local_218 + lVar26 * 8);
            puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
            uVar6 = *puVar3;
            uVar7 = puVar3[1];
            if (local_res18 == -1) {
              puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + 4 + lVar37);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
              puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
              uVar6 = puVar3[1];
              puVar4 = (undefined8 *)
                       ((longlong)*(int *)(lVar24 + 4 + lVar23) * 0x5c + 0x34 +
                       *(longlong *)(param_1 + 0x68));
              *puVar4 = *puVar3;
              puVar4[1] = uVar6;
            }
            else {
              puVar3 = (undefined8 *)
                       (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
                       lVar40 * 0x10);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
            }
            lVar40 = (longlong)*(int *)(lVar24 + 8 + lVar23);
            lVar44 = lVar40 * 0x5c;
            lVar37 = (longlong)*(int *)(lVar44 + *(longlong *)(param_1 + 0x68));
            lVar19 = 0;
            lVar26 = (longlong)
                     (int)((*(longlong *)(local_218 + lVar37 * 8 + 2) -
                           *(longlong *)(local_218 + lVar37 * 8)) / 0x14);
            lVar31 = -1;
            if (0 < lVar26) {
              puVar32 = *(uint **)(local_218 + lVar37 * 8);
              do {
                lVar31 = lVar19;
                if ((*puVar32 & uVar21) != 0) break;
                lVar19 = lVar19 + 1;
                puVar32 = puVar32 + 5;
                lVar31 = -1;
              } while (lVar19 < lVar26);
            }
            lVar19 = *(longlong *)(local_218 + lVar37 * 8);
            auVar47 = *(undefined1 (*) [16])(lVar19 + 4 + lVar31 * 0x14);
            if (local_res18 == -1) {
              *(undefined1 (*) [16])(lVar44 + 4 + *(longlong *)(param_1 + 0x68)) = auVar47;
              puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
              uVar6 = puVar3[1];
              puVar4 = (undefined8 *)
                       ((longlong)*(int *)(lVar24 + 8 + lVar23) * 0x5c + 0x34 +
                       *(longlong *)(param_1 + 0x68));
              *puVar4 = *puVar3;
              puVar4[1] = uVar6;
            }
            else {
              *(undefined1 (*) [16])
               (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
               lVar40 * 0x10) = auVar47;
            }
          }
          lVar25 = lVar25 + 1;
          lVar24 = lVar24 + 0xc;
        } while (lVar25 < (longlong)uVar28);
        lVar23 = (longlong)local_1e8;
      }
      vector_ptr_clear_32byte(&local_218);
      local_res18 = local_res18 + 1;
      if ((longlong)local_1d8 <= (longlong)local_res18) {
        vector_ptr_destroy_32byte(local_150);
        if (local_130 != (undefined4 *)0x0) {
          FUN_18074b280(local_130);
        }
        return;
      }
    } while( true );
  }
  local_1d0 = 0;
LAB_180082080:
  pauVar42 = (undefined1 (*) [16])(local_1d0 * 0x20);
  piVar22 = *(int **)(*pauVar42 + local_170);
  uVar41 = *(longlong *)(*pauVar42 + local_170 + 8) - (longlong)piVar22 >> 2;
  local_1e0 = pauVar42;
  if (1 < uVar41) {
    bVar45 = true;
    local_1c8 = local_130[*piVar22];
    iVar27 = 1;
    uVar21 = local_1c8;
    piVar12 = piVar22;
    do {
      piVar12 = piVar12 + 1;
      if ((uVar21 & local_130[*piVar12]) == 0) {
        bVar45 = false;
        break;
      }
      uVar21 = uVar21 | local_130[*piVar12];
      iVar27 = iVar27 + 1;
    } while ((ulonglong)(longlong)iVar27 < uVar41);
    uVar21 = (uint)local_res18;
    if (!bVar45) {
      local_1a0 = (int *)0x0;
      uStack_198 = (int *)0x0;
      local_190 = (int *)0x0;
      local_188 = 3;
      _Src = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,4,CONCAT71((uint7)(uint3)(local_res18 >> 8),3));
      *_Src = *piVar22;
      piVar22 = _Src + 1;
      local_218 = (int *)0x0;
      piStack_210 = (int *)0x0;
      piVar12 = (int *)0x0;
      local_208 = (int *)0x0;
      local_200 = 3;
      local_res10 = 1;
      local_1f8 = *(int **)(*pauVar42 + local_170);
      piVar13 = piStack_210;
      piVar16 = piVar22;
      piVar14 = local_218;
      piVar15 = piStack_210;
      local_1a0 = _Src;
      uStack_198 = piVar22;
      local_190 = piVar22;
      if (1 < (ulonglong)(*(longlong *)(*pauVar42 + local_170 + 8) - (longlong)local_1f8 >> 2)) {
        local_res20 = 4;
        piVar17 = (int *)0x0;
        do {
          piVar14 = piStack_210;
          piVar15 = (int *)0x0;
          if (piStack_210 < piVar12) {
            *piStack_210 = *(int *)(local_res20 + (longlong)local_1f8);
            piVar15 = piVar17;
            piVar13 = piStack_210;
          }
          else {
            local_1d8 = (longlong)piStack_210 - (longlong)piVar17;
            lVar23 = (longlong)local_1d8 >> 2;
            if (lVar23 == 0) {
              local_1f0 = (int *)0x1;
LAB_1800821f3:
              piVar15 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_1f0 * 4,
                                             CONCAT71((int7)(local_res20 >> 8),3));
            }
            else {
              local_1f0 = (int *)(lVar23 * 2);
              if (local_1f0 != (int *)0x0) goto LAB_1800821f3;
            }
            piVar13 = piVar15;
            if (piVar17 != piVar14) {
              pvVar18 = memmove(piVar15,piVar17,local_1d8);
              piVar13 = (int *)((longlong)pvVar18 + lVar23 * 4);
            }
            *piVar13 = *(int *)(local_res20 + (longlong)local_1f8);
            if (piVar17 != (int *)0x0) {
              FUN_18074b280(piVar17);
            }
            piVar12 = piVar15 + (longlong)local_1f0;
            pauVar42 = local_1e0;
            local_218 = piVar15;
            local_208 = piVar12;
          }
          piVar13 = piVar13 + 1;
          local_res10 = local_res10 + 1;
          local_res20 = local_res20 + 4;
          local_1f8 = *(int **)(*pauVar42 + local_170);
          piVar17 = piVar15;
          piVar14 = local_218;
          piStack_210 = piVar13;
          piVar15 = piVar13;
        } while ((ulonglong)(longlong)local_res10 <
                 (ulonglong)(*(longlong *)(*pauVar42 + local_170 + 8) - (longlong)local_1f8 >> 2));
      }
      do {
        local_1f8 = piVar15;
        piVar12 = (int *)0x0;
        local_1c0 = 0;
        uStack_1bc = 0;
        uStack_1b8 = (int *)0x0;
        piStack_1b0 = (int *)0x0;
        local_1a8 = 3;
        bVar45 = false;
        bVar9 = false;
        uVar33 = 0;
        local_180 = (longlong)piVar13 - (longlong)piVar14 >> 2;
        piVar13 = (int *)0x0;
        piVar15 = (int *)0x0;
        piVar17 = piVar15;
        piVar34 = piVar12;
        piVar43 = piVar14;
        if (local_180 != 0) {
          do {
            piVar17 = (int *)0x0;
            iVar27 = *piVar14;
            local_1f0 = piVar14;
            if ((local_1c8 & local_130[iVar27]) == 0) {
              if (piVar13 < piVar12) {
                *piVar13 = iVar27;
                piVar17 = piVar15;
                uVar33 = (uint)piVar34;
              }
              else {
                local_1d8 = (longlong)piVar13 - (longlong)piVar15;
                lVar23 = (longlong)local_1d8 >> 2;
                if (lVar23 == 0) {
                  lVar25 = 1;
LAB_180082443:
                  piVar17 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 4,3);
                }
                else {
                  lVar25 = lVar23 * 2;
                  if (lVar25 != 0) goto LAB_180082443;
                }
                bVar45 = piVar15 != piVar13;
                piVar13 = piVar17;
                if (bVar45) {
                  pvVar18 = memmove(piVar17,piVar15,local_1d8);
                  piVar13 = (int *)((longlong)pvVar18 + lVar23 * 4);
                }
                piVar14 = local_1f0;
                *piVar13 = *local_1f0;
                if (piVar15 != (int *)0x0) {
                  FUN_18074b280(piVar15);
                }
                local_1c0 = (uint)piVar17;
                uStack_1bc = (undefined4)((ulonglong)piVar17 >> 0x20);
                piVar12 = piVar17 + lVar25;
                piStack_1b0 = piVar12;
              }
              piVar13 = piVar13 + 1;
              uStack_1b8 = piVar13;
              bVar45 = bVar9;
            }
            else {
              local_1c8 = local_1c8 | local_130[iVar27];
              if (piVar22 < piVar16) {
                uStack_198 = piVar22 + 1;
                *piVar22 = iVar27;
                piVar22 = uStack_198;
                piVar17 = piVar15;
                uVar33 = (uint)piVar34;
                bVar45 = true;
              }
              else {
                local_1d8 = (longlong)piVar22 - (longlong)_Src;
                lVar23 = (longlong)local_1d8 >> 2;
                if (lVar23 == 0) {
                  lVar25 = 1;
LAB_180082382:
                  piVar16 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 4,3);
                }
                else {
                  lVar25 = lVar23 * 2;
                  piVar16 = piVar17;
                  if (lVar25 != 0) goto LAB_180082382;
                }
                piVar12 = piVar16;
                if (_Src != piVar22) {
                  pvVar18 = memmove(piVar16,_Src,local_1d8);
                  piVar12 = (int *)((longlong)pvVar18 + lVar23 * 4);
                }
                piVar14 = local_1f0;
                *piVar12 = *local_1f0;
                piVar22 = piVar12 + 1;
                if (_Src != (int *)0x0) {
                  FUN_18074b280(_Src);
                }
                local_190 = piVar16 + lVar25;
                piVar17 = piVar15;
                piVar12 = piStack_1b0;
                _Src = piVar16;
                local_1a0 = piVar16;
                uStack_198 = piVar22;
                bVar45 = true;
              }
            }
            uVar33 = uVar33 + 1;
            piVar14 = piVar14 + 1;
            piVar15 = piVar17;
            piVar34 = (int *)(ulonglong)uVar33;
            piVar16 = local_190;
            piVar43 = local_218;
            local_1f0 = piVar14;
            bVar9 = bVar45;
          } while ((ulonglong)(longlong)(int)uVar33 < local_180);
        }
        local_1c0 = (uint)piVar43;
        uStack_1bc = (undefined4)((ulonglong)piVar43 >> 0x20);
        uStack_1b8._0_4_ = SUB84(local_1f8,0);
        uStack_1b8._4_4_ = (undefined4)((ulonglong)local_1f8 >> 0x20);
        piStack_1b0 = local_208;
        local_200 = 3;
        local_1a8 = 3;
        local_218 = piVar17;
        piStack_210 = piVar13;
        local_208 = piVar12;
        local_1f8 = piVar13;
        if ((((longlong)piVar13 - (longlong)piVar17 & 0xfffffffffffffffcU) == 0) || (!bVar45))
        goto LAB_180082552;
        piVar14 = piVar17;
        piVar15 = piVar13;
        if (piVar43 != (int *)0x0) {
          FUN_18074b280();
          piVar15 = local_1f8;
        }
      } while( true );
    }
  }
  goto LAB_1800827cb;
LAB_180082552:
  if (piVar43 != (int *)0x0) {
    FUN_18074b280();
  }
  plVar39 = plStack_168;
  piVar12 = *(int **)(*local_1e0 + local_170);
  if (((*(longlong *)(*local_1e0 + local_170 + 8) - (longlong)piVar12 ^
       (longlong)piVar22 - (longlong)_Src) & 0xfffffffffffffffcU) != 0) {
    *(int **)(*local_1e0 + local_170) = _Src;
    uStack_198 = *(int **)(*local_1e0 + local_170 + 8);
    *(int **)(*local_1e0 + local_170 + 8) = piVar22;
    local_190 = *(int **)(local_1e0[1] + local_170);
    *(int **)(local_1e0[1] + local_170) = piVar16;
    local_188 = *(undefined4 *)(local_1e0[1] + local_170 + 8);
    *(undefined4 *)(local_1e0[1] + local_170 + 8) = 3;
    local_1a0 = piVar12;
    if (plStack_168 < local_160) {
      uVar41 = (longlong)piVar13 - (longlong)piVar17;
      *(undefined4 *)(plStack_168 + 3) = 3;
      if (uVar41 < 4) {
        lVar23 = 0;
        plStack_168 = plStack_168 + 4;
      }
      else {
        plStack_168 = plStack_168 + 4;
        lVar23 = crash_write_memory_dump_core(DAT_180d9d9a8,((longlong)uVar41 >> 2) * 4,3);
      }
      *plVar39 = lVar23;
      plVar39[1] = lVar23;
      lVar25 = ((longlong)uVar41 >> 2) * 4;
      plVar39[2] = lVar23 + lVar25;
      pvVar18 = (void *)*plVar39;
      if (piVar17 != piVar13) {
        pvVar18 = memmove(pvVar18,piVar17,uVar41);
        pvVar18 = (void *)((longlong)pvVar18 + lVar25);
      }
      plVar39[1] = (longlong)pvVar18;
    }
    else {
      vector_emplace_subvector(&local_170,&local_218);
      piVar13 = piStack_210;
      piVar17 = local_218;
    }
    lVar25 = local_1d0;
    iVar27 = *piVar1;
    lVar31 = local_1d0 * 0x5c;
    lVar23 = *(longlong *)(param_1 + 0x68);
    local_108 = *(undefined8 *)(lVar31 + lVar23);
    uStack_100 = ((undefined8 *)(lVar31 + lVar23))[1];
    puVar3 = (undefined8 *)(lVar31 + 0x10 + lVar23);
    local_f8 = *puVar3;
    uStack_f0 = puVar3[1];
    puVar3 = (undefined8 *)(lVar31 + 0x20 + lVar23);
    local_e8 = *puVar3;
    uStack_e0 = puVar3[1];
    puVar3 = (undefined8 *)(lVar31 + 0x30 + lVar23);
    local_d8 = *puVar3;
    uStack_d0 = puVar3[1];
    puVar3 = (undefined8 *)(lVar31 + 0x40 + lVar23);
    local_c8 = *puVar3;
    uStack_c0 = puVar3[1];
    local_b8 = *(undefined8 *)(lVar31 + 0x50 + lVar23);
    local_b0 = *(undefined4 *)(lVar31 + 0x58 + lVar23);
    vector_push_back_92byte(piVar1,&local_108);
    uVar38 = (longlong)piVar13 - (longlong)piVar17 >> 2;
    uVar30 = 0;
    piVar22 = piVar17;
    uVar41 = uVar30;
    if (uVar38 != 0) {
      do {
        lVar31 = (longlong)*piVar22;
        lVar23 = *(longlong *)(param_1 + 0x90);
        if (*(uint *)(lVar23 + lVar31 * 0xc) == (uint)local_res18) {
          *(int *)(lVar23 + lVar31 * 0xc) = iVar27;
        }
        if (*(uint *)(lVar23 + 4 + lVar31 * 0xc) == (uint)local_res18) {
          *(int *)(lVar23 + 4 + lVar31 * 0xc) = iVar27;
        }
        if (*(uint *)(lVar23 + 8 + lVar31 * 0xc) == (uint)local_res18) {
          *(int *)(lVar23 + 8 + lVar31 * 0xc) = iVar27;
        }
        uVar33 = (int)uVar41 + 1;
        piVar22 = piVar22 + 1;
        uVar41 = (ulonglong)uVar33;
      } while ((ulonglong)(longlong)(int)uVar33 < uVar38);
    }
    uVar41 = uVar30;
    _Src = piVar12;
    if (*(short *)(param_1 + 0xc0) != 0) {
      do {
        lVar23 = uVar30 + *(longlong *)(param_1 + 0xb0);
        lVar31 = *(longlong *)(uVar30 + 0x30 + *(longlong *)(param_1 + 0xb0));
        puVar3 = (undefined8 *)(lVar31 + lVar25 * 0x10);
        uVar6 = *puVar3;
        uVar7 = puVar3[1];
        iVar27 = *(int *)(lVar23 + 0x2c);
        iVar10 = *(int *)(lVar23 + 0x28);
        if (iVar27 <= iVar10) {
          if (iVar27 < 2) {
            *(undefined4 *)(lVar23 + 0x2c) = 8;
          }
          else {
            *(int *)(lVar23 + 0x2c) = (iVar27 >> 1) + iVar27;
          }
          vector_grow_16byte(lVar23 + 0x28);
          iVar10 = *(int *)(lVar23 + 0x28);
          lVar31 = *(longlong *)(lVar23 + 0x30);
        }
        puVar3 = (undefined8 *)(lVar31 + (longlong)iVar10 * 0x10);
        *puVar3 = uVar6;
        puVar3[1] = uVar7;
        *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + 1;
        uVar33 = (int)uVar41 + 1;
        uVar30 = uVar30 + 0x50;
        uVar41 = (ulonglong)uVar33;
      } while ((int)uVar33 < (int)(uint)*(ushort *)(param_1 + 0xc0));
    }
  }
  if (piVar17 != (int *)0x0) {
    FUN_18074b280(piVar17);
  }
  if (_Src != (int *)0x0) {
    FUN_18074b280(_Src);
  }
LAB_1800827cb:
  uVar21 = uVar21 + 1;
  local_res18 = (ulonglong)uVar21;
  local_1d0 = local_1d0 + 1;
  if (*piVar1 <= (int)uVar21) goto LAB_1800827ec;
  goto LAB_180082080;
}



/* FUN_1800833e0 @ 0x1800833e0 */

void FUN_1800833e0(void)

{
  vector_ptr_destroy_32byte();
  return;
}



/* FUN_180083400 @ 0x180083400 */

void FUN_180083400(void)

{
  vector_ptr_clear_32byte();
  return;
}



/* mesh_ensure_render_buffers @ 0x180083420 */

undefined1 mesh_ensure_render_buffers(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x1b8);
  cVar1 = *(char *)(lVar2 + 0x394);
  if (cVar1 == '\t') {
    cVar1 = FUN_180269780();
    *(char *)(lVar2 + 0x394) = cVar1;
  }
  cVar1 = mesh_prepare_gpu_buffers(param_1,param_1 + 0x1e8,cVar1);
  if (cVar1 == '\0') {
    *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) & 0xf7;
    return 0;
  }
  return 1;
}



/* mesh_prepare_gpu_buffers @ 0x180083480 */

/* WARNING: Removing unreachable block (ram,0x000180083a97) */
/* WARNING: Removing unreachable block (ram,0x000180083aa8) */
/* WARNING: Removing unreachable block (ram,0x000180083ab9) */

ulonglong mesh_prepare_gpu_buffers(longlong param_1,longlong *param_2,byte param_3,char param_4)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined4 uVar13;
  longlong *plVar14;
  bool bVar15;
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  undefined1 local_b0 [8];
  longlong local_a8;
  undefined4 local_a0;
  longlong *local_98;
  longlong local_90;
  undefined4 local_88;
  longlong *local_78 [2];
  code *local_68;
  undefined1 *local_60;
  undefined8 local_58;
  longlong *local_50;
  longlong *local_48;
  longlong *local_40;
  
  local_58 = 0xfffffffffffffffe;
  while ((lVar6 = param_1, (*(byte *)(param_1 + 0xfd) & 0x20) == 0 &&
         (lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0)), lVar6 != param_1))) {
    if ((param_4 != '\0') ||
       (pbVar1 = (byte *)(param_1 + 0x100), param_1 = lVar6, (*pbVar1 & 8) != 0)) {
      param_4 = '\x01';
      param_1 = lVar6;
    }
  }
  if ((*(byte *)(param_1 + 0x100) & 8) != 0) {
    param_4 = '\x01';
  }
  mesh_init_lod_buffer_array(param_1);
  plVar14 = (longlong *)(*(longlong *)(lVar6 + 0x1e0) + (ulonglong)param_3 * 0x18);
  if ((longlong *)*param_2 != plVar14) {
    if ((longlong *)*param_2 != (longlong *)0x0) {
      refcounted_destroy_deferred_wait();
    }
    *param_2 = (longlong)plVar14;
    if (plVar14 != (longlong *)0x0) {
      LOCK();
      *(int *)(plVar14 + 2) = (int)plVar14[2] + 1;
      UNLOCK();
    }
    if (param_2[1] != 0) {
      pbVar1 = (byte *)(param_2[1] + 0xfe);
      *pbVar1 = *pbVar1 & 0xf7;
    }
  }
  LOCK();
  bVar15 = *(char *)((longlong)plVar14 + 0x15) == '\0';
  if (bVar15) {
    *(char *)((longlong)plVar14 + 0x15) = '\x01';
  }
  UNLOCK();
  if (!bVar15) goto LAB_180083b3d;
  lVar6 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (*(int *)(lVar6 + 0x200) < 1) {
    LOCK();
    if (*(char *)((longlong)plVar14 + 0x15) == '\x01') {
      *(char *)((longlong)plVar14 + 0x15) = '\x03';
    }
    UNLOCK();
    goto LAB_180083b3d;
  }
  if (*plVar14 == 0) {
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20);
    *puVar7 = ftlObject::vftable;
    *puVar7 = rglReference_counted_object::vftable;
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = rglMesh_vertex_buffer_gpu_holder::vftable;
    LOCK();
    *(undefined1 *)(puVar7 + 2) = 0;
    UNLOCK();
    LOCK();
    *(undefined4 *)((longlong)puVar7 + 0x14) = 0;
    UNLOCK();
    puVar7[3] = 0;
    puVar7[4] = param_1;
    smart_ptr_assign_addref(plVar14);
  }
  if (plVar14[1] == 0) {
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,0x20);
    *puVar7 = ftlObject::vftable;
    *puVar7 = rglReference_counted_object::vftable;
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = rglMesh_index_buffer_gpu_holder::vftable;
    LOCK();
    *(undefined4 *)(puVar7 + 2) = 0;
    UNLOCK();
    puVar7[3] = 0;
    smart_ptr_assign_addref(plVar14 + 1);
  }
  local_88 = 1;
  local_90 = param_1;
  mesh_begin_edit_operation(&local_90);
  lVar6 = *(longlong *)(param_1 + 0x210);
  if (lVar6 == 0) {
LAB_18008368a:
    if (*(longlong *)(param_1 + 0xa8) == 0) {
LAB_180083694:
      LOCK();
      *(undefined1 *)((longlong)plVar14 + 0x15) = 4;
      UNLOCK();
      uVar8 = mesh_release_edit_lock(&local_90);
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else {
    if (*(int *)(lVar6 + 0x60) == 0) goto LAB_180083694;
    if (lVar6 == 0) goto LAB_18008368a;
  }
  uVar9 = crash_write_dump(DAT_180d9d9a8,0xa0,8,0x20);
  plVar10 = (longlong *)mesh_vertex_buffer_data_ctor(uVar9);
  local_50 = plVar10;
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  lVar6 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  *(undefined4 *)(plVar10 + 2) = *(undefined4 *)(lVar6 + 0x200);
  *(byte *)(plVar10 + 0x13) =
       *(byte *)(plVar10 + 0x13) ^ (*(byte *)(param_1 + 0xfe) >> 1 ^ *(byte *)(plVar10 + 0x13)) & 1;
  *(byte *)((longlong)plVar10 + 0x14) = param_3;
  cVar2 = *(char *)(param_1 + 0xfa);
  *(char *)((longlong)plVar10 + 0x15) = cVar2;
  if (cVar2 == '\x01') {
    param_4 = '\x01';
  }
  plVar11 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,0x20);
  *plVar11 = (longlong)ftlObject::vftable;
  *plVar11 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar11 + 1) = 0;
  *plVar11 = (longlong)rglMesh_index_buffer_data::vftable;
  plVar11[4] = 0;
  plVar11[2] = 0;
  *(byte *)(plVar11 + 5) = *(byte *)(plVar11 + 5) | 1;
  local_48 = plVar11;
  (**(code **)(*plVar11 + 0x28))(plVar11);
  bVar5 = *(byte *)(param_1 + 0xfd) & 0x20;
  lVar6 = param_1;
  if (bVar5 == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  iVar3 = *(int *)(lVar6 + 0x200);
  lVar6 = param_1;
  if (bVar5 == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  iVar4 = *(int *)(lVar6 + 0x1fc);
  uVar13 = 2;
  if (0xffff < iVar3) {
    uVar13 = 4;
  }
  *(byte *)(plVar11 + 5) =
       *(byte *)(plVar11 + 5) ^ (*(byte *)(param_1 + 0xfe) >> 1 ^ *(byte *)(plVar11 + 5)) & 1;
  *(undefined4 *)((longlong)plVar11 + 0x14) = uVar13;
  *(int *)(plVar11 + 2) = iVar4 * 3;
  *(undefined1 *)(plVar11 + 3) = *(undefined1 *)(param_1 + 0xfa);
  if ((*(longlong *)(param_1 + 0xa8) == 0) || (*(longlong *)(param_1 + 0x210) != 0)) {
    if (param_4 == '\0') {
      uVar9 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
      (**(code **)(*plVar10 + 0x28))(plVar10);
      (**(code **)(*plVar11 + 0x28))(plVar11);
      local_68 = function_manager_lambda_31b83e05;
      local_60 = &LAB_18008c560;
      local_b8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
      *local_b8 = param_1;
      *(byte *)(local_b8 + 1) = param_3;
      local_b8[2] = (longlong)plVar10;
      local_b8[3] = (longlong)plVar11;
      local_78[0] = local_b8;
      plVar12 = (longlong *)simple_task_construct(uVar9,local_78);
      local_c0 = plVar12;
      local_40 = plVar12;
      uVar9 = DAT_180d8dce8;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x28))(plVar12);
        uVar9 = DAT_180d8dce8;
        (**(code **)(*plVar12 + 0x28))(plVar12);
      }
      thread_pool_submit_persistent_task(uVar9,&local_c0);
      if (plVar12 != (longlong *)0x0) {
        lVar6 = *plVar12;
LAB_180083b1c:
        (**(code **)(lVar6 + 0x38))(plVar12);
      }
    }
    else {
      local_e0 = plVar11;
      (**(code **)(*plVar11 + 0x28))(plVar11);
      local_d8 = plVar10;
      (**(code **)(*plVar10 + 0x28))(plVar10);
      mesh_build_vertex_buffers(param_1,param_3,&local_d8,&local_e0);
      local_d0 = plVar11;
      (**(code **)(*plVar11 + 0x28))(plVar11);
      local_c8 = plVar10;
      (**(code **)(*plVar10 + 0x28))(plVar10);
      mesh_commit_render_buffers(param_1,param_3,&local_c8,&local_d0);
      mesh_release_edit_lock(&local_90);
      if (*(char *)(param_1 + 0xf4) == '\x01') {
        local_b8 = (longlong *)0x0;
        local_98 = (longlong *)0x0;
        local_b0[0] = 0;
        local_a0 = 3;
        local_a8 = param_1;
        mesh_wait_static_edit_operation(local_b0);
        plVar12 = local_98;
        local_98 = (longlong *)0x0;
        if (plVar12 != (longlong *)0x0) {
          (**(code **)(*plVar12 + 0x38))();
        }
        mesh_end_static_edit_operation(local_b0);
        if (local_98 != (longlong *)0x0) {
          lVar6 = *local_98;
          plVar12 = local_98;
          goto LAB_180083b1c;
        }
      }
    }
  }
  else {
    local_f0 = plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
    local_e8 = plVar11;
    (**(code **)(*plVar11 + 0x28))(plVar11);
    mesh_read_render_buffers_warn(param_1,param_3,&local_e8,&local_f0,param_4);
  }
  (**(code **)(*plVar11 + 0x38))(plVar11);
  (**(code **)(*plVar10 + 0x38))(plVar10);
  mesh_release_edit_lock(&local_90);
LAB_180083b3d:
  return (ulonglong)((byte)(*(char *)((longlong)plVar14 + 0x15) - 2U) < 2);
}



/* mesh_upload_render_buffers_task @ 0x180083b70 */

void mesh_upload_render_buffers_task(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong **local_res20;
  undefined8 uVar3;
  undefined1 local_40 [8];
  longlong local_38;
  undefined4 local_30;
  longlong *local_28;
  
  uVar3 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  local_res18 = &local_res8;
  local_res8 = (longlong *)param_1[3];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res20 = &local_res10;
  local_res10 = (longlong *)param_1[2];
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  mesh_build_vertex_buffers(lVar1,(char)param_1[1],&local_res10,&local_res8,uVar3);
  lVar1 = *param_1;
  local_res18 = &local_res8;
  local_res8 = (longlong *)param_1[3];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res20 = &local_res10;
  local_res10 = (longlong *)param_1[2];
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  mesh_commit_render_buffers(lVar1,(char)param_1[1],&local_res10,&local_res8);
  local_38 = *param_1;
  if (*(char *)(local_38 + 0xf4) == '\x01') {
    local_res8 = (longlong *)0x0;
    local_28 = (longlong *)0x0;
    local_40[0] = 0;
    local_30 = 3;
    mesh_wait_static_edit_operation(local_40);
    plVar2 = local_28;
    local_res10 = local_28;
    local_28 = (longlong *)0x0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    mesh_end_static_edit_operation(local_40);
    if (local_28 != (longlong *)0x0) {
      (**(code **)(*local_28 + 0x38))();
    }
  }
  return;
}



/* mesh_buffer_pair_release @ 0x180083ca0 */

void mesh_buffer_pair_release(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return;
}



/* mesh_init_lod_buffer_array @ 0x180083ce0 */

longlong mesh_init_lod_buffer_array(longlong param_1)

{
  void *_Dst;
  longlong lVar1;
  bool bVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x1e0);
  if (lVar1 == 0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x180,8,0x1c);
    memset(_Dst,0,0x180);
    _eh_vector_constructor_iterator_(_Dst,0x18,0x10,init_atomic_flag_object,mesh_lod_buffer_element_destruct);
    LOCK();
    lVar1 = *(longlong *)(param_1 + 0x1e0);
    bVar2 = lVar1 == 0;
    if (bVar2) {
      *(longlong *)(param_1 + 0x1e0) = (longlong)_Dst;
      lVar1 = 0;
    }
    UNLOCK();
    if (!bVar2) {
      if (_Dst != (void *)0x0) {
        _eh_vector_destructor_iterator_(_Dst,0x18,0x10,mesh_lod_buffer_element_destruct);
        FUN_18074b280(_Dst);
      }
      do {
        lVar1 = *(longlong *)(param_1 + 0x1e0);
      } while (lVar1 == 0);
    }
  }
  return lVar1;
}



/* mesh_lod_buffer_element_destruct @ 0x180083db0 */

void mesh_lod_buffer_element_destruct(longlong *param_1)

{
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}



/* mesh_buffer_pair_copy @ 0x180084a30 */

undefined8 * mesh_buffer_pair_copy(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  plVar1 = (longlong *)param_2[2];
  param_1[2] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[3];
  param_1[3] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_1;
}



/* mesh_ensure_render_buffers_forced @ 0x180084aa0 */

void mesh_ensure_render_buffers_forced(longlong param_1,undefined1 param_2)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar2 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (0 < *(int *)(lVar2 + 0x200)) {
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    cVar1 = *(char *)(lVar2 + 0x394);
    if (cVar1 == '\t') {
      cVar1 = FUN_180269780();
      *(char *)(lVar2 + 0x394) = cVar1;
    }
    cVar1 = mesh_prepare_gpu_buffers(param_1,param_1 + 0x1e8,cVar1,param_2);
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) & 0xf7;
    }
  }
  return;
}



/* mesh_commit_render_buffers @ 0x180084b20 */

/* WARNING: Removing unreachable block (ram,0x000180084d10) */

void mesh_commit_render_buffers(longlong param_1,byte param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  longlong *plVar4;
  longlong **pplVar5;
  int iVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  longlong **local_a0;
  longlong local_98;
  byte local_90;
  longlong *local_88;
  longlong *local_80;
  longlong local_78;
  byte local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58 [2];
  code *local_48;
  code *local_40;
  undefined8 local_38;
  longlong *local_30;
  
  local_38 = 0xfffffffffffffffe;
  iVar3 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar6 = _Thrd_id();
  if (iVar6 == iVar3) {
    lVar1 = (ulonglong)param_2 * 0x18;
    uVar7 = *(undefined8 *)(*(longlong *)(param_1 + 0x1e0) + lVar1);
    local_a0 = &local_a8;
    local_a8 = (longlong *)*param_3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x28))();
    }
    FUN_1802949e0(uVar7,&local_a8);
    uVar7 = *(undefined8 *)(*(longlong *)(param_1 + 0x1e0) + 8 + lVar1);
    local_a0 = &local_b8;
    local_b8 = (longlong *)*param_4;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x28))();
    }
    FUN_180294cd0(uVar7,&local_b8);
    pcVar2 = (char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar1);
    LOCK();
    if (*pcVar2 == '\x01') {
      *pcVar2 = '\x03';
    }
    UNLOCK();
  }
  else {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x48,8,0x20);
    local_a0 = local_58;
    local_b0 = &local_98;
    local_88 = (longlong *)*param_3;
    local_98 = param_1;
    local_90 = param_2;
    if (local_88 != (longlong *)0x0) {
      (**(code **)(*local_88 + 0x28))();
    }
    local_80 = (longlong *)*param_4;
    if (local_80 != (longlong *)0x0) {
      (**(code **)(*local_80 + 0x28))();
    }
    local_b0 = &local_98;
    local_78 = local_98;
    local_70 = local_90;
    local_68 = local_88;
    local_88 = (longlong *)0x0;
    local_60 = local_80;
    local_80 = (longlong *)0x0;
    local_b8 = &local_78;
    local_48 = polymorphic_lifecycle_dispatch;
    local_40 = cloth_resource_set_state;
    local_a8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    *local_a8 = local_78;
    *(byte *)(local_a8 + 1) = local_70;
    local_a8[2] = (longlong)local_68;
    local_a8[3] = (longlong)local_60;
    local_60 = (longlong *)0x0;
    local_68 = (longlong *)0x0;
    local_58[0] = local_a8;
    if (local_80 != (longlong *)0x0) {
      (**(code **)(*local_80 + 0x38))();
    }
    if (local_88 != (longlong *)0x0) {
      (**(code **)(*local_88 + 0x38))();
    }
    plVar8 = (longlong *)rgl_render_thread_simple_task_ctor(uVar7,local_58);
    plVar4 = plVar8;
    pplVar5 = &local_b0;
    local_30 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
      local_b0 = plVar8;
      local_a0 = &local_b0;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      plVar4 = local_b0;
      pplVar5 = local_a0;
    }
    local_a0 = pplVar5;
    local_b0 = plVar4;
    dispatch_render_queue_task(DAT_180d8dce8,&local_b0);
    pcVar2 = (char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)param_2 * 0x18);
    LOCK();
    if (*pcVar2 == '\x01') {
      *pcVar2 = '\x02';
    }
    UNLOCK();
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return;
}



/* mesh_fill_vertex_stream @ 0x180084df0 */

void mesh_fill_vertex_stream(uint param_1,longlong param_2,longlong *param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  longlong *plVar14;
  longlong lVar15;
  int *piVar16;
  int *piVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  longlong lVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  byte *pbVar27;
  undefined1 *puVar28;
  float *pfVar29;
  longlong lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  longlong *local_res20;
  undefined4 uVar38;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar21 = 0;
  if (param_1 < 0xe) {
    iVar12 = FUN_180238da0(param_1,param_2,param_3,param_4,0,0xfffffffffffffffe);
  }
  else {
    iVar12 = -1;
  }
  iVar3 = *(int *)(param_2 + 0x60);
  lVar30 = (longlong)iVar3;
  plVar14 = (longlong *)resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_res20,iVar3 * iVar12);
  plVar14 = (longlong *)*plVar14;
  if (plVar14 != (longlong *)0x0) {
    (**(code **)(*plVar14 + 0x28))(plVar14);
  }
  plVar4 = (longlong *)*param_3;
  *param_3 = (longlong)plVar14;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  uVar38 = 0;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  uVar13 = DAT_180b28980;
  fVar31 = DAT_180b27698;
  fVar9 = DAT_180b27648;
  fVar37 = DAT_180b27504;
  fVar8 = DAT_180b274ac;
  fVar7 = DAT_180b27478;
  fVar35 = DAT_180b27410;
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b26c6c;
  fVar33 = DAT_180b26834;
  pfVar29 = *(float **)(*param_3 + 0x10);
  switch(param_1) {
  case 0:
    if (0 < iVar3) {
      do {
        *pfVar29 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x54 + lVar21);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 1:
    if (0 < iVar3) {
      do {
        *pfVar29 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x58 + lVar21);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 2:
    if (3 < lVar30) {
      lVar22 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x48);
      pfVar18 = (float *)(*(longlong *)(param_2 + 0x68) + 0x100);
      lVar15 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar15 * 4;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar20[0x16];
        pfVar29[1] = fVar2 - pfVar20[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[-1];
        pfVar29[1] = fVar2 - *pfVar18;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[0x16];
        pfVar29[1] = fVar2 - pfVar18[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        pfVar20 = pfVar20 + 0x5c;
        pfVar18 = pfVar18 + 0x5c;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x48 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 3:
    if (3 < lVar30) {
      lVar22 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x50);
      pfVar18 = (float *)(*(longlong *)(param_2 + 0x68) + 0x108);
      lVar15 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar15 * 4;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar20[0x16];
        pfVar29[1] = fVar2 - pfVar20[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[-1];
        pfVar29[1] = fVar2 - *pfVar18;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[0x16];
        pfVar29[1] = fVar2 - pfVar18[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        pfVar20 = pfVar20 + 0x5c;
        pfVar18 = pfVar18 + 0x5c;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x50 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 4:
  case 5:
    if ((param_1 == 5) && (0 < *(int *)(param_2 + 0x38))) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    piVar17 = (int *)(param_2 + 0x38);
    if (!bVar6) {
      piVar17 = (int *)(param_2 + 0x10);
    }
    if (3 < lVar30) {
      lVar22 = *(longlong *)(piVar17 + 2);
      lVar15 = (longlong)iVar12;
      piVar16 = (int *)(*(longlong *)(param_2 + 0x68) + 0xb8);
      lVar24 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar24 * 4;
      do {
        *pfVar29 = *(float *)(lVar22 + (longlong)piVar16[-0x2e] * 0x10);
        pfVar29[1] = *(float *)(lVar22 + 4 + (longlong)piVar16[-0x2e] * 0x10);
        pfVar29[2] = *(float *)(lVar22 + 8 + (longlong)piVar16[-0x2e] * 0x10);
        puVar25 = (undefined4 *)((longlong)pfVar29 + lVar15);
        *puVar25 = *(undefined4 *)(lVar22 + (longlong)piVar16[-0x17] * 0x10);
        puVar25[1] = *(undefined4 *)(lVar22 + 4 + (longlong)piVar16[-0x17] * 0x10);
        puVar25[2] = *(undefined4 *)(lVar22 + 8 + (longlong)piVar16[-0x17] * 0x10);
        puVar25 = (undefined4 *)((longlong)puVar25 + lVar15);
        *puVar25 = *(undefined4 *)(lVar22 + (longlong)*piVar16 * 0x10);
        puVar25[1] = *(undefined4 *)(lVar22 + 4 + (longlong)*piVar16 * 0x10);
        puVar25[2] = *(undefined4 *)(lVar22 + 8 + (longlong)*piVar16 * 0x10);
        puVar25 = (undefined4 *)((longlong)puVar25 + lVar15);
        *puVar25 = *(undefined4 *)(lVar22 + (longlong)piVar16[0x17] * 0x10);
        puVar25[1] = *(undefined4 *)(lVar22 + 4 + (longlong)piVar16[0x17] * 0x10);
        puVar25[2] = *(undefined4 *)(lVar22 + 8 + (longlong)piVar16[0x17] * 0x10);
        pfVar29 = (float *)((longlong)puVar25 + lVar15);
        piVar16 = piVar16 + 0x5c;
        lVar24 = lVar24 + -1;
      } while (lVar24 != 0);
    }
    if (lVar21 < lVar30) {
      lVar22 = *(longlong *)(piVar17 + 2);
      pfVar29 = pfVar29 + 2;
      piVar17 = (int *)(lVar21 * 0x5c + *(longlong *)(param_2 + 0x68));
      lVar30 = lVar30 - lVar21;
      do {
        pfVar29[-2] = *(float *)(lVar22 + (longlong)*piVar17 * 0x10);
        pfVar29[-1] = *(float *)(lVar22 + 4 + (longlong)*piVar17 * 0x10);
        *pfVar29 = *(float *)(lVar22 + 8 + (longlong)*piVar17 * 0x10);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        piVar17 = piVar17 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 6:
    if (3 < lVar30) {
      lVar22 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x38);
      puVar25 = (undefined4 *)(*(longlong *)(param_2 + 0x68) + 0xf0);
      lVar15 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar15 * 4;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = *pfVar20;
        pfVar29[2] = pfVar20[1];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar20[0x16];
        pfVar29[1] = pfVar20[0x17];
        pfVar29[2] = pfVar20[0x18];
        puVar26 = (undefined4 *)((longlong)pfVar29 + lVar22);
        *puVar26 = puVar25[-1];
        puVar26[1] = *puVar25;
        puVar26[2] = puVar25[1];
        puVar26 = (undefined4 *)((longlong)puVar26 + lVar22);
        *puVar26 = puVar25[0x16];
        puVar26[1] = puVar25[0x17];
        puVar26[2] = puVar25[0x18];
        pfVar29 = (float *)((longlong)puVar26 + lVar22);
        pfVar20 = pfVar20 + 0x5c;
        puVar25 = puVar25 + 0x5c;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar29 = pfVar29 + 2;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x38 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        pfVar29[-2] = pfVar20[-1];
        pfVar29[-1] = *pfVar20;
        *pfVar29 = pfVar20[1];
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 7:
    if (3 < lVar30) {
      lVar15 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x14);
      pfVar18 = (float *)(*(longlong *)(param_2 + 0x68) + 0xc0);
      lVar22 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar22 * 4;
      do {
        *pfVar29 = *pfVar20;
        pfVar29[1] = pfVar20[1];
        pfVar29[2] = pfVar20[2];
        fVar33 = fVar31;
        if (0.0 < (pfVar18[-0x2e] * pfVar18[-0x29] - pfVar18[-0x2d] * pfVar18[-0x2a]) * pfVar20[4] +
                  (*pfVar20 * pfVar18[-0x2d] - pfVar20[-4] * pfVar18[-0x29]) * pfVar18[-0x26] +
                  (pfVar20[-4] * pfVar18[-0x2a] - *pfVar20 * pfVar18[-0x2e]) * pfVar18[-0x25]) {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        *pfVar29 = pfVar20[0x17];
        pfVar29[1] = pfVar20[0x18];
        pfVar29[2] = pfVar20[0x19];
        fVar33 = fVar31;
        if (0.0 < (pfVar20[0x17] * pfVar18[-0x16] - pfVar20[0x13] * pfVar18[-0x12]) * pfVar18[-0xf]
                  + (pfVar18[-0x17] * pfVar18[-0x12] - pfVar18[-0x16] * pfVar18[-0x13]) *
                    pfVar20[0x1b] +
                  (pfVar20[0x13] * pfVar18[-0x13] - pfVar20[0x17] * pfVar18[-0x17]) * pfVar18[-0xe])
        {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        *pfVar29 = pfVar18[3];
        pfVar29[1] = pfVar18[4];
        pfVar29[2] = pfVar18[5];
        fVar33 = fVar31;
        if (0.0 < (pfVar18[1] * pfVar18[3] - pfVar18[5] * pfVar18[-1]) * pfVar18[8] +
                  (pfVar18[5] * *pfVar18 - pfVar18[1] * pfVar18[4]) * pfVar18[7] +
                  (pfVar18[4] * pfVar18[-1] - *pfVar18 * pfVar18[3]) * pfVar18[9]) {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        *pfVar29 = pfVar18[0x1a];
        pfVar29[1] = pfVar18[0x1b];
        pfVar29[2] = pfVar18[0x1c];
        fVar33 = fVar31;
        if (0.0 < (pfVar18[0x18] * pfVar18[0x1a] - pfVar18[0x1c] * pfVar18[0x16]) * pfVar18[0x1f] +
                  (pfVar18[0x17] * pfVar18[0x1c] - pfVar18[0x18] * pfVar18[0x1b]) * pfVar18[0x1e] +
                  (pfVar18[0x1b] * pfVar18[0x16] - pfVar18[0x17] * pfVar18[0x1a]) * pfVar18[0x20]) {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        pfVar20 = pfVar20 + 0x5c;
        pfVar18 = pfVar18 + 0x5c;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar29 = pfVar29 + 2;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 8 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        pfVar29[-2] = pfVar20[3];
        pfVar29[-1] = pfVar20[4];
        *pfVar29 = pfVar20[5];
        fVar33 = fVar31;
        if (0.0 < (pfVar20[3] * pfVar20[1] - pfVar20[-1] * pfVar20[5]) * pfVar20[8] +
                  (pfVar20[5] * *pfVar20 - pfVar20[1] * pfVar20[4]) * pfVar20[7] +
                  (pfVar20[-1] * pfVar20[4] - pfVar20[3] * *pfVar20) * pfVar20[9]) {
          fVar33 = fVar2;
        }
        pfVar29[1] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 8:
    if (0 < *(int *)(param_2 + 200)) {
      lVar22 = lVar21;
      if (3 < lVar30) {
        lVar24 = (longlong)iVar12;
        lVar15 = (lVar30 - 4U >> 2) + 1;
        lVar22 = lVar15 * 4;
        do {
          lVar5 = *(longlong *)(param_2 + 0x68);
          *(char *)pfVar29 =
               (char)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                     (longlong)*(int *)(lVar21 + lVar5) * 0x14) * fVar35);
          *(char *)((longlong)pfVar29 + 1) =
               (char)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                     (longlong)*(int *)(lVar21 + lVar5) * 0x14) * fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + lVar5) * 0x14) * fVar35);
          *(char *)((longlong)pfVar29 + 2) = (char)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)*(byte *)((longlong)pfVar29 + 1) +
                          (uint)*(byte *)pfVar29);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          *(char *)((longlong)pfVar29 + 3) = (char)(int)(fVar2 - fVar33);
          pbVar27 = (byte *)((longlong)pfVar29 + lVar24);
          lVar5 = *(longlong *)(param_2 + 0x68);
          *pbVar27 = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                           (longlong)*(int *)(lVar21 + 0x5c + lVar5) * 0x14) *
                                fVar35);
          pbVar27[1] = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                             (longlong)*(int *)(lVar21 + 0x5c + lVar5) * 0x14) *
                                  fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + 0x5c + lVar5) * 0x14) * fVar35);
          pbVar27[2] = (byte)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)pbVar27[1] + (uint)*pbVar27);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          pbVar27[3] = (byte)(int)(fVar2 - fVar33);
          pbVar27 = pbVar27 + lVar24;
          lVar5 = *(longlong *)(param_2 + 0x68);
          *pbVar27 = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                           (longlong)*(int *)(lVar21 + 0xb8 + lVar5) * 0x14) *
                                fVar35);
          pbVar27[1] = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                             (longlong)*(int *)(lVar21 + 0xb8 + lVar5) * 0x14) *
                                  fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + 0xb8 + lVar5) * 0x14) * fVar35);
          pbVar27[2] = (byte)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)pbVar27[1] + (uint)*pbVar27);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          pbVar27[3] = (byte)(int)(fVar2 - fVar33);
          pbVar27 = pbVar27 + lVar24;
          lVar5 = *(longlong *)(param_2 + 0x68);
          *pbVar27 = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                           (longlong)*(int *)(lVar21 + 0x114 + lVar5) * 0x14) *
                                fVar35);
          pbVar27[1] = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                             (longlong)*(int *)(lVar21 + 0x114 + lVar5) * 0x14) *
                                  fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + 0x114 + lVar5) * 0x14) * fVar35);
          pbVar27[2] = (byte)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)pbVar27[1] + (uint)*pbVar27);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          pbVar27[3] = (byte)(int)(fVar2 - fVar33);
          pfVar29 = (float *)(pbVar27 + lVar24);
          lVar21 = lVar21 + 0x170;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      if (lVar30 <= lVar22) {
        return;
      }
      lVar21 = lVar22 * 0x5c;
      puVar28 = (undefined1 *)((longlong)pfVar29 + 2);
      lVar30 = lVar30 - lVar22;
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        uVar23 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                  (longlong)*(int *)(lVar21 + lVar22) * 0x14) * fVar35);
        puVar28[-2] = (char)uVar23;
        uVar19 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                  (longlong)*(int *)(lVar21 + lVar22) * 0x14) * fVar35);
        puVar28[-1] = (char)uVar19;
        uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                  (longlong)*(int *)(lVar21 + lVar22) * 0x14) * fVar35);
        *puVar28 = (char)uVar13;
        fVar33 = (float)((uVar13 & 0xff) + (uVar19 & 0xff) + (uVar23 & 0xff));
        if (0.0 <= fVar33) {
          if (fVar2 <= fVar33) {
            fVar33 = fVar2;
          }
        }
        else {
          fVar33 = 0.0;
        }
        puVar28[1] = (char)(int)(fVar2 - fVar33);
        puVar28 = puVar28 + iVar12;
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
      return;
    }
    goto LAB_180085dca;
  case 9:
    if (0 < *(int *)(param_2 + 200)) {
      if (iVar3 < 1) {
        return;
      }
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        *(undefined1 *)pfVar29 =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x10 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        *(undefined1 *)((longlong)pfVar29 + 1) =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x11 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        *(undefined1 *)((longlong)pfVar29 + 2) =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x12 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        *(undefined1 *)((longlong)pfVar29 + 3) =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x13 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
      return;
    }
LAB_180085dca:
    memset(pfVar29,0,(longlong)(iVar3 * 4));
    break;
  case 10:
    if (0 < iVar3) {
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        fVar34 = *(float *)(lVar22 + 0x34 + lVar21) * fVar1;
        fVar32 = *(float *)(lVar22 + 0x38 + lVar21) * fVar1;
        fVar31 = *(float *)(lVar22 + 0x3c + lVar21) * fVar1;
        fVar33 = fVar34 + fVar1;
        fVar35 = fVar32 + fVar1;
        fVar37 = fVar31 + fVar1;
        if (fVar9 <= fVar31) {
          if (fVar2 <= fVar37) {
            fVar37 = fVar2;
          }
        }
        else {
          fVar37 = 0.0;
        }
        if (fVar9 <= fVar32) {
          if (fVar2 <= fVar35) {
            fVar35 = fVar2;
          }
        }
        else {
          fVar35 = 0.0;
        }
        if (fVar9 <= fVar34) {
          if (fVar2 <= fVar33) {
            fVar33 = fVar2;
          }
        }
        else {
          fVar33 = 0.0;
        }
        *pfVar29 = (float)(((uint)(longlong)(fVar35 * fVar8) & 0x7ff |
                           (int)(longlong)(fVar33 * fVar8) << 0xb) << 10 |
                          (uint)(longlong)(fVar37 * fVar7) & 0x3ff);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 0xb:
    if (0 < iVar3) {
      lVar22 = 0x40;
      if (*(int *)(param_2 + 0x38) < 1) {
        lVar22 = 0x18;
      }
      uVar10 = float_to_half(DAT_180b26e1c);
      do {
        lVar15 = *(longlong *)(param_2 + 0x68);
        uVar11 = float_to_half(*(undefined4 *)
                                (*(longlong *)(lVar22 + param_2) +
                                (longlong)*(int *)(lVar21 + lVar15) * 0x10));
        *(undefined2 *)pfVar29 = uVar11;
        uVar11 = float_to_half(*(undefined4 *)
                                (*(longlong *)(lVar22 + param_2) + 4 +
                                (longlong)*(int *)(lVar21 + lVar15) * 0x10));
        *(undefined2 *)((longlong)pfVar29 + 2) = uVar11;
        uVar11 = float_to_half(*(undefined4 *)
                                (*(longlong *)(lVar22 + param_2) + 8 +
                                (longlong)*(int *)(lVar21 + lVar15) * 0x10));
        *(undefined2 *)(pfVar29 + 1) = uVar11;
        *(undefined2 *)((longlong)pfVar29 + 6) = uVar10;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 0xc:
    if (0 < iVar3) {
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        fVar33 = *(float *)(lVar21 + 0x1c + lVar22);
        fVar35 = *(float *)(lVar21 + 0x18 + lVar22);
        fVar37 = *(float *)(lVar21 + 0x14 + lVar22);
        fVar31 = *(float *)(lVar21 + 4 + lVar22);
        fVar32 = fVar37 * fVar1 + fVar1;
        fVar34 = fVar35 * fVar1 + fVar1;
        fVar36 = fVar33 * fVar1 + fVar1;
        if (fVar9 <= fVar33 * fVar1) {
          if (fVar2 <= fVar36) {
            fVar36 = fVar2;
          }
        }
        else {
          fVar36 = 0.0;
        }
        if (fVar9 <= fVar35 * fVar1) {
          if (fVar2 <= fVar34) {
            fVar34 = fVar2;
          }
        }
        else {
          fVar34 = 0.0;
        }
        if (fVar9 <= fVar37 * fVar1) {
          if (fVar2 <= fVar32) {
            fVar32 = fVar2;
          }
        }
        else {
          fVar32 = 0.0;
        }
        uVar13 = 0;
        if ((fVar37 * *(float *)(lVar21 + 0xc + lVar22) - fVar31 * fVar33) *
            *(float *)(lVar21 + 0x28 + lVar22) +
            (fVar33 * *(float *)(lVar21 + 8 + lVar22) - fVar35 * *(float *)(lVar21 + 0xc + lVar22))
            * *(float *)(lVar21 + 0x24 + lVar22) +
            (fVar31 * fVar35 - fVar37 * *(float *)(lVar21 + 8 + lVar22)) *
            *(float *)(lVar21 + 0x2c + lVar22) < 0.0) {
          uVar13 = 0x80000000;
        }
        *pfVar29 = (float)((((uint)(longlong)(fVar32 * fVar7) & 0x3ff) << 0xb |
                           (uint)(longlong)(fVar34 * fVar8) & 0x7ff) << 10 |
                           (uint)(longlong)(fVar36 * fVar7) & 0x3ff | uVar13);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 0xd:
    if (0 < iVar3) {
      lVar22 = (longlong)iVar12;
      do {
        lVar15 = *(longlong *)(param_2 + 0x68);
        pfVar20 = (float *)(lVar21 + 0x34 + lVar15);
        local_108 = *pfVar20;
        fStack_104 = pfVar20[1];
        fStack_100 = pfVar20[2];
        fStack_fc = pfVar20[3];
        pfVar20 = (float *)(lVar21 + 0x14 + lVar15);
        local_f8 = *pfVar20;
        fStack_f4 = pfVar20[1];
        fStack_f0 = pfVar20[2];
        fStack_ec = pfVar20[3];
        pfVar20 = (float *)(lVar21 + 0x24 + lVar15);
        local_e8 = *pfVar20;
        fStack_e4 = pfVar20[1];
        fStack_e0 = pfVar20[2];
        fStack_dc = pfVar20[3];
        if ((local_f8 * fStack_100 - local_108 * fStack_f0) * fStack_e4 +
            (fStack_f0 * fStack_104 - fStack_f4 * fStack_100) * local_e8 +
            (local_108 * fStack_f4 - local_f8 * fStack_104) * fStack_e0 < 0.0) {
          local_118 = (float)((uint)local_e8 ^ uVar13);
          fStack_114 = (float)((uint)fStack_e4 ^ uVar13);
          fStack_110 = (float)((uint)fStack_e0 ^ uVar13);
          uStack_10c = 0x7f7fffff;
          fStack_dc = 3.4028235e+38;
          local_e8 = local_118;
          fStack_e4 = fStack_114;
          fStack_e0 = fStack_110;
        }
        FUN_1807377b0(&local_128,&local_108,fStack_104,fStack_100,uVar38);
        lVar15 = vec4_normalize(&local_128);
        if (local_128 < 0.0) {
          local_128 = (float)((uint)local_128 ^ uVar13);
          local_124 = (float)((uint)local_124 ^ uVar13);
          local_120 = (float)((uint)local_120 ^ uVar13);
          local_11c = (float)((uint)local_11c ^ uVar13);
        }
        if (local_128 < fVar33) {
          local_128 = fVar33;
        }
        fVar1 = *(float *)(lVar21 + 0x18 + lVar15);
        fVar2 = *(float *)(lVar21 + 0x1c + lVar15);
        fVar35 = *(float *)(lVar21 + 0x14 + lVar15);
        if ((fVar2 * *(float *)(lVar21 + 0x34 + lVar15) -
            fVar35 * *(float *)(lVar21 + 0x3c + lVar15)) * *(float *)(lVar21 + 0x28 + lVar15) +
            (fVar1 * *(float *)(lVar21 + 0x3c + lVar15) - fVar2 * *(float *)(lVar21 + 0x38 + lVar15)
            ) * *(float *)(lVar21 + 0x24 + lVar15) +
            (fVar35 * *(float *)(lVar21 + 0x38 + lVar15) -
            fVar1 * *(float *)(lVar21 + 0x34 + lVar15)) * *(float *)(lVar21 + 0x2c + lVar15) <= 0.0)
        {
          local_128 = (float)((uint)local_128 ^ uVar13);
          local_124 = (float)((uint)local_124 ^ uVar13);
          local_120 = (float)((uint)local_120 ^ uVar13);
          local_11c = (float)((uint)local_11c ^ uVar13);
        }
        *(short *)pfVar29 = (short)(int)(local_124 * fVar37);
        *(short *)((longlong)pfVar29 + 2) = (short)(int)(local_120 * fVar37);
        *(short *)(pfVar29 + 1) = (short)(int)(local_11c * fVar37);
        *(short *)((longlong)pfVar29 + 6) = (short)(int)(local_128 * fVar37);
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
  }
  return;
}



/* mesh_fill_index_buffer @ 0x180086160 */

void mesh_fill_index_buffer(longlong param_1,longlong *param_2,char param_3,undefined8 param_4)

{
  longlong lVar1;
  void *_Dst;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong *local_res8;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    if (param_3 == '\0') {
      uVar3 = resource_dump_non_pooled_buffers_2(param_1,&local_res8,*(int *)(param_1 + 0x88) * 3,param_4,
                            0xfffffffffffffffe);
      refcounted_ptr_assign(param_2,uVar3);
    }
    else {
      uVar3 = resource_dump_non_pooled_buffers();
      refcounted_ptr_assign(param_2,uVar3);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    _Dst = *(void **)(*param_2 + 0x10);
    if (param_3 != '\0') {
      memcpy(_Dst,*(void **)(param_1 + 0x90),(longlong)*(int *)(param_1 + 0x88) * 0xc);
      return;
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 0x88) != 0) {
      do {
        lVar1 = (longlong)(int)uVar4 * 0xc;
        uVar2 = uVar4 * 3;
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar2 * 2) =
             *(undefined2 *)(lVar1 + *(longlong *)(param_1 + 0x90));
        *(undefined2 *)((longlong)_Dst + (ulonglong)(uVar2 + 1) * 2) =
             *(undefined2 *)(*(longlong *)(param_1 + 0x90) + 4 + lVar1);
        *(undefined2 *)((longlong)_Dst + (ulonglong)(uVar2 + 2) * 2) =
             *(undefined2 *)(*(longlong *)(param_1 + 0x90) + 8 + lVar1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x88));
    }
  }
  return;
}



/* mesh_build_vertex_buffers @ 0x180086290 */

void mesh_build_vertex_buffers(longlong param_1,ulonglong param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong local_70;
  undefined4 local_68;
  longlong local_60;
  longlong local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  lVar5 = (param_2 & 0xff) * 0x1c0 + DAT_180d91cf8;
  iVar4 = *(int *)(lVar5 + 0x70);
  lVar1 = (longlong)iVar4;
  if (0 < iVar4) {
    local_68 = 0;
    local_70 = param_1;
    mesh_begin_edit_operation(&local_70);
    if (local_60 != 0) {
      iVar3 = 0;
      iVar6 = -1;
      if (0 < iVar4) {
        piVar2 = (int *)(lVar5 + 0x128);
        lVar5 = local_60;
        iVar4 = iVar6;
        do {
          switch(*piVar2) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
            mesh_fill_vertex_stream((longlong)*piVar2,lVar5,*param_3 + 0x18 + (longlong)iVar3 * 8);
            lVar5 = local_60;
            break;
          case 8:
            iVar6 = iVar3;
            break;
          case 9:
            iVar4 = iVar3;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 3;
          lVar1 = lVar1 + -1;
        } while (lVar1 != 0);
        if (iVar6 != -1) {
          local_58 = param_1;
          if ((((*(byte *)(param_1 + 0xfd) & 0x40) == 0) || (*(longlong *)(param_1 + 0x210) == 0))
             && (*(longlong *)(param_1 + 0x1b0) != 0)) {
            local_58 = find_ancestor_with_component();
          }
          local_50 = 0;
          mesh_begin_edit_operation(&local_58);
          mesh_fill_vertex_stream(8,local_48,*param_3 + 0x18 + (longlong)iVar6 * 8);
          mesh_fill_vertex_stream(9,local_48,*param_3 + 0x18 + (longlong)iVar4 * 8);
          mesh_release_edit_lock(&local_58);
        }
      }
      if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
        param_1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
      }
      mesh_fill_index_buffer(local_60,*param_4 + 0x20,0xffff < *(int *)(param_1 + 0x200));
    }
    mesh_release_edit_lock(&local_70);
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return;
}



/* mesh_deserialize_from_buffer @ 0x1800864c0 */

void mesh_deserialize_from_buffer(longlong param_1,longlong param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *_Dst;
  int *piVar6;
  longlong lVar7;
  uint uVar8;
  
  deserialize_array_16byte(param_1 + 0x10);
  deserialize_array_16byte(param_1 + 0x38,param_2);
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0x60) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar2 = *(int *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 < iVar2) {
    if (iVar2 == 0) {
      if (iVar3 < 2) {
        *(undefined4 *)(param_1 + 100) = 8;
      }
      else {
        *(int *)(param_1 + 100) = (iVar3 >> 1) + iVar3;
      }
    }
    else {
      *(int *)(param_1 + 100) = iVar2;
    }
    vector_grow_0x5c(param_1 + 0x60);
  }
  *(int *)(param_1 + 0x60) = iVar2;
  memcpy(*(void **)(param_1 + 0x68),*(void **)(param_2 + 8),(longlong)(iVar2 * 0x5c));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 0x5c);
  piVar6 = (int *)(param_1 + 0x88);
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0x1a);
  *piVar6 = **(int **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar2 = *piVar6;
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 < iVar2) {
    if (iVar2 == 0) {
      if (iVar3 < 2) {
        *(undefined4 *)(param_1 + 0x8c) = 8;
      }
      else {
        *(int *)(param_1 + 0x8c) = (iVar3 >> 1) + iVar3;
      }
    }
    else {
      *(int *)(param_1 + 0x8c) = iVar2;
    }
    vector_grow_0xc(piVar6);
  }
  *piVar6 = iVar2;
  memcpy(*(void **)(param_1 + 0x90),*(void **)(param_2 + 8),(longlong)(iVar2 * 0xc));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 0xc);
  uVar8 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  *(short *)(param_1 + 0xc0) = (short)uVar8;
  _Dst = (void *)0x0;
  if ((short)uVar8 != 0) {
    pvVar4 = _Dst;
    if ((uVar8 & 0xffff) != 0) {
      pvVar4 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(uVar8 & 0xffff) * 4,0xf);
      uVar8 = (uint)*(ushort *)(param_1 + 0xc0);
    }
    *(void **)(param_1 + 0xb8) = pvVar4;
    uVar5 = array_alloc_init_0x50(uVar8 & 0xffff);
    *(undefined8 *)(param_1 + 0xb0) = uVar5;
    uVar1 = *(ushort *)(param_1 + 0xc0);
    memcpy(*(void **)(param_1 + 0xb8),*(void **)(param_2 + 8),(ulonglong)(uint)uVar1 << 2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)(uint)uVar1 * 4;
    pvVar4 = _Dst;
    if (*(short *)(param_1 + 0xc0) != 0) {
      do {
        lVar7 = (longlong)(int)pvVar4 * 0x50 + *(longlong *)(param_1 + 0xb0);
        deserialize_array_16byte(lVar7,param_2);
        deserialize_array_16byte(lVar7 + 0x28,param_2);
        uVar8 = (int)pvVar4 + 1;
        pvVar4 = (void *)(ulonglong)uVar8;
      } while ((int)uVar8 < (int)(uint)*(ushort *)(param_1 + 0xc0));
    }
  }
  piVar6 = (int *)(param_1 + 200);
  *(undefined1 *)(param_1 + 0xe8) = *(undefined1 *)(param_2 + 0x1a);
  *piVar6 = **(int **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar2 = *piVar6;
  iVar3 = *(int *)(param_1 + 0xcc);
  if (iVar3 < iVar2) {
    if (iVar2 == 0) {
      if (iVar3 < 2) {
        *(undefined4 *)(param_1 + 0xcc) = 8;
      }
      else {
        *(int *)(param_1 + 0xcc) = (iVar3 >> 1) + iVar3;
      }
    }
    else {
      *(int *)(param_1 + 0xcc) = iVar2;
    }
    vector_grow_0x14(piVar6);
  }
  *piVar6 = iVar2;
  memcpy(*(void **)(param_1 + 0xd0),*(void **)(param_2 + 8),(longlong)(iVar2 * 0x14));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 0x14);
  iVar2 = **(int **)(param_2 + 8);
  piVar6 = *(int **)(param_2 + 8) + 1;
  *(int **)(param_2 + 8) = piVar6;
  if (0 < iVar2) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2 << 2);
    piVar6 = *(int **)(param_2 + 8);
  }
  memcpy(_Dst,piVar6,(longlong)(iVar2 * 4));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 4);
  if (_Dst != (void *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}



/* mesh_serialize_to_buffer @ 0x1800867c0 */

void mesh_serialize_to_buffer(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  serialize_array_vec4_w1(param_1 + 0x10);
  serialize_array_vec4_w1(param_1 + 0x38,param_2);
  iVar6 = *(int *)(param_1 + 0x60);
  uVar9 = (longlong)iVar6 * 0x5c + 4;
  lVar7 = param_2[2];
  piVar2 = (int *)param_2[1];
  lVar4 = *param_2;
  if ((ulonglong)((lVar4 - (longlong)piVar2) + lVar7) <= uVar9) {
    rgl_buffer_allocate(param_2,(longlong)piVar2 + (uVar9 - lVar4),lVar7,uVar9,uVar10);
    iVar6 = *(int *)(param_1 + 0x60);
    lVar7 = param_2[2];
    piVar2 = (int *)param_2[1];
    lVar4 = *param_2;
  }
  if ((ulonglong)((lVar4 - (longlong)piVar2) + lVar7) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar2 + (4 - lVar4));
    piVar2 = (int *)param_2[1];
  }
  *piVar2 = iVar6;
  param_2[1] = param_2[1] + 4;
  puVar3 = (undefined4 *)param_2[1];
  iVar5 = 0;
  iVar6 = iVar5;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      write_matrix4_to_buffer((longlong)iVar6 * 0x5c + *(longlong *)(param_1 + 0x68),param_2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x60));
    puVar3 = (undefined4 *)param_2[1];
  }
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,*(undefined8 *)(param_1 + 0x90),(longlong)*(int *)(param_1 + 0x88) * 0xc);
  uVar8 = (ulonglong)*(ushort *)(param_1 + 0xc0);
  uVar9 = uVar8 * 4 + 4;
  lVar7 = param_2[2];
  puVar3 = (undefined4 *)param_2[1];
  lVar4 = *param_2;
  if ((ulonglong)((lVar4 - (longlong)puVar3) + lVar7) <= uVar9) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (uVar9 - lVar4));
    uVar8 = (ulonglong)*(ushort *)(param_1 + 0xc0);
    lVar7 = param_2[2];
    puVar3 = (undefined4 *)param_2[1];
    lVar4 = *param_2;
  }
  if ((ulonglong)((lVar4 - (longlong)puVar3) + lVar7) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - lVar4));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = (int)uVar8;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,*(undefined8 *)(param_1 + 0xb8),(ulonglong)*(ushort *)(param_1 + 0xc0) << 2)
  ;
  if (*(short *)(param_1 + 0xc0) != 0) {
    do {
      lVar7 = (longlong)iVar5 * 0x50 + *(longlong *)(param_1 + 0xb0);
      serialize_array_vec4_w1(lVar7,param_2);
      serialize_array_vec4_w1(lVar7 + 0x28,param_2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc0));
  }
  uVar1 = *(undefined4 *)(param_1 + 200);
  puVar3 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,*(undefined8 *)(param_1 + 0xd0),(longlong)*(int *)(param_1 + 200) * 0x14);
  puVar3 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = 0;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,0,0);
  return;
}



/* mesh_set_edit_data_blob @ 0x180086a90 */

void mesh_set_edit_data_blob(longlong param_1,char param_2,void *param_3)

{
  undefined8 uVar1;
  size_t _Size;
  longlong lVar2;
  
  *(int *)(*(longlong *)(param_1 + 600) + 0x18) = (int)param_2;
  mesh_resize_edit_data_array(param_1,*(int *)(*(longlong *)(param_1 + 600) + 0x1c) +
                        *(int *)(*(longlong *)(param_1 + 600) + 0x18));
  lVar2 = *(longlong *)(param_1 + 600);
  if (*(longlong *)(lVar2 + 0x10) != 0) {
    FUN_18074b280();
    lVar2 = *(longlong *)(param_1 + 600);
  }
  uVar1 = 0;
  _Size = (size_t)param_2;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  if (_Size != 0) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,_Size,0x10,CONCAT71((int7)((ulonglong)lVar2 >> 8),3));
  }
  *(undefined8 *)(*(longlong *)(param_1 + 600) + 0x10) = uVar1;
  memcpy(*(void **)(*(longlong *)(param_1 + 600) + 0x10),param_3,_Size);
  return;
}



/* mesh_resize_edit_data_array @ 0x180086b40 */

void mesh_resize_edit_data_array(longlong param_1,int param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 600);
  if ((int)plVar1[1] != param_2) {
    if (*plVar1 != 0) {
      FUN_18074b280();
      plVar1 = *(longlong **)(param_1 + 600);
    }
    uVar2 = 0;
    *plVar1 = 0;
    if (param_2 != 0) {
      uVar2 = crash_write_dump(DAT_180d9d9a8,(longlong)param_2 << 6,0x10,4);
    }
    **(undefined8 **)(param_1 + 600) = uVar2;
    *(int *)(*(longlong *)(param_1 + 600) + 8) = param_2;
  }
  return;
}



/* mesh_set_edit_mode @ 0x180086bc0 */

void mesh_set_edit_mode(longlong param_1,char param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_40 [8];
  longlong local_38;
  undefined4 local_30;
  longlong *local_28;
  
  if (*(char *)(param_1 + 0xf4) == param_2) {
    return;
  }
  lVar2 = 0;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) != 0) {
    mesh_init_lod_buffer_array();
    do {
      *(char *)(*(longlong *)(param_1 + 0x1e0) + 0x14 + lVar2) = param_2;
      lVar2 = lVar2 + 0x18;
    } while (lVar2 < 0x180);
  }
  local_28 = (longlong *)0x0;
  local_40[0] = 0;
  local_30 = 1;
  local_38 = param_1;
  mesh_wait_static_edit_operation(local_40);
  if (local_28 == (longlong *)0x0) goto LAB_180086d05;
  plVar3 = local_28;
  if (param_2 != '\0') {
    if ((param_2 != '\x01') || ((*(byte *)(param_1 + 0xfd) & 0x20) == 0)) goto LAB_180086d05;
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    bVar1 = *(byte *)(lVar2 + 0x394);
    if (bVar1 == 9) {
      bVar1 = FUN_180269780();
      *(byte *)(lVar2 + 0x394) = bVar1;
    }
    plVar3 = local_28;
    if ((*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)bVar1 * 0x18) != '\x03') &&
       (*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)bVar1 * 0x18) != '\x02'))
    goto LAB_180086d05;
  }
  local_28 = (longlong *)0x0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
LAB_180086d05:
  *(char *)(param_1 + 0xf4) = param_2;
  mesh_end_static_edit_operation(local_40);
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  return;
}



/* mesh_release_edit_data @ 0x180086f80 */

void mesh_release_edit_data(longlong param_1,char param_2)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_1 + 0x210) != 0) {
    mesh_cache_mesh_stats();
    if (param_2 != '\0') {
      *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) | 0x20;
      *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) | 1;
      mesh_init_lod_buffer_array(param_1);
    }
    if (((*(char *)(param_1 + 0xfc) == '\0') && (*(char *)(param_1 + 0xf4) == '\0')) &&
       (((*(byte *)(param_1 + 0xfd) & 0x20) == 0 || ((*(byte *)(param_1 + 0xfe) & 1) == 0)))) {
      plVar1 = *(longlong **)(param_1 + 0x210);
      *(undefined8 *)(param_1 + 0x210) = 0;
      if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018008700b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar1 + 0x38))();
        return;
      }
    }
  }
  return;
}



/* mesh_edit_data_construct @ 0x1800874a0 */

undefined8 * mesh_edit_data_construct(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglMesh::Edit_data::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 6) = 3;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xb) = 3;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x10) = 3;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x15) = 3;
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 3;
  *(undefined1 *)(param_1 + 6) = 0xf;
  *(undefined1 *)(param_1 + 0xb) = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0xf;
  *(undefined1 *)(param_1 + 0x15) = 0xf;
  *(undefined1 *)(param_1 + 0x1d) = 0xf;
  return param_1;
}



/* mesh_edit_data_destruct @ 0x180087560 */

undefined8 * mesh_edit_data_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMesh::Edit_data::vftable;
  if (param_1[0x1a] != 0) {
    FUN_18074b280();
    param_1[0x1a] = 0;
  }
  struct_array_destroy(param_1[0x16]);
  param_1[0x16] = 0;
  if (param_1[0x17] != 0) {
    FUN_18074b280();
  }
  param_1[0x17] = 0;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
    param_1[0x12] = 0;
  }
  if (param_1[0xd] != 0) {
    FUN_18074b280();
    param_1[0xd] = 0;
  }
  if (param_1[8] != 0) {
    FUN_18074b280();
    param_1[8] = 0;
  }
  if (param_1[3] != 0) {
    FUN_18074b280();
    param_1[3] = 0;
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* mesh_edit_op_finalize @ 0x180087810 */

void mesh_edit_op_finalize(longlong param_1)

{
  mesh_end_static_edit_operation();
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))();
  }
  return;
}



/* mesh_end_static_edit_operation @ 0x180087850 */

void mesh_end_static_edit_operation(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    plVar2 = *(longlong **)(param_1 + 0x18);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)(lVar1 + 0x210);
    *(longlong **)(lVar1 + 0x210) = plVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    lVar1 = *(longlong *)(param_1 + 8);
    if (*param_1 != '\0') {
      lVar4 = lVar1;
      if ((param_1[0x10] & 2U) == 0) {
        mesh_wait_and_clear_edits(lVar1);
        mesh_wait_and_clear_edits(*(undefined8 *)(param_1 + 8));
        lVar4 = *(longlong *)(param_1 + 8);
      }
      mesh_release_edit_data(lVar4,1,param_3,param_4,uVar5);
      *(undefined4 *)(lVar1 + 0xf0) = 0;
      LOCK();
      *(undefined1 *)(lVar1 + 0xec) = 0;
      UNLOCK();
    }
  }
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  plVar2 = *(longlong **)(param_1 + 0x18);
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}



/* mesh_begin_edit_operation @ 0x180087920 */

void mesh_begin_edit_operation(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  
  lVar1 = *param_1;
  iVar3 = _Thrd_id();
  while( true ) {
    LOCK();
    cVar2 = *(char *)(lVar1 + 0xec);
    bVar4 = cVar2 == '\0';
    if (bVar4) {
      *(char *)(lVar1 + 0xec) = '\x01';
      cVar2 = '\0';
    }
    UNLOCK();
    if (bVar4) break;
    if (*(int *)(lVar1 + 0xf0) == iVar3) goto LAB_18008797f;
    Sleep(0);
  }
  cVar2 = '\0';
LAB_18008797f:
  LOCK();
  *(int *)(lVar1 + 0xe8) = *(int *)(lVar1 + 0xe8) + 1;
  UNLOCK();
  if ((*(uint *)(param_1 + 1) & 1) == 0) {
    mesh_generate_edit_data_from_buffers(*param_1,(byte)(*(uint *)(param_1 + 1) >> 2) & 1);
  }
  if (cVar2 == '\0') {
    LOCK();
    *(undefined1 *)(lVar1 + 0xec) = 0;
    UNLOCK();
  }
  param_1[2] = *(longlong *)(*param_1 + 0x210);
  return;
}



/* mesh_end_edit_operation @ 0x1800879d0 */

void mesh_end_edit_operation(void)

{
  mesh_release_edit_lock();
  return;
}



/* mesh_release_edit_lock @ 0x1800879f0 */

void mesh_release_edit_lock(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    while( true ) {
      LOCK();
      cVar3 = *(char *)(lVar2 + 0xec);
      bVar5 = cVar3 == '\0';
      if (bVar5) {
        *(char *)(lVar2 + 0xec) = '\x01';
        cVar3 = '\0';
      }
      UNLOCK();
      if (bVar5) break;
      iVar4 = _Thrd_id();
      if ((*(int *)(lVar2 + 0xf0) == iVar4) || (*(int *)(lVar2 + 0xf0) != 0)) goto LAB_180087a4f;
      Sleep(0);
    }
    cVar3 = '\0';
LAB_180087a4f:
    LOCK();
    piVar1 = (int *)(lVar2 + 0xe8);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (cVar3 == '\0') {
      if (iVar4 == 1) {
        mesh_release_edit_data(*param_1,0);
      }
      LOCK();
      *(undefined1 *)(lVar2 + 0xec) = 0;
      UNLOCK();
    }
    *param_1 = 0;
  }
  return;
}



/* mesh_vertex_buffer_data_dtor @ 0x18008d2f0 */

undefined8 * mesh_vertex_buffer_data_dtor(undefined8 *param_1,uint param_2)

{
  _eh_vector_destructor_iterator_(param_1 + 3,8,0x10,refcounted_release);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* mesh_vertex_buffer_data_ctor @ 0x18008d360 */

undefined8 * mesh_vertex_buffer_data_ctor(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglMesh_vertex_buffer_data::vftable;
  _eh_vector_constructor_iterator_(param_1 + 3,8,0x10,ptr_holder_init_null,refcounted_release);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)((longlong)param_1 + 0x14) = 9;
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 1;
  return param_1;
}



/* mesh_data_deep_copy @ 0x18008e890 */

void mesh_data_deep_copy(longlong *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  uint *puVar14;
  
  *(short *)(param_1 + 2) = (short)param_2[2];
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  uVar13 = 0;
  param_1[1] = 0;
  struct_array_destroy(*param_1);
  *param_1 = 0;
  if ((short)param_2[2] != 0) {
    uVar7 = *(ushort *)(param_1 + 2);
    uVar8 = uVar13;
    if ((ulonglong)uVar7 != 0) {
      uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar7 * 4,0xf);
      uVar7 = *(ushort *)(param_1 + 2);
    }
    param_1[1] = uVar8;
    lVar9 = array_alloc_init_0x50(uVar7);
    *param_1 = lVar9;
    uVar7 = 0;
    uVar8 = uVar13;
    if ((short)param_1[2] != 0) {
      do {
        uVar10 = 0;
        puVar14 = (uint *)(*param_2 + uVar8);
        puVar12 = (uint *)(*param_1 + uVar8);
        uVar11 = *puVar14;
        uVar3 = puVar12[1];
        if ((int)uVar3 < (int)uVar11) {
          if (uVar11 == 0) {
            if ((int)uVar3 < 2) {
              puVar12[1] = 8;
            }
            else {
              puVar12[1] = ((int)uVar3 >> 1) + uVar3;
            }
          }
          else {
            puVar12[1] = uVar11;
          }
          vector_grow_16byte(puVar12);
        }
        *puVar12 = uVar11;
        if (*puVar14 != 0) {
          do {
            lVar9 = (longlong)(int)uVar10;
            uVar10 = uVar10 + 1;
            puVar1 = (undefined4 *)(*(longlong *)(puVar14 + 2) + lVar9 * 0x10);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar2 = (undefined4 *)(*(longlong *)(puVar12 + 2) + lVar9 * 0x10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
          } while (uVar10 < *puVar14);
        }
        uVar11 = puVar14[10];
        uVar3 = puVar12[0xb];
        if ((int)uVar3 < (int)uVar11) {
          if (uVar11 == 0) {
            if ((int)uVar3 < 2) {
              puVar12[0xb] = 8;
            }
            else {
              puVar12[0xb] = ((int)uVar3 >> 1) + uVar3;
            }
          }
          else {
            puVar12[0xb] = uVar11;
          }
          vector_grow_16byte(puVar12 + 10);
        }
        puVar12[10] = uVar11;
        uVar11 = 0;
        if (puVar14[10] != 0) {
          do {
            lVar9 = (longlong)(int)uVar11;
            uVar11 = uVar11 + 1;
            puVar1 = (undefined4 *)(*(longlong *)(puVar14 + 0xc) + lVar9 * 0x10);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar2 = (undefined4 *)(*(longlong *)(puVar12 + 0xc) + lVar9 * 0x10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
          } while (uVar11 < puVar14[10]);
        }
        uVar7 = *(ushort *)(param_1 + 2);
        uVar11 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar11;
        uVar8 = uVar8 + 0x50;
      } while ((int)uVar11 < (int)(uint)uVar7);
    }
    memcpy((void *)param_1[1],(void *)param_2[1],(ulonglong)uVar7 << 2);
  }
  return;
}



/* mesh_operation_wrapper @ 0x18009ec90 */

void mesh_operation_wrapper(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  FUN_180273b20(&local_40,param_2,0,DAT_180b26e1c,uVar2);
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return;
}



/* find_mesh_resource @ 0x18009edd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 find_mesh_resource(undefined8 param_1,undefined8 param_2,char *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = '\0';
  local_98 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_78 = (undefined4)lVar2;
    strcpy_s(local_70,0x40,param_3);
  }
  local_b8 = 0;
  resource_find_mesh_warn(uVar1,param_2,&local_88,0);
  return param_2;
}



/* mesh_merger_check_skinning_wrapper @ 0x18009f050 */

void mesh_merger_check_skinning_wrapper(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong *local_58;
  longlong *local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  longlong *local_30;
  char local_28;
  char local_27;
  char local_26;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_58 = (longlong *)0x0;
  local_50 = (longlong *)0x0;
  local_30 = (longlong *)0x0;
  local_40 = 0;
  local_48[0] = 0;
  FUN_18026b7e0(&local_58,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  local_68 = DAT_180b283f0;
  uStack_64 = DAT_180b283f4;
  uStack_60 = DAT_180b283f8;
  uStack_5c = DAT_180b283fc;
  mesh_merger_check_skinning(&local_58,param_2,param_3,0xff,&local_68,1,0,0,1);
  if ((local_58 != (longlong *)0x0) && (local_50 != (longlong *)0x0)) {
    if (local_26 != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_48);
    if (local_28 != '\0') {
      mesh_wait_and_clear_edits(local_58);
    }
    if (local_27 != '\0') {
      mesh_wait_and_clear_edits(local_58);
    }
    plVar1 = local_50;
    local_50 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_48);
  if (local_30 != (longlong *)0x0) {
    (**(code **)(*local_30 + 0x38))();
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  if (local_58 != (longlong *)0x0) {
    (**(code **)(*local_58 + 0x38))();
  }
  return;
}



/* resource_find_mesh @ 0x1800be670 */

undefined8 * resource_find_mesh(longlong param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  plVar1 = (longlong *)FUN_1802f0fd0(param_1 + 0x4c8,puVar2,param_3,param_4,0,0xfffffffffffffffe);
  *param_2 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  return param_2;
}



/* mesh_collect_all @ 0x1800c1d40 */

void mesh_collect_all(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  
  lVar2 = DAT_180d91db8;
  uVar9 = 0xfffffffffffffffe;
  vector_clear_pointers(param_2);
  vector_reserve_pointers(param_2,*(longlong *)(lVar2 + 0x4d0) - *(longlong *)(lVar2 + 0x4c8) >> 3 &
                        0xffffffff);
  plVar8 = *(longlong **)(lVar2 + 0x4c8);
  if (plVar8 < *(longlong **)(lVar2 + 0x4d0)) {
    do {
      plVar1 = (longlong *)*plVar8;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar3 = (longlong *)0x0;
      plVar5 = (longlong *)param_2[1];
      if (plVar5 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar5 + 1);
        *plVar5 = (longlong)plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
      }
      else {
        plVar6 = (longlong *)*param_2;
        lVar4 = (longlong)plVar5 - (longlong)plVar6 >> 3;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_1800c1e1e:
          plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3],param_4,uVar9)
          ;
          plVar5 = (longlong *)param_2[1];
          plVar6 = (longlong *)*param_2;
          plVar7 = plVar3;
        }
        else {
          lVar4 = lVar4 * 2;
          plVar7 = plVar3;
          if (lVar4 != 0) goto LAB_1800c1e1e;
        }
        for (; plVar6 != plVar5; plVar6 = plVar6 + 1) {
          *plVar3 = *plVar6;
          *plVar6 = 0;
          plVar3 = plVar3 + 1;
        }
        *plVar3 = (longlong)plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        plVar5 = (longlong *)param_2[1];
        plVar6 = (longlong *)*param_2;
        if (plVar6 != plVar5) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar5);
          plVar6 = (longlong *)*param_2;
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_18074b280(plVar6);
        }
        *param_2 = (longlong)plVar7;
        param_2[1] = (longlong)(plVar3 + 1);
        param_2[2] = (longlong)(plVar7 + lVar4);
      }
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(longlong **)(lVar2 + 0x4d0));
  }
  return;
}



/* resource_unregister_meta_mesh @ 0x1800c3030 */

void resource_unregister_meta_mesh(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong local_res8;
  longlong *local_res10;
  longlong local_res18;
  undefined8 uVar7;
  
  lVar3 = DAT_180d91db8;
  uVar7 = 0xfffffffffffffffe;
  lVar2 = DAT_180d91db8 + 0x8b0;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = lVar2;
  iVar5 = _Mtx_lock(lVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lVar6 = lVar3 + 0xa90;
  tree_map_find_by_string(lVar6,&local_res8,*param_2 + 0x1f0,param_4,uVar7);
  lVar4 = local_res8;
  if (local_res8 != lVar6) {
    plVar1 = (longlong *)(lVar3 + 0xab0);
    *plVar1 = *plVar1 + -1;
    FUN_180772760(local_res8);
    FUN_1807723f0(lVar4,lVar6);
    meta_mesh_node_destructor(lVar4);
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
  }
  iVar5 = _Mtx_unlock(lVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}



/* resource_pick_random_mesh_by_type @ 0x1800c3110 */

longlong * resource_pick_random_mesh_by_type(undefined8 param_1,longlong *param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *local_28;
  longlong *plStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  local_28 = (longlong *)0x0;
  plStack_20 = (longlong *)0x0;
  local_18 = 0;
  local_10 = 3;
  resource_collect_meshes_by_type(DAT_180d91db8,param_3,&local_28,param_4,0,0xfffffffffffffffe);
  plVar3 = plStack_20;
  plVar2 = local_28;
  uVar6 = (longlong)plStack_20 - (longlong)local_28 >> 3;
  if (uVar6 == 0) {
    resource_get_entry_arrow_mesh(DAT_180d91d28,param_2);
    for (plVar5 = plVar2; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
    }
  }
  else {
    uVar4 = DAT_180d00908 << 0xd ^ DAT_180d00908;
    uVar4 = uVar4 >> 0x11 ^ uVar4;
    DAT_180d00908 = uVar4 << 5 ^ uVar4;
    plVar5 = (longlong *)local_28[(int)((ulonglong)(DAT_180d00908 - 1) % (uVar6 & 0xffffffff))];
    *param_2 = (longlong)plVar5;
    plVar1 = plVar2;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))();
    }
    for (; plVar1 != plVar3; plVar1 = plVar1 + 1) {
      if ((longlong *)*plVar1 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar1 + 0x38))();
      }
    }
  }
  if (plVar2 != (longlong *)0x0) {
    FUN_18074b280(plVar2);
  }
  return param_2;
}



/* resource_collect_meshes_by_type @ 0x1800c3260 */

longlong resource_collect_meshes_by_type(longlong param_1,byte param_2,longlong *param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  byte bVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  plVar8 = *(longlong **)(param_1 + 0x4c8);
  if (plVar8 < *(longlong **)(param_1 + 0x4d0)) {
    do {
      plVar2 = (longlong *)*plVar8;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar4 = (longlong *)0x0;
      lVar5 = plVar2[0x37];
      bVar3 = *(byte *)(lVar5 + 0x394);
      if (bVar3 == 9) {
        uVar1 = *(uint *)(lVar5 + 0x390);
        if ((uVar1 >> 0x1e & 1) == 0) {
          if ((uVar1 >> 0x1c & 1) == 0) {
            bVar3 = (byte)(uVar1 >> 0x18);
            if ((int)uVar1 < 0) {
              if ((uVar1 >> 0x1b & 1) == 0) {
                bVar3 = bVar3 & 1 | 0xc;
              }
              else {
                bVar3 = bVar3 & 1 | 0xe;
              }
            }
            else if ((uVar1 >> 0x19 & 1) == 0) {
              bVar3 = bVar3 & 1;
            }
            else if ((uVar1 >> 0x1b & 1) == 0) {
              bVar3 = bVar3 & 1 | 2;
            }
            else {
              bVar3 = ((uVar1 >> 0x18 & 1) != 0) + 7;
            }
          }
          else {
            bVar3 = 4;
          }
        }
        else {
          bVar3 = 9;
        }
        *(byte *)(lVar5 + 0x394) = bVar3;
      }
      if (bVar3 == param_2) {
        plVar6 = (longlong *)param_3[1];
        if (plVar6 < (longlong *)param_3[2]) {
          param_3[1] = (longlong)(plVar6 + 1);
          *plVar6 = (longlong)plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        else {
          plVar7 = (longlong *)*param_3;
          lVar5 = (longlong)plVar6 - (longlong)plVar7 >> 3;
          if (lVar5 == 0) {
            lVar5 = 1;
LAB_1800c3395:
            plVar4 = (longlong *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)param_3[3],param_4,uVar10);
            plVar6 = (longlong *)param_3[1];
            plVar7 = (longlong *)*param_3;
            plVar9 = plVar4;
          }
          else {
            lVar5 = lVar5 * 2;
            plVar9 = plVar4;
            if (lVar5 != 0) goto LAB_1800c3395;
          }
          for (; plVar7 != plVar6; plVar7 = plVar7 + 1) {
            *plVar4 = *plVar7;
            *plVar7 = 0;
            plVar4 = plVar4 + 1;
          }
          *plVar4 = (longlong)plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
          plVar6 = (longlong *)param_3[1];
          plVar7 = (longlong *)*param_3;
          if (plVar7 != plVar6) {
            do {
              if ((longlong *)*plVar7 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar7 + 0x38))();
              }
              plVar7 = plVar7 + 1;
            } while (plVar7 != plVar6);
            plVar7 = (longlong *)*param_3;
          }
          if (plVar7 != (longlong *)0x0) {
            FUN_18074b280(plVar7);
          }
          *param_3 = (longlong)plVar9;
          param_3[1] = (longlong)(plVar4 + 1);
          param_3[2] = (longlong)(plVar9 + lVar5);
        }
      }
      (**(code **)(*plVar2 + 0x38))(plVar2);
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(longlong **)(param_1 + 0x4d0));
  }
  return param_1;
}



/* resource_collect_all_meta_meshes @ 0x1800c3470 */

void resource_collect_all_meta_meshes(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  void *_Dst;
  void *pvVar6;
  longlong lVar7;
  undefined8 *_Dst_00;
  void *pvVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *_Src;
  size_t _Size;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  lVar4 = DAT_180d91db8;
  uVar12 = 0xfffffffffffffffe;
  lVar1 = DAT_180d91db8 + 0x8b0;
  iVar5 = _Mtx_lock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar2 = *(ulonglong *)(lVar4 + 0xab0);
  pvVar8 = (void *)*param_2;
  if ((ulonglong)(param_2[2] - (longlong)pvVar8 >> 3) < uVar2) {
    if (uVar2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 8,(char)param_2[3],param_4,uVar12);
      pvVar8 = (void *)*param_2;
    }
    pvVar6 = _Dst;
    if (pvVar8 != (void *)param_2[1]) {
      _Size = param_2[1] - (longlong)pvVar8;
      pvVar6 = memmove(_Dst,pvVar8,_Size);
      pvVar8 = (void *)*param_2;
      pvVar6 = (void *)((longlong)pvVar6 + ((longlong)_Size >> 3) * 8);
    }
    if (pvVar8 != (void *)0x0) {
      FUN_18074b280();
    }
    *param_2 = (longlong)_Dst;
    param_2[1] = (longlong)pvVar6;
    param_2[2] = (longlong)((longlong)_Dst + uVar2 * 8);
  }
  lVar10 = *(longlong *)(lVar4 + 0xa98);
  do {
    if (lVar10 == lVar4 + 0xa90) {
      iVar5 = _Mtx_unlock(lVar1);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      return;
    }
    uVar3 = *(undefined8 *)(lVar10 + 0x40);
    puVar11 = (undefined8 *)param_2[1];
    if (puVar11 < (undefined8 *)param_2[2]) {
      param_2[1] = (longlong)(puVar11 + 1);
      *puVar11 = uVar3;
    }
    else {
      _Src = (undefined8 *)*param_2;
      lVar7 = (longlong)puVar11 - (longlong)_Src >> 3;
      if (lVar7 == 0) {
        lVar7 = 1;
LAB_1800c35a3:
        _Dst_00 = (undefined8 *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,(char)param_2[3],param_4,uVar12);
        puVar11 = (undefined8 *)param_2[1];
        _Src = (undefined8 *)*param_2;
      }
      else {
        lVar7 = lVar7 * 2;
        if (lVar7 != 0) goto LAB_1800c35a3;
        _Dst_00 = (undefined8 *)0x0;
      }
      puVar9 = _Dst_00;
      if (_Src != puVar11) {
        pvVar8 = memmove(_Dst_00,_Src,(longlong)puVar11 - (longlong)_Src);
        puVar9 = (undefined8 *)((longlong)pvVar8 + ((longlong)puVar11 - (longlong)_Src >> 3) * 8);
      }
      *puVar9 = uVar3;
      if (*param_2 != 0) {
        FUN_18074b280();
      }
      *param_2 = (longlong)_Dst_00;
      param_2[1] = (longlong)(puVar9 + 1);
      param_2[2] = (longlong)(_Dst_00 + lVar7);
    }
    lVar10 = FUN_180772760(lVar10);
  } while( true );
}



/* meta_mesh_node_destructor @ 0x1800c4a70 */

longlong meta_mesh_node_destructor(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = rglString_base::vftable;
  return param_1;
}



/* resource_get_blob_shadow_mesh @ 0x1800cab30 */

longlong resource_get_blob_shadow_mesh(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 uVar9;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  uVar5 = DAT_180d91db8;
  lVar2 = DAT_180d91d28;
  lVar8 = *(longlong *)(DAT_180d91d28 + 0x368);
  if (lVar8 == 0) {
    local_58 = rglVarString::vftable;
    local_40 = 0;
    local_50 = (char *)0x0;
    local_48 = 0;
    local_res8 = param_1;
    pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0,0xfffffffffffffffe);
    *pcVar4 = '\0';
    local_50 = pcVar4;
    uVar3 = FUN_18074b310(pcVar4);
    *(undefined8 *)pcVar4 = s_decal_mesh_180ae5a80._0_8_;
    *(undefined2 *)(pcVar4 + 8) = s_decal_mesh_180ae5a80._8_2_;
    pcVar4[10] = s_decal_mesh_180ae5a80[10];
    local_48 = 10;
    local_40._0_4_ = uVar3;
    uVar5 = resource_find_meta_mesh_warn(uVar5,&local_58,1);
    local_58 = rglVarString::vftable;
    FUN_18074b280(pcVar4);
    local_50 = (char *)0x0;
    local_40 = (ulonglong)local_40._4_4_ << 0x20;
    local_58 = rglString_base::vftable;
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar7 = (longlong *)FUN_1802b58b0(uVar6);
    local_res8 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    FUN_1802b62a0(uVar5,plVar7,1);
    local_res8 = (longlong *)0x0;
    local_res10 = *(longlong **)(lVar2 + 0x368);
    *(longlong **)(lVar2 + 0x368) = plVar7;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    uVar9 = 0;
    plVar7 = *(longlong **)(lVar2 + 0x368);
    pcVar1 = *(code **)(*plVar7 + 0x128);
    local_58 = rglVarString::vftable;
    local_40 = 0;
    local_50 = (char *)0x0;
    local_48 = 0;
    local_50 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *local_50 = '\0';
    uVar3 = FUN_18074b310(local_50);
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    *(undefined8 *)local_50 = s_blob_shadow_180ae5a70._0_8_;
    *(undefined4 *)(local_50 + 8) = s_blob_shadow_180ae5a70._8_4_;
    local_48 = 0xb;
    uVar5 = resource_find_material_warn(DAT_180d91db8,&local_res8,&local_58,1,uVar9);
    (*pcVar1)(plVar7,uVar5);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_58 = rglVarString::vftable;
    if (local_50 != (char *)0x0) {
      FUN_18074b280();
    }
    lVar8 = *(longlong *)(lVar2 + 0x368);
  }
  return lVar8;
}



/* mesh_add_triangle @ 0x1800cc2a0 */

undefined4 mesh_add_triangle(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  uVar3 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_50 = (longlong *)0x0;
  local_48 = (longlong *)0x0;
  local_28 = (longlong *)0x0;
  local_38 = 0;
  local_40[0] = 0;
  FUN_18026b7e0(&local_50,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar2 = FUN_180271ab0(&local_50,param_2,param_3,param_4,uVar3);
  if ((local_50 != (longlong *)0x0) && (local_48 != (longlong *)0x0)) {
    if (local_1e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_40);
    if (local_20 != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    if (local_1f != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    plVar1 = local_48;
    local_48 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_40);
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  return uVar2;
}



/* mesh_add_texcoord @ 0x1800cc3f0 */

undefined4
mesh_add_texcoord(longlong *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_50 = (longlong *)0x0;
  local_48 = (longlong *)0x0;
  local_28 = (longlong *)0x0;
  local_38 = 0;
  local_40[0] = 0;
  FUN_18026b7e0(&local_50,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar2 = FUN_180271780(&local_50,param_2,param_3,param_4,param_5);
  if ((local_50 != (longlong *)0x0) && (local_48 != (longlong *)0x0)) {
    if (local_1e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_40);
    if (local_20 != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    if (local_1f != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    plVar1 = local_48;
    local_48 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_40);
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  return uVar2;
}



/* mesh_add_vertex @ 0x1800cc550 */

undefined4 mesh_add_vertex(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar3 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0,param_4,uVar3);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar2 = FUN_1802716a0(&local_40,param_2);
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return uVar2;
}



/* mesh_apply_transform @ 0x1800cc690 */

void mesh_apply_transform(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0,param_4,uVar2);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  FUN_180274340(&local_40,param_2);
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return;
}



/* load_meta_mesh_resource @ 0x1800d07f0 */

undefined8 *
load_meta_mesh_resource(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4)

{
  longlong lVar1;
  
  lVar1 = resource_find_meta_mesh_warn(DAT_180d91db8,param_3,param_4,param_4,0,0xfffffffffffffffe);
  if (lVar1 == 0) {
    *param_2 = 0;
  }
  else {
    FUN_1802b6220(lVar1,param_2);
  }
  return param_2;
}



/* mesh_scene_instance_create @ 0x1800fe1d0 */

void mesh_scene_instance_create(undefined8 param_1,longlong *param_2,undefined1 param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong *local_res20;
  undefined8 uVar5;
  longlong *plVar6;
  longlong **pplVar7;
  
  uVar5 = 0xfffffffffffffffe;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3,0xfffffffffffffffe);
  plVar2 = (longlong *)FUN_1802b58b0(uVar1);
  plVar6 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(*param_2 + 0x18) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(*param_2 + 0x18);
  }
  (**(code **)(plVar2[0x3e] + 0x10))(plVar2 + 0x3e,puVar4);
  pplVar7 = &local_res20;
  local_res20 = (longlong *)*param_2;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x28))();
  }
  FUN_1802b6530(plVar2,0,&local_res20,1,uVar5,plVar6,pplVar7);
  if (*(longlong *)(*param_2 + 0x1b0) == 0) {
    lVar3 = *param_2 + 0x10;
  }
  else {
    lVar3 = mesh_find_root();
  }
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar3 + 8);
  }
  (**(code **)(plVar2[0x3e] + 0x10))(plVar2 + 0x3e,puVar4);
  local_res20 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_180349940(param_1,local_res20,param_3);
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}



/* mesh_scene_instance_setup @ 0x1800fe360 */

void mesh_scene_instance_setup(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180349940(param_1,*param_2,param_3,param_4,0xfffffffffffffffe);
  if ((longlong *)*param_2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800fe38f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)*param_2 + 0x38))();
    return;
  }
  return;
}



/* log_meta_mesh_resource_count @ 0x1801934a0 */

undefined8 log_meta_mesh_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_meta_mesh_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* log_mesh_resource_count @ 0x180193520 */

undefined8 log_mesh_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_mesh_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* mesh_finalize_edit @ 0x1801d7270 */

void mesh_finalize_edit(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar4 = 0xfffffffffffffffe;
  param_1 = (longlong *)*param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  iVar2 = FUN_180271040(local_38);
  if ((10 < iVar2) || ((int)((int)local_38[0x11] + ((int)local_38[0x11] >> 0x1f & 3U)) >> 2 < iVar2)
     ) {
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)local_40[3] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)local_40[3];
    }
    log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                  "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                  ,iVar2,puVar3,(int)local_38[0xc],uVar4);
  }
  local_10 = '\x01';
  if (local_38 != (longlong *)0x0) {
    if (local_e != '\0') {
      mesh_compute_bounds(local_40);
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return;
}



