/* Module 48: address range 0x18042d2b0 .. 0x180437300 */
/* 65 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18042d2b0 @ 0x18042d2b0 */

void FUN_18042d2b0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  *param_1 = rglTerrain_node::vftable;
  puVar3 = param_1 + 0xf4;
  lVar2 = 0x10;
  do {
    plVar1 = (longlong *)puVar3[-0x10];
    if (plVar1 != (longlong *)0x0) {
      if (*(char *)((longlong)plVar1 + 0x11) == '\0') {
        if (((char)plVar1[2] == '\0') && (*plVar1 != 0)) {
          FUN_18074b280();
        }
        *plVar1 = 0;
        plVar1[1] = 0;
        *(undefined1 *)(plVar1 + 2) = 0;
      }
      FUN_18074b280(plVar1);
    }
    puVar3[-0x10] = 0;
    plVar1 = (longlong *)*puVar3;
    if (plVar1 != (longlong *)0x0) {
      if (*(char *)((longlong)plVar1 + 0x11) == '\0') {
        if (((char)plVar1[2] == '\0') && (*plVar1 != 0)) {
          FUN_18074b280();
        }
        *plVar1 = 0;
        plVar1[1] = 0;
        *(undefined1 *)(plVar1 + 2) = 0;
      }
      FUN_18074b280(plVar1);
    }
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  plVar1 = (longlong *)param_1[0x105];
  if (plVar1 != (longlong *)0x0) {
    if (*(char *)((longlong)plVar1 + 0x11) == '\0') {
      if (((char)plVar1[2] == '\0') && (*plVar1 != 0)) {
        FUN_18074b280();
      }
      *plVar1 = 0;
      plVar1[1] = 0;
      *(undefined1 *)(plVar1 + 2) = 0;
    }
    FUN_18074b280(plVar1);
  }
  param_1[0x105] = 0;
  plVar1 = (longlong *)param_1[0x104];
  if (plVar1 != (longlong *)0x0) {
    if (*(char *)((longlong)plVar1 + 0x11) == '\0') {
      if (((char)plVar1[2] == '\0') && (*plVar1 != 0)) {
        FUN_18074b280();
      }
      *plVar1 = 0;
      plVar1[1] = 0;
      *(undefined1 *)(plVar1 + 2) = 0;
    }
    FUN_18074b280(plVar1);
  }
  param_1[0x104] = 0;
  if (param_1[0x111] != 0) {
    FUN_18074b280();
  }
  param_1[0x111] = 0;
  if (param_1[0x112] != 0) {
    FUN_18074b280();
  }
  param_1[0x112] = 0;
  clear_buffers_reset(param_1 + 0x106);
  FUN_180454b60(param_1 + 0x10);
  return;
}




/* terrain_normalmap_load @ 0x18042d450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_normalmap_load(longlong param_1,longlong param_2,ulonglong param_3,undefined4 param_4)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *_Dst;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  longlong local_f0;
  undefined **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  uint local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  int local_b8;
  ulonglong local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined2 local_98;
  ulonglong local_58;
  
  local_a0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = param_4;
  local_f0 = param_2;
  if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99464) == 0) {
    terrain_layer_textures_load();
  }
  else {
    terrain_heightmap_layer_load(param_1,&local_98,param_3,param_3 & 0xffffffff);
  }
  local_f8 = param_4;
  FID_conflict_sprintf_s(&local_98,0x40,(wchar_t *)"node_%d_%d_normalmap.dds",param_3 & 0xffffffff);
  FUN_180722e70(&local_e8,param_2);
  uVar8 = local_d8 + 1;
  if (uVar8 != 0) {
    uVar9 = local_d8 + 2;
    if (local_e0 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      local_e0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *local_e0 = 0;
    }
    else {
      if (uVar9 <= local_d0) goto LAB_18042d557;
      local_f8 = CONCAT31(local_f8._1_3_,0x13);
      local_e0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar9);
    }
    local_d0 = FUN_18074b310(local_e0);
  }
LAB_18042d557:
  *(undefined2 *)(local_e0 + local_d8) = DAT_180ae0560;
  lVar1 = -1;
  do {
    lVar7 = lVar1;
    lVar1 = lVar7 + 1;
  } while (*(char *)((longlong)&local_98 + lVar7 + 1) != '\0');
  iVar6 = (int)(lVar7 + 1);
  local_d8 = uVar8;
  if (iVar6 < 1) goto LAB_18042d609;
  uVar9 = uVar8 + iVar6;
  if (uVar9 != 0) {
    uVar3 = uVar9 + 1;
    if (local_e0 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_e0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_e0 = 0;
    }
    else {
      if (uVar3 <= local_d0) goto LAB_18042d5ef;
      local_f8 = CONCAT31(local_f8._1_3_,0x13);
      local_e0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar3);
    }
    local_d0 = FUN_18074b310(local_e0);
  }
LAB_18042d5ef:
  memcpy(local_e0 + local_d8,&local_98,(longlong)((int)lVar7 + 2));
  local_d8 = uVar9;
LAB_18042d609:
  cVar2 = FUN_18071fdd0(&local_e8);
  _Dst = (undefined1 *)0x0;
  if (cVar2 == '\0') {
    if ((0 < *(int *)(param_2 + 0x10)) && (*(char *)(*(longlong *)(param_1 + 0x10) + 0x30) != '\0'))
    {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x30) = 0;
      FUN_1807223c0("Cannot find terrain texture !");
    }
  }
  else {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (undefined1 *)0x0;
    local_b8 = 0;
    lVar1 = -1;
    do {
      lVar7 = lVar1;
      lVar1 = lVar7 + 1;
    } while (*(char *)((longlong)&local_98 + lVar7 + 1) != '\0');
    iVar6 = (int)(lVar7 + 1);
    if (iVar6 == 0) {
      local_b8 = 0;
    }
    else {
      uVar9 = (int)lVar7 + 2;
      uVar8 = uVar9;
      if ((int)uVar9 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
      local_c0 = _Dst;
      uVar4 = FUN_18074b310(_Dst);
      local_b0 = CONCAT44(local_b0._4_4_,uVar4);
      memcpy(_Dst,&local_98,(ulonglong)uVar9);
      local_b8 = iVar6;
    }
    uVar5 = texture_format_unknown_warn();
    FUN_18042ff40(param_1,uVar5);
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_c8 = rglVarString::vftable;
    if (_Dst != (undefined1 *)0x0) {
      FUN_18074b280(_Dst);
    }
    local_c0 = (undefined1 *)0x0;
    local_b0 = local_b0 & 0xffffffff00000000;
    local_c8 = rglString_base::vftable;
  }
  local_e8 = rglVarString::vftable;
  if (local_e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18042d770 @ 0x18042d770 */

void FUN_18042d770(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong *plVar8;
  char *pcVar9;
  longlong lVar10;
  char *pcVar11;
  int iVar12;
  longlong *local_res20;
  
  local_res20 = param_4;
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  plVar8 = (longlong *)FUN_180277160(uVar7,0);
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar9 = '\0';
  uVar5 = FUN_18074b310(pcVar9);
  uVar4 = s_terrain_node_heightmap__180b092f0._12_4_;
  uVar3 = s_terrain_node_heightmap__180b092f0._8_4_;
  uVar2 = s_terrain_node_heightmap__180b092f0._4_4_;
  *(undefined4 *)pcVar9 = s_terrain_node_heightmap__180b092f0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar2;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = s_terrain_node_heightmap__180b092f0._16_8_;
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68);
  iVar12 = *(int *)(lVar10 + 0x7b0);
  if (0 < iVar12) {
    if ((iVar12 != -0x17) && (uVar5 < iVar12 + 0x18U)) {
      pcVar9 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar9,iVar12 + 0x18U,0x10,0x13);
      FUN_18074b310(pcVar9);
      iVar12 = *(int *)(lVar10 + 0x7b0);
    }
    memcpy(pcVar9 + 0x17,*(void **)(lVar10 + 0x7a8),(longlong)(iVar12 + 1));
  }
  pcVar11 = "";
  if (pcVar9 != (char *)0x0) {
    pcVar11 = pcVar9;
  }
  (**(code **)(plVar8[2] + 0x10))(plVar8 + 2,pcVar11);
  lVar10 = FUN_18042dc50(&local_res20);
  *(undefined1 *)(lVar10 + 0x11) = 1;
  *(longlong *)(param_1 + 0x828) = lVar10;
  gpu_device_create_texture_from_image(DAT_180d91cf8,lVar10,0,0,plVar8,
                *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0xc4));
  FUN_180279c60(plVar8);
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
    (**(code **)(*plVar8 + 0x28))(plVar8);
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  plVar1 = *(longlong **)(param_1 + 0x1c0);
  *(longlong **)(param_1 + 0x1c0) = plVar8;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))();
    (**(code **)(*plVar8 + 0x38))(plVar8);
  }
  *(undefined1 *)(lVar10 + 0x11) = 0;
  if (pcVar9 != (char *)0x0) {
    FUN_18074b280(pcVar9);
  }
  iVar12 = 0;
  do {
    iVar6 = *(int *)param_4[1];
    param_4[1] = (longlong)((int *)param_4[1] + 1);
    if ((iVar6 != 0) && (lVar10 = FUN_18042dc50(&local_res20), lVar10 != 0)) {
      *(undefined4 *)(lVar10 + 0x54) = 0xc;
      FUN_18042fd60(param_1,iVar12,lVar10);
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x10);
  iVar12 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99378);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  plVar8 = (longlong *)FUN_180277160(uVar7,0);
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar9 = '\0';
  uVar5 = FUN_18074b310(pcVar9);
  uVar4 = s_terrain_node_normalmap__180b092d8._12_4_;
  uVar3 = s_terrain_node_normalmap__180b092d8._8_4_;
  uVar2 = s_terrain_node_normalmap__180b092d8._4_4_;
  *(undefined4 *)pcVar9 = s_terrain_node_normalmap__180b092d8._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar2;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = s_terrain_node_normalmap__180b092d8._16_8_;
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68);
  iVar6 = *(int *)(lVar10 + 0x7b0);
  if (0 < iVar6) {
    if ((iVar6 != -0x17) && (uVar5 < iVar6 + 0x18U)) {
      pcVar9 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar9,iVar6 + 0x18U,0x10,0x13);
      FUN_18074b310(pcVar9);
      iVar6 = *(int *)(lVar10 + 0x7b0);
    }
    memcpy(pcVar9 + 0x17,*(void **)(lVar10 + 0x7a8),(longlong)(iVar6 + 1));
  }
  pcVar11 = "";
  if (pcVar9 != (char *)0x0) {
    pcVar11 = pcVar9;
  }
  (**(code **)(plVar8[2] + 0x10))(plVar8 + 2,pcVar11);
  uVar7 = FUN_18042dc50(&local_res20);
  if (iVar12 < 1) {
    *(undefined8 *)(param_1 + 0x820) = uVar7;
    gpu_device_create_texture_from_image(DAT_180d91cf8,uVar7,0,0,plVar8,
                  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0xc4));
    FUN_180279c60(plVar8);
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
      (**(code **)(*plVar8 + 0x28))(plVar8);
      local_res20 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    local_res20 = *(longlong **)(param_1 + 0x138);
    *(longlong **)(param_1 + 0x138) = plVar8;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))();
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
  }
  if (pcVar9 != (char *)0x0) {
    FUN_18074b280(pcVar9);
  }
  return;
}




/* FUN_18042dc50 @ 0x18042dc50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_18042dc50(longlong *param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  char *_Src;
  undefined8 *puVar7;
  int *piVar8;
  size_t _Size;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined2 uStack_ea;
  undefined2 uStack_e8;
  undefined1 uStack_e6;
  undefined5 uStack_e5;
  undefined8 local_d8;
  int local_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int local_b0;
  int local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined2 local_90;
  undefined1 local_8e;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  ushort uStack_3e;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined5 uStack_39;
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  puVar7 = (undefined8 *)0x0;
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_90 = 0;
  local_8e = 3;
  uStack_3e = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  local_4c = 0;
  uStack_44 = 0;
  uStack_42 = 0;
  uStack_40 = 0;
  uStack_3a = 0;
  local_8c = 0;
  uStack_84 = 0;
  local_7c = 0;
  uStack_74 = 0;
  local_6c = 0;
  uStack_64 = 0;
  local_5c = 0;
  uStack_54 = 0;
  local_a8 = 0;
  lVar3 = *param_1;
  piVar4 = *(int **)(lVar3 + 8);
  iVar2 = *piVar4;
  *(int **)(lVar3 + 8) = piVar4 + 1;
  if (iVar2 != 0x30484354) goto LAB_18042df82;
  iVar2 = piVar4[1];
  piVar8 = piVar4 + 2;
  *(int **)(lVar3 + 8) = piVar8;
  if (iVar2 == 2) {
    iVar2 = *piVar8;
    *(int **)(lVar3 + 8) = piVar4 + 3;
    if (iVar2 == 0x14) {
      iVar2 = piVar4[3];
      *(int **)(lVar3 + 8) = piVar4 + 4;
      iVar5 = piVar4[4];
      iStack_cc = piVar4[5];
      iStack_c8 = piVar4[6];
      iStack_c4 = piVar4[7];
      local_b0 = piVar4[8];
      *(int **)(lVar3 + 8) = piVar4 + 9;
      local_d0 = iVar5;
      _Src = (char *)render_texture_format_name(iVar5);
      strcpy_s((char *)&local_8c,0x40,_Src);
      local_4c = CONCAT44(iStack_cc,iVar5);
      uStack_44 = (undefined2)iStack_c8;
      uStack_42 = (undefined2)((uint)iStack_c8 >> 0x10);
      uStack_40 = (undefined2)iStack_c4;
      uStack_3e = (ushort)((uint)iStack_c4 >> 0x10) & 0xff;
      uStack_3c = (undefined1)local_b0;
      uStack_3b = (undefined1)((uint)iStack_c4 >> 0x18);
      uStack_3a = 0;
      FUN_1802e4d30(&local_a0);
      local_a8 = iVar2;
LAB_18042de26:
      _Size = (size_t)(int)local_98;
      memcpy(local_a0,*(void **)(lVar3 + 8),_Size);
      bVar6 = true;
      *(longlong *)(lVar3 + 8) = *(longlong *)(lVar3 + 8) + _Size;
    }
    else {
      bVar6 = false;
    }
  }
  else {
    if (iVar2 != 3) goto LAB_18042df82;
    iVar2 = *piVar8;
    *(int **)(lVar3 + 8) = piVar4 + 3;
    if (iVar2 == 0x58) {
      iVar2 = piVar4[3];
      *(int **)(lVar3 + 8) = piVar4 + 4;
      local_8c = *(undefined8 *)(piVar4 + 4);
      uStack_84 = *(undefined8 *)(piVar4 + 6);
      local_7c = *(undefined8 *)(piVar4 + 8);
      uStack_74 = *(undefined8 *)(piVar4 + 10);
      local_6c = *(undefined8 *)(piVar4 + 0xc);
      uStack_64 = *(undefined8 *)(piVar4 + 0xe);
      local_5c = *(undefined8 *)(piVar4 + 0x10);
      uStack_54 = *(undefined8 *)(piVar4 + 0x12);
      local_4c = *(undefined8 *)(piVar4 + 0x14);
      uVar1 = *(undefined8 *)(piVar4 + 0x16);
      uStack_44 = (undefined2)uVar1;
      uStack_42 = (undefined2)((ulonglong)uVar1 >> 0x10);
      uStack_40 = (undefined2)((ulonglong)uVar1 >> 0x20);
      uStack_3e = (ushort)((ulonglong)uVar1 >> 0x30);
      uVar1 = *(undefined8 *)(piVar4 + 0x18);
      uStack_3c = (undefined1)uVar1;
      uStack_3b = (undefined1)((ulonglong)uVar1 >> 8);
      uStack_39 = (undefined5)((ulonglong)uVar1 >> 0x18);
      *(longlong *)(lVar3 + 8) = *(longlong *)(lVar3 + 8) + 0x58;
      uStack_3a = 0;
      FUN_1802e4d30(&local_a0);
      local_a8 = iVar2;
      goto LAB_18042de26;
    }
    bVar6 = false;
  }
  if (bVar6) {
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
    *puVar7 = 0;
    puVar7[1] = 0;
    *(undefined2 *)(puVar7 + 2) = 0;
    *(undefined1 *)((longlong)puVar7 + 0x12) = 3;
    *(undefined4 *)((longlong)puVar7 + 0x62) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x54) = 0;
    *(undefined4 *)((longlong)puVar7 + 0x5c) = 0;
    *(undefined2 *)(puVar7 + 0xc) = 0;
    *(undefined1 *)((longlong)puVar7 + 0x66) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x34) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x3c) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x44) = 0;
    *(undefined8 *)((longlong)puVar7 + 0x4c) = 0;
    *puVar7 = local_a0;
    puVar7[1] = local_98;
    *(char *)(puVar7 + 2) = (char)local_90;
    *(undefined8 *)((longlong)puVar7 + 0x14) = local_8c;
    *(undefined8 *)((longlong)puVar7 + 0x1c) = uStack_84;
    *(undefined8 *)((longlong)puVar7 + 0x24) = local_7c;
    *(undefined8 *)((longlong)puVar7 + 0x2c) = uStack_74;
    *(undefined8 *)((longlong)puVar7 + 0x34) = local_6c;
    *(undefined8 *)((longlong)puVar7 + 0x3c) = uStack_64;
    *(undefined8 *)((longlong)puVar7 + 0x44) = local_5c;
    *(undefined8 *)((longlong)puVar7 + 0x4c) = uStack_54;
    *(undefined8 *)((longlong)puVar7 + 0x54) = local_4c;
    *(ulonglong *)((longlong)puVar7 + 0x5c) =
         CONCAT26(uStack_3e,CONCAT24(uStack_40,CONCAT22(uStack_42,uStack_44)));
    *(ulonglong *)((longlong)puVar7 + 100) =
         CONCAT53(uStack_39,CONCAT12(uStack_3a,CONCAT11(uStack_3b,uStack_3c)));
    local_a0 = (void *)0x0;
    local_98 = 0;
    uStack_ea = 0;
    uStack_e8 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e6 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_8c = 0;
    uStack_84 = 0;
    local_7c = 0;
    uStack_74 = 0;
    local_6c = 0;
    uStack_64 = 0;
    local_5c = 0;
    uStack_54 = 0;
    local_4c = 0;
    uStack_44 = 0;
    uStack_42 = 0;
    uStack_40 = 0;
    uStack_3e = 0;
    uStack_3c = 0;
    uStack_3b = 0;
    uStack_3a = 0;
    uStack_39 = uStack_e5;
  }
LAB_18042df82:
  if (((local_90._1_1_ == '\0') && ((char)local_90 == '\0')) && (local_a0 != (void *)0x0)) {
    FUN_18074b280();
  }
  return puVar7;
}




/* FUN_18042dfd0 @ 0x18042dfd0 */

void FUN_18042dfd0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  longlong *plVar17;
  char *pcVar18;
  longlong lVar19;
  undefined8 *puVar20;
  void *_Dst;
  int *piVar21;
  char *pcVar22;
  ulonglong uVar23;
  size_t _Size;
  int iVar24;
  longlong *local_res20;
  
  local_res20 = param_4;
  uVar16 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  plVar17 = (longlong *)FUN_180277160(uVar16,0);
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x28))(plVar17);
  }
  iVar24 = 0;
  pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar18 = '\0';
  uVar14 = FUN_18074b310(pcVar18);
  uVar4 = s_terrain_node_heightmap__180b092f0._12_4_;
  uVar3 = s_terrain_node_heightmap__180b092f0._8_4_;
  uVar2 = s_terrain_node_heightmap__180b092f0._4_4_;
  *(undefined4 *)pcVar18 = s_terrain_node_heightmap__180b092f0._0_4_;
  *(undefined4 *)(pcVar18 + 4) = uVar2;
  *(undefined4 *)(pcVar18 + 8) = uVar3;
  *(undefined4 *)(pcVar18 + 0xc) = uVar4;
  *(undefined8 *)(pcVar18 + 0x10) = s_terrain_node_heightmap__180b092f0._16_8_;
  lVar19 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68);
  iVar15 = *(int *)(lVar19 + 0x7b0);
  if (0 < iVar15) {
    if ((iVar15 != -0x17) && (uVar14 < iVar15 + 0x18U)) {
      pcVar18 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar18,iVar15 + 0x18U,0x10,0x13);
      FUN_18074b310(pcVar18);
      iVar15 = *(int *)(lVar19 + 0x7b0);
    }
    memcpy(pcVar18 + 0x17,*(void **)(lVar19 + 0x7a8),(longlong)(iVar15 + 1));
  }
  pcVar22 = "";
  if (pcVar18 != (char *)0x0) {
    pcVar22 = pcVar18;
  }
  (**(code **)(plVar17[2] + 0x10))(plVar17 + 2,pcVar22);
  lVar19 = FUN_18042e670(&local_res20,0xd);
  *(undefined1 *)(lVar19 + 0x11) = 1;
  *(longlong *)(param_1 + 0x828) = lVar19;
  if (DAT_180d8dcc6 == '\0') {
    gpu_device_create_texture_from_image(DAT_180d91cf8,lVar19,0,0,plVar17,
                  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0xc4));
    FUN_180279c60(plVar17);
  }
  else {
    uVar5 = *(undefined8 *)(lVar19 + 0x1c);
    uVar6 = *(undefined8 *)(lVar19 + 0x24);
    uVar7 = *(undefined8 *)(lVar19 + 0x2c);
    uVar8 = *(undefined8 *)(lVar19 + 0x34);
    uVar9 = *(undefined8 *)(lVar19 + 0x3c);
    uVar10 = *(undefined8 *)(lVar19 + 0x44);
    uVar11 = *(undefined8 *)(lVar19 + 0x4c);
    uVar12 = *(undefined8 *)(lVar19 + 0x54);
    uVar13 = *(undefined8 *)(lVar19 + 0x5c);
    uVar16 = *(undefined8 *)(lVar19 + 100);
    *(undefined8 *)((longlong)plVar17 + 0x2e4) = *(undefined8 *)(lVar19 + 0x14);
    *(undefined8 *)((longlong)plVar17 + 0x2ec) = uVar5;
    *(undefined8 *)((longlong)plVar17 + 0x2f4) = uVar6;
    *(undefined8 *)((longlong)plVar17 + 0x2fc) = uVar7;
    *(undefined8 *)((longlong)plVar17 + 0x304) = uVar8;
    *(undefined8 *)((longlong)plVar17 + 0x30c) = uVar9;
    *(undefined8 *)((longlong)plVar17 + 0x314) = uVar10;
    *(undefined8 *)((longlong)plVar17 + 0x31c) = uVar11;
    *(undefined8 *)((longlong)plVar17 + 0x324) = uVar12;
    *(undefined8 *)((longlong)plVar17 + 0x32c) = uVar13;
    *(undefined8 *)((longlong)plVar17 + 0x334) = uVar16;
  }
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x28))(plVar17);
    (**(code **)(*plVar17 + 0x28))(plVar17);
  }
  plVar1 = *(longlong **)(param_1 + 0x1c0);
  *(longlong **)(param_1 + 0x1c0) = plVar17;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x38))();
  }
  *(undefined1 *)(lVar19 + 0x11) = 0;
  if (pcVar18 != (char *)0x0) {
    FUN_18074b280(pcVar18);
  }
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x38))(plVar17);
  }
  do {
    iVar15 = *(int *)param_4[1];
    param_4[1] = (longlong)((int *)param_4[1] + 1);
    if (iVar15 != 0) {
      puVar20 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
      *puVar20 = 0;
      puVar20[1] = 0;
      *(undefined2 *)(puVar20 + 2) = 0;
      *(undefined4 *)((longlong)puVar20 + 0x62) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x54) = 0;
      *(undefined4 *)((longlong)puVar20 + 0x5c) = 0;
      *(undefined2 *)(puVar20 + 0xc) = 0;
      *(undefined1 *)((longlong)puVar20 + 0x66) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x2c) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar20 + 0x4c) = 0;
      *(undefined1 *)((longlong)puVar20 + 0x12) = 0x23;
      iVar15 = *(int *)param_4[1];
      _Size = (size_t)iVar15;
      piVar21 = (int *)param_4[1] + 1;
      param_4[1] = (longlong)piVar21;
      if (iVar15 == 0) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,3);
        piVar21 = (int *)param_4[1];
      }
      memcpy(_Dst,piVar21,_Size);
      param_4[1] = param_4[1] + _Size;
      FUN_1802ec390(_Dst,iVar15,puVar20);
      *(undefined4 *)((longlong)puVar20 + 0x54) = 0xc;
      if (_Dst != (void *)0x0) {
        FUN_18074b280(_Dst);
      }
      FUN_18042fd60(param_1,iVar24,puVar20);
    }
    iVar24 = iVar24 + 1;
  } while (iVar24 < 0x10);
  if ((*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99378) < 1) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x198) == 0)) {
    uVar16 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    plVar17 = (longlong *)FUN_180277160(uVar16,0);
    pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
    *pcVar18 = '\0';
    uVar14 = FUN_18074b310(pcVar18);
    uVar4 = s_terrain_node_normalmap__180b092d8._12_4_;
    uVar3 = s_terrain_node_normalmap__180b092d8._8_4_;
    uVar2 = s_terrain_node_normalmap__180b092d8._4_4_;
    *(undefined4 *)pcVar18 = s_terrain_node_normalmap__180b092d8._0_4_;
    *(undefined4 *)(pcVar18 + 4) = uVar2;
    *(undefined4 *)(pcVar18 + 8) = uVar3;
    *(undefined4 *)(pcVar18 + 0xc) = uVar4;
    *(undefined8 *)(pcVar18 + 0x10) = s_terrain_node_normalmap__180b092d8._16_8_;
    lVar19 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68);
    iVar15 = *(int *)(lVar19 + 0x7b0);
    if (0 < iVar15) {
      if ((iVar15 != -0x17) && (uVar14 < iVar15 + 0x18U)) {
        pcVar18 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar18,iVar15 + 0x18U,0x10,0x13);
        FUN_18074b310(pcVar18);
        iVar15 = *(int *)(lVar19 + 0x7b0);
      }
      memcpy(pcVar18 + 0x17,*(void **)(lVar19 + 0x7a8),(longlong)(iVar15 + 1));
    }
    pcVar22 = "";
    if (pcVar18 != (char *)0x0) {
      pcVar22 = pcVar18;
    }
    (**(code **)(plVar17[2] + 0x10))(plVar17 + 2,pcVar22);
    lVar19 = FUN_18042e670(&local_res20,0,0);
    *(longlong *)(param_1 + 0x820) = lVar19;
    if (DAT_180d8dcc6 == '\0') {
      gpu_device_create_texture_from_image(DAT_180d91cf8,lVar19,0,0,plVar17,
                    *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0xc4));
      FUN_180279c60(plVar17);
    }
    else {
      uVar16 = *(undefined8 *)(lVar19 + 0x1c);
      *(undefined8 *)((longlong)plVar17 + 0x2e4) = *(undefined8 *)(lVar19 + 0x14);
      *(undefined8 *)((longlong)plVar17 + 0x2ec) = uVar16;
      uVar16 = *(undefined8 *)(lVar19 + 0x2c);
      *(undefined8 *)((longlong)plVar17 + 0x2f4) = *(undefined8 *)(lVar19 + 0x24);
      *(undefined8 *)((longlong)plVar17 + 0x2fc) = uVar16;
      uVar16 = *(undefined8 *)(lVar19 + 0x3c);
      *(undefined8 *)((longlong)plVar17 + 0x304) = *(undefined8 *)(lVar19 + 0x34);
      *(undefined8 *)((longlong)plVar17 + 0x30c) = uVar16;
      uVar16 = *(undefined8 *)(lVar19 + 0x4c);
      *(undefined8 *)((longlong)plVar17 + 0x314) = *(undefined8 *)(lVar19 + 0x44);
      *(undefined8 *)((longlong)plVar17 + 0x31c) = uVar16;
      uVar2 = *(undefined4 *)(lVar19 + 0x58);
      uVar3 = *(undefined4 *)(lVar19 + 0x5c);
      uVar4 = *(undefined4 *)(lVar19 + 0x60);
      *(undefined4 *)((longlong)plVar17 + 0x324) = *(undefined4 *)(lVar19 + 0x54);
      *(undefined4 *)(plVar17 + 0x65) = uVar2;
      *(undefined4 *)((longlong)plVar17 + 0x32c) = uVar3;
      *(undefined4 *)(plVar17 + 0x66) = uVar4;
      *(undefined8 *)((longlong)plVar17 + 0x334) = *(undefined8 *)(lVar19 + 100);
    }
    if (plVar17 != (longlong *)0x0) {
      (**(code **)(*plVar17 + 0x28))(plVar17);
      (**(code **)(*plVar17 + 0x28))(plVar17);
      local_res20 = plVar17;
      (**(code **)(*plVar17 + 0x28))(plVar17);
    }
    local_res20 = *(longlong **)(param_1 + 0x138);
    *(longlong **)(param_1 + 0x138) = plVar17;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    if (plVar17 != (longlong *)0x0) {
      (**(code **)(*plVar17 + 0x38))();
      (**(code **)(*plVar17 + 0x38))(plVar17);
    }
    if (pcVar18 != (char *)0x0) {
      FUN_18074b280(pcVar18);
    }
  }
  else {
    uVar23 = (ulonglong)*(int *)param_4[1];
    piVar21 = (int *)param_4[1] + 1;
    param_4[1] = (longlong)piVar21;
    if ((ulonglong)((param_4[2] - (longlong)piVar21) + *param_4) <= uVar23) {
      rgl_buffer_allocate(param_4,(uVar23 - *param_4) + (longlong)piVar21);
      piVar21 = (int *)param_4[1];
    }
    param_4[1] = (longlong)piVar21 + uVar23;
  }
  return;
}




/* FUN_18042e670 @ 0x18042e670 */

undefined8 * FUN_18042e670(longlong *param_1,undefined8 param_2,char param_3)

{
  longlong *plVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 *puVar5;
  void *_Dst;
  size_t _Size;
  
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  _Dst = (void *)0x0;
  *puVar5 = 0;
  puVar5[1] = 0;
  *(undefined2 *)(puVar5 + 2) = 0;
  *(undefined4 *)((longlong)puVar5 + 0x62) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x54) = 0;
  *(undefined4 *)((longlong)puVar5 + 0x5c) = 0;
  *(undefined2 *)(puVar5 + 0xc) = 0;
  *(undefined1 *)((longlong)puVar5 + 0x66) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x14) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x1c) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x24) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x2c) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x34) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x3c) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x44) = 0;
  *(undefined8 *)((longlong)puVar5 + 0x4c) = 0;
  *(undefined1 *)((longlong)puVar5 + 0x12) = 0x23;
  piVar3 = *(int **)(*param_1 + 8);
  iVar2 = *piVar3;
  _Size = (size_t)iVar2;
  *(int **)(*param_1 + 8) = piVar3 + 1;
  if (iVar2 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,3);
  }
  lVar4 = *param_1;
  memcpy(_Dst,*(void **)(lVar4 + 8),_Size);
  plVar1 = (longlong *)(lVar4 + 8);
  *plVar1 = *plVar1 + _Size;
  FUN_1802ec390(_Dst,iVar2,puVar5);
  if (param_3 != '\0') {
    *(undefined4 *)((longlong)puVar5 + 0x54) = 0xc;
  }
  if (_Dst != (void *)0x0) {
    FUN_18074b280(_Dst);
  }
  return puVar5;
}




/* terrain_heightmap_layer_load @ 0x18042e790 */

void terrain_heightmap_layer_load(longlong param_1,wchar_t *param_2,undefined8 param_3,ulonglong param_4,
                  undefined4 param_5,longlong param_6)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 *_Dst;
  byte bVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong *local_98;
  undefined **local_78;
  undefined1 *local_70;
  uint local_68;
  uint local_60;
  undefined4 local_5c;
  undefined **local_58;
  undefined1 *local_50;
  uint local_48;
  undefined8 local_40;
  longlong lVar10;
  
  FID_conflict_sprintf_s(param_2,0x40,(wchar_t *)"node_%d_%d_heightmap.dds",param_4,param_5);
  FUN_180722e70(&local_78,param_6);
  uVar12 = local_68 + 1;
  if (uVar12 != 0) {
    uVar13 = local_68 + 2;
    if (local_70 == (undefined1 *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_70 = 0;
    }
    else {
      if (uVar13 <= local_60) goto LAB_18042e85c;
      local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar13,0x10,0x13);
    }
    local_60 = FUN_18074b310(local_70);
  }
LAB_18042e85c:
  *(undefined2 *)(local_70 + local_68) = DAT_180ae0560;
  local_68 = uVar12;
  if (param_2 == (wchar_t *)0x0) goto LAB_18042e904;
  lVar8 = -1;
  do {
    lVar9 = lVar8;
    lVar8 = lVar9 + 1;
  } while (*(char *)((longlong)param_2 + lVar8) != '\0');
  if ((int)lVar8 < 1) goto LAB_18042e904;
  uVar13 = uVar12 + (int)lVar8;
  if (uVar13 != 0) {
    uVar3 = uVar13 + 1;
    if (local_70 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_70 = 0;
    }
    else {
      if (uVar3 <= local_60) goto LAB_18042e8ec;
      local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar3,0x10,0x13);
    }
    local_60 = FUN_18074b310(local_70);
  }
LAB_18042e8ec:
  memcpy(local_70 + local_68,param_2,(longlong)((int)lVar9 + 2));
  local_68 = uVar13;
LAB_18042e904:
  cVar2 = FUN_18071fdd0(&local_78);
  iVar11 = 0;
  if (cVar2 != '\0') {
    FUN_180722ca0(&local_58,param_2);
    texture_format_unknown_warn();
    local_58 = rglVarString::vftable;
    if (local_50 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_50 = (undefined1 *)0x0;
    local_40 = (ulonglong)local_40._4_4_ << 0x20;
    local_58 = rglString_base::vftable;
    if (local_98 != (longlong *)0x0) {
      (**(code **)(*local_98 + 0x28))();
      (**(code **)(*local_98 + 0x28))(local_98);
    }
    plVar1 = *(longlong **)(param_1 + 0x1c0);
    *(longlong **)(param_1 + 0x1c0) = local_98;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    if (local_98 != (longlong *)0x0) {
      (**(code **)(*local_98 + 0x38))();
      (**(code **)(*local_98 + 0x38))();
    }
  }
  local_78 = rglVarString::vftable;
  if (local_70 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  lVar8 = 0x80;
  do {
    local_60 = 0;
    local_70 = (undefined1 *)0x0;
    local_78 = rglString_base::vftable;
    bVar7 = (byte)iVar11;
    if ((((((*(uint *)(param_1 + 0x878) >> (bVar7 & 0x1f) & 1) != 0) ||
          ((*(uint *)(param_1 + 0x87c) >> (bVar7 & 0x1f) & 1) != 0)) ||
         ((*(uint *)(param_1 + 0x880) >> (bVar7 & 0x1f) & 1) != 0)) ||
        ((*(uint *)(param_1 + 0x884) >> (bVar7 & 0x1f) & 1) != 0)) &&
       ((iVar11 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78) &&
        (*(char *)(*(longlong *)(lVar8 + *(longlong *)(param_1 + 0x10)) + 0x150) == '\0')))) {
      FID_conflict_sprintf_s
                (param_2,0x40,(wchar_t *)"node_%d_%d_layer%d.dds",param_4 & 0xffffffff,param_5,
                 iVar11);
      FUN_180722e70(&local_78,param_6);
      uVar12 = local_68 + 1;
      if (uVar12 != 0) {
        uVar13 = local_68 + 2;
        if (local_70 == (undefined1 *)0x0) {
          if ((int)uVar13 < 0x10) {
            uVar13 = 0x10;
          }
          local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
          *local_70 = 0;
        }
        else {
          if (uVar13 <= local_60) goto LAB_18042eaf4;
          local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar13,0x10,0x13);
        }
        local_60 = FUN_18074b310(local_70);
      }
LAB_18042eaf4:
      *(undefined2 *)(local_70 + local_68) = DAT_180ae0560;
      local_68 = uVar12;
      if (param_2 != (wchar_t *)0x0) {
        lVar9 = -1;
        do {
          lVar10 = lVar9;
          lVar9 = lVar10 + 1;
        } while (*(char *)((longlong)param_2 + lVar9) != '\0');
        if (0 < (int)lVar9) {
          uVar13 = uVar12 + (int)lVar9;
          if (uVar13 != 0) {
            uVar3 = uVar13 + 1;
            if (local_70 == (undefined1 *)0x0) {
              if ((int)uVar3 < 0x10) {
                uVar3 = 0x10;
              }
              local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
              *local_70 = 0;
            }
            else {
              if (uVar3 <= local_60) goto LAB_18042eb9a;
              local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar3,0x10,0x13);
            }
            local_60 = FUN_18074b310(local_70);
          }
LAB_18042eb9a:
          memcpy(local_70 + local_68,param_2,(longlong)((int)lVar10 + 2));
          local_68 = uVar13;
        }
      }
      cVar2 = FUN_18071fdd0(&local_78);
      if (cVar2 == '\0') {
        if ((0 < *(int *)(param_6 + 0x10)) &&
           (*(char *)(*(longlong *)(param_1 + 0x10) + 0x30) != '\0')) {
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x30) = 0;
          FUN_1807223c0("Cannot find terrain texture : %s !",param_2);
        }
      }
      else {
        puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
        _Dst = (undefined1 *)0x0;
        *puVar6 = 0;
        puVar6[1] = 0;
        *(undefined2 *)(puVar6 + 2) = 0;
        *(undefined1 *)((longlong)puVar6 + 0x12) = 3;
        *(undefined4 *)((longlong)puVar6 + 0x62) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x54) = 0;
        *(undefined4 *)((longlong)puVar6 + 0x5c) = 0;
        *(undefined2 *)(puVar6 + 0xc) = 0;
        *(undefined1 *)((longlong)puVar6 + 0x66) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x24) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x34) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x3c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x44) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x4c) = 0;
        local_58 = rglVarString::vftable;
        local_40 = 0;
        local_50 = (undefined1 *)0x0;
        local_48 = 0;
        if (local_68 == 0) {
LAB_18042ecae:
          if (local_70 != (undefined1 *)0x0) {
            local_48 = 0;
            if (_Dst != (undefined1 *)0x0) {
              *_Dst = 0;
            }
            local_40 = local_40 & 0xffffffff;
          }
        }
        else {
          iVar4 = local_68 + 1;
          if (iVar4 < 0x10) {
            iVar4 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
          *_Dst = 0;
          local_50 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_40 = CONCAT44(local_40._4_4_,uVar5);
          if (local_68 == 0) goto LAB_18042ecae;
          memcpy(_Dst,local_70,(ulonglong)(local_68 + 1));
          local_48 = local_68;
          local_40 = CONCAT44(local_5c,(undefined4)local_40);
        }
        resource_load_image(&local_58,puVar6);
        local_58 = rglVarString::vftable;
        if (local_50 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_50 = (undefined1 *)0x0;
        local_40 = local_40 & 0xffffffff00000000;
        local_58 = rglString_base::vftable;
        *(undefined4 *)((longlong)puVar6 + 0x54) = 0xc;
        FUN_18042fd60(param_1,iVar11,puVar6);
      }
      local_78 = rglVarString::vftable;
      if (local_70 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    iVar11 = iVar11 + 1;
    lVar8 = lVar8 + 8;
    if (0xf < iVar11) {
      return;
    }
  } while( true );
}




/* terrain_layer_textures_load @ 0x18042ed90 */

void terrain_layer_textures_load(longlong param_1,wchar_t *param_2,undefined8 param_3,ulonglong param_4,
                  undefined4 param_5,longlong param_6)

{
  uint uVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *_Dst;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  longlong lVar12;
  ulonglong uVar14;
  int iVar15;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined8 local_90;
  longlong *local_88;
  longlong *local_80;
  longlong *local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined8 local_50;
  longlong **local_48;
  longlong lVar13;
  
  local_50 = 0xfffffffffffffffe;
  iVar15 = 0;
  uVar14 = param_4;
  do {
    puVar11 = (undefined1 *)0x0;
    if ((iVar15 == 0) ||
       (((*(uint *)(param_1 + 0x878 +
                   (longlong)*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x342c)
                   * 4) >> ((byte)(iVar15 + -1) & 0x1f) & 1) != 0 &&
        (iVar15 + -1 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78))))) {
      FID_conflict_sprintf_s(param_2,0x40,(wchar_t *)"node_%d_%d_layer%d.dds",uVar14,param_5,iVar15)
      ;
      uVar5 = 0;
      local_a8 = rglVarString::vftable;
      local_90 = 0;
      local_a0 = (undefined1 *)0x0;
      local_98 = 0;
      _Dst = puVar11;
      puVar9 = puVar11;
      if (*(int *)(param_6 + 0x10) == 0) {
LAB_18042eec6:
        uVar6 = (uint)puVar9;
        if (*(longlong *)(param_6 + 8) != 0) {
          local_98 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_90 = local_90 & 0xffffffff;
        }
      }
      else {
        iVar4 = *(int *)(param_6 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *_Dst = 0;
        local_a0 = _Dst;
        puVar9 = (undefined1 *)FUN_18074b310(_Dst);
        uVar6 = (uint)puVar9;
        local_90 = CONCAT44(local_90._4_4_,uVar6);
        if (*(int *)(param_6 + 0x10) == 0) goto LAB_18042eec6;
        memcpy(_Dst,*(void **)(param_6 + 8),(ulonglong)(*(int *)(param_6 + 0x10) + 1));
        uVar5 = *(uint *)(param_6 + 0x10);
        puVar11 = (undefined1 *)(ulonglong)uVar5;
        local_90 = CONCAT44(*(undefined4 *)(param_6 + 0x1c),(undefined4)local_90);
        local_98 = uVar5;
      }
      uVar1 = uVar5 + 1;
      if (uVar1 != 0) {
        uVar5 = uVar5 + 2;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *_Dst = 0;
        }
        else {
          if (uVar5 <= uVar6) goto LAB_18042ef54;
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10,0x13);
        }
        local_a0 = _Dst;
        uVar6 = FUN_18074b310(_Dst);
        local_90 = CONCAT44(local_90._4_4_,uVar6);
      }
LAB_18042ef54:
      *(undefined2 *)(puVar11 + (longlong)_Dst) = DAT_180ae0560;
      local_98 = uVar1;
      if (param_2 != (wchar_t *)0x0) {
        lVar12 = -1;
        do {
          lVar13 = lVar12;
          lVar12 = lVar13 + 1;
        } while (*(char *)((longlong)param_2 + lVar12) != '\0');
        if (0 < (int)lVar12) {
          uVar5 = (int)lVar12 + uVar1;
          if (uVar5 != 0) {
            uVar7 = uVar5 + 1;
            if (_Dst == (undefined1 *)0x0) {
              if ((int)uVar7 < 0x10) {
                uVar7 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
              *_Dst = 0;
            }
            else {
              if (uVar7 <= uVar6) goto LAB_18042eff1;
              _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar7,0x10,0x13);
            }
            local_a0 = _Dst;
            uVar8 = FUN_18074b310(_Dst);
            local_90 = CONCAT44(local_90._4_4_,uVar8);
          }
LAB_18042eff1:
          memcpy(_Dst + uVar1,param_2,(longlong)((int)lVar13 + 2));
          local_98 = uVar5;
        }
      }
      cVar3 = FUN_18071fdd0(&local_a8);
      if (cVar3 == '\0') {
        if ((0 < *(int *)(param_6 + 0x10)) &&
           (*(char *)(*(longlong *)(param_1 + 0x10) + 0x30) != '\0')) {
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x30) = 0;
          FUN_1807223c0("Cannot find terrain textures !");
        }
      }
      else if (iVar15 == 0) {
        FUN_180722ca0(&local_70,param_2);
        texture_format_unknown_warn();
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
        local_68 = 0;
        local_58 = 0;
        local_70 = rglString_base::vftable;
        local_88 = local_80;
        if (local_80 != (longlong *)0x0) {
          (**(code **)(*local_80 + 0x28))();
        }
        plVar2 = local_88;
        local_48 = &local_88;
        local_78 = local_88;
        if (local_88 != (longlong *)0x0) {
          (**(code **)(*local_88 + 0x28))(local_88);
        }
        local_78 = *(longlong **)(param_1 + 0x1c0);
        *(longlong **)(param_1 + 0x1c0) = plVar2;
        if (local_78 != (longlong *)0x0) {
          (**(code **)(*local_78 + 0x38))();
        }
        if (local_88 != (longlong *)0x0) {
          (**(code **)(*local_88 + 0x38))();
        }
        if (local_80 != (longlong *)0x0) {
          (**(code **)(*local_80 + 0x38))();
        }
      }
      else {
        puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
        *puVar10 = 0;
        puVar10[1] = 0;
        *(undefined2 *)(puVar10 + 2) = 0;
        *(undefined1 *)((longlong)puVar10 + 0x12) = 3;
        *(undefined4 *)((longlong)puVar10 + 0x62) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x54) = 0;
        *(undefined4 *)((longlong)puVar10 + 0x5c) = 0;
        *(undefined2 *)(puVar10 + 0xc) = 0;
        *(undefined1 *)((longlong)puVar10 + 0x66) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x24) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x34) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x3c) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x44) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x4c) = 0;
        resource_load_image(&local_a8,puVar10);
        *(undefined4 *)((longlong)puVar10 + 0x54) = 0xc;
        FUN_18042fd60(param_1,iVar15 + -1,puVar10);
      }
      local_a8 = rglVarString::vftable;
      if (local_a0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_a0 = (undefined1 *)0x0;
      local_90 = local_90 & 0xffffffff00000000;
      local_a8 = rglString_base::vftable;
      uVar14 = param_4 & 0xffffffff;
    }
    iVar15 = iVar15 + 1;
    if (0xf < iVar15) {
      return;
    }
  } while( true );
}




/* FUN_18042f200 @ 0x18042f200 */

void FUN_18042f200(longlong param_1)

{
  ushort uVar1;
  longlong lVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  
  lVar8 = *(longlong *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x5ec) = *(undefined4 *)(lVar8 + 0x154);
  *(undefined4 *)(param_1 + 0x5f0) = *(undefined4 *)(lVar8 + 0x158);
  if ((undefined8 *)(param_1 + 0x1c8) != (undefined8 *)(lVar8 + 0x100)) {
    FUN_18019f070((undefined8 *)(param_1 + 0x1c8),*(undefined8 *)(lVar8 + 0x100),
                  *(undefined8 *)(lVar8 + 0x108));
    lVar8 = *(longlong *)(param_1 + 0x10);
  }
  fVar3 = DAT_180b26e1c;
  *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(lVar8 + 0x1df0);
  *(int *)(param_1 + 0x5e8) = 1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f);
  fVar13 = (float)(uint)(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f));
  *(float *)(param_1 + 0x388) = fVar13;
  fVar14 = *(float *)(lVar8 + 0x1c);
  *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(param_1 + 0x85c);
  *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(param_1 + 0x860);
  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 0x864);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x868);
  *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_1 + 0x86c);
  *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0x870);
  *(float *)(param_1 + 0x3a0) = fVar14 / fVar13;
  *(float *)(param_1 + 0x3c8) = (float)*(int *)(param_1 + 0x858);
  if (*(longlong *)(param_1 + 0x138) != 0) {
    *(float *)(param_1 + 0x5d8) = fVar3 / (float)*(ushort *)(*(longlong *)(param_1 + 0x138) + 0x32c)
    ;
  }
  *(undefined1 *)(param_1 + 0x5f9) = *(undefined1 *)(lVar8 + 0x1c43);
  *(undefined8 *)(param_1 + 0x600) = *(undefined8 *)(lVar8 + 0x1c48);
  *(undefined8 *)(param_1 + 0x608) = *(undefined8 *)(lVar8 + 0x1c50);
  if (*(longlong *)(param_1 + 0x1c0) != 0) {
    *(float *)(param_1 + 0x5dc) = fVar3 / (float)*(ushort *)(*(longlong *)(param_1 + 0x1c0) + 0x32c)
    ;
  }
  puVar10 = (undefined8 *)0x0;
  if (0 < *(int *)(lVar8 + 0x78)) {
    pfVar12 = (float *)(param_1 + 0x598);
    plVar11 = (longlong *)(param_1 + 0x720);
    puVar6 = puVar10;
    do {
      uVar5 = (uint)puVar6;
      if (*plVar11 != 0) {
        uVar1 = *(ushort *)(*plVar11 + 0x5c);
        if (uVar1 == 0) {
          fVar14 = 0.0;
        }
        else {
          fVar14 = fVar3 / (float)uVar1;
        }
        *pfVar12 = fVar14;
        uVar7 = uVar5 & 3;
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
          uVar7 = uVar7 - 4;
        }
        *(float *)(param_1 + ((ulonglong)uVar7 + ((longlong)((int)uVar4 >> 2) + 0x51) * 4) * 4) =
             fVar14;
      }
      lVar8 = *(longlong *)(param_1 + 0x10);
      puVar6 = (undefined8 *)(ulonglong)(uVar5 + 1);
      plVar11 = plVar11 + 1;
      pfVar12 = pfVar12 + 1;
    } while ((int)(uVar5 + 1) < *(int *)(lVar8 + 0x78));
  }
  *(undefined1 *)(param_1 + 0x5f8) = *(undefined1 *)(lVar8 + 0x1e58);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x7c);
  aabb_compute_bounding_sphere(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x80);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x88);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x90);
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x98);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xa0);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xa8);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xb0);
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xb8);
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xc0);
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 200);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xd0);
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xd8);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xe0);
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xe8);
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xf0);
  *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xf8);
  lVar8 = *(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x138) != 0) {
    *(float *)(param_1 + 0x380) = fVar3 / (float)*(ushort *)(*(longlong *)(param_1 + 0x138) + 0x32c)
    ;
  }
  if (*(longlong *)(param_1 + 0x1c0) != 0) {
    *(float *)(param_1 + 900) = fVar3 / (float)*(ushort *)(*(longlong *)(param_1 + 0x1c0) + 0x32c);
  }
  *(undefined8 *)(param_1 + 0x550) = *(undefined8 *)(param_1 + 0x830);
  *(undefined8 *)(param_1 + 0x558) = *(undefined8 *)(param_1 + 0x838);
  *(undefined8 *)(param_1 + 0x560) = *(undefined8 *)(param_1 + 0x840);
  *(undefined8 *)(param_1 + 0x568) = *(undefined8 *)(param_1 + 0x848);
  *(undefined8 *)(param_1 + 0x570) = *(undefined8 *)(param_1 + 0x850);
  *(undefined8 *)(param_1 + 0x578) = *(undefined8 *)(param_1 + 0x858);
  *(undefined8 *)(param_1 + 0x580) = *(undefined8 *)(param_1 + 0x860);
  *(undefined8 *)(param_1 + 0x588) = *(undefined8 *)(param_1 + 0x868);
  *(undefined8 *)(param_1 + 0x590) = *(undefined8 *)(param_1 + 0x870);
  fVar14 = (float)(uint)(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f));
  *(float *)(param_1 + 0x388) = fVar14;
  *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_1 + 0x5e0);
  *(undefined4 *)(param_1 + 0x3a8) = *(undefined4 *)(param_1 + 0x5e4);
  *(float *)(param_1 + 0x38c) = (float)(uint)(1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f));
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (*(longlong *)(lVar2 + 0x1df8) != 0) {
    uVar9 = (ulonglong)
            ((*(int *)(*(longlong *)(lVar2 + 0x1df8) + 0x18) * *(int *)(param_1 + 0x18) +
             *(int *)(param_1 + 0x1c)) * 0x10);
    if (uVar9 < (ulonglong)(*(longlong *)(lVar2 + 0x1da0) - *(longlong *)(lVar2 + 0x1d98) >> 3)) {
      puVar10 = (undefined8 *)(*(longlong *)(lVar2 + 0x1d98) + uVar9 * 8);
    }
    if (puVar10 != (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x490) = *puVar10;
      *(undefined8 *)(param_1 + 0x498) = puVar10[1];
      *(undefined8 *)(param_1 + 0x4a0) = puVar10[2];
      *(undefined8 *)(param_1 + 0x4a8) = puVar10[3];
      *(undefined8 *)(param_1 + 0x4b0) = puVar10[4];
      *(undefined8 *)(param_1 + 0x4b8) = puVar10[5];
      *(undefined8 *)(param_1 + 0x4c0) = puVar10[6];
      *(undefined8 *)(param_1 + 0x4c8) = puVar10[7];
      *(undefined8 *)(param_1 + 0x4d0) = puVar10[8];
      *(undefined8 *)(param_1 + 0x4d8) = puVar10[9];
      *(undefined8 *)(param_1 + 0x4e0) = puVar10[10];
      *(undefined8 *)(param_1 + 0x4e8) = puVar10[0xb];
      *(undefined8 *)(param_1 + 0x4f0) = puVar10[0xc];
      *(undefined8 *)(param_1 + 0x4f8) = puVar10[0xd];
      *(undefined8 *)(param_1 + 0x500) = puVar10[0xe];
      *(undefined8 *)(param_1 + 0x508) = puVar10[0xf];
    }
  }
  *(float *)(param_1 + 0x3c0) = fVar14;
  *(undefined4 *)(param_1 + 0x3b0) = *(undefined4 *)(param_1 + 0x5ec);
  *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 0x5f0);
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  memset((void *)(param_1 + 0x200),0,0x140);
  FUN_180454ce0(param_1 + 0x80,param_1,lVar8);
  FUN_180454680(param_1 + 0x80,*(undefined4 *)(*(longlong *)(lVar8 + 0x68) + 0x342c));
  return;
}




/* FUN_18042f7c0 @ 0x18042f7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18042f7c0(longlong param_1,longlong param_2,ulonglong *param_3)

{
  float fVar1;
  ulonglong *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ushort *puVar6;
  longlong lVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  ulonglong *puVar12;
  longlong lVar13;
  longlong *plVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  float fVar19;
  undefined1 auStack_a08 [32];
  float local_9e8;
  int local_9d8;
  ulonglong local_9d0;
  undefined1 local_9c8 [8];
  longlong *local_9c0;
  ulonglong local_9b8;
  ulonglong local_9b0;
  undefined4 local_9a8;
  undefined4 local_9a4;
  undefined4 local_9a0;
  undefined4 local_99c;
  longlong local_998;
  float *local_990;
  longlong local_988;
  ulonglong *local_980;
  int iStack_978;
  undefined4 uStack_974;
  longlong local_970;
  longlong local_968;
  undefined8 local_960;
  undefined1 local_958 [2304];
  ulonglong local_58;
  
  local_960 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_a08;
  uVar3 = 1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f);
  iVar9 = uVar3 + 1;
  local_9e8 = *(float *)(*(longlong *)(param_1 + 0x10) + 0x1c) / (float)uVar3;
  if (*(char *)(param_2 + 0x2bf8) == '\0') {
    local_998 = param_2;
    local_988 = param_1;
    local_980 = param_3;
    FUN_180431010(param_3,local_9e8,*(undefined4 *)(param_1 + 0x28),iVar9);
    iVar9 = iVar9 * iVar9;
    *(undefined4 *)((longlong)param_3 + 0x14) =
         *(undefined4 *)(*(longlong *)(param_2 + 0x994d0) + 0x154);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(*(longlong *)(param_2 + 0x994d0) + 0x158);
    local_9d8 = iVar9;
    if (*(longlong *)(param_1 + 0x828) == 0) {
      memcpy((void *)*param_3,*(void **)(param_1 + 0x888),
             (longlong)(*(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70)) << 2);
    }
    else {
      puVar11 = local_958;
      lVar13 = 0x60;
      do {
        vector_clear_180160cb0(puVar11);
        puVar11 = puVar11 + 0x18;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      compute_texture_mip_layout(*(undefined8 *)(param_1 + 0x828),local_958);
      local_968 = **(longlong **)(param_1 + 0x828);
      fVar1 = *(float *)(*(longlong *)(param_2 + 0x994d0) + 0x154);
      iVar18 = *(int *)(param_1 + 0x70);
      lVar13 = (longlong)iVar18;
      fVar19 = (*(float *)(*(longlong *)(param_2 + 0x994d0) + 0x158) - fVar1) * DAT_180b26814;
      local_9d0 = *param_3;
      iVar10 = 0;
      iVar9 = local_9d8;
      if (0 < iVar18) {
        iVar16 = 0;
        lVar17 = 0;
        local_970 = lVar13 * 4;
        local_990 = (float *)(local_9d0 + 8);
        do {
          iVar15 = 0;
          if (3 < iVar18) {
            lVar7 = (longlong)(iVar10 + iVar18 * 2);
            puVar6 = (ushort *)(local_968 + lVar7 * 2);
            uVar3 = (iVar18 - 4U >> 2) + 1;
            uVar5 = (ulonglong)uVar3;
            iVar15 = uVar3 * 4;
            pfVar8 = local_990;
            do {
              pfVar8[-2] = (float)puVar6[lVar17 - lVar7] * fVar19 + fVar1;
              pfVar8[-1] = (float)puVar6[(lVar17 - lVar7) + lVar13] * fVar19 + fVar1;
              *pfVar8 = (float)*puVar6 * fVar19 + fVar1;
              pfVar8[1] = (float)puVar6[(iVar10 + iVar18 * 3) - lVar7] * fVar19 + fVar1;
              puVar6 = puVar6 + iVar18 * 4;
              pfVar8 = pfVar8 + 4;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          if (iVar15 < iVar18) {
            pfVar8 = (float *)(local_9d0 + (longlong)(iVar16 + iVar15) * 4);
            puVar6 = (ushort *)(local_968 + (longlong)(iVar15 * iVar18 + iVar10) * 2);
            uVar5 = (ulonglong)(uint)(iVar18 - iVar15);
            do {
              *pfVar8 = (float)*puVar6 * fVar19 + fVar1;
              pfVar8 = pfVar8 + 1;
              puVar6 = puVar6 + lVar13;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          iVar10 = iVar10 + 1;
          lVar17 = lVar17 + 1;
          iVar16 = iVar16 + iVar18;
          local_990 = local_990 + lVar13;
          param_2 = local_998;
          param_3 = local_980;
          param_1 = local_988;
        } while (iVar10 < iVar18);
      }
    }
    if (*(char *)(param_2 + 0x2c4b) != '\0') {
      fVar1 = *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x4314);
      puVar2 = *(ulonglong **)(DAT_180d95e88 + 0x20);
      local_9a8 = DAT_180b26e1c;
      local_9a4 = DAT_180b2704c;
      local_99c = 3;
      local_9b8 = 1;
      local_9c0 = &DAT_180cea000;
      local_9b0 = 0;
      local_9a0 = 0;
      iVar18 = 0;
      lVar13 = (longlong)iVar9;
      local_998 = lVar13;
      if (0 < iVar9) {
        lVar17 = 0;
        do {
          pfVar8 = (float *)(*param_3 + lVar17 * 4);
          puVar12 = puVar2;
          if (fVar1 < *pfVar8 || fVar1 == *pfVar8) {
            puVar12 = *(ulonglong **)(*(longlong *)(param_1 + 0x890) + lVar17 * 8);
          }
          for (puVar4 = (undefined8 *)local_9c0[(ulonglong)puVar12 % (local_9b8 & 0xffffffff)];
              puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)puVar4[2]) {
            if (puVar12 == (ulonglong *)*puVar4) goto LAB_18042fba8;
          }
          puVar4 = (undefined8 *)local_9c0[local_9b8];
LAB_18042fba8:
          if (puVar4 == (undefined8 *)local_9c0[local_9b8]) {
            uVar5 = (ulonglong)puVar12 % (local_9b8 & 0xffffffff);
            for (puVar4 = (undefined8 *)local_9c0[uVar5]; local_980 = puVar12, iStack_978 = iVar18,
                puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)puVar4[2]) {
              if (puVar12 == (ulonglong *)*puVar4) goto LAB_18042fc6e;
            }
            puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,(undefined1)local_99c);
            *puVar4 = local_980;
            puVar4[1] = CONCAT44(uStack_974,iStack_978);
            puVar4[2] = 0;
            local_9e8 = 1.4013e-45;
            FUN_180772c10(&local_9a8,&local_9d0,local_9b8 & 0xffffffff,local_9b0 & 0xffffffff);
            if ((char)local_9d0 != '\0') {
              uVar5 = (ulonglong)puVar12 % (local_9d0 >> 0x20);
              FUN_1803be0b0(local_9c8);
            }
            puVar4[2] = local_9c0[uVar5];
            local_9c0[uVar5] = (longlong)puVar4;
            local_9b0 = local_9b0 + 1;
            lVar13 = local_998;
LAB_18042fc6e:
            *(char *)(lVar17 + param_3[4]) = (char)iVar18;
            iVar18 = iVar18 + 1;
            param_1 = local_988;
          }
          else {
            *(undefined1 *)(lVar17 + param_3[4]) = *(undefined1 *)(puVar4 + 1);
          }
          lVar17 = lVar17 + 1;
        } while (lVar17 < lVar13);
      }
      param_3[8] = param_3[7];
      vector_resize_zero_8byte(param_3 + 7,(longlong)iVar18);
      puVar4 = (undefined8 *)*local_9c0;
      plVar14 = local_9c0;
      if (puVar4 == (undefined8 *)0x0) {
        plVar14 = local_9c0 + 1;
        lVar13 = *plVar14;
        while (lVar13 == 0) {
          plVar14 = plVar14 + 1;
          lVar13 = *plVar14;
        }
        puVar4 = (undefined8 *)*plVar14;
      }
      if (puVar4 != (undefined8 *)local_9c0[local_9b8]) {
        do {
          *(undefined8 *)(param_3[7] + (longlong)*(int *)(puVar4 + 1) * 8) = *puVar4;
          puVar4 = (undefined8 *)puVar4[2];
          while (puVar4 == (undefined8 *)0x0) {
            plVar14 = plVar14 + 1;
            puVar4 = (undefined8 *)*plVar14;
          }
        } while (puVar4 != (undefined8 *)local_9c0[local_9b8]);
      }
      hash_table_destructor_no_release(local_9c8);
    }
  }
  return;
}




/* FUN_18042fd60 @ 0x18042fd60 */

void FUN_18042fd60(longlong param_1,int param_2,longlong param_3)

{
  byte bVar1;
  void *_Dst;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  lVar6 = (longlong)param_2;
  *(longlong *)(param_1 + 0x720 + lVar6 * 8) = param_3;
  if (param_3 != 0) {
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x12) = 3;
    *(undefined8 *)((longlong)puVar3 + 0x54) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x66) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x34) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x3c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x44) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x4c) = 0;
    *(undefined8 **)(param_1 + 0x7a0 + lVar6 * 8) = puVar3;
    *(undefined2 *)(puVar3 + 0xc) = 1;
    *(undefined4 *)((longlong)puVar3 + 0x5c) = 0x80008;
    *(undefined4 *)((longlong)puVar3 + 0x62) = 0x1020001;
    *(undefined4 *)((longlong)puVar3 + 0x54) = 0xc;
    FUN_1802e4d30(puVar3);
    puVar3 = *(undefined8 **)(param_1 + 0x7a0 + lVar6 * 8);
    if (puVar3 != (undefined8 *)0x0) {
      _Dst = (void *)*puVar3;
      lVar2 = **(longlong **)(param_1 + 0x720 + lVar6 * 8);
      memset(_Dst,0,(longlong)
                    (int)((uint)*(ushort *)((longlong)puVar3 + 0x5e) *
                         (uint)*(ushort *)((longlong)puVar3 + 0x5c)));
      lVar4 = *(longlong *)(param_1 + 0x720 + lVar6 * 8);
      iVar8 = 0;
      if (*(short *)(lVar4 + 0x5e) != 0) {
        do {
          if (*(short *)(lVar4 + 0x5c) != 0) {
            iVar7 = 0;
            do {
              lVar5 = (longlong)
                      (int)((int)(((float)iVar8 / (float)*(ushort *)(lVar4 + 0x5e)) *
                                 (float)*(ushort *)((longlong)puVar3 + 0x5e)) *
                            (uint)*(ushort *)((longlong)puVar3 + 0x5c) +
                           (int)(((float)iVar7 / (float)*(ushort *)(lVar4 + 0x5c)) *
                                (float)*(ushort *)((longlong)puVar3 + 0x5c)));
              bVar1 = *(byte *)((int)(iVar7 + (uint)*(ushort *)(lVar4 + 0x5c) * iVar8) + lVar2);
              if (*(byte *)(lVar5 + (longlong)_Dst) < bVar1) {
                *(byte *)(lVar5 + (longlong)_Dst) = bVar1;
              }
              lVar4 = *(longlong *)(param_1 + 0x720 + lVar6 * 8);
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)(uint)*(ushort *)(lVar4 + 0x5c));
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(lVar4 + 0x5e));
      }
    }
  }
  return;
}




/* FUN_18042ff40 @ 0x18042ff40 */

void FUN_18042ff40(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  local_res8 = (longlong *)*param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  plVar1 = local_res8;
  local_res18 = &local_res8;
  local_res10 = local_res8;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))(local_res8);
  }
  local_res10 = *(longlong **)(param_1 + 0x138);
  *(longlong **)(param_1 + 0x138) = plVar1;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_18042ffd0 @ 0x18042ffd0 */

void FUN_18042ffd0(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *local_res10;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  plVar1 = *(longlong **)(param_2 + 0x588);
  FUN_180430f70(param_3);
  puVar2 = (undefined8 *)
           (**(code **)(*plVar1 + 0x68))
                     (plVar1,&local_res10,param_3,
                      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1c),param_4,param_5,uVar3);
  uVar3 = *puVar2;
  *puVar2 = 0;
  plVar1 = *(longlong **)(param_3 + 0x58);
  *(undefined8 *)(param_3 + 0x58) = uVar3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  plVar1 = *(longlong **)(param_2 + 0x590);
  if (plVar1 != (longlong *)0x0) {
    puVar2 = (undefined8 *)
             (**(code **)(*plVar1 + 0x68))
                       (plVar1,&local_res10,param_3,
                        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1c),param_4,param_5);
    uVar3 = *puVar2;
    *puVar2 = 0;
    plVar1 = *(longlong **)(param_3 + 0x60);
    *(undefined8 *)(param_3 + 0x60) = uVar3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
  }
  return;
}




/* FUN_1804300f0 @ 0x1804300f0 */

float FUN_1804300f0(longlong param_1)

{
  return *(float *)(*(longlong *)(param_1 + 0x10) + 0x1c) /
         (float)(1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f));
}




/* FUN_180430110 @ 0x180430110 */

void FUN_180430110(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x890) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x890) = 0;
  return;
}




/* FUN_180430140 @ 0x180430140 */

undefined4 * FUN_180430140(undefined4 *param_1)

{
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x15] = 1;
  param_1[0x16] = 1;
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x17) = 0x3dcccccd;
  param_1[0x19] = 0x358637bd;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  return param_1;
}




/* terrain_node_data_validate @ 0x180430180 */

void terrain_node_data_validate(longlong param_1,longlong param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,longlong param_6,longlong *param_7,int param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  void *_Dst;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  uint *puVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  size_t _Size;
  void *pvVar19;
  uint local_res8;
  
  pvVar19 = (void *)0x0;
  iVar2 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  *(undefined4 *)(param_1 + 0x28) = param_3[1];
  *(undefined4 *)(param_1 + 0x2c) = param_3[2];
  if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78)) {
    puVar8 = (undefined4 *)(param_1 + 0x30);
    pvVar13 = pvVar19;
    do {
      uVar11 = (int)pvVar13 + 1;
      pvVar13 = (void *)(ulonglong)uVar11;
      *puVar8 = *(undefined4 *)((longlong)param_3 + (-0x24 - param_1) + (longlong)puVar8);
      puVar8 = puVar8 + 1;
    } while ((int)uVar11 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78));
  }
  *(undefined4 *)(param_1 + 0x878) = param_3[0x13];
  *(undefined4 *)(param_1 + 0x87c) = param_3[0x14];
  *(undefined4 *)(param_1 + 0x880) = param_3[0x15];
  *(undefined4 *)(param_1 + 0x884) = param_3[0x16];
  iVar14 = (1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + 1;
  *(undefined4 *)(param_1 + 0x74) = param_3[0x17];
  *(undefined4 *)(param_1 + 0x78) = param_3[0x18];
  uVar3 = param_3[0x19];
  *(int *)(param_1 + 0x70) = iVar14;
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  if (*(longlong *)(param_1 + 0x888) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x888) = 0;
  if (*(longlong *)(param_1 + 0x890) != 0) {
    FUN_18074b280();
  }
  lVar16 = (longlong)(iVar14 * iVar14);
  *(undefined8 *)(param_1 + 0x890) = 0;
  pvVar13 = pvVar19;
  if (lVar16 != 0) {
    pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,0x23);
  }
  *(void **)(param_1 + 0x890) = pvVar13;
  if (param_8 == 0x3252475a) {
    pvVar13 = pvVar19;
    if (lVar16 != 0) {
      pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 4,0x23);
    }
    *(void **)(param_1 + 0x888) = pvVar13;
    iVar15 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
    iVar14 = *(int *)param_7[1];
    piVar7 = (int *)param_7[1] + 1;
    param_7[1] = (longlong)piVar7;
    if (iVar14 == iVar15) {
      memcpy(*(void **)(param_1 + 0x888),piVar7,(longlong)(iVar15 * 4));
      param_7[1] = param_7[1] + (longlong)(iVar15 * 4);
    }
    else {
      if (0 < iVar2) {
        FUN_180722320("Invalid height map data for node %d, %d",param_4,param_5);
      }
      if (0 < iVar15) {
        puVar8 = *(undefined4 **)(param_1 + 0x888);
        for (lVar16 = (longlong)iVar15; lVar16 != 0; lVar16 = lVar16 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
      }
    }
  }
  uVar11 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
  bVar6 = false;
  if ((param_8 + 0xcdadb8a6U & 0xfcffffff) == 0) {
    _Size = (size_t)(int)uVar11;
    local_res8 = 0;
    lVar16 = DAT_180d95e88;
    pvVar13 = pvVar19;
    do {
      puVar12 = (uint *)param_7[1];
      uVar4 = *puVar12;
      param_7[1] = (longlong)(puVar12 + 1);
      uVar5 = puVar12[1];
      uVar17 = (ulonglong)(int)uVar5;
      puVar12 = puVar12 + 2;
      param_7[1] = (longlong)puVar12;
      if (uVar4 == (uint)pvVar13) {
        if (uVar5 == uVar11) {
          _Dst = pvVar19;
          if (_Size != 0) {
            _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,
                                         CONCAT71((int7)((ulonglong)pvVar13 >> 8),3));
            puVar12 = (uint *)param_7[1];
            lVar16 = DAT_180d95e88;
          }
          memcpy(_Dst,puVar12,_Size);
          param_7[1] = param_7[1] + _Size;
          pvVar13 = pvVar19;
          if (0 < (longlong)_Size) {
            do {
              cVar1 = *(char *)((longlong)pvVar13 + (longlong)_Dst);
              if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99464) == 0) {
                if (cVar1 == '\0') {
                  if (*(int *)(lVar16 + 0x40) < 1) {
                    *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar13 * 8) =
                         *(undefined8 *)(lVar16 + 0x28);
                  }
                  else {
                    *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar13 * 8) =
                         *(undefined8 *)(lVar16 + 0x38);
                  }
                }
                else {
                  lVar10 = *(longlong *)(param_6 + -8 + (longlong)cVar1 * 8);
LAB_18043046a:
                  *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar13 * 8) =
                       *(undefined8 *)(lVar10 + 0x130);
                }
              }
              else if ((int)cVar1 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78)) {
                lVar10 = *(longlong *)(param_6 + (longlong)cVar1 * 8);
                goto LAB_18043046a;
              }
              pvVar13 = (void *)((longlong)pvVar13 + 1);
            } while ((longlong)pvVar13 < (longlong)_Size);
          }
          bVar6 = true;
          if (_Dst != (void *)0x0) {
            FUN_18074b280(_Dst);
            lVar16 = DAT_180d95e88;
          }
        }
        else {
          FUN_180722320("Invalid material data for node %d, %d",param_4,param_5);
          lVar16 = DAT_180d95e88;
        }
      }
      else {
        uVar4 = (uint)pvVar13;
        if ((ulonglong)((param_7[2] - (longlong)puVar12) + *param_7) <= uVar17) {
          rgl_buffer_allocate(param_7,(longlong)puVar12 + (uVar17 - *param_7));
          puVar12 = (uint *)param_7[1];
          lVar16 = DAT_180d95e88;
          uVar4 = local_res8;
        }
        local_res8 = uVar4;
        param_7[1] = (longlong)puVar12 + uVar17;
      }
      local_res8 = local_res8 + 1;
      pvVar13 = (void *)(ulonglong)local_res8;
    } while ((int)local_res8 < 4);
    if ((!bVar6) && (0 < (longlong)_Size)) {
      do {
        if (*(int *)(lVar16 + 0x40) < 1) {
          uVar9 = *(undefined8 *)(lVar16 + 0x28);
        }
        else {
          uVar9 = *(undefined8 *)(lVar16 + 0x38);
        }
        *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar19 * 8) = uVar9;
        pvVar19 = (void *)((longlong)pvVar19 + 1);
      } while ((longlong)pvVar19 < (longlong)_Size);
    }
    iVar2 = *(int *)(param_1 + 0x70);
    if (((param_8 + 0xccadb8a6U & 0xfcffffff) == 0) && (param_8 != 0x3652475a)) {
      uVar17 = (ulonglong)*(int *)param_7[1];
      piVar7 = (int *)param_7[1] + 1;
      param_7[1] = (longlong)piVar7;
      if ((ulonglong)((param_7[2] - (longlong)piVar7) + *param_7) <= uVar17) {
        rgl_buffer_allocate(param_7,(uVar17 - *param_7) + (longlong)piVar7);
        piVar7 = (int *)param_7[1];
      }
      param_7[1] = (longlong)piVar7 + uVar17;
    }
    else if (param_8 == 0x3252475a) {
      lVar16 = *param_7;
      iVar14 = *(int *)param_7[1];
      lVar10 = (longlong)iVar14;
      piVar7 = (int *)param_7[1] + 1;
      param_7[1] = (longlong)piVar7;
      uVar17 = (param_7[2] - (longlong)piVar7) + lVar16;
      uVar18 = lVar10 * 4;
      if (iVar14 == iVar2 * iVar2) {
        if (uVar17 <= uVar18) {
          rgl_buffer_allocate(param_7,(uVar18 - lVar16) + (longlong)piVar7);
          piVar7 = (int *)param_7[1];
        }
        param_7[1] = (longlong)(piVar7 + lVar10);
      }
      else {
        if (uVar17 <= uVar18) {
          rgl_buffer_allocate(param_7,(uVar18 - lVar16) + (longlong)piVar7);
          piVar7 = (int *)param_7[1];
        }
        param_7[1] = (longlong)(piVar7 + lVar10);
        if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x31) != '\0') {
          FUN_180722320("Invalid ambient occlusion data for node %d, %d",param_4,param_5);
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x31) = 0;
        }
      }
      goto LAB_1804306b4;
    }
  }
  if (((param_8 + 0xccadb8a6U & 0xfcffffff) == 0) && (param_8 != 0x3652475a)) {
    FUN_18042dfd0(param_1);
    return;
  }
  if (param_8 != 0x3252475a) {
    return;
  }
LAB_1804306b4:
  FUN_18042d770(param_1);
  return;
}




/* FUN_1804306d0 @ 0x1804306d0 */

void FUN_1804306d0(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804306d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}




/* terrain_node_files_load @ 0x1804306e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_node_files_load(longlong param_1,longlong param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,longlong param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  size_t _Count;
  char *_DstBuf;
  int iVar11;
  longlong lVar12;
  size_t sVar13;
  undefined1 *puVar14;
  undefined1 auStack_1c8 [32];
  undefined4 local_1a8;
  undefined1 *local_1a0;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180 [2];
  longlong local_178;
  undefined1 local_168 [288];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  iVar11 = *(int *)(param_2 + 0x10);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  iVar3 = param_3[1];
  *(int *)(param_1 + 0x28) = iVar3;
  *(undefined4 *)(param_1 + 0x2c) = param_3[2];
  if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78)) {
    puVar8 = (undefined4 *)(param_1 + 0x30);
    uVar4 = uVar5;
    do {
      uVar9 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar9;
      *puVar8 = *(undefined4 *)((longlong)param_3 + (-0x24 - param_1) + (longlong)puVar8);
      puVar8 = puVar8 + 1;
    } while ((int)uVar9 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78));
    iVar3 = *(int *)(param_1 + 0x28);
  }
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  else if (10 < iVar3) {
    iVar3 = 10;
  }
  *(int *)(param_1 + 0x28) = iVar3;
  *(undefined4 *)(param_1 + 0x878) = param_3[0x13];
  *(undefined4 *)(param_1 + 0x87c) = param_3[0x14];
  *(undefined4 *)(param_1 + 0x880) = param_3[0x15];
  *(undefined4 *)(param_1 + 0x884) = param_3[0x16];
  *(undefined4 *)(param_1 + 0x74) = param_3[0x17];
  *(undefined4 *)(param_1 + 0x78) = param_3[0x18];
  *(undefined4 *)(param_1 + 0x7c) = param_3[0x19];
  iVar3 = (1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + 1;
  *(int *)(param_1 + 0x70) = iVar3;
  lVar12 = (longlong)(iVar3 * iVar3);
  uVar4 = uVar5;
  local_198 = iVar11;
  local_178 = param_2;
  if (iVar3 * iVar3 != 0) {
    uVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,3);
  }
  *(ulonglong *)(param_1 + 0x888) = uVar4;
  if (lVar12 != 0) {
    uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,3);
  }
  uVar10 = DAT_180d9d9a8;
  *(ulonglong *)(param_1 + 0x890) = uVar5;
  puVar6 = (undefined8 *)crash_write_dump(uVar10,0x18,8,3);
  local_1a8 = param_5;
  *puVar6 = 0;
  puVar6[1] = 0;
  iVar3 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_2 + 8);
  }
  vsnprintf_format_buffer(local_168,"%s/node_%d_%d.hmap",puVar14,param_4);
  FUN_180729d70(puVar6,local_168,&DAT_180ae4190);
  bVar2 = false;
  if (0 < iVar11) {
    if ((FILE *)puVar6[1] == (FILE *)0x0) {
      FUN_180722320("Could not find heightmap data for node %d, %d!",param_4,param_5);
    }
    else {
      fread(&local_194,4,1,(FILE *)puVar6[1]);
      bVar2 = false;
      if (local_194 == 0x33525453) {
        fread(&local_190,4,1,(FILE *)puVar6[1]);
        if (local_190 == iVar3) {
          fread(*(void **)(param_1 + 0x888),4,(longlong)iVar3,(FILE *)puVar6[1]);
          bVar2 = true;
        }
      }
      if ((FILE *)puVar6[1] != (FILE *)0x0) {
        fclose((FILE *)puVar6[1]);
        puVar6[1] = 0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
      }
    }
  }
  if ((FILE *)puVar6[1] != (FILE *)0x0) {
    fclose((FILE *)puVar6[1]);
    puVar6[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280(puVar6);
  if (!bVar2) {
    if (0 < iVar11) {
      FUN_180722320("Invalid .hmap file for node %d, %d",param_4,param_5);
    }
    if (0 < iVar3) {
      puVar8 = *(undefined4 **)(param_1 + 0x888);
      for (lVar12 = (longlong)iVar3; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
    }
  }
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar6 = 0;
  puVar6[1] = 0;
  iVar11 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68);
  if (*(int *)(lVar12 + 0x99464) == 0) {
    local_1a8 = param_5;
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(local_178 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(local_178 + 8);
    }
    vsnprintf_format_buffer(local_168,"%s/node_%d_%d.hmat",puVar14,param_4);
  }
  else {
    lVar12 = season_get_names(*(undefined4 *)(lVar12 + 0x342c));
    local_1a0 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
      local_1a0 = *(undefined1 **)(lVar12 + 8);
    }
    local_1a8 = param_5;
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(local_178 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(local_178 + 8);
    }
    vsnprintf_format_buffer(local_168,"%s/node_%d_%d_%s.hmat",puVar14,param_4);
  }
  FUN_180729d70(puVar6,local_168,&DAT_180ae4190);
  bVar2 = false;
  _Count = (size_t)iVar11;
  if (0 < local_198) {
    if ((FILE *)puVar6[1] == (FILE *)0x0) {
      FUN_180722320("Could not find materialmap data for node %d, %d!",param_4,param_5);
    }
    else {
      fread(&local_18c,4,1,(FILE *)puVar6[1]);
      if (local_18c == 0x32454144) {
        fread(&local_188,4,1,(FILE *)puVar6[1]);
        if (local_188 == iVar11) {
          if (iVar11 == 0) {
            _DstBuf = (char *)0x0;
          }
          else {
            _DstBuf = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,_Count,3);
          }
          fread(_DstBuf,1,_Count,(FILE *)puVar6[1]);
          if (0 < iVar11) {
            lVar12 = 0;
            sVar13 = _Count;
            do {
              cVar1 = *_DstBuf;
              if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99464) == 0) {
                if (cVar1 != '\0') {
                  lVar7 = *(longlong *)(param_6 + (longlong)cVar1 * 8 + -8);
                  goto LAB_180430b6b;
                }
                if (*(int *)(DAT_180d95e88 + 0x40) < 1) {
                  *(undefined8 *)(lVar12 + *(longlong *)(param_1 + 0x890)) =
                       *(undefined8 *)(DAT_180d95e88 + 0x28);
                }
                else {
                  *(undefined8 *)(lVar12 + *(longlong *)(param_1 + 0x890)) =
                       *(undefined8 *)(DAT_180d95e88 + 0x38);
                }
              }
              else {
                lVar7 = *(longlong *)(param_6 + (longlong)cVar1 * 8);
LAB_180430b6b:
                *(undefined8 *)(lVar12 + *(longlong *)(param_1 + 0x890)) =
                     *(undefined8 *)(lVar7 + 0x130);
              }
              _DstBuf = _DstBuf + 1;
              lVar12 = lVar12 + 8;
              sVar13 = sVar13 - 1;
            } while (sVar13 != 0);
          }
          bVar2 = true;
        }
        else {
          FUN_180722320("Invalid .hmap file for node %d, %d",param_4,param_5);
        }
      }
      if ((FILE *)puVar6[1] != (FILE *)0x0) {
        fclose((FILE *)puVar6[1]);
        puVar6[1] = 0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
      }
    }
  }
  if ((FILE *)puVar6[1] != (FILE *)0x0) {
    fclose((FILE *)puVar6[1]);
    puVar6[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280();
  if ((!bVar2) && (0 < (longlong)_Count)) {
    lVar12 = 0;
    do {
      if (*(int *)(DAT_180d95e88 + 0x40) < 1) {
        uVar10 = *(undefined8 *)(DAT_180d95e88 + 0x28);
      }
      else {
        uVar10 = *(undefined8 *)(DAT_180d95e88 + 0x38);
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x890) + lVar12 * 8) = uVar10;
      lVar12 = lVar12 + 1;
    } while (lVar12 < (longlong)_Count);
  }
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  lVar12 = local_178;
  local_1a8 = param_5;
  *puVar6 = 0;
  puVar6[1] = 0;
  iVar11 = *(int *)(param_1 + 0x70);
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(local_178 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(local_178 + 8);
  }
  vsnprintf_format_buffer(local_168,"%s/node_%d_%d.ao",puVar14,param_4);
  FUN_180729d70(puVar6,local_168,&DAT_180ae4190);
  iVar3 = local_198;
  if ((local_198 < 1) || ((FILE *)puVar6[1] == (FILE *)0x0)) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x31) = 0;
    if ((0 < local_198) && (*(char *)(*(longlong *)(param_1 + 0x10) + 0x31) != '\0')) {
      FUN_1807223c0("Could not find ambient occlusion data for terrain.",param_4,param_5);
    }
  }
  else {
    fread(&local_184,4,1,(FILE *)puVar6[1]);
    if (local_184 == 0x33525542) {
      fread(local_180,4,1,(FILE *)puVar6[1]);
      if (local_180[0] == iVar11 * iVar11) {
        _fseeki64((FILE *)puVar6[1],(longlong)local_180[0] << 2,1);
      }
      else if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x31) != '\0') {
        FUN_180722320("Invalid .ao file for node %d, %d",param_4,param_5);
        *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x31) = 0;
      }
    }
    if ((FILE *)puVar6[1] != (FILE *)0x0) {
      fclose((FILE *)puVar6[1]);
      puVar6[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
  }
  if ((FILE *)puVar6[1] != (FILE *)0x0) {
    fclose((FILE *)puVar6[1]);
    puVar6[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280(puVar6);
  if (0 < iVar3) {
    terrain_normalmap_load(param_1,lVar12,param_4,param_5);
  }
  lVar12 = *(longlong *)(param_1 + 0x10);
  uVar10 = *(undefined8 *)(lVar12 + 400);
  *(undefined8 *)(param_1 + 0x830) = *(undefined8 *)(lVar12 + 0x188);
  *(undefined8 *)(param_1 + 0x838) = uVar10;
  uVar10 = *(undefined8 *)(lVar12 + 0x1a0);
  *(undefined8 *)(param_1 + 0x840) = *(undefined8 *)(lVar12 + 0x198);
  *(undefined8 *)(param_1 + 0x848) = uVar10;
  uVar10 = *(undefined8 *)(lVar12 + 0x1b0);
  *(undefined8 *)(param_1 + 0x850) = *(undefined8 *)(lVar12 + 0x1a8);
  *(undefined8 *)(param_1 + 0x858) = uVar10;
  uVar10 = *(undefined8 *)(lVar12 + 0x1c0);
  *(undefined8 *)(param_1 + 0x860) = *(undefined8 *)(lVar12 + 0x1b8);
  *(undefined8 *)(param_1 + 0x868) = uVar10;
  *(undefined8 *)(param_1 + 0x870) = *(undefined8 *)(lVar12 + 0x1c8);
  return;
}




/* FUN_180430e40 @ 0x180430e40 */

undefined1 FUN_180430e40(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = DAT_180b27598;
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  fVar8 = (*param_3 - *param_2) * param_1[4] + (fVar1 - fVar2) * param_1[5] +
          (fVar3 - fVar4) * param_1[6];
  fVar7 = (param_1[1] - param_2[1]) * param_1[5] + (*param_1 - *param_2) * param_1[4] +
          (param_1[2] - param_2[2]) * param_1[6];
  if (DAT_180b26804 <= (float)((uint)fVar8 & DAT_180b28950)) {
    fVar7 = fVar7 / fVar8;
    fVar8 = param_2[1];
    fVar5 = param_2[2];
    *param_4 = (*param_3 - *param_2) * fVar7 + *param_2;
    param_4[1] = (fVar1 - fVar2) * fVar7 + fVar8;
    param_4[2] = (fVar3 - fVar4) * fVar7 + fVar5;
    param_4[3] = fVar6;
    if ((0.0 <= fVar7) && (fVar7 <= DAT_180b26e1c)) {
      return 1;
    }
  }
  else if (fVar7 == 0.0) {
    return 1;
  }
  return 0;
}




/* FUN_180430f70 @ 0x180430f70 */

void FUN_180430f70(longlong param_1)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_1 + 0x58) != 0) {
    (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x28) + 0x588) + 0x90))();
    plVar1 = *(longlong **)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    if (*(longlong *)(param_1 + 0x60) != 0) {
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x28) + 0x590) + 0x90))();
    }
    plVar1 = *(longlong **)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




/* FUN_180431010 @ 0x180431010 */

void FUN_180431010(longlong *param_1,longlong param_2,undefined4 param_3,int param_4,
                  undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  void *_Dst;
  void *pvVar3;
  longlong lVar4;
  uint uVar5;
  void *pvVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  
  if (*param_1 == 0) {
    pvVar6 = (void *)0x0;
    uVar5 = 0;
    uVar8 = param_4 * param_4;
    *(undefined4 *)(param_1 + 2) = param_5;
    param_1[5] = param_2;
    lVar7 = (longlong)(int)uVar8;
    *(undefined4 *)(param_1 + 1) = param_3;
    *(int *)((longlong)param_1 + 0xc) = param_4;
    _Dst = pvVar6;
    if (uVar8 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 4,0x23);
    }
    *param_1 = (longlong)_Dst;
    pvVar3 = pvVar6;
    if (uVar8 != 0) {
      pvVar3 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7,0x23);
      _Dst = (void *)*param_1;
    }
    param_1[4] = (longlong)pvVar3;
    param_1 = param_1 + 4;
    memset(_Dst,0,lVar7 * 4);
    if ((0 < (int)uVar8) && (0xf < uVar8)) {
      plVar9 = (longlong *)*param_1;
      if ((param_1 < plVar9) ||
         ((longlong *)((longlong)(int)(uVar8 - 1) + (longlong)plVar9) < param_1)) {
        uVar2 = uVar8 & 0x8000000f;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
        }
        do {
          uVar5 = (int)pvVar6 + 0x10;
          pvVar6 = (void *)(ulonglong)uVar5;
        } while ((int)uVar5 < (int)(uVar8 - uVar2));
        iVar1 = (uVar8 - uVar2) + 0xf;
        for (lVar4 = (longlong)((int)(iVar1 + (iVar1 >> 0x1f & 0xfU)) >> 4) << 4; lVar4 != 0;
            lVar4 = lVar4 + -1) {
          *(undefined1 *)plVar9 = 0xff;
          plVar9 = (longlong *)((longlong)plVar9 + 1);
        }
      }
    }
    for (lVar4 = (longlong)(int)uVar5; lVar4 < lVar7; lVar4 = lVar4 + 1) {
      *(undefined1 *)(lVar4 + *param_1) = 0xff;
    }
  }
  return;
}




/* FUN_180431150 @ 0x180431150 */

void FUN_180431150(longlong param_1,int *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,undefined8 *param_7,undefined8 *param_8,undefined8 *param_9)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  iVar3 = *param_2;
  iVar4 = param_2[1];
  fVar12 = param_3[1];
  fVar13 = DAT_180b26e1c - *param_3;
  iVar1 = iVar3 + 1;
  *param_4 = (float)iVar3 * *(float *)(param_1 + 0x10);
  param_4[1] = (float)param_2[1] * *(float *)(param_1 + 0x10);
  iVar11 = *param_2 * *(int *)(param_1 + 0xc) + param_2[1];
  lVar10 = **(longlong **)(param_1 + 0x68);
  if (fVar13 <= fVar12) {
    fVar12 = (float)(**(code **)(lVar10 + 0x10))(*(longlong **)(param_1 + 0x68),iVar4,iVar3);
    param_4[2] = fVar12;
    *param_5 = (float)(*param_2 + 1) * *(float *)(param_1 + 0x10);
    param_5[1] = (float)(param_2[1] + 1) * *(float *)(param_1 + 0x10);
    iVar3 = *param_2;
    iVar5 = *(int *)(param_1 + 0xc);
    iVar6 = param_2[1];
    fVar12 = (float)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x10))
                              (*(longlong **)(param_1 + 0x68),iVar4 + 1,iVar1);
    param_5[2] = fVar12;
    *param_6 = (float)(*param_2 + 1) * *(float *)(param_1 + 0x10);
    param_6[1] = (float)param_2[1] * *(float *)(param_1 + 0x10);
    iVar7 = *param_2;
    iVar8 = *(int *)(param_1 + 0xc);
    iVar9 = param_2[1];
    fVar12 = (float)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x10))
                              (*(longlong **)(param_1 + 0x68),iVar4,iVar1);
    param_6[2] = fVar12;
    if (param_7 != (undefined8 *)0x0) {
      *param_7 = *(undefined8 *)
                  (*(longlong *)(param_1 + 0x38) +
                  (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar11) * 8);
    }
    if (param_8 != (undefined8 *)0x0) {
      *param_8 = *(undefined8 *)
                  (*(longlong *)(param_1 + 0x38) +
                  (ulonglong)
                  *(byte *)(*(longlong *)(param_1 + 0x20) + 1 +
                           (longlong)((iVar3 + 1) * iVar5 + iVar6)) * 8);
    }
    if (param_9 == (undefined8 *)0x0) {
      return;
    }
    bVar2 = *(byte *)(*(longlong *)(param_1 + 0x20) + (longlong)((iVar7 + 1) * iVar8 + iVar9));
  }
  else {
    fVar12 = (float)(**(code **)(lVar10 + 0x10))();
    param_4[2] = fVar12;
    *param_5 = (float)*param_2 * *(float *)(param_1 + 0x10);
    param_5[1] = (float)(param_2[1] + 1) * *(float *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar6 = *param_2;
    iVar7 = param_2[1];
    fVar12 = (float)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x10))
                              (*(longlong **)(param_1 + 0x68),iVar4 + 1,iVar3);
    param_5[2] = fVar12;
    *param_6 = (float)(*param_2 + 1) * *(float *)(param_1 + 0x10);
    param_6[1] = (float)(param_2[1] + 1) * *(float *)(param_1 + 0x10);
    iVar3 = *param_2;
    iVar8 = *(int *)(param_1 + 0xc);
    iVar9 = param_2[1];
    fVar12 = (float)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x10))
                              (*(longlong **)(param_1 + 0x68),iVar4 + 1,iVar1);
    param_6[2] = fVar12;
    if (param_7 != (undefined8 *)0x0) {
      *param_7 = *(undefined8 *)
                  (*(longlong *)(param_1 + 0x38) +
                  (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar11) * 8);
    }
    if (param_8 != (undefined8 *)0x0) {
      *param_8 = *(undefined8 *)
                  (*(longlong *)(param_1 + 0x38) +
                  (ulonglong)
                  *(byte *)(*(longlong *)(param_1 + 0x20) + 1 + (longlong)(iVar5 * iVar6 + iVar7)) *
                  8);
    }
    if (param_9 == (undefined8 *)0x0) {
      return;
    }
    bVar2 = *(byte *)(*(longlong *)(param_1 + 0x20) + 1 + (longlong)((iVar3 + 1) * iVar8 + iVar9));
  }
  *param_9 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + (ulonglong)bVar2 * 8);
  return;
}




/* FUN_180431430 @ 0x180431430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180431430(longlong param_1,float *param_2,int *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = param_3[1];
  if (iVar2 < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar1 + -2;
    if (iVar2 < iVar1 + -1) {
      iVar5 = iVar2;
    }
  }
  iVar2 = *param_3;
  iVar4 = 0;
  if ((-1 < iVar2) && (iVar4 = iVar1 + -2, iVar2 < iVar1 + -1)) {
    iVar4 = iVar2;
  }
  fVar6 = (float)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x10))
                           (*(longlong **)(param_1 + 0x68),iVar5,iVar4);
  fVar7 = (float)(**(code **)(**(longlong **)(param_1 + 0x68) + 0x10))
                           (*(longlong **)(param_1 + 0x68),iVar5 + 1,iVar4 + 1);
  plVar3 = *(longlong **)(param_1 + 0x68);
  if (param_4[1] < *param_4 || param_4[1] == *param_4) {
    fVar8 = (float)(**(code **)(*plVar3 + 0x10))(plVar3,iVar5,iVar4 + 1);
    fVar10 = *(float *)(param_1 + 0x10);
    fVar11 = (fVar6 - fVar8) * fVar10;
    fVar6 = (float)((uint)((fVar7 - fVar8) * fVar10) ^ DAT_180b28980);
  }
  else {
    fVar8 = (float)(**(code **)(*plVar3 + 0x10))(plVar3,iVar5 + 1,iVar4);
    fVar10 = *(float *)(param_1 + 0x10);
    fVar6 = (fVar6 - fVar8) * fVar10;
    fVar11 = (float)((uint)((fVar7 - fVar8) * fVar10) ^ DAT_180b28980);
  }
  *param_2 = fVar11;
  param_2[1] = fVar6;
  fVar10 = fVar10 * fVar10;
  param_2[2] = fVar10;
  fVar6 = param_2[1];
  fVar7 = *param_2;
  fVar8 = fVar7 * fVar7 + fVar6 * fVar6 + fVar10 * fVar10;
  auVar9 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
  fVar11 = auVar9._0_4_;
  fVar8 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar8 * fVar11 * fVar11);
  param_2[1] = fVar6 * fVar8;
  param_2[2] = fVar10 * fVar8;
  *param_2 = fVar7 * fVar8;
  return param_2;
}




/* FUN_1804315c0 @ 0x1804315c0 */

longlong FUN_1804315c0(float *param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res10;
  float fStackX_14;
  
  fVar1 = *param_1;
  iVar5 = (int)((DAT_180b26e1c / fVar1) * *param_2);
  iVar3 = (int)((DAT_180b26e1c / fVar1) * param_2[1]);
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  else if ((int)param_1[3] <= iVar5) {
    iVar5 = (int)param_1[3] + -1;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if ((int)param_1[4] <= iVar3) {
    iVar3 = (int)param_1[4] + -1;
  }
  lVar4 = (longlong)iVar3 * 0x78 +
          *(longlong *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar5 * 8);
  fVar2 = *(float *)(lVar4 + 0x10);
  fVar9 = DAT_180b26e1c / fVar2;
  fVar7 = (*param_2 - (float)iVar5 * fVar1) * fVar9;
  if (fVar7 <= 0.0) {
    fVar7 = fVar7 - DAT_180b26e14;
  }
  fVar8 = (float)(int)fVar7;
  fVar7 = (param_2[1] - (float)iVar3 * fVar1) * fVar9;
  if (fVar7 <= 0.0) {
    fVar7 = fVar7 - DAT_180b26e14;
  }
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  local_res10 = (float)*(undefined8 *)param_2;
  fStackX_14 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
  fVar6 = (float)(int)fVar7;
  fVar7 = ((local_res10 - (float)iVar5 * fVar1) - fVar2 * fVar8) * fVar9;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  *param_3 = CONCAT44((int)fVar6,(int)fVar8);
  fVar9 = ((fStackX_14 - (float)iVar3 * fVar1) - fVar2 * fVar6) * fVar9;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  *param_4 = CONCAT44(fVar9,fVar7);
  return lVar4;
}




/* FUN_180431760 @ 0x180431760 */

void FUN_180431760(longlong param_1,float *param_2,float *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_res8;
  int local_res18;
  int local_res1c;
  undefined1 local_28 [16];
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    local_res8 = 0;
    lVar1 = FUN_1804315c0(param_1,param_2,&local_res18,&local_res8);
    fVar4 = (float)(**(code **)(**(longlong **)(lVar1 + 0x68) + 8))
                             (*(longlong **)(lVar1 + 0x68),(float)local_res1c + local_res8._4_4_,
                              (float)local_res18 + (float)local_res8);
  }
  else {
    fVar4 = DAT_180b26e1c / *(float *)(param_1 + 0x58);
    fVar4 = (float)(**(code **)(**(longlong **)(param_1 + 0x50) + 8))
                             (*(longlong **)(param_1 + 0x50),
                              fVar4 * param_2[1] * (float)*(int *)(param_1 + 0x60),
                              fVar4 * *param_2 * (float)*(int *)(param_1 + 0x60));
    fVar4 = fVar4 + *(float *)(param_1 + 0x5c);
  }
  *param_3 = fVar4;
  puVar2 = (undefined8 *)FUN_1804318d0(param_1,local_28,param_2,0);
  uVar3 = puVar2[1];
  *param_4 = *puVar2;
  param_4[1] = uVar3;
  uVar3 = FUN_180431840(param_1,param_2);
  *param_5 = uVar3;
  return;
}




/* FUN_180431840 @ 0x180431840 */

undefined8 FUN_180431840(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int local_res8;
  int local_resc;
  undefined1 local_res18 [16];
  
  if (*(char *)(param_1 + 0x68) != '\0') {
    return *(undefined8 *)(DAT_180d95e88 + 0x28);
  }
  lVar2 = FUN_1804315c0(param_1,param_2,&local_res8,local_res18);
  if ((*(longlong *)(lVar2 + 0x20) != 0) &&
     ((*(longlong *)(lVar2 + 0x40) - *(longlong *)(lVar2 + 0x38) & 0xfffffffffffffff8U) != 0)) {
    iVar3 = *(int *)(lVar2 + 0xc);
    local_resc = iVar3 * local_res8 + local_resc;
    iVar1 = iVar3 * iVar3 + -1;
    if (local_resc < iVar3 * iVar3) {
      iVar1 = local_resc;
    }
    iVar3 = 0;
    if (-1 < iVar1) {
      iVar3 = iVar1;
    }
    return *(undefined8 *)
            (*(longlong *)(lVar2 + 0x38) +
            (ulonglong)*(byte *)((longlong)iVar3 + *(longlong *)(lVar2 + 0x20)) * 8);
  }
  return 0;
}




/* FUN_1804318d0 @ 0x1804318d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804318d0(longlong param_1,undefined8 *param_2,float *param_3,undefined8 *param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_88;
  int local_80;
  int iStack_7c;
  undefined4 uStack_74;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    local_88 = 0;
    lVar1 = FUN_1804315c0(param_1,param_3,&local_80,&local_88);
    if (param_4 != (undefined8 *)0x0) {
      if ((*(longlong *)(lVar1 + 0x20) == 0) ||
         ((*(longlong *)(lVar1 + 0x40) - *(longlong *)(lVar1 + 0x38) & 0xfffffffffffffff8U) == 0)) {
        uVar6 = 0;
      }
      else {
        iVar5 = *(int *)(lVar1 + 0xc);
        iStack_7c = iVar5 * local_80 + iStack_7c;
        iVar2 = iVar5 * iVar5 + -1;
        if (iStack_7c < iVar5 * iVar5) {
          iVar2 = iStack_7c;
        }
        iVar5 = 0;
        if (-1 < iVar2) {
          iVar5 = iVar2;
        }
        uVar6 = *(undefined8 *)
                 (*(longlong *)(lVar1 + 0x38) +
                 (ulonglong)*(byte *)((longlong)iVar5 + *(longlong *)(lVar1 + 0x20)) * 8);
      }
      *param_4 = uVar6;
    }
    FUN_180431430(lVar1,param_2,&local_80,&local_88);
    return param_2;
  }
  fVar8 = DAT_180b26e1c / *(float *)(param_1 + 0x58);
  iVar5 = *(int *)(param_1 + 0x60);
  fVar9 = (float)iVar5;
  fVar13 = *(float *)(param_1 + 0x58) / fVar9;
  iVar2 = (int)(fVar8 * param_3[1] * fVar9);
  if (iVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar5 + -2;
    if (iVar2 < iVar5 + -1) {
      iVar4 = iVar2;
    }
  }
  iVar3 = (int)(fVar8 * *param_3 * fVar9);
  iVar2 = 0;
  if ((-1 < iVar3) && (iVar2 = iVar5 + -2, iVar3 < iVar5 + -1)) {
    iVar2 = iVar3;
  }
  fVar8 = (float)(**(code **)(**(longlong **)(param_1 + 0x50) + 0x10))
                           (*(longlong **)(param_1 + 0x50),iVar4,iVar2);
  fVar9 = (float)(**(code **)(**(longlong **)(param_1 + 0x50) + 0x10))
                           (*(longlong **)(param_1 + 0x50),iVar4 + 1,iVar2 + 1);
  fVar12 = (float)((uint)fVar13 ^ DAT_180b28980);
  fVar7 = (float)(**(code **)(**(longlong **)(param_1 + 0x50) + 0x10))
                           (*(longlong **)(param_1 + 0x50),iVar4 + 1,iVar2);
  fVar11 = (fVar9 - fVar7) * fVar12;
  fVar7 = (fVar8 - fVar7) * fVar13;
  fVar13 = (float)((uint)(fVar12 * fVar13) ^ DAT_180b28980);
  fVar8 = fVar11 * fVar11 + fVar7 * fVar7 + fVar13 * fVar13;
  auVar10 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
  fVar9 = auVar10._0_4_;
  fVar8 = _DAT_180b27fa0 * fVar9 * (_DAT_180b28510 - fVar8 * fVar9 * fVar9);
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = *(undefined8 *)(DAT_180d95e88 + 0x28);
  }
  *param_2 = CONCAT44(fVar7 * fVar8,fVar11 * fVar8);
  param_2[1] = CONCAT44(uStack_74,fVar13 * fVar8);
  return param_2;
}




/* FUN_180431b30 @ 0x180431b30 */

undefined8 FUN_180431b30(longlong param_1,float *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  undefined8 local_res8;
  int local_res20;
  int iStackX_24;
  undefined8 extraout_XMM0_Qb;
  
  if (*(char *)(param_1 + 0x68) != '\0') {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *(undefined8 *)(DAT_180d95e88 + 0x28);
    }
    fVar8 = DAT_180b26e1c / *(float *)(param_1 + 0x58);
    auVar6._0_8_ = (**(code **)(**(longlong **)(param_1 + 0x50) + 8))
                             (*(longlong **)(param_1 + 0x50),
                              fVar8 * param_2[1] * (float)*(int *)(param_1 + 0x60),
                              fVar8 * *param_2 * (float)*(int *)(param_1 + 0x60));
    auVar6._8_8_ = extraout_XMM0_Qb;
    auVar7._4_12_ = auVar6._4_12_;
    auVar7._0_4_ = (float)auVar6._0_8_ + *(float *)(param_1 + 0x5c);
    return auVar7._0_8_;
  }
  local_res8 = 0;
  lVar3 = FUN_1804315c0(param_1,param_2,&local_res20,&local_res8);
  if (param_3 != (undefined8 *)0x0) {
    if ((*(longlong *)(lVar3 + 0x20) == 0) ||
       ((*(longlong *)(lVar3 + 0x40) - *(longlong *)(lVar3 + 0x38) & 0xfffffffffffffff8U) == 0)) {
      uVar5 = 0;
    }
    else {
      iVar1 = *(int *)(lVar3 + 0xc);
      iVar4 = iVar1 * local_res20 + iStackX_24;
      iVar2 = iVar1 * iVar1 + -1;
      if (iVar4 < iVar1 * iVar1) {
        iVar2 = iVar4;
      }
      iVar4 = 0;
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      uVar5 = *(undefined8 *)
               (*(longlong *)(lVar3 + 0x38) +
               (ulonglong)*(byte *)((longlong)iVar4 + *(longlong *)(lVar3 + 0x20)) * 8);
    }
    *param_3 = uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x000180431c41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)(**(longlong **)(lVar3 + 0x68) + 8))
                    (*(longlong **)(lVar3 + 0x68),(float)iStackX_24 + local_res8._4_4_,
                     (float)local_res20 + (float)local_res8);
  return uVar5;
}




/* FUN_180431c50 @ 0x180431c50 */

void FUN_180431c50(float *param_1,float *param_2,float *param_3,float param_4,int *param_5,
                  longlong param_6,longlong param_7)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  byte bVar6;
  float fVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_e0;
  int local_dc;
  int local_d8;
  float local_d4;
  longlong local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  longlong local_a8;
  longlong local_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [80];
  
  piVar2 = param_5;
  fVar16 = DAT_180b26e1c;
  fVar10 = DAT_180b26e14;
  *param_5 = 0;
  fVar16 = fVar16 / param_1[1];
  fVar11 = param_1[7];
  fVar18 = fVar16 * *param_2;
  fVar19 = fVar16 * *param_3;
  fVar17 = fVar16 * param_3[1];
  fVar16 = fVar16 * param_2[1];
  if (fVar18 <= 0.0) {
    fVar18 = fVar18 - fVar10;
  }
  fVar18 = (float)(int)fVar18;
  if ((int)fVar18 < 0) {
    fVar18 = 0.0;
  }
  else if ((int)fVar11 + 1 <= (int)fVar18) {
    fVar18 = fVar11;
  }
  fVar1 = param_1[8];
  if (fVar16 <= 0.0) {
    fVar16 = fVar16 - fVar10;
  }
  fVar16 = (float)(int)fVar16;
  if ((int)fVar16 < 0) {
    fVar16 = 0.0;
  }
  else if ((int)fVar1 + 1 <= (int)fVar16) {
    fVar16 = fVar1;
  }
  if (fVar19 <= 0.0) {
    fVar19 = fVar19 - fVar10;
  }
  fVar19 = (float)(int)fVar19;
  if ((int)fVar19 < 0) {
    fVar19 = 0.0;
  }
  else if ((int)fVar11 + 1 <= (int)fVar19) {
    fVar19 = fVar11;
  }
  if (fVar17 <= 0.0) {
    fVar17 = fVar17 - fVar10;
  }
  fVar11 = (float)(int)fVar17;
  if ((int)fVar11 < 0) {
    fVar11 = 0.0;
  }
  else if ((int)fVar1 + 1 <= (int)fVar11) {
    fVar11 = fVar1;
  }
  fVar10 = param_1[3];
  bVar6 = SUB41(param_1[2],0);
  param_5._0_4_ = (float)((int)fVar18 >> (bVar6 & 0x1f));
  fVar17 = (float)((int)fVar16 >> (bVar6 & 0x1f));
  if (param_5._0_4_ == fVar10) {
    param_5._0_4_ = (float)((int)fVar10 + -1);
  }
  fVar1 = param_1[4];
  if (fVar17 == fVar1) {
    fVar17 = (float)((int)fVar1 + -1);
  }
  fVar12 = (float)((int)fVar11 >> (bVar6 & 0x1f));
  fVar3 = (float)((int)fVar19 >> (bVar6 & 0x1f));
  fVar7 = (float)((int)fVar10 + -1);
  if (fVar3 != fVar10) {
    fVar7 = fVar3;
  }
  if ((int)param_5._0_4_ <= (int)fVar7) {
    local_d4 = (float)((int)fVar1 + -1);
    if (fVar12 != fVar1) {
      local_d4 = fVar12;
    }
    lVar9 = (longlong)(int)fVar17;
    local_d0 = (longlong)(int)param_5._0_4_ * 8;
    local_a0 = lVar9;
    do {
      if ((int)fVar17 <= (int)local_d4) {
        local_a8 = lVar9 * 0x78;
        fVar10 = fVar17;
        do {
          lVar9 = *(longlong *)(local_d0 + *(longlong *)(param_1 + 0x10)) + local_a8;
          bVar6 = SUB41(param_1[2],0);
          iVar4 = -((int)fVar10 << (bVar6 & 0x1f));
          local_d8 = -((int)param_5._0_4_ << (bVar6 & 0x1f));
          iVar15 = (int)fVar18 + local_d8;
          if (iVar15 < 0) {
            iVar15 = 0;
          }
          iVar14 = (int)fVar16 + iVar4;
          if (iVar14 < 0) {
            iVar14 = 0;
          }
          iVar4 = (int)fVar11 + iVar4;
          local_d8 = (int)fVar19 + local_d8;
          iVar8 = 1 << (bVar6 & 0x1f);
          if (iVar8 <= local_d8) {
            local_d8 = iVar8 + -1;
          }
          if (iVar8 <= iVar4) {
            iVar4 = iVar8 + -1;
          }
          bVar6 = bVar6 - (char)*(undefined4 *)(lVar9 + 8);
          local_d8 = local_d8 >> (bVar6 & 0x1f);
          iVar13 = local_d8 + 1;
          iVar4 = iVar4 >> (bVar6 & 0x1f);
          iVar15 = iVar15 >> (bVar6 & 0x1f);
          fVar3 = (float)(int)param_5._0_4_ * *param_1;
          iVar14 = iVar14 >> (bVar6 & 0x1f);
          iVar8 = iVar4 + 1;
          fVar12 = (float)(int)fVar10 * *param_1;
          fVar1 = (float)((int)fVar7 + 1);
          if (iVar13 < *(int *)(lVar9 + 0xc)) {
            local_d8 = iVar13;
            fVar1 = fVar7;
          }
          fVar7 = fVar1;
          fVar1 = (float)((int)local_d4 + 1);
          if (iVar8 < *(int *)(lVar9 + 0xc)) {
            iVar4 = iVar8;
            fVar1 = local_d4;
          }
          local_d4 = fVar1;
          iVar8 = iVar14;
          iVar13 = local_d8;
          if (iVar15 < local_d8) {
            do {
              for (; iVar8 < iVar4; iVar8 = iVar8 + 1) {
                if (*piVar2 + 6 < 0xff) {
                  local_c8 = 0;
                  local_c4 = 0x3f000000;
                  local_e0 = iVar15;
                  local_dc = iVar8;
                  lVar5 = FUN_180431430(lVar9,local_98,&local_e0,&local_c8);
                  if (*(float *)(lVar5 + 8) <= param_4) {
                    iVar13 = *piVar2;
                    local_c0 = 0;
                    local_bc = 0x3f000000;
                    FUN_180431150(lVar9,&local_e0,&local_c0,(longlong)iVar13 * 0x10 + param_6,
                                  (longlong)(iVar13 + 1) * 0x10 + param_6,
                                  (longlong)(iVar13 + 2) * 0x10 + param_6,
                                  param_7 + (longlong)iVar13 * 8,
                                  param_7 + (longlong)(iVar13 + 1) * 8,
                                  param_7 + (longlong)(iVar13 + 2) * 8);
                    *(float *)(param_6 + (longlong)*piVar2 * 0x10) =
                         fVar3 + *(float *)(param_6 + (longlong)*piVar2 * 0x10);
                    *(float *)(param_6 + 4 + (longlong)*piVar2 * 0x10) =
                         fVar12 + *(float *)(param_6 + 4 + (longlong)*piVar2 * 0x10);
                    *(float *)(param_6 + ((longlong)*piVar2 + 1) * 0x10) =
                         fVar3 + *(float *)(param_6 + ((longlong)*piVar2 + 1) * 0x10);
                    *(float *)(param_6 + 0x14 + (longlong)*piVar2 * 0x10) =
                         fVar12 + *(float *)(param_6 + 0x14 + (longlong)*piVar2 * 0x10);
                    *(float *)(param_6 + ((longlong)*piVar2 + 2) * 0x10) =
                         fVar3 + *(float *)(param_6 + ((longlong)*piVar2 + 2) * 0x10);
                    *(float *)(param_6 + 0x24 + (longlong)*piVar2 * 0x10) =
                         fVar12 + *(float *)(param_6 + 0x24 + (longlong)*piVar2 * 0x10);
                    *piVar2 = *piVar2 + 3;
                  }
                  local_b8 = 0x3f800000;
                  local_b4 = 0x3f000000;
                  lVar5 = FUN_180431430(lVar9,local_88,&local_e0,&local_b8);
                  if (*(float *)(lVar5 + 8) <= param_4) {
                    iVar13 = *piVar2;
                    local_b0 = 0x3f800000;
                    local_ac = 0x3f000000;
                    FUN_180431150(lVar9,&local_e0,&local_b0,(longlong)iVar13 * 0x10 + param_6,
                                  (longlong)(iVar13 + 1) * 0x10 + param_6,
                                  (longlong)(iVar13 + 2) * 0x10 + param_6,
                                  param_7 + (longlong)iVar13 * 8,
                                  param_7 + (longlong)(iVar13 + 1) * 8,
                                  param_7 + (longlong)(iVar13 + 2) * 8);
                    *(float *)(param_6 + (longlong)*piVar2 * 0x10) =
                         fVar3 + *(float *)(param_6 + (longlong)*piVar2 * 0x10);
                    *(float *)(param_6 + 4 + (longlong)*piVar2 * 0x10) =
                         fVar12 + *(float *)(param_6 + 4 + (longlong)*piVar2 * 0x10);
                    *(float *)(param_6 + ((longlong)*piVar2 + 1) * 0x10) =
                         fVar3 + *(float *)(param_6 + ((longlong)*piVar2 + 1) * 0x10);
                    *(float *)(param_6 + 0x14 + (longlong)*piVar2 * 0x10) =
                         fVar12 + *(float *)(param_6 + 0x14 + (longlong)*piVar2 * 0x10);
                    *(float *)(param_6 + ((longlong)*piVar2 + 2) * 0x10) =
                         fVar3 + *(float *)(param_6 + ((longlong)*piVar2 + 2) * 0x10);
                    *(float *)(param_6 + 0x24 + (longlong)*piVar2 * 0x10) =
                         fVar12 + *(float *)(param_6 + 0x24 + (longlong)*piVar2 * 0x10);
                    *piVar2 = *piVar2 + 3;
                  }
                }
                iVar13 = local_d8;
              }
              iVar15 = iVar15 + 1;
              iVar8 = iVar14;
            } while (iVar15 < iVar13);
          }
          fVar10 = (float)((int)fVar10 + 1);
          local_a8 = local_a8 + 0x78;
          lVar9 = local_a0;
        } while ((int)fVar10 <= (int)local_d4);
      }
      param_5._0_4_ = (float)((int)param_5._0_4_ + 1);
      local_d0 = local_d0 + 8;
    } while ((int)param_5._0_4_ <= (int)fVar7);
  }
  return;
}




/* FUN_1804322a0 @ 0x1804322a0 */

void FUN_1804322a0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  int local_res8;
  longlong local_res10;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    local_res8 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      local_res10 = 0;
      do {
        lVar1 = *(longlong *)(local_res10 + *(longlong *)(param_1 + 0x40));
        if (lVar1 != 0) {
          uVar2 = *(ulonglong *)(lVar1 + -0x10);
          uVar4 = uVar2 >> 0x20;
          uVar7 = 0;
          if ((int)(uVar2 >> 0x20) != 0) {
            do {
              plVar6 = (longlong *)(uVar7 + lVar1);
              if (*plVar6 != 0) {
                FUN_18074b280();
              }
              *plVar6 = 0;
              if (plVar6[4] != 0) {
                FUN_18074b280();
              }
              plVar6[4] = 0;
              puVar3 = (undefined8 *)plVar6[0xd];
              if (puVar3 != (undefined8 *)0x0) {
                lVar5 = __RTCastToVoid(puVar3);
                (**(code **)*puVar3)(puVar3,0);
                if (lVar5 != 0) {
                  FUN_18074b280(lVar5);
                }
              }
              plVar6[0xd] = 0;
              puVar3 = (undefined8 *)plVar6[0xe];
              if (puVar3 != (undefined8 *)0x0) {
                lVar5 = __RTCastToVoid(puVar3);
                (**(code **)*puVar3)(puVar3,0);
                if (lVar5 != 0) {
                  FUN_18074b280(lVar5);
                }
              }
              plVar6[0xe] = 0;
              FUN_180430f70(plVar6);
              if ((longlong *)plVar6[0xc] != (longlong *)0x0) {
                (**(code **)(*(longlong *)plVar6[0xc] + 0x38))();
              }
              if ((longlong *)plVar6[0xb] != (longlong *)0x0) {
                (**(code **)(*(longlong *)plVar6[0xb] + 0x38))();
              }
              if (plVar6[7] != 0) {
                FUN_18074b280();
              }
              uVar7 = (ulonglong)(uint)((int)uVar7 + (int)uVar2);
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          FUN_18074b280((ulonglong *)(lVar1 + -0x10));
        }
        *(undefined8 *)(local_res10 + *(longlong *)(param_1 + 0x40)) = 0;
        local_res8 = local_res8 + 1;
        local_res10 = local_res10 + 8;
      } while (local_res8 < *(int *)(param_1 + 0xc));
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}




/* FUN_180432480 @ 0x180432480 */

void FUN_180432480(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong *puVar11;
  undefined8 uVar12;
  
  uVar12 = 0xfffffffffffffffe;
  puVar8 = (ulonglong *)0x0;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = 0;
    puVar3 = puVar8;
  }
  else {
    puVar3 = (ulonglong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0xc) * 8,3,param_4,
                           0xfffffffffffffffe);
    iVar2 = *(int *)(param_1 + 0xc);
  }
  *(ulonglong **)(param_1 + 0x40) = puVar3;
  puVar3 = puVar8;
  puVar11 = puVar8;
  if (0 < iVar2) {
    do {
      uVar6 = (ulonglong)*(int *)(param_1 + 0x10);
      puVar9 = puVar8;
      if (uVar6 != 0) {
        puVar4 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x78 + 0x10,3,param_4,uVar12);
        *puVar4 = uVar6 << 0x20 | 0x78;
        puVar5 = puVar4 + 10;
        puVar7 = puVar8;
        do {
          puVar5[-1] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          *(undefined4 *)(puVar5 + 2) = 6;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[-8] = 0;
          puVar5[-4] = 0;
          *(undefined1 *)(puVar5 + -2) = 1;
          puVar5[5] = 0;
          puVar5[6] = 0;
          plVar1 = (longlong *)puVar5[3];
          puVar5[3] = 0;
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x38))();
          }
          plVar1 = (longlong *)puVar5[4];
          puVar5[4] = 0;
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x38))();
          }
          *(undefined4 *)((longlong)puVar5 + -0x2c) = 0x7f7fffff;
          *(undefined4 *)(puVar5 + -5) = 0xff7fffff;
          uVar10 = (int)puVar7 + 1;
          puVar7 = (ulonglong *)(ulonglong)uVar10;
          puVar5 = puVar5 + 0xf;
          puVar9 = puVar4 + 2;
        } while ((ulonglong)(longlong)(int)uVar10 < uVar6);
      }
      *(ulonglong **)((longlong)puVar11 + *(longlong *)(param_1 + 0x40)) = puVar9;
      uVar10 = (int)puVar3 + 1;
      puVar3 = (ulonglong *)(ulonglong)uVar10;
      puVar11 = puVar11 + 1;
    } while ((int)uVar10 < *(int *)(param_1 + 0xc));
  }
  return;
}




/* FUN_180432610 @ 0x180432610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180432610(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  longlong *plVar9;
  int *piVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined1 auStack_a8 [32];
  int local_88;
  int local_84;
  int local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_70 = param_2;
  local_68 = param_1;
  iVar3 = _Mtx_lock();
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  lVar5 = (**(code **)(*(longlong *)*param_2 + 0x228))();
  local_88 = (int)*(float *)(lVar5 + 0x30);
  local_84 = (int)*(float *)(lVar5 + 0x34);
  local_80 = (int)*(float *)(lVar5 + 0x38);
  plVar9 = (longlong *)0x0;
  iVar3 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x530);
  puVar6 = puVar1;
  puVar13 = *(undefined8 **)(param_1 + 0x540);
  if (*(undefined8 **)(param_1 + 0x540) != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar13 + 4) < local_88) {
LAB_1804326e4:
        bVar2 = true;
LAB_1804326e7:
        puVar14 = (undefined8 *)*puVar13;
      }
      else if (local_88 < *(int *)(puVar13 + 4)) {
        bVar2 = false;
        puVar14 = (undefined8 *)puVar13[1];
      }
      else {
        if (*(int *)((longlong)puVar13 + 0x24) < local_84) goto LAB_1804326e4;
        if (local_84 < *(int *)((longlong)puVar13 + 0x24)) {
          bVar2 = false;
          puVar14 = (undefined8 *)puVar13[1];
        }
        else {
          bVar2 = *(int *)(puVar13 + 5) < local_80;
          if (*(int *)(puVar13 + 5) < local_80) goto LAB_1804326e7;
          puVar14 = (undefined8 *)puVar13[1];
        }
      }
      if (bVar2) {
        puVar13 = puVar6;
      }
      puVar6 = puVar13;
      puVar13 = puVar14;
    } while (puVar14 != (undefined8 *)0x0);
    if (((puVar6 != puVar1) && (*(int *)(puVar6 + 4) <= local_88)) &&
       ((*(int *)(puVar6 + 4) < local_88 ||
        ((*(int *)((longlong)puVar6 + 0x24) <= local_84 &&
         ((*(int *)((longlong)puVar6 + 0x24) < local_84 || (*(int *)(puVar6 + 5) <= local_80))))))))
    goto LAB_180432717;
  }
  puVar6 = puVar1;
LAB_180432717:
  if (puVar6 == puVar1) {
    puVar7 = (undefined4 *)FUN_180433100(puVar1,&local_88);
    *puVar7 = 0;
  }
  else {
    iVar3 = *(int *)((longlong)puVar6 + 0x2c);
  }
  local_60 = _DAT_180b279b0;
  uStack_58 = _UNK_180b279b8;
  lVar5 = 1;
  local_50 = 1;
  iVar11 = *(int *)(DAT_180d91da8 + 0x230);
  if (iVar11 < 0) {
    iVar11 = 0;
  }
  else if (4 < iVar11) {
    iVar11 = 4;
  }
  iVar4 = *(int *)(param_1 + 0x78) / *(int *)((longlong)&local_60 + (longlong)iVar11 * 4);
  iVar11 = 1;
  if (0 < iVar4) {
    iVar11 = iVar4;
  }
  if ((iVar3 < iVar11) || (*(int *)(param_1 + 0x78) == 0)) {
    plVar15 = *(longlong **)(param_1 + 0x90);
    if (plVar15 < *(longlong **)(param_1 + 0x98)) {
      *(longlong **)(param_1 + 0x90) = plVar15 + 1;
      plVar9 = (longlong *)*param_2;
      *plVar15 = (longlong)plVar9;
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x28))();
      }
    }
    else {
      plVar16 = *(longlong **)(param_1 + 0x88);
      lVar12 = (longlong)plVar15 - (longlong)plVar16 >> 3;
      if ((lVar12 == 0) || (lVar5 = lVar12 * 2, plVar17 = plVar9, lVar5 != 0)) {
        plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,*(undefined1 *)(param_1 + 0xa0));
        plVar15 = *(longlong **)(param_1 + 0x90);
        plVar16 = *(longlong **)(param_1 + 0x88);
        plVar17 = plVar9;
      }
      for (; plVar16 != plVar15; plVar16 = plVar16 + 1) {
        *plVar9 = *plVar16;
        *plVar16 = 0;
        plVar9 = plVar9 + 1;
      }
      plVar15 = (longlong *)*param_2;
      *plVar9 = (longlong)plVar15;
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x28))();
      }
      plVar15 = *(longlong **)(param_1 + 0x90);
      plVar16 = *(longlong **)(param_1 + 0x88);
      if (plVar16 != plVar15) {
        do {
          if ((longlong *)*plVar16 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar16 + 0x38))();
          }
          plVar16 = plVar16 + 1;
        } while (plVar16 != plVar15);
        plVar16 = *(longlong **)(param_1 + 0x88);
      }
      if (plVar16 != (longlong *)0x0) {
        FUN_18074b280(plVar16);
      }
      *(longlong **)(param_1 + 0x88) = plVar17;
      *(longlong **)(param_1 + 0x90) = plVar9 + 1;
      *(longlong **)(param_1 + 0x98) = plVar17 + lVar5;
    }
    *(longlong *)(*param_2 + 0x40) = param_1;
    piVar10 = (int *)FUN_180433100(puVar1,&local_88);
    *piVar10 = *piVar10 + 1;
    iVar3 = _Mtx_unlock(param_1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x38))();
    }
    uVar8 = 1;
  }
  else {
    iVar3 = _Mtx_unlock(param_1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x38))();
    }
    uVar8 = 0;
  }
  return uVar8;
}




/* FUN_180432930 @ 0x180432930 */

void FUN_180432930(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  
  iVar3 = _Mtx_lock();
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  plVar4 = *(longlong **)(param_1 + 0x88);
  if (plVar4 != *(longlong **)(param_1 + 0x90)) {
    do {
      if (*plVar4 == *param_2) break;
      plVar4 = plVar4 + 1;
    } while (plVar4 != *(longlong **)(param_1 + 0x90));
  }
  *(undefined8 *)(*param_2 + 0x40) = 0;
  plVar5 = *(longlong **)(param_1 + 0x90);
  if ((plVar4 + 1 < plVar5) && (lVar6 = (longlong)plVar5 - (longlong)(plVar4 + 1) >> 3, 0 < lVar6))
  {
    do {
      plVar5 = plVar4 + 1;
      lVar1 = *plVar5;
      *plVar5 = 0;
      plVar2 = (longlong *)*plVar4;
      *plVar4 = lVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar6 = lVar6 + -1;
      plVar4 = plVar5;
    } while (0 < lVar6);
    plVar5 = *(longlong **)(param_1 + 0x90);
  }
  *(longlong **)(param_1 + 0x90) = plVar5 + -1;
  plVar4 = (longlong *)plVar5[-1];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  iVar3 = _Mtx_unlock(param_1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_180432a40 @ 0x180432a40 */

void FUN_180432a40(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar10;
  longlong *plVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 local_res8;
  uint *local_d8;
  undefined8 uStack_d0;
  uint *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint *local_98;
  longlong lStack_90;
  uint *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint *local_68;
  undefined8 uStack_60;
  uint *local_58;
  longlong lStack_50;
  
  local_b8 = 0xfffffffffffffffe;
  puVar1 = (uint *)(param_1 + 0xa8);
  if (*puVar1 != 0) {
    iVar10 = _Mtx_lock();
    if (iVar10 != 0) {
      std::_Throw_C_error(iVar10);
    }
    uVar3 = *puVar1;
    uStack_c0 = CONCAT44(uStack_c0._4_4_,uVar3);
    uVar9 = uStack_c0;
    uVar13 = 0;
    uVar12 = 0;
    uStack_d0 = (ulonglong)uStack_d0._4_4_ << 0x20;
    lVar2 = uStack_d0;
    local_d8 = puVar1;
    local_c8 = puVar1;
    uVar7 = uVar3;
    uVar8 = uVar13;
    if (uVar3 != 0) {
      for (; uVar7 != 0; uVar7 = (int)uVar7 >> 1) {
        uVar12 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar12;
      }
      FUN_1804336e0(&local_d8,&local_c8,(longlong)(int)(uVar12 - 1) * 2,local_res8);
      if ((int)uVar3 < 0x1d) {
        uStack_60 = uVar9;
        lStack_50 = lVar2;
        local_68 = puVar1;
        local_58 = puVar1;
        FUN_180433460(&local_58,&local_68);
      }
      else {
        uStack_d0._0_4_ = 0x1c;
        uStack_a0 = 0x1c;
        uStack_9c = uStack_d0._4_4_;
        lStack_90 = lVar2;
        local_d8 = puVar1;
        local_98 = puVar1;
        local_a8 = puVar1;
        FUN_180433460(&local_98,&local_a8);
        uStack_d0 = CONCAT44(uStack_d0._4_4_,0x1c);
        uStack_80 = uVar9;
        uStack_70 = 0x1c;
        uStack_6c = uStack_d0._4_4_;
        local_d8 = puVar1;
        local_88 = puVar1;
        local_78 = puVar1;
        FUN_1804335a0(&local_78,&local_88);
      }
    }
    while (iVar10 = (int)uVar13, (ulonglong)(longlong)iVar10 < (ulonglong)*puVar1) {
      lVar2 = (longlong)
              *(int *)(*(longlong *)(param_1 + 0xb0 + (uVar13 >> 0xb) * 8) +
                      (ulonglong)(uint)(iVar10 + (int)(uVar13 >> 0xb) * -0x800) * 4) * 8;
      *(undefined8 *)(*(longlong *)(lVar2 + *(longlong *)(param_1 + 0x88)) + 0x40) = 0;
      lVar4 = *(longlong *)(param_1 + 0x88);
      plVar11 = (longlong *)(lVar2 + lVar4);
      plVar5 = *(longlong **)(lVar4 + -8 + (*(longlong *)(param_1 + 0x90) - lVar4 >> 3) * 8);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      plVar6 = (longlong *)*plVar11;
      *plVar11 = (longlong)plVar5;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      plVar11 = (longlong *)(*(longlong *)(param_1 + 0x90) + -8);
      *(longlong **)(param_1 + 0x90) = plVar11;
      plVar11 = (longlong *)*plVar11;
      if (plVar11 != (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x38))();
      }
      uVar13 = (ulonglong)(iVar10 + 1);
    }
    iVar10 = _Mtx_unlock(param_1);
    if (iVar10 != 0) {
      std::_Throw_C_error(iVar10);
    }
  }
  return;
}




/* FUN_180432c60 @ 0x180432c60 */

longlong FUN_180432c60(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  uint uVar2;
  
  _Mtx_init_in_situ(param_1,2,param_3,param_4,0xfffffffffffffffe);
  unnamed_string_get(param_1 + 0x50);
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 3;
  LOCK();
  *(undefined4 *)(param_1 + 0xa8) = 0;
  UNLOCK();
  do {
    *(undefined8 *)(param_1 + 0xb0 + (longlong)(int)uVar2 * 8) = 0;
    LOCK();
    *(undefined1 *)(param_1 + 0x4b0 + (longlong)(int)uVar2) = 1;
    UNLOCK();
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x80);
  lVar1 = param_1 + 0x530;
  *(undefined8 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(param_1 + 0x558) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x538) = lVar1;
  *(undefined8 *)(param_1 + 0x540) = 0;
  *(undefined1 *)(param_1 + 0x548) = 0;
  *(undefined8 *)(param_1 + 0x550) = 0;
  FUN_180722f70(param_1 + 0x50,param_2);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 5);
  *(undefined1 *)(param_1 + 0x7c) = *(undefined1 *)((longlong)param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x2d);
  *(undefined8 *)(param_1 + 0x80) = param_2[6];
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return param_1;
}




/* unnamed_string_get @ 0x180432da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * unnamed_string_get(longlong *param_1)

{
  char *pcVar1;
  undefined1 auStack_88 [32];
  longlong *local_68;
  undefined8 local_60;
  longlong *local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [32];
  ulonglong local_18;
  
  local_60 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[6] = 0;
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 9;
  local_68 = param_1;
  local_58 = param_1;
  strcpy_s(local_38,0x20,"_unnamed_");
  pcVar1 = "";
  if (local_48 != (char *)0x0) {
    pcVar1 = local_48;
  }
  (**(code **)(*param_1 + 0x10))(param_1,pcVar1);
  *(undefined4 *)(param_1 + 4) = 0x43700000;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0x42700000;
  *(undefined2 *)((longlong)param_1 + 0x2c) = 0x101;
  param_1[6] = 0;
  return param_1;
}




/* decal_settings_parse @ 0x180432ec0 */

void decal_settings_parse(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = "name";
  do {
    pcVar6 = pcVar5;
    pcVar5 = pcVar6 + 1;
  } while (*pcVar5 != '\0');
  for (puVar1 = *(undefined8 **)(param_2 + 0x40); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[6]) {
    pcVar5 = (char *)*puVar1;
    if (pcVar5 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar5 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar6 + -0x180ae5f8f) {
      pcVar2 = pcVar2 + (longlong)pcVar5;
      if (pcVar2 <= pcVar5) {
LAB_180432f37:
        puVar4 = &DAT_180e57a6c;
        if ((undefined1 *)puVar1[1] != (undefined1 *)0x0) {
          puVar4 = (undefined1 *)puVar1[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar4);
        break;
      }
      lVar3 = (longlong)&DAT_180ae5f90 - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar3]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar2 <= pcVar5) goto LAB_180432f37;
      }
    }
  }
  pcVar5 = "total_decal_life_base";
  do {
    pcVar6 = pcVar5;
    pcVar5 = pcVar6 + 1;
  } while (*pcVar5 != '\0');
  for (puVar1 = *(undefined8 **)(param_2 + 0x40); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[6]) {
    pcVar5 = (char *)*puVar1;
    if (pcVar5 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar5 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar6 + -0x180b09667) {
      pcVar2 = pcVar5 + (longlong)pcVar2;
      if (pcVar2 <= pcVar5) {
LAB_180432fc0:
        pcVar5 = &DAT_180e57a6c;
        if ((char *)puVar1[1] != (char *)0x0) {
          pcVar5 = (char *)puVar1[1];
        }
        goto LAB_180432fdb;
      }
      lVar3 = (longlong)"total_decal_life_base" - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar3]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar2 <= pcVar5) goto LAB_180432fc0;
      }
    }
  }
  pcVar5 = (char *)0x0;
LAB_180432fdb:
  if ((param_1 + 4 != (longlong *)0x0) && (pcVar5 != (char *)0x0)) {
    sscanf(pcVar5,"%f",param_1 + 4);
  }
  pcVar5 = "visible_decal_life_base";
  do {
    pcVar6 = pcVar5;
    pcVar5 = pcVar6 + 1;
  } while (*pcVar5 != '\0');
  puVar1 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar1 == (undefined8 *)0x0) {
      pcVar5 = (char *)0x0;
LAB_180433078:
      if (((longlong)param_1 + 0x24 != 0) && (pcVar5 != (char *)0x0)) {
        sscanf(pcVar5,"%f",(longlong)param_1 + 0x24);
      }
      xml_format_hex_uint(param_2,"maximum_decal_count_per_grid",param_1 + 5);
      xml_parse_vec2_string(param_2,"min_visibility_area",param_1 + 6);
      tixml_helper_get_bool_attribute(param_2,"adaptive_time_limit",(longlong)param_1 + 0x2c);
      tixml_helper_get_bool_attribute(param_2,"fade_out_delete",(longlong)param_1 + 0x2d);
      return;
    }
    pcVar5 = (char *)*puVar1;
    if (pcVar5 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar5 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar6 + -0x180b0964f) {
      pcVar2 = pcVar2 + (longlong)pcVar5;
      if (pcVar2 <= pcVar5) {
LAB_180433060:
        pcVar5 = &DAT_180e57a6c;
        if ((char *)puVar1[1] != (char *)0x0) {
          pcVar5 = (char *)puVar1[1];
        }
        goto LAB_180433078;
      }
      lVar3 = (longlong)"visible_decal_life_base" - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar3]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar2 <= pcVar5) goto LAB_180433060;
      }
    }
    puVar1 = (undefined8 *)puVar1[6];
  } while( true );
}




/* FUN_180433100 @ 0x180433100 */

longlong FUN_180433100(longlong *param_1,longlong *param_2)

{
  bool bVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  undefined1 local_18 [16];
  
  plVar3 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar2 = (longlong *)param_1[2];
    do {
      if ((int)plVar2[4] < (int)*param_2) {
LAB_18043315d:
        bVar1 = true;
LAB_18043315f:
        plVar7 = (longlong *)*plVar2;
      }
      else if ((int)*param_2 < (int)plVar2[4]) {
        plVar7 = (longlong *)plVar2[1];
        bVar1 = false;
      }
      else {
        if (*(int *)((longlong)plVar2 + 0x24) < *(int *)((longlong)param_2 + 4)) goto LAB_18043315d;
        if (*(int *)((longlong)param_2 + 4) < *(int *)((longlong)plVar2 + 0x24)) {
          plVar7 = (longlong *)plVar2[1];
          bVar1 = false;
        }
        else {
          bVar1 = (int)plVar2[5] < (int)param_2[1];
          if ((int)plVar2[5] < (int)param_2[1]) goto LAB_18043315f;
          plVar7 = (longlong *)plVar2[1];
        }
      }
      if (bVar1) {
        plVar2 = plVar3;
      }
      plVar3 = plVar2;
      plVar2 = plVar7;
    } while (plVar7 != (longlong *)0x0);
  }
  if (plVar3 != param_1) {
    if ((int)plVar3[4] <= (int)*param_2) {
      if ((int)plVar3[4] < (int)*param_2) goto LAB_1804332e4;
      if ((*(int *)((longlong)plVar3 + 0x24) <= *(int *)((longlong)param_2 + 4)) &&
         ((*(int *)((longlong)plVar3 + 0x24) < *(int *)((longlong)param_2 + 4) ||
          ((int)plVar3[5] <= (int)param_2[1])))) goto LAB_1804332e4;
    }
  }
  plVar2 = (longlong *)*param_1;
  if ((plVar3 == plVar2) || (plVar3 == param_1)) {
    if (param_1[4] != 0) {
      iVar5 = (int)*param_2;
      plVar3 = plVar2;
      if ((int)plVar2[4] < iVar5) {
LAB_18043324a:
        bVar1 = false;
        plVar2 = plVar3;
        goto LAB_18043324c;
      }
      if ((int)plVar2[4] <= iVar5) {
        if ((*(int *)((longlong)plVar2 + 0x24) < *(int *)((longlong)param_2 + 4)) ||
           ((*(int *)((longlong)plVar2 + 0x24) <= *(int *)((longlong)param_2 + 4) &&
            ((int)plVar2[5] < (int)param_2[1])))) goto LAB_18043324a;
      }
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(plVar3);
    iVar5 = (int)*param_2;
    if ((int)plVar3[4] < iVar5) {
LAB_1804331e0:
      if (iVar5 < (int)plVar2[4]) {
LAB_180433207:
        if (*plVar3 == 0) goto LAB_18043324a;
        bVar1 = true;
LAB_18043324c:
        if (plVar2 != (longlong *)0x0) {
          if (((bVar1) || (plVar2 == param_1)) || (iVar5 < (int)plVar2[4])) {
LAB_18043327f:
            uVar6 = 0;
          }
          else {
            if (iVar5 <= (int)plVar2[4]) {
              if ((*(int *)((longlong)param_2 + 4) < *(int *)((longlong)plVar2 + 0x24)) ||
                 ((*(int *)((longlong)param_2 + 4) <= *(int *)((longlong)plVar2 + 0x24) &&
                  ((int)param_2[1] < (int)plVar2[5])))) goto LAB_18043327f;
            }
            uVar6 = 1;
          }
          plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
          plVar3[4] = *param_2;
          *(int *)(plVar3 + 5) = (int)param_2[1];
          *(undefined4 *)((longlong)plVar3 + 0x2c) = 0;
          FUN_1807727b0(plVar3,plVar2,param_1,uVar6);
          param_1[4] = param_1[4] + 1;
          goto LAB_1804332e4;
        }
      }
      else if (iVar5 <= (int)plVar2[4]) {
        if ((*(int *)((longlong)param_2 + 4) < *(int *)((longlong)plVar2 + 0x24)) ||
           ((*(int *)((longlong)param_2 + 4) <= *(int *)((longlong)plVar2 + 0x24) &&
            ((int)param_2[1] < (int)plVar2[5])))) goto LAB_180433207;
      }
    }
    else if ((int)plVar3[4] <= iVar5) {
      if ((*(int *)((longlong)plVar3 + 0x24) < *(int *)((longlong)param_2 + 4)) ||
         ((*(int *)((longlong)plVar3 + 0x24) <= *(int *)((longlong)param_2 + 4) &&
          ((int)plVar3[5] < (int)param_2[1])))) goto LAB_1804331e0;
    }
  }
  puVar4 = (undefined8 *)FUN_180433300(param_1,local_18);
  plVar3 = (longlong *)*puVar4;
LAB_1804332e4:
  return (longlong)plVar3 + 0x2c;
}




/* FUN_180433300 @ 0x180433300 */

longlong * FUN_180433300(undefined8 *param_1,longlong *param_2,undefined8 param_3,int *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  bVar1 = true;
  puVar5 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[2];
    do {
      puVar5 = puVar2;
      if (*param_4 < *(int *)(puVar5 + 4)) {
        puVar2 = (undefined8 *)puVar5[1];
        bVar1 = true;
      }
      else {
        if (*(int *)(puVar5 + 4) < *param_4) {
LAB_180433369:
          bVar1 = false;
        }
        else {
          if (param_4[1] < *(int *)((longlong)puVar5 + 0x24)) {
            puVar2 = (undefined8 *)puVar5[1];
            bVar1 = true;
            goto LAB_18043336f;
          }
          if (*(int *)((longlong)puVar5 + 0x24) < param_4[1]) goto LAB_180433369;
          bVar1 = param_4[2] < *(int *)(puVar5 + 5);
          if (param_4[2] < *(int *)(puVar5 + 5)) {
            puVar2 = (undefined8 *)puVar5[1];
            goto LAB_18043336f;
          }
        }
        puVar2 = (undefined8 *)*puVar5;
      }
LAB_18043336f:
    } while (puVar2 != (undefined8 *)0x0);
  }
  puVar2 = puVar5;
  if (bVar1) {
    if (puVar5 != (undefined8 *)param_1[1]) {
      puVar2 = (undefined8 *)FUN_180772390(puVar5);
      goto LAB_18043338d;
    }
  }
  else {
LAB_18043338d:
    if (*param_4 <= *(int *)(puVar2 + 4)) {
      if (*param_4 < *(int *)(puVar2 + 4)) {
LAB_1804333ab:
        *param_2 = (longlong)puVar2;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if ((param_4[1] <= *(int *)((longlong)puVar2 + 0x24)) &&
         ((param_4[1] < *(int *)((longlong)puVar2 + 0x24) || (param_4[2] <= *(int *)(puVar2 + 5)))))
      goto LAB_1804333ab;
    }
  }
  if (puVar5 != param_1) {
    if (*(int *)(puVar5 + 4) <= *param_4) {
      if (*param_4 <= *(int *)(puVar5 + 4)) {
        if ((param_4[1] < *(int *)((longlong)puVar5 + 0x24)) ||
           ((param_4[1] <= *(int *)((longlong)puVar5 + 0x24) && (param_4[2] < *(int *)(puVar5 + 5)))
           )) goto LAB_1804333f6;
      }
      uVar4 = 1;
      goto LAB_1804333f8;
    }
  }
LAB_1804333f6:
  uVar4 = 0;
LAB_1804333f8:
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 5));
  *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)param_4;
  *(int *)(lVar3 + 0x28) = param_4[2];
  *(undefined4 *)(lVar3 + 0x2c) = 0;
  FUN_1807727b0(lVar3,puVar5,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_180433460 @ 0x180433460 */

void FUN_180433460(longlong *param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar1 != uVar2) {
    lVar5 = *param_1;
    lVar4 = *param_1;
    uVar6 = *(uint *)(param_1 + 1);
    while (uVar6 = uVar6 + 1, uVar6 != uVar2) {
      iVar3 = *(int *)(*(longlong *)(lVar4 + 8 + (ulonglong)(uVar6 >> 0xb) * 8) +
                      (ulonglong)(uVar6 + (uVar6 >> 0xb) * -0x800) * 4);
      uVar7 = uVar6;
      uVar8 = uVar6;
      while (uVar8 != uVar1) {
        uVar8 = uVar8 - 1;
        if (iVar3 <= *(int *)(*(longlong *)(lVar5 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
                             (ulonglong)(uVar8 & 0x7ff) * 4)) break;
        *(undefined4 *)
         (*(longlong *)(lVar5 + 8 + (ulonglong)(uVar7 >> 0xb) * 8) +
         (ulonglong)(uVar7 + (uVar7 >> 0xb) * -0x800) * 4) =
             *(undefined4 *)
              (*(longlong *)(lVar5 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
              (ulonglong)(uVar8 & 0x7ff) * 4);
        uVar7 = uVar7 - 1;
      }
      *(int *)(*(longlong *)(lVar5 + 8 + (ulonglong)(uVar7 >> 0xb) * 8) +
              (ulonglong)(uVar7 + (uVar7 >> 0xb) * -0x800) * 4) = iVar3;
    }
  }
  return;
}




/* FUN_1804335a0 @ 0x1804335a0 */

void FUN_1804335a0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar7 = *param_1;
  lVar6 = *param_1;
  lVar5 = *param_1;
  uVar3 = *(uint *)(param_2 + 8);
  for (uVar9 = *(uint *)(param_1 + 1); uVar9 != uVar3; uVar9 = uVar9 + 1) {
    uVar1 = uVar9 - 1;
    iVar4 = *(int *)(*(longlong *)(lVar5 + 8 + (ulonglong)(uVar9 >> 0xb) * 8) +
                    (ulonglong)(uVar9 + (uVar9 >> 0xb) * -0x800) * 4);
    iVar2 = *(int *)(*(longlong *)(lVar7 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
                    (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 4);
    uVar8 = uVar9;
    while (iVar2 < iVar4) {
      uVar10 = uVar1 - 1;
      *(undefined4 *)
       (*(longlong *)(lVar6 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
       (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 4) =
           *(undefined4 *)
            (*(longlong *)(lVar7 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
            (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 4);
      uVar8 = uVar8 - 1;
      uVar1 = uVar10;
      iVar2 = *(int *)(*(longlong *)(lVar7 + 8 + (ulonglong)(uVar10 >> 0xb) * 8) +
                      (ulonglong)(uVar10 + (uVar10 >> 0xb) * -0x800) * 4);
    }
    *(int *)(*(longlong *)(lVar6 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
            (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 4) = iVar4;
  }
  return;
}




/* FUN_1804336e0 @ 0x1804336e0 */

void FUN_1804336e0(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  uint uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar17 = (longlong)(int)param_2[1];
  uVar14 = (ulonglong)(int)param_1[1];
  lVar16 = lVar17 - uVar14;
  do {
    if ((lVar16 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_68 = *param_2;
        lStack_60 = param_2[1];
        local_48 = (undefined4)*param_1;
        uStack_44 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_40 = (undefined4)param_1[1];
        uStack_3c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_58 = local_68;
        lStack_50 = lStack_60;
        FUN_180433950(&local_48,&local_58,&local_68,param_4);
      }
      return;
    }
    uVar15 = (int)lVar17 - 1;
    uVar11 = uVar15 >> 0xb;
    iVar13 = (int)uVar14;
    uVar8 = (int)(((longlong)(int)lVar17 - (longlong)iVar13) / 2) + iVar13;
    uVar12 = uVar8 >> 0xb;
    uVar14 = uVar14 >> 0xb & 0x1fffff;
    iVar9 = *(int *)(*(longlong *)(*param_1 + 8 + (ulonglong)uVar12 * 8) +
                    (ulonglong)(uVar8 + uVar12 * -0x800) * 4);
    iVar13 = *(int *)(*(longlong *)(*param_1 + 8 + uVar14 * 8) +
                     (ulonglong)(uint)(iVar13 + (int)uVar14 * -0x800) * 4);
    iVar3 = *(int *)(*(longlong *)(*param_2 + 8 + (ulonglong)uVar11 * 8) +
                    (ulonglong)(uVar15 + uVar11 * -0x800) * 4);
    if (iVar9 < iVar13) {
      iVar10 = iVar9;
      if (iVar9 <= iVar3) {
        iVar5 = iVar13 - iVar3;
        iVar9 = iVar13;
LAB_1804337b7:
        iVar10 = iVar9;
        if (iVar9 != iVar3 && SBORROW4(iVar9,iVar3) == iVar5 < 0) {
          iVar10 = iVar3;
        }
      }
    }
    else {
      iVar10 = iVar13;
      if (iVar13 <= iVar3) {
        iVar5 = iVar9 - iVar3;
        goto LAB_1804337b7;
      }
    }
    local_88 = (undefined4)*param_2;
    uStack_84 = *(undefined4 *)((longlong)param_2 + 4);
    lVar17 = *param_2;
    uStack_80 = *(uint *)(param_2 + 1);
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0xc);
    lVar7 = *param_1;
    lVar16 = *param_1;
    uStack_90 = *(uint *)(param_1 + 1);
    uVar6 = *(undefined4 *)((longlong)param_1 + 0xc);
    uVar8 = uStack_80;
    while( true ) {
      while( true ) {
        uVar11 = uStack_90 >> 0xb;
        if (*(int *)(*(longlong *)(lVar16 + 8 + (ulonglong)uVar11 * 8) +
                    (ulonglong)(uStack_90 + uVar11 * -0x800) * 4) <= iVar10) break;
        uStack_90 = uStack_90 + 1;
      }
      uVar8 = uVar8 - 1;
      iVar9 = *(int *)(*(longlong *)(lVar17 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
                      (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 4);
      while (iVar9 < iVar10) {
        uVar8 = uVar8 - 1;
        iVar9 = *(int *)(*(longlong *)(lVar17 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
                        (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 4);
      }
      if ((int)uVar8 <= (int)uStack_90) break;
      uVar12 = uStack_90 + uVar11 * -0x800;
      uStack_90 = uStack_90 + 1;
      puVar1 = (undefined4 *)
               (*(longlong *)(lVar17 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
               (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 4);
      puVar2 = (undefined4 *)
               (*(longlong *)(lVar16 + 8 + (ulonglong)uVar11 * 8) + (ulonglong)uVar12 * 4);
      uVar4 = *puVar2;
      *puVar2 = *puVar1;
      *puVar1 = uVar4;
    }
    lVar17 = CONCAT44(uVar6,uStack_90);
    param_3 = param_3 + -1;
    local_78 = lVar7;
    lStack_70 = lVar17;
    FUN_1804336e0(&local_78,&local_88,param_3,param_4);
    uVar14 = (ulonglong)(int)param_1[1];
    *param_2 = lVar7;
    param_2[1] = lVar17;
    lVar17 = (longlong)(int)param_2[1];
    lVar16 = lVar17 - uVar14;
  } while( true );
}




/* FUN_180433950 @ 0x180433950 */

void FUN_180433950(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  longlong local_res18;
  undefined4 local_res20 [2];
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  
  lVar3 = *param_1;
  lVar1 = param_1[1];
  lVar6 = (longlong)(int)param_2[1] - (longlong)(int)lVar1;
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    do {
      local_78 = *param_1;
      lStack_70 = param_1[1];
      lVar7 = lVar7 + -1;
      uVar5 = (int)lVar7 + (int)lVar1;
      uVar4 = uVar5 >> 0xb;
      local_res20[0] =
           *(undefined4 *)
            (*(longlong *)(lVar3 + 8 + (ulonglong)uVar4 * 8) +
            (ulonglong)(uVar5 + uVar4 * -0x800) * 4);
      FUN_180433c00(&local_78,lVar7,lVar6,lVar7,local_res20,param_4);
    } while (lVar7 != 0);
  }
  lVar3 = *param_2;
  uVar4 = *(uint *)(param_2 + 1);
  lStack_70 = param_2[1];
  iVar2 = *(int *)(param_3 + 8);
  local_78 = lVar3;
  if ((int)uVar4 < iVar2) {
    uVar5 = *(uint *)(param_1 + 1);
    lVar6 = *param_1;
    local_res18 = (ulonglong)(uVar5 >> 0xb) * 8;
    lVar1 = (ulonglong)(uVar5 - (uVar5 & 0xfffff800)) * 4;
    do {
      uVar8 = uVar4 >> 0xb;
      if (*(int *)(*(longlong *)(local_res18 + 8 + lVar6) + lVar1) <
          *(int *)(*(longlong *)(lVar3 + 8 + (ulonglong)uVar8 * 8) +
                  (ulonglong)(uVar4 + uVar8 * -0x800) * 4)) {
        local_68 = *param_1;
        lStack_60 = param_1[1];
        lVar7 = param_2[1];
        local_res8[0] =
             *(undefined4 *)
              (*(longlong *)(lVar3 + 8 + (ulonglong)uVar8 * 8) +
              (ulonglong)(uVar4 + uVar8 * -0x800) * 4);
        *(undefined4 *)
         (*(longlong *)(lVar3 + 8 + (ulonglong)uVar8 * 8) + (ulonglong)(uVar4 + uVar8 * -0x800) * 4)
             = *(undefined4 *)(*(longlong *)(local_res18 + 8 + lVar6) + lVar1);
        FUN_180433c00(&local_68,0,(longlong)(int)lVar7 - (longlong)(int)uVar5,0,local_res8,param_4);
        lVar6 = *param_1;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar2);
  }
  lVar3 = *param_2;
  uVar4 = *(uint *)(param_2 + 1);
  lStack_60 = param_2[1];
  lVar1 = param_1[1];
  if (1 < (longlong)(int)uVar4 - (longlong)(int)lVar1) {
    lVar7 = *param_1;
    lVar9 = param_1[1];
    uVar5 = (uint)lVar9;
    lVar6 = lVar7 + (ulonglong)(uVar5 >> 0xb) * 8;
    local_68 = lVar3;
    do {
      uVar8 = uVar4 - 1;
      local_res10[0] =
           *(undefined4 *)
            (*(longlong *)(lVar3 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
            (ulonglong)(uVar8 & 0x7ff) * 4);
      *(undefined4 *)
       (*(longlong *)(lVar3 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) + (ulonglong)(uVar8 & 0x7ff) * 4) =
           *(undefined4 *)
            (*(longlong *)(lVar6 + 8) + (ulonglong)(uVar5 + (uVar5 >> 0xb) * -0x800) * 4);
      local_58 = lVar7;
      lStack_50 = lVar9;
      FUN_180433c00(&local_58,0,((longlong)(int)uVar4 - (longlong)(int)uVar5) + -1,0,local_res10,
                    param_4);
      uVar4 = uVar8;
    } while (1 < (longlong)(int)uVar8 - (longlong)(int)lVar1);
  }
  return;
}




/* FUN_180433c00 @ 0x180433c00 */

void FUN_180433c00(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,int *param_5
                  )

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iStack_20;
  
  lVar7 = param_4 * 2 + 2;
  if (lVar7 < param_3) {
    lVar1 = *param_1;
    iVar2 = (int)param_1[1];
    lVar9 = param_4;
    do {
      uVar5 = iVar2 + -1 + (int)lVar7;
      uVar3 = uVar5 >> 0xb;
      uVar6 = (int)lVar7 + iVar2;
      uVar4 = uVar6 >> 0xb;
      param_4 = lVar7 + -1;
      if (*(int *)(*(longlong *)(lVar1 + 8 + (ulonglong)uVar4 * 8) +
                  (ulonglong)(uVar6 + uVar4 * -0x800) * 4) <=
          *(int *)(*(longlong *)(lVar1 + 8 + (ulonglong)uVar3 * 8) +
                  (ulonglong)(uVar5 + uVar3 * -0x800) * 4)) {
        param_4 = lVar7;
      }
      uVar5 = iVar2 + (int)param_4;
      lVar7 = param_4 * 2 + 2;
      uVar3 = uVar5 >> 0xb;
      uVar6 = iVar2 + (int)lVar9;
      uVar4 = uVar6 >> 0xb;
      *(undefined4 *)
       (*(longlong *)(lVar1 + 8 + (ulonglong)uVar4 * 8) + (ulonglong)(uVar6 + uVar4 * -0x800) * 4) =
           *(undefined4 *)
            (*(longlong *)(lVar1 + 8 + (ulonglong)uVar3 * 8) +
            (ulonglong)(uVar5 + uVar3 * -0x800) * 4);
      lVar9 = param_4;
    } while (lVar7 < param_3);
  }
  if (lVar7 == param_3) {
    uVar5 = (int)param_1[1] + -1 + (int)lVar7;
    uVar3 = uVar5 >> 0xb;
    uVar6 = (int)param_1[1] + (int)param_4;
    param_4 = lVar7 + -1;
    uVar4 = uVar6 >> 0xb;
    *(undefined4 *)
     (*(longlong *)(*param_1 + 8 + (ulonglong)uVar4 * 8) + (ulonglong)(uVar6 + uVar4 * -0x800) * 4)
         = *(undefined4 *)
            (*(longlong *)(*param_1 + 8 + (ulonglong)uVar3 * 8) +
            (ulonglong)(uVar5 + uVar3 * -0x800) * 4);
  }
  lVar7 = *param_1;
  iStack_20 = (int)param_1[1];
  while (iVar2 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar4 = (int)param_4 + iStack_20;
    uVar3 = uVar4 >> 0xb;
    uVar8 = (ulonglong)(uVar4 & 0x7ff);
    if (*(int *)(*(longlong *)(lVar7 + 8 + (ulonglong)uVar3 * 8) + uVar8 * 4) <= *param_5) break;
    uVar5 = iVar2 + iStack_20;
    uVar4 = uVar5 >> 0xb;
    *(undefined4 *)
     (*(longlong *)(lVar7 + 8 + (ulonglong)uVar4 * 8) + (ulonglong)(uVar5 + uVar4 * -0x800) * 4) =
         *(undefined4 *)(*(longlong *)(lVar7 + 8 + (ulonglong)uVar3 * 8) + uVar8 * 4);
  }
  uVar4 = iVar2 + iStack_20;
  uVar3 = uVar4 >> 0xb;
  *(int *)(*(longlong *)(lVar7 + 8 + (ulonglong)uVar3 * 8) + (ulonglong)(uVar4 + uVar3 * -0x800) * 4
          ) = *param_5;
  return;
}




/* FUN_180433dc0 @ 0x180433dc0 */

undefined8 *
FUN_180433dc0(undefined8 *param_1,undefined8 param_2,float param_3,float *param_4,float *param_5)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  uVar4 = 0;
  LOCK();
  *(undefined4 *)(param_1 + 6) = 0;
  UNLOCK();
  uVar2 = uVar4;
  do {
    param_1[(longlong)(int)uVar2 + 7] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar2 + 0x238) = 1;
    UNLOCK();
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x40);
  LOCK();
  *(undefined4 *)(param_1 + 0x4f) = 0;
  UNLOCK();
  do {
    param_1[(longlong)(int)uVar4 + 0x50] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar4 + 0x480) = 1;
    UNLOCK();
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x40);
  *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x4e4) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x4ec) = 3;
  param_1[0x9a] = 1;
  param_1[0x99] = &DAT_180cea000;
  param_1[0x9b] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 3;
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  param_1[0xaa] = 0;
  param_1[0xab] = _guard_check_icall;
  *(float *)(param_1 + 0xa2) = param_3;
  param_3 = DAT_180b26e1c / param_3;
  *(float *)((longlong)param_1 + 0x514) = param_3;
  uVar1 = *(undefined8 *)(param_4 + 2);
  *param_1 = *(undefined8 *)param_4;
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(param_5 + 2);
  param_1[2] = *(undefined8 *)param_5;
  param_1[3] = uVar1;
  auVar5._0_4_ = (*param_5 - *param_4) * param_3;
  iVar3 = (int)auVar5._0_4_;
  if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar5._0_4_)) {
    auVar5._4_4_ = auVar5._0_4_;
    auVar5._8_8_ = 0;
    uVar2 = movmskps((int)(param_1 + 0x9e),auVar5);
    auVar5._0_4_ = (float)(int)(iVar3 + (uVar2 & 1 ^ 1));
  }
  *(int *)(param_1 + 0xa3) = (int)auVar5._0_4_;
  auVar6._0_4_ = (param_5[1] - param_4[1]) * param_3;
  iVar3 = (int)auVar6._0_4_;
  if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar6._0_4_)) {
    auVar6._4_4_ = auVar6._0_4_;
    auVar6._8_8_ = 0;
    uVar2 = movmskps((int)auVar5._0_4_,auVar6);
    auVar6._0_4_ = (float)(int)(iVar3 + (uVar2 & 1 ^ 1));
  }
  *(int *)((longlong)param_1 + 0x51c) = (int)auVar6._0_4_;
  param_1[4] = param_2;
  if ((code *)param_1[0xa6] != (code *)0x0) {
    (*(code *)param_1[0xa6])(param_1 + 0xa4,0,0,param_4,0xfffffffffffffffe);
  }
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  if ((code *)param_1[0xaa] != (code *)0x0) {
    (*(code *)param_1[0xaa])(param_1 + 0xa8,0,0);
  }
  param_1[0xaa] = 0;
  param_1[0xab] = _guard_check_icall;
  return param_1;
}




/* FUN_180433fe0 @ 0x180433fe0 */

void FUN_180433fe0(longlong param_1)

{
  FUN_180434f40();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180434020 @ 0x180434020 */

void FUN_180434020(longlong param_1)

{
  FUN_180434f40();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180434060 @ 0x180434060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180434060(float *param_1,float param_2)

{
  undefined4 *puVar1;
  float fVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  void *pvVar19;
  undefined8 *puVar20;
  uint *puVar21;
  longlong lVar22;
  undefined8 *puVar23;
  uint *puVar24;
  uint uVar25;
  longlong lVar26;
  uint uVar27;
  uint *puVar28;
  longlong lVar29;
  undefined8 *puVar30;
  int iVar31;
  float *pfVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint *local_res8;
  uint *local_res18;
  uint *local_res20;
  uint *local_218;
  uint local_210;
  uint local_20c;
  int local_208;
  uint local_200;
  uint local_1fc;
  float local_1f8;
  longlong *local_1e8;
  longlong *local_1e0;
  uint **local_1d8;
  undefined8 local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  longlong local_1b8 [2];
  char local_1a8;
  longlong local_1a0 [2];
  char local_190;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  
  local_1d0 = 0xfffffffffffffffe;
  if (param_1[10] <= 0.0) {
    param_1[10] = param_2;
  }
  else {
    fVar2 = param_1[0x9e];
    uVar27 = 0;
    if (0 < (int)fVar2) {
      do {
        puVar30 = (undefined8 *)
                  (*(longlong *)(param_1 + (ulonglong)(uVar27 >> 0xb) * 2 + 0xa0) +
                  (ulonglong)(uVar27 + (uVar27 >> 0xb) * -0x800) * 0x54);
        uVar13 = (uint)(longlong)(param_1[0x145] * *(float *)(puVar30 + 6));
        uVar25 = 0;
        if (uVar13 != 0) {
          uVar25 = uVar13;
        }
        local_210 = (int)param_1[0x146] - 1U;
        if (uVar25 < (int)param_1[0x146] - 1U) {
          local_210 = uVar25;
        }
        uVar13 = (uint)(longlong)(param_1[0x145] * *(float *)((longlong)puVar30 + 0x34));
        uVar25 = 0;
        if (uVar13 != 0) {
          uVar25 = uVar13;
        }
        local_20c = (int)param_1[0x147] - 1U;
        if (uVar25 < (int)param_1[0x147] - 1U) {
          local_20c = uVar25;
        }
        local_208 = *(int *)(puVar30 + 10);
        uVar25 = (local_210 & 0xfff) << 0xc;
        uVar33 = FUN_180434fe0(param_1 + 0x130,local_1b8,uVar25,&local_210,
                               local_208 << 0x18 | uVar25 | local_20c & 0xfff);
        lVar22 = local_1b8[0];
        if (local_1a8 != '\0') {
          particle_effect_get_by_index(uVar33,&local_res18,*(undefined4 *)(puVar30 + 10));
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
          plVar15 = (longlong *)FUN_1802f17e0(uVar14);
          local_1c8 = plVar15;
          if (plVar15 != (longlong *)0x0) {
            (**(code **)(*plVar15 + 0x28))(plVar15);
          }
          FUN_1802f42e0(plVar15,*(undefined8 *)(param_1 + 8));
          local_1d8 = &local_res8;
          local_res8 = local_res18;
          if (local_res18 != (uint *)0x0) {
            (**(code **)(*(longlong *)local_res18 + 0x28))();
          }
          FUN_1802f3330(plVar15,&local_res8);
          if (plVar15 != (longlong *)0x0) {
            local_1e8 = plVar15;
            (**(code **)(*plVar15 + 0x28))(plVar15);
          }
          local_1e8 = *(longlong **)(lVar22 + 0x10);
          *(longlong **)(lVar22 + 0x10) = plVar15;
          if (local_1e8 != (longlong *)0x0) {
            (**(code **)(*local_1e8 + 0x38))();
          }
          if (plVar15 != (longlong *)0x0) {
            (**(code **)(*plVar15 + 0x38))(plVar15);
          }
          if (local_res18 != (uint *)0x0) {
            (**(code **)(*(longlong *)local_res18 + 0x38))();
          }
        }
        puVar23 = *(undefined8 **)(lVar22 + 0x40);
        if (puVar23 < *(undefined8 **)(lVar22 + 0x48)) {
          uVar14 = puVar30[1];
          *puVar23 = *puVar30;
          puVar23[1] = uVar14;
          uVar14 = puVar30[3];
          puVar23[2] = puVar30[2];
          puVar23[3] = uVar14;
          uVar14 = puVar30[5];
          puVar23[4] = puVar30[4];
          puVar23[5] = uVar14;
          uVar14 = puVar30[7];
          puVar23[6] = puVar30[6];
          puVar23[7] = uVar14;
          uVar33 = *(undefined4 *)((longlong)puVar30 + 0x44);
          uVar4 = *(undefined4 *)(puVar30 + 9);
          uVar5 = *(undefined4 *)((longlong)puVar30 + 0x4c);
          *(undefined4 *)(puVar23 + 8) = *(undefined4 *)(puVar30 + 8);
          *(undefined4 *)((longlong)puVar23 + 0x44) = uVar33;
          *(undefined4 *)(puVar23 + 9) = uVar4;
          *(undefined4 *)((longlong)puVar23 + 0x4c) = uVar5;
          *(undefined4 *)(puVar23 + 10) = *(undefined4 *)(puVar30 + 10);
          *(longlong *)(lVar22 + 0x40) = *(longlong *)(lVar22 + 0x40) + 0x54;
        }
        else {
          puVar17 = *(undefined8 **)(lVar22 + 0x38);
          lVar29 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                          SEXT816((longlong)puVar23 - (longlong)puVar17),8) +
                   ((longlong)puVar23 - (longlong)puVar17);
          lVar29 = (lVar29 >> 6) - (lVar29 >> 0x3f);
          if (lVar29 == 0) {
            lVar29 = 1;
LAB_180434327:
            puVar20 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 * 0x54,*(undefined1 *)(lVar22 + 0x50));
            puVar23 = *(undefined8 **)(lVar22 + 0x40);
            puVar17 = *(undefined8 **)(lVar22 + 0x38);
          }
          else {
            lVar29 = lVar29 * 2;
            if (lVar29 != 0) goto LAB_180434327;
            puVar20 = (undefined8 *)0x0;
          }
          puVar18 = puVar20;
          if (puVar17 != puVar23) {
            lVar26 = (longlong)puVar17 - (longlong)puVar20;
            puVar17 = puVar20 + 8;
            do {
              puVar16 = (undefined8 *)(lVar26 + -0x40 + (longlong)puVar17);
              uVar14 = puVar16[1];
              *puVar18 = *puVar16;
              puVar18[1] = uVar14;
              puVar16 = (undefined8 *)(lVar26 + -0x30 + (longlong)puVar17);
              uVar14 = puVar16[1];
              puVar18[2] = *puVar16;
              puVar18[3] = uVar14;
              puVar16 = (undefined8 *)(lVar26 + -0x20 + (longlong)puVar17);
              uVar14 = puVar16[1];
              puVar18[4] = *puVar16;
              puVar18[5] = uVar14;
              puVar16 = (undefined8 *)(lVar26 + -0x10 + (longlong)puVar17);
              uVar14 = puVar16[1];
              puVar18[6] = *puVar16;
              puVar18[7] = uVar14;
              uVar14 = ((undefined8 *)(lVar26 + (longlong)puVar17))[1];
              *puVar17 = *(undefined8 *)(lVar26 + (longlong)puVar17);
              puVar17[1] = uVar14;
              *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(lVar26 + 0x10 + (longlong)puVar17);
              puVar18 = (undefined8 *)((longlong)puVar18 + 0x54);
              puVar16 = (undefined8 *)((longlong)puVar17 + lVar26 + 0x14);
              puVar17 = (undefined8 *)((longlong)puVar17 + 0x54);
            } while (puVar16 != puVar23);
          }
          uVar14 = puVar30[1];
          *puVar18 = *puVar30;
          puVar18[1] = uVar14;
          uVar14 = puVar30[3];
          puVar18[2] = puVar30[2];
          puVar18[3] = uVar14;
          uVar14 = puVar30[5];
          puVar18[4] = puVar30[4];
          puVar18[5] = uVar14;
          uVar33 = *(undefined4 *)((longlong)puVar30 + 0x34);
          uVar4 = *(undefined4 *)(puVar30 + 7);
          uVar5 = *(undefined4 *)((longlong)puVar30 + 0x3c);
          *(undefined4 *)(puVar18 + 6) = *(undefined4 *)(puVar30 + 6);
          *(undefined4 *)((longlong)puVar18 + 0x34) = uVar33;
          *(undefined4 *)(puVar18 + 7) = uVar4;
          *(undefined4 *)((longlong)puVar18 + 0x3c) = uVar5;
          uVar33 = *(undefined4 *)((longlong)puVar30 + 0x44);
          uVar4 = *(undefined4 *)(puVar30 + 9);
          uVar5 = *(undefined4 *)((longlong)puVar30 + 0x4c);
          *(undefined4 *)(puVar18 + 8) = *(undefined4 *)(puVar30 + 8);
          *(undefined4 *)((longlong)puVar18 + 0x44) = uVar33;
          *(undefined4 *)(puVar18 + 9) = uVar4;
          *(undefined4 *)((longlong)puVar18 + 0x4c) = uVar5;
          *(undefined4 *)(puVar18 + 10) = *(undefined4 *)(puVar30 + 10);
          if (*(longlong *)(lVar22 + 0x38) != 0) {
            FUN_18074b280();
          }
          *(undefined8 **)(lVar22 + 0x38) = puVar20;
          *(longlong *)(lVar22 + 0x40) = (longlong)puVar18 + 0x54;
          *(longlong *)(lVar22 + 0x48) = lVar29 * 0x54 + (longlong)puVar20;
        }
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < (int)fVar2);
    }
    LOCK();
    param_1[0x9e] = 0.0;
    UNLOCK();
    fVar2 = param_1[0xc];
    uVar27 = 0;
    if (0 < (int)fVar2) {
      do {
        pfVar32 = (float *)(*(longlong *)(param_1 + (ulonglong)(uVar27 >> 0xb) * 2 + 0xe) +
                           (ulonglong)(uVar27 + (uVar27 >> 0xb) * -0x800) * 0x24);
        uVar13 = (uint)(longlong)((*pfVar32 - *param_1) * param_1[0x145]);
        uVar25 = 0;
        if (uVar13 != 0) {
          uVar25 = uVar13;
        }
        local_200 = (int)param_1[0x146] - 1U;
        if (uVar25 < (int)param_1[0x146] - 1U) {
          local_200 = uVar25;
        }
        uVar13 = (uint)(longlong)(param_1[0x145] * (pfVar32[1] - param_1[1]));
        uVar25 = 0;
        if (uVar13 != 0) {
          uVar25 = uVar13;
        }
        local_1fc = (int)param_1[0x147] - 1U;
        if (uVar25 < (int)param_1[0x147] - 1U) {
          local_1fc = uVar25;
        }
        local_1f8 = pfVar32[8];
        uVar25 = (local_200 & 0xfff) << 0xc;
        uVar33 = FUN_180434fe0(param_1 + 0x130,local_1a0,uVar25,&local_200,
                               (int)local_1f8 << 0x18 | uVar25 | local_1fc & 0xfff);
        lVar22 = local_1a0[0];
        if (local_190 != '\0') {
          particle_effect_get_by_index(uVar33,&local_218,pfVar32[8]);
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
          plVar15 = (longlong *)FUN_1802f17e0(uVar14);
          local_1c0 = plVar15;
          if (plVar15 != (longlong *)0x0) {
            (**(code **)(*plVar15 + 0x28))(plVar15);
          }
          FUN_1802f42e0(plVar15,*(undefined8 *)(param_1 + 8));
          local_1d8 = &local_res20;
          local_res20 = local_218;
          if (local_218 != (uint *)0x0) {
            (**(code **)(*(longlong *)local_218 + 0x28))();
          }
          FUN_1802f3330(plVar15,&local_res20);
          if (plVar15 != (longlong *)0x0) {
            local_1e0 = plVar15;
            (**(code **)(*plVar15 + 0x28))(plVar15);
          }
          local_1e0 = *(longlong **)(lVar22 + 0x10);
          *(longlong **)(lVar22 + 0x10) = plVar15;
          if (local_1e0 != (longlong *)0x0) {
            (**(code **)(*local_1e0 + 0x38))();
          }
          if (plVar15 != (longlong *)0x0) {
            (**(code **)(*plVar15 + 0x38))(plVar15);
          }
          if (local_218 != (uint *)0x0) {
            (**(code **)(*(longlong *)local_218 + 0x38))();
          }
        }
        puVar30 = *(undefined8 **)(lVar22 + 0x20);
        if (puVar30 < *(undefined8 **)(lVar22 + 0x28)) {
          uVar14 = *(undefined8 *)(pfVar32 + 2);
          *puVar30 = *(undefined8 *)pfVar32;
          puVar30[1] = uVar14;
          fVar37 = pfVar32[5];
          fVar34 = pfVar32[6];
          fVar35 = pfVar32[7];
          *(float *)(puVar30 + 2) = pfVar32[4];
          *(float *)((longlong)puVar30 + 0x14) = fVar37;
          *(float *)(puVar30 + 3) = fVar34;
          *(float *)((longlong)puVar30 + 0x1c) = fVar35;
          *(float *)(puVar30 + 4) = pfVar32[8];
          *(longlong *)(lVar22 + 0x20) = *(longlong *)(lVar22 + 0x20) + 0x24;
        }
        else {
          puVar23 = *(undefined8 **)(lVar22 + 0x18);
          lVar29 = ((longlong)puVar30 - (longlong)puVar23) / 0x24;
          if (lVar29 == 0) {
            lVar29 = 1;
LAB_18043465b:
            puVar17 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 * 0x24,*(undefined1 *)(lVar22 + 0x30));
            puVar30 = *(undefined8 **)(lVar22 + 0x20);
            puVar23 = *(undefined8 **)(lVar22 + 0x18);
          }
          else {
            lVar29 = lVar29 * 2;
            if (lVar29 != 0) goto LAB_18043465b;
            puVar17 = (undefined8 *)0x0;
          }
          puVar20 = puVar17;
          if (puVar23 != puVar30) {
            lVar26 = (longlong)puVar23 - (longlong)puVar17;
            puVar23 = puVar17 + 2;
            do {
              puVar18 = (undefined8 *)(lVar26 + -0x10 + (longlong)puVar23);
              uVar14 = puVar18[1];
              *puVar20 = *puVar18;
              puVar20[1] = uVar14;
              uVar14 = ((undefined8 *)(lVar26 + (longlong)puVar23))[1];
              *puVar23 = *(undefined8 *)(lVar26 + (longlong)puVar23);
              puVar23[1] = uVar14;
              *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(lVar26 + 0x10 + (longlong)puVar23);
              puVar20 = (undefined8 *)((longlong)puVar20 + 0x24);
              puVar18 = (undefined8 *)((longlong)puVar23 + lVar26 + 0x14);
              puVar23 = (undefined8 *)((longlong)puVar23 + 0x24);
            } while (puVar18 != puVar30);
          }
          uVar14 = *(undefined8 *)(pfVar32 + 2);
          *puVar20 = *(undefined8 *)pfVar32;
          puVar20[1] = uVar14;
          fVar37 = pfVar32[5];
          fVar34 = pfVar32[6];
          fVar35 = pfVar32[7];
          *(float *)(puVar20 + 2) = pfVar32[4];
          *(float *)((longlong)puVar20 + 0x14) = fVar37;
          *(float *)(puVar20 + 3) = fVar34;
          *(float *)((longlong)puVar20 + 0x1c) = fVar35;
          *(float *)(puVar20 + 4) = pfVar32[8];
          if (*(longlong *)(lVar22 + 0x18) != 0) {
            FUN_18074b280();
          }
          *(undefined8 **)(lVar22 + 0x18) = puVar17;
          *(longlong *)(lVar22 + 0x20) = (longlong)puVar20 + 0x24;
          *(longlong *)(lVar22 + 0x28) = (longlong)puVar17 + lVar29 * 0x24;
        }
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < (int)fVar2);
    }
    LOCK();
    param_1[0xc] = 0.0;
    UNLOCK();
    lVar22 = *(longlong *)(param_1 + 0x13c);
    *(longlong *)(param_1 + 0x13e) = lVar22;
    fVar2 = DAT_180b270fc;
    fVar37 = (float)DAT_180d9d9c0 * DAT_180b26804;
    puVar23 = *(undefined8 **)(param_1 + 0x132);
    puVar17 = (undefined8 *)*puVar23;
    puVar30 = puVar23;
    if (puVar17 == (undefined8 *)0x0) {
      puVar30 = puVar23 + 1;
      puVar17 = (undefined8 *)*puVar30;
      while (puVar17 == (undefined8 *)0x0) {
        puVar30 = puVar30 + 1;
        puVar17 = (undefined8 *)*puVar30;
      }
    }
    if (puVar17 != (undefined8 *)puVar23[*(longlong *)(param_1 + 0x134)]) {
      do {
        uVar12 = _UNK_180ae2698;
        uVar11 = _DAT_180ae2690;
        uVar10 = _UNK_180ae2688;
        uVar9 = _DAT_180ae2680;
        uVar8 = _UNK_180ae2678;
        uVar14 = _DAT_180ae2670;
        local_148 = _DAT_180ae2670;
        uStack_140 = _UNK_180ae2678;
        local_138 = _DAT_180ae2680;
        uStack_130 = _UNK_180ae2688;
        local_128 = _DAT_180ae2690;
        uStack_120 = _UNK_180ae2698;
        local_118 = _DAT_180ae26a0;
        uStack_114 = _UNK_180ae26a4;
        uStack_110 = _UNK_180ae26a8;
        uStack_10c = _UNK_180ae26ac;
        lVar22 = (longlong)(puVar17[4] - puVar17[3]) / 0x12 +
                 ((longlong)(puVar17[4] - puVar17[3]) >> 0x3f);
        puVar28 = (uint *)((lVar22 >> 1) - (lVar22 >> 0x3f));
        lVar22 = (longlong)(int)puVar28;
        local_res18 = puVar28;
        if (0 < (int)puVar28) {
          lVar29 = 0;
          do {
            puVar23 = (undefined8 *)(lVar29 + puVar17[3]);
            uVar6 = *puVar23;
            uVar7 = puVar23[1];
            puVar1 = (undefined4 *)(lVar29 + 0x10 + puVar17[3]);
            local_118 = *puVar1;
            uStack_114 = puVar1[1];
            uStack_110 = puVar1[2];
            uStack_10c = puVar1[3];
            lVar26 = puVar17[2];
            *(undefined8 *)(lVar26 + 0x90) = uVar14;
            *(undefined8 *)(lVar26 + 0x98) = uVar8;
            *(undefined8 *)(lVar26 + 0xa0) = uVar9;
            *(undefined8 *)(lVar26 + 0xa8) = uVar10;
            *(undefined8 *)(lVar26 + 0xb0) = uVar11;
            *(undefined8 *)(lVar26 + 0xb8) = uVar12;
            *(undefined8 *)(lVar26 + 0xc0) = uVar6;
            *(undefined8 *)(lVar26 + 200) = uVar7;
            *(undefined1 *)(lVar26 + 0x15c) = 1;
            FUN_1802f1d80(puVar17[2],param_1[10],&local_148);
            lVar29 = lVar29 + 0x24;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
        }
        puVar17[4] = puVar17[3];
        lVar22 = (puVar17[8] - puVar17[7]) +
                 SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816((longlong)(puVar17[8] - puVar17[7])),
                        8);
        iVar31 = (int)(lVar22 >> 6) - (int)(lVar22 >> 0x3f);
        lVar22 = (longlong)iVar31;
        if (0 < iVar31) {
          lVar29 = 0;
          do {
            puVar23 = (undefined8 *)(puVar17[7] + lVar29);
            uVar14 = *puVar23;
            uVar8 = puVar23[1];
            uVar9 = puVar23[2];
            uVar10 = puVar23[3];
            uVar11 = puVar23[4];
            uVar12 = puVar23[5];
            local_158 = *(float *)(puVar23 + 6);
            fStack_154 = *(float *)((longlong)puVar23 + 0x34);
            fStack_150 = *(float *)(puVar23 + 7);
            uStack_14c = *(undefined4 *)((longlong)puVar23 + 0x3c);
            fVar34 = local_158 - param_2 * *(float *)(puVar23 + 8);
            fVar35 = fStack_154 - param_2 * *(float *)((longlong)puVar23 + 0x44);
            fVar36 = fStack_150 - param_2 * *(float *)(puVar23 + 9);
            FUN_1802f3c70(puVar17[2]);
            lVar26 = puVar17[2];
            *(undefined8 *)(lVar26 + 0x90) = uVar14;
            *(undefined8 *)(lVar26 + 0x98) = uVar8;
            *(undefined8 *)(lVar26 + 0xa0) = uVar9;
            *(undefined8 *)(lVar26 + 0xa8) = uVar10;
            *(undefined8 *)(lVar26 + 0xb0) = uVar11;
            *(undefined8 *)(lVar26 + 0xb8) = uVar12;
            *(float *)(lVar26 + 0xc0) = fVar34;
            *(float *)(lVar26 + 0xc4) = fVar35;
            *(float *)(lVar26 + 200) = fVar36;
            *(undefined4 *)(lVar26 + 0xcc) = uStack_14c;
            *(undefined1 *)(lVar26 + 0x15c) = 1;
            local_158 = fVar34;
            fStack_154 = fVar35;
            fStack_150 = fVar36;
            FUN_1802f1d80(puVar17[2],param_1[10],puVar23);
            lVar29 = lVar29 + 0x54;
            lVar22 = lVar22 + -1;
            puVar28 = local_res18;
          } while (lVar22 != 0);
        }
        puVar17[8] = puVar17[7];
        if (((int)puVar28 == 0) && (iVar31 == 0)) {
          if (fVar2 < fVar37 - *(float *)(puVar17 + 0xb)) {
            puVar23 = *(undefined8 **)(param_1 + 0x13e);
            if (puVar23 < *(undefined8 **)(param_1 + 0x140)) {
              *puVar23 = *puVar17;
              *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar17 + 1);
              *(longlong *)(param_1 + 0x13e) = *(longlong *)(param_1 + 0x13e) + 0xc;
            }
            else {
              puVar20 = *(undefined8 **)(param_1 + 0x13c);
              lVar22 = ((longlong)puVar23 - (longlong)puVar20) / 0xc;
              if (lVar22 == 0) {
                lVar22 = 1;
LAB_1804349f5:
                puVar18 = (undefined8 *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 0xc,*(undefined1 *)(param_1 + 0x142))
                ;
                puVar23 = *(undefined8 **)(param_1 + 0x13e);
                puVar20 = *(undefined8 **)(param_1 + 0x13c);
              }
              else {
                lVar22 = lVar22 * 2;
                if (lVar22 != 0) goto LAB_1804349f5;
                puVar18 = (undefined8 *)0x0;
              }
              puVar16 = puVar18;
              if (puVar20 != puVar23) {
                pvVar19 = memmove(puVar18,puVar20,(longlong)puVar23 - (longlong)puVar20);
                puVar16 = (undefined8 *)
                          ((longlong)pvVar19 + (((longlong)puVar23 - (longlong)puVar20) / 0xc) * 0xc
                          );
              }
              *puVar16 = *puVar17;
              *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar17 + 1);
              if (*(longlong *)(param_1 + 0x13c) != 0) {
                FUN_18074b280();
              }
              *(undefined8 **)(param_1 + 0x13c) = puVar18;
              *(longlong *)(param_1 + 0x13e) = (longlong)puVar16 + 0xc;
              *(longlong *)(param_1 + 0x140) = (longlong)puVar18 + lVar22 * 0xc;
            }
          }
        }
        else {
          *(float *)(puVar17 + 0xb) = fVar37;
        }
        puVar17 = (undefined8 *)puVar17[0xc];
        while (puVar17 == (undefined8 *)0x0) {
          puVar30 = puVar30 + 1;
          puVar17 = (undefined8 *)*puVar30;
        }
      } while (puVar17 !=
               *(undefined8 **)(*(longlong *)(param_1 + 0x132) + *(longlong *)(param_1 + 0x134) * 8)
              );
      lVar22 = *(longlong *)(param_1 + 0x13e);
    }
    iVar31 = (int)((lVar22 - *(longlong *)(param_1 + 0x13c)) / 0xc);
    lVar22 = (longlong)iVar31;
    if (0 < iVar31) {
      lVar29 = 0;
      do {
        lVar26 = *(longlong *)(param_1 + 0x13c);
        uVar27 = *(uint *)(lVar29 + 8 + lVar26);
        uVar25 = *(uint *)(lVar29 + 4 + lVar26);
        puVar28 = (uint *)(*(longlong *)(param_1 + 0x132) +
                          ((ulonglong)
                           ((*(uint *)(lVar29 + lVar26) & 0xfff) << 0xc | uVar27 << 0x18 |
                           uVar25 & 0xfff) % (ulonglong)(uint)param_1[0x134]) * 8);
        puVar3 = *(uint **)puVar28;
        while ((puVar3 != (uint *)0x0 &&
               (((*(uint *)(lVar29 + lVar26) != *puVar3 || (uVar25 != puVar3[1])) ||
                (uVar27 != puVar3[2]))))) {
          puVar28 = puVar3 + 0x18;
          puVar3 = *(uint **)puVar28;
        }
        puVar24 = (uint *)0x0;
        if (puVar3 != (uint *)0x0) {
          do {
            puVar21 = puVar3;
            if (((*(uint *)(lVar29 + lVar26) != *puVar21) ||
                (*(uint *)(lVar29 + 4 + lVar26) != puVar21[1])) ||
               (*(uint *)(lVar29 + 8 + lVar26) != puVar21[2])) break;
            *(undefined8 *)puVar28 = *(undefined8 *)(puVar21 + 0x18);
            *(uint **)(puVar21 + 0x18) = puVar24;
            *(longlong *)(param_1 + 0x136) = *(longlong *)(param_1 + 0x136) + -1;
            puVar3 = *(uint **)puVar28;
            puVar24 = puVar21;
          } while (*(uint **)puVar28 != (uint *)0x0);
          while (puVar24 != (uint *)0x0) {
            puVar28 = *(uint **)(puVar24 + 0x18);
            local_res8 = puVar24;
            FUN_180435270(puVar24 + 4);
            FUN_18074b280(puVar24);
            puVar24 = puVar28;
          }
        }
        lVar29 = lVar29 + 0xc;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
    }
    param_1[10] = param_2;
  }
  return;
}




/* FUN_180434c70 @ 0x180434c70 */

void FUN_180434c70(longlong param_1,float *param_2,float *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  bool bVar16;
  
  if (DAT_180b26880 <=
      (*param_2 - *param_3) * (*param_2 - *param_3) +
      (param_2[1] - param_3[1]) * (param_2[1] - param_3[1])) {
    LOCK();
    puVar1 = (uint *)(param_1 + 0x30);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    uVar12 = uVar6 >> 0xb;
    uVar15 = (ulonglong)uVar12;
    if (*(longlong *)(param_1 + 0x38 + (ulonglong)uVar12 * 8) == 0) {
      lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x12000,3);
      plVar4 = (longlong *)(param_1 + 0x38 + uVar15 * 8);
      LOCK();
      bVar16 = *plVar4 == 0;
      if (bVar16) {
        *plVar4 = lVar13;
      }
      UNLOCK();
      if (bVar16) {
        iVar14 = uVar12 * 0x800;
        iVar2 = iVar14 + 0x800;
        for (; iVar14 < iVar2; iVar14 = iVar14 + 1) {
        }
        LOCK();
        *(undefined1 *)(uVar15 + 0x238 + param_1) = 0;
        UNLOCK();
      }
      else {
        if (lVar13 != 0) {
          FUN_18074b280();
        }
        do {
        } while (*(char *)(uVar15 + 0x238 + param_1) != '\0');
      }
    }
    else {
      do {
      } while (*(char *)(uVar15 + 0x238 + param_1) != '\0');
    }
    lVar13 = *(longlong *)(param_1 + 0x38 + uVar15 * 8);
    uVar11 = *(undefined8 *)(param_2 + 2);
    uVar15 = (ulonglong)(uVar6 + uVar12 * -0x800);
    puVar3 = (undefined8 *)(lVar13 + uVar15 * 0x24);
    *puVar3 = *(undefined8 *)param_2;
    puVar3[1] = uVar11;
    fVar7 = *param_3;
    fVar8 = param_3[1];
    fVar9 = param_3[2];
    fVar10 = param_3[3];
    *(undefined4 *)(lVar13 + 0x20 + uVar15 * 0x24) = param_4;
    pfVar5 = (float *)(lVar13 + 0x10 + uVar15 * 0x24);
    *pfVar5 = fVar7;
    pfVar5[1] = fVar8;
    pfVar5[2] = fVar9;
    pfVar5[3] = fVar10;
    if (*(longlong *)(param_1 + 0x550) != 0) {
      (**(code **)(param_1 + 0x558))(param_2,param_3,param_4,param_1 + 0x540);
    }
  }
  return;
}




/* FUN_180434dc0 @ 0x180434dc0 */

void FUN_180434dc0(longlong param_1,undefined8 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  bool bVar17;
  
  LOCK();
  puVar2 = (uint *)(param_1 + 0x278);
  uVar6 = *puVar2;
  *puVar2 = *puVar2 + 1;
  UNLOCK();
  uVar12 = uVar6 >> 0xb;
  uVar16 = (ulonglong)uVar12;
  if (*(longlong *)(param_1 + 0x280 + (ulonglong)uVar12 * 8) == 0) {
    lVar14 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2a000,3);
    plVar5 = (longlong *)(param_1 + 0x280 + uVar16 * 8);
    LOCK();
    bVar17 = *plVar5 == 0;
    if (bVar17) {
      *plVar5 = lVar14;
    }
    UNLOCK();
    if (bVar17) {
      iVar13 = uVar12 * 0x800;
      iVar1 = iVar13 + 0x800;
      for (; iVar13 < iVar1; iVar13 = iVar13 + 1) {
      }
      LOCK();
      *(undefined1 *)(uVar16 + 0x480 + param_1) = 0;
      UNLOCK();
    }
    else {
      if (lVar14 != 0) {
        FUN_18074b280();
      }
      do {
      } while (*(char *)(uVar16 + 0x480 + param_1) != '\0');
    }
  }
  else {
    do {
    } while (*(char *)(uVar16 + 0x480 + param_1) != '\0');
  }
  lVar14 = *(longlong *)(param_1 + 0x280 + uVar16 * 8);
  uVar11 = param_2[1];
  lVar15 = (ulonglong)(uVar6 + uVar12 * -0x800) * 0x54;
  *(undefined8 *)(lVar14 + lVar15) = *param_2;
  ((undefined8 *)(lVar14 + lVar15))[1] = uVar11;
  uVar11 = param_2[3];
  puVar3 = (undefined8 *)(lVar14 + 0x10 + lVar15);
  *puVar3 = param_2[2];
  puVar3[1] = uVar11;
  uVar11 = param_2[5];
  puVar3 = (undefined8 *)(lVar14 + 0x20 + lVar15);
  *puVar3 = param_2[4];
  puVar3[1] = uVar11;
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar8 = *(undefined4 *)(param_2 + 7);
  uVar9 = *(undefined4 *)((longlong)param_2 + 0x3c);
  puVar4 = (undefined4 *)(lVar14 + 0x30 + lVar15);
  *puVar4 = *(undefined4 *)(param_2 + 6);
  puVar4[1] = uVar7;
  puVar4[2] = uVar8;
  puVar4[3] = uVar9;
  uVar7 = *param_3;
  uVar8 = param_3[1];
  uVar9 = param_3[2];
  uVar10 = param_3[3];
  *(undefined4 *)(lVar14 + 0x50 + lVar15) = param_4;
  puVar4 = (undefined4 *)(lVar14 + 0x40 + lVar15);
  *puVar4 = uVar7;
  puVar4[1] = uVar8;
  puVar4[2] = uVar9;
  puVar4[3] = uVar10;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    (**(code **)(param_1 + 0x538))(param_2,param_3,param_4,param_1 + 0x520);
  }
  return;
}




/* FUN_180434f10 @ 0x180434f10 */

void FUN_180434f10(longlong param_1)

{
  FUN_180434f40();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180434f40 @ 0x180434f40 */

void FUN_180434f40(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x60);
        FUN_180435270(lVar4 + 0x10);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}




/* FUN_180434fe0 @ 0x180434fe0 */

undefined8 *
FUN_180434fe0(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  uint *puVar1;
  undefined8 *puVar2;
  void *_Dst;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar5 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  puVar2 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  piVar4 = (int *)*puVar2;
  if (piVar4 != (int *)0x0) {
    do {
      if (((*param_4 == *piVar4) && (param_4[1] == piVar4[1])) && (param_4[2] == piVar4[2])) {
        *param_2 = piVar4;
        param_2[1] = puVar2;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar4 = *(int **)(piVar4 + 0x18);
    } while (piVar4 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x2c));
  *puVar2 = *(undefined8 *)param_4;
  *(int *)(puVar2 + 1) = param_4[2];
  memset(puVar2 + 2,0,0x50);
  uVar7 = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  *(undefined4 *)(puVar2 + 6) = 3;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 10) = 3;
  puVar2[0xc] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar5 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar3 = *(longlong *)(param_1 + 8);
      uVar5 = 0;
    }
    else {
      do {
        lVar3 = *(longlong *)(param_1 + 8);
        puVar1 = *(uint **)(lVar3 + uVar7 * 8);
        while (puVar1 != (uint *)0x0) {
          uVar5 = (ulonglong)(puVar1[2] << 0x18 | (*puVar1 & 0xfff) << 0xc | puVar1[1] & 0xfff) %
                  uVar6;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(puVar1 + 0x18);
          *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)((longlong)_Dst + uVar5 * 8);
          *(uint **)((longlong)_Dst + uVar5 * 8) = puVar1;
          lVar3 = *(longlong *)(param_1 + 8);
          puVar1 = *(uint **)(lVar3 + uVar7 * 8);
        }
        uVar7 = uVar7 + 1;
        uVar5 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar7 < uVar5);
    }
    if ((1 < uVar5) && (lVar3 != 0)) {
      FUN_18074b280(lVar3);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  puVar2[0xc] = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(undefined8 **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = puVar2;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar3 = *(longlong *)(param_1 + 8);
  *param_2 = puVar2;
  param_2[1] = lVar3 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_180435250 @ 0x180435250 */

void FUN_180435250(longlong param_1)

{
  FUN_180435270(param_1 + 0x10);
  return;
}




/* FUN_180435270 @ 0x180435270 */

void FUN_180435270(longlong *param_1)

{
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_1804352d0 @ 0x1804352d0 */

/* WARNING: Removing unreachable block (ram,0x0001804353fa) */

undefined8 FUN_1804352d0(longlong param_1,longlong *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *local_res10;
  uint local_68 [2];
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined **local_48;
  char *local_40;
  uint local_38;
  undefined8 local_30;
  
  uVar8 = 0;
  puVar1 = (undefined8 *)(param_1 + 0xe40);
  puVar5 = puVar1;
  puVar6 = *(undefined8 **)(param_1 + 0xe50);
  if (*(undefined8 **)(param_1 + 0xe50) == (undefined8 *)0x0) {
LAB_180435337:
    puVar5 = puVar1;
  }
  else {
    do {
      if (*(int *)(puVar6 + 4) < (int)param_3) {
        puVar7 = (undefined8 *)*puVar6;
      }
      else {
        puVar7 = (undefined8 *)puVar6[1];
        puVar5 = puVar6;
      }
      puVar6 = puVar7;
    } while (puVar7 != (undefined8 *)0x0);
    if ((puVar5 == puVar1) || ((int)param_3 < *(int *)(puVar5 + 4))) goto LAB_180435337;
  }
  if (puVar5 != puVar1) {
    return puVar5[5];
  }
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  local_res10 = param_2;
  local_40 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_40 = '\0';
  uVar3 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar3);
  *(undefined8 *)local_40 = s_main_map_180b09bc8._0_8_;
  local_40[8] = s_main_map_180b09bc8[8];
  local_38 = 8;
  if (local_40 == (char *)0x0) {
    local_40 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *local_40 = '\0';
  }
  else {
    if (0x13 < uVar3) goto LAB_180435423;
    local_40 = (char *)crash_handle_exception(DAT_180d9d9a8,local_40,0x14,0x10,0x13);
  }
  uVar4 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar4);
LAB_180435423:
  *(undefined8 *)(local_40 + local_38) = s___cubemap___180b09bb8._0_8_;
  *(undefined4 *)(local_40 + local_38 + 8) = s___cubemap___180b09bb8._8_4_;
  local_38 = 0x13;
  FUN_1807237b0(&local_48,param_3);
  uVar9 = uVar8;
  if (local_38 != 0) {
    do {
      if ((byte)(local_40[uVar9] + 0xbfU) < 0x1a) {
        local_40[uVar9] = local_40[uVar9] + ' ';
      }
      uVar3 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar3;
      uVar9 = uVar9 + 1;
    } while (uVar3 < local_38);
  }
  puVar5 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_res10,&local_48,0);
  uVar2 = *puVar5;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_68[0] = param_3;
  local_60 = uVar2;
  FUN_18021c170(puVar1,local_58,local_68);
  local_48 = rglVarString::vftable;
  if (local_40 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180435510 @ 0x180435510 */

/* WARNING: Removing unreachable block (ram,0x00018043563a) */

undefined8 FUN_180435510(longlong param_1,longlong *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *local_res10;
  uint local_68 [2];
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined **local_48;
  char *local_40;
  uint local_38;
  undefined8 local_30;
  
  uVar9 = 0;
  puVar1 = (undefined8 *)(param_1 + 0xe70);
  puVar5 = puVar1;
  puVar6 = *(undefined8 **)(param_1 + 0xe80);
  if (*(undefined8 **)(param_1 + 0xe80) == (undefined8 *)0x0) {
LAB_180435577:
    puVar5 = puVar1;
  }
  else {
    do {
      if (*(int *)(puVar6 + 4) < (int)param_3) {
        puVar7 = (undefined8 *)*puVar6;
      }
      else {
        puVar7 = (undefined8 *)puVar6[1];
        puVar5 = puVar6;
      }
      puVar6 = puVar7;
    } while (puVar7 != (undefined8 *)0x0);
    if ((puVar5 == puVar1) || ((int)param_3 < *(int *)(puVar5 + 4))) goto LAB_180435577;
  }
  if (puVar5 != puVar1) {
    return puVar5[5];
  }
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  local_res10 = param_2;
  local_40 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_40 = '\0';
  uVar3 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar3);
  *(undefined8 *)local_40 = s_main_map_180b09bc8._0_8_;
  local_40[8] = s_main_map_180b09bc8[8];
  local_38 = 8;
  if (local_40 == (char *)0x0) {
    local_40 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
    *local_40 = '\0';
  }
  else {
    if (0x16 < uVar3) goto LAB_180435663;
    local_40 = (char *)crash_handle_exception(DAT_180d9d9a8,local_40,0x17,0x10,0x13);
  }
  uVar4 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar4);
LAB_180435663:
  pcVar8 = local_40 + local_38;
  *(undefined8 *)pcVar8 = s___scattermap___180b09ba8._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s___scattermap___180b09ba8._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s___scattermap___180b09ba8._12_2_;
  pcVar8[0xe] = s___scattermap___180b09ba8[0xe];
  local_38 = 0x16;
  FUN_1807237b0(&local_48,param_3);
  uVar10 = uVar9;
  if (local_38 != 0) {
    do {
      if ((byte)(local_40[uVar10] + 0xbfU) < 0x1a) {
        local_40[uVar10] = local_40[uVar10] + ' ';
      }
      uVar3 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar3;
      uVar10 = uVar10 + 1;
    } while (uVar3 < local_38);
  }
  puVar5 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_res10,&local_48,0);
  uVar2 = *puVar5;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_68[0] = param_3;
  local_60 = uVar2;
  FUN_18021c170(puVar1,local_58,local_68);
  local_48 = rglVarString::vftable;
  if (local_40 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180435770 @ 0x180435770 */

void FUN_180435770(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *_Dst;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined **local_70;
  undefined1 *local_68;
  code *local_60;
  code *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar1 = *(longlong *)(param_1 + 0xe20);
  _Dst = (undefined1 *)0x0;
  local_70 = rglVarString::vftable;
  local_58 = (code *)0x0;
  local_68 = (undefined1 *)0x0;
  local_60 = (code *)((ulonglong)local_60 & 0xffffffff00000000);
  puVar4 = _Dst;
  if (DAT_180d03ab0 != 0) {
    iVar3 = DAT_180d03ab0 + 1;
    if (DAT_180d03ab0 + 1 < 0x10) {
      iVar3 = 0x10;
    }
    puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
    *puVar4 = 0;
    local_68 = puVar4;
    uVar2 = FUN_18074b310(puVar4);
    local_58 = (code *)CONCAT44(local_58._4_4_,uVar2);
  }
  if (DAT_180d03ab0 < 1) {
    if ((DAT_180d03aa8 != (undefined1 *)0x0) &&
       (local_60 = (code *)((ulonglong)local_60 & 0xffffffff00000000), puVar4 != (undefined1 *)0x0))
    {
      *puVar4 = 0;
    }
  }
  else {
    puVar8 = &DAT_180a6d643;
    if (DAT_180d03aa8 != (undefined1 *)0x0) {
      puVar8 = DAT_180d03aa8;
    }
    memcpy(puVar4,puVar8,(longlong)(DAT_180d03ab0 + 1));
    local_60 = (code *)CONCAT44(local_60._4_4_,DAT_180d03ab0);
  }
  uVar5 = FUN_180373c60(lVar1 + 8,&local_70);
  local_70 = rglVarString::vftable;
  if (puVar4 != (undefined1 *)0x0) {
    FUN_18074b280(puVar4);
  }
  local_68 = (undefined1 *)0x0;
  local_58 = (code *)((ulonglong)local_58 & 0xffffffff00000000);
  local_70 = rglString_base::vftable;
  lVar1 = *(longlong *)(param_1 + 0xe20);
  local_50 = rglVarString::vftable;
  uStack_38 = 0;
  uStack_48 = (undefined1 *)0x0;
  local_40 = (ulonglong)local_40._4_4_ << 0x20;
  puVar4 = _Dst;
  if (DAT_180d04950 == 0) {
LAB_18043592d:
    if ((DAT_180d04948 != (undefined1 *)0x0) &&
       (local_40 = local_40 & 0xffffffff00000000, puVar4 != (undefined1 *)0x0)) {
      *puVar4 = 0;
    }
  }
  else {
    iVar3 = DAT_180d04950 + 1;
    if (iVar3 < 0x10) {
      iVar3 = 0x10;
    }
    puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
    *puVar4 = 0;
    uStack_48 = puVar4;
    uVar2 = FUN_18074b310(puVar4);
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar2);
    if (DAT_180d04950 < 1) goto LAB_18043592d;
    puVar8 = &DAT_180a6d643;
    if (DAT_180d04948 != (undefined1 *)0x0) {
      puVar8 = DAT_180d04948;
    }
    memcpy(puVar4,puVar8,(longlong)(DAT_180d04950 + 1));
    local_40 = CONCAT44(local_40._4_4_,DAT_180d04950);
  }
  uVar6 = FUN_180373c60(lVar1 + 8,&local_50);
  local_50 = rglVarString::vftable;
  if (puVar4 != (undefined1 *)0x0) {
    FUN_18074b280(puVar4);
  }
  uStack_48 = (undefined1 *)0x0;
  uStack_38 = uStack_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  lVar1 = *(longlong *)(param_1 + 0xe20);
  local_70 = rglVarString::vftable;
  local_58 = (code *)0x0;
  local_68 = (undefined1 *)0x0;
  local_60 = (code *)((ulonglong)local_60 & 0xffffffff00000000);
  if (DAT_180d03e70 != 0) {
    iVar3 = DAT_180d03e70 + 1;
    if (iVar3 < 0x10) {
      iVar3 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
    *_Dst = 0;
    local_68 = _Dst;
    uVar2 = FUN_18074b310(_Dst);
    local_58 = (code *)CONCAT44(local_58._4_4_,uVar2);
    if (0 < DAT_180d03e70) {
      puVar4 = &DAT_180a6d643;
      if (DAT_180d03e68 != (undefined1 *)0x0) {
        puVar4 = DAT_180d03e68;
      }
      memcpy(_Dst,puVar4,(longlong)(DAT_180d03e70 + 1));
      local_60 = (code *)CONCAT44(local_60._4_4_,DAT_180d03e70);
      goto LAB_180435a32;
    }
  }
  if ((DAT_180d03e68 != (undefined1 *)0x0) &&
     (local_60 = (code *)((ulonglong)local_60 & 0xffffffff00000000), _Dst != (undefined1 *)0x0)) {
    *_Dst = 0;
  }
LAB_180435a32:
  uVar7 = FUN_180373c60(lVar1 + 8,&local_70);
  local_70 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_68 = (undefined1 *)0x0;
  local_70 = rglString_base::vftable;
  local_60 = FUN_18043ae00;
  local_58 = FUN_18043ad20;
  local_50 = (undefined **)param_1;
  uStack_48 = (undefined1 *)uVar5;
  local_40 = uVar6;
  uStack_38 = uVar7;
  local_70 = (undefined **)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  *(undefined4 *)local_70 = (undefined4)local_50;
  *(undefined4 *)((longlong)local_70 + 4) = local_50._4_4_;
  *(undefined4 *)(local_70 + 1) = (undefined4)uStack_48;
  *(undefined4 *)((longlong)local_70 + 0xc) = uStack_48._4_4_;
  *(undefined4 *)(local_70 + 2) = (undefined4)local_40;
  *(uint *)((longlong)local_70 + 0x14) = local_40._4_4_;
  *(undefined4 *)(local_70 + 3) = (undefined4)uStack_38;
  *(undefined4 *)((longlong)local_70 + 0x1c) = uStack_38._4_4_;
  FUN_1801f1f90((undefined4)local_50,0,3,1,0xffffffffffffffff,&local_70);
  return;
}




/* FUN_180435b10 @ 0x180435b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_180435b10(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 auStack_1a8 [32];
  longlong *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 *local_160;
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  char local_140 [72];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_168 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  *param_1 = rglInterpolated_atmosphere::vftable;
  local_170 = param_1;
  local_160 = param_1;
  FUN_1802af7e0(param_1 + 1);
  FUN_1802af7e0(param_1 + 0x6d);
  FUN_1802af7e0(param_1 + 0xd9);
  FUN_1802af7e0();
  puVar2 = param_1 + 0x1b1;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b6) = 3;
  *puVar2 = puVar2;
  param_1[0x1b2] = puVar2;
  param_1[0x1b3] = 0;
  *(undefined1 *)(param_1 + 0x1b4) = 0;
  param_1[0x1b5] = 0;
  puVar2 = param_1 + 0x1b7;
  param_1[0x1ba] = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 3;
  *puVar2 = puVar2;
  param_1[0x1b8] = puVar2;
  param_1[0x1b9] = 0;
  *(undefined1 *)(param_1 + 0x1ba) = 0;
  param_1[0x1bb] = 0;
  local_178 = param_1 + 0x1bd;
  param_1[0x1c0] = 0;
  *(undefined4 *)(param_1 + 0x1c2) = 3;
  *local_178 = local_178;
  param_1[0x1be] = local_178;
  param_1[0x1bf] = 0;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  puVar2 = param_1 + 0x1c8;
  param_1[0x1cb] = 0;
  *(undefined4 *)(param_1 + 0x1cd) = 3;
  *puVar2 = puVar2;
  param_1[0x1c9] = puVar2;
  param_1[0x1ca] = 0;
  *(undefined1 *)(param_1 + 0x1cb) = 0;
  param_1[0x1cc] = 0;
  local_180 = param_1 + 0x1ce;
  param_1[0x1d1] = 0;
  *(undefined4 *)(param_1 + 0x1d3) = 3;
  *local_180 = local_180;
  param_1[0x1cf] = local_180;
  param_1[0x1d0] = 0;
  *(undefined1 *)(param_1 + 0x1d1) = 0;
  param_1[0x1d2] = 0;
  *(undefined1 *)(param_1 + 0x1c3) = 1;
  param_1[0x1c4] = 0;
  *(undefined4 *)((longlong)param_1 + 0xe1c) = 0;
  local_188 = (longlong *)param_1[0x1c5];
  param_1[0x1c5] = 0;
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  local_188 = (longlong *)param_1[0x1c6];
  param_1[0x1c6] = 0;
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  local_188 = (longlong *)param_1[0x1c7];
  param_1[0x1c7] = 0;
  puVar2 = DAT_180d04b18;
  puVar3 = DAT_180d04b20;
  puVar7 = (undefined8 *)DAT_180d91db8;
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
    puVar2 = DAT_180d04b18;
    puVar3 = DAT_180d04b20;
    puVar7 = (undefined8 *)DAT_180d91db8;
  }
  for (; puVar6 = DAT_180d04b20, DAT_180d91db8 = (longlong)puVar7, puVar2 != DAT_180d04b20;
      puVar2 = puVar2 + 0xb) {
    DAT_180d04b20 = puVar3;
    (**(code **)*puVar2)(puVar2,0);
    puVar3 = DAT_180d04b20;
    puVar7 = (undefined8 *)DAT_180d91db8;
    DAT_180d04b20 = puVar6;
  }
  plVar5 = *(longlong **)((longlong)puVar7 + 0xa0);
  DAT_180d04b20 = DAT_180d04b18;
  local_178 = puVar7;
  puVar2 = DAT_180d04b38;
  puVar3 = DAT_180d04b40;
  puVar6 = puVar7;
  local_188 = plVar5;
  if (plVar5 != *(longlong **)((longlong)puVar7 + 0xa8)) {
    do {
      puVar2 = (undefined8 *)0x0;
      lVar8 = *plVar5;
      if ((*(uint *)(lVar8 + 0x328) & 0x4000000) != 0) {
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = *(undefined4 *)(lVar8 + 0x20);
        pcVar4 = "";
        if (*(char **)(lVar8 + 0x18) != (char *)0x0) {
          pcVar4 = *(char **)(lVar8 + 0x18);
        }
        local_188 = plVar5;
        strcpy_s(local_80,0x40,pcVar4);
        puVar3 = DAT_180d04b20;
        if (DAT_180d04b20 < DAT_180d04b28) {
          DAT_180d04b20 = DAT_180d04b20 + 0xb;
          conststring64_construct_from_string(puVar3,&local_98);
        }
        else {
          lVar8 = ((longlong)DAT_180d04b20 - (longlong)DAT_180d04b18) / 0x58;
          if (lVar8 == 0) {
            lVar8 = 1;
LAB_180435e39:
            puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x58,DAT_180d04b30);
            puVar3 = DAT_180d04b18;
            puVar6 = DAT_180d04b20;
            puVar9 = puVar2;
          }
          else {
            lVar8 = lVar8 * 2;
            puVar3 = DAT_180d04b18;
            puVar6 = DAT_180d04b20;
            puVar9 = puVar2;
            if (lVar8 != 0) goto LAB_180435e39;
          }
          for (; puVar1 = DAT_180d04b20, puVar3 != DAT_180d04b20; puVar3 = puVar3 + 0xb) {
            DAT_180d04b20 = puVar6;
            *puVar2 = rglString_base::vftable;
            puVar2[1] = 0;
            *(undefined4 *)(puVar2 + 2) = 0;
            *puVar2 = rglConstString<64>::vftable;
            puVar2[1] = puVar2 + 3;
            *(undefined4 *)(puVar2 + 2) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar3 + 2);
            pcVar4 = "";
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar4 = (char *)puVar3[1];
            }
            local_180 = puVar2;
            strcpy_s((char *)puVar2[1],0x40,pcVar4);
            puVar2 = puVar2 + 0xb;
            plVar5 = local_188;
            puVar7 = local_178;
            puVar6 = DAT_180d04b20;
            DAT_180d04b20 = puVar1;
          }
          DAT_180d04b20 = puVar6;
          conststring64_construct_from_string(puVar2,&local_98);
          puVar6 = DAT_180d04b20;
          for (puVar3 = DAT_180d04b18; puVar3 != puVar6; puVar3 = puVar3 + 0xb) {
            (**(code **)*puVar3)(puVar3,0);
          }
          if (DAT_180d04b18 != (undefined8 *)0x0) {
            FUN_18074b280(DAT_180d04b18);
          }
          DAT_180d04b28 = puVar9 + lVar8 * 0xb;
          DAT_180d04b18 = puVar9;
          DAT_180d04b20 = puVar2 + 0xb;
        }
        local_98 = rglString_base::vftable;
      }
      plVar5 = plVar5 + 1;
      puVar2 = DAT_180d04b38;
      puVar3 = DAT_180d04b40;
      puVar6 = (undefined8 *)DAT_180d91db8;
      local_188 = plVar5;
    } while (plVar5 != *(longlong **)((longlong)puVar7 + 0xa8));
  }
  for (; puVar7 = DAT_180d04b40, DAT_180d91db8 = (longlong)puVar6, puVar2 != DAT_180d04b40;
      puVar2 = puVar2 + 0xb) {
    DAT_180d04b40 = puVar3;
    (**(code **)*puVar2)(puVar2,0);
    puVar3 = DAT_180d04b40;
    puVar6 = (undefined8 *)DAT_180d91db8;
    DAT_180d04b40 = puVar7;
  }
  plVar5 = *(longlong **)((longlong)puVar6 + 0xa0);
  DAT_180d04b40 = DAT_180d04b38;
  local_178 = puVar6;
  puVar2 = DAT_180d04b58;
  puVar3 = DAT_180d04b60;
  puVar7 = puVar6;
  local_188 = plVar5;
  if (plVar5 != *(longlong **)((longlong)puVar6 + 0xa8)) {
    do {
      puVar2 = (undefined8 *)0x0;
      lVar8 = *plVar5;
      if ((*(uint *)(lVar8 + 0x328) & 0x100000) != 0) {
        local_158 = rglConstString<64>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        local_148 = *(undefined4 *)(lVar8 + 0x20);
        pcVar4 = "";
        if (*(char **)(lVar8 + 0x18) != (char *)0x0) {
          pcVar4 = *(char **)(lVar8 + 0x18);
        }
        local_188 = plVar5;
        strcpy_s(local_140,0x40,pcVar4);
        puVar3 = DAT_180d04b40;
        if (DAT_180d04b40 < DAT_180d04b48) {
          local_180 = DAT_180d04b40;
          puVar2 = DAT_180d04b40 + 0xb;
          *DAT_180d04b40 = rglString_base::vftable;
          DAT_180d04b40 = puVar2;
          puVar3[1] = 0;
          *(undefined4 *)(puVar3 + 2) = 0;
          *puVar3 = rglConstString<64>::vftable;
          puVar3[1] = puVar3 + 3;
          *(undefined4 *)(puVar3 + 2) = 0;
          *(undefined1 *)(puVar3 + 3) = 0;
          *(undefined4 *)(puVar3 + 2) = local_148;
          pcVar4 = "";
          if (local_150 != (char *)0x0) {
            pcVar4 = local_150;
          }
          strcpy_s((char *)puVar3[1],0x40,pcVar4);
        }
        else {
          lVar8 = ((longlong)DAT_180d04b40 - (longlong)DAT_180d04b38) / 0x58;
          if (lVar8 == 0) {
            lVar8 = 1;
LAB_1804360fb:
            puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x58,DAT_180d04b50);
            puVar3 = DAT_180d04b38;
            puVar7 = DAT_180d04b40;
            puVar9 = puVar2;
          }
          else {
            lVar8 = lVar8 * 2;
            puVar3 = DAT_180d04b38;
            puVar7 = DAT_180d04b40;
            puVar9 = puVar2;
            if (lVar8 != 0) goto LAB_1804360fb;
          }
          for (; puVar1 = DAT_180d04b40, local_180 = puVar2, puVar3 != DAT_180d04b40;
              puVar3 = puVar3 + 0xb) {
            DAT_180d04b40 = puVar7;
            *puVar2 = rglString_base::vftable;
            puVar2[1] = 0;
            *(undefined4 *)(puVar2 + 2) = 0;
            *puVar2 = rglConstString<64>::vftable;
            puVar2[1] = puVar2 + 3;
            *(undefined4 *)(puVar2 + 2) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar3 + 2);
            pcVar4 = "";
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar4 = (char *)puVar3[1];
            }
            strcpy_s((char *)puVar2[1],0x40,pcVar4);
            puVar2 = puVar2 + 0xb;
            plVar5 = local_188;
            puVar6 = local_178;
            puVar7 = DAT_180d04b40;
            DAT_180d04b40 = puVar1;
          }
          DAT_180d04b40 = puVar7;
          *puVar2 = rglString_base::vftable;
          puVar2[1] = 0;
          *(undefined4 *)(puVar2 + 2) = 0;
          *puVar2 = rglConstString<64>::vftable;
          puVar2[1] = puVar2 + 3;
          *(undefined4 *)(puVar2 + 2) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined4 *)(puVar2 + 2) = local_148;
          pcVar4 = "";
          if (local_150 != (char *)0x0) {
            pcVar4 = local_150;
          }
          strcpy_s((char *)puVar2[1],0x40,pcVar4);
          puVar7 = DAT_180d04b40;
          for (puVar3 = DAT_180d04b38; puVar3 != puVar7; puVar3 = puVar3 + 0xb) {
            (**(code **)*puVar3)(puVar3,0);
          }
          if (DAT_180d04b38 != (undefined8 *)0x0) {
            FUN_18074b280(DAT_180d04b38);
          }
          DAT_180d04b48 = puVar9 + lVar8 * 0xb;
          DAT_180d04b38 = puVar9;
          DAT_180d04b40 = puVar2 + 0xb;
        }
        local_158 = rglString_base::vftable;
      }
      plVar5 = plVar5 + 1;
      puVar2 = DAT_180d04b58;
      puVar3 = DAT_180d04b60;
      puVar7 = (undefined8 *)DAT_180d91db8;
      local_188 = plVar5;
    } while (plVar5 != *(longlong **)((longlong)puVar6 + 0xa8));
  }
  for (; puVar6 = DAT_180d04b60, DAT_180d91db8 = (longlong)puVar7, puVar2 != DAT_180d04b60;
      puVar2 = puVar2 + 0xb) {
    DAT_180d04b60 = puVar3;
    (**(code **)*puVar2)(puVar2,0);
    puVar3 = DAT_180d04b60;
    puVar7 = (undefined8 *)DAT_180d91db8;
    DAT_180d04b60 = puVar6;
  }
  plVar5 = *(longlong **)((longlong)puVar7 + 0xa0);
  DAT_180d04b60 = DAT_180d04b58;
  local_178 = puVar7;
  if (plVar5 != *(longlong **)((longlong)puVar7 + 0xa8)) {
    do {
      puVar2 = (undefined8 *)0x0;
      lVar8 = *plVar5;
      if ((*(uint *)(lVar8 + 0x328) & 0x10000000) != 0) {
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = *(undefined4 *)(lVar8 + 0x20);
        pcVar4 = "";
        if (*(char **)(lVar8 + 0x18) != (char *)0x0) {
          pcVar4 = *(char **)(lVar8 + 0x18);
        }
        local_188 = plVar5;
        strcpy_s(local_e0,0x40,pcVar4);
        puVar3 = DAT_180d04b60;
        if (DAT_180d04b60 < DAT_180d04b68) {
          local_180 = DAT_180d04b60;
          puVar2 = DAT_180d04b60 + 0xb;
          *DAT_180d04b60 = rglString_base::vftable;
          DAT_180d04b60 = puVar2;
          puVar3[1] = 0;
          *(undefined4 *)(puVar3 + 2) = 0;
          *puVar3 = rglConstString<64>::vftable;
          puVar3[1] = puVar3 + 3;
          *(undefined4 *)(puVar3 + 2) = 0;
          *(undefined1 *)(puVar3 + 3) = 0;
          *(undefined4 *)(puVar3 + 2) = local_e8;
          pcVar4 = "";
          if (local_f0 != (char *)0x0) {
            pcVar4 = local_f0;
          }
          strcpy_s((char *)puVar3[1],0x40,pcVar4);
        }
        else {
          lVar8 = ((longlong)DAT_180d04b60 - (longlong)DAT_180d04b58) / 0x58;
          if (lVar8 == 0) {
            lVar8 = 1;
LAB_1804363e8:
            puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x58,DAT_180d04b70);
            puVar3 = DAT_180d04b58;
            puVar6 = DAT_180d04b60;
            puVar9 = puVar2;
          }
          else {
            lVar8 = lVar8 * 2;
            puVar3 = DAT_180d04b58;
            puVar6 = DAT_180d04b60;
            puVar9 = puVar2;
            if (lVar8 != 0) goto LAB_1804363e8;
          }
          for (; puVar1 = DAT_180d04b60, local_180 = puVar2, puVar3 != DAT_180d04b60;
              puVar3 = puVar3 + 0xb) {
            DAT_180d04b60 = puVar6;
            *puVar2 = rglString_base::vftable;
            puVar2[1] = 0;
            *(undefined4 *)(puVar2 + 2) = 0;
            *puVar2 = rglConstString<64>::vftable;
            puVar2[1] = puVar2 + 3;
            *(undefined4 *)(puVar2 + 2) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar3 + 2);
            pcVar4 = "";
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar4 = (char *)puVar3[1];
            }
            strcpy_s((char *)puVar2[1],0x40,pcVar4);
            puVar2 = puVar2 + 0xb;
            plVar5 = local_188;
            puVar7 = local_178;
            puVar6 = DAT_180d04b60;
            DAT_180d04b60 = puVar1;
          }
          DAT_180d04b60 = puVar6;
          *puVar2 = rglString_base::vftable;
          puVar2[1] = 0;
          *(undefined4 *)(puVar2 + 2) = 0;
          *puVar2 = rglConstString<64>::vftable;
          puVar2[1] = puVar2 + 3;
          *(undefined4 *)(puVar2 + 2) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined4 *)(puVar2 + 2) = local_e8;
          pcVar4 = "";
          if (local_f0 != (char *)0x0) {
            pcVar4 = local_f0;
          }
          strcpy_s((char *)puVar2[1],0x40,pcVar4);
          puVar6 = DAT_180d04b60;
          for (puVar3 = DAT_180d04b58; puVar3 != puVar6; puVar3 = puVar3 + 0xb) {
            (**(code **)*puVar3)(puVar3,0);
          }
          if (DAT_180d04b58 != (undefined8 *)0x0) {
            FUN_18074b280(DAT_180d04b58);
          }
          DAT_180d04b68 = puVar9 + lVar8 * 0xb;
          DAT_180d04b58 = puVar9;
          DAT_180d04b60 = puVar2 + 0xb;
        }
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != *(longlong **)((longlong)puVar7 + 0xa8));
  }
  return local_170;
}




/* FUN_1804365a0 @ 0x1804365a0 */

void * FUN_1804365a0(void *param_1,ulonglong param_2)

{
  FUN_180436610();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804365e0 @ 0x1804365e0 */

void FUN_1804365e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180353370(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180436610 @ 0x180436610 */

void FUN_180436610(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = rglInterpolated_atmosphere::vftable;
  FUN_180372200(param_1[0x1c4]);
  FUN_1803bb870(param_1[0x1c4]);
  param_1[0x1c4] = 0;
  plVar1 = (longlong *)param_1[0x1c5];
  param_1[0x1c5] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x1c6];
  param_1[0x1c6] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x1c7];
  param_1[0x1c7] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  physx_callback_tree_destroy();
  physx_callback_tree_destroy();
  if ((longlong *)param_1[0x1c7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1c7] + 0x38))();
  }
  if ((longlong *)param_1[0x1c6] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1c6] + 0x38))();
  }
  if ((longlong *)param_1[0x1c5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1c5] + 0x38))();
  }
  FUN_180353370(param_1 + 0x1bd,param_1[0x1bf]);
  FUN_180353370(param_1 + 0x1b7,param_1[0x1b9]);
  FUN_180353370(param_1 + 0x1b1,param_1[0x1b3]);
  if (param_1[0x1ad] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x1a9] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x141] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x13d] != 0) {
    FUN_18074b280();
  }
  if (param_1[0xd5] != 0) {
    FUN_18074b280();
  }
  if (param_1[0xd1] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x69] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x65] != 0) {
    FUN_18074b280();
  }
  return;
}




/* atmosphere_parse @ 0x180436860 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void atmosphere_parse(undefined8 ***param_1,longlong param_2)

{
  undefined8 **ppuVar1;
  byte bVar2;
  bool bVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  byte *_Dst;
  byte *pbVar11;
  byte *pbVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 *puVar18;
  char *pcVar19;
  char *pcVar20;
  int iVar21;
  longlong lVar22;
  undefined8 **ppuVar23;
  code *pcVar24;
  undefined8 **ppuVar25;
  undefined8 **ppuVar26;
  char *pcVar27;
  char *pcVar28;
  uint uVar29;
  longlong lVar30;
  code *pcVar31;
  undefined1 auStack_3428 [32];
  undefined8 local_3408;
  undefined8 ***local_3400;
  undefined8 ***local_33f8;
  char *local_33f0;
  undefined **local_33e8;
  undefined **local_33e0;
  undefined **local_33d8;
  byte *local_33d0;
  uint local_33c8;
  ulonglong local_33c0;
  undefined8 **local_33b8;
  longlong local_33b0;
  undefined1 *local_33a8;
  code *local_33a0;
  code *local_3398;
  code *pcStack_3390;
  undefined8 local_3388;
  undefined4 local_3380;
  longlong local_3378;
  longlong lStack_3370;
  longlong local_3368;
  undefined4 local_3360;
  undefined **local_3358;
  longlong local_3350;
  undefined4 local_3340;
  undefined **local_3338;
  longlong local_3330;
  undefined4 local_3320;
  undefined8 local_3318;
  undefined8 local_3308 [34];
  undefined8 *local_31f8;
  undefined8 *local_31f0;
  undefined1 *local_31e8;
  undefined8 local_31e0 [16];
  undefined1 local_3160 [128];
  undefined8 local_30e0;
  undefined8 local_30d8;
  undefined8 uStack_30d0;
  undefined8 local_30b8;
  undefined4 local_30b0;
  char *local_30a8;
  undefined8 local_3098;
  undefined1 *local_3078;
  undefined1 *local_3070;
  undefined1 **local_3068;
  undefined1 local_3060 [12288];
  undefined1 *local_60;
  code *local_58;
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18043687e;
  local_3318 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_3428;
  local_33f8 = param_1;
  cVar9 = FUN_18071fdd0(param_2);
  if (cVar9 != '\0') {
    local_33e0 = (undefined **)crash_write_dump(DAT_180d9d9a8,0x38,8,3);
    local_33e8 = local_33e0 + 1;
    local_33e0[4] = (undefined *)0x0;
    *(undefined4 *)(local_33e0 + 6) = 3;
    *local_33e8 = (undefined *)local_33e8;
    local_33e0[2] = (undefined *)local_33e8;
    pcVar27 = (char *)0x0;
    local_33e0[3] = (undefined *)0x0;
    *(undefined1 *)(local_33e0 + 4) = 0;
    local_33e0[5] = (undefined *)0x0;
    *(undefined1 *)local_33e0 = 0;
    param_1[0x1c4] = (undefined8 **)local_33e0;
    local_30d8 = 0;
    uStack_30d0 = 0;
    local_30b8 = 0;
    local_30b0 = 0;
    local_30a8 = (char *)0x0;
    local_3098 = 0;
    local_3078 = local_3060;
    local_3070 = local_3060;
    local_3068 = &local_60;
    local_60 = &LAB_18005e2c0;
    local_58 = pool_allocator_free;
    local_3378 = 0;
    lStack_3370 = 0;
    local_3368 = 0;
    local_3360 = 10;
    local_3378 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40000,10);
    local_3368 = local_3378 + 0x40000;
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(param_2 + 8);
    }
    lStack_3370 = local_3378;
    load_and_parse_xml_file(puVar16,&local_30d8,&local_3378);
    pcVar28 = "atmo";
    do {
      pcVar19 = pcVar28;
      pcVar28 = pcVar19 + 1;
    } while (*pcVar28 != '\0');
    for (pcVar28 = local_30a8; pcVar20 = pcVar27, pcVar28 != (char *)0x0;
        pcVar28 = *(char **)(pcVar28 + 0x58)) {
      pcVar17 = *(char **)pcVar28;
      if (pcVar17 == (char *)0x0) {
        pcVar17 = &DAT_180e57a6c;
        pcVar15 = pcVar27;
      }
      else {
        pcVar15 = *(char **)(pcVar28 + 0x10);
      }
      if (pcVar15 == pcVar19 + -0x180b09c07) {
        pcVar15 = pcVar15 + (longlong)pcVar17;
        pcVar20 = pcVar28;
        if (pcVar15 <= pcVar17) break;
        lVar22 = (longlong)&DAT_180b09c08 - (longlong)pcVar17;
        while (*pcVar17 == pcVar17[lVar22]) {
          pcVar17 = pcVar17 + 1;
          if (pcVar15 <= pcVar17) goto LAB_180436a66;
        }
      }
    }
LAB_180436a66:
    animation_interpolation_data_serialize(param_1[0x1c4],pcVar20);
    local_3398 = (code *)0x0;
    pcStack_3390 = (code *)0x0;
    local_3388 = 0;
    local_3380 = 3;
    FUN_18043a240(0,&local_3398);
    lVar22 = (longlong)pcStack_3390 - (longlong)local_3398 >> 0x3f;
    lVar30 = ((longlong)pcStack_3390 - (longlong)local_3398) / 0x58 + lVar22;
    if (lVar30 != lVar22) {
      pcVar31 = local_3398 + 0x10;
      do {
        pbVar12 = (byte *)0x0;
        ppuVar25 = param_1[0x1c4];
        local_33d8 = rglVarString::vftable;
        local_33c0 = 0;
        local_33d0 = (byte *)0x0;
        local_33c8 = 0;
        _Dst = pbVar12;
        if (*(uint *)pcVar31 == 0) {
LAB_180436b78:
          if (*(longlong *)(pcVar31 + -8) != 0) {
            pbVar12 = (byte *)0x0;
            local_33c8 = 0;
            if (_Dst != (byte *)0x0) {
              *_Dst = 0;
            }
          }
        }
        else {
          iVar21 = *(uint *)pcVar31 + 1;
          if (iVar21 < 0x10) {
            iVar21 = 0x10;
          }
          _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
          *_Dst = 0;
          local_33d0 = _Dst;
          uVar10 = FUN_18074b310(_Dst);
          local_33c0 = CONCAT44(local_33c0._4_4_,uVar10);
          if ((int)*(uint *)pcVar31 < 1) goto LAB_180436b78;
          puVar16 = &DAT_180a6d643;
          if (*(undefined1 **)(pcVar31 + -8) != (undefined1 *)0x0) {
            puVar16 = *(undefined1 **)(pcVar31 + -8);
          }
          memcpy(_Dst,puVar16,(longlong)(int)(*(uint *)pcVar31 + 1));
          local_33c8 = *(uint *)pcVar31;
          pbVar12 = (byte *)(ulonglong)local_33c8;
        }
        ppuVar1 = ppuVar25 + 1;
        ppuVar25 = (undefined8 **)ppuVar25[3];
        ppuVar23 = ppuVar1;
        if (ppuVar25 == (undefined8 **)0x0) {
LAB_180436c27:
          ppuVar23 = ppuVar1;
        }
        else {
          do {
            if ((int)pbVar12 == 0) {
              bVar3 = false;
              ppuVar26 = (undefined8 **)ppuVar25[1];
            }
            else {
              if (*(int *)(ppuVar25 + 6) == 0) {
                bVar3 = true;
              }
              else {
                pbVar11 = _Dst;
                do {
                  uVar29 = (uint)pbVar11[(longlong)ppuVar25[5] - (longlong)_Dst];
                  iVar21 = *pbVar11 - uVar29;
                  if (*pbVar11 != uVar29) break;
                  pbVar11 = pbVar11 + 1;
                } while (uVar29 != 0);
                bVar3 = 0 < iVar21;
                if (iVar21 < 1) {
                  ppuVar26 = (undefined8 **)ppuVar25[1];
                  goto LAB_180436be8;
                }
              }
              ppuVar26 = (undefined8 **)*ppuVar25;
            }
LAB_180436be8:
            if (bVar3) {
              ppuVar25 = ppuVar23;
            }
            ppuVar23 = ppuVar25;
            ppuVar25 = ppuVar26;
          } while (ppuVar26 != (undefined8 **)0x0);
          if (ppuVar23 == ppuVar1) goto LAB_180436c27;
          if (*(int *)(ppuVar23 + 6) != 0) {
            if ((int)pbVar12 != 0) {
              pbVar12 = (byte *)ppuVar23[5];
              lVar4 = -(longlong)pbVar12;
              do {
                bVar2 = *pbVar12;
                uVar29 = (uint)pbVar12[(longlong)(_Dst + lVar4)];
                if (bVar2 != uVar29) break;
                pbVar12 = pbVar12 + 1;
              } while (uVar29 != 0);
              if ((int)(bVar2 - uVar29) < 1) goto LAB_180436c2a;
            }
            goto LAB_180436c27;
          }
        }
LAB_180436c2a:
        local_33d8 = rglVarString::vftable;
        if (_Dst != (byte *)0x0) {
          FUN_18074b280(_Dst);
        }
        param_1 = local_33f8;
        local_33d0 = (byte *)0x0;
        local_33c0 = local_33c0 & 0xffffffff00000000;
        local_33d8 = rglString_base::vftable;
        if (ppuVar23 == ppuVar1) {
          ppuVar25 = local_33f8[0x1c4];
          FUN_180722d50(&local_3358,pcVar31 + -0x10);
          FUN_180371170(ppuVar25,&local_3358);
          local_3358 = rglVarString::vftable;
          if (local_3350 != 0) {
            FUN_18074b280();
          }
          local_3350 = 0;
          local_3340 = 0;
          local_3358 = rglString_base::vftable;
          ppuVar25 = param_1[0x1c4];
          local_33e8 = (undefined **)0x3e4ccccd;
          FUN_180722d50(&local_3338,pcVar31 + -0x10);
          plVar13 = (longlong *)FUN_180373c60(ppuVar25 + 1,&local_3338);
          local_3408 = CONCAT71(local_3408._1_7_,1);
          (**(code **)(*plVar13 + 8))(plVar13,0,0,local_33e8);
          local_3338 = rglVarString::vftable;
          if (local_3330 != 0) {
            FUN_18074b280();
          }
          local_3330 = 0;
          local_3320 = 0;
          local_3338 = rglString_base::vftable;
          ppuVar25 = param_1[0x1c4];
          local_33e0 = (undefined **)0x3e4ccccd;
          FUN_180722d50(&local_33b8,pcVar31 + -0x10);
          plVar13 = (longlong *)FUN_180373c60(ppuVar25 + 1,&local_33b8);
          local_3408 = CONCAT71(local_3408._1_7_,1);
          (**(code **)(*plVar13 + 8))(plVar13,0x78,*(code **)(*plVar13 + 8),local_33e0);
          local_33b8 = (undefined8 **)rglVarString::vftable;
          if (local_33b0 != 0) {
            FUN_18074b280();
          }
          local_33b0 = 0;
          local_33a0 = (code *)((ulonglong)local_33a0 & 0xffffffff00000000);
          local_33b8 = (undefined8 **)rglString_base::vftable;
        }
        uVar29 = (int)pcVar27 + 1;
        pcVar27 = (char *)(ulonglong)uVar29;
        pcVar31 = pcVar31 + 0x58;
      } while ((ulonglong)(longlong)(int)uVar29 < (ulonglong)(lVar30 - lVar22));
    }
    pcVar31 = pcStack_3390;
    puVar18 = local_3308;
    lVar22 = 2;
    puVar14 = local_31e0;
    do {
      uVar7 = puVar18[1];
      *puVar14 = *puVar18;
      puVar14[1] = uVar7;
      uVar7 = puVar18[3];
      puVar14[2] = puVar18[2];
      puVar14[3] = uVar7;
      uVar7 = puVar18[5];
      puVar14[4] = puVar18[4];
      puVar14[5] = uVar7;
      uVar7 = puVar18[7];
      puVar14[6] = puVar18[6];
      puVar14[7] = uVar7;
      uVar7 = puVar18[9];
      puVar14[8] = puVar18[8];
      puVar14[9] = uVar7;
      uVar7 = puVar18[0xb];
      puVar14[10] = puVar18[10];
      puVar14[0xb] = uVar7;
      uVar10 = *(undefined4 *)((longlong)puVar18 + 100);
      uVar5 = *(undefined4 *)(puVar18 + 0xd);
      uVar6 = *(undefined4 *)((longlong)puVar18 + 0x6c);
      *(undefined4 *)(puVar14 + 0xc) = *(undefined4 *)(puVar18 + 0xc);
      *(undefined4 *)((longlong)puVar14 + 100) = uVar10;
      *(undefined4 *)(puVar14 + 0xd) = uVar5;
      *(undefined4 *)((longlong)puVar14 + 0x6c) = uVar6;
      uVar10 = *(undefined4 *)((longlong)puVar18 + 0x74);
      uVar5 = *(undefined4 *)(puVar18 + 0xf);
      uVar6 = *(undefined4 *)((longlong)puVar18 + 0x7c);
      *(undefined4 *)(puVar14 + 0xe) = *(undefined4 *)(puVar18 + 0xe);
      *(undefined4 *)((longlong)puVar14 + 0x74) = uVar10;
      *(undefined4 *)(puVar14 + 0xf) = uVar5;
      *(undefined4 *)((longlong)puVar14 + 0x7c) = uVar6;
      puVar18 = puVar18 + 0x10;
      lVar22 = lVar22 + -1;
      puVar14 = puVar14 + 0x10;
    } while (lVar22 != 0);
    local_30e0 = 0x80;
    local_31f8 = local_31e0;
    local_31f0 = local_31e0;
    local_31e8 = local_3160;
    pcVar27 = "sun_color";
    do {
      pcVar28 = pcVar27;
      pcVar27 = pcVar28 + 1;
    } while (*pcVar27 != '\0');
    for (local_33f0 = local_30a8; local_33f0 != (char *)0x0;
        local_33f0 = *(char **)(local_33f0 + 0x58)) {
      pcVar27 = *(char **)local_33f0;
      if (pcVar27 == (char *)0x0) {
        pcVar19 = (char *)0x0;
        pcVar27 = &DAT_180e57a6c;
      }
      else {
        pcVar19 = *(char **)(local_33f0 + 0x10);
      }
      if (pcVar19 == pcVar28 + -0x180ae9bc7) {
        pcVar19 = pcVar19 + (longlong)pcVar27;
        if (pcVar19 <= pcVar27) goto LAB_180436ee5;
        lVar22 = (longlong)"sun_color" - (longlong)pcVar27;
        while (*pcVar27 == pcVar27[lVar22]) {
          pcVar27 = pcVar27 + 1;
          if (pcVar19 <= pcVar27) goto LAB_180436ee5;
        }
      }
    }
    local_33f0 = (char *)0x0;
LAB_180436ee5:
    pcVar27 = "fog_color";
    do {
      pcVar28 = pcVar27;
      pcVar27 = pcVar28 + 1;
    } while (*pcVar27 != '\0');
    for (pcVar27 = local_30a8; pcVar27 != (char *)0x0; pcVar27 = *(char **)(pcVar27 + 0x58)) {
      pcVar19 = *(char **)pcVar27;
      if (pcVar19 == (char *)0x0) {
        pcVar20 = (char *)0x0;
        pcVar19 = &DAT_180e57a6c;
      }
      else {
        pcVar20 = *(char **)(pcVar27 + 0x10);
      }
      if (pcVar20 == pcVar28 + -0x180ae99ef) {
        pcVar20 = pcVar19 + (longlong)pcVar20;
        if (pcVar20 <= pcVar19) goto LAB_180436f4d;
        lVar22 = (longlong)"fog_color" - (longlong)pcVar19;
        while (*pcVar19 == pcVar19[lVar22]) {
          pcVar19 = pcVar19 + 1;
          if (pcVar20 <= pcVar19) goto LAB_180436f4d;
        }
      }
    }
    pcVar27 = (char *)0x0;
LAB_180436f4d:
    pcVar28 = "fog_ambient_color";
    do {
      pcVar19 = pcVar28;
      pcVar28 = pcVar19 + 1;
    } while (*pcVar28 != '\0');
    for (pcVar28 = local_30a8; pcVar28 != (char *)0x0; pcVar28 = *(char **)(pcVar28 + 0x58)) {
      pcVar20 = *(char **)pcVar28;
      if (pcVar20 == (char *)0x0) {
        pcVar17 = (char *)0x0;
        pcVar20 = &DAT_180e57a6c;
      }
      else {
        pcVar17 = *(char **)(pcVar28 + 0x10);
      }
      if (pcVar17 == pcVar19 + -0x180ae999f) {
        pcVar17 = pcVar17 + (longlong)pcVar20;
        if (pcVar17 <= pcVar20) goto LAB_180436fbd;
        lVar22 = (longlong)"fog_ambient_color" - (longlong)pcVar20;
        while (*pcVar20 == pcVar20[lVar22]) {
          pcVar20 = pcVar20 + 1;
          if (pcVar17 <= pcVar20) goto LAB_180436fbd;
        }
      }
    }
    pcVar28 = (char *)0x0;
LAB_180436fbd:
    pcVar19 = "global_ambient_color";
    do {
      pcVar20 = pcVar19;
      pcVar19 = pcVar20 + 1;
    } while (*pcVar19 != '\0');
    for (pcVar19 = local_30a8; pcVar19 != (char *)0x0; pcVar19 = *(char **)(pcVar19 + 0x58)) {
      pcVar17 = *(char **)pcVar19;
      if (pcVar17 == (char *)0x0) {
        pcVar15 = (char *)0x0;
        pcVar17 = &DAT_180e57a6c;
      }
      else {
        pcVar15 = *(char **)(pcVar19 + 0x10);
      }
      if (pcVar15 == pcVar20 + -0x180b09bef) {
        pcVar15 = pcVar15 + (longlong)pcVar17;
        if (pcVar15 <= pcVar17) goto LAB_18043701d;
        lVar22 = (longlong)"global_ambient_color" - (longlong)pcVar17;
        while (*pcVar17 == pcVar17[lVar22]) {
          pcVar17 = pcVar17 + 1;
          if (pcVar15 <= pcVar17) goto LAB_18043701d;
        }
      }
    }
    pcVar19 = (char *)0x0;
LAB_18043701d:
    local_33f8 = param_1 + 1;
    FUN_18043aaf0(&local_31f8,&local_33f8);
    local_33f8 = param_1 + 0x6d;
    local_33f0 = pcVar27;
    FUN_18043aaf0(&local_31f8,&local_33f8);
    local_33f8 = param_1 + 0xd9;
    local_33f0 = pcVar28;
    FUN_18043aaf0(&local_31f8,&local_33f8);
    local_33f8 = param_1 + 0x145;
    local_33f0 = pcVar19;
    FUN_18043aaf0(&local_31f8,&local_33f8);
    local_33f8 = &local_33b8;
    local_33a8 = &LAB_18043ace0;
    local_33a0 = FUN_18043ac80;
    local_33b8 = &local_31f8;
    local_3400 = &local_33b8;
    local_3408 = 0xffffffffffffffff;
    FUN_1801f1f90(local_3400,0,(longlong)local_31f0 - (longlong)local_31f8 >> 4,1);
    pcVar27 = "skybox_texture";
    do {
      pcVar28 = pcVar27;
      pcVar27 = pcVar28 + 1;
    } while (*pcVar27 != '\0');
    for (pcVar27 = local_30a8; pcVar27 != (char *)0x0; pcVar27 = *(char **)(pcVar27 + 0x58)) {
      pcVar19 = *(char **)pcVar27;
      if (pcVar19 == (char *)0x0) {
        pcVar20 = (char *)0x0;
        pcVar19 = &DAT_180e57a6c;
      }
      else {
        pcVar20 = *(char **)(pcVar27 + 0x10);
      }
      if (pcVar20 == pcVar28 + -0x180b09c3f) {
        pcVar20 = pcVar20 + (longlong)pcVar19;
        if (pcVar20 <= pcVar19) {
LAB_180437162:
          string_curve_serialize(param_1 + 0x1b1,pcVar27);
          break;
        }
        lVar22 = (longlong)"skybox_texture" - (longlong)pcVar19;
        while (*pcVar19 == pcVar19[lVar22]) {
          pcVar19 = pcVar19 + 1;
          if (pcVar20 <= pcVar19) goto LAB_180437162;
        }
      }
    }
    pcVar27 = "colorgrade_texture";
    do {
      pcVar28 = pcVar27;
      pcVar27 = pcVar28 + 1;
    } while (*pcVar27 != '\0');
    for (pcVar27 = local_30a8; pcVar27 != (char *)0x0; pcVar27 = *(char **)(pcVar27 + 0x58)) {
      pcVar19 = *(char **)pcVar27;
      if (pcVar19 == (char *)0x0) {
        pcVar20 = (char *)0x0;
        pcVar19 = &DAT_180e57a6c;
      }
      else {
        pcVar20 = *(char **)(pcVar27 + 0x10);
      }
      if (pcVar20 == pcVar28 + -0x180b09c27) {
        pcVar20 = pcVar19 + (longlong)pcVar20;
        if (pcVar20 <= pcVar19) {
LAB_1804371e0:
          string_curve_serialize(param_1 + 0x1b7,pcVar27);
          break;
        }
        lVar22 = (longlong)"colorgrade_texture" - (longlong)pcVar19;
        while (*pcVar19 == pcVar19[lVar22]) {
          pcVar19 = pcVar19 + 1;
          if (pcVar20 <= pcVar19) goto LAB_1804371e0;
        }
      }
    }
    pcVar27 = "sun_texture_name";
    do {
      pcVar28 = pcVar27;
      pcVar27 = pcVar28 + 1;
    } while (*pcVar27 != '\0');
    for (pcVar27 = local_30a8; pcVar27 != (char *)0x0; pcVar27 = *(char **)(pcVar27 + 0x58)) {
      pcVar19 = *(char **)pcVar27;
      if (pcVar19 == (char *)0x0) {
        pcVar20 = (char *)0x0;
        pcVar19 = &DAT_180e57a6c;
      }
      else {
        pcVar20 = *(char **)(pcVar27 + 0x10);
      }
      if (pcVar20 == pcVar28 + -0x180b09c0f) {
        pcVar20 = pcVar20 + (longlong)pcVar19;
        if (pcVar20 <= pcVar19) {
LAB_180437264:
          string_curve_serialize(param_1 + 0x1bd,pcVar27);
          break;
        }
        lVar22 = (longlong)"sun_texture_name" - (longlong)pcVar19;
        while (*pcVar19 == pcVar19[lVar22]) {
          pcVar19 = pcVar19 + 1;
          if (pcVar20 <= pcVar19) goto LAB_180437264;
        }
      }
    }
    FUN_180435770(param_1);
    pcVar8 = local_3398;
    for (pcVar24 = local_3398; pcVar24 != pcVar31; pcVar24 = pcVar24 + 0x58) {
      (*(code *)**(undefined8 **)pcVar24)(pcVar24,0);
    }
    if (pcVar8 != (code *)0x0) {
      FUN_18074b280(pcVar8);
    }
    if (local_3378 != 0) {
      FUN_18074b280();
    }
    memory_pool_clear(&local_3078);
  }
  return;
}




/* sun_core2_setup @ 0x180437300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180439dd3) */
/* WARNING: Removing unreachable block (ram,0x000180439de4) */

void sun_core2_setup(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  longlong ***ppplVar2;
  undefined4 uVar3;
  longlong ****pppplVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *_Dst;
  undefined4 *puVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined ***pppuVar11;
  undefined8 uVar12;
  byte *pbVar13;
  longlong ***ppplVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  longlong ***ppplVar17;
  uint uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined1 auStack_5c8 [32];
  undefined **local_5a8;
  undefined1 *local_5a0;
  undefined8 local_598;
  undefined8 local_590;
  longlong ***local_588;
  undefined1 *local_580;
  uint local_578;
  undefined8 local_570;
  uint local_568;
  longlong ***local_560;
  longlong ***local_558;
  longlong ****local_550;
  longlong ***local_548;
  longlong **local_540;
  longlong ****local_538;
  longlong ***local_530 [2];
  code *local_520;
  undefined1 *local_518;
  undefined8 local_510;
  longlong ***local_508;
  longlong ***local_500;
  undefined **local_4f8;
  char *local_4f0;
  undefined4 local_4e8;
  char local_4e0 [136];
  undefined **local_458;
  byte *local_450;
  int local_448;
  byte local_440 [72];
  undefined **local_3f8;
  byte *local_3f0;
  int local_3e8;
  undefined **local_398;
  byte *local_390;
  int local_388;
  undefined **local_338;
  longlong local_330;
  int local_328;
  undefined **local_2d8;
  longlong local_2d0;
  int local_2c8;
  undefined **local_278;
  longlong local_270;
  int local_268;
  undefined1 local_218 [96];
  undefined1 local_1b8 [96];
  undefined1 local_158 [96];
  undefined **local_f8 [20];
  ulonglong local_58;
  
  local_510 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_5c8;
  _Dst = (undefined1 *)0x0;
  local_568 = 0;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d03a50 == 0) {
LAB_180437406:
    if ((DAT_180d03a48 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03a50 + 1;
    if (DAT_180d03a50 + 1 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d03a50 < 1) goto LAB_180437406;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03a48 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03a48;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03a50 + 1));
    local_578 = DAT_180d03a50;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x98) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffe;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598._4_4_ << 0x20);
  puVar7 = _Dst;
  if (DAT_180d03c90 == 0) {
LAB_180437511:
    if ((DAT_180d03c88 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03c90 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d03c90 < 1) goto LAB_180437511;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03c88 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03c88;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03c90 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d03c90);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x9c) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff9;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d03c30 == 0) {
LAB_18043761c:
    if ((DAT_180d03c28 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03c30 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d03c30 < 1) goto LAB_18043761c;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03c28 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03c28;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03c30 + 1));
    local_578 = DAT_180d03c30;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x1dc) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d03cf0 == 0) {
LAB_180437727:
    if ((DAT_180d03ce8 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03cf0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d03cf0 < 1) goto LAB_180437727;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03ce8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03ce8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03cf0 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d03cf0);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0xa0) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff9;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d039f0 == 0) {
LAB_180437832:
    if ((DAT_180d039e8 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d039f0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d039f0 < 1) goto LAB_180437832;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d039e8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d039e8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d039f0 + 1));
    local_578 = DAT_180d039f0;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0xac) = uVar19;
  *(undefined4 *)(param_2 + 0x314) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff8;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d03bd0 == 0) {
LAB_180437945:
    if ((DAT_180d03bc8 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03bd0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d03bd0 < 1) goto LAB_180437945;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03bc8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03bc8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03bd0 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d03bd0);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0xb0) = uVar19;
  *(undefined4 *)(param_2 + 0x314) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d03b10 == 0) {
LAB_180437a58:
    if ((DAT_180d03b08 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03b10 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d03b10 < 1) goto LAB_180437a58;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03b08 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03b08;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03b10 + 1));
    local_578 = DAT_180d03b10;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0xb4) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffa;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d03d50 == 0) {
LAB_180437b63:
    if ((DAT_180d03d48 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03d50 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d03d50 < 1) goto LAB_180437b63;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03d48 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03d48;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03d50 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d03d50);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0xbc) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffa;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d03b70 == 0) {
LAB_180437c6e:
    if ((DAT_180d03b68 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03b70 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d03b70 < 1) goto LAB_180437c6e;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03b68 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03b68;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03b70 + 1));
    local_578 = DAT_180d03b70;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0xc0) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d03db0 == 0) {
LAB_180437d72:
    if ((DAT_180d03da8 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03db0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d03db0 < 1) goto LAB_180437d72;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03da8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03da8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03db0 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d03db0);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0xa4) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff9;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d03e10 == 0) {
LAB_180437e7d:
    if ((DAT_180d03e08 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03e10 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d03e10 < 1) goto LAB_180437e7d;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03e08 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03e08;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03e10 + 1));
    local_578 = DAT_180d03e10;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0xa8) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff9;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d03ed0 == 0) {
LAB_180437f88:
    if ((DAT_180d03ec8 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03ed0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d03ed0 < 1) goto LAB_180437f88;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03ec8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03ec8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03ed0 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d03ed0);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x114) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d03f30 == 0) {
LAB_180438093:
    if ((DAT_180d03f28 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03f30 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d03f30 < 1) goto LAB_180438093;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03f28 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03f28;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03f30 + 1));
    local_578 = DAT_180d03f30;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x118) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d03f90 == 0) {
LAB_18043819e:
    if ((DAT_180d03f88 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03f90 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d03f90 < 1) goto LAB_18043819e;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03f88 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03f88;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03f90 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d03f90);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2e4) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d03ff0 == 0) {
LAB_1804382a9:
    if ((DAT_180d03fe8 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d03ff0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d03ff0 < 1) goto LAB_1804382a9;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d03fe8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d03fe8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d03ff0 + 1));
    local_578 = DAT_180d03ff0;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x2e8) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d04050 == 0) {
LAB_1804383b4:
    if ((DAT_180d04048 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d04050 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d04050 < 1) goto LAB_1804383b4;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d04048 != (undefined1 *)0x0) {
      puVar15 = DAT_180d04048;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d04050 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d04050);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2ec) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d040b0 == 0) {
LAB_1804384bf:
    if ((DAT_180d040a8 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d040b0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d040b0 < 1) goto LAB_1804384bf;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d040a8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d040a8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d040b0 + 1));
    local_578 = DAT_180d040b0;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x2d4) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d04110 == 0) {
LAB_1804385ca:
    if ((DAT_180d04108 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d04110 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d04110 < 1) goto LAB_1804385ca;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d04108 != (undefined1 *)0x0) {
      puVar15 = DAT_180d04108;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d04110 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d04110);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2d0) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d04170 == 0) {
LAB_1804386d5:
    if ((DAT_180d04168 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d04170 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d04170 < 1) goto LAB_1804386d5;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d04168 != (undefined1 *)0x0) {
      puVar15 = DAT_180d04168;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d04170 + 1));
    local_578 = DAT_180d04170;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x2d8) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d041d0 == 0) {
LAB_1804387e0:
    if ((DAT_180d041c8 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d041d0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d041d0 < 1) goto LAB_1804387e0;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d041c8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d041c8;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d041d0 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d041d0);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1d4) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d04230 == 0) {
LAB_1804388eb:
    if ((DAT_180d04228 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d04230 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if (DAT_180d04230 < 1) goto LAB_1804388eb;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d04228 != (undefined1 *)0x0) {
      puVar15 = DAT_180d04228;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d04230 + 1));
    local_578 = DAT_180d04230;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x1d0) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  puVar7 = _Dst;
  if (DAT_180d04290 == 0) {
LAB_1804389f6:
    if ((DAT_180d04288 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), puVar7 != (undefined1 *)0x0
       )) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d04290 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_5a0 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d04290 < 1) goto LAB_1804389f6;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d04288 != (undefined1 *)0x0) {
      puVar15 = DAT_180d04288;
    }
    memcpy(puVar7,puVar15,(longlong)(DAT_180d04290 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d04290);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1e0) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_588 = (longlong ***)rglVarString::vftable;
  local_570 = 0;
  local_580 = (undefined1 *)0x0;
  local_578 = 0;
  puVar7 = _Dst;
  if (DAT_180d042f0 == 0) {
LAB_180438b01:
    if ((DAT_180d042e8 != (undefined1 *)0x0) && (local_578 = 0, puVar7 != (undefined1 *)0x0)) {
      *puVar7 = 0;
    }
  }
  else {
    iVar6 = DAT_180d042f0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar7 = 0;
    local_580 = puVar7;
    uVar5 = FUN_18074b310(puVar7);
    local_570 = CONCAT44(local_570._4_4_,uVar5);
    if ((int)DAT_180d042f0 < 1) goto LAB_180438b01;
    puVar15 = &DAT_180a6d643;
    if (DAT_180d042e8 != (undefined1 *)0x0) {
      puVar15 = DAT_180d042e8;
    }
    memcpy(puVar7,puVar15,(longlong)(int)(DAT_180d042f0 + 1));
    local_578 = DAT_180d042f0;
  }
  uVar19 = FUN_1803713f0(uVar12,&local_588,uVar19);
  *(undefined4 *)(param_2 + 0x1e4) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_588 = (longlong ***)rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  local_580 = (void *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  local_5a8 = rglVarString::vftable;
  local_590 = (code *)0x0;
  local_5a0 = (undefined1 *)0x0;
  local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000);
  if (DAT_180d043b0 == 0) {
LAB_180438c0c:
    if ((DAT_180d043a8 != (undefined1 *)0x0) &&
       (local_598 = (code *)((ulonglong)local_598 & 0xffffffff00000000), _Dst != (undefined1 *)0x0))
    {
      *_Dst = 0;
    }
  }
  else {
    iVar6 = DAT_180d043b0 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *_Dst = 0;
    local_5a0 = _Dst;
    uVar5 = FUN_18074b310(_Dst);
    local_590 = (code *)CONCAT44(local_590._4_4_,uVar5);
    if (DAT_180d043b0 < 1) goto LAB_180438c0c;
    puVar7 = &DAT_180a6d643;
    if (DAT_180d043a8 != (undefined1 *)0x0) {
      puVar7 = DAT_180d043a8;
    }
    memcpy(_Dst,puVar7,(longlong)(DAT_180d043b0 + 1));
    local_598 = (code *)CONCAT44(local_598._4_4_,DAT_180d043b0);
  }
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2f0) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04400);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2f4) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04460);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2f8) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d044c0);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2fc) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04520);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x300) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04580);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x304) = uVar19;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d045e0);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1d8) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04640);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1ec) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d046a0);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1f0) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04700);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 500) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04760);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1e8) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d047c0);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1f8) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04820);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1fc) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04880);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x200) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d048e0);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x204) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04ac0);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x1b8) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  uVar12 = *(undefined8 *)(param_1 + 0xe20);
  uVar19 = *(undefined4 *)(param_1 + 0xe1c);
  FUN_180722d50(&local_5a8,&PTR_vftable_180d04340);
  uVar19 = FUN_1803713f0(uVar12,&local_5a8,uVar19);
  *(undefined4 *)(param_2 + 0x2e0) = uVar19;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (void *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  fVar20 = DAT_180b268e4;
  puVar8 = (undefined4 *)
           FUN_180307390(param_1 + 8,&local_588,*(float *)(param_1 + 0xe1c) * DAT_180b268e4);
  uVar19 = puVar8[1];
  uVar5 = puVar8[2];
  uVar3 = puVar8[3];
  *(undefined4 *)(param_2 + 0xc4) = *puVar8;
  *(undefined4 *)(param_2 + 200) = uVar19;
  *(undefined4 *)(param_2 + 0xcc) = uVar5;
  *(undefined4 *)(param_2 + 0xd0) = uVar3;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  iVar6 = *(int *)(param_2 + 0x350);
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffffb;
  uVar18 = *(uint *)(param_2 + 0x310);
  puVar8 = (undefined4 *)
           FUN_180307390(param_1 + 0x368,&local_588,*(float *)(param_1 + 0xe1c) * fVar20);
  uVar19 = puVar8[1];
  uVar5 = puVar8[2];
  uVar3 = puVar8[3];
  *(undefined4 *)(param_2 + 0xf4) = *puVar8;
  *(undefined4 *)(param_2 + 0xf8) = uVar19;
  *(undefined4 *)(param_2 + 0xfc) = uVar5;
  *(undefined4 *)(param_2 + 0x100) = uVar3;
  uVar18 = uVar18 & 0xfffffffb;
  *(uint *)(param_2 + 0x310) = uVar18;
  *(int *)(param_2 + 0x350) = iVar6 + 1;
  puVar8 = (undefined4 *)
           FUN_180307390(param_1 + 0x6c8,&local_588,*(float *)(param_1 + 0xe1c) * fVar20);
  uVar19 = puVar8[1];
  uVar5 = puVar8[2];
  uVar3 = puVar8[3];
  *(undefined4 *)(param_2 + 0xe4) = *puVar8;
  *(undefined4 *)(param_2 + 0xe8) = uVar19;
  *(undefined4 *)(param_2 + 0xec) = uVar5;
  *(undefined4 *)(param_2 + 0xf0) = uVar3;
  *(uint *)(param_2 + 0x310) = uVar18;
  *(int *)(param_2 + 0x350) = iVar6 + 2;
  puVar8 = (undefined4 *)
           FUN_180307390(param_1 + 0xa28,&local_588,*(float *)(param_1 + 0xe1c) * fVar20);
  uVar19 = puVar8[1];
  uVar5 = puVar8[2];
  uVar3 = puVar8[3];
  *(undefined4 *)(param_2 + 0x1c0) = *puVar8;
  *(undefined4 *)(param_2 + 0x1c4) = uVar19;
  *(undefined4 *)(param_2 + 0x1c8) = uVar5;
  *(undefined4 *)(param_2 + 0x1cc) = uVar3;
  *(uint *)(param_2 + 0x310) = uVar18;
  *(int *)(param_2 + 0x350) = iVar6 + 3;
  FUN_180376ca0(param_1 + 0xd88,local_158,*(undefined4 *)(param_1 + 0xe1c));
  FUN_180376ca0(param_1 + 0xdb8,local_1b8,*(undefined4 *)(param_1 + 0xe1c));
  FUN_180376ca0(param_1 + 0xde8,local_218,*(undefined4 *)(param_1 + 0xe1c));
  ppplVar2 = *(longlong ****)(param_2 + 0x68);
  local_508 = ppplVar2;
  if (ppplVar2 != (longlong ***)0x0) {
    (*(code *)(*ppplVar2)[5])(ppplVar2);
  }
  resource_find_texture_warn(DAT_180d91db8,&local_548,local_158,1);
  local_560 = local_548;
  if (local_548 != (longlong ***)0x0) {
    (*(code *)(*local_548)[5])();
  }
  local_550 = &local_560;
  refcounted_ptr_assign(param_2 + 0x68,&local_560);
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff7;
  if (local_560 != (longlong ***)0x0) {
    (*(code *)(*local_560)[7])();
  }
  FUN_180722d50(&local_5a8,local_158);
  iVar6 = (int)local_598;
  uVar16 = (ulonglong)local_598 & 0xffffffff;
  if (local_5a0 != (void *)0x0) {
    FUN_180722b50(param_2 + 0x48,uVar16);
  }
  if (iVar6 != 0) {
    memcpy(*(void **)(param_2 + 0x50),local_5a0,uVar16);
  }
  *(int *)(param_2 + 0x58) = iVar6;
  if (*(longlong *)(param_2 + 0x50) != 0) {
    *(undefined1 *)(uVar16 + *(longlong *)(param_2 + 0x50)) = 0;
  }
  *(undefined4 *)(param_2 + 100) = local_590._4_4_;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff7;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (void *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (void *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  resource_find_texture_warn(DAT_180d91db8,&local_540,local_1b8,1);
  local_550 = &local_560;
  local_560 = (longlong ***)local_540;
  if ((longlong ***)local_540 != (longlong ***)0x0) {
    (*(code *)(*local_540)[5])();
  }
  FUN_18043aee0(param_2,&local_560);
  FUN_180722d50(&local_5a8,local_1b8);
  iVar6 = (int)local_598;
  uVar16 = (ulonglong)local_598 & 0xffffffff;
  if (local_5a0 != (void *)0x0) {
    FUN_180722b50(param_2 + 0x130,uVar16);
  }
  if (iVar6 != 0) {
    memcpy(*(void **)(param_2 + 0x138),local_5a0,uVar16);
  }
  *(int *)(param_2 + 0x140) = iVar6;
  if (*(longlong *)(param_2 + 0x138) != 0) {
    *(undefined1 *)(uVar16 + *(longlong *)(param_2 + 0x138)) = 0;
  }
  *(undefined4 *)(param_2 + 0x14c) = local_590._4_4_;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  local_5a8 = rglVarString::vftable;
  if (local_5a0 != (void *)0x0) {
    FUN_18074b280();
  }
  local_5a0 = (undefined1 *)0x0;
  local_590 = (code *)((ulonglong)local_590 & 0xffffffff00000000);
  local_5a8 = rglString_base::vftable;
  FUN_180722d50(&local_588,local_218);
  uVar18 = local_578;
  uVar16 = (ulonglong)local_578;
  if (local_580 != (void *)0x0) {
    FUN_180722b50(param_2 + 0x70,uVar16);
  }
  if (uVar18 != 0) {
    memcpy(*(void **)(param_2 + 0x78),local_580,uVar16);
  }
  *(uint *)(param_2 + 0x80) = uVar18;
  if (*(longlong *)(param_2 + 0x78) != 0) {
    *(undefined1 *)(uVar16 + *(longlong *)(param_2 + 0x78)) = 0;
  }
  *(undefined4 *)(param_2 + 0x8c) = local_570._4_4_;
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff7;
  local_588 = (longlong ***)rglVarString::vftable;
  if (local_580 != (void *)0x0) {
    FUN_18074b280();
  }
  local_580 = (undefined1 *)0x0;
  local_570 = local_570 & 0xffffffff00000000;
  local_588 = (longlong ***)rglString_base::vftable;
  plVar9 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_560,local_218,0);
  ppplVar17 = (longlong ***)*plVar9;
  if (local_560 != (longlong ***)0x0) {
    (*(code *)(*local_560)[7])();
  }
  if (ppplVar17 == (longlong ***)0x0) {
    local_458 = rglConstString<64>::vftable;
    local_450 = local_440;
    local_440[0] = 0;
    local_448 = 9;
    strcpy_s((char *)local_440,0x40,"sun_core2");
    puVar10 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_558,&local_458,0);
    ppplVar17 = (longlong ***)*puVar10;
    if (local_558 != (longlong ***)0x0) {
      (*(code *)(*local_558)[7])();
    }
    local_458 = rglString_base::vftable;
  }
  local_558 = ppplVar17;
  if (ppplVar17 != (longlong ***)0x0) {
    (*(code *)(*ppplVar17)[5])(ppplVar17);
  }
  local_550 = &local_558;
  refcounted_ptr_assign(param_2 + 0x90,&local_558);
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff7;
  if (local_558 != (longlong ***)0x0) {
    (*(code *)(*local_558)[7])();
  }
  FUN_180376d80(param_1 + 0xd88,&local_398,*(undefined4 *)(param_1 + 0xe1c));
  if (*(longlong *)(param_1 + 0xe30) == 0) {
    local_4f8 = rglConstString<128>::vftable;
    local_4f0 = local_4e0;
    local_4e0[0] = '\0';
    local_4e8 = 0;
    strcpy_s(local_4e0,0x80,"");
    pppuVar11 = &local_4f8;
    uVar18 = 2;
  }
  else {
    pppuVar11 = (undefined ***)const_string128_init_from_string(local_f8,*(longlong *)(param_1 + 0xe30) + 0x10);
    uVar18 = 1;
  }
  local_568 = uVar18;
  conststring64_construct_from_string(&local_278,pppuVar11);
  if ((uVar18 & 2) != 0) {
    uVar18 = uVar18 & 0xfffffffd;
    local_4f8 = rglString_base::vftable;
    local_568 = uVar18;
  }
  if ((uVar18 & 1) != 0) {
    uVar18 = uVar18 & 0xfffffffe;
    local_f8[0] = rglString_base::vftable;
    local_568 = uVar18;
  }
  if (local_388 == local_268) {
    if (local_388 != 0) {
      local_270 = local_270 - (longlong)local_390;
      do {
        pbVar13 = local_390 + local_270;
        local_268 = (uint)*local_390 - (uint)*pbVar13;
        if (local_268 != 0) break;
        local_390 = local_390 + 1;
      } while (*pbVar13 != 0);
    }
LAB_1804398fd:
    if (local_268 != 0) goto LAB_180439903;
  }
  else {
    if (local_388 == 0) goto LAB_1804398fd;
LAB_180439903:
    uVar12 = resource_find_texture_warn(DAT_180d91db8,&local_560,&local_398,0);
    smart_ptr_swap_release(param_1 + 0xe30,uVar12);
    if (local_560 != (longlong ***)0x0) {
      (*(code *)(*local_560)[7])();
    }
    if (*(longlong *)(param_1 + 0xe30) != 0) {
      local_5a8 = (undefined **)0x0;
      local_5a0 = (undefined1 *)0x0;
      local_598 = (code *)0x0;
      local_590 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(param_1 + 0xe30),0,0xffffffff,&local_5a8);
      if (local_598 != (code *)0x0) {
        (*local_598)(&local_5a8,0,0);
      }
    }
  }
  FUN_180376d80(param_1 + 0xdb8,&local_3f8,*(undefined4 *)(param_1 + 0xe1c));
  if (*(longlong *)(param_1 + 0xe28) == 0) {
    local_4f8 = rglConstString<128>::vftable;
    local_4f0 = local_4e0;
    local_4e0[0] = '\0';
    local_4e8 = 0;
    strcpy_s(local_4e0,0x80,"");
    pppuVar11 = &local_4f8;
    uVar18 = uVar18 | 8;
  }
  else {
    pppuVar11 = (undefined ***)const_string128_init_from_string(local_f8,*(longlong *)(param_1 + 0xe28) + 0x10);
    uVar18 = uVar18 | 4;
  }
  local_568 = uVar18;
  conststring64_construct_from_string(&local_2d8,pppuVar11);
  if ((uVar18 & 8) != 0) {
    uVar18 = uVar18 & 0xfffffff7;
    local_4f8 = rglString_base::vftable;
    local_568 = uVar18;
  }
  if ((uVar18 & 4) != 0) {
    uVar18 = uVar18 & 0xfffffffb;
    local_f8[0] = rglString_base::vftable;
    local_568 = uVar18;
  }
  if (local_3e8 == local_2c8) {
    if (local_3e8 != 0) {
      local_2d0 = local_2d0 - (longlong)local_3f0;
      do {
        pbVar13 = local_3f0 + local_2d0;
        local_2c8 = (uint)*local_3f0 - (uint)*pbVar13;
        if (local_2c8 != 0) break;
        local_3f0 = local_3f0 + 1;
      } while (*pbVar13 != 0);
    }
LAB_180439aad:
    if (local_2c8 != 0) goto LAB_180439ab3;
  }
  else {
    if (local_3e8 == 0) goto LAB_180439aad;
LAB_180439ab3:
    uVar12 = resource_find_texture_warn(DAT_180d91db8,&local_560,&local_3f8,0);
    smart_ptr_swap_release(param_1 + 0xe28,uVar12);
    if (local_560 != (longlong ***)0x0) {
      (*(code *)(*local_560)[7])();
    }
    if (*(longlong *)(param_1 + 0xe28) != 0) {
      local_5a8 = (undefined **)0x0;
      local_5a0 = (undefined1 *)0x0;
      local_598 = (code *)0x0;
      local_590 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(param_1 + 0xe28),0,0xffffffff,&local_5a8);
      if (local_598 != (code *)0x0) {
        (*local_598)(&local_5a8,0,0);
      }
    }
  }
  FUN_180376d80(param_1 + 0xde8,&local_458,*(undefined4 *)(param_1 + 0xe1c));
  if (*(longlong *)(param_1 + 0xe38) == 0) {
    local_4f8 = rglConstString<128>::vftable;
    local_4f0 = local_4e0;
    local_4e0[0] = '\0';
    local_4e8 = 0;
    strcpy_s(local_4e0,0x80,"");
    pppuVar11 = &local_4f8;
    uVar18 = uVar18 | 0x20;
  }
  else {
    pppuVar11 = (undefined ***)const_string128_init_from_string(local_f8,*(longlong *)(param_1 + 0xe38) + 0x10);
    uVar18 = uVar18 | 0x10;
  }
  local_568 = uVar18;
  conststring64_construct_from_string(&local_338,pppuVar11);
  if ((uVar18 & 0x20) != 0) {
    uVar18 = uVar18 & 0xffffffdf;
    local_4f8 = rglString_base::vftable;
    local_568 = uVar18;
  }
  if ((uVar18 & 0x10) != 0) {
    local_568 = uVar18 & 0xffffffef;
    local_f8[0] = rglString_base::vftable;
  }
  if (local_448 == local_328) {
    if (local_448 != 0) {
      pbVar13 = local_450;
      do {
        pbVar1 = pbVar13 + (local_330 - (longlong)local_450);
        local_328 = (uint)*pbVar13 - (uint)*pbVar1;
        if (local_328 != 0) break;
        pbVar13 = pbVar13 + 1;
      } while (*pbVar1 != 0);
    }
LAB_180439c4d:
    if (local_328 == 0) goto LAB_180439cec;
  }
  else if (local_448 == 0) goto LAB_180439c4d;
  uVar12 = resource_find_texture_warn(DAT_180d91db8,&local_550,&local_458,0);
  smart_ptr_swap_release(param_1 + 0xe38,uVar12);
  if (local_550 != (longlong ****)0x0) {
    (*(code *)(*local_550)[7])();
  }
  if (*(longlong *)(param_1 + 0xe38) != 0) {
    local_5a8 = (undefined **)0x0;
    local_5a0 = (undefined1 *)0x0;
    local_598 = (code *)0x0;
    local_590 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(param_1 + 0xe38),0,0xffffffff,&local_5a8);
    if (local_598 != (code *)0x0) {
      (*local_598)(&local_5a8,0,0);
    }
  }
LAB_180439cec:
  local_338 = rglString_base::vftable;
  local_458 = rglString_base::vftable;
  local_2d8 = rglString_base::vftable;
  local_3f8 = rglString_base::vftable;
  local_278 = rglString_base::vftable;
  local_398 = rglString_base::vftable;
  if (((ppplVar2 != (longlong ***)0x0) && (ppplVar2 != local_548)) &&
     (ppplVar2 != *(longlong ****)(param_1 + 0xe30))) {
    uVar12 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_550 = local_530;
    local_558 = (longlong ***)&local_560;
    local_560 = ppplVar2;
    (*(code *)(*ppplVar2)[5])(ppplVar2);
    local_500 = (longlong ***)&local_560;
    local_538 = &local_558;
    local_588 = (longlong ***)local_530;
    local_518 = &LAB_18043abd0;
    local_520 = FUN_18043abe0;
    local_530[0] = local_560;
    local_558 = (longlong ***)0x0;
    local_560 = (longlong ***)0x0;
    ppplVar14 = (longlong ***)simple_task_construct(uVar12,local_530);
    local_588 = ppplVar14;
    ppplVar17 = ppplVar14;
    pppplVar4 = &local_558;
    uVar12 = DAT_180d8dce8;
    if (ppplVar14 != (longlong ***)0x0) {
      (*(code *)(*ppplVar14)[5])(ppplVar14);
      uVar12 = DAT_180d8dce8;
      local_558 = ppplVar14;
      local_538 = &local_558;
      (*(code *)(*ppplVar14)[5])(ppplVar14);
      ppplVar17 = local_558;
      pppplVar4 = local_538;
    }
    local_538 = pppplVar4;
    local_558 = ppplVar17;
    dispatch_main_queue_task(uVar12,&local_558);
    if (ppplVar14 != (longlong ***)0x0) {
      (*(code *)(*ppplVar14)[7])(ppplVar14);
    }
  }
  if ((longlong ***)local_540 != (longlong ***)0x0) {
    (*(code *)(*local_540)[7])();
  }
  if (local_548 != (longlong ***)0x0) {
    (*(code *)(*local_548)[7])();
  }
  if (ppplVar2 != (longlong ***)0x0) {
    (*(code *)(*ppplVar2)[7])(ppplVar2);
  }
  return;
}



