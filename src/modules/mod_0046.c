/* Module 46: address range 0x1803e4540 .. 0x18040b260 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1803e4540 @ 0x1803e4540 */

void FUN_1803e4540(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 local_res8;
  undefined8 local_res10;
  float local_res20;
  float local_res24;
  int local_e8;
  int local_e4;
  
  fVar13 = DAT_180b26e1c;
  fVar16 = 0.0;
  fVar17 = 0.0;
  fVar18 = *(float *)param_1[1] * *(float *)*param_1;
  fVar19 = fVar18 * DAT_180b26b00;
  local_res10._0_4_ = (float)param_2;
  local_res10._4_4_ = (float)((ulonglong)param_2 >> 0x20);
  fVar4 = local_res10._4_4_;
  fVar22 = (float)((uint)fVar18 ^ DAT_180b28980);
  uVar5 = param_2;
  fVar20 = (float)local_res10;
  fVar15 = DAT_180b27760;
  fVar14 = DAT_180b273f8;
  fVar3 = DAT_180b273b0;
  for (fVar21 = fVar22; local_res10 = uVar5, DAT_180b273b0 = fVar3, DAT_180b273f8 = fVar14,
      DAT_180b27760 = fVar15, fVar21 <= fVar18; fVar21 = fVar21 + fVar19) {
    if (fVar22 <= fVar18) {
      fVar15 = fVar22;
      local_res20 = fVar20 + fVar21;
      do {
        local_res24 = fVar4 + fVar15;
        lVar7 = *(longlong *)(*(longlong *)param_1[2] + 0x2bf0);
        if (*(char *)(lVar7 + 0x68) == '\0') {
          local_res8 = 0;
          lVar7 = FUN_1804315c0(lVar7,&local_res20,&local_e8,&local_res8);
          fVar14 = (float)(**(code **)(**(longlong **)(lVar7 + 0x68) + 8))
                                    (*(longlong **)(lVar7 + 0x68),(float)local_e4 + local_res8._4_4_
                                     ,(float)local_e8 + (float)local_res8);
        }
        else {
          fVar14 = fVar13 / *(float *)(lVar7 + 0x58);
          fVar14 = (float)(**(code **)(**(longlong **)(lVar7 + 0x50) + 8))
                                    (*(longlong **)(lVar7 + 0x50),
                                     local_res24 * fVar14 * (float)*(int *)(lVar7 + 0x60),
                                     (fVar20 + fVar21) * fVar14 * (float)*(int *)(lVar7 + 0x60));
          fVar14 = fVar14 + *(float *)(lVar7 + 0x5c);
        }
        fVar15 = fVar15 + fVar19;
        fVar16 = fVar16 + fVar14;
        fVar17 = fVar17 + fVar13;
      } while (fVar15 <= fVar18);
      fVar20 = (float)local_res10;
    }
    uVar5 = local_res10;
    fVar15 = DAT_180b27760;
    fVar14 = DAT_180b273f8;
    fVar3 = DAT_180b273b0;
  }
  bVar2 = false;
  lVar7 = param_1[3];
  iVar10 = 0;
  lVar11 = *(longlong *)param_1[4];
  lVar8 = ((longlong *)param_1[4])[1] - lVar11;
  lVar1 = lVar8 >> 0x3f;
  lVar8 = lVar8 / 0x68 + lVar1;
  if (lVar8 != lVar1) {
    pfVar12 = (float *)(lVar11 + 0x60);
    fVar16 = fVar16 / fVar17 - *(float *)(lVar7 + 0xb0);
    do {
      cVar6 = FUN_18073af10(lVar11,&local_res10);
      fVar17 = fVar16;
      if (cVar6 != '\0') {
        fVar21 = *pfVar12;
        fVar13 = fVar21 * fVar15 - fVar21 * fVar3;
        if (fVar13 != 0.0) {
          bVar2 = true;
          fVar17 = (fVar3 - ((((((pfVar12[-6] - fVar20) * pfVar12[-2] - fVar4 * pfVar12[-1]) +
                               pfVar12[-1] * pfVar12[-5]) - fVar21 * fVar3) + fVar21 * pfVar12[-4])
                            / fVar13) * fVar14) - *(float *)(lVar7 + 0xb4);
          if (fVar17 <= fVar16) {
            fVar17 = fVar16;
          }
        }
      }
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 0x68;
      pfVar12 = pfVar12 + 0x1a;
      fVar16 = fVar17;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(lVar8 - lVar1));
    if (bVar2) {
      return;
    }
  }
  puVar9 = *(undefined8 **)(param_1[5] + 0x10);
  if (puVar9 != (undefined8 *)0x0) {
    local_res8._4_4_ = (float)((ulonglong)param_3 >> 0x20);
    local_res8._0_4_ = (float)param_3;
    do {
      if ((*(float *)(puVar9 + 4) < (float)local_res8) ||
         ((*(float *)(puVar9 + 4) == (float)local_res8 &&
          (*(float *)((longlong)puVar9 + 0x24) <= local_res8._4_4_ &&
           local_res8._4_4_ != *(float *)((longlong)puVar9 + 0x24))))) {
        puVar9 = (undefined8 *)*puVar9;
      }
      else {
        puVar9 = (undefined8 *)puVar9[1];
      }
    } while (puVar9 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_1803e4900 @ 0x1803e4900 */

void FUN_1803e4900(void)

{
  FUN_1803e4d50();
  return;
}




/* FUN_1803e4920 @ 0x1803e4920 */

void FUN_1803e4920(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* river_flowmap_editor_ui @ 0x1803e4960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void river_flowmap_editor_ui(undefined8 param_1)

{
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined ***local_220 [2];
  undefined8 local_210;
  undefined **local_208 [11];
  undefined4 local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_210 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_228 = 0;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 7;
  strcpy_s(local_190,0x40,"FlowMap");
  conststring64_construct_from_string(local_208,&local_1a8);
  local_1b0 = 0xb;
  local_228 = 1;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 9;
  strcpy_s(local_130,0x40,"NormalMap");
  conststring64_construct_from_string(local_208,&local_148);
  local_1b0 = 7;
  local_228 = 2;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 9;
  strcpy_s(local_d0,0x40,"HeightMap");
  conststring64_construct_from_string(local_208,&local_e8);
  local_1b0 = 7;
  local_228 = 4;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 10;
  strcpy_s(local_70,0x40,"Regenerate");
  conststring64_construct_from_string(local_208,&local_88);
  local_1b0 = 7;
  local_228 = 8;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  return;
}




/* FUN_1803e4c20 @ 0x1803e4c20 */

void FUN_1803e4c20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x38) {
    if (*(longlong *)(lVar2 + 0x18) != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803e4c90 @ 0x1803e4c90 */

void FUN_1803e4c90(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0x38;
  if (param_2 <= uVar2) {
    lVar3 = param_2 * 0x38 + lVar4;
    if (lVar3 != lVar1) {
      do {
        if (*(longlong *)(lVar3 + 0x18) != 0) {
          FUN_18074b280();
        }
        lVar3 = lVar3 + 0x38;
      } while (lVar3 != lVar1);
      lVar4 = *param_1;
    }
    param_1[1] = param_2 * 0x38 + lVar4;
    return;
  }
  FUN_1803e4f80(param_1,param_2 - uVar2);
  return;
}




/* FUN_1803e4d50 @ 0x1803e4d50 */

void FUN_1803e4d50(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 0xd) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803e4de0 @ 0x1803e4de0 */

void FUN_1803e4de0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar7) / 0x18) < param_2) {
    puVar6 = (undefined8 *)*param_1;
    lVar1 = ((longlong)puVar7 - (longlong)puVar6) / 0x18;
    uVar9 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar9 = 1;
    }
    if (uVar9 < lVar1 + param_2) {
      uVar9 = lVar1 + param_2;
    }
    puVar5 = (undefined4 *)0x0;
    puVar10 = puVar5;
    if (uVar9 != 0) {
      puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 0x18);
      puVar7 = (undefined8 *)param_1[1];
      puVar6 = (undefined8 *)*param_1;
      puVar10 = puVar5;
    }
    for (; puVar6 != puVar7; puVar6 = puVar6 + 3) {
      uVar2 = *(undefined4 *)((longlong)puVar6 + 4);
      uVar3 = *(undefined4 *)(puVar6 + 1);
      uVar4 = *(undefined4 *)((longlong)puVar6 + 0xc);
      *puVar5 = *(undefined4 *)puVar6;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      *(undefined8 *)(puVar5 + 4) = puVar6[2];
      puVar5 = puVar5 + 6;
    }
    if (param_2 != 0) {
      puVar7 = (undefined8 *)(puVar5 + 2);
      uVar8 = param_2;
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7 = puVar7 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar10;
    param_1[2] = (longlong)(puVar10 + uVar9 * 6);
    param_1[1] = (longlong)(puVar5 + param_2 * 6);
    return;
  }
  uVar9 = param_2;
  if (param_2 != 0) {
    do {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7 = puVar7 + 3;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    puVar7 = (undefined8 *)param_1[1];
  }
  param_1[1] = (longlong)(puVar7 + param_2 * 3);
  return;
}




/* FUN_1803e4f80 @ 0x1803e4f80 */

void FUN_1803e4f80(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar6) / 0x38)) {
    if (param_2 != 0) {
      puVar5 = (undefined8 *)((longlong)puVar6 + 0xc);
      uVar8 = param_2;
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        *(undefined4 *)puVar6 = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined8 *)((longlong)puVar5 + 0xc) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x1c) = 0;
        *(undefined4 *)((longlong)puVar5 + 0x24) = 3;
        puVar6 = puVar6 + 7;
        puVar5 = puVar5 + 7;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      puVar6 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar6 + param_2 * 7);
    return;
  }
  puVar5 = (undefined8 *)*param_1;
  lVar11 = ((longlong)puVar6 - (longlong)puVar5) / 0x38;
  uVar8 = lVar11 * 2;
  if (lVar11 == 0) {
    uVar8 = 1;
  }
  if (uVar8 < lVar11 + param_2) {
    uVar8 = lVar11 + param_2;
  }
  puVar3 = (undefined8 *)0x0;
  if (uVar8 != 0) {
    puVar3 = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar8 * 0x38,(char)param_1[3],puVar6,0xfffffffffffffffe);
    puVar6 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)*param_1;
  }
  puVar4 = puVar3;
  if (puVar5 != puVar6) {
    lVar11 = (longlong)puVar3 - (longlong)puVar5;
    puVar5 = puVar5 + 6;
    do {
      *puVar4 = puVar5[-6];
      *(undefined8 *)(lVar11 + -0x28 + (longlong)puVar5) = puVar5[-5];
      *(undefined8 *)(lVar11 + -0x20 + (longlong)puVar5) = puVar5[-4];
      puVar9 = (undefined8 *)((longlong)puVar5 + lVar11 + -0x18);
      *puVar9 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar5) = *(undefined4 *)puVar5;
      uVar2 = *puVar9;
      *puVar9 = puVar5[-3];
      puVar5[-3] = uVar2;
      uVar2 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar5) = puVar5[-2];
      puVar5[-2] = uVar2;
      uVar2 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar5) = puVar5[-1];
      puVar5[-1] = uVar2;
      uVar1 = *(undefined4 *)(lVar11 + (longlong)puVar5);
      *(undefined4 *)(lVar11 + (longlong)puVar5) = *(undefined4 *)puVar5;
      *(undefined4 *)puVar5 = uVar1;
      puVar4 = puVar4 + 7;
      puVar9 = puVar5 + 1;
      puVar5 = puVar5 + 7;
    } while (puVar9 != puVar6);
  }
  if (param_2 != 0) {
    puVar6 = (undefined8 *)((longlong)puVar4 + 0xc);
    uVar10 = param_2;
    do {
      *(undefined4 *)(puVar6 + 5) = 0;
      *(undefined4 *)((longlong)puVar6 + -0xc) = 0;
      puVar6[-1] = 0;
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined8 *)((longlong)puVar6 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar6 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar6 + 0x1c) = 0;
      *(undefined4 *)((longlong)puVar6 + 0x24) = 3;
      puVar6 = puVar6 + 7;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  lVar11 = param_1[1];
  lVar7 = *param_1;
  if (lVar7 != lVar11) {
    do {
      if (*(longlong *)(lVar7 + 0x18) != 0) {
        FUN_18074b280();
      }
      lVar7 = lVar7 + 0x38;
    } while (lVar7 != lVar11);
    lVar7 = *param_1;
  }
  if (lVar7 != 0) {
    FUN_18074b280(lVar7);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar4 + param_2 * 7);
  param_1[2] = (longlong)(puVar3 + uVar8 * 7);
  return;
}




/* FUN_1803e5240 @ 0x1803e5240 */

undefined8 *
FUN_1803e5240(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             float *param_5)

{
  bool bVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  float fVar5;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if (param_1[4] != 0) {
      param_4 = plVar2;
      if ((*(float *)(plVar2 + 4) < *param_5) ||
         ((*(float *)(plVar2 + 4) == *param_5 &&
          (*(float *)((longlong)plVar2 + 0x24) <= param_5[1] &&
           param_5[1] != *(float *)((longlong)plVar2 + 0x24))))) goto LAB_1803e52e1;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    fVar5 = *param_5;
    if (((*(float *)(param_4 + 4) < fVar5) ||
        ((*(float *)(param_4 + 4) == fVar5 &&
         (*(float *)((longlong)param_4 + 0x24) <= param_5[1] &&
          param_5[1] != *(float *)((longlong)param_4 + 0x24))))) &&
       ((fVar5 < *(float *)(plVar2 + 4) ||
        ((fVar5 == *(float *)(plVar2 + 4) &&
         (param_5[1] <= *(float *)((longlong)plVar2 + 0x24) &&
          *(float *)((longlong)plVar2 + 0x24) != param_5[1])))))) {
      if (*param_4 == 0) {
LAB_1803e52e1:
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
        param_4 = plVar2;
      }
      if (param_4 != (longlong *)0x0) {
        FUN_1803e55b0(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar1 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      if ((*param_5 < *(float *)(plVar2 + 4)) ||
         ((*param_5 == *(float *)(plVar2 + 4) &&
          (param_5[1] <= *(float *)((longlong)plVar2 + 0x24) &&
           *(float *)((longlong)plVar2 + 0x24) != param_5[1])))) {
        plVar3 = (longlong *)plVar2[1];
        bVar1 = true;
      }
      else {
        plVar3 = (longlong *)*plVar2;
        bVar1 = false;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar1) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_1803e5377;
    }
    fVar5 = *param_5;
  }
  else {
LAB_1803e5377:
    fVar5 = *param_5;
    if ((fVar5 <= *(float *)(plVar3 + 4)) &&
       ((*(float *)(plVar3 + 4) != fVar5 ||
        (param_5[1] < *(float *)((longlong)plVar3 + 0x24) ||
         param_5[1] == *(float *)((longlong)plVar3 + 0x24))))) goto LAB_1803e540f;
  }
  if (((plVar2 == param_1) || (fVar5 < *(float *)(plVar2 + 4))) ||
     ((fVar5 == *(float *)(plVar2 + 4) &&
      (param_5[1] <= *(float *)((longlong)plVar2 + 0x24) &&
       *(float *)((longlong)plVar2 + 0x24) != param_5[1])))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  plVar3[4] = *(longlong *)param_5;
  *(undefined4 *)(plVar3 + 5) = 0;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_1803e540f:
  *param_2 = plVar3;
  return param_2;
}




/* FUN_1803e5430 @ 0x1803e5430 */

void FUN_1803e5430(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined4 *puVar14;
  
  puVar14 = (undefined4 *)param_1[1];
  puVar9 = (undefined4 *)*param_1;
  lVar13 = ((longlong)puVar14 - (longlong)puVar9) / 0x68;
  if (lVar13 == 0) {
    lVar13 = 1;
  }
  else {
    lVar13 = lVar13 * 2;
    if (lVar13 == 0) {
      lVar8 = 0;
      goto LAB_1803e54b9;
    }
  }
  lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0x68,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar14 = (undefined4 *)param_1[1];
  puVar9 = (undefined4 *)*param_1;
LAB_1803e54b9:
  lVar10 = lVar8;
  if (puVar9 != puVar14) {
    puVar12 = puVar9 + 0x16;
    do {
      FUN_18073adc0(lVar10,puVar12 + -0x16);
      uVar7 = *(undefined8 *)(puVar12 + -2);
      puVar2 = (undefined8 *)((longlong)puVar12 + (lVar8 - (longlong)puVar9) + -0x10);
      *puVar2 = *(undefined8 *)(puVar12 + -4);
      puVar2[1] = uVar7;
      uVar4 = puVar12[1];
      uVar5 = puVar12[2];
      uVar6 = puVar12[3];
      puVar1 = (undefined4 *)((longlong)puVar12 + (lVar8 - (longlong)puVar9));
      *puVar1 = *puVar12;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      lVar10 = lVar10 + 0x68;
      puVar1 = puVar12 + 4;
      puVar12 = puVar12 + 0x1a;
    } while (puVar1 != puVar14);
  }
  FUN_18073adc0(lVar10,param_2);
  uVar7 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(lVar10 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(lVar10 + 0x50) = uVar7;
  uVar4 = *(undefined4 *)(param_2 + 0x5c);
  uVar5 = *(undefined4 *)(param_2 + 0x60);
  uVar6 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(lVar10 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(lVar10 + 0x5c) = uVar4;
  *(undefined4 *)(lVar10 + 0x60) = uVar5;
  *(undefined4 *)(lVar10 + 100) = uVar6;
  plVar3 = (longlong *)param_1[1];
  plVar11 = (longlong *)*param_1;
  if (plVar11 != plVar3) {
    do {
      if (*plVar11 != 0) {
        FUN_18074b280();
      }
      plVar11 = plVar11 + 0xd;
    } while (plVar11 != plVar3);
    plVar11 = (longlong *)*param_1;
  }
  if (plVar11 != (longlong *)0x0) {
    FUN_18074b280(plVar11);
  }
  *param_1 = lVar8;
  param_1[1] = lVar10 + 0x68;
  param_1[2] = lVar13 * 0x68 + lVar8;
  return;
}




/* FUN_1803e55b0 @ 0x1803e55b0 */

longlong *
FUN_1803e55b0(longlong param_1,longlong *param_2,longlong param_3,char param_4,float *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    if ((*(float *)(param_3 + 0x20) <= *param_5) &&
       ((*param_5 != *(float *)(param_3 + 0x20) ||
        (*(float *)(param_3 + 0x24) < param_5[1] || *(float *)(param_3 + 0x24) == param_5[1])))) {
      uVar2 = 1;
      goto LAB_1803e560b;
    }
  }
  uVar2 = 0;
LAB_1803e560b:
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28));
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)param_5;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_1803e5670 @ 0x1803e5670 */

void FUN_1803e5670(longlong param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  void *_Dst;
  
  lVar2 = *(longlong *)param_4[1];
  lVar3 = *param_4;
  uVar6 = *(undefined4 *)(lVar2 + 0x2e8);
  uVar7 = *(undefined4 *)(lVar2 + 0x2ec);
  uVar8 = *(undefined4 *)(lVar2 + 0x2f0);
  uVar9 = *(undefined4 *)(lVar2 + 0x2f4);
  uVar10 = *(undefined4 *)(lVar2 + 0x2f8);
  uVar11 = *(undefined4 *)(lVar2 + 0x2fc);
  uVar12 = *(undefined4 *)(lVar2 + 0x300);
  uVar13 = *(undefined4 *)(lVar2 + 0x304);
  uVar14 = *(undefined4 *)(lVar2 + 0x308);
  uVar15 = *(undefined4 *)(lVar2 + 0x30c);
  uVar16 = *(undefined4 *)(lVar2 + 0x310);
  uVar17 = *(undefined8 *)(lVar2 + 0x314);
  uVar18 = *(undefined8 *)(lVar2 + 0x31c);
  uVar19 = *(undefined8 *)(lVar2 + 0x324);
  uVar20 = *(undefined8 *)(lVar2 + 0x32c);
  uVar1 = *(undefined8 *)(lVar2 + 0x334);
  *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(lVar2 + 0x2e4);
  *(undefined4 *)(lVar3 + 0x18) = uVar6;
  *(undefined4 *)(lVar3 + 0x1c) = uVar7;
  *(undefined4 *)(lVar3 + 0x20) = uVar8;
  *(undefined4 *)(lVar3 + 0x24) = uVar9;
  *(undefined4 *)(lVar3 + 0x28) = uVar10;
  *(undefined4 *)(lVar3 + 0x2c) = uVar11;
  *(undefined4 *)(lVar3 + 0x30) = uVar12;
  *(undefined4 *)(lVar3 + 0x34) = uVar13;
  *(undefined4 *)(lVar3 + 0x38) = uVar14;
  *(undefined4 *)(lVar3 + 0x3c) = uVar15;
  *(undefined4 *)(lVar3 + 0x40) = uVar16;
  *(undefined8 *)(lVar3 + 0x44) = uVar17;
  *(undefined8 *)(lVar3 + 0x4c) = uVar18;
  *(undefined8 *)(lVar3 + 0x54) = uVar19;
  *(undefined8 *)(lVar3 + 0x5c) = uVar20;
  *(undefined8 *)(lVar3 + 100) = uVar1;
  plVar4 = (longlong *)*param_4;
  lVar2 = *(longlong *)(param_1 + 8);
  if ((((char)plVar4[2] == '\0') && (*(char *)((longlong)plVar4 + 0x11) == '\0')) && (*plVar4 != 0))
  {
    FUN_18074b280();
  }
  *(undefined2 *)(plVar4 + 2) = 1;
  *plVar4 = lVar2;
  plVar4[1] = param_2;
  puVar5 = (undefined8 *)*param_4;
  if ((*(char *)((longlong)puVar5 + 0x66) == '\0') && (*(char *)(puVar5 + 2) != '\0')) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,puVar5[1],3);
    memcpy(_Dst,(void *)*puVar5,puVar5[1]);
    *puVar5 = _Dst;
    *(undefined1 *)(puVar5 + 2) = 0;
  }
  return;
}




/* FUN_1803e5760 @ 0x1803e5760 */

TypeDescriptor * FUN_1803e5760(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_ee9dddd382d9279ab749bedb56e54540>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1803e57a0 @ 0x1803e57a0 */

TypeDescriptor * FUN_1803e57a0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_07393e2cb3ea9e43aa2b227af9096a0d>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1803e57e0 @ 0x1803e57e0 */

void FUN_1803e57e0(longlong param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  void *_Dst;
  
  lVar2 = *(longlong *)(*param_4 + 0x78);
  uVar6 = *(undefined4 *)(lVar2 + 0x2e8);
  uVar7 = *(undefined4 *)(lVar2 + 0x2ec);
  uVar8 = *(undefined4 *)(lVar2 + 0x2f0);
  uVar9 = *(undefined4 *)(lVar2 + 0x2f4);
  uVar10 = *(undefined4 *)(lVar2 + 0x2f8);
  uVar11 = *(undefined4 *)(lVar2 + 0x2fc);
  uVar12 = *(undefined4 *)(lVar2 + 0x300);
  uVar13 = *(undefined4 *)(lVar2 + 0x304);
  uVar14 = *(undefined4 *)(lVar2 + 0x308);
  uVar15 = *(undefined4 *)(lVar2 + 0x30c);
  uVar16 = *(undefined4 *)(lVar2 + 0x310);
  uVar17 = *(undefined8 *)(lVar2 + 0x314);
  uVar18 = *(undefined8 *)(lVar2 + 0x31c);
  uVar19 = *(undefined8 *)(lVar2 + 0x324);
  uVar20 = *(undefined8 *)(lVar2 + 0x32c);
  uVar1 = *(undefined8 *)(lVar2 + 0x334);
  lVar3 = *(longlong *)(*param_4 + 0xa8);
  *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(lVar2 + 0x2e4);
  *(undefined4 *)(lVar3 + 0x18) = uVar6;
  *(undefined4 *)(lVar3 + 0x1c) = uVar7;
  *(undefined4 *)(lVar3 + 0x20) = uVar8;
  *(undefined4 *)(lVar3 + 0x24) = uVar9;
  *(undefined4 *)(lVar3 + 0x28) = uVar10;
  *(undefined4 *)(lVar3 + 0x2c) = uVar11;
  *(undefined4 *)(lVar3 + 0x30) = uVar12;
  *(undefined4 *)(lVar3 + 0x34) = uVar13;
  *(undefined4 *)(lVar3 + 0x38) = uVar14;
  *(undefined4 *)(lVar3 + 0x3c) = uVar15;
  *(undefined4 *)(lVar3 + 0x40) = uVar16;
  *(undefined8 *)(lVar3 + 0x44) = uVar17;
  *(undefined8 *)(lVar3 + 0x4c) = uVar18;
  *(undefined8 *)(lVar3 + 0x54) = uVar19;
  *(undefined8 *)(lVar3 + 0x5c) = uVar20;
  *(undefined8 *)(lVar3 + 100) = uVar1;
  lVar2 = *(longlong *)(param_1 + 8);
  plVar4 = *(longlong **)(*param_4 + 0xa8);
  if ((((char)plVar4[2] == '\0') && (*(char *)((longlong)plVar4 + 0x11) == '\0')) && (*plVar4 != 0))
  {
    FUN_18074b280();
  }
  *(undefined2 *)(plVar4 + 2) = 1;
  *plVar4 = lVar2;
  plVar4[1] = param_2;
  puVar5 = *(undefined8 **)(*param_4 + 0xa8);
  if ((*(char *)((longlong)puVar5 + 0x66) == '\0') && (*(char *)(puVar5 + 2) != '\0')) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,puVar5[1],3);
    memcpy(_Dst,(void *)*puVar5,puVar5[1]);
    *puVar5 = _Dst;
    *(undefined1 *)(puVar5 + 2) = 0;
  }
  return;
}




/* FUN_1803e58e0 @ 0x1803e58e0 */

TypeDescriptor * FUN_1803e58e0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_d04fa3e37f2a7de0c13b9e6692955368>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1803e5920 @ 0x1803e5920 */

undefined8 * FUN_1803e5920(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined **local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  puVar9 = param_1;
  FUN_1803c87a0();
  *puVar9 = road_generator::vftable;
  puVar9[0xf] = 0;
  puVar9[0x10] = 0;
  puVar9[0x11] = 0;
  puVar9[0x12] = 0;
  puVar9[0x13] = 0;
  *(undefined4 *)(puVar9 + 0x14) = 3;
  puVar9[0x15] = 0;
  puVar9[0x16] = 0;
  puVar9[0x17] = 0;
  *(undefined4 *)(puVar9 + 0x18) = 3;
  puVar1 = puVar9 + 0x19;
  *puVar1 = rglString_base::vftable;
  puVar9[0x1a] = 0;
  *(undefined4 *)(puVar9 + 0x1b) = 0;
  *puVar1 = rglVarString::vftable;
  puVar9[0x1c] = 0;
  puVar9[0x1a] = 0;
  *(undefined4 *)(puVar9 + 0x1b) = 0;
  puVar9 = param_1 + 0x1e;
  *puVar9 = rglString_base::vftable;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *puVar9 = rglVarString::vftable;
  param_1[0x21] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  puVar2 = param_1 + 0x23;
  *puVar2 = rglString_base::vftable;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *puVar2 = rglVarString::vftable;
  param_1[0x26] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 3;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 3;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 1;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_1c0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Path_Name_180b03f60._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Path_Name_180b03f60._8_2_;
  local_1b8 = 9;
  local_1b0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_1c8,puVar2,0);
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_1a0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Decal_Material_180b05048._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_Decal_Material_180b05048._8_4_;
  *(undefined2 *)(pcVar7 + 0xc) = s_Decal_Material_180b05048._12_2_;
  pcVar7[0xe] = s_Decal_Material_180b05048[0xe];
  local_198 = 0xe;
  local_190._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_1a8,param_1 + 0x27,10);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_180 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined4 *)pcVar7 = s_Width_180aecd40._0_4_;
  *(undefined2 *)(pcVar7 + 4) = s_Width_180aecd40._4_2_;
  local_178 = 5;
  local_170._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_188,(longlong)param_1 + 0x144,2);
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_160 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined4 *)pcVar7 = s_Height_180aecd48._0_4_;
  *(undefined2 *)(pcVar7 + 4) = s_Height_180aecd48._4_2_;
  pcVar7[6] = s_Height_180aecd48[6];
  local_158 = 6;
  local_150._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_168,param_1 + 0x29,2);
  local_168 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_160 = (char *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined4 *)0x0;
  local_138 = 0;
  puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar8 = 0;
  local_140 = puVar8;
  uVar5 = FUN_18074b310(puVar8);
  *puVar8 = DAT_180b05bc8;
  local_138 = 3;
  local_130._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_148,(longlong)param_1 + 0x164,2);
  local_148 = rglVarString::vftable;
  FUN_18074b280(puVar8);
  local_140 = (undefined4 *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char *)0x0;
  local_118 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_120 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Start_Fadeout_180b05c08._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_Start_Fadeout_180b05c08._8_4_;
  *(undefined2 *)(pcVar7 + 0xc) = s_Start_Fadeout_180b05c08._12_2_;
  local_118 = 0xd;
  local_110._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_128,(longlong)param_1 + 0x14c,2);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_100 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_End_Fadeout_180b05bf8._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_End_Fadeout_180b05bf8._8_4_;
  local_f8 = 0xb;
  local_f0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_108,param_1 + 0x2a,2);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_e0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Start_Offset_180b05be8._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_Start_Offset_180b05be8._8_4_;
  pcVar7[0xc] = s_Start_Offset_180b05be8[0xc];
  local_d8 = 0xc;
  local_d0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_e8,param_1 + 0x28,2);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *pcVar7 = '\0';
  local_c0 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Connection_Path_Name_180b05bd0._12_4_;
  uVar3 = s_Connection_Path_Name_180b05bd0._8_4_;
  uVar5 = s_Connection_Path_Name_180b05bd0._4_4_;
  *(undefined4 *)pcVar7 = s_Connection_Path_Name_180b05bd0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  *(undefined4 *)(pcVar7 + 0x10) = s_Connection_Path_Name_180b05bd0._16_4_;
  pcVar7[0x14] = s_Connection_Path_Name_180b05bd0[0x14];
  local_b8 = 0x14;
  local_b0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_c8,puVar1,0);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_a0 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Connection_Type_180b05c38._12_4_;
  uVar3 = s_Connection_Type_180b05c38._8_4_;
  uVar5 = s_Connection_Type_180b05c38._4_4_;
  *(undefined4 *)pcVar7 = s_Connection_Type_180b05c38._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  local_98 = 0xf;
  local_90._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_a8,puVar9,0);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_80 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Connection_Node_180b05c28._12_4_;
  uVar3 = s_Connection_Node_180b05c28._8_4_;
  uVar5 = s_Connection_Node_180b05c28._4_4_;
  *(undefined4 *)pcVar7 = s_Connection_Node_180b05c28._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  local_78 = 0xf;
  local_70._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_88,param_1 + 0x1d,4);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_60 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Connection_Fade_180b05c18._12_4_;
  uVar3 = s_Connection_Fade_180b05c18._8_4_;
  uVar5 = s_Connection_Fade_180b05c18._4_4_;
  local_50 = CONCAT44(local_50._4_4_,uVar6);
  *(undefined4 *)pcVar7 = s_Connection_Fade_180b05c18._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  local_58 = 0xf;
  FUN_1803c9470(param_1,&local_68,param_1 + 0x22,2);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  return param_1;
}




/* FUN_1803e61d0 @ 0x1803e61d0 */

void * FUN_1803e61d0(void *param_1,ulonglong param_2)

{
  FUN_1803e6210();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803e6210 @ 0x1803e6210 */

void FUN_1803e6210(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x1a0) != 0) {
    FUN_18074b280();
  }
  FUN_1803e6c60();
  *(undefined8 *)(param_1 + 0x118) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x120) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x118) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xf0) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0xf0) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 200) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 200) = rglString_base::vftable;
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x80) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x80) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x78) + 0x38))();
  }
  FUN_1803c8890(param_1);
  return;
}




/* FUN_1803e6360 @ 0x1803e6360 */

void FUN_1803e6360(void)

{
  FUN_1803e6c60();
  return;
}




/* path_decal_connection_editor_ui @ 0x1803e6380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void path_decal_connection_editor_ui(undefined8 param_1)

{
  undefined1 auStack_888 [32];
  undefined4 local_868;
  undefined ***local_860 [2];
  undefined8 local_850;
  undefined **local_848 [19];
  undefined4 local_7b0;
  undefined **local_7a8;
  char *local_7a0;
  undefined4 local_798;
  char local_790 [136];
  undefined **local_708;
  char *local_700;
  undefined4 local_6f8;
  char local_6f0 [136];
  undefined **local_668;
  char *local_660;
  undefined4 local_658;
  char local_650 [136];
  undefined **local_5c8;
  char *local_5c0;
  undefined4 local_5b8;
  char local_5b0 [136];
  undefined **local_528;
  char *local_520;
  undefined4 local_518;
  char local_510 [136];
  undefined **local_488;
  char *local_480;
  undefined4 local_478;
  char local_470 [136];
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char local_3d0 [136];
  undefined **local_348;
  char *local_340;
  undefined4 local_338;
  char local_330 [136];
  undefined **local_2a8;
  char *local_2a0;
  undefined4 local_298;
  char local_290 [136];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [136];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_850 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_888;
  local_868 = 0;
  local_7a8 = rglConstString<128>::vftable;
  local_7a0 = local_790;
  local_790[0] = '\0';
  local_798 = 9;
  strcpy_s(local_790,0x80,"Path Name");
  const_string128_init_from_string(local_848,&local_7a8);
  local_7b0 = 0;
  local_868 = 1;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_7a8 = rglString_base::vftable;
  local_708 = rglConstString<128>::vftable;
  local_700 = local_6f0;
  local_6f0[0] = '\0';
  local_6f8 = 0xe;
  strcpy_s(local_6f0,0x80,"Decal Material");
  const_string128_init_from_string(local_848,&local_708);
  local_7b0 = 10;
  local_868 = 2;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_708 = rglString_base::vftable;
  local_668 = rglConstString<128>::vftable;
  local_660 = local_650;
  local_650[0] = '\0';
  local_658 = 5;
  strcpy_s(local_650,0x80,"Width");
  const_string128_init_from_string(local_848,&local_668);
  local_7b0 = 2;
  local_868 = 4;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_668 = rglString_base::vftable;
  local_5c8 = rglConstString<128>::vftable;
  local_5c0 = local_5b0;
  local_5b0[0] = '\0';
  local_5b8 = 6;
  strcpy_s(local_5b0,0x80,"Height");
  const_string128_init_from_string(local_848,&local_5c8);
  local_7b0 = 2;
  local_868 = 8;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_5c8 = rglString_base::vftable;
  local_528 = rglConstString<128>::vftable;
  local_520 = local_510;
  local_510[0] = '\0';
  local_518 = 3;
  strcpy_s(local_510,0x80,"Mip");
  const_string128_init_from_string(local_848,&local_528);
  local_7b0 = 2;
  local_868 = 0x10;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_528 = rglString_base::vftable;
  local_488 = rglConstString<128>::vftable;
  local_480 = local_470;
  local_470[0] = '\0';
  local_478 = 0xd;
  strcpy_s(local_470,0x80,"Start Fadeout");
  const_string128_init_from_string(local_848,&local_488);
  local_7b0 = 2;
  local_868 = 0x20;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_488 = rglString_base::vftable;
  local_3e8 = rglConstString<128>::vftable;
  local_3e0 = local_3d0;
  local_3d0[0] = '\0';
  local_3d8 = 0xb;
  strcpy_s(local_3d0,0x80,"End Fadeout");
  const_string128_init_from_string(local_848,&local_3e8);
  local_7b0 = 2;
  local_868 = 0x40;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_3e8 = rglString_base::vftable;
  local_348 = rglConstString<128>::vftable;
  local_340 = local_330;
  local_330[0] = '\0';
  local_338 = 0xc;
  strcpy_s(local_330,0x80,"Start Offset");
  const_string128_init_from_string(local_848,&local_348);
  local_7b0 = 2;
  local_868 = 0x80;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_348 = rglString_base::vftable;
  local_2a8 = rglConstString<128>::vftable;
  local_2a0 = local_290;
  local_290[0] = '\0';
  local_298 = 0x14;
  strcpy_s(local_290,0x80,"Connection Path Name");
  const_string128_init_from_string(local_848,&local_2a8);
  local_7b0 = 0;
  local_868 = 0x100;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_2a8 = rglString_base::vftable;
  local_208 = rglConstString<128>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0xf;
  strcpy_s(local_1f0,0x80,"Connection Type");
  const_string128_init_from_string(local_848,&local_208);
  local_7b0 = 0;
  local_868 = 0x200;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_168 = rglConstString<128>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0xf;
  strcpy_s(local_150,0x80,"Connection Node");
  const_string128_init_from_string(local_848,&local_168);
  local_7b0 = 4;
  local_868 = 0x400;
  FUN_1803e6d20(param_1,local_860,local_848);
  local_868 = 0;
  local_860[0] = local_848;
  local_848[0] = rglString_base::vftable;
  local_168 = rglString_base::vftable;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = 0xf;
  strcpy_s(local_b0,0x80,"Connection Fade");
  const_string128_init_from_string(local_848,&local_c8);
  local_7b0 = 2;
  local_868 = 0x800;
  FUN_1803e6d20(param_1,local_860,local_848);
  return;
}




/* FUN_1803e6bf0 @ 0x1803e6bf0 */

void FUN_1803e6bf0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x1c8,8,3);
  FUN_1803e5920(uVar1,param_2,param_1);
  return;
}




/* FUN_1803e6c40 @ 0x1803e6c40 */

void FUN_1803e6c40(longlong *param_1)

{
  if ((undefined **)*param_1 != road_generator::vftable) {
    (*(code *)((undefined **)*param_1)[0xf])();
  }
  return;
}




/* FUN_1803e6c60 @ 0x1803e6c60 */

void FUN_1803e6c60(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 10) {
    puVar2[5] = rglVarString::vftable;
    if (puVar2[6] != 0) {
      FUN_18074b280();
    }
    puVar2[6] = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    puVar2[5] = rglString_base::vftable;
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




/* FUN_1803e6d20 @ 0x1803e6d20 */

longlong * FUN_1803e6d20(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *local_res8;
  longlong local_res10;
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  puVar1 = (undefined8 *)(lVar4 + 0x20);
  local_res8 = puVar1;
  const_string128_init_from_string(puVar1,param_3);
  *(undefined4 *)(lVar4 + 0xb8) = *(undefined4 *)(param_3 + 0x98);
  local_res10 = lVar4;
  lVar5 = string_map_find_node(param_1,&local_res8,puVar1);
  if ((char)local_res8 == '\0') {
    *puVar1 = rglString_base::vftable;
    if (lVar4 != 0) {
      local_res8 = puVar1;
      FUN_18074b280(lVar4);
    }
    *param_2 = lVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (lVar5 != param_1) {
    if (*(int *)(lVar5 + 0x30) == 0) {
LAB_1803e6dd7:
      uVar8 = 1;
      goto LAB_1803e6de2;
    }
    if (*(int *)(lVar4 + 0x30) != 0) {
      pbVar6 = *(byte **)(lVar5 + 0x28);
      lVar7 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
      do {
        bVar2 = *pbVar6;
        uVar3 = (uint)pbVar6[lVar7];
        if (bVar2 != uVar3) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar2 - uVar3) < 1) goto LAB_1803e6dd7;
    }
  }
  uVar8 = 0;
LAB_1803e6de2:
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_1803e6e40 @ 0x1803e6e40 */

void * FUN_1803e6e40(void *param_1,ulonglong param_2)

{
  *(undefined8 *)((longlong)param_1 + 0x78) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x80) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x80) = 0;
  *(undefined4 *)((longlong)param_1 + 0x90) = 0;
  *(undefined8 *)((longlong)param_1 + 0x78) = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803e6ed0 @ 0x1803e6ed0 */

undefined8 * FUN_1803e6ed0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined **local_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x98,8,3);
  puVar5 = puVar3;
  FUN_1803c87a0(puVar3,param_2,param_1);
  *puVar5 = comment_script::vftable;
  puVar1 = puVar5 + 0xf;
  *puVar1 = rglString_base::vftable;
  puVar5[0x10] = 0;
  *(undefined4 *)(puVar5 + 0x11) = 0;
  *puVar1 = rglVarString::vftable;
  puVar5[0x12] = 0;
  puVar5[0x10] = 0;
  *(undefined4 *)(puVar5 + 0x11) = 0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (undefined4 *)0x0;
  local_40 = 0;
  puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar4 = 0;
  local_48 = puVar4;
  uVar2 = FUN_18074b310(puVar4);
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  *puVar4 = DAT_180ae9264;
  *(undefined1 *)(puVar4 + 1) = DAT_180ae9268;
  local_40 = 4;
  FUN_1803c9470(puVar3,&local_50,puVar1,0);
  local_50 = rglVarString::vftable;
  FUN_18074b280(puVar4);
  return puVar3;
}




/* FUN_1803e7020 @ 0x1803e7020 */

void FUN_1803e7020(longlong param_1)

{
  if ((*(byte *)(*(longlong *)(param_1 + 0x18) + 0x310) & 0xb) == 0xb) {
    FUN_18072ea80(DAT_180d9d9f8,*(longlong *)(param_1 + 0x18) + 0xa0,param_1 + 0x78,0xff00ffff,0,0);
  }
  return;
}




/* editor_text_ui @ 0x1803e7070 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void editor_text_ui(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 4;
  strcpy_s(local_c0,0x40,"Text");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 0;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_1803e7180 @ 0x1803e7180 */

undefined8 * FUN_1803e7180(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  puVar4 = param_1;
  FUN_1803c87a0();
  *puVar4 = child_level_fixer::vftable;
  puVar1 = puVar4 + 0xf;
  *puVar1 = rglString_base::vftable;
  puVar4[0x10] = 0;
  *(undefined4 *)(puVar4 + 0x11) = 0;
  *puVar1 = rglVarString::vftable;
  puVar4[0x12] = 0;
  puVar4[0x10] = 0;
  *(undefined4 *)(puVar4 + 0x11) = 0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_68 = pcVar3;
  uVar2 = FUN_18074b310(pcVar3);
  *(undefined8 *)pcVar3 = s_Selection_Set_180b05f80._0_8_;
  *(undefined4 *)(pcVar3 + 8) = s_Selection_Set_180b05f80._8_4_;
  *(undefined2 *)(pcVar3 + 0xc) = s_Selection_Set_180b05f80._12_2_;
  local_60 = 0xd;
  local_58._0_4_ = uVar2;
  FUN_1803c9470(param_1,&local_70,puVar1,0);
  local_70 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  local_68 = (char *)0x0;
  local_58 = (ulonglong)local_58._4_4_ << 0x20;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_48 = pcVar3;
  uVar2 = FUN_18074b310(pcVar3);
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  *(undefined4 *)pcVar3 = s_Apply_180b05f78._0_4_;
  *(undefined2 *)(pcVar3 + 4) = s_Apply_180b05f78._4_2_;
  local_40 = 5;
  FUN_1803c9470(param_1,&local_50,param_1 + 0x13,0xb);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return param_1;
}




/* FUN_1803e7340 @ 0x1803e7340 */

void * FUN_1803e7340(void *param_1,ulonglong param_2)

{
  *(undefined8 *)((longlong)param_1 + 0x78) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x80) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x80) = 0;
  *(undefined4 *)((longlong)param_1 + 0x90) = 0;
  *(undefined8 *)((longlong)param_1 + 0x78) = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803e73d0 @ 0x1803e73d0 */

void FUN_1803e73d0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  FUN_1803e7180(uVar1,param_2,param_1);
  return;
}




/* editor_selection_set_ui @ 0x1803e7420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void editor_selection_set_ui(undefined8 param_1)

{
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined ***local_160 [2];
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88 [11];
  undefined4 local_30;
  ulonglong local_28;
  
  local_150 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_168 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xd;
  strcpy_s(local_130,0x40,"Selection Set");
  conststring64_construct_from_string(local_88,&local_148);
  local_30 = 0;
  local_168 = 1;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  local_168 = 0;
  local_88[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 5;
  local_160[0] = local_88;
  strcpy_s(local_d0,0x40,"Apply");
  conststring64_construct_from_string(local_88,&local_e8);
  local_30 = 0xb;
  local_168 = 2;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  return;
}




/* FUN_1803e75b0 @ 0x1803e75b0 */

undefined8 * FUN_1803e75b0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined **local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  puVar7 = param_1;
  FUN_1803c87a0();
  *puVar7 = terrain_slope_tool::vftable;
  *(undefined2 *)(puVar7 + 0xf) = 0x101;
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (char *)0x0;
  local_80 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar5 = '\0';
  local_88 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_Snap_Terrain_to_Entity_180b06138._12_4_;
  uVar1 = s_Snap_Terrain_to_Entity_180b06138._8_4_;
  uVar4 = s_Snap_Terrain_to_Entity_180b06138._4_4_;
  *(undefined4 *)pcVar5 = s_Snap_Terrain_to_Entity_180b06138._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_Snap_Terrain_to_Entity_180b06138._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_Snap_Terrain_to_Entity_180b06138._20_2_;
  pcVar5[0x16] = s_Snap_Terrain_to_Entity_180b06138[0x16];
  local_80 = 0x16;
  local_78._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_90,0,0xb);
  local_90 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_88 = (char *)0x0;
  local_78 = (ulonglong)local_78._4_4_ << 0x20;
  local_90 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined4 *)0x0;
  local_60 = 0;
  puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar6 = 0;
  local_68 = puVar6;
  uVar4 = FUN_18074b310(puVar6);
  *puVar6 = DAT_180b06130;
  *(undefined1 *)(puVar6 + 1) = DAT_180b06134;
  local_60 = 4;
  local_58._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_70,param_1 + 0xf,3);
  local_70 = rglVarString::vftable;
  FUN_18074b280(puVar6);
  local_68 = (undefined4 *)0x0;
  local_58 = (ulonglong)local_58._4_4_ << 0x20;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_48 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  local_38 = CONCAT44(local_38._4_4_,uVar4);
  *(undefined4 *)pcVar5 = s_Lower_180b06128._0_4_;
  *(undefined2 *)(pcVar5 + 4) = s_Lower_180b06128._4_2_;
  local_40 = 5;
  FUN_1803c9470(param_1,&local_50,(longlong)param_1 + 0x79,3);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  return param_1;
}




/* FUN_1803e77f0 @ 0x1803e77f0 */

void FUN_1803e77f0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  FUN_1803e75b0(uVar1,param_2,param_1);
  return;
}




/* terrain_snap_editor_ui @ 0x1803e7830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_snap_editor_ui(undefined8 param_1)

{
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined ***local_1c0 [2];
  undefined8 local_1b0;
  undefined **local_1a8 [11];
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_1b0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x16;
  strcpy_s(local_130,0x40,"Snap Terrain to Entity");
  conststring64_construct_from_string(local_1a8,&local_148);
  local_150 = 0xb;
  local_1c8 = 1;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 4;
  strcpy_s(local_d0,0x40,"Rise");
  conststring64_construct_from_string(local_1a8,&local_e8);
  local_150 = 3;
  local_1c8 = 2;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 5;
  strcpy_s(local_70,0x40,"Lower");
  conststring64_construct_from_string(local_1a8,&local_88);
  local_150 = 3;
  local_1c8 = 4;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  return;
}




/* FUN_1803e7a50 @ 0x1803e7a50 */

undefined8 * FUN_1803e7a50(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = reflective_entity_duplicator::vftable;
  *(undefined1 *)(puVar4 + 0xf) = 0;
  *(undefined4 *)((longlong)puVar4 + 0x7c) = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined8 *)pcVar3 = s_Show_Panel_180b06308._0_8_;
  *(undefined2 *)(pcVar3 + 8) = s_Show_Panel_180b06308._8_2_;
  pcVar3[10] = s_Show_Panel_180b06308[10];
  local_30 = 10;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0xf,0xb);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return puVar2;
}




/* reflective_spawner_editor_ui @ 0x1803e7b90 */

void reflective_spawner_editor_ui(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 local_res8;
  undefined *local_20;
  undefined *local_18;
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    puVar1 = (undefined8 *)*DAT_180d91de0;
    iVar4 = _Mtx_lock(&DAT_180da0610);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    uVar2 = DAT_180d95e30;
    DAT_180d95e30 = *puVar1;
    uVar3 = imgui_render_window_buttons("Reflective Spawner",0,0);
    *(undefined1 *)(param_1 + 0x78) = uVar3;
    local_20 = &DAT_180b062e8;
    local_18 = &DAT_180b06338;
    imgui_render_unknown_item("Reflect Position Axis",param_1 + 0x7c,&LAB_180135960,&local_20,2);
    local_res8 = 0;
    FUN_180131d20("Spawn",&local_res8,0);
    imgui_end_window();
    DAT_180d95e30 = uVar2;
    iVar4 = _Mtx_unlock(&DAT_180da0610);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  return;
}




/* editor_show_panel @ 0x1803e7ca0 */

void editor_show_panel(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x10) == 10) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"Show Panel");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x78) = 1;
    }
  }
  return;
}




/* FUN_1803e7cd0 @ 0x1803e7cd0 */

undefined8 * FUN_1803e7cd0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = ship_visual_creator::vftable;
  *(undefined1 *)(puVar4 + 0xf) = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined4 *)pcVar3 = s_Create_180b064fc._0_4_;
  *(undefined2 *)(pcVar3 + 4) = s_Create_180b064fc._4_2_;
  pcVar3[6] = s_Create_180b064fc[6];
  local_30 = 6;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0xf,0xb);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return puVar2;
}




/* ship_editor_create_ui @ 0x1803e7e10 */

void ship_editor_create_ui(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(int *)(param_2 + 0x10) == 6) {
    lVar1 = 0;
    while( true ) {
      lVar2 = lVar1 + 1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar1) != "Create"[lVar1]) break;
      lVar1 = lVar2;
      if (lVar2 == 7) {
        ship_visual_creator_init();
        return;
      }
    }
  }
  return;
}




/* ship_visual_creator_init @ 0x1803e7e50 */

void ship_visual_creator_init(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  bool bVar4;
  longlong *plVar5;
  undefined8 *****pppppuVar6;
  byte *pbVar7;
  undefined8 ****ppppuVar8;
  undefined8 *****pppppuVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined4 extraout_XMM0_Da;
  longlong *local_res8;
  undefined1 local_res10 [8];
  longlong **local_res18;
  undefined1 local_a0 [16];
  longlong local_90;
  longlong lStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 ****local_70;
  undefined8 ****local_68;
  undefined8 ****local_60;
  undefined8 local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar16 = 0;
  local_48 = 3;
  local_70 = &local_70;
  local_68 = &local_70;
  local_60 = (undefined8 *****)0x0;
  local_58 = 0;
  local_50 = 0;
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,3,param_4,0xfffffffffffffffe);
  plVar2 = plVar5 + 4;
  FUN_180722ca0(plVar2,"ship_visual_creator");
  bVar4 = true;
  pppppuVar9 = &local_70;
  pppppuVar6 = (undefined8 *****)local_60;
  while (pppppuVar6 != (undefined8 *****)0x0) {
    pppppuVar9 = pppppuVar6;
    if (*(int *)(pppppuVar6 + 6) == 0) {
      bVar4 = false;
LAB_1803e7f10:
      pppppuVar6 = (undefined8 *****)*pppppuVar6;
    }
    else {
      if ((int)plVar5[6] == 0) {
        bVar4 = true;
      }
      else {
        ppppuVar8 = pppppuVar6[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        bVar4 = 0 < (int)(bVar1 - uVar15);
      }
      if (!bVar4) goto LAB_1803e7f10;
      pppppuVar6 = (undefined8 *****)pppppuVar6[1];
    }
  }
  pppppuVar6 = pppppuVar9;
  local_res8 = plVar5;
  if (bVar4) {
    if (pppppuVar9 != (undefined8 *****)local_68) {
      pppppuVar6 = (undefined8 *****)FUN_180772390(pppppuVar9);
      goto LAB_1803e7f4b;
    }
LAB_1803e7f8b:
    uVar14 = uVar16;
    if (pppppuVar9 != &local_70) {
      if (*(int *)(pppppuVar9 + 6) == 0) {
LAB_1803e7fc7:
        uVar14 = 1;
      }
      else if ((int)plVar5[6] != 0) {
        ppppuVar8 = pppppuVar9[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e7fc7;
      }
    }
    FUN_1807727b0(plVar5,pppppuVar9,&local_70,uVar14);
    local_50 = local_50 + 1;
  }
  else {
LAB_1803e7f4b:
    if ((int)plVar5[6] != 0) {
      if (*(int *)(pppppuVar6 + 6) != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar12 = (longlong)pppppuVar6[5] - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar15 = (uint)pbVar7[lVar12];
          if (bVar1 != uVar15) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8025;
      }
      goto LAB_1803e7f8b;
    }
LAB_1803e8025:
    *plVar2 = (longlong)rglVarString::vftable;
    local_res8 = plVar2;
    if (plVar5[5] != 0) {
      FUN_18074b280();
    }
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 7) = 0;
    *plVar2 = (longlong)rglString_base::vftable;
    FUN_18074b280(plVar5);
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_48);
  plVar2 = plVar5 + 4;
  FUN_180722ca0(plVar2,"Volume_generator");
  bVar4 = true;
  pppppuVar9 = &local_70;
  pppppuVar6 = (undefined8 *****)local_60;
  while (pppppuVar6 != (undefined8 *****)0x0) {
    pppppuVar9 = pppppuVar6;
    if (*(int *)(pppppuVar6 + 6) == 0) {
      bVar4 = false;
LAB_1803e80a0:
      pppppuVar6 = (undefined8 *****)*pppppuVar6;
    }
    else {
      if ((int)plVar5[6] == 0) {
        bVar4 = true;
      }
      else {
        ppppuVar8 = pppppuVar6[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        bVar4 = 0 < (int)(bVar1 - uVar15);
      }
      if (!bVar4) goto LAB_1803e80a0;
      pppppuVar6 = (undefined8 *****)pppppuVar6[1];
    }
  }
  pppppuVar6 = pppppuVar9;
  local_res8 = plVar5;
  if (bVar4) {
    if (pppppuVar9 != (undefined8 *****)local_68) {
      pppppuVar6 = (undefined8 *****)FUN_180772390(pppppuVar9);
      goto LAB_1803e80c0;
    }
LAB_1803e80fb:
    uVar14 = uVar16;
    if (pppppuVar9 != &local_70) {
      if (*(int *)(pppppuVar9 + 6) == 0) {
LAB_1803e8137:
        uVar14 = 1;
      }
      else if ((int)plVar5[6] != 0) {
        ppppuVar8 = pppppuVar9[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8137;
      }
    }
    FUN_1807727b0(plVar5,pppppuVar9,&local_70,uVar14);
    local_50 = local_50 + 1;
  }
  else {
LAB_1803e80c0:
    if ((int)plVar5[6] != 0) {
      if (*(int *)(pppppuVar6 + 6) != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar12 = (longlong)pppppuVar6[5] - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar15 = (uint)pbVar7[lVar12];
          if (bVar1 != uVar15) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8195;
      }
      goto LAB_1803e80fb;
    }
LAB_1803e8195:
    *plVar2 = (longlong)rglVarString::vftable;
    local_res8 = plVar2;
    if (plVar5[5] != 0) {
      FUN_18074b280();
    }
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 7) = 0;
    *plVar2 = (longlong)rglString_base::vftable;
    FUN_18074b280(plVar5);
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_48);
  plVar2 = plVar5 + 4;
  FUN_180722ca0(plVar2,"sail_visual");
  bVar4 = true;
  pppppuVar9 = &local_70;
  pppppuVar6 = (undefined8 *****)local_60;
  while (pppppuVar6 != (undefined8 *****)0x0) {
    pppppuVar9 = pppppuVar6;
    if (*(int *)(pppppuVar6 + 6) == 0) {
      bVar4 = false;
LAB_1803e8220:
      pppppuVar6 = (undefined8 *****)*pppppuVar6;
    }
    else {
      if ((int)plVar5[6] == 0) {
        bVar4 = true;
      }
      else {
        ppppuVar8 = pppppuVar6[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        bVar4 = 0 < (int)(bVar1 - uVar15);
      }
      if (!bVar4) goto LAB_1803e8220;
      pppppuVar6 = (undefined8 *****)pppppuVar6[1];
    }
  }
  pppppuVar6 = pppppuVar9;
  local_res8 = plVar5;
  if (bVar4) {
    if (pppppuVar9 != (undefined8 *****)local_68) {
      pppppuVar6 = (undefined8 *****)FUN_180772390(pppppuVar9);
      goto LAB_1803e8240;
    }
LAB_1803e827b:
    uVar14 = uVar16;
    if (pppppuVar9 != &local_70) {
      if (*(int *)(pppppuVar9 + 6) == 0) {
LAB_1803e82b7:
        uVar14 = 1;
      }
      else if ((int)plVar5[6] != 0) {
        ppppuVar8 = pppppuVar9[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e82b7;
      }
    }
    FUN_1807727b0(plVar5,pppppuVar9,&local_70,uVar14);
    local_50 = local_50 + 1;
  }
  else {
LAB_1803e8240:
    if ((int)plVar5[6] != 0) {
      if (*(int *)(pppppuVar6 + 6) != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar12 = (longlong)pppppuVar6[5] - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar15 = (uint)pbVar7[lVar12];
          if (bVar1 != uVar15) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8315;
      }
      goto LAB_1803e827b;
    }
LAB_1803e8315:
    *plVar2 = (longlong)rglVarString::vftable;
    local_res8 = plVar2;
    if (plVar5[5] != 0) {
      FUN_18074b280();
    }
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 7) = 0;
    *plVar2 = (longlong)rglString_base::vftable;
    FUN_18074b280(plVar5);
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_48);
  plVar2 = plVar5 + 4;
  FUN_180722ca0(plVar2,"pulley_system");
  bVar4 = true;
  pppppuVar9 = &local_70;
  pppppuVar6 = (undefined8 *****)local_60;
  while (pppppuVar6 != (undefined8 *****)0x0) {
    pppppuVar9 = pppppuVar6;
    if (*(int *)(pppppuVar6 + 6) == 0) {
      bVar4 = false;
LAB_1803e83a0:
      pppppuVar6 = (undefined8 *****)*pppppuVar6;
    }
    else {
      if ((int)plVar5[6] == 0) {
        bVar4 = true;
      }
      else {
        ppppuVar8 = pppppuVar6[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        bVar4 = 0 < (int)(bVar1 - uVar15);
      }
      if (!bVar4) goto LAB_1803e83a0;
      pppppuVar6 = (undefined8 *****)pppppuVar6[1];
    }
  }
  pppppuVar6 = pppppuVar9;
  local_res8 = plVar5;
  if (bVar4) {
    if (pppppuVar9 != (undefined8 *****)local_68) {
      pppppuVar6 = (undefined8 *****)FUN_180772390(pppppuVar9);
      goto LAB_1803e83c0;
    }
LAB_1803e83fb:
    uVar14 = uVar16;
    if (pppppuVar9 != &local_70) {
      if (*(int *)(pppppuVar9 + 6) == 0) {
LAB_1803e8437:
        uVar14 = 1;
      }
      else if ((int)plVar5[6] != 0) {
        ppppuVar8 = pppppuVar9[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8437;
      }
    }
    FUN_1807727b0(plVar5,pppppuVar9,&local_70,uVar14);
    local_50 = local_50 + 1;
  }
  else {
LAB_1803e83c0:
    if ((int)plVar5[6] != 0) {
      if (*(int *)(pppppuVar6 + 6) != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar12 = (longlong)pppppuVar6[5] - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar15 = (uint)pbVar7[lVar12];
          if (bVar1 != uVar15) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8495;
      }
      goto LAB_1803e83fb;
    }
LAB_1803e8495:
    *plVar2 = (longlong)rglVarString::vftable;
    local_res8 = plVar2;
    if (plVar5[5] != 0) {
      FUN_18074b280();
    }
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 7) = 0;
    *plVar2 = (longlong)rglString_base::vftable;
    FUN_18074b280(plVar5);
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_48);
  plVar2 = plVar5 + 4;
  FUN_180722ca0(plVar2,"rope_segment");
  bVar4 = true;
  pppppuVar9 = &local_70;
  pppppuVar6 = (undefined8 *****)local_60;
  while (pppppuVar6 != (undefined8 *****)0x0) {
    pppppuVar9 = pppppuVar6;
    if (*(int *)(pppppuVar6 + 6) == 0) {
      bVar4 = false;
LAB_1803e8520:
      pppppuVar6 = (undefined8 *****)*pppppuVar6;
    }
    else {
      if ((int)plVar5[6] == 0) {
        bVar4 = true;
      }
      else {
        ppppuVar8 = pppppuVar6[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        bVar4 = 0 < (int)(bVar1 - uVar15);
      }
      if (!bVar4) goto LAB_1803e8520;
      pppppuVar6 = (undefined8 *****)pppppuVar6[1];
    }
  }
  pppppuVar6 = pppppuVar9;
  local_res8 = plVar5;
  if (bVar4) {
    if (pppppuVar9 != (undefined8 *****)local_68) {
      pppppuVar6 = (undefined8 *****)FUN_180772390(pppppuVar9);
      goto LAB_1803e8540;
    }
LAB_1803e857b:
    uVar14 = uVar16;
    if (pppppuVar9 != &local_70) {
      if (*(int *)(pppppuVar9 + 6) == 0) {
LAB_1803e85b7:
        uVar14 = 1;
      }
      else if ((int)plVar5[6] != 0) {
        ppppuVar8 = pppppuVar9[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e85b7;
      }
    }
    FUN_1807727b0(plVar5,pppppuVar9,&local_70,uVar14);
    local_50 = local_50 + 1;
  }
  else {
LAB_1803e8540:
    if ((int)plVar5[6] != 0) {
      if (*(int *)(pppppuVar6 + 6) != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar12 = (longlong)pppppuVar6[5] - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar15 = (uint)pbVar7[lVar12];
          if (bVar1 != uVar15) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8615;
      }
      goto LAB_1803e857b;
    }
LAB_1803e8615:
    *plVar2 = (longlong)rglVarString::vftable;
    local_res8 = plVar2;
    if (plVar5[5] != 0) {
      FUN_18074b280();
    }
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 7) = 0;
    *plVar2 = (longlong)rglString_base::vftable;
    FUN_18074b280(plVar5);
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_48);
  plVar2 = plVar5 + 4;
  FUN_180722ca0(plVar2,"rope_segment_cosmethics");
  bVar4 = true;
  pppppuVar9 = &local_70;
  pppppuVar6 = (undefined8 *****)local_60;
  while (pppppuVar6 != (undefined8 *****)0x0) {
    pppppuVar9 = pppppuVar6;
    if (*(int *)(pppppuVar6 + 6) == 0) {
      bVar4 = false;
LAB_1803e86a0:
      pppppuVar6 = (undefined8 *****)*pppppuVar6;
    }
    else {
      if ((int)plVar5[6] == 0) {
        bVar4 = true;
      }
      else {
        ppppuVar8 = pppppuVar6[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        bVar4 = 0 < (int)(bVar1 - uVar15);
      }
      if (!bVar4) goto LAB_1803e86a0;
      pppppuVar6 = (undefined8 *****)pppppuVar6[1];
    }
  }
  pppppuVar6 = pppppuVar9;
  local_res8 = plVar5;
  if (bVar4) {
    if (pppppuVar9 != (undefined8 *****)local_68) {
      pppppuVar6 = (undefined8 *****)FUN_180772390(pppppuVar9);
      goto LAB_1803e86c0;
    }
LAB_1803e86fb:
    uVar14 = uVar16;
    if (pppppuVar9 != &local_70) {
      if (*(int *)(pppppuVar9 + 6) == 0) {
LAB_1803e8737:
        uVar14 = 1;
      }
      else if ((int)plVar5[6] != 0) {
        ppppuVar8 = pppppuVar9[5];
        lVar12 = plVar5[5] - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar12);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8737;
      }
    }
    FUN_1807727b0(plVar5,pppppuVar9,&local_70,uVar14);
    local_50 = local_50 + 1;
  }
  else {
LAB_1803e86c0:
    if ((int)plVar5[6] != 0) {
      if (*(int *)(pppppuVar6 + 6) != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar12 = (longlong)pppppuVar6[5] - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar15 = (uint)pbVar7[lVar12];
          if (bVar1 != uVar15) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e8795;
      }
      goto LAB_1803e86fb;
    }
LAB_1803e8795:
    *plVar2 = (longlong)rglVarString::vftable;
    local_res8 = plVar2;
    if (plVar5[5] != 0) {
      FUN_18074b280();
    }
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 7) = 0;
    *plVar2 = (longlong)rglString_base::vftable;
    FUN_18074b280(plVar5);
  }
  FUN_18021aa80(&local_70,local_a0,"EditorShipUpgradeViewer");
  lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_48);
  FUN_180722ca0(lVar12 + 0x20,"ship_water_effects");
  pppppuVar9 = (undefined8 *****)string_map_find_node(&local_70,&local_res8,lVar12 + 0x20);
  if ((char)local_res8 == '\0') {
    varstring_node_free(extraout_XMM0_Da,lVar12);
    goto LAB_1803e887a;
  }
  if (pppppuVar9 == &local_70) {
LAB_1803e8857:
    uVar14 = uVar16;
  }
  else {
    uVar14 = 1;
    if (*(int *)(pppppuVar9 + 6) != 0) {
      if (*(int *)(lVar12 + 0x30) != 0) {
        ppppuVar8 = pppppuVar9[5];
        lVar13 = *(longlong *)(lVar12 + 0x28) - (longlong)ppppuVar8;
        do {
          bVar1 = *(byte *)ppppuVar8;
          uVar15 = (uint)*(byte *)((longlong)ppppuVar8 + lVar13);
          if (bVar1 != uVar15) break;
          ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_1803e885a;
      }
      goto LAB_1803e8857;
    }
  }
LAB_1803e885a:
  FUN_1807727b0(lVar12,pppppuVar9,&local_70,uVar14);
  local_50 = local_50 + 1;
LAB_1803e887a:
  plVar2 = *(longlong **)(param_1 + 0x18);
  local_90 = 0;
  lStack_88 = 0;
  local_80 = 0;
  local_78 = 3;
  local_res8 = plVar2;
  vector_push_back(&local_90,&local_res8);
  FUN_180342fb0(plVar2,&local_90,0);
  lVar12 = local_90;
  lVar13 = lStack_88;
  uVar14 = uVar16;
  if (lStack_88 - local_90 >> 3 != 0) {
    do {
      lVar3 = *(longlong *)(uVar14 + lVar12);
      iVar10 = (int)(*(longlong *)(lVar3 + 0x220) - *(longlong *)(lVar3 + 0x218) >> 3) + -1;
      if (-1 < iVar10) {
        lVar11 = (longlong)iVar10 * 8;
        do {
          lVar12 = local_90;
          lVar13 = lStack_88;
          if ((ulonglong)(*(longlong *)(lVar3 + 0x220) - *(longlong *)(lVar3 + 0x218) >> 3) <=
              (ulonglong)(longlong)iVar10) break;
          plVar2 = *(longlong **)(lVar11 + *(longlong *)(lVar3 + 0x218));
          plVar5 = (longlong *)tree_map_find_by_string(&local_70,local_res10,plVar2[2] + 8);
          if ((undefined8 *****)*plVar5 == &local_70) {
            local_res18 = &local_res8;
            local_res8 = plVar2;
            (**(code **)(*plVar2 + 0x28))(plVar2);
            FUN_18034d300(lVar3,&local_res8,0x23);
          }
          lVar11 = lVar11 + -8;
          iVar10 = iVar10 + -1;
          lVar12 = local_90;
          lVar13 = lStack_88;
        } while (-1 < iVar10);
      }
      uVar15 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar15;
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar15 < (ulonglong)(lVar13 - lVar12 >> 3));
  }
  if (local_90 != 0) {
    FUN_18074b280();
  }
  tree_nodes_recursive_free(&local_70,local_60);
  return;
}




/* FUN_1803e89d0 @ 0x1803e89d0 */

undefined8 * FUN_1803e89d0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong *local_40;
  
  local_48 = 0xfffffffffffffffe;
  puVar8 = param_1;
  FUN_1803c87a0();
  *puVar8 = sound_emitter::vftable;
  plVar1 = puVar8 + 0x14;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar8[0x15] = 0;
  *(undefined4 *)(puVar8 + 0x16) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar8[0x17] = 0;
  puVar8[0x15] = 0;
  *(undefined4 *)(puVar8 + 0x16) = 0;
  plVar9 = puVar8 + 0x18;
  lVar10 = 4;
  local_40 = plVar1;
  _eh_vector_constructor_iterator_(plVar9,8,4,ptr_holder_init_null,refcounted_release);
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)((longlong)param_1 + 0x9a) = 1;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  plVar2 = (longlong *)param_1[0x1c];
  param_1[0x1c] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  do {
    plVar2 = (longlong *)*plVar9;
    *plVar9 = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar9 = plVar9 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  local_128 = rglVarString::vftable;
  local_120 = (char *)0x0;
  local_118 = 0;
  local_110 = lVar10;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_120 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Event_Path_180b06720._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Event_Path_180b06720._8_2_;
  pcVar7[10] = s_Event_Path_180b06720[10];
  local_118 = 10;
  local_110._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_128,plVar1,0);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_100 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Play_On_Startup_180b06710._12_4_;
  uVar3 = s_Play_On_Startup_180b06710._8_4_;
  uVar5 = s_Play_On_Startup_180b06710._4_4_;
  *(undefined4 *)pcVar7 = s_Play_On_Startup_180b06710._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  local_f8 = 0xf;
  local_f0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_108,(longlong)param_1 + 0x9a,3);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_e0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Is_Static_180b06700._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Is_Static_180b06700._8_2_;
  local_d8 = 9;
  local_d0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_e8,param_1 + 0x13,3);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_c0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Override_Sound_180b066f0._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_Override_Sound_180b066f0._8_4_;
  *(undefined2 *)(pcVar7 + 0xc) = s_Override_Sound_180b066f0._12_2_;
  pcVar7[0xe] = s_Override_Sound_180b066f0[0xe];
  local_b8 = 0xe;
  local_b0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0xf,3);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
  *pcVar7 = '\0';
  local_a0 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Overrided_Volume_Multiplier_180b06788._12_4_;
  uVar3 = s_Overrided_Volume_Multiplier_180b06788._8_4_;
  uVar5 = s_Overrided_Volume_Multiplier_180b06788._4_4_;
  *(undefined4 *)pcVar7 = s_Overrided_Volume_Multiplier_180b06788._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  *(undefined8 *)(pcVar7 + 0x10) = s_Overrided_Volume_Multiplier_180b06788._16_8_;
  *(undefined4 *)(pcVar7 + 0x18) = s_Overrided_Volume_Multiplier_180b06788._24_4_;
  local_98 = 0x1b;
  local_90._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_a8,param_1 + 0x12,1);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar7 = '\0';
  local_80 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Overrided_Max_Distance_180b06770._12_4_;
  uVar3 = s_Overrided_Max_Distance_180b06770._8_4_;
  uVar5 = s_Overrided_Max_Distance_180b06770._4_4_;
  *(undefined4 *)pcVar7 = s_Overrided_Max_Distance_180b06770._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  *(undefined4 *)(pcVar7 + 0x10) = s_Overrided_Max_Distance_180b06770._16_4_;
  *(undefined2 *)(pcVar7 + 0x14) = s_Overrided_Max_Distance_180b06770._20_2_;
  pcVar7[0x16] = s_Overrided_Max_Distance_180b06770[0x16];
  local_78 = 0x16;
  local_70._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_88,param_1 + 0x11,1);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar7 = '\0';
  local_60 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar4 = s_Overrided_Min_Distance_180b06758._12_4_;
  uVar3 = s_Overrided_Min_Distance_180b06758._8_4_;
  uVar5 = s_Overrided_Min_Distance_180b06758._4_4_;
  local_50 = CONCAT44(local_50._4_4_,uVar6);
  *(undefined4 *)pcVar7 = s_Overrided_Min_Distance_180b06758._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar5;
  *(undefined4 *)(pcVar7 + 8) = uVar3;
  *(undefined4 *)(pcVar7 + 0xc) = uVar4;
  *(undefined4 *)(pcVar7 + 0x10) = s_Overrided_Min_Distance_180b06758._16_4_;
  *(undefined2 *)(pcVar7 + 0x14) = s_Overrided_Min_Distance_180b06758._20_2_;
  pcVar7[0x16] = s_Overrided_Min_Distance_180b06758[0x16];
  local_58 = 0x16;
  FUN_1803c9470(param_1,&local_68,param_1 + 0x10,1);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  return param_1;
}




/* FUN_1803e8ff0 @ 0x1803e8ff0 */

void * FUN_1803e8ff0(void *param_1,ulonglong param_2)

{
  FUN_1803e9030();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803e9030 @ 0x1803e9030 */

void FUN_1803e9030(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  
  *param_1 = sound_emitter::vftable;
  if (*(char *)((longlong)param_1 + 0x109) == '\0') {
    if ((((longlong *)param_1[0x1c] != (longlong *)0x0) &&
        (cVar4 = (**(code **)(*(longlong *)param_1[0x1c] + 0xe0))(), cVar4 != '\0')) &&
       (cVar4 = (**(code **)(*(longlong *)param_1[0x1c] + 0x88))(), cVar4 != '\0')) {
      (**(code **)(*(longlong *)param_1[0x1c] + 0x70))();
    }
  }
  else {
    FUN_1803e9210();
  }
  plVar5 = (longlong *)param_1[0x1c];
  param_1[0x1c] = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  plVar5 = param_1 + 0x18;
  lVar6 = 4;
  do {
    plVar1 = (longlong *)*plVar5;
    *plVar5 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar5 = plVar5 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  if ((longlong *)param_1[0x1c] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1c] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x18,8,4,refcounted_release);
  param_1[0x14] = rglVarString::vftable;
  if (param_1[0x15] != 0) {
    FUN_18074b280();
  }
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x14] = rglString_base::vftable;
  *param_1 = rglNative_script_component::vftable;
  if (param_1[0xb] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglScript_component::vftable;
  puVar3 = (undefined8 *)param_1[6];
  while (puVar3 != (undefined8 *)0x0) {
    FUN_180353370(param_1 + 4,*puVar3);
    puVar2 = (undefined8 *)puVar3[1];
    puVar3[5] = rglString_base::vftable;
    FUN_18074b280(puVar3);
    puVar3 = puVar2;
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1803e9210 @ 0x1803e9210 */

void FUN_1803e9210(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar2 = (longlong *)(param_1 + 0xc0);
  lVar3 = 4;
  do {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      cVar1 = (**(code **)(*(longlong *)*plVar2 + 0xe0))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*(longlong *)*plVar2 + 0x88))();
        if (cVar1 != '\0') {
          (**(code **)(*(longlong *)*plVar2 + 0x70))();
        }
      }
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}




/* FUN_1803e9270 @ 0x1803e9270 */

void FUN_1803e9270(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float fVar8;
  
  fVar3 = DAT_180b273a0;
  fVar2 = DAT_180b272e0;
  fVar1 = DAT_180b26960;
  plVar5 = (longlong *)(param_1 + 0xc0);
  lVar6 = 4;
  fVar10 = 0.0;
  fVar12 = *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x43a8);
  fVar9 = DAT_180b26e1c;
  do {
    uVar7 = FUN_1809dd4e0(fVar12 * fVar1);
    fVar8 = (float)((ulonglong)uVar7 >> 0x20);
    fVar12 = fVar12 + fVar3;
    fVar11 = fVar9 * (float)uVar7;
    fVar9 = fVar9 * fVar8 - fVar10 * (float)uVar7;
    fVar10 = fVar11 + fVar10 * fVar8;
    if ((longlong *)*plVar5 != (longlong *)0x0) {
      cVar4 = (**(code **)(*(longlong *)*plVar5 + 0xe0))();
      if (cVar4 != '\0') {
        cVar4 = (**(code **)(*(longlong *)*plVar5 + 0x88))();
        if (cVar4 != '\0') {
          local_84 = fVar10 * fVar2 + *(float *)(DAT_180d91d00 + 0x1bc);
          local_88 = fVar9 * fVar2 + *(float *)(DAT_180d91d00 + 0x1b8);
          local_80 = *(undefined4 *)(DAT_180d91d00 + 0x1c0);
          local_7c = 0x7f7fffff;
          (**(code **)(*(longlong *)*plVar5 + 0xb0))((longlong *)*plVar5,&local_88);
        }
      }
    }
    plVar5 = plVar5 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}




/* FUN_1803e9400 @ 0x1803e9400 */

void FUN_1803e9400(longlong *param_1)

{
  char cVar1;
  char cVar2;
  
  if ((*(char *)(DAT_180d91d00 + 0x208) == '\0') && (0 < (int)param_1[0x16])) {
    if (((*(char *)((longlong)param_1 + 0x109) != '\0') ||
        (((longlong *)param_1[0x1c] == (longlong *)0x0 ||
         (cVar1 = (**(code **)(*(longlong *)param_1[0x1c] + 0xe0))(), cVar1 == '\0')))) &&
       (((*(char *)((longlong)param_1 + 0x109) == '\0' ||
         (((cVar1 = (**(code **)(*(longlong *)param_1[0x18] + 0xe0))(), cVar1 == '\0' ||
           (cVar1 = (**(code **)(*(longlong *)param_1[0x19] + 0xe0))(), cVar1 == '\0')) ||
          (cVar1 = (**(code **)(*(longlong *)param_1[0x1a] + 0xe0))(), cVar1 == '\0')))) ||
        (cVar1 = (**(code **)(*(longlong *)param_1[0x1b] + 0xe0))(), cVar1 == '\0')))) {
      (**(code **)(*param_1 + 400))(param_1);
    }
    if (*(char *)((longlong)param_1 + 0x109) == '\0') {
      (**(code **)(*(longlong *)param_1[0x1c] + 0xb0))((longlong *)param_1[0x1c],param_1[3] + 0xa0);
    }
    else {
      FUN_1803e9270(param_1);
    }
    cVar1 = *(char *)(*(longlong *)(param_1[3] + 0x20) + 0x2aa2);
    if (((*(char *)((longlong)param_1 + 0x109) != '\0') ||
        (cVar2 = FUN_1803ea250(param_1), cVar2 != '\0')) && (cVar1 == '\0')) {
      (**(code **)(*param_1 + 0x198))(param_1);
    }
  }
  return;
}




/* FUN_1803e9530 @ 0x1803e9530 */

void FUN_1803e9530(longlong *param_1)

{
  char cVar1;
  
  if (*(char *)(DAT_180d91d00 + 0x208) == '\0') {
    if (*(char *)((longlong)param_1 + 0x109) == '\0') {
      if ((longlong *)param_1[0x1c] != (longlong *)0x0) {
        cVar1 = (**(code **)(*(longlong *)param_1[0x1c] + 0xe0))();
        if (cVar1 != '\0') {
          if ((char)param_1[0x13] == '\0') {
            (**(code **)(*(longlong *)param_1[0x1c] + 0xb0))
                      ((longlong *)param_1[0x1c],param_1[3] + 0xa0);
          }
          if ((((char)param_1[0x21] == '\0') &&
              (*(char *)(*(longlong *)(param_1[3] + 0x20) + 0x2aa2) != '\0')) &&
             (*(char *)(*(longlong *)(param_1[3] + 0x20) + 0x994e0) != '\0')) {
            (**(code **)(*param_1 + 0x198))(param_1);
            if ((char)param_1[0x13] == '\0') {
              (**(code **)(*(longlong *)param_1[0x1c] + 0xb0))
                        ((longlong *)param_1[0x1c],param_1[3] + 0xa0);
            }
            *(undefined1 *)(param_1 + 0x21) = 1;
          }
        }
      }
    }
    else {
      FUN_1803e9270();
      if ((((char)param_1[0x21] == '\0') &&
          (*(char *)(*(longlong *)(param_1[3] + 0x20) + 0x2aa2) != '\0')) &&
         (*(char *)(*(longlong *)(param_1[3] + 0x20) + 0x994e0) != '\0')) {
        (**(code **)(*param_1 + 0x198))(param_1);
        *(undefined1 *)(param_1 + 0x21) = 1;
        return;
      }
    }
  }
  return;
}




/* sound_event_editor_ui @ 0x1803e9650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void sound_event_editor_ui(undefined8 param_1)

{
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined ***local_220 [2];
  undefined8 local_210;
  undefined **local_208 [11];
  undefined4 local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_210 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_228 = 0;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 10;
  strcpy_s(local_190,0x40,"Event Path");
  conststring64_construct_from_string(local_208,&local_1a8);
  local_1b0 = 0;
  local_228 = 1;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xf;
  strcpy_s(local_130,0x40,"Play On Startup");
  conststring64_construct_from_string(local_208,&local_148);
  local_1b0 = 3;
  local_228 = 2;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x16;
  strcpy_s(local_d0,0x40,"Overrided Max Distance");
  conststring64_construct_from_string(local_208,&local_e8);
  local_1b0 = 1;
  local_228 = 4;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x16;
  strcpy_s(local_70,0x40,"Overrided Min Distance");
  conststring64_construct_from_string(local_208,&local_88);
  local_1b0 = 1;
  local_228 = 8;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  return;
}




/* FUN_1803e9910 @ 0x1803e9910 */

void FUN_1803e9910(longlong *param_1)

{
  if (*(code **)(*param_1 + 0x1a0) == thunk_FUN_1803ea090) {
    FUN_1803ea090();
    return;
  }
  (**(code **)(*param_1 + 0x1a0))();
  return;
}




/* thunk_FUN_1803ea090 @ 0x1803e9940 */

void thunk_FUN_1803ea090(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar2 = (longlong *)(param_1 + 0xc0);
  lVar4 = 4;
  lVar3 = 4;
  plVar5 = plVar2;
  do {
    if ((longlong *)*plVar5 != (longlong *)0x0) {
      cVar1 = (**(code **)(*(longlong *)*plVar5 + 0xe0))();
      if (cVar1 != '\0') {
        (**(code **)(*(longlong *)*plVar5 + 0x70))();
      }
    }
    plVar5 = plVar5 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  if ((*(char *)(param_1 + 0x109) == '\0') && (*(longlong **)(param_1 + 0xe0) != (longlong *)0x0)) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))();
    if (cVar1 != '\0') {
      (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x70))();
    }
  }
  plVar5 = *(longlong **)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x109) = 0;
  do {
    plVar5 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
    plVar2 = plVar2 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}




/* FUN_1803e9950 @ 0x1803e9950 */

void FUN_1803e9950(longlong param_1)

{
  void *_Src;
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 *_Dst;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  uint uVar12;
  longlong *plVar13;
  ulonglong _Size;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 local_res20;
  undefined **local_e0;
  undefined1 *local_d8;
  uint local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined **local_88;
  void *local_80;
  uint local_78;
  undefined4 local_70;
  undefined4 local_6c;
  longlong *local_68;
  longlong *local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  if (0 < *(int *)(param_1 + 0xb0)) {
    FUN_1803ea090();
    cVar1 = (**(code **)(*DAT_180d91d00 + 0x128))(DAT_180d91d00,param_1 + 0xa0);
    *(char *)(param_1 + 0x109) = cVar1;
    if (cVar1 == '\0') {
      puVar7 = (undefined8 *)
               create_event_by_name(extraout_XMM0_Da,&local_res10,param_1 + 0xa0,
                             *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),1);
      uVar6 = *puVar7;
      *puVar7 = 0;
      plVar10 = *(longlong **)(param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0xe0) = uVar6;
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x38))();
      }
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x38))();
      }
      (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x128))
                (*(longlong **)(param_1 + 0xe0),&local_b8);
      FUN_1803ea190(param_1);
    }
    else {
      local_a8 = rglVarString::vftable;
      local_90 = 0;
      local_a0 = (char *)0x0;
      local_98 = 0;
      pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x21,0x13);
      *pcVar4 = '\0';
      local_a0 = pcVar4;
      uVar2 = FUN_18074b310(pcVar4);
      uVar16 = s_event__mission_ambient_quad_area_180b06730._12_4_;
      uVar15 = s_event__mission_ambient_quad_area_180b06730._8_4_;
      uVar14 = s_event__mission_ambient_quad_area_180b06730._4_4_;
      local_90 = CONCAT44(local_90._4_4_,uVar2);
      *(undefined4 *)pcVar4 = s_event__mission_ambient_quad_area_180b06730._0_4_;
      *(undefined4 *)(pcVar4 + 4) = uVar14;
      *(undefined4 *)(pcVar4 + 8) = uVar15;
      *(undefined4 *)(pcVar4 + 0xc) = uVar16;
      uVar16 = s_event__mission_ambient_quad_area_180b06730._28_4_;
      uVar15 = s_event__mission_ambient_quad_area_180b06730._24_4_;
      uVar14 = s_event__mission_ambient_quad_area_180b06730._20_4_;
      *(undefined4 *)(pcVar4 + 0x10) = s_event__mission_ambient_quad_area_180b06730._16_4_;
      *(undefined4 *)(pcVar4 + 0x14) = uVar14;
      *(undefined4 *)(pcVar4 + 0x18) = uVar15;
      *(undefined4 *)(pcVar4 + 0x1c) = uVar16;
      pcVar4[0x20] = s_event__mission_ambient_quad_area_180b06730[0x20];
      local_98 = 0x20;
      iVar11 = *(int *)(param_1 + 0xb0) + -1;
      if (-1 < iVar11) {
        lVar5 = (longlong)iVar11;
        do {
          if (*(char *)(lVar5 + *(longlong *)(param_1 + 0xa8)) == '/') goto LAB_1803e9a66;
          iVar11 = iVar11 + -1;
          lVar5 = lVar5 + -1;
        } while (-1 < lVar5);
      }
      iVar11 = -1;
LAB_1803e9a66:
      uVar6 = FUN_1807250f0(param_1 + 0xa0,&local_e0,iVar11);
      uVar14 = FUN_180723070(&local_a8,&local_88,uVar6);
      local_e0 = rglVarString::vftable;
      if (local_d8 != (undefined1 *)0x0) {
        uVar14 = FUN_18074b280();
      }
      local_d8 = (undefined1 *)0x0;
      local_c8 = 0;
      local_e0 = rglString_base::vftable;
      puVar7 = (undefined8 *)
               create_event_by_name(uVar14,&local_res10,param_1 + 0xa0,
                             *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),1);
      uVar6 = *puVar7;
      *puVar7 = 0;
      plVar10 = *(longlong **)(param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0xe0) = uVar6;
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x38))();
      }
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x38))();
      }
      FUN_1803ea190(param_1);
      (**(code **)(*DAT_180d91d00 + 0x160))
                (DAT_180d91d00,*(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x50));
      plVar10 = *(longlong **)(param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0xe0) = 0;
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x38))();
      }
      plVar10 = (longlong *)(param_1 + 0xc0);
      local_b8 = (longlong)&PTR_s__north_180a75280 - param_1;
      local_res10 = (longlong *)&DAT_00000004;
      do {
        lVar5 = local_b8;
        plVar13 = local_res10;
        _Dst = (undefined1 *)0x0;
        if (*plVar10 != 0) {
          (**(code **)(*DAT_180d91d00 + 0x160))(DAT_180d91d00,*(undefined4 *)(*plVar10 + 0x50));
          local_res18 = (longlong *)*plVar10;
          *plVar10 = 0;
          if (local_res18 != (longlong *)0x0) {
            (**(code **)(*local_res18 + 0x38))();
          }
        }
        uVar12 = local_78;
        local_res20 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20);
        _Src = *(void **)(lVar5 + -0xc0 + (longlong)plVar10);
        local_e0 = rglVarString::vftable;
        local_res8 = 0;
        uVar3 = local_res8;
        local_res8 = 0;
        local_c8 = 0;
        local_d8 = (undefined1 *)0x0;
        local_d0 = 0;
        local_c4 = 0;
        _Size = (ulonglong)local_78;
        if (local_80 == (void *)0x0) {
LAB_1803e9c48:
          local_res8 = uVar3;
          local_c8 = local_res8;
          if (uVar12 != 0) {
            memcpy(_Dst,local_80,_Size);
          }
        }
        else if (local_78 != 0) {
          iVar11 = local_78 + 1;
          if (iVar11 < 0x10) {
            iVar11 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,0x13);
          *_Dst = 0;
          local_d8 = _Dst;
          uVar3 = FUN_18074b310(_Dst);
          goto LAB_1803e9c48;
        }
        local_d0 = uVar12;
        if (_Dst != (undefined1 *)0x0) {
          _Dst[_Size] = 0;
        }
        local_c4 = local_6c;
        if (_Src != (void *)0x0) {
          lVar5 = -1;
          do {
            lVar9 = lVar5;
            lVar5 = lVar9 + 1;
          } while (*(char *)((longlong)_Src + lVar5) != '\0');
          if (0 < (int)lVar5) {
            uVar12 = (int)lVar5 + uVar12;
            if (uVar12 != 0) {
              uVar3 = uVar12 + 1;
              if (_Dst == (undefined1 *)0x0) {
                if ((int)uVar3 < 0x10) {
                  uVar3 = 0x10;
                }
                _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
                *_Dst = 0;
              }
              else {
                if (uVar3 <= local_res8) goto LAB_1803e9cfe;
                _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar3,0x10,0x13);
              }
              local_d8 = _Dst;
              local_c8 = FUN_18074b310(_Dst);
            }
LAB_1803e9cfe:
            memcpy(_Dst + _Size,_Src,(longlong)((int)lVar9 + 2));
            plVar13 = local_res10;
            local_d0 = uVar12;
          }
        }
        plVar8 = (longlong *)create_event_by_name();
        lVar5 = *plVar8;
        *plVar8 = 0;
        local_68 = (longlong *)*plVar10;
        *plVar10 = lVar5;
        if (local_68 != (longlong *)0x0) {
          (**(code **)(*local_68 + 0x38))();
        }
        if (local_60 != (longlong *)0x0) {
          (**(code **)(*local_60 + 0x38))();
        }
        local_e0 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_d8 = (undefined1 *)0x0;
        local_c8 = 0;
        local_e0 = rglString_base::vftable;
        plVar10 = plVar10 + 1;
        local_res10 = (longlong *)((longlong)plVar13 + -1);
      } while (local_res10 != (longlong *)0x0);
      local_88 = rglVarString::vftable;
      if (local_80 != (void *)0x0) {
        FUN_18074b280();
      }
      local_80 = (void *)0x0;
      local_70 = 0;
      local_88 = rglString_base::vftable;
      local_a8 = rglVarString::vftable;
      FUN_18074b280(local_a0);
      local_a0 = (char *)0x0;
      local_90 = local_90 & 0xffffffff00000000;
      local_a8 = rglString_base::vftable;
    }
    lVar5 = 4;
    if (*(char *)(param_1 + 0x109) == '\0') {
      plVar10 = *(longlong **)(param_1 + 0xe0);
      if (plVar10 != (longlong *)0x0) {
        if (*(char *)(param_1 + 0x78) == '\0') {
          uVar6 = *(undefined8 *)(param_1 + 0xe8);
          uVar14 = (undefined4)uVar6;
          uVar15 = (undefined4)((ulonglong)uVar6 >> 0x20);
          *(undefined8 *)(param_1 + 0x80) = uVar6;
          uVar6 = *(undefined8 *)(param_1 + 0xf0);
          uVar16 = (undefined4)uVar6;
          uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
          *(undefined8 *)(param_1 + 0x88) = uVar6;
          *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0xf8);
        }
        else {
          uVar14 = (undefined4)*(undefined8 *)(param_1 + 0x80);
          uVar15 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x80) >> 0x20);
          uVar16 = (undefined4)*(undefined8 *)(param_1 + 0x88);
          uVar2 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x88) >> 0x20);
        }
        local_b8 = CONCAT44((float)(double)CONCAT44(uVar2,uVar16),
                            (float)(double)CONCAT44(uVar15,uVar14));
        local_b0 = 0;
        local_ac = DAT_180b27598;
        (**(code **)(*plVar10 + 0xf8))(plVar10,&local_b8);
        (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x100))
                  (*(longlong **)(param_1 + 0xe0),(float)*(double *)(param_1 + 0x90));
      }
    }
    else {
      if (*(char *)(param_1 + 0x78) == '\0') {
        *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0xe8);
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0xf0);
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0xf8);
      }
      plVar10 = (longlong *)(param_1 + 0xc0);
      do {
        plVar13 = (longlong *)*plVar10;
        if (plVar13 != (longlong *)0x0) {
          local_b8 = CONCAT44((float)*(double *)(param_1 + 0x88),(float)*(double *)(param_1 + 0x80))
          ;
          local_b0 = 0;
          local_ac = 0x7f7fffff;
          (**(code **)(*plVar13 + 0xf8))(plVar13,&local_b8);
          (**(code **)(*(longlong *)*plVar10 + 0x100))
                    ((longlong *)*plVar10,(float)*(double *)(param_1 + 0x90));
        }
        plVar10 = plVar10 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  return;
}




/* FUN_1803e9fe0 @ 0x1803e9fe0 */

void FUN_1803e9fe0(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  
  if (*(char *)((longlong)param_1 + 0x109) != '\0') {
    plVar2 = param_1 + 0x18;
    lVar3 = 4;
    do {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x68))();
      }
      plVar2 = plVar2 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    FUN_1803e9270(param_1);
    return;
  }
  if ((longlong *)param_1[0x1c] != (longlong *)0x0) {
    cVar1 = (**(code **)(*(longlong *)param_1[0x1c] + 0xe0))();
    if (cVar1 != '\0') {
      (**(code **)(*(longlong *)param_1[0x1c] + 0x68))();
                    /* WARNING: Could not recover jumptable at 0x0001803ea077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)param_1[0x1c] + 0xb0))((longlong *)param_1[0x1c],param_1[3] + 0xa0);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001803ea089. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 400))(param_1);
  return;
}




/* FUN_1803ea090 @ 0x1803ea090 */

void FUN_1803ea090(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar2 = (longlong *)(param_1 + 0xc0);
  lVar4 = 4;
  lVar3 = 4;
  plVar5 = plVar2;
  do {
    if ((longlong *)*plVar5 != (longlong *)0x0) {
      cVar1 = (**(code **)(*(longlong *)*plVar5 + 0xe0))();
      if (cVar1 != '\0') {
        (**(code **)(*(longlong *)*plVar5 + 0x70))();
      }
    }
    plVar5 = plVar5 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  if ((*(char *)(param_1 + 0x109) == '\0') && (*(longlong **)(param_1 + 0xe0) != (longlong *)0x0)) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))();
    if (cVar1 != '\0') {
      (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x70))();
    }
  }
  plVar5 = *(longlong **)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x109) = 0;
  do {
    plVar5 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
    plVar2 = plVar2 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}




/* FUN_1803ea190 @ 0x1803ea190 */

void FUN_1803ea190(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  float fVar3;
  float local_18;
  float local_14;
  
  if (((*(char *)(param_1 + 0x109) == '\0') && (*(longlong **)(param_1 + 0xe0) != (longlong *)0x0))
     && (cVar1 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))(), cVar1 != '\0')) {
    plVar2 = *(longlong **)(param_1 + 0xe0);
  }
  else {
    if (*(char *)(param_1 + 0x109) == '\0') {
      return;
    }
    plVar2 = *(longlong **)(param_1 + 0xe0);
    if (plVar2 == (longlong *)0x0) {
      return;
    }
  }
  (**(code **)(*plVar2 + 0x130))(plVar2,&local_18);
  *(double *)(param_1 + 0xe8) = (double)local_18;
  *(double *)(param_1 + 0xf0) = (double)local_14;
  fVar3 = (float)(**(code **)(**(longlong **)(param_1 + 0xe0) + 0x110))();
  *(double *)(param_1 + 0xf8) = (double)fVar3;
  fVar3 = (float)(**(code **)(**(longlong **)(param_1 + 0xe0) + 0x118))();
  *(double *)(param_1 + 0x100) = (double)fVar3;
  return;
}




/* FUN_1803ea250 @ 0x1803ea250 */

undefined8 FUN_1803ea250(longlong param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x109) == '\0') && (*(longlong **)(param_1 + 0xe0) != (longlong *)0x0)) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* sound_trigger_shape_sphere_ui @ 0x1803ea290 */

undefined8 * sound_trigger_shape_sphere_ui(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  FUN_1803e89d0();
  *param_1 = ambient_sound_emitter::vftable;
  param_1[0x23] = rglString_base::vftable;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x23] = rglVarString::vftable;
  param_1[0x26] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  plVar1 = param_1 + 0x28;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[0x2b] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,"Sphere");
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((longlong)param_1 + 0x164) = 0;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_c0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar3 = s_Is_Master_Sound_180b06978._12_4_;
  uVar2 = s_Is_Master_Sound_180b06978._8_4_;
  uVar5 = s_Is_Master_Sound_180b06978._4_4_;
  *(undefined4 *)pcVar6 = s_Is_Master_Sound_180b06978._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar5;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  local_b8 = 0xf;
  local_b0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0x22,3);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar6 = '\0';
  local_a0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar3 = s_Is_Master_Supressor_180b069d0._12_4_;
  uVar2 = s_Is_Master_Supressor_180b069d0._8_4_;
  uVar5 = s_Is_Master_Supressor_180b069d0._4_4_;
  *(undefined4 *)pcVar6 = s_Is_Master_Supressor_180b069d0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar5;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined4 *)(pcVar6 + 0x10) = s_Is_Master_Supressor_180b069d0._16_4_;
  local_98 = 0x13;
  local_90._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_a8,(longlong)param_1 + 0x111,3);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_80 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Is_Triggered_180b069c0._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Is_Triggered_180b069c0._8_4_;
  pcVar6[0xc] = s_Is_Triggered_180b069c0[0xc];
  local_78 = 0xc;
  local_70._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_88,param_1 + 0x27,3);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_60 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  local_50 = CONCAT44(local_50._4_4_,uVar5);
  *(undefined8 *)pcVar6 = s_Trigger_Shape_180b069b0._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Trigger_Shape_180b069b0._8_4_;
  *(undefined2 *)(pcVar6 + 0xc) = s_Trigger_Shape_180b069b0._12_2_;
  local_58 = 0xd;
  FUN_1803c9470(param_1,&local_68,plVar1,9);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  return param_1;
}




/* FUN_1803ea5d0 @ 0x1803ea5d0 */

void * FUN_1803ea5d0(void *param_1,ulonglong param_2)

{
  *(undefined8 *)((longlong)param_1 + 0x140) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x148) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x148) = 0;
  *(undefined4 *)((longlong)param_1 + 0x158) = 0;
  *(undefined8 *)((longlong)param_1 + 0x140) = rglString_base::vftable;
  *(undefined8 *)((longlong)param_1 + 0x118) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x120) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x120) = 0;
  *(undefined4 *)((longlong)param_1 + 0x130) = 0;
  *(undefined8 *)((longlong)param_1 + 0x118) = rglString_base::vftable;
  FUN_1803e9030(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803ea690 @ 0x1803ea690 */

void FUN_1803ea690(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
  sound_trigger_shape_sphere_ui(uVar1,param_2,param_1);
  return;
}




/* FUN_1803ea6e0 @ 0x1803ea6e0 */

void FUN_1803ea6e0(longlong param_1)

{
  sound_trigger_sphere_shape();
  if (*(char *)(param_1 + 0x138) != '\0') {
    FUN_1803ece00(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),param_1);
    return;
  }
  return;
}




/* FUN_1803ea720 @ 0x1803ea720 */

void FUN_1803ea720(longlong param_1)

{
  sound_trigger_sphere_shape();
  FUN_1803e9400(param_1);
  if (*(char *)(param_1 + 0x138) != '\0') {
    FUN_1803ece00(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),param_1);
    return;
  }
  return;
}




/* sound_event_validate_slots @ 0x1803ea760 */

bool sound_event_validate_slots(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined **local_50;
  char *local_48;
  uint local_40;
  undefined8 local_38;
  
  if (param_2 != 0) goto LAB_1803ea998;
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x22,0x13);
  *local_48 = '\0';
  uVar5 = FUN_18074b310(local_48);
  uVar4 = s_Ambient_sound_emitter_with_name___180b06988._12_4_;
  uVar3 = s_Ambient_sound_emitter_with_name___180b06988._8_4_;
  uVar7 = s_Ambient_sound_emitter_with_name___180b06988._4_4_;
  local_38 = CONCAT44(local_38._4_4_,uVar5);
  *(undefined4 *)local_48 = s_Ambient_sound_emitter_with_name___180b06988._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar7;
  *(undefined4 *)(local_48 + 8) = uVar3;
  *(undefined4 *)(local_48 + 0xc) = uVar4;
  uVar4 = s_Ambient_sound_emitter_with_name___180b06988._28_4_;
  uVar3 = s_Ambient_sound_emitter_with_name___180b06988._24_4_;
  uVar7 = s_Ambient_sound_emitter_with_name___180b06988._20_4_;
  *(undefined4 *)(local_48 + 0x10) = s_Ambient_sound_emitter_with_name___180b06988._16_4_;
  *(undefined4 *)(local_48 + 0x14) = uVar7;
  *(undefined4 *)(local_48 + 0x18) = uVar3;
  *(undefined4 *)(local_48 + 0x1c) = uVar4;
  *(undefined2 *)(local_48 + 0x20) = s_Ambient_sound_emitter_with_name___180b06988._32_2_;
  local_40 = 0x21;
  iVar8 = *(int *)(param_1 + 0xb0);
  if (0 < iVar8) {
    if (iVar8 + 0x21U != 0) {
      uVar6 = iVar8 + 0x22;
      if (local_48 == (char *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *local_48 = '\0';
      }
      else {
        if (uVar6 <= uVar5) goto LAB_1803ea88d;
        local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar6,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_48);
      local_38 = CONCAT44(local_38._4_4_,uVar7);
    }
LAB_1803ea88d:
    memcpy(local_48 + local_40,*(void **)(param_1 + 0xa8),(longlong)(*(int *)(param_1 + 0xb0) + 1));
    local_40 = iVar8 + 0x21U;
  }
  iVar8 = local_40 + 2;
  if (iVar8 != 0) {
    uVar5 = local_40 + 3;
    if (local_48 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_48 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_38) goto LAB_1803ea913;
      local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar5,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar7);
  }
LAB_1803ea913:
  *(undefined2 *)(local_48 + local_40) = DAT_180af4840;
  (local_48 + local_40)[2] = DAT_180af4842;
  local_40 = iVar8;
  if (lVar1 != 0) {
    puVar2 = *(undefined1 **)(lVar1 + 0x2b8);
    puVar9 = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      puVar9 = puVar2;
    }
    FUN_180723470(&local_50,"(of entity \"%s\") ",puVar9);
  }
  FUN_180723470(&local_50," has an invalid sound in %s slot.\n","Event Path");
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
LAB_1803ea998:
  return param_2 != 0;
}




/* sound_trigger_editor_ui @ 0x1803ea9c0 */

void sound_trigger_editor_ui(longlong *param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x10);
  if ((iVar3 == 0xc) && (iVar2 = strcmp(*(char **)(param_2 + 8),"Is Triggered"), iVar2 == 0)) {
    if ((char)param_1[0x27] == '\0') {
      FUN_1803ecd70(*(undefined8 *)(param_1[3] + 0x20),param_1);
      return;
    }
    FUN_1803ece00();
    return;
  }
  if ((iVar3 == 10) && (iVar2 = strcmp(*(char **)(param_2 + 8),"Event Path"), iVar2 == 0)) {
    if ((char)param_1[0x27] == '\0') {
      return;
    }
    *(undefined1 *)((longlong)param_1 + 0x164) = 0;
    return;
  }
  if ((((iVar3 != 0x16) ||
       (iVar2 = strcmp(*(char **)(param_2 + 8),"Send Daytime Parameter"), iVar2 != 0)) &&
      ((iVar3 != 0x17 ||
       (iVar2 = strcmp(*(char **)(param_2 + 8),"Send Rainfall Parameter"), iVar2 != 0)))) &&
     ((iVar3 != 0x13 || (iVar2 = strcmp(*(char **)(param_2 + 8),"Send Mood Parameter"), iVar2 != 0))
     )) {
    if (iVar3 != 0xd) {
      return;
    }
    iVar3 = strcmp(*(char **)(param_2 + 8),"Trigger Shape");
    if (iVar3 != 0) {
      return;
    }
    sound_trigger_sphere_shape(param_1);
  }
  cVar1 = FUN_1803ecca0(param_1);
  if (cVar1 == '\0') {
    if ((longlong *)param_1[0x1c] == (longlong *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*(longlong *)param_1[0x1c] + 0x88))();
    if (cVar1 == '\0') {
      return;
    }
    if ((undefined **)*param_1 == ambient_sound_emitter::vftable) {
      FUN_1803ea090();
    }
    else {
      (*(code *)((undefined **)*param_1)[0x34])(param_1);
    }
  }
  else {
    FUN_1803e9210(param_1);
  }
  (**(code **)(*param_1 + 0x198))(param_1);
  return;
}




/* sound_trigger_shape_editor_ui @ 0x1803eab40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sound_trigger_shape_editor_ui(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  undefined4 *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  uVar5 = 0xfffffffffffffffe;
  if ((*(int *)(param_2 + 0x10) == 0xd) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"Trigger Shape"), iVar1 == 0)) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
    *pcVar3 = '\0';
    local_58 = pcVar3;
    uVar2 = FUN_18074b310(pcVar3);
    local_48 = CONCAT44(local_48._4_4_,uVar2);
    *(undefined4 *)pcVar3 = s_Sphere_180b051f4._0_4_;
    *(undefined2 *)(pcVar3 + 4) = s_Sphere_180b051f4._4_2_;
    pcVar3[6] = s_Sphere_180b051f4[6];
    local_50 = 6;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (undefined4 *)0x0;
    local_30 = 0;
    puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar4 = 0;
    local_38 = puVar4;
    uVar2 = FUN_18074b310(puVar4);
    local_28 = CONCAT44(local_28._4_4_,uVar2);
    *puVar4 = _DAT_180b051f0;
    local_30 = 3;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1803eacc0 @ 0x1803eacc0 */

void FUN_1803eacc0(longlong *param_1)

{
  if ((char)param_1[0x27] != '\0') {
    FUN_1803ebb50();
    return;
  }
  if (*(char *)(DAT_180d91d00 + 0x208) == '\0') {
    if ((param_1[0x1c] == 0) && (*(char *)((longlong)param_1 + 0x109) == '\0')) {
      (**(code **)(*param_1 + 400))();
    }
    FUN_1803e9fe0(param_1);
    return;
  }
  return;
}




/* map_siege_entity_setup @ 0x1803ead20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void map_siege_entity_setup(longlong param_1)

{
  byte *pbVar1;
  void *_Src;
  undefined4 uVar2;
  undefined **ppuVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined1 *_Dst;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  char *pcVar18;
  longlong *plVar19;
  longlong *plVar20;
  ulonglong uVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar25;
  double dVar26;
  undefined1 auStack_158 [32];
  undefined1 local_138;
  uint local_128;
  longlong *local_120;
  undefined8 local_118;
  char *local_110;
  uint local_108;
  undefined8 local_100;
  undefined **local_f8;
  byte *local_f0;
  uint local_e8;
  undefined8 local_e0;
  longlong *local_d8;
  undefined **local_d0;
  undefined1 *local_c8;
  int local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  longlong *local_b0;
  undefined **local_a8;
  void *pvStack_a0;
  ulonglong local_98;
  undefined4 local_90;
  undefined4 local_8c;
  longlong *local_88;
  undefined8 local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  ulonglong local_50;
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  uVar21 = 0;
  local_128 = 0;
  if ((char)DAT_180d91d00[0x41] != '\0') {
    return;
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = (byte *)0x0;
  local_e8 = 0;
  lVar15 = *(longlong *)(lVar11 + 0x98fd8);
  uVar24 = uVar21;
  if (*(longlong *)(lVar11 + 0x98fe0) - lVar15 >> 5 != 0) {
    do {
      pcVar9 = (char *)0x0;
      local_118 = rglVarString::vftable;
      local_100 = 0;
      local_110 = (char *)0x0;
      local_108 = 0;
      iVar22 = *(int *)(uVar24 + 0x10 + lVar15);
      if (iVar22 == 0) {
LAB_1803eae83:
        uVar17 = 0;
        if (*(longlong *)(uVar24 + 8 + lVar15) != 0) {
          local_108 = 0;
          if (pcVar9 != (char *)0x0) {
            *pcVar9 = '\0';
          }
          local_100 = local_100 & 0xffffffff;
          uVar17 = 0;
        }
      }
      else {
        iVar22 = iVar22 + 1;
        if (iVar22 < 0x10) {
          iVar22 = 0x10;
        }
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar22,0x13);
        *pcVar9 = '\0';
        local_110 = pcVar9;
        uVar5 = FUN_18074b310(pcVar9);
        local_100 = CONCAT44(local_100._4_4_,uVar5);
        iVar22 = *(int *)(uVar24 + 0x10 + lVar15);
        if (iVar22 == 0) goto LAB_1803eae83;
        memcpy(pcVar9,*(void **)(uVar24 + 8 + lVar15),(ulonglong)(iVar22 + 1));
        local_108 = *(uint *)(uVar24 + 0x10 + lVar15);
        local_100 = CONCAT44(*(undefined4 *)(uVar24 + 0x1c + lVar15),(undefined4)local_100);
        uVar17 = local_108;
      }
      lVar15 = 0;
      if (uVar17 != 0) {
        uVar23 = (ulonglong)uVar17;
        pcVar18 = pcVar9;
        do {
          if ((byte)(*pcVar18 + 0xbfU) < 0x1a) {
            *pcVar18 = *pcVar18 + ' ';
          }
          pcVar18 = pcVar18 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
      if (uVar17 == 5) {
        while (lVar16 = lVar15 + 1, pcVar9[lVar15] == "siege"[lVar15]) {
          lVar15 = lVar16;
          if (lVar16 == 6) {
            local_118 = rglVarString::vftable;
            if (pcVar9 != (char *)0x0) {
              FUN_18074b280(pcVar9);
            }
            local_110 = (char *)0x0;
            local_100 = local_100 & 0xffffffff00000000;
            local_118 = rglString_base::vftable;
            uVar21 = (ulonglong)local_128;
            goto LAB_1803eafa4;
          }
        }
      }
      local_118 = rglVarString::vftable;
      if (pcVar9 != (char *)0x0) {
        FUN_18074b280(pcVar9);
      }
      local_110 = (char *)0x0;
      local_100 = local_100 & 0xffffffff00000000;
      local_118 = rglString_base::vftable;
      uVar17 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar17;
      uVar24 = uVar24 + 0x20;
      lVar15 = *(longlong *)(lVar11 + 0x98fd8);
    } while ((ulonglong)(longlong)(int)uVar17 <
             (ulonglong)(*(longlong *)(lVar11 + 0x98fe0) - lVar15 >> 5));
    uVar21 = (ulonglong)local_128;
  }
LAB_1803eafa4:
  if ((int)local_e8 < 1) {
    uVar17 = *(uint *)(param_1 + 0xb0);
    if (*(longlong *)(param_1 + 0xa8) == 0) {
LAB_1803eb029:
      if (uVar17 != 0) {
        memcpy(local_f0,*(void **)(param_1 + 0xa8),(ulonglong)uVar17);
      }
    }
    else if (uVar17 != 0) {
      uVar6 = uVar17 + 1;
      if (local_f0 == (byte *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        local_f0 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *local_f0 = 0;
      }
      else {
        if (uVar6 <= (uint)local_e0) goto LAB_1803eb029;
        local_138 = 0x13;
        local_f0 = (byte *)crash_handle_exception(DAT_180d9d9a8,local_f0,uVar6,0x10);
      }
      uVar5 = FUN_18074b310(local_f0);
      local_e0 = CONCAT44(local_e0._4_4_,uVar5);
      goto LAB_1803eb029;
    }
    if (local_f0 != (byte *)0x0) {
      local_f0[uVar17] = 0;
    }
    local_e0 = CONCAT44(*(undefined4 *)(param_1 + 0xbc),(uint)local_e0);
    local_e8 = uVar17;
    if (0 < (int)uVar17) goto LAB_1803eb069;
  }
  else {
LAB_1803eb069:
    uVar17 = *(uint *)(param_1 + 0x128);
    if (local_e8 == uVar17) {
      if (local_e8 != 0) {
        pbVar10 = local_f0;
        do {
          pbVar1 = pbVar10 + (*(longlong *)(param_1 + 0x120) - (longlong)local_f0);
          uVar17 = (uint)*pbVar10 - (uint)*pbVar1;
          if (uVar17 != 0) break;
          pbVar10 = pbVar10 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1803eb0ad:
      if (uVar17 == 0) goto LAB_1803eb6c2;
    }
    else if (local_e8 == 0) goto LAB_1803eb0ad;
    FUN_1803ea090(param_1);
    cVar4 = (**(code **)(*DAT_180d91d00 + 0x128))(DAT_180d91d00,&local_f8);
    *(char *)(param_1 + 0x109) = cVar4;
    if (cVar4 == '\0') {
      local_138 = 0;
      puVar13 = (undefined8 *)
                create_event_by_name(extraout_XMM0_Da,&local_b0,&local_f8,
                              *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20));
      uVar12 = *puVar13;
      *puVar13 = 0;
      local_118 = *(undefined ***)(param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0xe0) = uVar12;
      if (local_118 != (undefined **)0x0) {
        (**(code **)(*local_118 + 0x38))();
      }
      if (local_b0 != (longlong *)0x0) {
        (**(code **)(*local_b0 + 0x38))();
      }
    }
    else {
      local_68 = rglVarString::vftable;
      local_50 = 0;
      local_60 = (char *)0x0;
      local_58 = 0;
      pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x21,0x13);
      *pcVar9 = '\0';
      local_60 = pcVar9;
      uVar7 = FUN_18074b310(pcVar9);
      uVar2 = s_event__mission_ambient_quad_area_180b06730._12_4_;
      uVar25 = s_event__mission_ambient_quad_area_180b06730._8_4_;
      uVar5 = s_event__mission_ambient_quad_area_180b06730._4_4_;
      local_50 = CONCAT44(local_50._4_4_,uVar7);
      *(undefined4 *)pcVar9 = s_event__mission_ambient_quad_area_180b06730._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar5;
      *(undefined4 *)(pcVar9 + 8) = uVar25;
      *(undefined4 *)(pcVar9 + 0xc) = uVar2;
      uVar2 = s_event__mission_ambient_quad_area_180b06730._28_4_;
      uVar25 = s_event__mission_ambient_quad_area_180b06730._24_4_;
      uVar5 = s_event__mission_ambient_quad_area_180b06730._20_4_;
      *(undefined4 *)(pcVar9 + 0x10) = s_event__mission_ambient_quad_area_180b06730._16_4_;
      *(undefined4 *)(pcVar9 + 0x14) = uVar5;
      *(undefined4 *)(pcVar9 + 0x18) = uVar25;
      *(undefined4 *)(pcVar9 + 0x1c) = uVar2;
      pcVar9[0x20] = s_event__mission_ambient_quad_area_180b06730[0x20];
      local_58 = 0x20;
      iVar22 = local_e8 - 1;
      lVar11 = (longlong)iVar22;
      if (-1 < iVar22) {
        do {
          if (local_f0[lVar11] == 0x2f) goto LAB_1803eb17a;
          iVar22 = iVar22 + -1;
          lVar11 = lVar11 + -1;
        } while (-1 < lVar11);
      }
      iVar22 = -1;
LAB_1803eb17a:
      uVar12 = FUN_1807250f0(&local_f8,&local_d0,iVar22);
      uVar5 = FUN_180723070(&local_68,&local_a8,uVar12);
      local_d0 = rglVarString::vftable;
      if (local_c8 != (undefined1 *)0x0) {
        uVar5 = FUN_18074b280();
      }
      local_c8 = (undefined1 *)0x0;
      local_b8 = 0;
      local_d0 = rglString_base::vftable;
      local_138 = 1;
      puVar13 = (undefined8 *)
                create_event_by_name(uVar5,&local_120,param_1 + 0xa0,
                              *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20));
      uVar12 = *puVar13;
      *puVar13 = 0;
      local_d8 = *(longlong **)(param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0xe0) = uVar12;
      if (local_d8 != (longlong *)0x0) {
        (**(code **)(*local_d8 + 0x38))();
      }
      if (local_120 != (longlong *)0x0) {
        (**(code **)(*local_120 + 0x38))();
      }
      FUN_1803ea190(param_1);
      (**(code **)(*DAT_180d91d00 + 0x160))
                (DAT_180d91d00,*(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x50));
      local_d8 = *(longlong **)(param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0xe0) = 0;
      if (local_d8 != (longlong *)0x0) {
        (**(code **)(*local_d8 + 0x38))();
      }
      plVar20 = (longlong *)(param_1 + 0xc0);
      local_118 = (undefined **)((longlong)&PTR_s__north_180a752a0 - param_1);
      local_120 = (longlong *)&DAT_00000004;
      do {
        ppuVar3 = local_118;
        plVar19 = local_120;
        if (*plVar20 != 0) {
          (**(code **)(*DAT_180d91d00 + 0x160))(DAT_180d91d00,*(undefined4 *)(*plVar20 + 0x50));
          local_88 = (longlong *)*plVar20;
          *plVar20 = 0;
          if (local_88 != (longlong *)0x0) {
            (**(code **)(*local_88 + 0x38))();
          }
        }
        local_80 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20);
        _Src = *(void **)((longlong)(ppuVar3 + -0x18) + (longlong)plVar20);
        _Dst = (undefined1 *)0x0;
        local_d0 = rglVarString::vftable;
        local_d8 = (longlong *)0x0;
        local_b8 = 0;
        local_c8 = (undefined1 *)0x0;
        local_c0 = 0;
        local_b4 = 0;
        uVar17 = (uint)uVar21 | 2;
        iVar22 = (int)local_98;
        uVar21 = local_98 & 0xffffffff;
        local_128 = uVar17;
        if (pvStack_a0 == (void *)0x0) {
LAB_1803eb34c:
          if (iVar22 != 0) {
            memcpy(_Dst,pvStack_a0,uVar21);
          }
        }
        else if ((int)local_98 != 0) {
          iVar8 = (int)local_98 + 1;
          if (iVar8 < 0x10) {
            iVar8 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
          *_Dst = 0;
          local_c8 = _Dst;
          local_d8 = (longlong *)FUN_18074b310(_Dst);
          local_b8 = SUB84(local_d8,0);
          goto LAB_1803eb34c;
        }
        local_c0 = iVar22;
        if (_Dst != (undefined1 *)0x0) {
          _Dst[uVar21] = 0;
        }
        local_b4 = local_8c;
        if (_Src != (void *)0x0) {
          lVar11 = -1;
          do {
            lVar15 = lVar11;
            lVar11 = lVar15 + 1;
          } while (*(char *)(lVar11 + (longlong)_Src) != '\0');
          plVar19 = local_120;
          if (0 < (int)lVar11) {
            iVar22 = (int)lVar11 + iVar22;
            if (iVar22 != 0) {
              uVar17 = iVar22 + 1;
              if (_Dst == (undefined1 *)0x0) {
                if ((int)uVar17 < 0x10) {
                  uVar17 = 0x10;
                }
                _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar17,0x13);
                *_Dst = 0;
              }
              else {
                if (uVar17 <= (uint)local_d8) goto LAB_1803eb3fe;
                local_138 = 0x13;
                _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar17,0x10);
              }
              local_c8 = _Dst;
              local_b8 = FUN_18074b310(_Dst);
            }
LAB_1803eb3fe:
            memcpy(_Dst + uVar21,_Src,(longlong)((int)lVar15 + 2));
            plVar19 = local_120;
            uVar17 = local_128;
            local_c0 = iVar22;
          }
        }
        local_138 = 1;
        plVar14 = (longlong *)create_event_by_name();
        lVar11 = *plVar14;
        *plVar14 = 0;
        local_78 = (longlong *)*plVar20;
        *plVar20 = lVar11;
        if (local_78 != (longlong *)0x0) {
          (**(code **)(*local_78 + 0x38))();
        }
        if (local_b0 != (longlong *)0x0) {
          (**(code **)(*local_b0 + 0x38))();
        }
        local_128 = uVar17 & 0xfffffffd;
        uVar21 = (ulonglong)local_128;
        local_d0 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_c8 = (undefined1 *)0x0;
        local_b8 = 0;
        local_d0 = rglString_base::vftable;
        plVar20 = plVar20 + 1;
        local_120 = (longlong *)((longlong)plVar19 + -1);
      } while (local_120 != (longlong *)0x0);
      local_a8 = rglVarString::vftable;
      if (pvStack_a0 != (void *)0x0) {
        FUN_18074b280();
      }
      pvStack_a0 = (void *)0x0;
      local_90 = 0;
      local_a8 = rglString_base::vftable;
      local_68 = rglVarString::vftable;
      FUN_18074b280(local_60);
      local_60 = (char *)0x0;
      local_50 = local_50 & 0xffffffff00000000;
      local_68 = rglString_base::vftable;
    }
    lVar11 = 4;
    FUN_1803ea190(param_1);
    if (*(char *)(param_1 + 0x109) == '\0') {
      plVar20 = *(longlong **)(param_1 + 0xe0);
      if (plVar20 != (longlong *)0x0) {
        if (*(char *)(param_1 + 0x78) == '\0') {
          dVar26 = *(double *)(param_1 + 0xe8);
          *(double *)(param_1 + 0x80) = dVar26;
          uVar12 = *(undefined8 *)(param_1 + 0xf0);
          uVar5 = (undefined4)uVar12;
          uVar25 = (undefined4)((ulonglong)uVar12 >> 0x20);
          *(undefined8 *)(param_1 + 0x88) = uVar12;
          *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0xf8);
        }
        else {
          uVar5 = (undefined4)*(undefined8 *)(param_1 + 0x88);
          uVar25 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x88) >> 0x20);
          dVar26 = *(double *)(param_1 + 0x80);
        }
        local_118 = (undefined **)CONCAT44((float)(double)CONCAT44(uVar25,uVar5),(float)dVar26);
        local_110 = (char *)((ulonglong)DAT_180b27598 << 0x20);
        (**(code **)(*plVar20 + 0xf8))(plVar20,&local_118);
        (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x100))
                  (*(longlong **)(param_1 + 0xe0),(float)*(double *)(param_1 + 0x90));
      }
    }
    else {
      if (*(char *)(param_1 + 0x78) == '\0') {
        *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0xe8);
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0xf0);
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0xf8);
      }
      plVar20 = (longlong *)(param_1 + 0xc0);
      do {
        plVar19 = (longlong *)*plVar20;
        if (plVar19 != (longlong *)0x0) {
          local_118 = (undefined **)
                      CONCAT44((float)*(double *)(param_1 + 0x88),(float)*(double *)(param_1 + 0x80)
                              );
          local_110 = (char *)0x7f7fffff00000000;
          (**(code **)(*plVar19 + 0xf8))(plVar19,&local_118);
          (**(code **)(*(longlong *)*plVar20 + 0x100))
                    ((longlong *)*plVar20,(float)*(double *)(param_1 + 0x90));
        }
        plVar20 = plVar20 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
  }
LAB_1803eb6c2:
  if (*(int *)(param_1 + 0xb0) == 0) {
    lVar11 = FUN_180724280();
    uVar17 = *(uint *)(lVar11 + 0x10);
    uVar21 = (ulonglong)uVar17;
    if (*(longlong *)(lVar11 + 8) != 0) {
      FUN_180722b50(param_1 + 0x118,uVar21);
    }
    if (uVar17 != 0) {
      memcpy(*(void **)(param_1 + 0x120),*(void **)(lVar11 + 8),uVar21);
    }
    *(uint *)(param_1 + 0x128) = uVar17;
    if (*(longlong *)(param_1 + 0x120) != 0) {
      *(undefined1 *)(uVar21 + *(longlong *)(param_1 + 0x120)) = 0;
    }
    uVar5 = *(undefined4 *)(lVar11 + 0x1c);
  }
  else {
    lVar11 = set_sound_event_callback(DAT_180d91d00,param_1 + 0xa0,0);
    if (lVar11 != 0) {
      lVar15 = FUN_180724280();
      uVar17 = *(uint *)(lVar15 + 0x10);
      uVar21 = (ulonglong)uVar17;
      if (*(longlong *)(lVar15 + 8) != 0) {
        FUN_180722b50(param_1 + 0x118,uVar21);
      }
      if (uVar17 != 0) {
        memcpy(*(void **)(param_1 + 0x120),*(void **)(lVar15 + 8),uVar21);
      }
      *(uint *)(param_1 + 0x128) = uVar17;
      if (*(longlong *)(param_1 + 0x120) != 0) {
        *(undefined1 *)(uVar21 + *(longlong *)(param_1 + 0x120)) = 0;
      }
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(lVar15 + 0x1c);
      local_120 = (longlong *)((ulonglong)local_120 & 0xffffffff00000000);
      FUN_180922b80(lVar11,&local_120);
      if (0 < (int)local_120) {
        local_a8 = (undefined **)0x0;
        pvStack_a0 = (void *)0x0;
        local_98 = 0;
        local_90 = 3;
        iVar22 = 0;
        if (0 < (int)local_120) {
          do {
            FUN_180922aa0(lVar11,iVar22,&local_68);
            iVar22 = iVar22 + 1;
          } while (iVar22 < (int)local_120);
        }
      }
      goto LAB_1803eb857;
    }
    uVar17 = *(uint *)(param_1 + 0xb0);
    uVar21 = (ulonglong)uVar17;
    if (*(longlong *)(param_1 + 0xa8) != 0) {
      FUN_180722b50(param_1 + 0x118,uVar21);
    }
    if (uVar17 != 0) {
      memcpy(*(void **)(param_1 + 0x120),*(void **)(param_1 + 0xa8),uVar21);
    }
    *(uint *)(param_1 + 0x128) = uVar17;
    if (*(longlong *)(param_1 + 0x120) != 0) {
      *(undefined1 *)(uVar21 + *(longlong *)(param_1 + 0x120)) = 0;
    }
    uVar5 = *(undefined4 *)(param_1 + 0xbc);
  }
  *(undefined4 *)(param_1 + 0x134) = uVar5;
LAB_1803eb857:
  local_f8 = rglVarString::vftable;
  if (local_f0 != (byte *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803eb8c0 @ 0x1803eb8c0 */

bool FUN_1803eb8c0(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  fVar5 = DAT_180b26e1c;
  if ((*(longlong *)(param_1 + 0xe0) != 0) || (*(char *)(param_1 + 0x109) != '\0')) {
    if (*(int *)(param_1 + 0x160) == 0) {
      lVar3 = *(longlong *)(param_1 + 0x18);
      fVar5 = SQRT(*(float *)(lVar3 + 0x30) * *(float *)(lVar3 + 0x30) +
                   *(float *)(lVar3 + 0x34) * *(float *)(lVar3 + 0x34) +
                   *(float *)(lVar3 + 0x38) * *(float *)(lVar3 + 0x38));
      fVar4 = SQRT(*(float *)(lVar3 + 0x40) * *(float *)(lVar3 + 0x40) +
                   *(float *)(lVar3 + 0x44) * *(float *)(lVar3 + 0x44) +
                   *(float *)(lVar3 + 0x48) * *(float *)(lVar3 + 0x48));
      if (fVar5 <= fVar4) {
        fVar5 = fVar4;
      }
      fVar4 = SQRT(*(float *)(lVar3 + 0x50) * *(float *)(lVar3 + 0x50) +
                   *(float *)(lVar3 + 0x54) * *(float *)(lVar3 + 0x54) +
                   *(float *)(lVar3 + 0x58) * *(float *)(lVar3 + 0x58));
      if (fVar5 <= fVar4) {
        fVar5 = fVar4;
      }
      return (*param_2 - *param_3) * (*param_2 - *param_3) +
             (param_2[1] - param_3[1]) * (param_2[1] - param_3[1]) +
             (param_2[2] - param_3[2]) * (param_2[2] - param_3[2]) <= fVar5 * fVar5;
    }
    if (*(int *)(param_1 + 0x160) == 1) {
      lVar3 = *(longlong *)(param_1 + 0x18);
      local_88 = *(undefined8 *)(lVar3 + 0x70);
      local_78 = *(undefined8 *)(lVar3 + 0x80);
      local_68 = *(undefined4 *)(lVar3 + 0x90);
      uStack_64 = *(undefined4 *)(lVar3 + 0x94);
      uStack_60 = *(undefined4 *)(lVar3 + 0x98);
      uStack_80 = *(ulonglong *)(lVar3 + 0x78) & 0xffffffff;
      local_58 = *(undefined4 *)(lVar3 + 0xa0);
      uStack_54 = *(undefined4 *)(lVar3 + 0xa4);
      uStack_50 = *(undefined4 *)(lVar3 + 0xa8);
      uStack_70 = *(ulonglong *)(lVar3 + 0x88) & 0xffffffff;
      uStack_5c = 0;
      uStack_4c = 0x3f800000;
      matrix4_inverse(&local_88,&local_c8);
      fVar4 = param_3[1];
      fVar1 = *param_3;
      param_3[3] = 1.0;
      fVar2 = param_3[2];
      local_98 = fVar1 * local_c8 + fVar4 * local_b8 + fVar2 * local_a8 + local_98;
      local_94 = fVar1 * local_c4 + fVar4 * local_b4 + fVar2 * local_a4 + local_94;
      local_90 = fVar1 * local_c0 + fVar4 * local_b0 + fVar2 * local_a0 + local_90;
      if ((((DAT_180b27698 <= local_98) && (local_98 <= fVar5)) && (DAT_180b27698 <= local_94)) &&
         (((local_94 <= fVar5 && (DAT_180b27698 <= local_90)) && (local_90 <= fVar5)))) {
        return true;
      }
    }
  }
  return false;
}




/* FUN_1803ebb50 @ 0x1803ebb50 */

void FUN_1803ebb50(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if ((((*(char *)((longlong)param_1 + 0x109) != '\0') ||
       ((longlong *)param_1[0x1c] == (longlong *)0x0)) ||
      (cVar1 = (**(code **)(*(longlong *)param_1[0x1c] + 0xe0))(), cVar1 == '\0')) &&
     (((*(char *)((longlong)param_1 + 0x109) == '\0' ||
       (cVar1 = (**(code **)(*(longlong *)param_1[0x18] + 0xe0))(), cVar1 == '\0')) ||
      ((cVar1 = (**(code **)(*(longlong *)param_1[0x19] + 0xe0))(), cVar1 == '\0' ||
       ((cVar1 = (**(code **)(*(longlong *)param_1[0x1a] + 0xe0))(), cVar1 == '\0' ||
        (cVar1 = (**(code **)(*(longlong *)param_1[0x1b] + 0xe0))(), cVar1 == '\0')))))))) {
    (**(code **)(*param_1 + 400))(param_1);
  }
  fVar5 = DAT_180b26e1c;
  plVar2 = (longlong *)param_1[0x1c];
  if ((plVar2 == (longlong *)0x0) && (*(char *)((longlong)param_1 + 0x109) == '\0')) {
    return;
  }
  cVar1 = '\0';
  lVar3 = param_1[3];
  local_d8 = (float)*(undefined8 *)(DAT_180d91d00 + 0x1b8);
  fStack_d4 = (float)((ulonglong)*(undefined8 *)(DAT_180d91d00 + 0x1b8) >> 0x20);
  fStack_d0 = (float)*(undefined8 *)(DAT_180d91d00 + 0x1c0);
  if ((int)param_1[0x2c] == 0) {
    fStack_d4 = *(float *)(lVar3 + 0xa4) - fStack_d4;
    fVar5 = SQRT(*(float *)(lVar3 + 0x40) * *(float *)(lVar3 + 0x40) +
                 *(float *)(lVar3 + 0x44) * *(float *)(lVar3 + 0x44) +
                 *(float *)(lVar3 + 0x48) * *(float *)(lVar3 + 0x48));
    local_d8 = *(float *)(lVar3 + 0xa0) - local_d8;
    fVar4 = SQRT(*(float *)(lVar3 + 0x30) * *(float *)(lVar3 + 0x30) +
                 *(float *)(lVar3 + 0x34) * *(float *)(lVar3 + 0x34) +
                 *(float *)(lVar3 + 0x38) * *(float *)(lVar3 + 0x38));
    if (fVar5 <= fVar4) {
      fVar5 = fVar4;
    }
    fVar4 = SQRT(*(float *)(lVar3 + 0x50) * *(float *)(lVar3 + 0x50) +
                 *(float *)(lVar3 + 0x54) * *(float *)(lVar3 + 0x54) +
                 *(float *)(lVar3 + 0x58) * *(float *)(lVar3 + 0x58));
    if (fVar5 <= fVar4) {
      fVar5 = fVar4;
    }
    fStack_d0 = *(float *)(lVar3 + 0xa8) - fStack_d0;
    cVar1 = fVar5 * fVar5 < local_d8 * local_d8 + fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0;
    if (!(bool)cVar1) goto LAB_1803ebecb;
  }
  else {
    if ((int)param_1[0x2c] != 1) {
      return;
    }
    local_88 = *(undefined8 *)(lVar3 + 0x70);
    local_78 = *(undefined8 *)(lVar3 + 0x80);
    local_68 = *(undefined4 *)(lVar3 + 0x90);
    uStack_64 = *(undefined4 *)(lVar3 + 0x94);
    uStack_60 = *(undefined4 *)(lVar3 + 0x98);
    uStack_80 = *(ulonglong *)(lVar3 + 0x78) & 0xffffffff;
    local_58 = *(undefined4 *)(lVar3 + 0xa0);
    uStack_54 = *(undefined4 *)(lVar3 + 0xa4);
    uStack_50 = *(undefined4 *)(lVar3 + 0xa8);
    uStack_70 = *(ulonglong *)(lVar3 + 0x88) & 0xffffffff;
    uStack_5c = 0;
    uStack_4c = 0x3f800000;
    matrix4_inverse(&local_88,&local_c8);
    local_98 = local_c8 * local_d8 + local_b8 * fStack_d4 + local_a8 * fStack_d0 + local_98;
    local_94 = local_b4 * fStack_d4 + local_c4 * local_d8 + local_a4 * fStack_d0 + local_94;
    local_90 = local_c0 * local_d8 + local_b0 * fStack_d4 + local_a0 * fStack_d0 + local_90;
    if (((((local_98 < DAT_180b27698) || (fVar5 < local_98)) || (local_94 < DAT_180b27698)) ||
        ((fVar5 < local_94 || (local_90 < DAT_180b27698)))) || (fVar5 < local_90))
    goto LAB_1803ebd5d;
LAB_1803ebecb:
    if (*(char *)((longlong)param_1 + 0x164) == '\0') {
      if (*(char *)((longlong)param_1 + 0x109) != '\0') {
        plVar2 = param_1 + 0x18;
        lVar3 = 4;
        do {
          *(undefined8 *)(*plVar2 + 0x58) = *(undefined8 *)(param_1[3] + 0x20);
          (**(code **)(*(longlong *)*plVar2 + 0x68))();
          plVar2 = plVar2 + 1;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
        FUN_1803e9270(param_1);
        *(undefined1 *)((longlong)param_1 + 0x164) = 1;
        return;
      }
      plVar2[0xb] = *(longlong *)(lVar3 + 0x20);
      (**(code **)(*(longlong *)param_1[0x1c] + 0xb0))((longlong *)param_1[0x1c],lVar3 + 0xa0);
      (**(code **)(*(longlong *)param_1[0x1c] + 0x68))();
      *(undefined1 *)((longlong)param_1 + 0x164) = 1;
      return;
    }
  }
  if (cVar1 == '\0') {
    return;
  }
LAB_1803ebd5d:
  if (*(char *)((longlong)param_1 + 0x164) != '\0') {
    if (*(char *)((longlong)param_1 + 0x109) == '\0') {
      (**(code **)(*plVar2 + 0x70))(plVar2);
    }
    else {
      plVar2 = param_1 + 0x18;
      lVar3 = 4;
      do {
        (**(code **)(*(longlong *)*plVar2 + 0x70))();
        plVar2 = plVar2 + 1;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    *(undefined1 *)((longlong)param_1 + 0x164) = 0;
  }
  return;
}




/* sound_trigger_sphere_shape @ 0x1803ebfb0 */

void sound_trigger_sphere_shape(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(int *)(param_1 + 0x150) == 6) {
    lVar1 = 0;
    while (lVar2 = lVar1 + 1, *(char *)(*(longlong *)(param_1 + 0x148) + lVar1) == "Sphere"[lVar1])
    {
      lVar1 = lVar2;
      if (lVar2 == 7) {
        *(undefined4 *)(param_1 + 0x160) = 0;
        return;
      }
    }
  }
  if (*(int *)(param_1 + 0x150) == 3) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 + 1;
      if (*(char *)(*(longlong *)(param_1 + 0x148) + lVar1) != (&DAT_180b051f0)[lVar1]) {
        return;
      }
      lVar1 = lVar2;
    } while (lVar2 != 4);
    *(undefined4 *)(param_1 + 0x160) = 1;
  }
  return;
}




/* FUN_1803ec040 @ 0x1803ec040 */

void FUN_1803ec040(longlong param_1)

{
  float fVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = DAT_180b26e1c;
  fVar11 = fVar1;
  if ((*(char *)(param_1 + 0x109) != '\0') ||
     ((*(longlong **)(param_1 + 0xe0) != (longlong *)0x0 &&
      (cVar2 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))(), cVar2 != '\0')))) {
    uVar5 = 0;
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
    lVar3 = *(longlong *)(lVar8 + 0x808);
    uVar7 = uVar5;
    if (*(longlong *)(lVar8 + 0x810) - lVar3 >> 3 != 0) {
      do {
        lVar3 = *(longlong *)(lVar3 + uVar5);
        if ((*(char *)(lVar3 + 0x111) == '\0') ||
           ((((*(longlong **)(lVar3 + 0xe0) == (longlong *)0x0 ||
              (cVar2 = (**(code **)(**(longlong **)(lVar3 + 0xe0) + 0xe0))(), cVar2 == '\0')) ||
             (cVar2 = (**(code **)(**(longlong **)(lVar3 + 0xe0) + 0x88))(), cVar2 == '\0')) &&
            ((*(char *)(lVar3 + 0x109) == '\0' || (cVar2 = FUN_1803ecca0(lVar3), cVar2 == '\0'))))))
        {
LAB_1803ec2bc:
          fVar10 = 0.0;
        }
        else {
          lVar3 = *(longlong *)(lVar3 + 0x18);
          fVar13 = *(float *)(lVar3 + 0xa0) - *(float *)(DAT_180d91d00 + 0x1b8);
          fVar14 = *(float *)(lVar3 + 0xa4) - *(float *)(DAT_180d91d00 + 0x1bc);
          fVar12 = *(float *)(lVar3 + 0xa8) - *(float *)(DAT_180d91d00 + 0x1c0);
          fVar10 = SQRT(*(float *)(lVar3 + 0x80) * *(float *)(lVar3 + 0x80) +
                        *(float *)(lVar3 + 0x84) * *(float *)(lVar3 + 0x84) +
                        *(float *)(lVar3 + 0x88) * *(float *)(lVar3 + 0x88));
          fVar9 = SQRT(*(float *)(lVar3 + 0x70) * *(float *)(lVar3 + 0x70) +
                       *(float *)(lVar3 + 0x74) * *(float *)(lVar3 + 0x74) +
                       *(float *)(lVar3 + 0x78) * *(float *)(lVar3 + 0x78));
          if (fVar10 <= fVar9) {
            fVar10 = fVar9;
          }
          fVar9 = SQRT(*(float *)(lVar3 + 0x90) * *(float *)(lVar3 + 0x90) +
                       *(float *)(lVar3 + 0x94) * *(float *)(lVar3 + 0x94) +
                       *(float *)(lVar3 + 0x98) * *(float *)(lVar3 + 0x98));
          if (fVar10 <= fVar9) {
            fVar10 = fVar9;
          }
          fVar10 = (fVar1 / fVar10) * SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12);
          fVar10 = ((fVar10 - DAT_180b26c6c) + fVar10) - DAT_180b26c6c;
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
          fVar10 = fVar1 - fVar10;
          if (fVar10 < 0.0) goto LAB_1803ec2bc;
          if (fVar1 <= fVar10) {
            fVar10 = fVar1;
          }
        }
        fVar10 = fVar1 - fVar10;
        if (0.0 <= fVar10) {
          if (fVar1 <= fVar10) {
            fVar10 = fVar1;
          }
        }
        else {
          fVar10 = 0.0;
        }
        lVar3 = *(longlong *)(lVar8 + 0x808);
        uVar6 = (int)uVar7 + 1;
        uVar5 = uVar5 + 8;
        fVar11 = fVar11 * fVar10;
        uVar7 = (ulonglong)uVar6;
      } while ((ulonglong)(longlong)(int)uVar6 <
               (ulonglong)(*(longlong *)(lVar8 + 0x810) - lVar3 >> 3));
    }
  }
  if (*(char *)(param_1 + 0x109) == '\0') {
    if (((*(longlong **)(param_1 + 0xe0) != (longlong *)0x0) &&
        (cVar2 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))(), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x88))(), cVar2 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x100))
                (*(longlong **)(param_1 + 0xe0),
                 (float)((double)fVar11 * *(double *)(param_1 + 0x90)));
    }
  }
  else {
    plVar4 = (longlong *)(param_1 + 0xc0);
    lVar8 = 4;
    do {
      if ((((longlong *)*plVar4 != (longlong *)0x0) &&
          (cVar2 = (**(code **)(*(longlong *)*plVar4 + 0xe0))(), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*(longlong *)*plVar4 + 0x88))(), cVar2 != '\0')) {
        (**(code **)(*(longlong *)*plVar4 + 0x100))
                  ((longlong *)*plVar4,(float)((double)fVar11 * *(double *)(param_1 + 0x90)));
      }
      plVar4 = plVar4 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}




/* FUN_1803ec430 @ 0x1803ec430 */

void FUN_1803ec430(longlong *param_1,undefined4 param_2)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((char)param_1[0x27] != '\0') {
    (**(code **)(*param_1 + 0x198))();
  }
  FUN_1803e9530(param_1,param_2);
  if ((char)param_1[0x22] != '\0') {
    FUN_1803ec040(param_1);
  }
  if ((char)param_1[0x27] != '\0') {
    local_28 = *(undefined4 *)(DAT_180d91d00 + 0x1b8);
    uStack_24 = *(undefined4 *)(DAT_180d91d00 + 0x1bc);
    uStack_20 = *(undefined4 *)(DAT_180d91d00 + 0x1c0);
    uStack_1c = *(undefined4 *)(DAT_180d91d00 + 0x1c4);
    FUN_1803eb8c0(param_1,param_1[3] + 0xa0,&local_28);
  }
  return;
}




/* FUN_1803ec4b0 @ 0x1803ec4b0 */

void FUN_1803ec4b0(longlong param_1)

{
  float fVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = DAT_180b26e1c;
  if (*(char *)(param_1 + 0x110) == '\0') {
    return;
  }
  fVar11 = fVar1;
  if ((*(char *)(param_1 + 0x109) != '\0') ||
     ((*(longlong **)(param_1 + 0xe0) != (longlong *)0x0 &&
      (cVar2 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))(), cVar2 != '\0')))) {
    uVar5 = 0;
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
    lVar3 = *(longlong *)(lVar8 + 0x808);
    uVar7 = uVar5;
    if (*(longlong *)(lVar8 + 0x810) - lVar3 >> 3 != 0) {
      do {
        lVar3 = *(longlong *)(lVar3 + uVar5);
        if ((*(char *)(lVar3 + 0x111) == '\0') ||
           ((((*(longlong **)(lVar3 + 0xe0) == (longlong *)0x0 ||
              (cVar2 = (**(code **)(**(longlong **)(lVar3 + 0xe0) + 0xe0))(), cVar2 == '\0')) ||
             (cVar2 = (**(code **)(**(longlong **)(lVar3 + 0xe0) + 0x88))(), cVar2 == '\0')) &&
            ((*(char *)(lVar3 + 0x109) == '\0' || (cVar2 = FUN_1803ecca0(lVar3), cVar2 == '\0'))))))
        {
LAB_1803ec2bc:
          fVar10 = 0.0;
        }
        else {
          lVar3 = *(longlong *)(lVar3 + 0x18);
          fVar13 = *(float *)(lVar3 + 0xa0) - *(float *)(DAT_180d91d00 + 0x1b8);
          fVar14 = *(float *)(lVar3 + 0xa4) - *(float *)(DAT_180d91d00 + 0x1bc);
          fVar12 = *(float *)(lVar3 + 0xa8) - *(float *)(DAT_180d91d00 + 0x1c0);
          fVar10 = SQRT(*(float *)(lVar3 + 0x80) * *(float *)(lVar3 + 0x80) +
                        *(float *)(lVar3 + 0x84) * *(float *)(lVar3 + 0x84) +
                        *(float *)(lVar3 + 0x88) * *(float *)(lVar3 + 0x88));
          fVar9 = SQRT(*(float *)(lVar3 + 0x70) * *(float *)(lVar3 + 0x70) +
                       *(float *)(lVar3 + 0x74) * *(float *)(lVar3 + 0x74) +
                       *(float *)(lVar3 + 0x78) * *(float *)(lVar3 + 0x78));
          if (fVar10 <= fVar9) {
            fVar10 = fVar9;
          }
          fVar9 = SQRT(*(float *)(lVar3 + 0x90) * *(float *)(lVar3 + 0x90) +
                       *(float *)(lVar3 + 0x94) * *(float *)(lVar3 + 0x94) +
                       *(float *)(lVar3 + 0x98) * *(float *)(lVar3 + 0x98));
          if (fVar10 <= fVar9) {
            fVar10 = fVar9;
          }
          fVar10 = (fVar1 / fVar10) * SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12);
          fVar10 = ((fVar10 - DAT_180b26c6c) + fVar10) - DAT_180b26c6c;
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
          fVar10 = fVar1 - fVar10;
          if (fVar10 < 0.0) goto LAB_1803ec2bc;
          if (fVar1 <= fVar10) {
            fVar10 = fVar1;
          }
        }
        fVar10 = fVar1 - fVar10;
        if (0.0 <= fVar10) {
          if (fVar1 <= fVar10) {
            fVar10 = fVar1;
          }
        }
        else {
          fVar10 = 0.0;
        }
        lVar3 = *(longlong *)(lVar8 + 0x808);
        uVar6 = (int)uVar7 + 1;
        uVar5 = uVar5 + 8;
        fVar11 = fVar11 * fVar10;
        uVar7 = (ulonglong)uVar6;
      } while ((ulonglong)(longlong)(int)uVar6 <
               (ulonglong)(*(longlong *)(lVar8 + 0x810) - lVar3 >> 3));
    }
  }
  if (*(char *)(param_1 + 0x109) == '\0') {
    if (((*(longlong **)(param_1 + 0xe0) != (longlong *)0x0) &&
        (cVar2 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0xe0))(), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x88))(), cVar2 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x100))
                (*(longlong **)(param_1 + 0xe0),
                 (float)((double)fVar11 * *(double *)(param_1 + 0x90)));
    }
  }
  else {
    plVar4 = (longlong *)(param_1 + 0xc0);
    lVar8 = 4;
    do {
      if ((((longlong *)*plVar4 != (longlong *)0x0) &&
          (cVar2 = (**(code **)(*(longlong *)*plVar4 + 0xe0))(), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*(longlong *)*plVar4 + 0x88))(), cVar2 != '\0')) {
        (**(code **)(*(longlong *)*plVar4 + 0x100))
                  ((longlong *)*plVar4,(float)((double)fVar11 * *(double *)(param_1 + 0x90)));
      }
      plVar4 = plVar4 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}




/* FUN_1803ec4c0 @ 0x1803ec4c0 */

void FUN_1803ec4c0(longlong *param_1)

{
  if (*(code **)(*param_1 + 0x1a0) == thunk_FUN_1803ea090) {
    FUN_1803ea090();
  }
  else {
    (**(code **)(*param_1 + 0x1a0))();
  }
  if (((char)param_1[0x27] != '\0') && (*(longlong *)(param_1[3] + 0x20) != 0)) {
    FUN_1803ecd70(*(longlong *)(param_1[3] + 0x20),param_1);
    return;
  }
  return;
}




/* master_sound_editor_ui @ 0x1803ec520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void master_sound_editor_ui(undefined8 param_1)

{
  undefined1 auStack_388 [32];
  undefined4 local_368;
  undefined ***local_360 [2];
  undefined8 local_350;
  undefined **local_348 [19];
  undefined4 local_2b0;
  undefined **local_2a8;
  char *local_2a0;
  undefined4 local_298;
  char local_290 [136];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [136];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_350 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_388;
  local_368 = 0;
  sound_event_editor_ui();
  local_2a8 = rglConstString<128>::vftable;
  local_2a0 = local_290;
  local_290[0] = '\0';
  local_298 = 0xf;
  strcpy_s(local_290,0x80,"Is Master Sound");
  const_string128_init_from_string(local_348,&local_2a8);
  local_2b0 = 3;
  local_368 = 1;
  FUN_1803e6d20(param_1,local_360,local_348);
  local_368 = 0;
  local_360[0] = local_348;
  local_348[0] = rglString_base::vftable;
  local_2a8 = rglString_base::vftable;
  local_208 = rglConstString<128>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0x13;
  strcpy_s(local_1f0,0x80,"Is Master Supressor");
  const_string128_init_from_string(local_348,&local_208);
  local_2b0 = 3;
  local_368 = 2;
  FUN_1803e6d20(param_1,local_360,local_348);
  local_368 = 0;
  local_360[0] = local_348;
  local_348[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_168 = rglConstString<128>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0xc;
  strcpy_s(local_150,0x80,"Is Triggered");
  const_string128_init_from_string(local_348,&local_168);
  local_2b0 = 3;
  local_368 = 4;
  FUN_1803e6d20(param_1,local_360,local_348);
  local_368 = 0;
  local_360[0] = local_348;
  local_348[0] = rglString_base::vftable;
  local_168 = rglString_base::vftable;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = 0xd;
  strcpy_s(local_b0,0x80,"Trigger Shape");
  const_string128_init_from_string(local_348,&local_c8);
  local_2b0 = 9;
  local_368 = 8;
  FUN_1803e6d20(param_1,local_360,local_348);
  return;
}




/* FUN_1803ec830 @ 0x1803ec830 */

bool FUN_1803ec830(void)

{
  char cVar1;
  
  cVar1 = sound_event_set_path();
  return cVar1 == '\0';
}




/* sound_event_set_path @ 0x1803ec850 */

bool sound_event_set_path(longlong param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  undefined8 uVar7;
  int iVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  char *local_a0;
  undefined **local_98;
  longlong local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_60;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  iVar8 = 0;
  bVar1 = true;
  local_58 = 0;
  lStack_50 = 0;
  local_48 = 0;
  local_40 = 3;
  FUN_180722e70(&local_c0,param_1 + 0xa0,param_3,param_4,0);
  local_a0 = "Event Path";
  local_98 = rglVarString::vftable;
  local_88 = local_b0;
  local_90 = local_b8;
  local_80 = local_a8;
  local_b0 = 0;
  local_b8 = 0;
  local_a8 = 0;
  FUN_180722ca0(&local_78,"Event Path");
  FUN_1803ecae0(&local_58,&local_98);
  local_78 = rglVarString::vftable;
  if (local_70 != 0) {
    FUN_18074b280();
  }
  local_70 = 0;
  local_60 = 0;
  local_78 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  local_90 = 0;
  local_80 = local_80 & 0xffffffff00000000;
  local_98 = rglString_base::vftable;
  uVar11 = 0;
  local_c0 = rglVarString::vftable;
  if (local_b8 != 0) {
    FUN_18074b280();
  }
  lVar4 = local_58;
  local_b8 = 0;
  local_a8 = local_a8 & 0xffffffff00000000;
  local_c0 = rglString_base::vftable;
  uVar10 = lStack_50 - local_58 >> 6;
  lVar2 = lVar4;
  lVar3 = lStack_50;
  if (uVar10 != 0) {
    piVar9 = (int *)(local_58 + 0x10);
    do {
      if (*piVar9 != 0) {
        uVar7 = set_sound_event_callback(DAT_180d91d00,param_1 + 0xa0,1,param_4,uVar11);
        if ((bVar1) && (cVar6 = sound_event_validate_slots(param_1,uVar7), cVar6 != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      iVar8 = iVar8 + 1;
      piVar9 = piVar9 + 0x10;
      lVar3 = lStack_50;
    } while ((ulonglong)(longlong)iVar8 < uVar10);
  }
  for (; lVar5 = lStack_50, lVar2 != lStack_50; lVar2 = lVar2 + 0x40) {
    lStack_50 = lVar3;
    var_string_pair_destroy(lVar2);
    lVar3 = lStack_50;
    lStack_50 = lVar5;
  }
  if (lVar4 != 0) {
    lStack_50 = lVar3;
    FUN_18074b280(lVar4);
  }
  return bVar1;
}




/* FUN_1803eca60 @ 0x1803eca60 */

void FUN_1803eca60(void)

{
  FUN_1803eca80();
  return;
}




/* FUN_1803eca80 @ 0x1803eca80 */

void FUN_1803eca80(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    var_string_pair_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803ecae0 @ 0x1803ecae0 */

void FUN_1803ecae0(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar6 = param_1[1];
  lVar5 = *param_1;
  lVar4 = lVar6 - lVar5 >> 6;
  puVar1 = (undefined8 *)0x0;
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 == 0) goto LAB_1803ecb4a;
  }
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 6,(char)param_1[3],lVar6,0xfffffffffffffffe);
  lVar6 = param_1[1];
  lVar5 = *param_1;
LAB_1803ecb4a:
  puVar3 = puVar1;
  if (lVar5 != lVar6) {
    puVar2 = puVar1 + 5;
    lVar5 = lVar5 - (longlong)puVar1;
    do {
      *puVar3 = rglString_base::vftable;
      puVar2[-4] = 0;
      *(undefined4 *)(puVar2 + -3) = 0;
      *puVar3 = rglVarString::vftable;
      puVar2[-2] = 0;
      puVar2[-4] = 0;
      *(undefined4 *)(puVar2 + -3) = 0;
      *(undefined4 *)(puVar2 + -3) = *(undefined4 *)(lVar5 + -0x18 + (longlong)puVar2);
      puVar2[-4] = *(undefined8 *)(lVar5 + -0x20 + (longlong)puVar2);
      *(undefined4 *)((longlong)puVar2 + -0xc) = *(undefined4 *)(lVar5 + -0xc + (longlong)puVar2);
      *(undefined4 *)(puVar2 + -2) = *(undefined4 *)((longlong)puVar2 + lVar5 + -0x10);
      *(undefined4 *)(lVar5 + -0x18 + (longlong)puVar2) = 0;
      *(undefined8 *)(lVar5 + -0x20 + (longlong)puVar2) = 0;
      *(undefined4 *)(lVar5 + -0xc + (longlong)puVar2) = 0;
      *(undefined4 *)((longlong)puVar2 + lVar5 + -0x10) = 0;
      puVar2[-1] = rglString_base::vftable;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      puVar2[-1] = rglVarString::vftable;
      puVar2[2] = 0;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((longlong)puVar2 + lVar5 + 8);
      *puVar2 = *(undefined8 *)(lVar5 + (longlong)puVar2);
      *(undefined4 *)((longlong)puVar2 + 0x14) = *(undefined4 *)((longlong)puVar2 + lVar5 + 0x14);
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)((longlong)puVar2 + lVar5 + 0x10);
      *(undefined4 *)((longlong)puVar2 + lVar5 + 8) = 0;
      *(undefined8 *)(lVar5 + (longlong)puVar2) = 0;
      *(undefined8 *)((longlong)puVar2 + lVar5 + 0x10) = 0;
      puVar3 = puVar3 + 8;
      puVar2 = puVar2 + 8;
    } while (lVar5 + -0x28 + (longlong)puVar2 != lVar6);
  }
  varstring_pair_move_ctor(puVar3,param_2);
  lVar6 = param_1[1];
  lVar5 = *param_1;
  if (lVar5 != lVar6) {
    do {
      var_string_pair_destroy(lVar5);
      lVar5 = lVar5 + 0x40;
    } while (lVar5 != lVar6);
    lVar5 = *param_1;
  }
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)(puVar3 + 8);
  param_1[2] = (longlong)(puVar1 + lVar4 * 8);
  return;
}




/* FUN_1803ecca0 @ 0x1803ecca0 */

undefined8 FUN_1803ecca0(longlong param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x109) != '\0') {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0xe0))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x88))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(**(longlong **)(param_1 + 200) + 0xe0))();
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(**(longlong **)(param_1 + 200) + 0x88))();
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(**(longlong **)(param_1 + 0xd0) + 0xe0))();
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(**(longlong **)(param_1 + 0xd0) + 0x88))();
              if (cVar1 != '\0') {
                cVar1 = (**(code **)(**(longlong **)(param_1 + 0xd8) + 0xe0))();
                if (cVar1 != '\0') {
                  cVar1 = (**(code **)(**(longlong **)(param_1 + 0xd8) + 0x88))();
                  if (cVar1 != '\0') {
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}




/* FUN_1803ecd70 @ 0x1803ecd70 */

void FUN_1803ecd70(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  
  plVar2 = *(longlong **)(param_1 + 0x810);
  plVar1 = *(longlong **)(param_1 + 0x808);
  iVar4 = 0;
  uVar5 = (longlong)plVar2 - (longlong)plVar1 >> 3;
  plVar3 = plVar1;
  if (uVar5 != 0) {
    while (*plVar3 != param_2) {
      iVar4 = iVar4 + 1;
      plVar3 = plVar3 + 1;
      if (uVar5 <= (ulonglong)(longlong)iVar4) {
        return;
      }
    }
    if (iVar4 != -1) {
      plVar3 = plVar1 + iVar4 + 1;
      if (plVar3 < plVar2) {
        memmove(plVar1 + iVar4,plVar3,(longlong)plVar2 - (longlong)plVar3);
        plVar2 = *(longlong **)(param_1 + 0x810);
      }
      *(longlong **)(param_1 + 0x810) = plVar2 + -1;
    }
  }
  return;
}




/* FUN_1803ece00 @ 0x1803ece00 */

void FUN_1803ece00(longlong param_1,longlong param_2)

{
  longlong *_Dst;
  void *pvVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *_Src;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  _Dst = (longlong *)0x0;
  _Src = *(longlong **)(param_1 + 0x808);
  uVar6 = *(longlong *)(param_1 + 0x810) - (longlong)_Src >> 3;
  plVar3 = _Src;
  plVar2 = _Dst;
  if (uVar6 != 0) {
    do {
      if (*plVar3 == param_2) {
        if ((int)plVar2 != -1) {
          return;
        }
        break;
      }
      uVar5 = (int)plVar2 + 1;
      plVar3 = plVar3 + 1;
      plVar2 = (longlong *)(ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < uVar6);
  }
  plVar3 = *(longlong **)(param_1 + 0x810);
  if (plVar3 < *(longlong **)(param_1 + 0x818)) {
    *(longlong **)(param_1 + 0x810) = plVar3 + 1;
    *plVar3 = param_2;
    return;
  }
  if (uVar6 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = uVar6 * 2;
    if (lVar4 == 0) goto LAB_1803ececf;
  }
  _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_1 + 0x820));
  _Src = *(longlong **)(param_1 + 0x808);
  plVar3 = *(longlong **)(param_1 + 0x810);
LAB_1803ececf:
  plVar2 = _Dst;
  if (_Src != plVar3) {
    pvVar1 = memmove(_Dst,_Src,(longlong)plVar3 - (longlong)_Src);
    plVar2 = (longlong *)((longlong)pvVar1 + ((longlong)plVar3 - (longlong)_Src >> 3) * 8);
  }
  *plVar2 = param_2;
  if (*(longlong *)(param_1 + 0x808) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x808) = _Dst;
  *(longlong **)(param_1 + 0x818) = _Dst + lVar4;
  *(longlong **)(param_1 + 0x810) = plVar2 + 1;
  return;
}




/* FUN_1803ecf40 @ 0x1803ecf40 */

undefined8 * FUN_1803ecf40(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  puVar6 = param_1;
  FUN_1803c87a0();
  *puVar6 = town_entity_manager::vftable;
  puVar6[0x10] = 0;
  puVar6[0x11] = 0;
  puVar6[0x12] = 0;
  *(undefined4 *)(puVar6 + 0x13) = 3;
  puVar6[0xf] = 0;
  *(undefined1 *)(puVar6 + 0x16) = 0;
  uVar2 = DAT_180b283fc;
  uVar1 = DAT_180b283f8;
  uVar4 = DAT_180b283f4;
  *(undefined4 *)(puVar6 + 0x14) = DAT_180b283f0;
  *(undefined4 *)((longlong)puVar6 + 0xa4) = uVar4;
  *(undefined4 *)(puVar6 + 0x15) = uVar1;
  *(undefined4 *)((longlong)puVar6 + 0xac) = uVar2;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar5 = '\0';
  local_78 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_Override_Factor_Color_180b06c30._12_4_;
  uVar1 = s_Override_Factor_Color_180b06c30._8_4_;
  uVar4 = s_Override_Factor_Color_180b06c30._4_4_;
  *(undefined4 *)pcVar5 = s_Override_Factor_Color_180b06c30._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_Override_Factor_Color_180b06c30._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_Override_Factor_Color_180b06c30._20_2_;
  local_70 = 0x15;
  local_68._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_80,param_1 + 0x16,3);
  local_80 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_78 = (char *)0x0;
  local_68 = (ulonglong)local_68._4_4_ << 0x20;
  local_80 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_58 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  local_48 = CONCAT44(local_48._4_4_,uVar4);
  *(undefined8 *)pcVar5 = s_Factor_Color_180b06c20._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_Factor_Color_180b06c20._8_4_;
  pcVar5[0xc] = s_Factor_Color_180b06c20[0xc];
  local_50 = 0xc;
  FUN_1803c9470(param_1,&local_60,param_1 + 0x14,0xc);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  return param_1;
}




/* FUN_1803ed120 @ 0x1803ed120 */

void * FUN_1803ed120(void *param_1,ulonglong param_2)

{
  vector_release_pointers();
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803ed180 @ 0x1803ed180 */

void FUN_1803ed180(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xb8,8,3);
  FUN_1803ecf40(uVar1,param_2,param_1);
  return;
}




/* FUN_1803ed1d0 @ 0x1803ed1d0 */

void FUN_1803ed1d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined8 local_res8;
  longlong local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  if (*(char *)(param_1 + 0xb0) != '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    local_38 = 3;
    local_res8 = *(undefined8 *)(param_1 + 0x18);
    FUN_180342fb0(local_res8,&local_50,0,param_4,0xfffffffffffffffe);
    vector_push_back(&local_50,&local_res8);
    iVar8 = 0;
    if (lStack_48 - local_50 >> 3 != 0) {
      lVar5 = 0;
      lVar4 = local_50;
      lVar7 = lStack_48;
      do {
        lVar1 = *(longlong *)(lVar5 + lVar4);
        cVar3 = FUN_18034bca0(lVar1,&DAT_180ae995c);
        if ((cVar3 == '\0') &&
           (iVar6 = 0, *(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3 != 0)) {
          do {
            plVar2 = *(longlong **)(lVar5 + *(longlong *)(lVar1 + 0xf0));
            (**(code **)(*plVar2 + 0x118))(plVar2,param_1 + 0xa0);
            iVar6 = iVar6 + 1;
            lVar4 = local_50;
            lVar7 = lStack_48;
          } while ((ulonglong)(longlong)iVar6 <
                   (ulonglong)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3));
        }
        iVar8 = iVar8 + 1;
        lVar5 = lVar5 + 8;
      } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar7 - lVar4 >> 3));
    }
    if (local_50 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1803ed320 @ 0x1803ed320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1803ed320(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglTown_icon_component::vftable;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)((longlong)param_1 + 0x84) = 0;
  uVar1 = _UNK_180b28758;
  param_1[0x11] = _DAT_180b28750;
  param_1[0x12] = uVar1;
  return param_1;
}




/* FUN_1803ed3d0 @ 0x1803ed3d0 */

undefined8
FUN_1803ed3d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180722ca0(param_2,PTR_s_town_icon_component_180a752e8,param_3,param_4,0,0xfffffffffffffffe);
  return param_2;
}




/* FUN_1803ed410 @ 0x1803ed410 */

longlong * FUN_1803ed410(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  void *pvVar2;
  void *_Src;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  void *pvVar8;
  
  pvVar8 = (void *)0x0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x98,8,3,0,0xfffffffffffffffe);
  plVar7 = (longlong *)FUN_1803ed320(uVar6);
  *param_2 = (longlong)plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  lVar1 = *param_2;
  plVar7 = (longlong *)(lVar1 + 0x30);
  if (plVar7 != (longlong *)(param_1 + 0x30)) {
    pvVar2 = *(void **)(param_1 + 0x38);
    _Src = *(void **)(param_1 + 0x30);
    uVar5 = ((longlong)pvVar2 - (longlong)_Src) / 0x50;
    lVar3 = *plVar7;
    if ((ulonglong)((*(longlong *)(lVar1 + 0x40) - lVar3) / 0x50) < uVar5) {
      if (uVar5 != 0) {
        pvVar8 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x50,*(undefined1 *)(lVar1 + 0x48));
      }
      if (_Src != pvVar2) {
        memmove(pvVar8,_Src,(longlong)pvVar2 - (longlong)_Src);
      }
      if (*plVar7 != 0) {
        FUN_18074b280();
      }
      *plVar7 = (longlong)pvVar8;
      pvVar8 = (void *)(uVar5 * 0x50 + (longlong)pvVar8);
      *(void **)(lVar1 + 0x38) = pvVar8;
      *(void **)(lVar1 + 0x40) = pvVar8;
    }
    else {
      uVar4 = (*(longlong *)(lVar1 + 0x38) - lVar3) / 0x50;
      if (uVar4 < uVar5) {
        pvVar8 = (void *)(uVar4 * 0x50 + (longlong)_Src);
        FUN_1803ef950(_Src,pvVar8,lVar3,0x6666666666666667,1);
        uVar6 = FUN_1803ef950(pvVar8,pvVar2,*(undefined8 *)(lVar1 + 0x38));
      }
      else {
        uVar6 = FUN_1803ef950(_Src,pvVar2,lVar3,0x6666666666666667,1);
      }
      *(undefined8 *)(lVar1 + 0x38) = uVar6;
    }
  }
  return param_2;
}




/* FUN_1803ed5b0 @ 0x1803ed5b0 */

undefined8 FUN_1803ed5b0(void)

{
  return 5;
}




/* FUN_1803ed5c0 @ 0x1803ed5c0 */

undefined8 * FUN_1803ed5c0(undefined8 *param_1,ulonglong param_2)

{
  if (param_1[6] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* settlement_type_list @ 0x1803ed640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 settlement_type_list(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [16];
  undefined **local_b0;
  char *local_a8;
  undefined4 local_a0;
  char local_98 [16];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [16];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 4;
  strcpy_s(local_48,0x10,"town");
  local_e8 = 1;
  pcVar1 = "";
  if (local_58 != (char *)0x0) {
    pcVar1 = local_58;
  }
  pcVar2 = "";
  if (*(char **)(param_2 + 0xd8) != (char *)0x0) {
    pcVar2 = *(char **)(param_2 + 0xd8);
  }
  pcVar1 = strstr(pcVar2,pcVar1);
  if (pcVar1 == (char *)0x0) {
    local_88 = rglConstString<16>::vftable;
    local_80 = local_70;
    local_70[0] = '\0';
    local_78 = 7;
    strcpy_s(local_70,0x10,"village");
    local_e8 = 3;
    pcVar1 = "";
    if (local_80 != (char *)0x0) {
      pcVar1 = local_80;
    }
    pcVar2 = "";
    if (*(char **)(param_2 + 0xd8) != (char *)0x0) {
      pcVar2 = *(char **)(param_2 + 0xd8);
    }
    pcVar1 = strstr(pcVar2,pcVar1);
    if (pcVar1 == (char *)0x0) {
      local_b0 = rglConstString<16>::vftable;
      local_a8 = local_98;
      local_98[0] = '\0';
      local_a0 = 6;
      strcpy_s(local_98,0x10,"castle");
      local_e8 = 7;
      pcVar1 = "";
      if (local_a8 != (char *)0x0) {
        pcVar1 = local_a8;
      }
      pcVar2 = "";
      if (*(char **)(param_2 + 0xd8) != (char *)0x0) {
        pcVar2 = *(char **)(param_2 + 0xd8);
      }
      pcVar1 = strstr(pcVar2,pcVar1);
      if (pcVar1 == (char *)0x0) {
        local_d8 = rglConstString<16>::vftable;
        local_d0 = local_c0;
        local_c0[0] = '\0';
        local_c8 = 7;
        strcpy_s(local_c0,0x10,"hideout");
        local_e8 = 0xf;
        pcVar1 = "";
        if (local_d0 != (char *)0x0) {
          pcVar1 = local_d0;
        }
        pcVar2 = "";
        if (*(char **)(param_2 + 0xd8) != (char *)0x0) {
          pcVar2 = *(char **)(param_2 + 0xd8);
        }
        pcVar1 = strstr(pcVar2,pcVar1);
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
      }
    }
  }
  return 1;
}




/* FUN_1803ed8c0 @ 0x1803ed8c0 */

undefined8 * FUN_1803ed8c0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,3,0xfffffffffffffffe);
  puVar3 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar2 = town_scene_manager::vftable;
  puVar1 = puVar2 + 0xf;
  puVar2[0x12] = 0;
  *(undefined4 *)(puVar2 + 0x14) = 3;
  *puVar1 = puVar1;
  puVar2[0x10] = puVar1;
  puVar2[0x11] = 0;
  *(undefined1 *)(puVar2 + 0x12) = 0;
  puVar2[0x13] = 0;
  puVar3[0x15] = 0;
  puVar3[0x16] = param_2;
  return puVar3;
}




/* map_settlement_entity_names @ 0x1803ed960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 map_settlement_entity_names(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 auStack_108 [32];
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  char *local_b8 [18];
  ulonglong local_28;
  
  local_c8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_b8[0] = "main_map_castle_gate";
  local_b8[1] = "main_map_city_gate";
  local_b8[2] = "main_map_settlement_circle";
  local_b8[3] = "map_siege_engine";
  local_b8[4] = "map_defensive_engine";
  local_b8[5] = "map_defensive_wall";
  local_b8[6] = "map_breachable_wall";
  local_b8[7] = "map_siege_ram";
  local_b8[8] = "siege_preparation";
  local_b8[9] = "map_siege_tower";
  local_b8[10] = "siege_preparation";
  local_b8[0xb] = "main_map_village_production";
  local_b8[0xc] = "map_settlement_circle";
  local_b8[0xd] = "map_banner_placeholder";
  local_b8[0xe] = "map_camp_area";
  local_b8[0xf] = "bo_town";
  local_b8[0x10] = "looted";
  local_b8[0x11] = "flag";
  local_e8 = (undefined8 *)0x0;
  puStack_e0 = (undefined8 *)0x0;
  local_d8 = 0;
  local_d0 = 3;
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    string_split_by_delimiters(param_1 + 0xd0,&local_e8,&DAT_180ade4a4);
  }
  puVar3 = puStack_e0;
  puVar2 = local_e8;
  lVar8 = 0;
  uVar9 = (longlong)puStack_e0 - (longlong)local_e8 >> 5;
  do {
    iVar7 = 0;
    puVar1 = local_e8;
    if (uVar9 != 0) {
      puVar11 = local_e8 + 1;
      do {
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (local_b8[lVar8][lVar6] != '\0');
        uVar5 = (uint)lVar6;
        if (uVar5 <= *(uint *)(puVar11 + 1)) {
          if ((int)uVar5 < 1) {
LAB_1803edaf9:
            uVar10 = 1;
            goto joined_r0x0001803edb1e;
          }
          pcVar4 = (char *)*puVar11;
          lVar6 = -(longlong)pcVar4;
          while (*pcVar4 == pcVar4[lVar6 + (longlong)local_b8[lVar8]]) {
            pcVar4 = pcVar4 + 1;
            if ((longlong)(int)uVar5 <= (longlong)pcVar4 + lVar6) goto LAB_1803edaf9;
          }
        }
        iVar7 = iVar7 + 1;
        puVar11 = puVar11 + 4;
      } while ((ulonglong)(longlong)iVar7 < uVar9);
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 < 0x12);
  uVar10 = 0;
joined_r0x0001803edb1e:
  for (; puVar1 != puVar3; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  return uVar10;
}




/* map_settlement_entity_names_alt @ 0x1803edb70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 map_settlement_entity_names_alt(longlong param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  undefined1 auStack_118 [32];
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  char *local_c8 [18];
  ulonglong local_38;
  ulonglong uVar11;
  
  local_d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  if (param_1 != 0) {
    do {
      if (param_1 == param_2) {
        return 0;
      }
      local_c8[0] = "main_map_castle_gate";
      local_c8[1] = "main_map_city_gate";
      local_c8[2] = "main_map_settlement_circle";
      local_c8[3] = "map_siege_engine";
      local_c8[4] = "map_defensive_engine";
      local_c8[5] = "map_defensive_wall";
      local_c8[6] = "map_breachable_wall";
      local_c8[7] = "map_siege_ram";
      local_c8[8] = "siege_preparation";
      local_c8[9] = "map_siege_tower";
      local_c8[10] = "siege_preparation";
      local_c8[0xb] = "main_map_village_production";
      local_c8[0xc] = "map_settlement_circle";
      local_c8[0xd] = "map_banner_placeholder";
      local_c8[0xe] = "map_camp_area";
      local_c8[0xf] = "bo_town";
      local_c8[0x10] = "looted";
      local_c8[0x11] = "flag";
      local_f8 = (undefined8 *)0x0;
      puStack_f0 = (undefined8 *)0x0;
      local_e8 = 0;
      local_e0 = 3;
      if (*(longlong *)(param_1 + 0xd8) != 0) {
        string_split_by_delimiters(param_1 + 0xd0,&local_f8,&DAT_180ade4a4);
      }
      puVar4 = puStack_f0;
      puVar3 = local_f8;
      uVar7 = (longlong)puStack_f0 - (longlong)local_f8 >> 5;
      uVar8 = 0;
      do {
        if (uVar7 != 0) {
          pcVar1 = local_c8[uVar8];
          plVar9 = local_f8 + 1;
          uVar11 = 0;
          do {
            lVar5 = -1;
            do {
              lVar5 = lVar5 + 1;
            } while (pcVar1[lVar5] != '\0');
            uVar10 = (uint)lVar5;
            if (uVar10 <= *(uint *)(plVar9 + 1)) {
              puVar2 = local_f8;
              if ((int)uVar10 < 1) {
joined_r0x0001803edd3c:
                for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
                  (**(code **)*puVar2)(puVar2,0);
                }
                if (puVar3 != (undefined8 *)0x0) {
                  FUN_18074b280(puVar3);
                }
                return 1;
              }
              pcVar6 = pcVar1;
              while (pcVar6[*plVar9 - (longlong)pcVar1] == *pcVar6) {
                pcVar6 = pcVar6 + 1;
                if ((longlong)(int)uVar10 <= (longlong)pcVar6 - (longlong)pcVar1)
                goto joined_r0x0001803edd3c;
              }
            }
            uVar10 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar10;
            plVar9 = plVar9 + 4;
          } while ((ulonglong)(longlong)(int)uVar10 < uVar7);
        }
        uVar8 = uVar8 + 1;
        puVar2 = local_f8;
      } while ((longlong)uVar8 < 0x12);
      for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
        (**(code **)*puVar2)(puVar2,0);
      }
      if (puVar3 != (undefined8 *)0x0) {
        FUN_18074b280(puVar3);
      }
      param_1 = *(longlong *)(param_1 + 0x170);
    } while (param_1 != 0);
  }
  return 0;
}




/* FUN_1803eddf0 @ 0x1803eddf0 */

void * FUN_1803eddf0(void *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800ce5c0((longlong)param_1 + 0x78,*(undefined8 *)((longlong)param_1 + 0x88),param_3,param_4,
                0xfffffffffffffffe);
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* town_scene_manager_init @ 0x1803ede50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void town_scene_manager_init(longlong param_1)

{
  short *psVar1;
  undefined8 **ppuVar2;
  undefined8 ****ppppuVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong **pplVar8;
  void *pvVar9;
  char cVar10;
  char cVar11;
  ulonglong *puVar12;
  undefined8 ******ppppppuVar13;
  ulonglong *puVar14;
  void *_Dst;
  void *pvVar15;
  longlong *plVar16;
  ulonglong *puVar17;
  uint *puVar18;
  longlong lVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  longlong *plVar22;
  void *pvVar23;
  undefined8 ****ppppuVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  longlong lVar27;
  undefined8 *****pppppuVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  longlong lVar31;
  longlong *plVar32;
  ulonglong *puVar33;
  uint uVar34;
  ulonglong *puVar35;
  undefined8 uVar36;
  int iVar37;
  undefined8 ***pppuVar38;
  size_t sVar39;
  ulonglong uVar40;
  ulonglong *puVar41;
  undefined8 ******ppppppuVar42;
  bool bVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined1 auStack_3e8 [32];
  undefined4 local_3c8;
  char local_3b8;
  ulonglong *local_3b0;
  int local_3a8;
  int local_3a4;
  longlong **local_3a0;
  ulonglong *local_398;
  ulonglong *puStack_390;
  ulonglong *local_388;
  undefined4 local_380;
  longlong local_378;
  undefined8 ****local_370;
  undefined8 *****local_368;
  undefined8 *****local_360;
  undefined8 **local_358;
  int local_350;
  undefined1 local_348 [8];
  longlong *local_340;
  ulonglong local_338;
  longlong local_330;
  undefined4 local_328;
  undefined8 local_324;
  undefined4 local_31c;
  void *local_318;
  void *pvStack_310;
  longlong local_308;
  undefined4 local_300;
  longlong *local_2f8;
  longlong *local_2f0;
  longlong *local_2e8;
  undefined8 ****local_2e0;
  undefined8 *****local_2d8;
  undefined8 *****local_2d0;
  undefined8 *****local_2c8;
  undefined8 local_2c0;
  longlong local_2b8;
  undefined4 local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  longlong **local_298;
  ulonglong *local_290;
  ulonglong *puStack_288;
  ulonglong *local_280;
  undefined4 local_278;
  longlong *local_270;
  longlong *plStack_268;
  longlong *local_260;
  undefined4 local_258;
  char local_250;
  uint local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined8 local_230;
  undefined8 *****local_228;
  undefined8 *****local_220;
  longlong *local_218;
  longlong *local_210;
  undefined8 *****local_208;
  undefined8 local_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  uint *local_1e8;
  longlong *local_1e0;
  undefined1 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  uint local_1c8;
  uint local_1c4;
  undefined4 local_1c0;
  undefined8 **local_1b8;
  undefined8 **ppuStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  longlong *local_198;
  undefined8 ****ppppuStack_190;
  undefined8 ****ppppuStack_188;
  undefined8 ****ppppuStack_180;
  undefined8 ****ppppuStack_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  uint local_138;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  longlong *local_110;
  longlong *local_108;
  undefined8 local_100;
  undefined8 ****local_f8;
  longlong *local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  ulonglong local_78;
  
  local_100 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_3e8;
  local_1b8 = (undefined8 ***)0x0;
  ppuStack_1b0 = (undefined8 ***)0x0;
  local_1a8 = 0;
  local_1a0 = 3;
  local_378 = param_1;
  scene_collect_entities_by_flag(*(undefined8 *)(param_1 + 0xa8),&local_1b8);
  local_2b0 = 3;
  local_2d8 = &local_2d8;
  local_2d0 = &local_2d8;
  local_2c8 = (undefined8 ******)0x0;
  local_2c0 = 0;
  local_2b8 = 0;
  local_290 = (ulonglong *)0x0;
  puStack_288 = (ulonglong *)0x0;
  local_280 = (ulonglong *)0x0;
  local_278 = 3;
  puVar12 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,3);
  local_290 = puVar12;
  puStack_288 = puVar12;
  puVar33 = puVar12 + 0x1000;
  local_280 = puVar33;
  local_358 = ppuStack_1b0;
  puVar35 = puVar12;
  pppuVar38 = (undefined8 ***)local_1b8;
  local_3b0 = puVar12;
  if (local_1b8 != ppuStack_1b0) {
    do {
      pppppuVar28 = (undefined8 *****)*pppuVar38;
      puVar35 = puVar12;
      if (*(uint *)(pppppuVar28 + 0x58) < 0x16) {
LAB_1803ee05d:
        cVar10 = settlement_type_list();
        if (cVar10 != '\0') {
          ppuVar2 = *pppuVar38;
          if (puVar12 < puVar33) {
            puVar35 = puVar12 + 1;
            puStack_288 = puVar35;
            *puVar12 = (ulonglong)ppuVar2;
          }
          else {
            sVar39 = (longlong)puVar12 - (longlong)local_3b0;
            lVar27 = (longlong)sVar39 >> 3;
            if (lVar27 == 0) {
              lVar31 = 1;
LAB_1803ee0b3:
              puVar14 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 8,3);
            }
            else {
              lVar31 = lVar27 * 2;
              if (lVar31 != 0) goto LAB_1803ee0b3;
              puVar14 = (ulonglong *)0x0;
            }
            puVar35 = puVar14;
            if (local_3b0 != puVar12) {
              pvVar23 = memmove(puVar14,local_3b0,sVar39);
              puVar35 = (ulonglong *)((longlong)pvVar23 + lVar27 * 8);
            }
            *puVar35 = (ulonglong)ppuVar2;
            puVar35 = puVar35 + 1;
            if (local_3b0 != (ulonglong *)0x0) {
              FUN_18074b280(local_3b0);
            }
            local_290 = puVar14;
            puStack_288 = puVar35;
            puVar33 = puVar14 + lVar31;
            local_280 = puVar33;
            local_3b0 = puVar14;
          }
        }
      }
      else {
        ppppuVar24 = pppppuVar28[0x57];
        lVar27 = -(longlong)ppppuVar24;
        do {
          if (*(char *)ppppuVar24 != ("campaign_icon_capsule_" + lVar27)[(longlong)ppppuVar24])
          goto LAB_1803ee05d;
          ppppuVar24 = (undefined8 ****)((longlong)ppppuVar24 + 1);
        } while ((longlong)ppppuVar24 + lVar27 < 0x16);
        local_f8 = pppppuVar28;
        bVar43 = true;
        ppppppuVar42 = &local_2d8;
        ppppppuVar13 = (undefined8 ******)local_2c8;
        while (ppppppuVar13 != (undefined8 ******)0x0) {
          bVar43 = pppppuVar28 < ppppppuVar13[4];
          ppppppuVar42 = ppppppuVar13;
          if (bVar43) {
            ppppppuVar13 = (undefined8 ******)ppppppuVar13[1];
          }
          else {
            ppppppuVar13 = (undefined8 ******)*ppppppuVar13;
          }
        }
        ppppppuVar13 = ppppppuVar42;
        if (bVar43) {
          if (ppppppuVar42 != (undefined8 ******)local_2d0) {
            ppppppuVar13 = (undefined8 ******)FUN_180772390(ppppppuVar42);
            goto LAB_1803ee007;
          }
        }
        else {
LAB_1803ee007:
          if (pppppuVar28 <= ppppppuVar13[4]) goto LAB_1803ee11c;
        }
        lVar27 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_2b0);
        *(undefined8 ******)(lVar27 + 0x20) = pppppuVar28;
        if ((ppppppuVar42 == &local_2d8) || (pppppuVar28 < ppppppuVar42[4])) {
          uVar36 = 0;
        }
        else {
          uVar36 = 1;
        }
        FUN_1807727b0(lVar27,ppppppuVar42,&local_2d8,uVar36);
        local_2b8 = local_2b8 + 1;
      }
LAB_1803ee11c:
      pppuVar38 = pppuVar38 + 1;
      puVar12 = puVar35;
    } while (pppuVar38 != (undefined8 ***)local_358);
  }
  local_230 = *(undefined8 *)(*(longlong *)(*(longlong *)(local_378 + 0x18) + 0x20) + 0x4c0);
  local_318 = (void *)0x0;
  pvStack_310 = (void *)0x0;
  local_308 = 0;
  local_300 = 3;
  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,3);
  pvVar9 = pvStack_310;
  pvVar23 = local_318;
  pvVar15 = _Dst;
  if (local_318 != pvStack_310) {
    pvVar15 = memmove(_Dst,local_318,(longlong)pvStack_310 - (longlong)local_318);
    pvVar15 = (void *)((longlong)pvVar15 + ((longlong)pvVar9 - (longlong)pvVar23 >> 3) * 8);
  }
  if (local_318 != (void *)0x0) {
    FUN_18074b280(local_318);
  }
  local_308 = (longlong)_Dst + 0x2000;
  local_270 = (longlong *)0x0;
  plStack_268 = (longlong *)0x0;
  local_260 = (longlong *)0x0;
  local_258 = 3;
  local_318 = _Dst;
  pvStack_310 = pvVar15;
  plVar16 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,3);
  local_2a0 = plVar16 + 0x400;
  local_398 = (ulonglong *)0x0;
  puStack_390 = (ulonglong *)0x0;
  local_388 = (ulonglong *)0x0;
  local_380 = 3;
  local_2f0 = plVar16;
  local_2e8 = plVar16;
  local_270 = plVar16;
  plStack_268 = plVar16;
  local_260 = local_2a0;
  puVar17 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,3);
  puVar14 = puStack_390;
  puVar12 = local_398;
  puVar41 = puVar17;
  if (local_398 != puStack_390) {
    pvVar23 = memmove(puVar17,local_398,(longlong)puStack_390 - (longlong)local_398);
    puVar41 = (ulonglong *)((longlong)pvVar23 + ((longlong)puVar14 - (longlong)puVar12 >> 3) * 8);
  }
  if (local_398 != (ulonglong *)0x0) {
    FUN_18074b280(local_398);
  }
  local_388 = puVar17 + 0x400;
  local_3a8 = 0;
  local_3a4 = 0;
  local_368 = local_2d0;
  plVar32 = plVar16;
  local_398 = puVar17;
  puStack_390 = puVar41;
  if ((undefined8 ******)local_2d0 != &local_2d8) {
    local_23c = 0;
    local_238 = 0;
    local_240 = 0;
    do {
      uVar40 = 0;
      pppppuVar28 = (undefined8 *****)local_368[4];
      ppppuVar24 = pppppuVar28[0x3b];
      puVar14 = local_3b0;
      puVar12 = local_3b0;
      local_2e0 = pppppuVar28;
      if ((longlong)pppppuVar28[0x3c] - (longlong)ppppuVar24 >> 3 != 0) {
        do {
          local_358 = ppppuVar24[uVar40];
          if (puVar35 < puVar33) {
            *puVar35 = (ulonglong)local_358;
            puVar12 = puVar14;
          }
          else {
            sVar39 = (longlong)puVar35 - (longlong)puVar14;
            lVar27 = (longlong)sVar39 >> 3;
            if (lVar27 == 0) {
              lVar31 = 1;
LAB_1803ee385:
              puVar12 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 8,3);
            }
            else {
              lVar31 = lVar27 * 2;
              if (lVar31 != 0) goto LAB_1803ee385;
              puVar12 = (ulonglong *)0x0;
            }
            bVar43 = puVar14 != puVar35;
            puVar35 = puVar12;
            if (bVar43) {
              pvVar23 = memmove(puVar12,puVar14,sVar39);
              puVar35 = (ulonglong *)((longlong)pvVar23 + lVar27 * 8);
            }
            *puVar35 = (ulonglong)local_358;
            if (puVar14 != (ulonglong *)0x0) {
              FUN_18074b280(puVar14);
            }
            puVar33 = puVar12 + lVar31;
            pppppuVar28 = (undefined8 *****)local_2e0;
            local_290 = puVar12;
            local_280 = puVar33;
          }
          puVar35 = puVar35 + 1;
          uVar40 = uVar40 + 1;
          ppppuVar24 = pppppuVar28[0x3b];
          puVar14 = puVar12;
          puStack_288 = puVar35;
        } while (uVar40 < (ulonglong)((longlong)pppppuVar28[0x3c] - (longlong)ppppuVar24 >> 3));
      }
      local_3b0 = puVar12;
      local_368 = (undefined8 *****)FUN_180772760(local_368);
      plVar16 = local_2f0;
      plVar32 = local_2e8;
    } while ((undefined8 ******)local_368 != &local_2d8);
  }
  puVar33 = local_3b0;
  if (local_3b0 != puVar35) {
    uVar44 = (undefined4)local_200;
    uVar45 = local_200._4_4_;
    uVar46 = uStack_1f8;
    uVar47 = uStack_1f4;
    do {
      puVar33 = local_3b0;
      pppppuVar28 = (undefined8 *****)*local_3b0;
      local_328 = 0x3f800000;
      local_31c = 3;
      local_338 = 1;
      local_340 = &DAT_180cea000;
      local_330 = 0;
      local_324 = 0x40000000;
      local_370 = pppppuVar28;
      cVar10 = settlement_type_list(&DAT_180cea000,pppppuVar28);
      if (cVar10 == '\0') {
        hashmap_clear(local_348);
        local_3b0 = puVar33;
      }
      else {
        pvStack_310 = local_318;
        local_1f0 = 0;
        local_1d0 = 0;
        local_1cc = 0;
        FUN_180342fb0(pppppuVar28,&local_318,0);
        cVar10 = '\0';
        local_3b8 = '\0';
        local_d8 = rglConstString<64>::vftable;
        local_d0 = local_c0;
        local_c0[0] = '\0';
        local_c8 = 0x13;
        strcpy_s(local_c0,0x40,"Town Entity Manager");
        lVar27 = FUN_18034eca0(pppppuVar28,&local_d8);
        local_d8 = rglString_base::vftable;
        if ((lVar27 != 0) && (*(char *)(lVar27 + 0xb0) != '\0')) {
          cVar10 = '\x01';
          local_3b8 = '\x01';
          uVar44 = *(undefined4 *)(lVar27 + 0xa0);
          uVar45 = *(undefined4 *)(lVar27 + 0xa4);
          uVar46 = *(undefined4 *)(lVar27 + 0xa8);
          uVar47 = *(undefined4 *)(lVar27 + 0xac);
        }
        local_350 = 0;
        local_358 = (undefined8 ***)0x0;
        plVar21 = plVar16;
        if ((longlong)pvStack_310 - (longlong)local_318 >> 3 != 0) {
          do {
            ppppppuVar42 = *(undefined8 *******)((longlong)local_318 + (longlong)local_358 * 8);
            local_1c8 = *(uint *)((longlong)ppppppuVar42 + 0x2ec);
            local_360 = ppppppuVar42;
            local_208 = ppppppuVar42;
            if ((local_1c8 >> 1 & 1) == 0) {
              cVar11 = map_settlement_entity_names_alt(ppppppuVar42);
              if ((cVar11 == '\0') && (ppppppuVar42[0x22] == (undefined8 *****)0x0)) {
                uVar34 = *(uint *)(ppppppuVar42 + 0x5e);
                for (pppppuVar28 = ppppppuVar42[0x2e]; pppppuVar28 != (undefined8 *****)0x0;
                    pppppuVar28 = (undefined8 *****)pppppuVar28[0x2e]) {
                  uVar34 = uVar34 & *(uint *)(pppppuVar28 + 0x5e);
                }
                for (puVar18 = (uint *)local_340[(ulonglong)uVar34 % (local_338 & 0xffffffff)];
                    puVar18 != (uint *)0x0; puVar18 = *(uint **)(puVar18 + 6)) {
                  if (uVar34 == *puVar18) goto LAB_1803ee659;
                }
                puVar18 = (uint *)local_340[local_338];
LAB_1803ee659:
                local_368 = (undefined8 ******)0x0;
                local_298 = (longlong **)0x0;
                local_1c4 = uVar34;
                FUN_18034f6e0(ppppppuVar42,uVar34);
                local_2e0 = (undefined8 ****)FUN_18042c130(local_230,ppppppuVar42);
                if (((undefined8 ****)local_2e0[3] != (undefined8 ****)0x0) ||
                   (pppppuVar28 = (undefined8 *****)local_370,
                   ((longlong)ppppppuVar42[0x1f] - (longlong)ppppppuVar42[0x1e] &
                   0xfffffffffffffff8U) != 0)) {
                  FUN_18034d7a0(ppppppuVar42);
                  if (puVar18 == (uint *)local_340[local_338]) {
                    plVar21 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x98,8);
                    *plVar21 = (longlong)ftlObject::vftable;
                    *plVar21 = (longlong)rglReference_counted_object::vftable;
                    *(undefined4 *)(plVar21 + 1) = 0;
                    *plVar21 = (longlong)rglEntity_component::vftable;
                    *(undefined4 *)(plVar21 + 2) = 4;
                    plVar21[3] = 0;
                    plVar21[4] = 0;
                    *(undefined4 *)(plVar21 + 1) = 0;
                    plVar21[5] = 0;
                    *plVar21 = (longlong)rglTown_icon_component::vftable;
                    local_f0 = plVar21 + 6;
                    *local_f0 = 0;
                    plVar21[7] = 0;
                    plVar21[8] = 0;
                    *(undefined4 *)(plVar21 + 9) = 3;
                    *(undefined4 *)(plVar21 + 0x10) = 0;
                    plVar21[10] = 0;
                    plVar21[0xb] = 0;
                    plVar21[0xc] = 0;
                    plVar21[0xd] = 0;
                    plVar21[0xe] = 0;
                    plVar21[0xf] = 0;
                    *(undefined1 *)((longlong)plVar21 + 0x84) = 0;
                    uVar7 = _UNK_180b2875c;
                    uVar6 = _UNK_180b28758;
                    uVar5 = _UNK_180b28754;
                    *(undefined4 *)(plVar21 + 0x11) = _DAT_180b28750;
                    *(undefined4 *)((longlong)plVar21 + 0x8c) = uVar5;
                    *(undefined4 *)(plVar21 + 0x12) = uVar6;
                    *(undefined4 *)((longlong)plVar21 + 0x94) = uVar7;
                    local_3a0 = (longlong **)plVar21;
                    local_2a8 = plVar21;
                    local_108 = plVar21;
                    (**(code **)(*plVar21 + 0x28))(plVar21);
                    if (cVar10 != '\0') {
                      *(undefined1 *)((longlong)plVar21 + 0x84) = 1;
                      *(undefined4 *)(plVar21 + 0x11) = uVar44;
                      *(undefined4 *)((longlong)plVar21 + 0x8c) = uVar45;
                      *(undefined4 *)(plVar21 + 0x12) = uVar46;
                      *(undefined4 *)((longlong)plVar21 + 0x94) = uVar47;
                    }
                    local_220 = ppppppuVar42;
                    (*(code *)(*ppppppuVar42)[5])(ppppppuVar42);
                    local_220 = (undefined8 *****)0x0;
                    local_298 = &local_2f8;
                    local_368 = ppppppuVar42;
                    local_2f8 = plVar21;
                    (**(code **)(*plVar21 + 0x28))(plVar21);
                    local_3a0 = &local_2f8;
                    FUN_180349940(ppppppuVar42);
                    if (local_2f8 != (longlong *)0x0) {
                      (**(code **)(*local_2f8 + 0x38))();
                    }
                    local_148._0_4_ = (uint)ppppppuVar42;
                    local_148._4_4_ = (uint)((ulonglong)ppppppuVar42 >> 0x20);
                    uStack_140._0_4_ = SUB84(plVar21,0);
                    uStack_140._4_4_ = (undefined4)((ulonglong)plVar21 >> 0x20);
                    uStack_130 = (uint)local_148;
                    uStack_12c = local_148._4_4_;
                    uStack_128 = (undefined4)uStack_140;
                    uStack_124 = uStack_140._4_4_;
                    uVar40 = (ulonglong)uVar34 % (local_338 & 0xffffffff);
                    plVar22 = local_340 + uVar40;
                    for (puVar18 = (uint *)*plVar22; local_298 = (longlong **)plVar21,
                        local_148 = ppppppuVar42, uStack_140 = plVar21, local_138 = uVar34,
                        puVar18 != (uint *)0x0; puVar18 = *(uint **)(puVar18 + 6)) {
                      if (uVar34 == *puVar18) {
                        local_1d8 = 0;
                        local_1e8 = puVar18;
                        goto LAB_1803ee935;
                      }
                    }
                    puVar18 = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,(undefined1)local_31c);
                    *puVar18 = local_138;
                    puVar18[1] = uStack_134;
                    puVar18[2] = uStack_130;
                    puVar18[3] = uStack_12c;
                    *(ulonglong *)(puVar18 + 4) = CONCAT44(uStack_124,uStack_128);
                    puVar18[6] = 0;
                    puVar18[7] = 0;
                    local_3c8 = 1;
                    FUN_180772c10(&local_328);
                    if (local_250 != '\0') {
                      uVar40 = (ulonglong)uVar34 % (ulonglong)local_24c;
                      FUN_1803ef9b0(local_348,local_24c);
                    }
                    *(longlong *)(puVar18 + 6) = local_340[uVar40];
                    local_340[uVar40] = (longlong)puVar18;
                    local_330 = local_330 + 1;
                    plVar22 = local_340 + uVar40;
                    local_1d8 = 1;
                    plVar21 = local_2a8;
                    local_1e8 = puVar18;
LAB_1803ee935:
                    local_1e0 = plVar22;
                    (**(code **)(*plVar21 + 0x38))(plVar21);
                    ppppppuVar13 = ppppppuVar42;
                    ppppppuVar42 = (undefined8 ******)local_360;
                  }
                  else {
                    ppppppuVar13 = *(undefined8 *******)(puVar18 + 2);
                    if (ppppppuVar13 != (undefined8 ******)0x0) {
                      local_228 = ppppppuVar13;
                      (*(code *)(*ppppppuVar13)[5])(ppppppuVar13);
                    }
                    local_228 = (undefined8 *****)0x0;
                    local_2a8 = *(longlong **)(puVar18 + 4);
                    local_368 = ppppppuVar13;
                    local_298 = (longlong **)local_2a8;
                  }
                  plVar21 = local_2a8;
                  ppppuVar3 = (undefined8 ****)local_2e0[1];
                  local_3a0 = (longlong **)*ppppuVar3;
                  ppppuVar24 = ppppuVar3;
                  if ((undefined8 ***)local_3a0 == (undefined8 ***)0x0) {
                    ppppuVar24 = ppppuVar3 + 1;
                    local_3a0 = (longlong **)*ppppuVar24;
                    while ((undefined8 ***)local_3a0 == (undefined8 ***)0x0) {
                      ppppuVar24 = ppppuVar24 + 1;
                      local_3a0 = (longlong **)*ppppuVar24;
                    }
                  }
                  if ((undefined8 ***)local_3a0 != ppppuVar3[(longlong)local_2e0[2]]) {
                    do {
                      lVar27 = local_378;
                      pplVar8 = local_3a0;
                      plVar16 = (longlong *)*local_3a0[1];
                      bVar43 = (*(float *)(ppppppuVar42 + 0x11) *
                                *(float *)((longlong)ppppppuVar42 + 0x74) -
                               *(float *)((longlong)ppppppuVar42 + 0x84) *
                               *(float *)(ppppppuVar42 + 0xf)) * *(float *)(ppppppuVar42 + 0x12) +
                               (*(float *)(ppppppuVar42 + 0x10) * *(float *)(ppppppuVar42 + 0xf) -
                               *(float *)(ppppppuVar42 + 0x11) * *(float *)(ppppppuVar42 + 0xe)) *
                               *(float *)((longlong)ppppppuVar42 + 0x94) +
                               (*(float *)((longlong)ppppppuVar42 + 0x84) *
                                *(float *)(ppppppuVar42 + 0xe) -
                               *(float *)(ppppppuVar42 + 0x10) *
                               *(float *)((longlong)ppppppuVar42 + 0x74)) *
                               *(float *)(ppppppuVar42 + 0x13) < 0.0;
                      local_200 = FUN_18042c620();
                      uStack_1f8 = CONCAT31(uStack_1f8._1_3_,bVar43);
                      local_2f0 = (longlong *)0x0;
                      puVar20 = (undefined8 *)(lVar27 + 0x78);
                      puVar25 = *(undefined8 **)(lVar27 + 0x88);
                      puVar30 = puVar20;
                      if (puVar25 == (undefined8 *)0x0) {
LAB_1803eeab5:
                        puVar29 = puVar20;
                      }
                      else {
                        do {
                          if (((ulonglong)puVar25[4] < local_200) ||
                             ((puVar25[4] == local_200 && (*(byte *)(puVar25 + 5) < bVar43)))) {
                            bVar4 = true;
                            puVar26 = (undefined8 *)*puVar25;
                          }
                          else {
                            bVar4 = false;
                            puVar26 = (undefined8 *)puVar25[1];
                          }
                          puVar29 = puVar25;
                          if (bVar4) {
                            puVar29 = puVar30;
                          }
                          puVar25 = puVar26;
                          puVar30 = puVar29;
                        } while (puVar26 != (undefined8 *)0x0);
                        if (((puVar29 == puVar20) || (local_200 < (ulonglong)puVar29[4])) ||
                           ((local_200 == puVar29[4] && (bVar43 < *(byte *)(puVar29 + 5)))))
                        goto LAB_1803eeab5;
                      }
                      if (puVar29 == puVar20) {
                        (**(code **)(*plVar16 + 0xb8))(plVar16,&local_2e8);
                        plVar16 = local_2e8;
                        FUN_1802bad70(local_2e8,pplVar8[1]);
                        (**(code **)(*plVar16 + 0x158))(plVar16,&DAT_180ae2670);
                        (**(code **)(*plVar16 + 0xd8))(plVar16,1);
                        iVar37 = 0;
                        lVar27 = plVar16[7];
                        if (plVar16[8] - lVar27 >> 4 != 0) {
                          lVar31 = 0;
                          do {
                            lVar27 = *(longlong *)(lVar27 + lVar31);
                            if (*(char *)(lVar27 + 0xf9) == '\0') {
                              uVar36 = crash_write_dump(DAT_180d9d9a8,0xc0,8,9);
                              uVar36 = init_struct_array_sentinel(uVar36);
                              *(undefined8 *)(lVar27 + 0x1d8) = uVar36;
                              LOCK();
                              *(undefined1 *)(lVar27 + 0xf9) = 1;
                              UNLOCK();
                            }
                            iVar37 = iVar37 + 1;
                            lVar31 = lVar31 + 0x10;
                            lVar27 = plVar16[7];
                          } while ((ulonglong)(longlong)iVar37 <
                                   (ulonglong)(plVar16[8] - lVar27 >> 4));
                        }
                        local_120 = (undefined4)local_200;
                        uStack_11c = local_200._4_4_;
                        uStack_118 = uStack_1f8;
                        uStack_114 = uStack_1f4;
                        local_110 = plVar16;
                        if (plVar16 != (longlong *)0x0) {
                          (**(code **)(*plVar16 + 0x28))(plVar16);
                        }
                        FUN_1803ef7f0(local_378 + 0x78,local_e8);
                        local_218 = plVar16;
                        if (plVar16 != (longlong *)0x0) {
                          (**(code **)(*plVar16 + 0x28))(plVar16);
                        }
                        local_218 = (longlong *)0x0;
                        local_2f0 = plVar16;
                        local_3a8 = local_3a8 + 1;
                        if (local_110 != (longlong *)0x0) {
                          (**(code **)(*local_110 + 0x38))();
                        }
                        ppppppuVar42 = (undefined8 ******)local_360;
                        if (local_2e8 != (longlong *)0x0) {
                          (**(code **)(*local_2e8 + 0x38))();
                          ppppppuVar42 = (undefined8 ******)local_360;
                        }
                      }
                      else {
                        plVar16 = (longlong *)puVar29[6];
                        if (plVar16 != (longlong *)0x0) {
                          local_210 = plVar16;
                          (**(code **)(*plVar16 + 0x28))(plVar16);
                        }
                        local_210 = (longlong *)0x0;
                        local_2f0 = plVar16;
                      }
                      ppppuStack_190 = ppppppuVar42[0xe];
                      ppppuStack_188 = ppppppuVar42[0xf];
                      ppppuStack_180 = ppppppuVar42[0x10];
                      ppppuStack_178 = ppppppuVar42[0x11];
                      local_170 = *(undefined4 *)(ppppppuVar42 + 0x12);
                      uStack_16c = *(undefined4 *)((longlong)ppppppuVar42 + 0x94);
                      pppppuVar28 = ppppppuVar42[0x12];
                      uStack_168 = *(undefined4 *)(ppppppuVar42 + 0x13);
                      uStack_164 = *(undefined4 *)((longlong)ppppppuVar42 + 0x9c);
                      local_160 = *(undefined4 *)(ppppppuVar42 + 0x14);
                      uStack_15c = *(undefined4 *)((longlong)ppppppuVar42 + 0xa4);
                      uStack_158 = *(undefined4 *)(ppppppuVar42 + 0x15);
                      uStack_154 = *(undefined4 *)((longlong)ppppppuVar42 + 0xac);
                      local_150 = CONCAT31(local_150._1_3_,bVar43);
                      puVar20 = (undefined8 *)plVar21[7];
                      local_198 = plVar16;
                      if (puVar20 < (undefined8 *)plVar21[8]) {
                        plVar21[7] = (longlong)(puVar20 + 10);
                        *puVar20 = plVar16;
                        puVar20[1] = ppppuStack_190;
                        puVar20[2] = ppppuStack_188;
                        puVar20[3] = ppppuStack_180;
                        puVar20[4] = ppppuStack_178;
                        puVar20[5] = pppppuVar28;
                        *(undefined4 *)(puVar20 + 6) = uStack_168;
                        *(undefined4 *)((longlong)puVar20 + 0x34) = uStack_164;
                        *(undefined4 *)(puVar20 + 7) = local_160;
                        *(undefined4 *)((longlong)puVar20 + 0x3c) = uStack_15c;
                        *(undefined4 *)(puVar20 + 8) = uStack_158;
                        *(undefined4 *)((longlong)puVar20 + 0x44) = uStack_154;
                        *(undefined4 *)(puVar20 + 9) = local_150;
                        *(undefined4 *)((longlong)puVar20 + 0x4c) = uStack_14c;
                      }
                      else {
                        lVar27 = plVar21[6];
                        lVar31 = ((longlong)puVar20 - lVar27) / 0x50;
                        if (lVar31 == 0) {
                          lVar31 = 1;
LAB_1803eed15:
                          lVar19 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 0x50,(char)plVar21[9]);
                          puVar20 = (undefined8 *)plVar21[7];
                          lVar27 = plVar21[6];
                        }
                        else {
                          lVar31 = lVar31 * 2;
                          if (lVar31 != 0) goto LAB_1803eed15;
                          lVar19 = 0;
                        }
                        puVar20 = (undefined8 *)FUN_1803ef950(lVar27,puVar20);
                        *puVar20 = local_198;
                        puVar20[1] = ppppuStack_190;
                        puVar20[2] = ppppuStack_188;
                        puVar20[3] = ppppuStack_180;
                        puVar20[4] = ppppuStack_178;
                        puVar20[5] = CONCAT44(uStack_16c,local_170);
                        *(undefined4 *)(puVar20 + 6) = uStack_168;
                        *(undefined4 *)((longlong)puVar20 + 0x34) = uStack_164;
                        *(undefined4 *)(puVar20 + 7) = local_160;
                        *(undefined4 *)((longlong)puVar20 + 0x3c) = uStack_15c;
                        *(undefined4 *)(puVar20 + 8) = uStack_158;
                        *(undefined4 *)((longlong)puVar20 + 0x44) = uStack_154;
                        *(undefined4 *)(puVar20 + 9) = local_150;
                        *(undefined4 *)((longlong)puVar20 + 0x4c) = uStack_14c;
                        if (plVar21[6] != 0) {
                          FUN_18074b280();
                        }
                        plVar21[6] = lVar19;
                        plVar21[7] = (longlong)(puVar20 + 10);
                        plVar21[8] = lVar31 * 0x50 + lVar19;
                        ppppppuVar42 = (undefined8 ******)local_360;
                      }
                      local_3a4 = local_3a4 + 1;
                      if (plVar16 != (longlong *)0x0) {
                        (**(code **)(*plVar16 + 0x38))(plVar16);
                      }
                      local_3a0 = (longlong **)local_3a0[2];
                      while ((undefined8 ***)local_3a0 == (undefined8 ***)0x0) {
                        ppppuVar24 = ppppuVar24 + 1;
                        local_3a0 = (longlong **)*ppppuVar24;
                      }
                    } while (local_3a0 != local_2e0[1][(longlong)local_2e0[2]]);
                    local_2a0 = local_260;
                    local_360 = local_208;
                    ppppppuVar13 = (undefined8 ******)local_368;
                    plVar16 = plStack_268;
                    plVar32 = local_270;
                    ppppppuVar42 = (undefined8 ******)local_208;
                  }
                  pppppuVar28 = (undefined8 *****)local_370;
                  if (ppppppuVar42 == ppppppuVar13) {
                    if (ppppppuVar13[0x2e] != (undefined8 *****)local_370) {
                      FUN_180342dc0(local_370,ppppppuVar13,1,0);
                    }
                    FUN_18042c1e0(*(undefined8 *)(*(longlong *)(local_378 + 0xa8) + 0x4c0),
                                  ppppppuVar13);
                  }
                  else if (plVar16 < local_2a0) {
                    plStack_268 = plVar16 + 1;
                    *plVar16 = (longlong)ppppppuVar42;
                    plVar16 = plStack_268;
                  }
                  else {
                    lVar27 = (longlong)plVar16 - (longlong)plVar32 >> 3;
                    if (lVar27 == 0) {
                      lVar31 = 1;
LAB_1803eee80:
                      plVar21 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 8);
                    }
                    else {
                      lVar31 = lVar27 * 2;
                      if (lVar31 != 0) goto LAB_1803eee80;
                      plVar21 = (longlong *)0x0;
                    }
                    plVar22 = plVar21;
                    if (plVar32 != plVar16) {
                      pvVar23 = memmove(plVar21,plVar32,(longlong)plVar16 - (longlong)plVar32);
                      plVar22 = (longlong *)((longlong)pvVar23 + lVar27 * 8);
                    }
                    *plVar22 = (longlong)local_360;
                    plVar16 = plVar22 + 1;
                    if (plVar32 != (longlong *)0x0) {
                      FUN_18074b280(plVar32);
                    }
                    local_2a0 = plVar21 + lVar31;
                    plVar32 = plVar21;
                    pppppuVar28 = (undefined8 *****)local_370;
                    local_270 = plVar21;
                    plStack_268 = plVar16;
                    local_260 = local_2a0;
                  }
                  if (ppppppuVar13 != (undefined8 ******)0x0) {
                    (*(code *)(*ppppppuVar13)[7])(ppppppuVar13);
                  }
                }
              }
              else {
                cVar10 = map_settlement_entity_names(ppppppuVar42);
                if ((cVar10 != '\0') && (ppppppuVar42[0x2e] != pppppuVar28)) {
                  FUN_180342dc0(pppppuVar28,ppppppuVar42,1,0);
                }
              }
            }
            local_350 = local_350 + 1;
            local_358 = (undefined8 **)((longlong)local_358 + 1);
            puVar35 = puStack_288;
            plVar21 = plVar16;
            cVar10 = local_3b8;
          } while ((ulonglong)(longlong)local_350 <
                   (ulonglong)((longlong)pvStack_310 - (longlong)local_318 >> 3));
        }
        plVar16 = plVar32;
        lVar27 = local_378;
        iVar37 = (int)((longlong)plVar21 - (longlong)plVar16 >> 3) + -1;
        lVar31 = (longlong)iVar37;
        if (-1 < iVar37) {
          do {
            local_3c8 = 0x2a;
            rglscene_remove_entity(*(undefined8 *)(lVar27 + 0xa8),plVar16[lVar31]);
            lVar31 = lVar31 + -1;
            pppppuVar28 = (undefined8 *****)local_370;
          } while (-1 < lVar31);
        }
        lVar27 = *local_340;
        plVar32 = local_340;
        if (lVar27 == 0) {
          plVar32 = local_340 + 1;
          lVar27 = *plVar32;
          while (lVar27 == 0) {
            plVar32 = plVar32 + 1;
            lVar27 = *plVar32;
          }
          lVar27 = *plVar32;
        }
        if (lVar27 != local_340[local_338]) {
          do {
            (**(code **)(**(longlong **)(lVar27 + 0x10) + 0x170))();
            lVar27 = *(longlong *)(lVar27 + 0x18);
            while (lVar27 == 0) {
              plVar32 = plVar32 + 1;
              lVar27 = *plVar32;
            }
          } while (lVar27 != local_340[local_338]);
        }
        puVar33 = (ulonglong *)0x0;
        local_1c0 = 0;
        local_248 = 0;
        local_244 = 0;
        FUN_180342fb0(pppppuVar28,&local_398,0);
        if (puStack_390 < local_388) {
          *puStack_390 = (ulonglong)pppppuVar28;
          puVar14 = puStack_390;
        }
        else {
          lVar27 = (longlong)puStack_390 - (longlong)local_398 >> 3;
          if (lVar27 == 0) {
            lVar27 = 1;
LAB_1803ef0c1:
            puVar12 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar27 * 8,(undefined1)local_380);
          }
          else {
            lVar27 = lVar27 * 2;
            puVar12 = puVar33;
            if (lVar27 != 0) goto LAB_1803ef0c1;
          }
          puVar17 = puStack_390;
          puVar41 = local_398;
          puVar14 = puVar12;
          if (local_398 != puStack_390) {
            pvVar23 = memmove(puVar12,local_398,(longlong)puStack_390 - (longlong)local_398);
            puVar14 = (ulonglong *)
                      ((longlong)pvVar23 + ((longlong)puVar17 - (longlong)puVar41 >> 3) * 8);
          }
          *puVar14 = (ulonglong)local_370;
          if (local_398 != (ulonglong *)0x0) {
            FUN_18074b280();
          }
          local_388 = puVar12 + lVar27;
          local_398 = puVar12;
        }
        puStack_390 = puVar14 + 1;
        puVar12 = puVar33;
        puVar14 = puVar33;
        if ((longlong)puStack_390 - (longlong)local_398 >> 3 != 0) {
          do {
            iVar37 = (int)puVar14;
            lVar27 = *(longlong *)((longlong)local_398 + (longlong)puVar12);
            psVar1 = (short *)(lVar27 + 0x2d8);
            *psVar1 = *psVar1 + 1;
            if (*(longlong *)(lVar27 + 0x170) != 0) {
              FUN_18034ba20();
            }
            puVar12 = puVar12 + 1;
            puVar14 = (ulonglong *)(ulonglong)(iVar37 + 1U);
          } while ((ulonglong)(longlong)(int)(iVar37 + 1U) <
                   (ulonglong)((longlong)puStack_390 - (longlong)local_398 >> 3));
        }
        puVar12 = puVar33;
        if ((longlong)puStack_390 - (longlong)local_398 >> 3 != 0) {
          do {
            FUN_180341ca0(*(undefined8 *)((longlong)local_398 + (longlong)puVar33));
            uVar34 = (int)puVar12 + 1;
            puVar33 = puVar33 + 1;
            puVar12 = (ulonglong *)(ulonglong)uVar34;
          } while ((ulonglong)(longlong)(int)uVar34 <
                   (ulonglong)((longlong)puStack_390 - (longlong)local_398 >> 3));
        }
        puStack_390 = local_398;
        plStack_268 = plVar16;
        hashmap_clear(local_348);
        plVar32 = plVar16;
      }
      local_3b0 = local_3b0 + 1;
      puVar33 = local_290;
    } while (local_3b0 != puVar35);
  }
  log_message_default(DAT_180d91db0,"Town scene manager: Total mesh: %d, Total Unique Mesh: %d\n",
                local_3a4,local_3a8);
  if (local_398 != (ulonglong *)0x0) {
    FUN_18074b280();
  }
  if (plVar32 != (longlong *)0x0) {
    FUN_18074b280(plVar32);
  }
  if (local_318 != (void *)0x0) {
    FUN_18074b280();
  }
  if (puVar33 != (ulonglong *)0x0) {
    FUN_18074b280(puVar33);
  }
  physx_callback_tree_destroy(&local_2d8);
  vector_release_pointers(&local_1b8);
  return;
}




/* FUN_1803ef2d0 @ 0x1803ef2d0 */

void FUN_1803ef2d0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(*(longlong *)(param_1 + 0xb0) + 0x20);
  town_scene_manager_init();
  return;
}




/* occlusion_decal_create @ 0x1803ef2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void occlusion_decal_create(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *_Str;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined1 auStack_168 [32];
  longlong *local_148;
  longlong *local_140;
  longlong *local_138;
  longlong *local_128;
  longlong *local_120;
  longlong *local_118;
  uint local_110;
  undefined8 local_108;
  undefined **local_f8;
  char *local_f0;
  uint local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x20);
  lVar8 = plVar9[0x13225] - plVar9[0x13224] >> 3;
  local_110 = *(uint *)(plVar9 + 0x13227);
  plVar12 = (longlong *)0x0;
  plVar4 = plVar12;
  local_148 = plVar9;
  if (lVar8 != 0) {
    plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,local_110 & 0xff);
  }
  local_118 = plVar4 + lVar8;
  plVar2 = (longlong *)plVar9[0x13225];
  plVar10 = plVar4;
  local_140 = plVar4;
  local_138 = plVar4;
  local_128 = plVar4;
  local_120 = plVar4;
  for (plVar11 = (longlong *)plVar9[0x13224]; plVar11 != plVar2; plVar11 = plVar11 + 1) {
    plVar3 = (longlong *)*plVar11;
    *plVar10 = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    plVar10 = plVar10 + 1;
  }
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 9;
  local_140 = plVar10;
  local_120 = plVar10;
  strcpy_s(local_80,0x40,"_occ_quad");
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 6;
  strcpy_s(local_e0,0x40,"decal_");
  plVar2 = local_148;
  uVar5 = (longlong)plVar10 - (longlong)plVar4 >> 3;
  plVar11 = plVar4;
  if (uVar5 != 0) {
    do {
      plVar11 = (longlong *)*plVar4;
      pcVar6 = "";
      if (local_90 != (char *)0x0) {
        pcVar6 = local_90;
      }
      _Str = "";
      if ((char *)plVar11[0x57] != (char *)0x0) {
        _Str = (char *)plVar11[0x57];
      }
      pcVar6 = strstr(_Str,pcVar6);
      if (pcVar6 != (char *)0x0) {
        FUN_18041e1b0(plVar9 + 0x13215);
      }
      if (local_e8 <= *(uint *)(plVar11 + 0x58)) {
        uVar7 = 0;
        if (local_e8 != 0) {
          pcVar6 = (char *)plVar11[0x57];
          lVar8 = (longlong)local_f0 - (longlong)pcVar6;
          do {
            if (*pcVar6 != pcVar6[lVar8]) goto LAB_1803ef58f;
            uVar7 = uVar7 + 1;
            pcVar6 = pcVar6 + 1;
          } while (uVar7 < local_e8);
        }
        local_148 = plVar11;
        (**(code **)(*plVar11 + 0x28))(plVar11);
        vector_push_back_pointer_move(plVar2 + 0x132cc,&local_148);
        if (local_148 != (longlong *)0x0) {
          (**(code **)(*local_148 + 0x38))();
        }
        *(uint *)((longlong)plVar11 + 0x2d4) = *(uint *)((longlong)plVar11 + 0x2d4) | 0x10000000;
        iVar1 = (int)plVar11[0x5c];
        if (((iVar1 != -1) && ((ulonglong)(longlong)iVar1 < (ulonglong)plVar2[0x13220])) &&
           ((*(ulonglong *)(plVar2[0x1321f] + (longlong)iVar1 * 0x10) & 0xffffffff00000000) != 0)) {
          FUN_18041e1b0(plVar9 + 0x13215,plVar11);
        }
      }
LAB_1803ef58f:
      uVar7 = (int)plVar12 + 1;
      plVar12 = (longlong *)(ulonglong)uVar7;
      plVar4 = plVar4 + 1;
      plVar10 = local_140;
      plVar11 = local_138;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar5);
  }
  local_f8 = rglString_base::vftable;
  local_98 = rglString_base::vftable;
  for (plVar9 = plVar11; plVar9 != plVar10; plVar9 = plVar9 + 1) {
    if ((longlong *)*plVar9 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar9 + 0x38))();
    }
  }
  if (plVar11 != (longlong *)0x0) {
    FUN_18074b280(plVar11);
  }
  return;
}




/* FUN_1803ef620 @ 0x1803ef620 */

void FUN_1803ef620(longlong param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  lVar1 = param_1 + 0x78;
  if (param_2 == 0) {
    lVar4 = *(longlong *)(param_1 + 0x80);
    if (lVar4 != lVar1) {
      do {
        plVar5 = *(longlong **)(lVar4 + 0x30);
        (**(code **)(*plVar5 + 0xd8))(plVar5,0);
        lVar6 = plVar5[7];
        uVar9 = 0;
        uVar11 = 0;
        if (plVar5[8] - lVar6 >> 4 != 0) {
          do {
            lVar6 = *(longlong *)(uVar11 + lVar6);
            if (*(char *)(lVar6 + 0xf9) == '\0') {
              uVar3 = crash_write_dump(DAT_180d9d9a8,0xc0,8,9);
              uVar3 = init_struct_array_sentinel(uVar3);
              *(undefined8 *)(lVar6 + 0x1d8) = uVar3;
              LOCK();
              *(undefined1 *)(lVar6 + 0xf9) = 1;
              UNLOCK();
            }
            lVar6 = plVar5[7];
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
            uVar11 = uVar11 + 0x10;
          } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(plVar5[8] - lVar6 >> 4));
        }
        lVar4 = FUN_180772760(lVar4);
      } while (lVar4 != lVar1);
    }
  }
  else {
    uVar9 = 0;
    while( true ) {
      lVar4 = *(longlong *)(param_1 + 0x80);
      uVar11 = 1;
      if (lVar4 == lVar1) break;
      do {
        if ((char)uVar11 == '\0') goto LAB_1803ef7b1;
        lVar6 = *(longlong *)(lVar4 + 0x30);
        lVar7 = *(longlong *)(lVar6 + 0x38);
        uVar10 = uVar9;
        uVar12 = uVar9;
        if (*(longlong *)(lVar6 + 0x40) - lVar7 >> 4 != 0) {
          do {
            if ((char)uVar11 == '\0') break;
            cVar2 = mesh_has_clip_planes(*(undefined8 *)(uVar12 + lVar7));
            lVar7 = *(longlong *)(lVar6 + 0x38);
            if (cVar2 == '\0') {
              uVar11 = uVar9;
            }
            uVar8 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar8;
            uVar12 = uVar12 + 0x10;
          } while ((ulonglong)(longlong)(int)uVar8 <
                   (ulonglong)(*(longlong *)(lVar6 + 0x40) - lVar7 >> 4));
        }
        lVar4 = FUN_180772760(lVar4);
      } while (lVar4 != lVar1);
      if ((char)uVar11 != '\0') {
        return;
      }
LAB_1803ef7b1:
      uVar3 = DAT_180d8dce8;
      lVar4 = find_current_thread_context(DAT_180d8dce8);
      if (lVar4 != 0) {
        plVar5 = (longlong *)find_current_thread_context(uVar3);
        (**(code **)(*plVar5 + 0x20))(plVar5,0);
      }
    }
  }
  return;
}




/* FUN_1803ef7f0 @ 0x1803ef7f0 */

longlong *
FUN_1803ef7f0(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4)

{
  ulonglong *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 5),param_4,0xfffffffffffffffe);
  puVar1 = (ulonglong *)(lVar7 + 0x20);
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  *(undefined4 *)puVar1 = *param_4;
  *(undefined4 *)(lVar7 + 0x24) = uVar3;
  *(undefined4 *)(lVar7 + 0x28) = uVar4;
  *(undefined4 *)(lVar7 + 0x2c) = uVar5;
  plVar2 = *(longlong **)(param_4 + 4);
  *(longlong **)(lVar7 + 0x30) = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  bVar6 = true;
  puVar9 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)param_1[2];
    do {
      puVar9 = puVar8;
      if ((*puVar1 < (ulonglong)puVar9[4]) ||
         ((*puVar1 == puVar9[4] && (*(byte *)(lVar7 + 0x28) < *(byte *)(puVar9 + 5))))) {
        bVar6 = true;
        puVar8 = (undefined8 *)puVar9[1];
      }
      else {
        bVar6 = false;
        puVar8 = (undefined8 *)*puVar9;
      }
    } while (puVar8 != (undefined8 *)0x0);
  }
  puVar8 = puVar9;
  if (bVar6) {
    if (puVar9 == (undefined8 *)param_1[1]) goto LAB_1803ef8eb;
    puVar8 = (undefined8 *)FUN_180772390(puVar9);
  }
  if ((*puVar1 <= (ulonglong)puVar8[4]) &&
     ((puVar8[4] != *puVar1 || (*(byte *)(lVar7 + 0x28) <= *(byte *)(puVar8 + 5))))) {
    if (*(longlong **)(lVar7 + 0x30) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar7 + 0x30) + 0x38))();
    }
    FUN_18074b280(lVar7);
    *param_2 = (longlong)puVar8;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_1803ef8eb:
  if (((puVar9 == param_1) || (*puVar1 < (ulonglong)puVar9[4])) ||
     ((*puVar1 == puVar9[4] && (*(byte *)(lVar7 + 0x28) < *(byte *)(puVar9 + 5))))) {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
  FUN_1807727b0(lVar7,puVar9,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_1803ef950 @ 0x1803ef950 */

void * FUN_1803ef950(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((((longlong)param_2 - (longlong)param_1) / 0x50) * 0x50 + (longlong)param_3);
  }
  return param_3;
}




/* FUN_1803ef9b0 @ 0x1803ef9b0 */

void FUN_1803ef9b0(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  uint *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar1 = *(uint **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (puVar1 != (uint *)0x0) {
        do {
          uVar2 = (ulonglong)*puVar1 % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = *(undefined8 *)(puVar1 + 6);
          *(undefined8 *)(puVar1 + 6) = *(undefined8 *)((longlong)_Dst + uVar2 * 8);
          *(uint **)((longlong)_Dst + uVar2 * 8) = puVar1;
          puVar1 = *(uint **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (puVar1 != (uint *)0x0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}




/* FUN_1803efa90 @ 0x1803efa90 */

void * FUN_1803efa90(void *param_1,ulonglong param_2)

{
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803efae0 @ 0x1803efae0 */

undefined8 * FUN_1803efae0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = rotator::vftable;
  *(undefined4 *)(puVar4 + 0x11) = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined4 *)pcVar3 = s_Speed_180b04148._0_4_;
  *(undefined2 *)(pcVar3 + 4) = s_Speed_180b04148._4_2_;
  local_30 = 5;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0x11,2);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return puVar2;
}




/* FUN_1803efc20 @ 0x1803efc20 */

void FUN_1803efc20(longlong param_1,float param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_48 = *(undefined8 *)(lVar1 + 0x30);
  uStack_40 = *(undefined8 *)(lVar1 + 0x38);
  local_38 = *(undefined8 *)(lVar1 + 0x40);
  uStack_30 = *(undefined8 *)(lVar1 + 0x48);
  local_28 = *(float *)(lVar1 + 0x50);
  fStack_24 = *(float *)(lVar1 + 0x54);
  fStack_20 = *(float *)(lVar1 + 0x58);
  uStack_1c = *(undefined4 *)(lVar1 + 0x5c);
  local_18 = *(float *)(lVar1 + 0x60);
  fStack_14 = *(float *)(lVar1 + 100);
  fStack_10 = *(float *)(lVar1 + 0x68);
  uStack_c = *(undefined4 *)(lVar1 + 0x6c);
  matrix_rotate_axis_2(&local_48,*(float *)(param_1 + 0x88) * DAT_180b26924 * param_2);
  if (((((local_18 == *(float *)(lVar1 + 0x60)) && (fStack_14 == *(float *)(lVar1 + 100))) &&
       (fStack_10 == *(float *)(lVar1 + 0x68))) &&
      (((((float)local_48 == *(float *)(lVar1 + 0x30) &&
         (local_48._4_4_ == *(float *)(lVar1 + 0x34))) &&
        (((float)uStack_40 == *(float *)(lVar1 + 0x38) &&
         (((float)local_38 == *(float *)(lVar1 + 0x40) &&
          (local_38._4_4_ == *(float *)(lVar1 + 0x44))))))) &&
       ((float)uStack_30 == *(float *)(lVar1 + 0x48))))) &&
     (((local_28 == *(float *)(lVar1 + 0x50) && (fStack_24 == *(float *)(lVar1 + 0x54))) &&
      (fStack_20 == *(float *)(lVar1 + 0x58))))) {
    return;
  }
  *(undefined8 *)(lVar1 + 0x30) = local_48;
  *(undefined8 *)(lVar1 + 0x38) = uStack_40;
  *(undefined8 *)(lVar1 + 0x40) = local_38;
  *(undefined8 *)(lVar1 + 0x48) = uStack_30;
  *(float *)(lVar1 + 0x50) = local_28;
  *(float *)(lVar1 + 0x54) = fStack_24;
  *(float *)(lVar1 + 0x58) = fStack_20;
  *(undefined4 *)(lVar1 + 0x5c) = uStack_1c;
  *(float *)(lVar1 + 0x60) = local_18;
  *(float *)(lVar1 + 100) = fStack_14;
  *(float *)(lVar1 + 0x68) = fStack_10;
  *(undefined4 *)(lVar1 + 0x6c) = uStack_c;
  uVar2 = FUN_180293200(lVar1);
  FUN_1803460f0(uVar2,1,0);
  return;
}




/* editor_speed_ui @ 0x1803efd50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void editor_speed_ui(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 5;
  strcpy_s(local_c0,0x40,"Speed");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 2;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_1803efe60 @ 0x1803efe60 */

undefined8 * FUN_1803efe60(undefined8 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  puVar3 = param_1;
  FUN_1803c87a0();
  *puVar3 = flickering_light::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_100 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_TimeToModeA_180b07518._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_TimeToModeA_180b07518._8_4_;
  local_f8 = 0xb;
  local_f0._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_108,param_1 + 0xf,2);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_e0 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_TimeToModeB_180b07558._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_TimeToModeB_180b07558._8_4_;
  local_d8 = 0xb;
  local_d0._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_e8,(longlong)param_1 + 0x7c,2);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_c0 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_ModeAStayTime_180b07548._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_ModeAStayTime_180b07548._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_ModeAStayTime_180b07548._12_2_;
  local_b8 = 0xd;
  local_b0._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0x10,2);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_a0 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_ModeBStayTime_180b07538._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_ModeBStayTime_180b07538._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_ModeBStayTime_180b07538._12_2_;
  local_98 = 0xd;
  local_90._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_a8,(longlong)param_1 + 0x84,2);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_80 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_ModeAIntensity_180b07528._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_ModeAIntensity_180b07528._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_ModeAIntensity_180b07528._12_2_;
  pcVar2[0xe] = s_ModeAIntensity_180b07528[0xe];
  local_78 = 0xe;
  local_70._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_88,param_1 + 0x11,2);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_60 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_ModeBIntensity_180b07578._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_ModeBIntensity_180b07578._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_ModeBIntensity_180b07578._12_2_;
  pcVar2[0xe] = s_ModeBIntensity_180b07578[0xe];
  local_58 = 0xe;
  local_50._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_68,(longlong)param_1 + 0x8c,2);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_60 = (char *)0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_40 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  local_30 = CONCAT44(local_30._4_4_,uVar1);
  *(undefined8 *)pcVar2 = s_TimeOffset_180b07568._0_8_;
  *(undefined2 *)(pcVar2 + 8) = s_TimeOffset_180b07568._8_2_;
  pcVar2[10] = s_TimeOffset_180b07568[10];
  local_38 = 10;
  FUN_1803c9470(param_1,&local_48,param_1 + 0x12,2);
  local_48 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  return param_1;
}




/* FUN_1803f0330 @ 0x1803f0330 */

void * FUN_1803f0330(void *param_1,ulonglong param_2)

{
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803f0380 @ 0x1803f0380 */

void FUN_1803f0380(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x98,8,3);
  FUN_1803efe60(uVar1,param_2,param_1);
  return;
}




/* thunk_FUN_1803f08e0 @ 0x1803f03d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1803f08e0(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  lVar2 = FUN_180343590(*(undefined8 *)(param_1 + 0x18));
  if (lVar2 != 0) {
    fVar1 = *(float *)(param_1 + 0x80);
    fVar6 = *(float *)(param_1 + 0x7c) + fVar1;
    fVar7 = fVar6 + *(float *)(param_1 + 0x84);
    fVar4 = fmodf((float)((&DAT_180d9d9c0)[DAT_180da0c08] - _DAT_180da0c00) * DAT_180b26804 +
                  *(float *)(param_1 + 0x90),
                  *(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x7c) + fVar1 +
                  *(float *)(param_1 + 0x84));
    if (fVar4 <= fVar7) {
      if (fVar4 <= fVar6) {
        if (fVar4 <= fVar1) {
          iVar3 = 0;
        }
        else {
          iVar3 = 3;
          fVar4 = fVar4 - fVar1;
        }
      }
      else {
        iVar3 = 1;
        fVar4 = fVar4 - fVar6;
      }
    }
    else {
      iVar3 = 2;
      fVar4 = fVar4 - fVar7;
    }
    uVar5 = 0;
    if (iVar3 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x88);
    }
    else {
      if (iVar3 == 1) {
        *(undefined4 *)(lVar2 + 0xe4) = *(undefined4 *)(param_1 + 0x8c);
        return;
      }
      if (iVar3 == 2) {
        fVar4 = fVar4 / *(float *)(param_1 + 0x78);
        *(float *)(lVar2 + 0xe4) =
             (DAT_180b26e1c - fVar4) * *(float *)(param_1 + 0x8c) +
             fVar4 * *(float *)(param_1 + 0x88);
        return;
      }
      if (iVar3 == 3) {
        fVar4 = fVar4 / *(float *)(param_1 + 0x7c);
        *(float *)(lVar2 + 0xe4) =
             (DAT_180b26e1c - fVar4) * *(float *)(param_1 + 0x88) +
             fVar4 * *(float *)(param_1 + 0x8c);
        return;
      }
    }
    *(undefined4 *)(lVar2 + 0xe4) = uVar5;
  }
  return;
}




/* set_time_offset @ 0x1803f03e0 */

void set_time_offset(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x10) == 10) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"TimeOffset");
    if ((iVar1 == 0) && (*(float *)(param_1 + 0x90) <= 0.0 && *(float *)(param_1 + 0x90) != 0.0)) {
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
  }
  return;
}




/* light_flicker_mode_editor_ui @ 0x1803f0420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void light_flicker_mode_editor_ui(undefined8 param_1)

{
  undefined1 auStack_368 [32];
  undefined4 local_348;
  undefined ***local_340 [2];
  undefined8 local_330;
  undefined **local_328 [11];
  undefined4 local_2d0;
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  char local_250 [72];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [72];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_330 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_368;
  local_348 = 0;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0xb;
  strcpy_s(local_2b0,0x40,"TimeToModeA");
  conststring64_construct_from_string(local_328,&local_2c8);
  local_2d0 = 2;
  local_348 = 1;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_2c8 = rglString_base::vftable;
  local_268 = rglConstString<64>::vftable;
  local_260 = local_250;
  local_250[0] = '\0';
  local_258 = 0xb;
  strcpy_s(local_250,0x40,"TimeToModeB");
  conststring64_construct_from_string(local_328,&local_268);
  local_2d0 = 2;
  local_348 = 2;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_268 = rglString_base::vftable;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0xd;
  strcpy_s(local_1f0,0x40,"ModeAStayTime");
  conststring64_construct_from_string(local_328,&local_208);
  local_2d0 = 2;
  local_348 = 4;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0xd;
  strcpy_s(local_190,0x40,"ModeBStayTime");
  conststring64_construct_from_string(local_328,&local_1a8);
  local_2d0 = 2;
  local_348 = 8;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xe;
  strcpy_s(local_130,0x40,"ModeAIntensity");
  conststring64_construct_from_string(local_328,&local_148);
  local_2d0 = 2;
  local_348 = 0x10;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xe;
  strcpy_s(local_d0,0x40,"ModeBIntensity");
  conststring64_construct_from_string(local_328,&local_e8);
  local_2d0 = 2;
  local_348 = 0x20;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 10;
  strcpy_s(local_70,0x40,"TimeOffset");
  conststring64_construct_from_string(local_328,&local_88);
  local_2d0 = 2;
  local_348 = 0x40;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  return;
}




/* FUN_1803f08e0 @ 0x1803f08e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803f08e0(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  lVar2 = FUN_180343590(*(undefined8 *)(param_1 + 0x18));
  if (lVar2 != 0) {
    fVar1 = *(float *)(param_1 + 0x80);
    fVar6 = *(float *)(param_1 + 0x7c) + fVar1;
    fVar7 = fVar6 + *(float *)(param_1 + 0x84);
    fVar4 = fmodf((float)((&DAT_180d9d9c0)[DAT_180da0c08] - _DAT_180da0c00) * DAT_180b26804 +
                  *(float *)(param_1 + 0x90),
                  *(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x7c) + fVar1 +
                  *(float *)(param_1 + 0x84));
    if (fVar4 <= fVar7) {
      if (fVar4 <= fVar6) {
        if (fVar4 <= fVar1) {
          iVar3 = 0;
        }
        else {
          iVar3 = 3;
          fVar4 = fVar4 - fVar1;
        }
      }
      else {
        iVar3 = 1;
        fVar4 = fVar4 - fVar6;
      }
    }
    else {
      iVar3 = 2;
      fVar4 = fVar4 - fVar7;
    }
    uVar5 = 0;
    if (iVar3 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x88);
    }
    else {
      if (iVar3 == 1) {
        *(undefined4 *)(lVar2 + 0xe4) = *(undefined4 *)(param_1 + 0x8c);
        return;
      }
      if (iVar3 == 2) {
        fVar4 = fVar4 / *(float *)(param_1 + 0x78);
        *(float *)(lVar2 + 0xe4) =
             (DAT_180b26e1c - fVar4) * *(float *)(param_1 + 0x8c) +
             fVar4 * *(float *)(param_1 + 0x88);
        return;
      }
      if (iVar3 == 3) {
        fVar4 = fVar4 / *(float *)(param_1 + 0x7c);
        *(float *)(lVar2 + 0xe4) =
             (DAT_180b26e1c - fVar4) * *(float *)(param_1 + 0x88) +
             fVar4 * *(float *)(param_1 + 0x8c);
        return;
      }
    }
    *(undefined4 *)(lVar2 + 0xe4) = uVar5;
  }
  return;
}




/* FUN_1803f0a90 @ 0x1803f0a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1803f0a90(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char (*pacVar8) [8];
  undefined8 *puVar9;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined **local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  char (*local_120) [8];
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char (*local_c0) [8];
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  puVar9 = param_1;
  FUN_1803c87a0();
  *puVar9 = barrier_builder::vftable;
  puVar1 = puVar9 + 0xf;
  *puVar1 = rglString_base::vftable;
  puVar9[0x10] = 0;
  *(undefined4 *)(puVar9 + 0x11) = 0;
  *puVar1 = rglVarString::vftable;
  puVar9[0x12] = 0;
  puVar9[0x10] = 0;
  *(undefined4 *)(puVar9 + 0x11) = 0;
  plVar2 = puVar9 + 0x17;
  *plVar2 = (longlong)rglString_base::vftable;
  puVar9[0x18] = 0;
  *(undefined4 *)(puVar9 + 0x19) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  puVar9[0x1a] = 0;
  puVar9[0x18] = 0;
  *(undefined4 *)(puVar9 + 0x19) = 0;
  puVar9[0x1d] = 0;
  puVar9[0x1e] = 0;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  local_48 = puVar1;
  puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar6 = 0;
  local_160 = (char *)puVar6;
  uVar5 = FUN_18074b310(puVar6);
  local_150 = CONCAT44(local_150._4_4_,uVar5);
  *puVar6 = DAT_180af1bb8;
  *(undefined1 *)(puVar6 + 1) = DAT_180af1bbc;
  local_158 = 4;
  varstring_move_assign(puVar1,&local_168);
  local_168 = rglVarString::vftable;
  if (local_160 != (char *)0x0) {
    FUN_18074b280();
  }
  local_160 = (char *)0x0;
  local_150 = local_150 & 0xffffffff00000000;
  local_168 = rglString_base::vftable;
  plVar3 = (longlong *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  param_1[0x14] = 0;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0x40200000;
  *(undefined1 *)(param_1 + 0x16) = 0;
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  *(undefined2 *)(param_1 + 0x1b) = 0x100;
  *(undefined1 *)((longlong)param_1 + 0xda) = 1;
  *(undefined1 *)((longlong)param_1 + 0xdb) = 0;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_160 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Path_Name_180b03f60._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Path_Name_180b03f60._8_2_;
  local_158 = 9;
  local_150._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_168,local_48,0);
  local_168 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_160 = (char *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined4 *)0x0;
  local_138 = 0;
  puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar6 = 0;
  local_140 = puVar6;
  uVar5 = FUN_18074b310(puVar6);
  *puVar6 = DAT_180ae4e58;
  *(undefined1 *)(puVar6 + 1) = DAT_180ae4e5c;
  local_138 = 4;
  local_130._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_148,param_1 + 0x14,8);
  local_148 = rglVarString::vftable;
  FUN_18074b280(puVar6);
  local_140 = (undefined4 *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char (*) [8])0x0;
  local_118 = 0;
  pacVar8 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar8)[0] = '\0';
  local_120 = pacVar8;
  uVar5 = FUN_18074b310(pacVar8);
  *pacVar8 = s_Z_Scale_180b07728;
  local_118 = 7;
  local_110._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_128,(longlong)param_1 + 0xac,2);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pacVar8);
  local_120 = (char (*) [8])0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (undefined4 *)0x0;
  local_f8 = 0;
  puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar6 = 0;
  local_100 = puVar6;
  uVar5 = FUN_18074b310(puVar6);
  *puVar6 = DAT_180b07720;
  *(undefined1 *)(puVar6 + 1) = DAT_180b07724;
  local_f8 = 4;
  local_f0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_108,param_1 + 0x16,3);
  local_108 = rglVarString::vftable;
  FUN_18074b280(puVar6);
  local_100 = (undefined4 *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (undefined4 *)0x0;
  local_d8 = 0;
  puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar6 = 0;
  local_e0 = puVar6;
  uVar5 = FUN_18074b310(puVar6);
  *puVar6 = DAT_180b07758;
  *(undefined1 *)(puVar6 + 1) = DAT_180b0775c;
  local_d8 = 4;
  local_d0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_e8,param_1 + 0x17,9);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(puVar6);
  local_e0 = (undefined4 *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char (*) [8])0x0;
  local_b8 = 0;
  pacVar8 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar8)[0] = '\0';
  local_c0 = pacVar8;
  uVar5 = FUN_18074b310(pacVar8);
  *pacVar8 = s_Barrier_180b07750;
  local_b8 = 7;
  local_b0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0x1b,3);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pacVar8);
  local_c0 = (char (*) [8])0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_a0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Ai_Limiter_180b07740._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Ai_Limiter_180b07740._8_2_;
  pcVar7[10] = s_Ai_Limiter_180b07740[10];
  local_98 = 10;
  local_90._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_a8,(longlong)param_1 + 0xd9,3);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_80 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Agent_Only_180b07730._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Agent_Only_180b07730._8_2_;
  pcVar7[10] = s_Agent_Only_180b07730[10];
  local_78 = 10;
  local_70._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_88,(longlong)param_1 + 0xda,3);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_60 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  local_50 = CONCAT44(local_50._4_4_,uVar5);
  *(undefined8 *)pcVar7 = s_Missile_Only_180b07790._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_Missile_Only_180b07790._8_4_;
  pcVar7[0xc] = s_Missile_Only_180b07790[0xc];
  local_58 = 0xc;
  FUN_1803c9470(param_1,&local_68,(longlong)param_1 + 0xdb,3);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  param_1[0x1c] = 0;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xf9) = 0;
  uVar4 = _UNK_180b28918;
  param_1[0x20] = _DAT_180b28910;
  param_1[0x21] = uVar4;
  uVar4 = _UNK_180b28858;
  param_1[0x22] = _DAT_180b28850;
  param_1[0x23] = uVar4;
  return param_1;
}




/* FUN_1803f1240 @ 0x1803f1240 */

undefined8 * FUN_1803f1240(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = barrier_builder::vftable;
  plVar1 = (longlong *)param_1[0x1e];
  param_1[0x1e] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[0x14] = 0;
  if ((longlong *)param_1[0x1e] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1e] + 0x38))();
  }
  if ((longlong *)param_1[0x1d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1d] + 0x38))();
  }
  param_1[0x17] = rglVarString::vftable;
  if (param_1[0x18] != 0) {
    FUN_18074b280();
  }
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x17] = rglString_base::vftable;
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803f1370 @ 0x1803f1370 */

void FUN_1803f1370(longlong param_1)

{
  *(undefined1 *)(param_1 + 0xf9) = 1;
  FUN_1803f1760();
  return;
}




/* FUN_1803f1380 @ 0x1803f1380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803f1380(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined **local_40;
  undefined4 *local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (undefined4 *)0x0;
  local_30 = 0;
  puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0xfffffffffffffffe);
  *(undefined1 *)puVar4 = 0;
  local_38 = puVar4;
  uVar3 = FUN_18074b310(puVar4);
  local_28 = CONCAT44(local_28._4_4_,uVar3);
  *puVar4 = DAT_180af1bb8;
  *(undefined1 *)(puVar4 + 1) = DAT_180af1bbc;
  local_30 = 4;
  varstring_move_assign(param_1 + 0x78,&local_40);
  local_40 = rglVarString::vftable;
  if (local_38 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_38 = (undefined4 *)0x0;
  local_28 = local_28 & 0xffffffff00000000;
  local_40 = rglString_base::vftable;
  plVar1 = *(longlong **)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0x40200000;
  *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xf9) = 0;
  uVar2 = _UNK_180b28918;
  *(undefined8 *)(param_1 + 0x100) = _DAT_180b28910;
  *(undefined8 *)(param_1 + 0x108) = uVar2;
  uVar2 = _UNK_180b28858;
  *(undefined8 *)(param_1 + 0x110) = _DAT_180b28850;
  *(undefined8 *)(param_1 + 0x118) = uVar2;
  return;
}




/* FUN_1803f14c0 @ 0x1803f14c0 */

void FUN_1803f14c0(longlong param_1)

{
  *(undefined1 *)(param_1 + 0xf9) = 1;
  return;
}




/* barrier_set_only_ai_agents @ 0x1803f14d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void barrier_set_only_ai_agents(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_68 [32];
  longlong *local_48;
  undefined8 local_40;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  char local_20 [16];
  ulonglong local_10;
  
  local_40 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  if (DAT_180d95efb != '\0') {
    local_38 = rglConstString<16>::vftable;
    local_30 = local_20;
    local_20[0] = '\0';
    local_28 = 7;
    strcpy_s(local_20,0x10,"barrier");
    uVar1 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_38,1);
    *(undefined8 *)(param_1 + 0xa0) = uVar1;
    local_38 = rglString_base::vftable;
  }
  scene_create_barrier_entity_1801dc070(param_1);
  puVar2 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_48,
                         param_1 + 0x78);
  *(undefined8 *)(param_1 + 0xe0) = *puVar2;
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  FUN_1803f1760(param_1);
  if (*(int *)(param_1 + 200) == 0) {
    (**(code **)(*(longlong *)(param_1 + 0xb8) + 0x10))
              ((longlong *)(param_1 + 0xb8),"Only AI Agents");
  }
  return;
}




/* barrier_get_only_ai_agents @ 0x1803f15f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void barrier_get_only_ai_agents(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_68 [32];
  longlong *local_48;
  undefined8 local_40;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  char local_20 [16];
  ulonglong local_10;
  
  local_40 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  *(undefined1 *)(param_1 + 0xf8) = 1;
  if (DAT_180d95efb != '\0') {
    local_38 = rglConstString<16>::vftable;
    local_30 = local_20;
    local_20[0] = '\0';
    local_28 = 7;
    strcpy_s(local_20,0x10,"barrier");
    uVar1 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_38,1);
    *(undefined8 *)(param_1 + 0xa0) = uVar1;
    local_38 = rglString_base::vftable;
  }
  scene_create_barrier_entity_1801dc070(param_1);
  puVar2 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_48,
                         param_1 + 0x78);
  *(undefined8 *)(param_1 + 0xe0) = *puVar2;
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  FUN_1803f1760(param_1);
  if (*(int *)(param_1 + 200) == 0) {
    (**(code **)(*(longlong *)(param_1 + 0xb8) + 0x10))
              ((longlong *)(param_1 + 0xb8),"Only AI Agents");
  }
  return;
}




/* FUN_1803f1710 @ 0x1803f1710 */

void FUN_1803f1710(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x120,8,3);
  FUN_1803f0a90(uVar1,param_2,param_1);
  return;
}




/* FUN_1803f1760 @ 0x1803f1760 */

void FUN_1803f1760(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  longlong *local_res8;
  
  plVar3 = (longlong *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_res8,
                         param_1 + 0x78,param_4,0xfffffffffffffffe);
  lVar1 = *plVar3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  lVar2 = *(longlong *)(param_1 + 0xe0);
  if (lVar1 != lVar2) {
    *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  }
  if ((lVar1 != 0) &&
     ((lVar1 != lVar2 || ((lVar2 != 0 && (*(int *)(param_1 + 0xfc) < *(int *)(lVar2 + 0x70))))))) {
    *(longlong *)(param_1 + 0xe0) = lVar1;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x18) + 0x2b0);
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar1 + 0x80) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(lVar1 + 0x80);
    }
    (**(code **)(*plVar3 + 0x10))(plVar3,puVar4);
    barrier_entity_init(param_1);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x70);
  }
  return;
}




/* FUN_1803f1830 @ 0x1803f1830 */

void FUN_1803f1830(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *local_res8 [4];
  
  puVar1 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,local_res8,
                         param_1 + 0x78,param_4,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 0xe0) = *puVar1;
  if (local_res8[0] != (longlong *)0x0) {
    (**(code **)(*local_res8[0] + 0x38))();
  }
  if (*(longlong *)(param_1 + 0xe0) != 0) {
    barrier_entity_init(param_1);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x70);
  }
  return;
}




/* barrier_collision_filter_list @ 0x1803f18b0 */

void barrier_collision_filter_list(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 200) != 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0xd9);
  if (cVar1 == '\0') {
    if ((*(char *)(param_1 + 0xda) == '\0') && (*(char *)(param_1 + 0xdb) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001803f18ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(param_1 + 0xb8) + 0x10))((longlong *)(param_1 + 0xb8),"Everything")
      ;
      return;
    }
    if ((*(char *)(param_1 + 0xda) == '\x01') && (*(char *)(param_1 + 0xdb) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001803f190e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(param_1 + 0xb8) + 0x10))
                ((longlong *)(param_1 + 0xb8),"Only Agents");
      return;
    }
LAB_1803f191a:
    if ((*(char *)(param_1 + 0xda) == '\0') &&
       (pcVar2 = "Only Missile and Melee", *(char *)(param_1 + 0xdb) == '\x01')) goto LAB_1803f193a;
  }
  else if ((cVar1 != '\x01') && (cVar1 == '\0')) goto LAB_1803f191a;
  pcVar2 = "Only AI Agents";
LAB_1803f193a:
                    /* WARNING: Could not recover jumptable at 0x0001803f1944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0xb8) + 0x10))((longlong *)(param_1 + 0xb8),pcVar2);
  return;
}




/* FUN_1803f1950 @ 0x1803f1950 */

void FUN_1803f1950(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  uVar8 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x10) == 4) {
    lVar3 = 0;
    do {
      lVar7 = lVar3;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar7) !=
          *(char *)((longlong)&DAT_180b07758 + lVar7)) {
        return;
      }
      lVar3 = lVar7 + 1;
    } while (lVar7 + 1 != 5);
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(int)lVar7 + 0xc,0x180b07713,param_4,
                                   0xfffffffffffffffe);
    *pcVar6 = '\0';
    local_58 = pcVar6;
    uVar4 = FUN_18074b310(pcVar6);
    local_48 = CONCAT44(local_48._4_4_,uVar4);
    *(undefined8 *)pcVar6 = s_Everything_180b07770._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s_Everything_180b07770._8_2_;
    pcVar6[10] = s_Everything_180b07770[10];
    local_50 = 10;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar8);
    *pcVar6 = '\0';
    local_38 = pcVar6;
    uVar4 = FUN_18074b310(pcVar6);
    local_28 = CONCAT44(local_28._4_4_,uVar4);
    *(undefined8 *)pcVar6 = s_Only_Agents_180b07760._0_8_;
    *(undefined4 *)(pcVar6 + 8) = s_Only_Agents_180b07760._8_4_;
    local_30 = 0xb;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char *)0x0) {
      FUN_18074b280();
    }
    local_38 = (char *)0x0;
    local_28 = local_28 & 0xffffffff00000000;
    local_40 = rglString_base::vftable;
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar6 = '\0';
    local_58 = pcVar6;
    uVar4 = FUN_18074b310(pcVar6);
    local_48 = CONCAT44(local_48._4_4_,uVar4);
    *(undefined8 *)pcVar6 = s_Only_AI_Agents_180b07780._0_8_;
    *(undefined4 *)(pcVar6 + 8) = s_Only_AI_Agents_180b07780._8_4_;
    *(undefined2 *)(pcVar6 + 0xc) = s_Only_AI_Agents_180b07780._12_2_;
    pcVar6[0xe] = s_Only_AI_Agents_180b07780[0xe];
    local_50 = 0xe;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
    *pcVar6 = '\0';
    local_38 = pcVar6;
    uVar5 = FUN_18074b310(pcVar6);
    uVar2 = s_Only_Missile_and_Melee_180b07828._12_4_;
    uVar1 = s_Only_Missile_and_Melee_180b07828._8_4_;
    uVar4 = s_Only_Missile_and_Melee_180b07828._4_4_;
    local_28 = CONCAT44(local_28._4_4_,uVar5);
    *(undefined4 *)pcVar6 = s_Only_Missile_and_Melee_180b07828._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar4;
    *(undefined4 *)(pcVar6 + 8) = uVar1;
    *(undefined4 *)(pcVar6 + 0xc) = uVar2;
    *(undefined4 *)(pcVar6 + 0x10) = s_Only_Missile_and_Melee_180b07828._16_4_;
    *(undefined2 *)(pcVar6 + 0x14) = s_Only_Missile_and_Melee_180b07828._20_2_;
    pcVar6[0x16] = s_Only_Missile_and_Melee_180b07828[0x16];
    local_30 = 0x16;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* scene_create_barrier_entity_1801dc070 @ 0x1803f1c30 */

void scene_create_barrier_entity_1801dc070(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  float fVar7;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20);
  uVar4 = crash_write_dump(DAT_180d9d9a8,800,0x10,0xd);
  plVar5 = (longlong *)FUN_180340940(uVar4,4);
  local_res10 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  if (plVar5[0x54] == 0) {
    log_diag_message(plVar5,"empty_object");
  }
  FUN_180345880(plVar5,&DAT_180ae2670,1);
  local_res20 = &local_res8;
  local_res8 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  scene_attach_entity(uVar2,&local_res8,1,1,0,1,0);
  local_res10 = (longlong *)0x0;
  local_res18 = *(longlong **)(param_1 + 0xf0);
  *(longlong **)(param_1 + 0xf0) = plVar5;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  log_diag_message(*(undefined8 *)(param_1 + 0xf0),"road_entity");
  lVar3 = *(longlong *)(param_1 + 0xf0);
  uVar1 = *(uint *)(lVar3 + 0x2d4);
  *(uint *)(lVar3 + 0x2d4) = uVar1 | 0x2020000;
  FUN_18034a790(lVar3,uVar1);
  FUN_18034a920(lVar3,uVar1);
  lVar3 = *(longlong *)(param_1 + 0x18);
  fVar7 = *(float *)(lVar3 + 0x30) * *(float *)(lVar3 + 0x30) +
          *(float *)(lVar3 + 0x34) * *(float *)(lVar3 + 0x34) +
          *(float *)(lVar3 + 0x38) * *(float *)(lVar3 + 0x38);
  if ((DAT_180b26dcc < fVar7) && (fVar7 < DAT_180b26e40)) {
    fVar7 = *(float *)(lVar3 + 0x40) * *(float *)(lVar3 + 0x40) +
            *(float *)(lVar3 + 0x44) * *(float *)(lVar3 + 0x44) +
            *(float *)(lVar3 + 0x48) * *(float *)(lVar3 + 0x48);
    if ((DAT_180b26dcc < fVar7) && (fVar7 < DAT_180b26e40)) {
      fVar7 = *(float *)(lVar3 + 0x50) * *(float *)(lVar3 + 0x50) +
              *(float *)(lVar3 + 0x54) * *(float *)(lVar3 + 0x54) +
              *(float *)(lVar3 + 0x58) * *(float *)(lVar3 + 0x58);
      if ((DAT_180b26dcc < fVar7) && (fVar7 < DAT_180b26e40)) goto LAB_1803f1e4c;
    }
  }
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 0x2b8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(lVar3 + 0x2b8);
  }
  FUN_180722320("Entity named %s, is barrier_builder entity, it should not have scale from entity, use Z_Scale value in script instead\n"
                ,puVar6);
LAB_1803f1e4c:
  FUN_180342dc0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0xf0),1,0);
  return;
}




/* barrier_entity_init @ 0x1803f1e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void barrier_entity_init(longlong param_1)

{
  longlong ******pppppplVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  longlong ******pppppplVar6;
  longlong ****pppplVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  longlong *****ppppplVar20;
  longlong *****ppppplVar21;
  char cVar22;
  int iVar23;
  undefined8 uVar24;
  longlong ******pppppplVar25;
  longlong *******ppppppplVar26;
  undefined8 *puVar27;
  longlong *******ppppppplVar28;
  longlong *******ppppppplVar29;
  float *pfVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined8 *puVar33;
  longlong *****ppppplVar34;
  void *pvVar35;
  longlong *****ppppplVar36;
  longlong lVar37;
  longlong *******ppppppplVar38;
  uint uVar39;
  longlong lVar40;
  int iVar41;
  ulonglong uVar42;
  longlong *******ppppppplVar43;
  longlong lVar44;
  int iVar45;
  int iVar46;
  undefined4 extraout_XMM0_Da;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auStack_628 [32];
  undefined1 local_608;
  longlong *******local_5f8;
  longlong *******local_5f0;
  longlong *******local_5e8;
  longlong *******local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  int local_5c8;
  uint local_5c4;
  int local_5c0;
  longlong *******local_5b8;
  float local_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float local_598;
  longlong local_590;
  longlong local_588;
  float local_578;
  float fStack_574;
  float fStack_570;
  float fStack_56c;
  undefined8 *local_568;
  undefined8 *puStack_560;
  undefined8 *local_558;
  undefined4 local_550;
  undefined8 local_548;
  undefined4 *local_540;
  undefined4 *local_538;
  undefined4 *puStack_530;
  undefined4 local_528;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined4 local_508;
  longlong *****local_500;
  longlong *****local_4f8;
  longlong *****ppppplStack_4f0;
  undefined4 local_4e8;
  float local_4d8;
  ulonglong local_4d0;
  longlong *local_4c8 [2];
  float local_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  uint local_4a8;
  undefined4 uStack_4a4;
  float local_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  uint local_488;
  undefined4 uStack_484;
  float local_478;
  float fStack_474;
  float fStack_470;
  undefined4 uStack_46c;
  float local_468;
  float fStack_464;
  float fStack_460;
  undefined4 uStack_45c;
  longlong *******local_458;
  float local_450;
  float fStack_44c;
  float fStack_448;
  undefined4 uStack_444;
  float local_440;
  float fStack_43c;
  float fStack_438;
  undefined4 uStack_434;
  float local_430;
  float fStack_42c;
  float fStack_428;
  undefined4 uStack_424;
  float local_420;
  float fStack_41c;
  float fStack_418;
  undefined4 uStack_414;
  float local_410;
  float fStack_40c;
  float fStack_408;
  undefined4 uStack_404;
  float local_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float local_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  undefined4 uStack_3bc;
  longlong *******local_3b0;
  undefined8 local_3a8;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  undefined8 local_388;
  undefined8 uStack_380;
  float local_378;
  float fStack_374;
  float fStack_370;
  undefined4 uStack_36c;
  undefined8 local_368;
  undefined8 uStack_360;
  float local_358;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 local_318;
  undefined8 uStack_310;
  float local_308;
  undefined8 local_300;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined4 uStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  longlong ******local_2b8 [7];
  undefined4 local_280;
  int local_258;
  int iStack_254;
  int iStack_250;
  int iStack_24c;
  undefined4 local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [72];
  ulonglong local_d8;
  
  local_300 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_628;
  ppppppplVar43 = (longlong *******)0x0;
  local_590 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    uVar24 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    pppppplVar25 = (longlong ******)FUN_1802b58b0(uVar24);
    if (pppppplVar25 != (longlong ******)0x0) {
      local_5e0 = (longlong *******)pppppplVar25;
      (*(code *)(*pppppplVar25)[5])(pppppplVar25);
    }
    local_5e0 = *(longlong ********)(param_1 + 0xe8);
    *(longlong *******)(param_1 + 0xe8) = pppppplVar25;
    if (local_5e0 != (longlong *******)0x0) {
      (*(code *)(*local_5e0)[7])();
    }
    uVar24 = *(undefined8 *)(param_1 + 0xf0);
    local_458 = (longlong *******)&local_5e8;
    local_5e8 = *(longlong ********)(param_1 + 0xe8);
    if (local_5e8 != (longlong *******)0x0) {
      (*(code *)(*local_5e8)[5])();
    }
    local_5b8 = (longlong *******)&local_5e8;
    FUN_180349940(uVar24,local_5e8,1);
    if (local_5e8 != (longlong *******)0x0) {
      (*(code *)(*local_5e8)[7])();
    }
  }
  uVar39 = (int)(*(longlong *)(*(longlong *)(param_1 + 0xe0) + 0xd8) -
                 *(longlong *)(*(longlong *)(param_1 + 0xe0) + 0xd0) >> 3) - 1;
  local_4d0 = (ulonglong)uVar39;
  if (0 < (int)uVar39) {
    uVar24 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3);
    pppppplVar25 = (longlong ******)physics_shape_ctor(uVar24);
    local_458 = (longlong *******)pppppplVar25;
    if (pppppplVar25 != (longlong ******)0x0) {
      (*(code *)(*pppppplVar25)[5])(pppppplVar25);
    }
    FUN_180354400(local_2b8);
    if (pppppplVar25 != (longlong ******)0x0) {
      local_5e0 = (longlong *******)pppppplVar25;
      (*(code *)(*pppppplVar25)[5])(pppppplVar25);
    }
    local_5e0 = (longlong *******)local_2b8[0];
    if (local_2b8[0] != (longlong ******)0x0) {
      ppppplVar36 = *local_2b8[0];
      local_2b8[0] = pppppplVar25;
      (*(code *)ppppplVar36[7])();
      pppppplVar25 = local_2b8[0];
    }
    local_2b8[0] = pppppplVar25;
    local_568 = (undefined8 *)0x0;
    puStack_560 = (undefined8 *)0x0;
    local_558 = (undefined8 *)0x0;
    local_550 = 6;
    local_540 = (undefined4 *)0x0;
    local_538 = (undefined4 *)0x0;
    puStack_530 = (undefined4 *)0x0;
    local_528 = 6;
    local_520 = 0;
    local_518 = 0;
    uStack_510 = 0;
    local_508 = 6;
    local_5b8 = (longlong *******)&local_500;
    local_500 = (longlong *****)0x0;
    local_4f8 = (longlong *****)0x0;
    ppppplStack_4f0 = (longlong *****)0x0;
    local_4e8 = 6;
    local_548 = *(undefined8 *)(DAT_180d95e88 + 0x28);
    local_5e8 = (longlong *******)0x0;
    local_5f8 = (longlong *******)0x0;
    local_5e0 = (longlong *******)0x0;
    local_3b0 = (longlong *******)0x0;
    ppppppplVar38 = ppppppplVar43;
    ppppppplVar28 = ppppppplVar43;
    ppppppplVar26 = ppppppplVar43;
    if (DAT_180d95efb != '\0') {
      pppppplVar25 = (longlong ******)FUN_1802b6060(*(undefined8 *)(param_1 + 0xa0));
      local_5b8 = (longlong *******)pppppplVar25;
      if (pppppplVar25 != (longlong ******)0x0) {
        (*(code *)(*pppppplVar25)[5])(pppppplVar25);
      }
      ppppppplVar26 = (longlong *******)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
      *ppppppplVar26 = pppppplVar25;
      *(int *)(ppppppplVar26 + 1) = 0;
      local_5e8 = ppppppplVar26;
      mesh_begin_edit_operation(ppppppplVar26);
      uVar24 = FUN_1802b6060(*(undefined8 *)(param_1 + 0xa0));
      puVar27 = (undefined8 *)mesh_clone(uVar24,&local_5f0);
      ppppppplVar38 = (longlong *******)*puVar27;
      *puVar27 = 0;
      local_5f8 = (longlong *******)0x0;
      local_5e0 = ppppppplVar38;
      local_3b0 = ppppppplVar38;
      if (local_5f0 != (longlong *******)0x0) {
        (*(code *)(*local_5f0)[7])();
      }
      ppppppplVar28 = (longlong *******)crash_write_dump(DAT_180d9d9a8,0x38,8,3);
      *ppppppplVar28 = (longlong ******)0x0;
      ppppppplVar28[1] = (longlong ******)0x0;
      local_5f0 = ppppppplVar28 + 2;
      ppppppplVar28[5] = (longlong ******)0x0;
      ppppppplVar28[3] = (longlong ******)0x0;
      *(undefined1 *)local_5f0 = 0;
      local_5f8 = ppppppplVar28;
      local_5d8 = ppppppplVar28;
      FUN_18026b7e0(ppppppplVar28,ppppppplVar38,0);
      FUN_18026c750(ppppppplVar28);
      if (pppppplVar25 != (longlong ******)0x0) {
        (*(code *)(*pppppplVar25)[7])(pppppplVar25);
      }
      uVar39 = (uint)local_4d0;
    }
    crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    ppppppplVar29 = (longlong *******)FUN_1802b58b0();
    local_5b8 = ppppppplVar29;
    if (ppppppplVar29 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar29)[5])();
    }
    local_5c4 = 0;
    local_5c8 = 0;
    local_5c0 = 0;
    local_138 = rglConstString<64>::vftable;
    local_130 = local_120;
    local_120[0] = '\0';
    local_128 = 10;
    strcpy_s(local_120,0x40,"bo_barrier");
    resource_get_body_object_warn(extraout_XMM0_Da,local_4c8,&local_138,1);
    local_138 = rglString_base::vftable;
    local_578 = _DAT_180aeffa0;
    fStack_574 = _UNK_180aeffa4;
    fStack_570 = _UNK_180aeffa8;
    fStack_56c = _UNK_180aeffac;
    dump_entry_map_insert(_DAT_180aeffa0,local_4c8[0],&local_578,1);
    dump_entries_flush();
    if (0 < (int)uVar39) {
      uStack_404 = 0x7f7fffff;
      uStack_3bc = 0x7f7fffff;
      uStack_414 = 0x7f7fffff;
      do {
        fVar51 = _UNK_180ae2688;
        fVar50 = _UNK_180ae2684;
        fVar47 = _DAT_180ae2680;
        if (DAT_180d95efb != '\0') {
          local_2c8 = _DAT_180ae26a0;
          uStack_2c0 = _UNK_180ae26a8;
          fVar52 = *(float *)(param_1 + 0xac);
          if (*(float *)(param_1 + 0xac) <= DAT_180b26924) {
            fVar52 = DAT_180b26924;
          }
          iVar45 = 1;
          if (*(char *)(param_1 + 0xb0) != '\0') {
            iVar45 = -1;
          }
          fVar56 = (float)iVar45;
          fVar54 = _UNK_180ae2698 * fVar52;
          fVar55 = _UNK_180ae2694 * fVar52;
          fVar52 = DAT_180ae2690 * fVar52;
          local_3e8 = _UNK_180ae2688;
          fStack_3e4 = _UNK_180ae2688;
          fStack_3e0 = _UNK_180ae2688;
          fStack_3dc = _UNK_180ae2688;
          local_578 = _UNK_180ae2684;
          fStack_574 = _UNK_180ae2684;
          fStack_570 = _UNK_180ae2684;
          fStack_56c = _UNK_180ae2684;
          fVar49 = fVar56 * _UNK_180ae2678;
          fVar57 = fVar56 * _UNK_180ae2674;
          local_588 = CONCAT44(local_588._4_4_,fVar57);
          fVar56 = fVar56 * _DAT_180ae2670;
          uStack_444 = 0x7f7fffff;
          local_3d8 = _DAT_180ae2680;
          fStack_3d4 = _UNK_180ae2684;
          fStack_3d0 = _UNK_180ae2688;
          uStack_3cc = 0x7f7fffff;
          uStack_434 = 0x7f7fffff;
          uStack_2ec = 0x7f7fffff;
          local_2e8 = _DAT_180ae2680;
          fStack_2e4 = _UNK_180ae2684;
          fStack_2e0 = _UNK_180ae2688;
          uStack_2dc = 0x7f7fffff;
          uStack_2cc = 0x7f7fffff;
          pcVar5 = *(code **)(**(longlong **)(param_1 + 0xa0) + 0x1a8);
          local_598 = fVar49;
          local_450 = fVar56;
          fStack_44c = fVar57;
          fStack_448 = fVar49;
          local_440 = fVar52;
          fStack_43c = fVar55;
          fStack_438 = fVar54;
          local_2f8 = fVar56;
          fStack_2f4 = fVar57;
          fStack_2f0 = fVar49;
          local_2d8 = fVar52;
          fStack_2d4 = fVar55;
          fStack_2d0 = fVar54;
          if (pcVar5 == FUN_1802bf220) {
            puVar27 = (undefined8 *)((longlong)*(longlong **)(param_1 + 0xa0) + 0x214);
          }
          else {
            puVar27 = (undefined8 *)(*pcVar5)();
          }
          local_338 = *puVar27;
          uStack_330 = puVar27[1];
          local_328 = *(undefined4 *)(puVar27 + 2);
          uStack_324 = *(undefined4 *)((longlong)puVar27 + 0x14);
          uStack_320 = *(undefined4 *)(puVar27 + 3);
          uStack_31c = *(undefined4 *)((longlong)puVar27 + 0x1c);
          local_318 = puVar27[4];
          uStack_310 = puVar27[5];
          local_308 = *(float *)(puVar27 + 6);
          pfVar30 = (float *)FUN_180736d50(&local_338,&local_388,&local_2f8);
          ppppppplVar28 = local_5f8;
          local_398 = *pfVar30;
          fStack_394 = pfVar30[1];
          fStack_390 = pfVar30[2];
          fStack_38c = pfVar30[3];
          local_318 = *(undefined8 *)(pfVar30 + 8);
          uStack_310 = *(undefined8 *)(pfVar30 + 10);
          local_308 = pfVar30[0xc];
          pppppplVar25 = ppppppplVar26[2];
          ppppppplVar38 = (longlong *******)(pppppplVar25 + 2);
          iVar45 = 0;
          local_5d8 = ppppppplVar38;
          if (0 < *(int *)ppppppplVar38) {
            local_4d8 = DAT_180b26e1c / (pfVar30[4] - local_398);
            lVar40 = 0;
            do {
              pfVar30 = (float *)((longlong)pppppplVar25[3] + lVar40);
              local_5a8 = *pfVar30;
              fStack_5a4 = pfVar30[1];
              fStack_5a0 = pfVar30[2];
              fStack_59c = pfVar30[3];
              fVar51 = fVar49 * local_5a8 + fVar51 * fStack_5a4 + fVar54 * fStack_5a0 +
                       (float)uStack_2c0;
              fVar50 = fVar57 * local_5a8 + fVar50 * fStack_5a4 + fVar55 * fStack_5a0 +
                       local_2c8._4_4_;
              puVar27 = (undefined8 *)
                        FUN_18052efd0(*(undefined8 *)(param_1 + 0xe0),&local_388,
                                      ((fVar56 * local_5a8 + fStack_5a4 * fVar47 +
                                        fStack_5a0 * fVar52 + (float)local_2c8) - local_398) *
                                      local_4d8,ppppppplVar43);
              local_178 = *puVar27;
              uStack_170 = puVar27[1];
              fStack_5a0 = fVar50 * *(float *)(puVar27 + 3) + fVar51 * *(float *)(puVar27 + 5) +
                           *(float *)(puVar27 + 7);
              fStack_5a4 = fVar50 * *(float *)((longlong)puVar27 + 0x14) +
                           fVar51 * *(float *)((longlong)puVar27 + 0x24) +
                           *(float *)((longlong)puVar27 + 0x34);
              local_5a8 = fVar50 * *(float *)(puVar27 + 2) + fVar51 * *(float *)(puVar27 + 4) +
                          *(float *)(puVar27 + 6);
              fStack_59c = 3.4028235e+38;
              FUN_1802716a0(ppppppplVar28,&local_5a8);
              iVar45 = iVar45 + 1;
              lVar40 = lVar40 + 0x10;
              fVar51 = local_3e8;
              fVar50 = local_578;
              fVar49 = local_598;
            } while (iVar45 < *(int *)ppppppplVar38);
            pppppplVar25 = local_5e8[2];
          }
          iVar23 = local_5c0;
          pppppplVar1 = pppppplVar25 + 0xc;
          iVar46 = 0;
          iVar45 = *(int *)pppppplVar1;
          if (0 < iVar45) {
            uStack_424 = 0x7f7fffff;
            lVar40 = 0;
            do {
              ppppplVar36 = pppppplVar25[0xd];
              piVar2 = (int *)(lVar40 + (longlong)ppppplVar36);
              iStack_254 = piVar2[1];
              iStack_250 = piVar2[2];
              iStack_24c = piVar2[3];
              puVar27 = (undefined8 *)(lVar40 + 0x10 + (longlong)ppppplVar36);
              uVar12 = *puVar27;
              uVar13 = puVar27[1];
              puVar27 = (undefined8 *)(lVar40 + 0x20 + (longlong)ppppplVar36);
              uVar14 = *puVar27;
              uVar15 = puVar27[1];
              puVar31 = (undefined4 *)(lVar40 + 0x30 + (longlong)ppppplVar36);
              local_228 = *puVar31;
              fVar50 = (float)puVar31[1];
              fVar51 = (float)puVar31[2];
              fVar49 = (float)puVar31[3];
              puVar27 = (undefined8 *)(lVar40 + 0x40 + (longlong)ppppplVar36);
              uStack_210 = puVar27[1];
              uVar24 = *(undefined8 *)(lVar40 + 0x50 + (longlong)ppppplVar36);
              uVar4 = *(undefined4 *)(lVar40 + 0x58 + (longlong)ppppplVar36);
              fStack_428 = local_598 * fVar50 + local_3e8 * fVar51 + fVar54 * fVar49;
              fStack_42c = (float)local_588 * fVar50 + local_578 * fVar51 + fVar55 * fVar49;
              local_430 = fVar50 * fVar56 + fVar51 * fVar47 + fVar49 * fVar52;
              local_218 = CONCAT44((int)((ulonglong)*puVar27 >> 0x20),uStack_424);
              local_258 = *piVar2 + iVar23;
              pppppplVar6 = ppppppplVar28[1];
              iVar45 = *(int *)(pppppplVar6 + 0xc);
              iVar41 = *(int *)((longlong)pppppplVar6 + 100);
              fStack_224 = local_430;
              fStack_220 = fStack_42c;
              fStack_21c = fStack_428;
              if (iVar41 <= iVar45) {
                if (iVar41 < 2) {
                  *(undefined4 *)((longlong)pppppplVar6 + 100) = 8;
                }
                else {
                  *(int *)((longlong)pppppplVar6 + 100) = (iVar41 >> 1) + iVar41;
                }
                vector_grow_0x5c(pppppplVar6 + 0xc);
                iVar45 = *(int *)(pppppplVar6 + 0xc);
              }
              lVar37 = (longlong)iVar45 * 0x5c;
              ppppplVar36 = pppppplVar6[0xd];
              *(undefined8 *)(lVar37 + (longlong)ppppplVar36) = CONCAT44(iStack_254,local_258);
              ((undefined8 *)(lVar37 + (longlong)ppppplVar36))[1] = CONCAT44(iStack_24c,iStack_250);
              puVar27 = (undefined8 *)(lVar37 + 0x10 + (longlong)ppppplVar36);
              *puVar27 = uVar12;
              puVar27[1] = uVar13;
              puVar27 = (undefined8 *)(lVar37 + 0x20 + (longlong)ppppplVar36);
              *puVar27 = uVar14;
              puVar27[1] = uVar15;
              puVar27 = (undefined8 *)(lVar37 + 0x30 + (longlong)ppppplVar36);
              *puVar27 = CONCAT44(fStack_224,local_228);
              puVar27[1] = CONCAT44(fStack_21c,fStack_220);
              puVar27 = (undefined8 *)(lVar37 + 0x40 + (longlong)ppppplVar36);
              *puVar27 = local_218;
              puVar27[1] = uStack_210;
              *(undefined8 *)(lVar37 + 0x50 + (longlong)ppppplVar36) = uVar24;
              *(undefined4 *)(lVar37 + 0x58 + (longlong)ppppplVar36) = uVar4;
              *(int *)(pppppplVar6 + 0xc) = *(int *)(pppppplVar6 + 0xc) + 1;
              *(undefined1 *)(ppppppplVar28 + 6) = 1;
              iVar46 = iVar46 + 1;
              lVar40 = lVar40 + 0x5c;
              iVar45 = *(int *)pppppplVar1;
            } while (iVar46 < iVar45);
            pppppplVar25 = local_5e8[2];
            ppppppplVar38 = local_5d8;
            param_1 = local_590;
          }
          iVar23 = local_5c8;
          iVar46 = 0;
          if (0 < *(int *)(pppppplVar25 + 0x11)) {
            lVar40 = 0;
            do {
              uVar24 = *(undefined8 *)((longlong)pppppplVar25[0x12] + lVar40);
              local_3a8._0_4_ = (int)uVar24;
              iVar45 = (int)local_3a8 + iVar23;
              local_3a8._4_4_ = (int)((ulonglong)uVar24 >> 0x20);
              iVar41 = local_3a8._4_4_ + iVar23;
              local_3a8 = uVar24;
              FUN_180271ab0(ppppppplVar28,iVar45,iVar41,
                            *(int *)((longlong)pppppplVar25[0x12] + lVar40 + 8) + iVar23);
              iVar46 = iVar46 + 1;
              lVar40 = lVar40 + 0xc;
            } while (iVar46 < *(int *)(pppppplVar25 + 0x11));
            iVar45 = *(int *)pppppplVar1;
            param_1 = local_590;
          }
          local_5c0 = local_5c0 + *(int *)ppppppplVar38;
          local_5c8 = local_5c8 + iVar45;
        }
        fVar47 = DAT_180b26924;
        physics_shape_clone();
        local_5d8 = (longlong *******)_DAT_180b28880;
        uStack_5d0 = _UNK_180b28888;
        local_5a8 = _DAT_180b28940;
        fStack_5a4 = _UNK_180b28944;
        fStack_5a0 = _UNK_180b28948;
        iVar45 = 0;
        pppppplVar25 = local_5f0[0x17] + 8;
        pppplVar7 = (*pppppplVar25)[5];
        uVar42 = (longlong)(*pppppplVar25)[6] - (longlong)pppplVar7 >> 4;
        fStack_59c = (float)_UNK_180b2894c;
        if (uVar42 != 0) {
          lVar40 = 0;
          do {
            pfVar30 = (float *)((longlong)pppplVar7 + lVar40);
            local_578 = *pfVar30;
            fStack_574 = pfVar30[1];
            fStack_570 = pfVar30[2];
            fStack_56c = pfVar30[3];
            local_468 = local_578;
            if ((float)local_5d8 < local_578) {
              local_468 = (float)local_5d8;
            }
            fStack_464 = fStack_574;
            if (local_5d8._4_4_ < fStack_574) {
              fStack_464 = local_5d8._4_4_;
            }
            fStack_460 = fStack_570;
            if ((float)uStack_5d0 < fStack_570) {
              fStack_460 = (float)uStack_5d0;
            }
            local_5d8 = (longlong *******)CONCAT44(fStack_464,local_468);
            uStack_5d0 = CONCAT44(uStack_45c,fStack_460);
            local_478 = local_578;
            if (local_578 < local_5a8) {
              local_478 = local_5a8;
            }
            fStack_474 = fStack_574;
            if (fStack_574 < fStack_5a4) {
              fStack_474 = fStack_5a4;
            }
            fStack_470 = fStack_570;
            if (fStack_570 < fStack_5a0) {
              fStack_470 = fStack_5a0;
            }
            local_5a8 = local_478;
            fStack_5a4 = fStack_474;
            fStack_5a0 = fStack_470;
            iVar45 = iVar45 + 1;
            lVar40 = lVar40 + 0x10;
            fStack_59c = (float)uStack_46c;
          } while ((ulonglong)(longlong)iVar45 < uVar42);
        }
        local_388 = local_5d8;
        uStack_380 = uStack_5d0;
        ppppppplVar43 = local_5f0;
        local_378 = local_5a8;
        fStack_374 = fStack_5a4;
        fStack_370 = fStack_5a0;
        uStack_36c = fStack_59c;
        aabb_compute_bounding_sphere(&local_388);
        uVar12 = _UNK_180ae26a8;
        uVar24 = _DAT_180ae26a0;
        fVar16 = _UNK_180ae2698;
        fVar57 = _UNK_180ae2694;
        fVar56 = DAT_180ae2690;
        fVar55 = _UNK_180ae2688;
        fVar54 = _UNK_180ae2684;
        fVar49 = _DAT_180ae2680;
        fVar52 = _UNK_180ae2678;
        fVar51 = _UNK_180ae2674;
        fVar50 = _DAT_180ae2670;
        local_1c8 = _DAT_180ae26a0;
        uStack_1c0 = _UNK_180ae26a8;
        fVar53 = *(float *)(param_1 + 0xac);
        if (*(float *)(param_1 + 0xac) <= fVar47) {
          fVar53 = fVar47;
        }
        iVar45 = 1;
        if (*(char *)(param_1 + 0xb0) != '\0') {
          iVar45 = -1;
        }
        local_420 = (float)iVar45;
        fStack_408 = _UNK_180ae2698 * fVar53;
        fStack_40c = _UNK_180ae2694 * fVar53;
        local_410 = DAT_180ae2690 * fVar53;
        fStack_418 = local_420 * _UNK_180ae2678;
        fStack_41c = local_420 * _UNK_180ae2674;
        local_420 = local_420 * _DAT_180ae2670;
        local_3c8 = _DAT_180ae2680;
        fStack_3c4 = _UNK_180ae2684;
        fStack_3c0 = _UNK_180ae2688;
        uStack_1ec = uStack_414;
        local_1e8 = _DAT_180ae2680;
        fStack_1e4 = _UNK_180ae2684;
        fStack_1e0 = _UNK_180ae2688;
        uStack_1dc = uStack_3bc;
        uStack_1cc = uStack_404;
        local_1f8 = local_420;
        fStack_1f4 = fStack_41c;
        fStack_1f0 = fStack_418;
        local_1d8 = local_410;
        fStack_1d4 = fStack_40c;
        fStack_1d0 = fStack_408;
        pfVar30 = (float *)FUN_180736d50(&local_388,&local_178,&local_1f8);
        uVar39 = local_5c4;
        local_5a8 = *pfVar30;
        fStack_5a4 = pfVar30[1];
        fStack_5a0 = pfVar30[2];
        fStack_59c = pfVar30[3];
        fStack_394 = pfVar30[5];
        fStack_390 = pfVar30[6];
        fStack_38c = pfVar30[7];
        local_368 = *(undefined8 *)(pfVar30 + 8);
        uStack_360 = *(undefined8 *)(pfVar30 + 10);
        local_358 = pfVar30[0xc];
        fVar47 = pfVar30[4] - local_5a8;
        lVar40 = (longlong)local_538 - (longlong)local_540 >> 4;
        local_188 = uVar24;
        uStack_180 = uVar12;
        local_5d8 = (longlong *******)CONCAT44(fVar57,fVar57 * fVar53);
        uStack_5d0 = CONCAT44(fVar57,fVar57);
        local_4b8 = fVar55;
        fStack_4b4 = fVar55;
        fStack_4b0 = fVar55;
        fStack_4ac = fVar55;
        local_3e8 = fVar54;
        fStack_3e4 = fVar54;
        fStack_3e0 = fVar54;
        fStack_3dc = fVar54;
        local_498 = fVar52;
        fStack_494 = fVar52;
        fStack_490 = fVar52;
        fStack_48c = fVar52;
        local_578 = fVar51;
        fStack_574 = fVar51;
        fStack_570 = fVar51;
        fStack_56c = fVar51;
        iVar45 = 0;
        local_588 = lVar40;
        local_398 = fVar47;
        if ((longlong)(*pppppplVar25)[6] - (longlong)(*pppppplVar25)[5] >> 4 != 0) {
          fStack_3f4 = 3.4028235e+38;
          lVar37 = 0;
          uStack_180._0_4_ = (float)uVar12;
          fVar54 = (float)uStack_180;
          local_188._4_4_ = (float)((ulonglong)uVar24 >> 0x20);
          fVar52 = local_188._4_4_;
          local_188._0_4_ = (float)uVar24;
          fVar51 = (float)local_188;
          fVar55 = fVar57 * fVar53;
          local_188 = uVar24;
          uStack_180 = uVar12;
          do {
            pfVar30 = (float *)(lVar37 + (longlong)(*pppppplVar25)[5]);
            fVar57 = *pfVar30;
            fVar8 = pfVar30[1];
            fVar9 = pfVar30[2];
            fVar48 = fVar57 * local_498 + fVar8 * local_4b8 + fVar9 * fVar16 * fVar53 + fVar54;
            fVar55 = fVar57 * local_578 + fVar8 * local_3e8 + fVar9 * fVar55 + fVar52;
            puVar27 = (undefined8 *)
                      FUN_18052efd0(*(undefined8 *)(param_1 + 0xe0),&local_138,
                                    ((fVar57 * fVar50 + fVar8 * fVar49 + fVar9 * fVar56 * fVar53 +
                                     fVar51) - local_5a8) / fVar47,uVar39);
            local_388 = *puVar27;
            uStack_380 = puVar27[1];
            fStack_3f8 = *(float *)(puVar27 + 5) * fVar48 + *(float *)(puVar27 + 3) * fVar55 +
                         *(float *)(puVar27 + 7);
            fStack_3fc = *(float *)((longlong)puVar27 + 0x24) * fVar48 +
                         *(float *)((longlong)puVar27 + 0x14) * fVar55 +
                         *(float *)((longlong)puVar27 + 0x34);
            local_400 = *(float *)(puVar27 + 4) * fVar48 + *(float *)(puVar27 + 2) * fVar55 +
                        *(float *)(puVar27 + 6);
            pfVar30 = (float *)(lVar37 + (longlong)local_5f0[0x17][8][5]);
            *pfVar30 = local_400;
            pfVar30[1] = fStack_3fc;
            pfVar30[2] = fStack_3f8;
            pfVar30[3] = fStack_3f4;
            iVar45 = iVar45 + 1;
            lVar37 = lVar37 + 0x10;
            pppppplVar25 = local_5f0[0x17] + 8;
            ppppppplVar43 = local_5f0;
            fVar55 = (float)local_5d8;
          } while ((ulonglong)(longlong)iVar45 <
                   (ulonglong)((longlong)(*pppppplVar25)[6] - (longlong)(*pppppplVar25)[5] >> 4));
        }
        iVar45 = 0;
        pppppplVar25 = ppppppplVar43[0x17] + 8;
        if ((longlong)(*pppppplVar25)[6] - (longlong)(*pppppplVar25)[5] >> 4 != 0) {
          lVar37 = 0;
          do {
            local_5d8 = (longlong *******)(*pppppplVar25)[5];
            if (local_538 < puStack_530) {
              puVar31 = (undefined4 *)(lVar37 + (longlong)local_5d8);
              uVar4 = puVar31[1];
              uVar10 = puVar31[2];
              uVar11 = puVar31[3];
              *local_538 = *puVar31;
              local_538[1] = uVar4;
              local_538[2] = uVar10;
              local_538[3] = uVar11;
              puVar32 = local_538;
            }
            else {
              lVar40 = (longlong)local_538 - (longlong)local_540 >> 4;
              if (lVar40 == 0) {
                lVar40 = 1;
LAB_1803f2edd:
                puVar31 = (undefined4 *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,lVar40 << 4,(undefined1)local_528);
              }
              else {
                lVar40 = lVar40 * 2;
                if (lVar40 != 0) goto LAB_1803f2edd;
                puVar31 = (undefined4 *)0x0;
              }
              puVar19 = local_538;
              puVar3 = local_540;
              puVar32 = puVar31;
              if (local_540 != local_538) {
                pvVar35 = memmove(puVar31,local_540,(longlong)local_538 - (longlong)local_540);
                puVar32 = (undefined4 *)
                          ((longlong)pvVar35 +
                          ((longlong)puVar19 - (longlong)puVar3 & 0xfffffffffffffff0U));
              }
              puVar3 = (undefined4 *)(lVar37 + (longlong)local_5d8);
              uVar4 = puVar3[1];
              uVar10 = puVar3[2];
              uVar11 = puVar3[3];
              *puVar32 = *puVar3;
              puVar32[1] = uVar4;
              puVar32[2] = uVar10;
              puVar32[3] = uVar11;
              if (local_540 != (undefined4 *)0x0) {
                FUN_18074b280();
              }
              puStack_530 = puVar31 + lVar40 * 4;
              local_540 = puVar31;
            }
            local_538 = puVar32 + 4;
            iVar45 = iVar45 + 1;
            lVar37 = lVar37 + 0x10;
            pppppplVar25 = local_5f0[0x17] + 8;
            lVar40 = local_588;
          } while ((ulonglong)(longlong)iVar45 <
                   (ulonglong)((longlong)(*pppppplVar25)[6] - (longlong)(*pppppplVar25)[5] >> 4));
        }
        uVar24 = *(undefined8 *)(DAT_180d95e88 + 0x28);
        if (puStack_560 < local_558) {
          *puStack_560 = uVar24;
          puVar33 = puStack_560;
        }
        else {
          lVar37 = (longlong)puStack_560 - (longlong)local_568 >> 3;
          if (lVar37 == 0) {
            lVar37 = 1;
LAB_1803f2fdc:
            puVar27 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar37 * 8,(undefined1)local_550);
          }
          else {
            lVar37 = lVar37 * 2;
            if (lVar37 != 0) goto LAB_1803f2fdc;
            puVar27 = (undefined8 *)0x0;
          }
          puVar18 = puStack_560;
          puVar17 = local_568;
          puVar33 = puVar27;
          if (local_568 != puStack_560) {
            pvVar35 = memmove(puVar27,local_568,(longlong)puStack_560 - (longlong)local_568);
            puVar33 = (undefined8 *)
                      ((longlong)pvVar35 + ((longlong)puVar18 - (longlong)puVar17 >> 3) * 8);
          }
          *puVar33 = uVar24;
          if (local_568 != (undefined8 *)0x0) {
            FUN_18074b280();
          }
          local_558 = puVar27 + lVar37;
          local_568 = puVar27;
        }
        lVar37 = local_590;
        puStack_560 = puVar33 + 1;
        iVar45 = 0;
        pppppplVar25 = local_5f0[0x17] + 8;
        if (((longlong)(*pppppplVar25)[0xe] - (longlong)(*pppppplVar25)[0xd]) / 0x18 != 0) {
          lVar44 = 0;
          do {
            local_4b8 = 4.2039e-45;
            uStack_4a4 = 0;
            pppplVar7 = (*pppppplVar25)[0xd];
            iVar23 = (int)lVar40;
            fStack_4b4 = (float)(*(int *)(lVar44 + 4 + (longlong)pppplVar7) + iVar23);
            fStack_4b0 = (float)(*(int *)(lVar44 + 8 + (longlong)pppplVar7) + iVar23);
            fStack_4ac = (float)(*(int *)(lVar44 + 0xc + (longlong)pppplVar7) + iVar23);
            local_498 = 4.2039e-45;
            uStack_484 = 0;
            fStack_494 = fStack_4b4;
            fStack_490 = fStack_4ac;
            fStack_48c = fStack_4b0;
            if (*(char *)(lVar37 + 0xb0) == '\0') {
              if (local_4f8 < ppppplStack_4f0) {
                *local_4f8 = (longlong ****)CONCAT44(fStack_4b4,3);
                local_4f8[1] = (longlong ****)CONCAT44(fStack_4ac,fStack_4b0);
                local_4f8[2] = (longlong ****)(ulonglong)local_4a8;
                local_4f8 = local_4f8 + 3;
                goto LAB_1803f32ee;
              }
              lVar40 = ((longlong)local_4f8 - (longlong)local_500) / 0x18;
              if (lVar40 == 0) {
                lVar40 = 1;
LAB_1803f3271:
                ppppplVar36 = (longlong *****)
                              crash_write_memory_dump_core(DAT_180d9d9a8,lVar40 * 0x18,(undefined1)local_4e8);
              }
              else {
                lVar40 = lVar40 * 2;
                if (lVar40 != 0) goto LAB_1803f3271;
                ppppplVar36 = (longlong *****)0x0;
              }
              ppppplVar34 = (longlong *****)move_range_0x18(local_500,local_4f8,ppppplVar36);
              *(float *)ppppplVar34 = local_4b8;
              *(float *)((longlong)ppppplVar34 + 4) = fStack_4b4;
              *(float *)(ppppplVar34 + 1) = fStack_4b0;
              *(float *)((longlong)ppppplVar34 + 0xc) = fStack_4ac;
              ppppplVar34[2] = (longlong ****)CONCAT44(uStack_4a4,local_4a8);
joined_r0x0001803f32c2:
              if (local_500 != (longlong *****)0x0) {
                FUN_18074b280();
              }
              ppppplStack_4f0 = ppppplVar36 + lVar40 * 3;
              lVar40 = local_588;
              local_500 = ppppplVar36;
              local_4f8 = ppppplVar34 + 3;
            }
            else {
              if (ppppplStack_4f0 <= local_4f8) {
                lVar40 = ((longlong)local_4f8 - (longlong)local_500) / 0x18;
                if (lVar40 == 0) {
                  lVar40 = 1;
LAB_1803f3170:
                  ppppplVar36 = (longlong *****)
                                crash_write_memory_dump_core(DAT_180d9d9a8,lVar40 * 0x18,(undefined1)local_4e8);
                }
                else {
                  lVar40 = lVar40 * 2;
                  if (lVar40 != 0) goto LAB_1803f3170;
                  ppppplVar36 = (longlong *****)0x0;
                }
                ppppplVar21 = local_4f8;
                ppppplVar20 = local_500;
                ppppplVar34 = ppppplVar36;
                if (local_500 != local_4f8) {
                  pvVar35 = memmove(ppppplVar36,local_500,(longlong)local_4f8 - (longlong)local_500)
                  ;
                  ppppplVar34 = (longlong *****)
                                ((longlong)pvVar35 +
                                (((longlong)ppppplVar21 - (longlong)ppppplVar20) / 0x18) * 0x18);
                }
                *(float *)ppppplVar34 = local_498;
                *(float *)((longlong)ppppplVar34 + 4) = fStack_494;
                *(float *)(ppppplVar34 + 1) = fStack_490;
                *(float *)((longlong)ppppplVar34 + 0xc) = fStack_48c;
                ppppplVar34[2] = (longlong ****)CONCAT44(uStack_484,local_488);
                goto joined_r0x0001803f32c2;
              }
              *local_4f8 = (longlong ****)CONCAT44(fStack_4b4,3);
              local_4f8[1] = (longlong ****)CONCAT44(fStack_4b0,fStack_4ac);
              local_4f8[2] = (longlong ****)(ulonglong)local_488;
              local_4f8 = local_4f8 + 3;
            }
LAB_1803f32ee:
            iVar45 = iVar45 + 1;
            lVar44 = lVar44 + 0x18;
            pppppplVar25 = local_5f0[0x17] + 8;
          } while ((ulonglong)(longlong)iVar45 <
                   (ulonglong)
                   (((longlong)(*pppppplVar25)[0xe] - (longlong)(*pppppplVar25)[0xd]) / 0x18));
        }
        if (local_5f0 != (longlong *******)0x0) {
          (*(code *)(*local_5f0)[7])();
        }
        local_5c4 = local_5c4 + 1;
        ppppppplVar43 = (longlong *******)(ulonglong)local_5c4;
        ppppppplVar38 = local_5e0;
        ppppppplVar28 = local_5f8;
        ppppppplVar29 = local_5b8;
        param_1 = local_590;
        ppppppplVar26 = local_5e8;
      } while ((int)local_5c4 < (int)local_4d0);
    }
    cooked_shape_find_dominant_vertex(&local_568);
    if (DAT_180d95efb != '\0') {
      mesh_compute_bounds(ppppppplVar38);
      cVar22 = basis_is_left_handed(ppppppplVar38 + 0x24);
      mesh_set_double_sided_flag(ppppppplVar38,cVar22 != '\0');
      local_5d8 = (longlong *******)&local_5e0;
      local_5e0 = ppppppplVar38;
      if (ppppppplVar38 != (longlong *******)0x0) {
        (*(code *)(*ppppppplVar38)[5])(ppppppplVar38);
      }
      FUN_1802b6530(ppppppplVar29,0,&local_5e0,1);
      ppppppplVar43 = local_5e8;
      if (local_5e8 != (longlong *******)0x0) {
        mesh_release_edit_lock(local_5e8);
        FUN_18074b280(ppppppplVar43);
      }
      if (ppppppplVar28 != (longlong *******)0x0) {
        FUN_18026b910(ppppppplVar28);
        FUN_18074b280(ppppppplVar28);
      }
      FUN_1802b8050(ppppppplVar29,(int *)((longlong)ppppppplVar29 + 0x214),1);
    }
    local_608 = 0;
    FUN_180345110(*(undefined8 *)(param_1 + 0xf0),1,1);
    if (*(char *)(param_1 + 0xf8) != '\0') {
      uVar24 = *(undefined8 *)(param_1 + 0xf0);
      local_5d8 = (longlong *******)&local_5f8;
      local_5f8 = ppppppplVar29;
      if (ppppppplVar29 != (longlong *******)0x0) {
        (*(code *)(*ppppppplVar29)[5])(ppppppplVar29);
      }
      local_5e0 = (longlong *******)&local_5f8;
      FUN_180349940(uVar24,local_5f8,1);
      if (local_5f8 != (longlong *******)0x0) {
        (*(code *)(*local_5f8)[7])();
      }
    }
    FUN_18034bae0(*(undefined8 *)(param_1 + 0xf0));
    FUN_180341ca0(*(undefined8 *)(param_1 + 0xf0));
    ppppppplVar43 = local_458;
    ppppplVar36 = (longlong *****)local_458[0x17];
    if (ppppplVar36 == (longlong *****)0x0) {
      pvVar35 = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
      memset(pvVar35,0,0x130);
      ppppplVar36 = (longlong *****)cooked_shape_init(pvVar35);
      ppppppplVar43[0x17] = (longlong ******)ppppplVar36;
    }
    vector_push_back_0x88(ppppplVar36 + 8,&local_568);
    iVar45 = *(int *)(param_1 + 200);
    if ((iVar45 == 10) && (iVar23 = strcmp(*(char **)(param_1 + 0xc0),"Everything"), iVar23 == 0)) {
      local_280 = 0x200;
    }
    else if ((iVar45 == 0xb) &&
            (iVar23 = strcmp(*(char **)(param_1 + 0xc0),"Only Agents"), iVar23 == 0)) {
      local_280 = 0x200200;
    }
    else if ((iVar45 == 0xe) &&
            (iVar23 = strcmp(*(char **)(param_1 + 0xc0),"Only AI Agents"), iVar23 == 0)) {
      local_280 = 0x200300;
    }
    else if ((iVar45 == 0x16) &&
            (iVar45 = strcmp(*(char **)(param_1 + 0xc0),"Only Missile and Melee"), iVar45 == 0)) {
      local_280 = 0x400200;
    }
    FUN_1803489f0(*(undefined8 *)(param_1 + 0xf0),local_2b8);
    if (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xf0) + 0x20) + 0x590) != 0) {
      FUN_18034fd50();
    }
    if (local_4c8[0] != (longlong *)0x0) {
      (**(code **)(*local_4c8[0] + 0x38))();
    }
    if (ppppppplVar29 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar29)[7])(ppppppplVar29);
    }
    if (ppppppplVar38 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar38)[7])(ppppppplVar38);
    }
    composite_record_destroy(&local_568);
    FUN_180340d70(local_2b8);
    (*(code *)(*ppppppplVar43)[7])(ppppppplVar43);
  }
  return;
}




/* FUN_1803f36c0 @ 0x1803f36c0 */

void FUN_1803f36c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char (*pacVar4) [8];
  undefined4 uVar5;
  undefined **local_b0;
  char (*local_a8) [8];
  undefined4 local_a0;
  ulonglong local_98;
  undefined4 local_90;
  undefined **local_88;
  char (*local_80) [8];
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  char (*local_60) [8];
  undefined4 local_58;
  ulonglong local_50;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char (*) [8])0x0;
  local_78 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0);
  *pcVar2 = '\0';
  local_80 = (char (*) [8])pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Path_Name_180b03f60._0_8_;
  *(undefined2 *)(pcVar2 + 8) = s_Path_Name_180b03f60._8_2_;
  local_b0 = rglVarString::vftable;
  local_a0 = 9;
  local_98 = (ulonglong)uVar1;
  local_78 = 0;
  local_80 = (char (*) [8])0x0;
  local_70 = 0;
  local_90 = 0;
  local_a8 = (char (*) [8])pcVar2;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,1);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_80 = (char (*) [8])0x0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char (*) [8])0x0;
  local_58 = 0;
  puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  *(undefined1 *)puVar3 = 0;
  local_60 = (char (*) [8])puVar3;
  uVar1 = FUN_18074b310(puVar3);
  *puVar3 = DAT_180ae4e58;
  *(undefined1 *)(puVar3 + 1) = DAT_180ae4e5c;
  local_b0 = rglVarString::vftable;
  local_a0 = 4;
  local_98 = (ulonglong)uVar1;
  local_58 = 0;
  local_60 = (char (*) [8])0x0;
  local_50 = 0;
  local_90 = 8;
  local_a8 = (char (*) [8])puVar3;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,2);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_60 = (char (*) [8])0x0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char (*) [8])0x0;
  local_78 = 0;
  pacVar4 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  (*pacVar4)[0] = '\0';
  local_80 = pacVar4;
  uVar1 = FUN_18074b310(pacVar4);
  *pacVar4 = s_Z_Scale_180b07728;
  local_b0 = rglVarString::vftable;
  local_a0 = 7;
  local_98 = (ulonglong)uVar1;
  local_78 = 0;
  local_80 = (char (*) [8])0x0;
  local_70 = 0;
  local_90 = 2;
  local_a8 = pacVar4;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,4);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_80 = (char (*) [8])0x0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char (*) [8])0x0;
  local_58 = 0;
  puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  *(undefined1 *)puVar3 = 0;
  local_60 = (char (*) [8])puVar3;
  uVar1 = FUN_18074b310(puVar3);
  *puVar3 = DAT_180b07720;
  *(undefined1 *)(puVar3 + 1) = DAT_180b07724;
  local_b0 = rglVarString::vftable;
  local_a0 = 4;
  local_98 = (ulonglong)uVar1;
  local_58 = 0;
  local_60 = (char (*) [8])0x0;
  local_50 = 0;
  local_90 = 3;
  local_a8 = (char (*) [8])puVar3;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,8);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_60 = (char (*) [8])0x0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char (*) [8])0x0;
  local_78 = 0;
  puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  *(undefined1 *)puVar3 = 0;
  local_80 = (char (*) [8])puVar3;
  uVar1 = FUN_18074b310(puVar3);
  *puVar3 = DAT_180b07758;
  *(undefined1 *)(puVar3 + 1) = DAT_180b0775c;
  local_b0 = rglVarString::vftable;
  local_a0 = 4;
  local_98 = (ulonglong)uVar1;
  local_78 = 0;
  local_80 = (char (*) [8])0x0;
  local_70 = 0;
  local_90 = 9;
  local_a8 = (char (*) [8])puVar3;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,0x10);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_80 = (char (*) [8])0x0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char (*) [8])0x0;
  local_58 = 0;
  pacVar4 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  (*pacVar4)[0] = '\0';
  local_60 = pacVar4;
  uVar1 = FUN_18074b310(pacVar4);
  *pacVar4 = s_Barrier_180b07750;
  local_b0 = rglVarString::vftable;
  local_a0 = 7;
  local_98 = (ulonglong)uVar1;
  local_58 = 0;
  local_60 = (char (*) [8])0x0;
  local_50 = 0;
  local_90 = 3;
  local_a8 = pacVar4;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,0x20);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_60 = (char (*) [8])0x0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char (*) [8])0x0;
  local_78 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  *pcVar2 = '\0';
  local_80 = (char (*) [8])pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Ai_Limiter_180b07740._0_8_;
  *(undefined2 *)(pcVar2 + 8) = s_Ai_Limiter_180b07740._8_2_;
  pcVar2[10] = s_Ai_Limiter_180b07740[10];
  local_b0 = rglVarString::vftable;
  local_a0 = 10;
  local_98 = (ulonglong)uVar1;
  local_78 = 0;
  local_80 = (char (*) [8])0x0;
  local_70 = 0;
  local_90 = 3;
  local_a8 = (char (*) [8])pcVar2;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,0x40);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_80 = (char (*) [8])0x0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char (*) [8])0x0;
  local_58 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  *pcVar2 = '\0';
  local_60 = (char (*) [8])pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Agent_Only_180b07730._0_8_;
  *(undefined2 *)(pcVar2 + 8) = s_Agent_Only_180b07730._8_2_;
  pcVar2[10] = s_Agent_Only_180b07730[10];
  local_b0 = rglVarString::vftable;
  local_a0 = 10;
  local_98 = (ulonglong)uVar1;
  local_58 = 0;
  local_60 = (char (*) [8])0x0;
  local_50 = 0;
  local_90 = 3;
  local_a8 = (char (*) [8])pcVar2;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,0x80);
  uVar5 = 0;
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_a8 = (char (*) [8])0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_60 = (char (*) [8])0x0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char (*) [8])0x0;
  local_78 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  *pcVar2 = '\0';
  local_80 = (char (*) [8])pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Missile_Only_180b07790._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_Missile_Only_180b07790._8_4_;
  pcVar2[0xc] = s_Missile_Only_180b07790[0xc];
  local_b0 = rglVarString::vftable;
  local_a0 = 0xc;
  local_98 = (ulonglong)uVar1;
  local_78 = 0;
  local_80 = (char (*) [8])0x0;
  local_70 = 0;
  local_90 = 3;
  local_a8 = (char (*) [8])pcVar2;
  FUN_1803f4010(param_1,local_48,&local_b0,param_4,0x100);
  local_b0 = rglVarString::vftable;
  if (local_a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803f4010 @ 0x1803f4010 */

longlong * FUN_1803f4010(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *local_res8;
  longlong local_res10;
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  puVar1 = (undefined8 *)(lVar4 + 0x20);
  local_res8 = puVar1;
  const_string128_init_from_string(puVar1,param_3);
  *(undefined4 *)(lVar4 + 0xb8) = *(undefined4 *)(param_3 + 0x20);
  local_res10 = lVar4;
  lVar5 = string_map_find_node(param_1,&local_res8,puVar1);
  if ((char)local_res8 == '\0') {
    *puVar1 = rglString_base::vftable;
    if (lVar4 != 0) {
      local_res8 = puVar1;
      FUN_18074b280(lVar4);
    }
    *param_2 = lVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (lVar5 != param_1) {
    if (*(int *)(lVar5 + 0x30) == 0) {
LAB_1803f40c7:
      uVar8 = 1;
      goto LAB_1803f40d2;
    }
    if (*(int *)(lVar4 + 0x30) != 0) {
      pbVar6 = *(byte **)(lVar5 + 0x28);
      lVar7 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
      do {
        bVar2 = *pbVar6;
        uVar3 = (uint)pbVar6[lVar7];
        if (bVar2 != uVar3) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar2 - uVar3) < 1) goto LAB_1803f40c7;
    }
  }
  uVar8 = 0;
LAB_1803f40d2:
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_1803f4130 @ 0x1803f4130 */

undefined8 * FUN_1803f4130(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = water_body::vftable;
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803f41d0 @ 0x1803f41d0 */

undefined8 * FUN_1803f41d0(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  puVar5 = puVar3;
  FUN_1803c87a0(puVar3,param_2,param_1);
  *puVar5 = water_body::vftable;
  plVar1 = puVar5 + 0xf;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar5[0x10] = 0;
  *(undefined4 *)(puVar5 + 0x11) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar5[0x12] = 0;
  puVar5[0x10] = 0;
  *(undefined4 *)(puVar5 + 0x11) = 0;
  puVar5[0x13] = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_48 = pcVar4;
  uVar2 = FUN_18074b310(pcVar4);
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  *(undefined8 *)pcVar4 = s_Water_Prefab_180aec7f8._0_8_;
  *(undefined4 *)(pcVar4 + 8) = s_Water_Prefab_180aec7f8._8_4_;
  pcVar4[0xc] = s_Water_Prefab_180aec7f8[0xc];
  local_40 = 0xc;
  FUN_1803c9470(puVar3,&local_50,plVar1,9);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar4);
  return puVar3;
}




/* water_prefab_set @ 0x1803f4340 */

void water_prefab_set(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined **local_40;
  longlong local_38;
  undefined4 local_28;
  
  if (((*(int *)(param_2 + 0x10) == 0xc) &&
      (iVar2 = strcmp(*(char **)(param_2 + 8),"Water Prefab"), iVar2 == 0)) &&
     (lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x628), lVar3 != 0
     )) {
    lVar1 = *(longlong *)(lVar3 + 0x630);
    for (lVar3 = *(longlong *)(lVar3 + 0x628); lVar3 != lVar1; lVar3 = lVar3 + 0x110) {
      if (*(char *)(lVar3 + 0x108) == '\0') {
        FUN_180722d50(&local_40,lVar3);
        vector_varstring_push_move(param_3,&local_40);
        local_40 = rglVarString::vftable;
        if (local_38 != 0) {
          FUN_18074b280();
        }
        local_38 = 0;
        local_28 = 0;
        local_40 = rglString_base::vftable;
      }
    }
  }
  return;
}




/* FUN_1803f4440 @ 0x1803f4440 */

void FUN_1803f4440(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *local_res8;
  undefined8 uVar11;
  longlong local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar11 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0x98) != 0) {
    local_40 = 0;
    lStack_38 = 0;
    uVar10 = 0;
    local_30 = 0;
    local_28 = 3;
    lVar1 = *(longlong *)(param_1 + 0x18);
    uVar8 = uVar10;
    uVar9 = uVar10;
    if (*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3 != 0) {
      do {
        plVar2 = *(longlong **)(uVar9 + *(longlong *)(lVar1 + 0xf0));
        (**(code **)(*plVar2 + 0x180))(plVar2,&local_40,0xffffffff,param_4,uVar11);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        uVar9 = uVar9 + 8;
      } while ((ulonglong)(longlong)(int)uVar7 <
               (ulonglong)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3));
    }
    if (*(longlong *)(lVar1 + 0x298) != 0) {
      FUN_18035d170(*(longlong *)(lVar1 + 0x298),&local_40,0xffffffff);
    }
    uVar8 = uVar10;
    if (lStack_38 - local_40 >> 3 != 0) {
      do {
        uVar11 = *(undefined8 *)(uVar10 + local_40);
        plVar2 = *(longlong **)(param_1 + 0x98);
        local_res8 = plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        mesh_set_material(uVar11,&local_res8);
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
        }
        lVar1 = *(longlong *)(uVar10 + local_40);
        uVar11 = *(undefined8 *)(*(longlong *)(param_1 + 0x98) + 0x298);
        *(undefined8 *)(lVar1 + 0x2a8) = *(undefined8 *)(*(longlong *)(param_1 + 0x98) + 0x290);
        *(undefined8 *)(lVar1 + 0x2b0) = uVar11;
        lVar1 = *(longlong *)(uVar10 + local_40);
        lVar3 = *(longlong *)(param_1 + 0x98);
        uVar4 = *(undefined4 *)(lVar3 + 0x2a4);
        uVar5 = *(undefined4 *)(lVar3 + 0x2a8);
        uVar6 = *(undefined4 *)(lVar3 + 0x2ac);
        *(undefined4 *)(lVar1 + 0x2b8) = *(undefined4 *)(lVar3 + 0x2a0);
        *(undefined4 *)(lVar1 + 700) = uVar4;
        *(undefined4 *)(lVar1 + 0x2c0) = uVar5;
        *(undefined4 *)(lVar1 + 0x2c4) = uVar6;
        uVar7 = (int)uVar8 + 1;
        uVar10 = uVar10 + 8;
        uVar8 = (ulonglong)uVar7;
      } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(lStack_38 - local_40 >> 3));
    }
    if (local_40 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1803f45f0 @ 0x1803f45f0 */

void FUN_1803f45f0(longlong param_1)

{
  byte *pbVar1;
  longlong lVar2;
  
  FUN_1803f4440();
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (*(int *)(lVar2 + 0x148) != 0x100000) {
    *(undefined4 *)(lVar2 + 0x148) = 0x100000;
  }
  if (*(longlong *)(lVar2 + 0x278) != 0) {
    *(undefined4 *)(*(longlong *)(lVar2 + 0x278) + 0x18) = 0x100000;
  }
  if (*(longlong *)(lVar2 + 0x288) != 0) {
    *(undefined4 *)(*(longlong *)(lVar2 + 0x288) + 0x18) = 0x100000;
  }
  pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x311);
  *pbVar1 = *pbVar1 | 8;
  return;
}




/* FUN_1803f4650 @ 0x1803f4650 */

void FUN_1803f4650(longlong *param_1)

{
  longlong lVar1;
  
  if ((undefined **)*param_1 == water_body::vftable) {
    FUN_1803f4440();
    lVar1 = param_1[3];
    if (*(int *)(lVar1 + 0x148) != 0x100000) {
      *(undefined4 *)(lVar1 + 0x148) = 0x100000;
    }
    if (*(longlong *)(lVar1 + 0x278) != 0) {
      *(undefined4 *)(*(longlong *)(lVar1 + 0x278) + 0x18) = 0x100000;
    }
    if (*(longlong *)(lVar1 + 0x288) != 0) {
      *(undefined4 *)(*(longlong *)(lVar1 + 0x288) + 0x18) = 0x100000;
    }
    *(byte *)(param_1[3] + 0x311) = *(byte *)(param_1[3] + 0x311) | 8;
    return;
  }
  (*(code *)((undefined **)*param_1)[0xf])(param_1);
  return;
}




/* water_prefab_get @ 0x1803f46d0 */

void water_prefab_get(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_res10 [3];
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  if (((*(int *)(param_2 + 0x10) != 0xc) ||
      (iVar4 = strcmp(*(char **)(param_2 + 8),"Water Prefab"), iVar4 != 0)) ||
     (lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x628), lVar3 == 0
     )) {
    return;
  }
  lVar9 = *(longlong *)(lVar3 + 0x628);
  if (lVar9 != *(longlong *)(lVar3 + 0x630)) {
    iVar4 = *(int *)(param_1 + 0x88);
    do {
      iVar2 = *(int *)(lVar9 + 0x10);
      iVar7 = iVar4;
      if (iVar2 == iVar4) {
        if (iVar2 != 0) {
          pbVar5 = *(byte **)(lVar9 + 8);
          lVar8 = *(longlong *)(param_1 + 0x80) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar8;
            iVar7 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1803f477e:
        if (iVar7 == 0) {
          puVar6 = (undefined8 *)
                   resource_find_material_warn(DAT_180d91db8,local_res10,lVar9 + 0x58,
                                 CONCAT71((int7)((ulonglong)lVar9 >> 8),1),uVar10);
          *(undefined8 *)(param_1 + 0x98) = *puVar6;
          if (local_res10[0] != (longlong *)0x0) {
            (**(code **)(*local_res10[0] + 0x38))();
          }
          break;
        }
      }
      else if (iVar2 == 0) goto LAB_1803f477e;
      lVar9 = lVar9 + 0x110;
    } while (lVar9 != *(longlong *)(lVar3 + 0x630));
  }
  FUN_1803f4440(param_1);
  return;
}




/* FUN_1803f47e0 @ 0x1803f47e0 */

undefined8 * FUN_1803f47e0(undefined8 *param_1)

{
  longlong *plVar1;
  void *_Src;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *_Dst;
  void *pvVar8;
  void *pvVar9;
  undefined4 *puVar10;
  char (*pacVar11) [8];
  char *pcVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined **local_238;
  undefined4 *local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined **local_218;
  char (*local_210) [8];
  undefined4 local_208;
  undefined8 local_200;
  undefined **local_1f8;
  char (*local_1f0) [8];
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined **local_1d8;
  char (*local_1d0) [8];
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined **local_1b8;
  char (*local_1b0) [8];
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  puVar13 = param_1;
  FUN_1803c87a0();
  *puVar13 = decal_placer::vftable;
  _Dst = (void *)0x0;
  puVar13[0x11] = 0;
  puVar13[0x12] = 0;
  puVar13[0x13] = 0;
  *(undefined4 *)(puVar13 + 0x14) = 3;
  local_58 = puVar13 + 0x15;
  *local_58 = 0;
  puVar13[0x16] = 0;
  puVar13[0x17] = 0;
  *(undefined4 *)(puVar13 + 0x18) = 3;
  plVar1 = puVar13 + 0x1a;
  *plVar1 = 0;
  puVar13[0x1b] = 0;
  puVar13[0x1c] = 0;
  *(undefined4 *)(puVar13 + 0x1d) = 3;
  local_50 = puVar13 + 0x1e;
  *local_50 = rglString_base::vftable;
  puVar13[0x1f] = 0;
  *(undefined4 *)(puVar13 + 0x20) = 0;
  *local_50 = rglVarString::vftable;
  puVar13[0x21] = 0;
  puVar13[0x1f] = 0;
  *(undefined4 *)(puVar13 + 0x20) = 0;
  param_1[0xf] = 0;
  pvVar9 = (void *)puVar13[0x1b];
  uVar14 = (longlong)pvVar9 - *plVar1 >> 3;
  if (uVar14 < 4) {
    uVar15 = 4 - uVar14;
    if ((ulonglong)(puVar13[0x1c] - (longlong)pvVar9 >> 3) < uVar15) {
      uVar16 = uVar14 * 2;
      if (uVar14 == 0) {
        uVar16 = 1;
      }
      if (uVar16 < 4) {
        uVar16 = 4;
      }
      if (uVar16 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar16 * 8,*(undefined1 *)(puVar13 + 0x1d));
        pvVar9 = (void *)puVar13[0x1b];
      }
      _Src = (void *)*plVar1;
      pvVar8 = _Dst;
      if (_Src != pvVar9) {
        pvVar8 = memmove(_Dst,_Src,(longlong)pvVar9 - (longlong)_Src);
        pvVar8 = (void *)((longlong)pvVar8 + ((longlong)pvVar9 - (longlong)_Src >> 3) * 8);
      }
      if (uVar15 != 0) {
        memset(pvVar8,0,uVar15 * 8);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)_Dst;
      puVar13[0x1b] = (void *)((longlong)pvVar8 + uVar15 * 8);
      puVar13[0x1c] = (void *)((longlong)_Dst + uVar16 * 8);
      goto LAB_1803f49be;
    }
    if (uVar15 != 0) {
      memset(pvVar9,0,uVar15 * 8);
      pvVar9 = (void *)puVar13[0x1b];
    }
    pvVar9 = (void *)((longlong)pvVar9 + uVar15 * 8);
  }
  else {
    pvVar9 = (void *)(*plVar1 + 0x20);
  }
  puVar13[0x1b] = pvVar9;
LAB_1803f49be:
  param_1[0x25] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x23] = 0x41200000;
  *(undefined4 *)(param_1 + 0x24) = 0x42c80000;
  *(undefined1 *)((longlong)param_1 + 0xcd) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0x3fa00000;
  puVar13[0x12] = puVar13[0x11];
  local_58[1] = *local_58;
  local_238 = rglVarString::vftable;
  local_220 = 0;
  local_230 = (undefined4 *)0x0;
  local_228 = 0;
  puVar10 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar10 = 0;
  local_230 = puVar10;
  uVar6 = FUN_18074b310(puVar10);
  *puVar10 = DAT_180aec680;
  *(undefined1 *)(puVar10 + 1) = DAT_180aec684;
  local_228 = 4;
  local_220._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_238,param_1 + 0x19,2);
  local_238 = rglVarString::vftable;
  FUN_18074b280(puVar10);
  local_230 = (undefined4 *)0x0;
  local_220 = (ulonglong)local_220._4_4_ << 0x20;
  local_238 = rglString_base::vftable;
  uVar2 = param_1[0x1a];
  local_218 = rglVarString::vftable;
  local_200 = 0;
  local_210 = (char (*) [8])0x0;
  local_208 = 0;
  pacVar11 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar11)[0] = '\0';
  local_210 = pacVar11;
  uVar6 = FUN_18074b310(pacVar11);
  *pacVar11 = s_Decal_1_180aec678;
  local_208 = 7;
  local_200._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_218,uVar2,10);
  local_218 = rglVarString::vftable;
  FUN_18074b280(pacVar11);
  local_210 = (char (*) [8])0x0;
  local_200 = (ulonglong)local_200._4_4_ << 0x20;
  local_218 = rglString_base::vftable;
  lVar3 = param_1[0x1a];
  local_1f8 = rglVarString::vftable;
  local_1e0 = 0;
  local_1f0 = (char (*) [8])0x0;
  local_1e8 = 0;
  pacVar11 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar11)[0] = '\0';
  local_1f0 = pacVar11;
  uVar6 = FUN_18074b310(pacVar11);
  *pacVar11 = s_Decal_2_180aec690;
  local_1e8 = 7;
  local_1e0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_1f8,lVar3 + 8,10);
  local_1f8 = rglVarString::vftable;
  FUN_18074b280(pacVar11);
  local_1f0 = (char (*) [8])0x0;
  local_1e0 = (ulonglong)local_1e0._4_4_ << 0x20;
  local_1f8 = rglString_base::vftable;
  lVar3 = param_1[0x1a];
  local_1d8 = rglVarString::vftable;
  local_1c0 = 0;
  local_1d0 = (char (*) [8])0x0;
  local_1c8 = 0;
  pacVar11 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar11)[0] = '\0';
  local_1d0 = pacVar11;
  uVar6 = FUN_18074b310(pacVar11);
  *pacVar11 = s_Decal_3_180aec688;
  local_1c8 = 7;
  local_1c0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_1d8,lVar3 + 0x10,10);
  local_1d8 = rglVarString::vftable;
  FUN_18074b280(pacVar11);
  local_1d0 = (char (*) [8])0x0;
  local_1c0 = (ulonglong)local_1c0._4_4_ << 0x20;
  local_1d8 = rglString_base::vftable;
  lVar3 = param_1[0x1a];
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (char (*) [8])0x0;
  local_1a8 = 0;
  pacVar11 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar11)[0] = '\0';
  local_1b0 = pacVar11;
  uVar6 = FUN_18074b310(pacVar11);
  *pacVar11 = s_Decal_4_180aec6b0;
  local_1a8 = 7;
  local_1a0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_1b8,lVar3 + 0x18,10);
  local_1b8 = rglVarString::vftable;
  FUN_18074b280(pacVar11);
  local_1b0 = (char (*) [8])0x0;
  local_1a0 = (ulonglong)local_1a0._4_4_ << 0x20;
  local_1b8 = rglString_base::vftable;
  local_198 = rglVarString::vftable;
  local_180 = 0;
  local_190 = (char *)0x0;
  local_188 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar12 = '\0';
  local_190 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Placement_Surface_180aec698._12_4_;
  uVar4 = s_Placement_Surface_180aec698._8_4_;
  uVar6 = s_Placement_Surface_180aec698._4_4_;
  *(undefined4 *)pcVar12 = s_Placement_Surface_180aec698._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  *(undefined2 *)(pcVar12 + 0x10) = s_Placement_Surface_180aec698._16_2_;
  local_188 = 0x11;
  local_180._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_198,param_1 + 0x25,7);
  local_198 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_190 = (char *)0x0;
  local_180 = (ulonglong)local_180._4_4_ << 0x20;
  local_198 = rglString_base::vftable;
  local_178 = rglVarString::vftable;
  local_160 = 0;
  local_170 = (char *)0x0;
  local_168 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x23,0x13);
  *pcVar12 = '\0';
  local_170 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Placement_Terrain_Physics_Materi_180aec6c8._12_4_;
  uVar4 = s_Placement_Terrain_Physics_Materi_180aec6c8._8_4_;
  uVar6 = s_Placement_Terrain_Physics_Materi_180aec6c8._4_4_;
  *(undefined4 *)pcVar12 = s_Placement_Terrain_Physics_Materi_180aec6c8._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  uVar5 = s_Placement_Terrain_Physics_Materi_180aec6c8._28_4_;
  uVar4 = s_Placement_Terrain_Physics_Materi_180aec6c8._24_4_;
  uVar6 = s_Placement_Terrain_Physics_Materi_180aec6c8._20_4_;
  *(undefined4 *)(pcVar12 + 0x10) = s_Placement_Terrain_Physics_Materi_180aec6c8._16_4_;
  *(undefined4 *)(pcVar12 + 0x14) = uVar6;
  *(undefined4 *)(pcVar12 + 0x18) = uVar4;
  *(undefined4 *)(pcVar12 + 0x1c) = uVar5;
  *(undefined2 *)(pcVar12 + 0x20) = s_Placement_Terrain_Physics_Materi_180aec6c8._32_2_;
  pcVar12[0x22] = s_Placement_Terrain_Physics_Materi_180aec6c8[0x22];
  local_168 = 0x22;
  local_160._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_178,param_1 + 0x1e,0);
  local_178 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_170 = (char *)0x0;
  local_160 = (ulonglong)local_160._4_4_ << 0x20;
  local_178 = rglString_base::vftable;
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = (char *)0x0;
  local_148 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar12 = '\0';
  local_150 = pcVar12;
  uVar6 = FUN_18074b310(pcVar12);
  *(undefined8 *)pcVar12 = s_Decal_Count_180aec6b8._0_8_;
  *(undefined4 *)(pcVar12 + 8) = s_Decal_Count_180aec6b8._8_4_;
  local_148 = 0xb;
  local_140._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_158,param_1 + 0x26,4);
  local_158 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_150 = (char *)0x0;
  local_140 = (ulonglong)local_140._4_4_ << 0x20;
  local_158 = rglString_base::vftable;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (char *)0x0;
  local_128 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar12 = '\0';
  local_130 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Minimum_Decal_Size_180aec708._12_4_;
  uVar4 = s_Minimum_Decal_Size_180aec708._8_4_;
  uVar6 = s_Minimum_Decal_Size_180aec708._4_4_;
  *(undefined4 *)pcVar12 = s_Minimum_Decal_Size_180aec708._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  *(undefined2 *)(pcVar12 + 0x10) = s_Minimum_Decal_Size_180aec708._16_2_;
  pcVar12[0x12] = s_Minimum_Decal_Size_180aec708[0x12];
  local_128 = 0x12;
  local_120._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_138,param_1 + 0x22,2);
  local_138 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_130 = (char *)0x0;
  local_120 = (ulonglong)local_120._4_4_ << 0x20;
  local_138 = rglString_base::vftable;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (char *)0x0;
  local_108 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar12 = '\0';
  local_110 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Maximum_Decal_Size_180aec6f0._12_4_;
  uVar4 = s_Maximum_Decal_Size_180aec6f0._8_4_;
  uVar6 = s_Maximum_Decal_Size_180aec6f0._4_4_;
  *(undefined4 *)pcVar12 = s_Maximum_Decal_Size_180aec6f0._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  *(undefined2 *)(pcVar12 + 0x10) = s_Maximum_Decal_Size_180aec6f0._16_2_;
  pcVar12[0x12] = s_Maximum_Decal_Size_180aec6f0[0x12];
  local_108 = 0x12;
  local_100._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_118,(longlong)param_1 + 0x114,2);
  local_118 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_110 = (char *)0x0;
  local_100 = (ulonglong)local_100._4_4_ << 0x20;
  local_118 = rglString_base::vftable;
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = (char *)0x0;
  local_e8 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13);
  *pcVar12 = '\0';
  local_f0 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Maximum_Distance_from_Nav_Mesh_180aec740._12_4_;
  uVar4 = s_Maximum_Distance_from_Nav_Mesh_180aec740._8_4_;
  uVar6 = s_Maximum_Distance_from_Nav_Mesh_180aec740._4_4_;
  *(undefined4 *)pcVar12 = s_Maximum_Distance_from_Nav_Mesh_180aec740._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  *(undefined8 *)(pcVar12 + 0x10) = s_Maximum_Distance_from_Nav_Mesh_180aec740._16_8_;
  *(undefined4 *)(pcVar12 + 0x18) = s_Maximum_Distance_from_Nav_Mesh_180aec740._24_4_;
  *(undefined2 *)(pcVar12 + 0x1c) = s_Maximum_Distance_from_Nav_Mesh_180aec740._28_2_;
  pcVar12[0x1e] = s_Maximum_Distance_from_Nav_Mesh_180aec740[0x1e];
  local_e8 = 0x1e;
  local_e0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_f8,param_1 + 0x23,2);
  local_f8 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_f0 = (char *)0x0;
  local_e0 = (ulonglong)local_e0._4_4_ << 0x20;
  local_f8 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (char *)0x0;
  local_c8 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
  *pcVar12 = '\0';
  local_d0 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Minimum_Height_from_Terrain_180aec720._12_4_;
  uVar4 = s_Minimum_Height_from_Terrain_180aec720._8_4_;
  uVar6 = s_Minimum_Height_from_Terrain_180aec720._4_4_;
  *(undefined4 *)pcVar12 = s_Minimum_Height_from_Terrain_180aec720._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  *(undefined8 *)(pcVar12 + 0x10) = s_Minimum_Height_from_Terrain_180aec720._16_8_;
  *(undefined4 *)(pcVar12 + 0x18) = s_Minimum_Height_from_Terrain_180aec720._24_4_;
  local_c8 = 0x1b;
  local_c0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_d8,(longlong)param_1 + 0x11c,2);
  local_d8 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_d0 = (char *)0x0;
  local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
  local_d8 = rglString_base::vftable;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
  *pcVar12 = '\0';
  local_b0 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Maximum_Height_from_Terrain_180aec780._12_4_;
  uVar4 = s_Maximum_Height_from_Terrain_180aec780._8_4_;
  uVar6 = s_Maximum_Height_from_Terrain_180aec780._4_4_;
  *(undefined4 *)pcVar12 = s_Maximum_Height_from_Terrain_180aec780._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  *(undefined8 *)(pcVar12 + 0x10) = s_Maximum_Height_from_Terrain_180aec780._16_8_;
  *(undefined4 *)(pcVar12 + 0x18) = s_Maximum_Height_from_Terrain_180aec780._24_4_;
  local_a8 = 0x1b;
  local_a0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_b8,param_1 + 0x24,2);
  local_b8 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_b0 = (char *)0x0;
  local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x19,0x13);
  *pcVar12 = '\0';
  local_90 = pcVar12;
  uVar7 = FUN_18074b310(pcVar12);
  uVar5 = s_Visualize_Last_Operation_180aec760._12_4_;
  uVar4 = s_Visualize_Last_Operation_180aec760._8_4_;
  uVar6 = s_Visualize_Last_Operation_180aec760._4_4_;
  *(undefined4 *)pcVar12 = s_Visualize_Last_Operation_180aec760._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar6;
  *(undefined4 *)(pcVar12 + 8) = uVar4;
  *(undefined4 *)(pcVar12 + 0xc) = uVar5;
  *(undefined8 *)(pcVar12 + 0x10) = s_Visualize_Last_Operation_180aec760._16_8_;
  pcVar12[0x18] = s_Visualize_Last_Operation_180aec760[0x18];
  local_88 = 0x18;
  local_80._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_98,(longlong)param_1 + 0xcd,0xb);
  local_98 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  local_90 = (char *)0x0;
  local_80 = (ulonglong)local_80._4_4_ << 0x20;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar12 = '\0';
  local_70 = pcVar12;
  uVar6 = FUN_18074b310(pcVar12);
  local_60 = CONCAT44(local_60._4_4_,uVar6);
  *(undefined8 *)pcVar12 = s_Place_Decals_180aec7b8._0_8_;
  *(undefined4 *)(pcVar12 + 8) = s_Place_Decals_180aec7b8._8_4_;
  pcVar12[0xc] = s_Place_Decals_180aec7b8[0xc];
  local_68 = 0xc;
  FUN_1803c9470(param_1,&local_78,(longlong)param_1 + 0xcc,0xb);
  local_78 = rglVarString::vftable;
  FUN_18074b280(pcVar12);
  return param_1;
}




/* FUN_1803f54d0 @ 0x1803f54d0 */

void * FUN_1803f54d0(void *param_1,ulonglong param_2)

{
  *(undefined8 *)((longlong)param_1 + 0xf0) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0xf8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0xf8) = 0;
  *(undefined4 *)((longlong)param_1 + 0x108) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf0) = rglString_base::vftable;
  if (*(longlong *)((longlong)param_1 + 0xd0) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)((longlong)param_1 + 0xa8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)((longlong)param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803f55b0 @ 0x1803f55b0 */

void FUN_1803f55b0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x138,8,3);
  FUN_1803f47e0(uVar1,param_2,param_1);
  return;
}




/* FUN_1803f5600 @ 0x1803f5600 */

void FUN_1803f5600(longlong param_1)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_1 + 0x78) != 0) {
    FUN_18034a530(*(undefined8 *)(param_1 + 0x18));
    plVar1 = *(longlong **)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar1 = *(longlong **)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




/* FUN_1803f5680 @ 0x1803f5680 */

void * FUN_1803f5680(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0x88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x88) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x80) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x80) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x78) + 0x38))();
  }
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803f5700 @ 0x1803f5700 */

undefined8 * FUN_1803f5700(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3,0xfffffffffffffffe);
  FUN_1803c87a0(puVar1,param_2,param_1);
  *puVar1 = trajectory_visualizer::vftable;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  return puVar1;
}




/* trajectory_set_vertex_colors @ 0x1803f5780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void trajectory_set_vertex_colors(longlong param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [32];
  ulonglong local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_78 = 0;
  puVar4 = (undefined8 *)resource_get_default_material(DAT_180d91d28,&local_60,0);
  local_78 = 1;
  puVar4 = (undefined8 *)material_copy(*puVar4,&local_68);
  uVar2 = *puVar4;
  *puVar4 = 0;
  local_70 = *(longlong **)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x38))();
  }
  if (local_68 != (longlong *)0x0) {
    (**(code **)(*local_68 + 0x38))();
  }
  local_78 = 0;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x38))();
  }
  plVar6 = (longlong *)(*(longlong *)(param_1 + 0x88) + 0x10);
  (**(code **)(*plVar6 + 0x10))(plVar6,"trajectory");
  lVar3 = *(longlong *)(param_1 + 0x88);
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 0x11;
  strcpy_s(local_38,0x20,"use_vertex_colors");
  uVar5 = shader_parse_flag(*(undefined8 *)(lVar3 + 0x1e8),&local_50,0);
  *(ulonglong *)(lVar3 + 0x140) = *(ulonglong *)(lVar3 + 0x140) | uVar5;
  FUN_18026a1f0(lVar3);
  *(undefined2 *)(lVar3 + 0x3c9) = 0xffff;
  *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x13c) = 1;
  puVar1 = (uint *)(*(longlong *)(param_1 + 0x88) + 0x138);
  *puVar1 = *puVar1 | 0x20100008;
  return;
}




/* FUN_1803f5930 @ 0x1803f5930 */

void FUN_1803f5930(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1803f5600();
  if (*(longlong *)(param_1 + 0x88) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = 0;
    if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803f5978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x38))();
      return;
    }
  }
  return;
}




/* trajectory_volume_init @ 0x1803f5990 */

void trajectory_volume_init(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  uint *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  longlong *local_res8;
  
  FUN_1803f5600();
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
  plVar4 = (longlong *)mesh_construct(uVar3,1);
  if (plVar4 != (longlong *)0x0) {
    local_res8 = plVar4;
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  local_res8 = *(longlong **)(param_1 + 0x80);
  *(longlong **)(param_1 + 0x80) = plVar4;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    plVar4 = (longlong *)(*(longlong *)(param_1 + 0x80) + 0x10);
    (**(code **)(*plVar4 + 0x10))(plVar4,"trajectory_volume");
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x80) + 0x100);
    *puVar1 = *puVar1 | 8;
    mesh_set_material(*(undefined8 *)(param_1 + 0x80),param_1 + 0x88);
    FUN_1803f5bf0(param_1,param_2,param_3,param_4,param_5,param_6);
    uVar3 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3);
    plVar4 = (longlong *)FUN_1802b58b0(uVar3);
    if (plVar4 != (longlong *)0x0) {
      local_res8 = plVar4;
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_res8 = *(longlong **)(param_1 + 0x78);
    *(longlong **)(param_1 + 0x78) = plVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (*(longlong *)(param_1 + 0x78) != 0) {
      plVar4 = (longlong *)(*(longlong *)(param_1 + 0x78) + 0x1f0);
      puVar2 = *(undefined1 **)(*(longlong *)(param_1 + 0x80) + 0x18);
      puVar5 = &DAT_180a6d643;
      if (puVar2 != (undefined1 *)0x0) {
        puVar5 = puVar2;
      }
      (**(code **)(*plVar4 + 0x10))(plVar4,puVar5);
      uVar3 = *(undefined8 *)(param_1 + 0x78);
      local_res8 = *(longlong **)(param_1 + 0x80);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      FUN_1802b6530(uVar3,0,&local_res8,1);
      uVar3 = *(undefined8 *)(param_1 + 0x18);
      local_res8 = *(longlong **)(param_1 + 0x78);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      FUN_180349940(uVar3,local_res8,1);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
  }
  return;
}




/* FUN_1803f5bf0 @ 0x1803f5bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803f5bf0(longlong *param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float *pfVar1;
  longlong *plVar2;
  float fVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *_Dst;
  void *pvVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  size_t _Size;
  longlong lVar19;
  int iVar20;
  undefined8 *puVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auStack_238 [32];
  longlong **local_218;
  int local_210;
  undefined1 local_208;
  undefined8 local_1f8;
  float local_1f0;
  int local_1ec;
  undefined8 local_1e8;
  longlong *local_1e0;
  undefined8 uStack_1d8;
  longlong *local_1d0;
  longlong *local_1c8;
  undefined1 local_1c0 [8];
  longlong *local_1b8;
  undefined4 local_1b0;
  longlong *local_1a8;
  undefined2 local_1a0;
  char local_19e;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  longlong local_188;
  undefined8 *local_180;
  undefined8 *puStack_178;
  undefined8 *local_170;
  undefined4 local_168;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  longlong local_138;
  longlong lStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong local_e8;
  
  local_140 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  local_1f8 = CONCAT44(local_1f8._4_4_,param_2);
  lVar11 = *(longlong *)(param_1[3] + 0x20);
  fVar25 = DAT_180b272bc;
  if ((lVar11 != 0) && (lVar11 = *(longlong *)(lVar11 + 0x994d0), lVar11 != 0)) {
    fVar25 = *(float *)(param_1[3] + 0xa8) - *(float *)(lVar11 + 0x154);
  }
  if (DAT_180b27340 <= fVar25) {
    fVar25 = DAT_180b27340;
  }
  if (DAT_180b2739c <= param_3) {
    param_3 = DAT_180b2739c;
  }
  local_194 = param_3 * DAT_180b26960;
  if (param_4 <= DAT_180b27758) {
    param_4 = DAT_180b27758;
  }
  local_190 = param_4 * DAT_180b26960;
  local_198 = param_5 * _DAT_180b26920;
  param_6 = param_6 * DAT_180b26978;
  local_18c = (local_194 - local_190) * _DAT_180b268f0;
  local_180 = (undefined8 *)0x0;
  puStack_178 = (undefined8 *)0x0;
  puVar10 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  local_168 = 3;
  local_1ec = 0;
  puVar13 = (undefined8 *)0x0;
  puVar21 = (undefined8 *)0x0;
  _Dst = puVar21;
  uVar33 = DAT_180b28980;
  fVar24 = DAT_180b26978;
  local_1f0 = fVar25;
  local_1e0 = param_1;
  if (local_190 < local_194) {
    do {
      fVar37 = (float)local_1ec * local_18c + local_190;
      if (local_194 <= fVar37) {
        fVar37 = local_194;
      }
      local_188 = CONCAT44(local_188._4_4_,fVar37);
      uVar26 = FUN_1809dd4e0();
      puVar14 = PTR_180ae1378;
      fVar36 = (float)((uint)((float)((ulonglong)uVar26 >> 0x20) * param_2) ^ uVar33);
      fVar35 = (float)uVar26 * param_2;
      local_1e8 = (longlong *)PTR_180ae1378;
      if (puVar13 < puVar10) {
        *puVar13 = PTR_180ae1378;
        _Dst = puVar21;
      }
      else {
        _Size = (longlong)puVar13 - (longlong)puVar21;
        lVar11 = (longlong)_Size >> 3;
        if (lVar11 == 0) {
          lVar19 = 1;
LAB_1803f5dfb:
          _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 * 8,3);
        }
        else {
          lVar19 = lVar11 * 2;
          if (lVar19 != 0) goto LAB_1803f5dfb;
          _Dst = (undefined8 *)0x0;
        }
        bVar22 = puVar21 != puVar13;
        puVar13 = _Dst;
        if (bVar22) {
          pvVar8 = memmove(_Dst,puVar21,_Size);
          puVar13 = (undefined8 *)((longlong)pvVar8 + lVar11 * 8);
        }
        *puVar13 = puVar14;
        if (puVar21 != (undefined8 *)0x0) {
          FUN_18074b280(puVar21);
        }
        puVar10 = _Dst + lVar19;
        local_180 = _Dst;
        local_170 = puVar10;
      }
      fVar3 = _DAT_180b27fa0;
      puVar13 = puVar13 + 1;
      uVar9 = (longlong)puVar13 - (longlong)_Dst >> 3;
      iVar17 = (int)uVar9 + 1;
      puStack_178 = puVar13;
      if ((int)uVar9 - iVar17 < 0x32) {
        puVar21 = _Dst;
        fVar37 = _DAT_180b28510;
        fVar28 = local_1e8._4_4_;
        fVar23 = (float)local_1e8;
        do {
          fVar23 = fVar36 * fVar24 + fVar23;
          fVar28 = fVar35 * fVar24 + fVar28;
          local_1e8 = (longlong *)CONCAT44(fVar28,fVar23);
          fVar35 = fVar35 - DAT_180b26acc;
          fVar30 = fVar36 * fVar36 + fVar35 * fVar35;
          fVar24 = (float)(fVar30 <= DAT_180b26734) * DAT_180b26734;
          fVar30 = fVar30 + fVar24;
          auVar27 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar30));
          fVar24 = auVar27._0_4_;
          fVar24 = fVar3 * fVar24 * (fVar37 - fVar30 * fVar24 * fVar24);
          fVar30 = fVar24 * fVar30;
          fVar30 = fVar30 - fVar30 * fVar30 * param_6;
          fVar36 = fVar36 * fVar24 * fVar30;
          fVar35 = fVar35 * fVar24 * fVar30;
          fVar24 = *(float *)((longlong)puVar21 + uVar9 * 8 + -4);
          fVar30 = *(float *)(puVar21 + (uVar9 - 1));
          _Dst = puVar21;
          if (DAT_180b26bcc <=
              (fVar30 - fVar23) * (fVar30 - fVar23) + (fVar24 - fVar28) * (fVar24 - fVar28)) {
            if ((ulonglong)(longlong)iVar17 < uVar9) {
              fVar32 = fVar24 - *(float *)((longlong)puVar21 + uVar9 * 8 + -0xc);
              fVar34 = fVar30 - *(float *)(puVar21 + (uVar9 - 2));
              fVar37 = fVar34 * fVar34 + fVar32 * fVar32;
              fVar25 = (float)(fVar37 <= DAT_180b26734) * DAT_180b26734;
              fVar37 = fVar37 + fVar25;
              auVar27 = rsqrtss(ZEXT416((uint)fVar25),ZEXT416((uint)fVar37));
              fVar25 = auVar27._0_4_;
              fVar31 = _DAT_180b27fa0 * fVar25 * (_DAT_180b28510 - fVar37 * fVar25 * fVar25);
              fVar24 = fVar28 - fVar24;
              fVar30 = fVar23 - fVar30;
              fVar37 = fVar30 * fVar30 + fVar24 * fVar24;
              fVar25 = (float)(fVar37 <= DAT_180b26734) * DAT_180b26734;
              fVar37 = fVar37 + fVar25;
              auVar27 = rsqrtss(ZEXT416((uint)fVar25),ZEXT416((uint)fVar37));
              fVar25 = auVar27._0_4_;
              fVar29 = _DAT_180b27fa0 * fVar25 * (_DAT_180b28510 - fVar37 * fVar25 * fVar25);
              fVar25 = local_1f0;
              uVar33 = DAT_180b28980;
              fVar37 = _DAT_180b28510;
              if (_DAT_180b26df0 <=
                  fVar29 * fVar24 * fVar31 * fVar32 + fVar30 * fVar29 * fVar34 * fVar31) {
                puVar13 = puVar13 + -1;
                puStack_178 = puVar13;
              }
            }
            if (puVar13 < puVar10) {
              *puVar13 = local_1e8;
              puVar13 = puVar13 + 1;
              puStack_178 = puVar13;
            }
            else {
              lVar11 = (longlong)puVar13 - (longlong)puVar21 >> 3;
              if (lVar11 == 0) {
                lVar19 = 1;
LAB_1803f6100:
                _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 * 8,3);
              }
              else {
                lVar19 = lVar11 * 2;
                if (lVar19 != 0) goto LAB_1803f6100;
                _Dst = (undefined8 *)0x0;
              }
              puVar10 = _Dst;
              if (puVar21 != puVar13) {
                pvVar8 = memmove(_Dst,puVar21,(longlong)puVar13 - (longlong)puVar21);
                puVar10 = (undefined8 *)((longlong)pvVar8 + lVar11 * 8);
              }
              *puVar10 = local_1e8;
              puVar13 = puVar10 + 1;
              if (puVar21 != (undefined8 *)0x0) {
                FUN_18074b280(puVar21);
              }
              puVar10 = _Dst + lVar19;
              local_180 = _Dst;
              puStack_178 = puVar13;
              local_170 = puVar10;
            }
          }
          fVar24 = DAT_180b26978;
        } while (((0.0 <= fVar35) || ((float)((uint)fVar25 ^ uVar33) <= fVar28)) &&
                (uVar9 = (longlong)puVar13 - (longlong)_Dst >> 3, puVar21 = _Dst,
                (int)uVar9 - iVar17 < 0x32));
        param_2 = (float)local_1f8;
        fVar37 = (float)local_188;
      }
      local_1ec = local_1ec + 1;
      puVar21 = _Dst;
    } while (fVar37 < local_194);
  }
  fVar25 = local_198;
  local_138 = 0;
  lStack_130 = 0;
  local_128 = 0;
  local_120 = 3;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_1e8 = &local_138;
  FUN_18073ccb0(_Dst,puVar13);
  FUN_18073b930(&local_138,&local_180,(longlong)puVar13 - (longlong)_Dst >> 3 & 0xffffffff,0);
  local_188 = lStack_130 - local_138 >> 3;
  local_1d0 = (longlong *)0x0;
  local_1c8 = (longlong *)0x0;
  local_1e8 = (longlong *)local_1c0;
  local_1a8 = (longlong *)0x0;
  local_1b8 = (longlong *)0x0;
  local_1c0[0] = 0;
  plVar2 = (longlong *)local_1e0[0x10];
  if (plVar2 != (longlong *)0x0) {
    local_1e0 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  local_1e0 = local_1d0;
  plVar4 = plVar2;
  if (local_1d0 != (longlong *)0x0) {
    lVar11 = *local_1d0;
    local_1d0 = plVar2;
    (**(code **)(lVar11 + 0x38))();
    plVar4 = local_1d0;
  }
  local_1d0 = plVar4;
  local_1b0 = 0;
  local_1b8 = plVar2;
  mesh_wait_static_edit_operation(local_1c0);
  plVar2 = local_1a8;
  local_1e0 = local_1a8;
  if (local_1a8 != (longlong *)0x0) {
    (**(code **)(*local_1a8 + 0x28))(local_1a8);
  }
  plVar4 = local_1c8;
  local_1e0 = local_1c8;
  local_1c8 = plVar2;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  local_1a0 = 0;
  local_19e = '\0';
  local_1f0 = 0.0;
  local_198 = fVar25 - param_5 * _DAT_180b275d8;
  lVar11 = local_188;
  do {
    fVar25 = local_1f0;
    uVar26 = FUN_1809dd4e0();
    iVar17 = -1;
    iVar15 = 0;
    iVar20 = (int)lVar11;
    if (0 < iVar20) {
      fStack_154 = 3.4028235e+38;
      lVar19 = 0;
      iVar18 = -1;
      do {
        plVar2 = local_1c8;
        local_1e8 = *(longlong **)(local_138 + lVar19);
        fVar25 = (float)local_1e8;
        fVar24 = (float)local_1e8 * (float)((ulonglong)uVar26 >> 0x20);
        fVar37 = (float)local_1e8 * (float)uVar26;
        iVar17 = (int)local_1c8[2];
        iVar12 = iVar17 + 1;
        iVar16 = *(int *)((longlong)local_1c8 + 0x14);
        if (iVar16 < iVar12) {
          if (iVar16 < 2) {
            *(undefined4 *)((longlong)local_1c8 + 0x14) = 8;
          }
          else {
            *(int *)((longlong)local_1c8 + 0x14) = (iVar16 >> 1) + iVar16;
          }
          vector_grow_16byte(local_1c8 + 2);
        }
        plVar4 = local_1c8;
        *(int *)(plVar2 + 2) = iVar12;
        fVar35 = local_1e8._4_4_;
        fStack_158 = local_1e8._4_4_;
        pfVar1 = (float *)(local_1c8[3] + (longlong)iVar17 * 0x10);
        *pfVar1 = fVar37;
        pfVar1[1] = fVar24;
        pfVar1[2] = local_1e8._4_4_;
        pfVar1[3] = fStack_154;
        local_160 = fVar37;
        fStack_15c = fVar24;
        if ((int)local_1c8[7] != 0) {
          iVar16 = *(int *)((longlong)local_1c8 + 0x3c);
          if (iVar16 < iVar12) {
            if (iVar16 < 2) {
              *(undefined4 *)((longlong)local_1c8 + 0x3c) = 8;
            }
            else {
              *(int *)((longlong)local_1c8 + 0x3c) = (iVar16 >> 1) + iVar16;
            }
            vector_grow_16byte(local_1c8 + 7);
          }
          *(int *)(plVar4 + 7) = iVar12;
          fStack_148 = fVar35;
          uStack_144 = 0x7f7fffff;
          pfVar1 = (float *)(local_1c8[8] + (longlong)iVar17 * 0x10);
          *pfVar1 = fVar37;
          pfVar1[1] = fVar24;
          pfVar1[2] = fVar35;
          pfVar1[3] = 3.4028235e+38;
          local_150 = fVar37;
          fStack_14c = fVar24;
        }
        local_1a0 = CONCAT11(local_1a0._1_1_,1);
        local_19e = '\x01';
        if ((fVar25 == 0.0) && (fVar35 == 0.0)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        iVar17 = iVar15;
        if (!bVar22) {
          iVar17 = iVar18;
        }
        iVar15 = iVar15 + 1;
        lVar19 = lVar19 + 8;
        fVar25 = local_1f0;
        iVar18 = iVar17;
      } while (iVar15 < iVar20);
    }
    if ((int)fVar25 < 1) {
      local_208 = 1;
LAB_1803f6757:
      local_218 = (longlong **)CONCAT44(local_218._4_4_,(int)lVar11);
      local_210 = (int)fVar25;
      FUN_1803f68c0();
    }
    else {
      local_190 = (float)(iVar20 + -1);
      if (0 < (int)local_190) {
        local_194 = (float)((int)fVar25 * iVar20);
        local_1f8 = 0;
        local_1e0 = _DAT_180b28730;
        uStack_1d8 = _UNK_180b28738;
        iVar18 = ((int)fVar25 + -1) * iVar20;
        iVar15 = iVar18 + 1;
        local_1ec = (int)local_194 - iVar18;
        local_18c = (float)(((int)fVar25 - ((int)fVar25 + -1)) * iVar20 + -1);
        iVar20 = -iVar18 + -1;
        do {
          iVar16 = iVar20 + iVar15;
          local_218 = &local_1e0;
          if (iVar16 < iVar17) {
            iVar16 = (int)local_194 + iVar16;
            iVar12 = iVar16 + 1;
            uVar5 = FUN_180271780(&local_1d0,iVar15 + -1,&local_1f8,&DAT_180b07ee4);
            local_218 = &local_1e0;
            uVar6 = FUN_180271780(&local_1d0,iVar16,&local_1f8,&DAT_180b07ee4);
            local_218 = &local_1e0;
            uVar7 = FUN_180271780(&local_1d0,iVar12,&local_1f8,&DAT_180b07ee4);
            FUN_180271ab0(&local_1d0,uVar5,uVar6,uVar7);
            if (iVar17 != iVar15 + -iVar18) {
              local_218 = &local_1e0;
              uVar5 = FUN_180271780(&local_1d0,iVar15 + -1,&local_1f8,&DAT_180b07ee4);
              local_218 = &local_1e0;
              uVar6 = FUN_180271780(&local_1d0,iVar12,&local_1f8,&DAT_180b07ee4);
              puVar14 = &DAT_180b07ee4;
              iVar16 = iVar15;
              goto LAB_1803f66f2;
            }
          }
          else {
            uVar5 = FUN_180271780(&local_1d0,local_1ec + iVar15,&local_1f8,&DAT_180b07ee0);
            local_218 = &local_1e0;
            uVar6 = FUN_180271780(&local_1d0,iVar15,&local_1f8,&DAT_180b07ee0);
            local_218 = &local_1e0;
            uVar7 = FUN_180271780(&local_1d0,iVar15 + -1,&local_1f8,&DAT_180b07ee0);
            FUN_180271ab0(&local_1d0,uVar5,uVar6,uVar7);
            if (iVar17 != iVar16) {
              local_218 = &local_1e0;
              uVar5 = FUN_180271780(&local_1d0,local_1ec + iVar15,&local_1f8,&DAT_180b07ee0);
              local_218 = &local_1e0;
              uVar6 = FUN_180271780(&local_1d0,iVar15 + -1,&local_1f8,&DAT_180b07ee0);
              puVar14 = &DAT_180b07ee0;
              iVar16 = (int)local_18c + iVar15;
LAB_1803f66f2:
              local_218 = &local_1e0;
              uVar7 = FUN_180271780(&local_1d0,iVar16,&local_1f8,puVar14);
              FUN_180271ab0(&local_1d0,uVar5,uVar6,uVar7);
            }
          }
          iVar15 = iVar15 + 1;
          lVar11 = local_188;
          fVar25 = local_1f0;
        } while (iVar20 + iVar15 < (int)local_190);
      }
      if (fVar25 == 2.8026e-44) {
        local_208 = 0;
        goto LAB_1803f6757;
      }
    }
    local_1f0 = (float)((int)fVar25 + 1);
    if (0x14 < (int)local_1f0) {
      FUN_1802710b0(&local_1d0,1,0);
      puVar10 = local_180;
      if ((local_1d0 != (longlong *)0x0) && (local_1c8 != (longlong *)0x0)) {
        if (local_19e != '\0') {
          mesh_compute_bounds();
        }
        mesh_end_static_edit_operation(local_1c0);
        if ((char)local_1a0 != '\0') {
          mesh_wait_and_clear_edits(local_1d0);
        }
        if (local_1a0._1_1_ != '\0') {
          mesh_wait_and_clear_edits(local_1d0);
        }
        plVar2 = local_1c8;
        local_1e0 = local_1c8;
        local_1c8 = (longlong *)0x0;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
      }
      local_1e0 = (longlong *)local_1c0;
      mesh_end_static_edit_operation(local_1c0);
      if (local_1a8 != (longlong *)0x0) {
        (**(code **)(*local_1a8 + 0x38))();
      }
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      if (local_1d0 != (longlong *)0x0) {
        (**(code **)(*local_1d0 + 0x38))();
      }
      local_1e0 = &local_138;
      if (local_138 != 0) {
        FUN_18074b280();
      }
      if (puVar10 != (undefined8 *)0x0) {
        FUN_18074b280(puVar10);
      }
      return;
    }
  } while( true );
}




/* FUN_1803f68c0 @ 0x1803f68c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803f68c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                  int param_6,char param_7)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  
  bVar1 = false;
  local_res18[0] = 0;
  param_6 = param_5 * param_6;
  local_48 = _DAT_180b28730;
  uStack_40 = _UNK_180b28738;
  iVar7 = param_6 + param_4 + 1;
  iVar5 = param_4 + 1;
  iVar6 = param_4 + -1;
  while( true ) {
    while( true ) {
      iVar8 = iVar6;
      uVar2 = FUN_180271780(param_2,param_6 + param_4,local_res18,&DAT_180b07ee0,&local_48);
      iVar6 = iVar7;
      if (param_7 == '\0') {
        iVar6 = param_6 + iVar8;
      }
      uVar3 = FUN_180271780(param_2,iVar6,local_res18,&DAT_180b07ee0,&local_48);
      iVar6 = param_6 + iVar8;
      if (param_7 == '\0') {
        iVar6 = iVar7;
      }
      uVar4 = FUN_180271780(param_2,iVar6,local_res18,&DAT_180b07ee0,&local_48);
      FUN_180271ab0(param_2,uVar2,uVar3,uVar4);
      iVar6 = iVar8;
      param_4 = iVar5;
      if (iVar8 == 0) break;
      if ((iVar5 == param_5 + -1) || (!bVar1)) {
        bVar1 = true;
        iVar6 = iVar8 + -1;
        param_4 = iVar8;
      }
      else {
        iVar7 = iVar7 + 1;
        bVar1 = false;
        iVar5 = iVar5 + 1;
      }
    }
    if (iVar5 == param_5 + -1) break;
    iVar7 = iVar7 + 1;
    bVar1 = false;
    iVar5 = iVar5 + 1;
  }
  return;
}




/* FUN_1803f6a40 @ 0x1803f6a40 */

void * FUN_1803f6a40(void *param_1,ulonglong param_2)

{
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803f6a90 @ 0x1803f6a90 */

undefined8 * FUN_1803f6a90(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  FUN_1803c87a0(puVar1,param_2,param_1);
  *puVar1 = water_flowmap::vftable;
  return puVar1;
}




/* FUN_1803f6af0 @ 0x1803f6af0 */

void FUN_1803f6af0(longlong param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x311);
  *pbVar1 = *pbVar1 | 8;
  return;
}




/* FUN_1803f6b00 @ 0x1803f6b00 */

void FUN_1803f6b00(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x18) + 0xf0);
  if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0xf8) - (longlong)puVar1 >> 3 != 0) {
    lVar3 = (**(code **)(*(longlong *)*puVar1 + 0x188))();
    if (lVar3 != 0) {
      uVar2 = *(undefined8 *)(lVar3 + 0x1b8);
      FUN_1802690f0(uVar2,3,*(undefined8 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x99350));
      lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x630);
      if (lVar3 == 0) {
        uVar4 = resource_get_plain_alpha_texture();
      }
      else {
        uVar4 = *(undefined8 *)(lVar3 + 200);
      }
      FUN_1802690f0(uVar2,7,uVar4);
    }
  }
  return;
}




/* photo_mode_strings_load @ 0x1803f6ba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 photo_mode_strings_load(undefined8 param_1,undefined8 param_2,ulonglong *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint uVar22;
  char *pcVar23;
  ulonglong *puVar24;
  ulonglong uVar25;
  longlong lVar26;
  undefined1 auStack_3278 [32];
  undefined1 local_3258;
  uint local_3248;
  longlong local_3240;
  undefined8 *local_3238;
  undefined **local_3230;
  char *local_3228;
  uint local_3220;
  uint local_3218;
  undefined4 local_3214;
  undefined **local_3210;
  char *local_3208;
  uint local_3200;
  uint local_31f8;
  undefined4 local_31f4;
  undefined **local_31f0;
  char *local_31e8;
  int local_31e0;
  ulonglong local_31d8;
  undefined **local_31d0;
  char *local_31c8;
  int local_31c0;
  undefined8 local_31b8;
  undefined **local_31b0;
  undefined1 *local_31a8;
  int local_31a0;
  undefined4 local_3194;
  ulonglong *local_3190;
  undefined8 local_3188;
  longlong local_3180;
  undefined8 uStack_3178;
  undefined8 local_3170;
  undefined4 local_3168;
  undefined8 local_3160;
  undefined8 *local_3158;
  undefined1 local_3150 [24];
  undefined **local_3138;
  char *local_3130;
  undefined4 local_3128;
  char local_3120 [72];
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
  
  uStack_40 = 0x1803f6bbe;
  local_3160 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_3278;
  pcVar10 = (char *)0x0;
  local_3248 = 0;
  local_3190 = param_3;
  local_3188 = param_2;
  FUN_1807231a0(*DAT_180d91cf0 + 0x918,&local_31b0,"/ModuleData/photo_mode_strings.xml");
  cVar3 = FUN_18071fdd0(&local_31b0);
  if (cVar3 == '\0') {
    uVar19 = 0;
    goto LAB_1803f75a7;
  }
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
  local_3180 = 0;
  uStack_3178 = 0;
  local_3170 = 0;
  local_3168 = 10;
  puVar12 = &DAT_180a6d643;
  if (local_31a8 != (undefined1 *)0x0) {
    puVar12 = local_31a8;
  }
  load_and_parse_xml_file(puVar12,&local_30d8,&local_3180);
  local_31d0 = rglVarString::vftable;
  local_31b8 = 0;
  local_31c8 = (char *)0x0;
  local_31c0 = 0;
  pcVar7 = pcVar10;
  if (local_31a0 == 0) {
LAB_1803f6d74:
    if (local_31a8 != (undefined1 *)0x0) {
      local_31c0 = 0;
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = '\0';
      }
      local_31b8 = local_31b8 & 0xffffffff;
    }
  }
  else {
    iVar4 = local_31a0 + 1;
    if (iVar4 < 0x10) {
      iVar4 = 0x10;
    }
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
    *pcVar7 = '\0';
    local_31c8 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    local_31b8 = CONCAT44(local_31b8._4_4_,uVar5);
    if (local_31a0 == 0) goto LAB_1803f6d74;
    memcpy(pcVar7,local_31a8,(ulonglong)(local_31a0 + 1));
    local_31c0 = local_31a0;
    local_31b8 = CONCAT44(local_3194,(undefined4)local_31b8);
  }
  pcVar7 = "strings";
  do {
    pcVar23 = pcVar7;
    pcVar7 = pcVar23 + 1;
  } while (*pcVar7 != '\0');
  for (pcVar7 = local_30a8; pcVar9 = pcVar10, pcVar7 != (char *)0x0;
      pcVar7 = *(char **)(pcVar7 + 0x58)) {
    pcVar13 = *(char **)pcVar7;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar14 = pcVar10;
    }
    else {
      pcVar14 = *(char **)(pcVar7 + 0x10);
    }
    if (pcVar14 == pcVar23 + -0x180b080b7) {
      pcVar14 = pcVar13 + (longlong)pcVar14;
      pcVar9 = pcVar7;
      if (pcVar14 <= pcVar13) break;
      lVar15 = (longlong)"strings" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar15]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar14 <= pcVar13) goto LAB_1803f6dfe;
      }
    }
  }
LAB_1803f6dfe:
  puVar11 = *(undefined8 **)(pcVar9 + 0x30);
  local_3238 = puVar11;
  while (puVar11 != (undefined8 *)0x0) {
    pcVar23 = (char *)0x0;
    pcVar7 = "id";
    do {
      pcVar9 = pcVar7;
      pcVar7 = pcVar9 + 1;
    } while (*pcVar7 != '\0');
    for (pcVar7 = (char *)puVar11[8]; pcVar13 = pcVar23, pcVar7 != (char *)0x0;
        pcVar7 = *(char **)(pcVar7 + 0x30)) {
      pcVar14 = *(char **)pcVar7;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar8 = pcVar23;
      }
      else {
        pcVar8 = *(char **)(pcVar7 + 0x10);
      }
      if (pcVar8 == pcVar9 + -0x180aedd9f) {
        pcVar8 = pcVar8 + (longlong)pcVar14;
        pcVar13 = pcVar7;
        if (pcVar8 <= pcVar14) break;
        lVar15 = (longlong)&DAT_180aedda0 - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar15]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar8 <= pcVar14) goto LAB_1803f6e85;
        }
      }
    }
LAB_1803f6e85:
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(pcVar13 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(pcVar13 + 8);
    }
    local_31f0 = rglVarString::vftable;
    local_31d8 = 0;
    local_31e8 = (char *)0x0;
    local_31e0 = 0;
    pcVar7 = pcVar23;
    pcVar9 = pcVar23;
    if (puVar12 != (undefined1 *)0x0) {
      pcVar7 = (char *)0xffffffffffffffff;
      do {
        pcVar9 = pcVar7;
        pcVar7 = pcVar9 + 1;
      } while (puVar12[(longlong)pcVar7] != '\0');
      if ((int)pcVar7 == 0) {
        pcVar7 = (char *)0x0;
        local_31e0 = 0;
        pcVar9 = (char *)0x0;
      }
      else {
        uVar17 = (int)pcVar9 + 2;
        uVar22 = uVar17;
        if ((int)uVar17 < 0x10) {
          uVar22 = 0x10;
        }
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
        *pcVar9 = '\0';
        local_31e8 = pcVar9;
        uVar5 = FUN_18074b310(pcVar9);
        local_31d8 = CONCAT44(local_31d8._4_4_,uVar5);
        memcpy(pcVar9,puVar12,(ulonglong)uVar17);
        local_31e0 = (int)pcVar7;
      }
    }
    uVar22 = (uint)pcVar7;
    if (uVar22 < 0x16) {
LAB_1803f6f72:
      bVar2 = false;
    }
    else {
      pcVar7 = pcVar23;
      do {
        if ((pcVar7 + 0x180b080a0)[(longlong)(pcVar9 + -0x180b080a0)] != pcVar7[0x180b080a0])
        goto LAB_1803f6f72;
        pcVar7 = pcVar7 + 1;
      } while ((longlong)pcVar7 < 0x16);
      bVar2 = true;
    }
    if (bVar2) {
      local_3210 = rglVarString::vftable;
      local_31f8 = 0;
      local_3208 = (char *)0x0;
      local_3200 = 0;
      local_31f4 = 0;
      local_3248 = (uint)pcVar10 | 2;
      pcVar10 = pcVar23;
      pcVar7 = pcVar23;
      if (uVar22 != 0x16) {
        iVar4 = uVar22 - 0x15;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *pcVar7 = '\0';
        local_3208 = pcVar7;
        pcVar10 = (char *)FUN_18074b310(pcVar7);
        local_31f8 = (uint)pcVar10;
      }
      uVar16 = 0;
      uVar17 = 0x17;
      lVar15 = 0x17;
      local_3240 = (longlong)(int)uVar22;
      if (0x17 < local_3240) {
        do {
          if (uVar22 <= uVar17) break;
          cVar3 = pcVar9[lVar15];
          iVar4 = (int)uVar16;
          uVar18 = iVar4 + 1;
          uVar16 = (ulonglong)uVar18;
          if (uVar18 != 0) {
            uVar6 = iVar4 + 2;
            if (pcVar7 == (char *)0x0) {
              if ((int)uVar6 < 0x10) {
                uVar6 = 0x10;
              }
              pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
              *pcVar7 = '\0';
            }
            else {
              if (uVar6 <= (uint)pcVar10) goto LAB_1803f708e;
              local_3258 = 0x13;
              pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,uVar6,0x10);
            }
            local_3208 = pcVar7;
            local_31f8 = FUN_18074b310(pcVar7);
            pcVar10 = (char *)(ulonglong)local_31f8;
          }
LAB_1803f708e:
          pcVar23[(longlong)pcVar7] = cVar3;
          pcVar7[uVar16] = '\0';
          pcVar23 = (char *)(ulonglong)uVar18;
          uVar17 = uVar17 + 1;
          lVar15 = lVar15 + 1;
          pcVar9 = local_31e8;
          local_3200 = uVar18;
        } while (lVar15 < local_3240);
      }
      local_3138 = rglConstString<64>::vftable;
      local_3130 = local_3120;
      local_3120[0] = '\0';
      local_3128 = SUB84(pcVar23,0);
      pcVar10 = "";
      if (pcVar7 != (char *)0x0) {
        pcVar10 = pcVar7;
      }
      strcpy_s(local_3120,0x40,pcVar10);
      puVar24 = local_3190;
      uVar16 = local_3190[1];
      if (uVar16 < local_3190[2]) {
        local_3190[1] = uVar16 + 0x58;
        conststring64_construct_from_string(uVar16,&local_3138);
      }
      else {
        uVar25 = *local_3190;
        lVar15 = (longlong)(uVar16 - uVar25) / 0x58;
        if (lVar15 == 0) {
          local_3240 = 1;
LAB_1803f7170:
          lVar15 = local_3240;
          puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_3240 * 0x58,(char)local_3190[3])
          ;
          uVar16 = puVar24[1];
          uVar25 = *puVar24;
        }
        else {
          lVar15 = lVar15 * 2;
          local_3240 = lVar15;
          if (lVar15 != 0) goto LAB_1803f7170;
          puVar11 = (undefined8 *)0x0;
        }
        puVar20 = puVar11;
        if (uVar25 != uVar16) {
          lVar26 = uVar25 - (longlong)puVar11;
          do {
            *puVar20 = rglString_base::vftable;
            puVar20[1] = 0;
            *(undefined4 *)(puVar20 + 2) = 0;
            *puVar20 = rglConstString<64>::vftable;
            puVar20[1] = puVar20 + 3;
            *(undefined4 *)(puVar20 + 2) = 0;
            *(undefined1 *)(puVar20 + 3) = 0;
            *(undefined4 *)(puVar20 + 2) = *(undefined4 *)((longlong)puVar20 + lVar26 + 0x10);
            pcVar10 = *(char **)((longlong)puVar20 + lVar26 + 8);
            pcVar23 = "";
            if (pcVar10 != (char *)0x0) {
              pcVar23 = pcVar10;
            }
            local_3158 = puVar20;
            strcpy_s((char *)puVar20[1],0x40,pcVar23);
            puVar20 = puVar20 + 0xb;
            lVar15 = local_3240;
            puVar24 = local_3190;
          } while ((longlong)puVar20 + lVar26 != uVar16);
        }
        conststring64_construct_from_string(puVar20,&local_3138);
        puVar1 = (undefined8 *)puVar24[1];
        puVar21 = (undefined8 *)*puVar24;
        if (puVar21 != puVar1) {
          do {
            (**(code **)*puVar21)(puVar21,0);
            puVar21 = puVar21 + 0xb;
          } while (puVar21 != puVar1);
          puVar21 = (undefined8 *)*puVar24;
        }
        if (puVar21 != (undefined8 *)0x0) {
          FUN_18074b280(puVar21);
        }
        *puVar24 = (ulonglong)puVar11;
        puVar24[1] = (ulonglong)(puVar20 + 0xb);
        puVar24[2] = (ulonglong)(puVar11 + lVar15 * 0xb);
      }
      local_3138 = rglString_base::vftable;
      local_3248 = local_3248 & 0xfffffffd;
      pcVar10 = (char *)(ulonglong)local_3248;
      local_3210 = rglVarString::vftable;
      if (pcVar7 != (char *)0x0) {
        FUN_18074b280(pcVar7);
      }
      local_3208 = (char *)0x0;
      local_31f8 = 0;
      local_3210 = rglString_base::vftable;
      puVar11 = local_3238;
    }
    else {
      if (uVar22 < 0x1a) {
LAB_1803f72f3:
        bVar2 = false;
      }
      else {
        pcVar7 = pcVar23;
        do {
          if ((pcVar9 + -0x180b08080)[(longlong)(pcVar7 + 0x180b08080)] != pcVar7[0x180b08080])
          goto LAB_1803f72f3;
          pcVar7 = pcVar7 + 1;
        } while ((longlong)pcVar7 < 0x1a);
        bVar2 = true;
      }
      if (bVar2) {
        local_3230 = rglVarString::vftable;
        local_3218 = 0;
        local_3228 = (char *)0x0;
        local_3220 = 0;
        local_3214 = 0;
        local_3248 = (uint)pcVar10 | 4;
        pcVar10 = pcVar23;
        pcVar7 = pcVar23;
        if (uVar22 != 0x1a) {
          iVar4 = uVar22 - 0x19;
          if (iVar4 < 0x10) {
            iVar4 = 0x10;
          }
          pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
          *pcVar7 = '\0';
          local_3228 = pcVar7;
          pcVar10 = (char *)FUN_18074b310(pcVar7);
          local_3218 = (uint)pcVar10;
        }
        uVar17 = 0x1b;
        lVar15 = 0x1b;
        local_3240 = (longlong)(int)uVar22;
        if (0x1b < local_3240) {
          uVar16 = 0;
          do {
            if (uVar22 <= uVar17) break;
            cVar3 = pcVar9[lVar15];
            iVar4 = (int)uVar16;
            uVar18 = iVar4 + 1;
            uVar16 = (ulonglong)uVar18;
            if (uVar18 != 0) {
              uVar6 = iVar4 + 2;
              if (pcVar7 == (char *)0x0) {
                if ((int)uVar6 < 0x10) {
                  uVar6 = 0x10;
                }
                pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
                *pcVar7 = '\0';
              }
              else {
                if (uVar6 <= (uint)pcVar10) goto LAB_1803f7419;
                local_3258 = 0x13;
                pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,uVar6,0x10);
              }
              local_3228 = pcVar7;
              local_3218 = FUN_18074b310(pcVar7);
              pcVar10 = (char *)(ulonglong)local_3218;
            }
LAB_1803f7419:
            pcVar23[(longlong)pcVar7] = cVar3;
            pcVar7[uVar16] = '\0';
            pcVar23 = (char *)(ulonglong)uVar18;
            uVar17 = uVar17 + 1;
            lVar15 = lVar15 + 1;
            pcVar9 = local_31e8;
            local_3220 = uVar18;
          } while (lVar15 < local_3240);
        }
        hashmap_find_or_insert_1801136f0(local_3188,local_3150,&local_3230);
        local_3248 = local_3248 & 0xfffffffb;
        pcVar10 = (char *)(ulonglong)local_3248;
        local_3230 = rglVarString::vftable;
        if (local_3228 != (char *)0x0) {
          FUN_18074b280();
        }
        local_3228 = (char *)0x0;
        local_3218 = 0;
        local_3230 = rglString_base::vftable;
        puVar11 = local_3238;
      }
    }
    pcVar7 = "string";
    do {
      pcVar23 = pcVar7;
      pcVar7 = pcVar23 + 1;
    } while (*pcVar7 != '\0');
    for (local_3238 = (undefined8 *)puVar11[0xb]; local_3238 != (undefined8 *)0x0;
        local_3238 = (undefined8 *)local_3238[0xb]) {
      pcVar7 = (char *)*local_3238;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar9 = (char *)0x0;
      }
      else {
        pcVar9 = (char *)local_3238[2];
      }
      if (pcVar9 == pcVar23 + -0x180af4237) {
        pcVar9 = pcVar9 + (longlong)pcVar7;
        if (pcVar9 <= pcVar7) goto LAB_1803f7528;
        lVar15 = (longlong)"string" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar15]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar9 <= pcVar7) goto LAB_1803f7528;
        }
      }
    }
    local_3238 = (undefined8 *)0x0;
LAB_1803f7528:
    puVar11 = local_3238;
    local_31f0 = rglVarString::vftable;
    if (local_31e8 != (char *)0x0) {
      FUN_18074b280();
    }
    local_31e8 = (char *)0x0;
    local_31d8 = local_31d8 & 0xffffffff00000000;
    local_31f0 = rglString_base::vftable;
  }
  uVar19 = 1;
  local_31d0 = rglVarString::vftable;
  if (local_31c8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_31c8 = (char *)0x0;
  local_31b8 = local_31b8 & 0xffffffff00000000;
  local_31d0 = rglString_base::vftable;
  if (local_3180 != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3078);
LAB_1803f75a7:
  local_31b0 = rglVarString::vftable;
  if (local_31a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar19;
}




/* photo_mode_filter_load @ 0x1803f7600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * photo_mode_filter_load(undefined8 *param_1)

{
  longlong *plVar1;
  byte bVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined8 ****ppppuVar14;
  undefined8 *puVar15;
  undefined8 *****pppppuVar16;
  char *pcVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  undefined1 *puVar22;
  undefined1 *_Src;
  longlong lVar23;
  size_t _Size;
  uint uVar24;
  size_t _Size_00;
  longlong lVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined4 *puVar28;
  undefined8 *****pppppuVar29;
  longlong lVar30;
  undefined8 *****pppppuVar31;
  ulonglong uVar32;
  undefined8 *****pppppuVar33;
  uint *puVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong *puVar38;
  ulonglong uVar39;
  undefined1 auStack_228 [32];
  undefined ***local_208;
  undefined **local_1f8;
  byte *local_1f0;
  uint local_1e8;
  undefined8 local_1e0;
  undefined **local_1d8;
  byte *local_1d0;
  uint local_1c8;
  undefined8 local_1c0;
  uint local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 ****local_1a0;
  undefined8 ****local_198;
  undefined8 ****local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 ****local_170;
  undefined8 ****local_168;
  undefined8 ****local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  longlong local_140;
  longlong local_138;
  ulonglong *local_130;
  longlong local_128;
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 *local_110;
  undefined1 local_108 [8];
  undefined8 *local_100;
  undefined **local_f8;
  char *local_f0;
  uint local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  uint local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_118 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_228;
  local_1b8 = 0;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  puVar38 = param_1 + 4;
  *puVar38 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  plVar1 = param_1 + 8;
  *plVar1 = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 3;
  puVar15 = param_1 + 0xc;
  *puVar15 = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 3;
  param_1[0x10] = rglString_base::vftable;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x10] = rglVarString::vftable;
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  local_1a8 = param_1 + 0x14;
  *local_1a8 = rglString_base::vftable;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *local_1a8 = rglVarString::vftable;
  param_1[0x17] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  local_148 = 3;
  local_170 = &local_170;
  local_168 = &local_170;
  local_160 = (undefined8 *****)0x0;
  local_158 = 0;
  local_150 = 0;
  local_1b0 = param_1;
  local_130 = puVar38;
  local_120 = puVar15;
  local_110 = param_1;
  cVar8 = photo_mode_strings_load(rglVarString::vftable,&local_170,plVar1);
  if (cVar8 == '\0') {
    tree_nodes_recursive_free(&local_170,local_160);
  }
  else {
    local_1d8 = rglVarString::vftable;
    local_1c0 = 0;
    local_1d0 = (byte *)0x0;
    local_1c8 = 0;
    pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
    *pcVar12 = '\0';
    local_1d0 = (byte *)pcVar12;
    uVar9 = FUN_18074b310(pcVar12);
    uVar6 = s_photo_mode_filter_identity_180b08118._12_4_;
    uVar5 = s_photo_mode_filter_identity_180b08118._8_4_;
    uVar11 = s_photo_mode_filter_identity_180b08118._4_4_;
    *(undefined4 *)pcVar12 = s_photo_mode_filter_identity_180b08118._0_4_;
    *(undefined4 *)(pcVar12 + 4) = uVar11;
    *(undefined4 *)(pcVar12 + 8) = uVar5;
    *(undefined4 *)(pcVar12 + 0xc) = uVar6;
    *(undefined8 *)(pcVar12 + 0x10) = s_photo_mode_filter_identity_180b08118._16_8_;
    *(undefined2 *)(pcVar12 + 0x18) = s_photo_mode_filter_identity_180b08118._24_2_;
    pcVar12[0x1a] = s_photo_mode_filter_identity_180b08118[0x1a];
    local_1c8 = 0x1a;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1a;
    local_1c0._0_4_ = uVar9;
    strcpy_s(local_80,0x40,pcVar12);
    iVar10 = FUN_1803f89c0(plVar1,&local_98);
    local_98 = rglString_base::vftable;
    local_1d8 = rglVarString::vftable;
    FUN_18074b280(pcVar12);
    local_1d0 = (byte *)0x0;
    local_1c0 = (ulonglong)local_1c0._4_4_ << 0x20;
    local_1d8 = rglString_base::vftable;
    if (0 < iVar10) {
      lVar21 = *plVar1;
      lVar25 = (longlong)iVar10 * 0x58 + lVar21;
      local_f8 = rglConstString<64>::vftable;
      local_f0 = local_e0;
      local_e0[0] = '\0';
      local_e8 = *(undefined4 *)(lVar25 + 0x10);
      pcVar12 = "";
      if (*(char **)(lVar25 + 8) != (char *)0x0) {
        pcVar12 = *(char **)(lVar25 + 8);
      }
      strcpy_s(local_e0,0x40,pcVar12);
      *(undefined4 *)(lVar25 + 0x10) = *(undefined4 *)(lVar21 + 0x10);
      pcVar12 = "";
      if (*(char **)(lVar21 + 8) != (char *)0x0) {
        pcVar12 = *(char **)(lVar21 + 8);
      }
      strcpy_s(*(char **)(lVar25 + 8),0x40,pcVar12);
      *(uint *)(lVar21 + 0x10) = local_e8;
      pcVar12 = "";
      if (local_f0 != (char *)0x0) {
        pcVar12 = local_f0;
      }
      strcpy_s(*(char **)(lVar21 + 8),0x40,pcVar12);
    }
    local_f8 = rglConstString<64>::vftable;
    local_f0 = local_e0;
    local_e0[0] = '\0';
    local_e8 = 7;
    strcpy_s(local_e0,0x40,"Default");
    conststring64_vector_push_back(puVar38,&local_f8);
    local_f8 = rglString_base::vftable;
    local_178 = 3;
    local_1a0 = &local_1a0;
    local_198 = &local_1a0;
    local_190 = (undefined8 *****)0x0;
    local_188 = 0;
    local_180 = 0;
    uVar19 = (int)((*(longlong *)(DAT_180d95e80 + 0x458) - *(longlong *)(DAT_180d95e80 + 0x450)) /
                  0x58) + 1;
    local_1a8 = (undefined8 *)(ulonglong)uVar19;
    uVar20 = 0;
    if (1 < (longlong)(int)uVar19) {
      local_140 = 0;
      local_138 = (longlong)(int)uVar19 + -1;
      do {
        lVar25 = local_140;
        pbVar13 = (byte *)0x0;
        lVar21 = local_140 + *(longlong *)(DAT_180d95e80 + 0x450);
        local_128 = lVar21;
        local_1f8 = rglVarString::vftable;
        local_1e0 = 0;
        local_1f0 = (byte *)0x0;
        local_1e8 = 0;
        if (*(int *)(lVar21 + 0x10) == 0) {
LAB_1803f7b0b:
          uVar20 = 0;
          if ((*(longlong *)(lVar21 + 8) != 0) &&
             (local_1e8 = 0, uVar20 = 0, pbVar13 != (byte *)0x0)) {
            *pbVar13 = 0;
          }
        }
        else {
          iVar10 = *(int *)(lVar21 + 0x10) + 1;
          if (iVar10 < 0x10) {
            iVar10 = 0x10;
          }
          pbVar13 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
          *pbVar13 = 0;
          local_1f0 = pbVar13;
          uVar11 = FUN_18074b310(pbVar13);
          local_1e0 = CONCAT44(local_1e0._4_4_,uVar11);
          if (*(int *)(lVar21 + 0x10) < 1) goto LAB_1803f7b0b;
          puVar22 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
            puVar22 = *(undefined1 **)(lVar21 + 8);
          }
          memcpy(pbVar13,puVar22,(longlong)(*(int *)(lVar21 + 0x10) + 1));
          local_1e8 = *(uint *)(lVar21 + 0x10);
          uVar20 = local_1e8;
        }
        pppppuVar29 = &local_170;
        pppppuVar33 = (undefined8 *****)local_160;
        if ((undefined8 *****)local_160 == (undefined8 *****)0x0) {
LAB_1803f7bb9:
          pppppuVar29 = &local_170;
        }
        else {
          do {
            if (uVar20 == 0) {
              bVar4 = false;
              pppppuVar16 = (undefined8 *****)pppppuVar33[1];
            }
            else {
              if (*(int *)(pppppuVar33 + 6) == 0) {
                bVar4 = true;
              }
              else {
                pbVar18 = pbVar13;
                do {
                  uVar19 = (uint)pbVar18[(longlong)pppppuVar33[5] - (longlong)pbVar13];
                  iVar10 = *pbVar18 - uVar19;
                  if (*pbVar18 != uVar19) break;
                  pbVar18 = pbVar18 + 1;
                } while (uVar19 != 0);
                bVar4 = 0 < iVar10;
                if (iVar10 < 1) {
                  pppppuVar16 = (undefined8 *****)pppppuVar33[1];
                  goto LAB_1803f7b77;
                }
              }
              pppppuVar16 = (undefined8 *****)*pppppuVar33;
            }
LAB_1803f7b77:
            if (bVar4) {
              pppppuVar33 = pppppuVar29;
            }
            pppppuVar29 = pppppuVar33;
            pppppuVar33 = pppppuVar16;
          } while (pppppuVar16 != (undefined8 *****)0x0);
          if (pppppuVar29 == &local_170) goto LAB_1803f7bb9;
          if (*(int *)(pppppuVar29 + 6) != 0) {
            if (uVar20 != 0) {
              ppppuVar14 = pppppuVar29[5];
              lVar30 = (longlong)pbVar13 - (longlong)ppppuVar14;
              do {
                bVar2 = *(byte *)ppppuVar14;
                uVar20 = (uint)*(byte *)((longlong)ppppuVar14 + lVar30);
                if (bVar2 != uVar20) break;
                ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
              } while (uVar20 != 0);
              if ((int)(bVar2 - uVar20) < 1) goto LAB_1803f7bbd;
            }
            goto LAB_1803f7bb9;
          }
        }
LAB_1803f7bbd:
        local_1f8 = rglVarString::vftable;
        if (pbVar13 != (byte *)0x0) {
          FUN_18074b280(pbVar13);
        }
        local_1f0 = (byte *)0x0;
        local_1e0 = local_1e0 & 0xffffffff00000000;
        local_1f8 = rglString_base::vftable;
        if (pppppuVar29 != &local_170) {
          uVar36 = puVar38[1];
          uVar35 = *puVar38;
          FUN_180722d50(&local_1d8,lVar21);
          pppppuVar33 = &local_1a0;
          pppppuVar29 = (undefined8 *****)local_190;
          while (pppppuVar16 = pppppuVar33, pppppuVar29 != (undefined8 *****)0x0) {
            if (local_1c8 == 0) {
              bVar4 = false;
              pppppuVar31 = (undefined8 *****)pppppuVar29[1];
            }
            else {
              if (*(int *)(pppppuVar29 + 6) == 0) {
                bVar4 = true;
              }
              else {
                pbVar13 = local_1d0;
                do {
                  uVar20 = (uint)pbVar13[(longlong)pppppuVar29[5] - (longlong)local_1d0];
                  iVar10 = *pbVar13 - uVar20;
                  if (*pbVar13 != uVar20) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar20 != 0);
                bVar4 = 0 < iVar10;
                if (iVar10 < 1) {
                  pppppuVar31 = (undefined8 *****)pppppuVar29[1];
                  goto LAB_1803f7c87;
                }
              }
              pppppuVar31 = (undefined8 *****)*pppppuVar29;
            }
LAB_1803f7c87:
            pppppuVar33 = pppppuVar29;
            pppppuVar29 = pppppuVar31;
            if (bVar4) {
              pppppuVar33 = pppppuVar16;
            }
          }
          if (pppppuVar16 == &local_1a0) {
LAB_1803f7cc7:
            local_208 = &local_1d8;
            puVar15 = (undefined8 *)tree_map_insert_by_string(&local_1a0,local_108,0,pppppuVar16);
            pppppuVar16 = (undefined8 *****)*puVar15;
          }
          else if (*(int *)(pppppuVar16 + 6) != 0) {
            if (local_1c8 != 0) {
              ppppuVar14 = pppppuVar16[5];
              lVar30 = (longlong)local_1d0 - (longlong)ppppuVar14;
              do {
                bVar2 = *(byte *)ppppuVar14;
                uVar20 = (uint)*(byte *)((longlong)ppppuVar14 + lVar30);
                if (bVar2 != uVar20) break;
                ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
              } while (uVar20 != 0);
              if ((int)(bVar2 - uVar20) < 1) goto LAB_1803f7ce4;
            }
            goto LAB_1803f7cc7;
          }
LAB_1803f7ce4:
          *(int *)(pppppuVar16 + 8) = (int)((longlong)(uVar36 - uVar35) / 0x58);
          local_1d8 = rglVarString::vftable;
          if (local_1d0 != (byte *)0x0) {
            FUN_18074b280();
          }
          local_1d0 = (byte *)0x0;
          local_1c0 = local_1c0 & 0xffffffff00000000;
          local_1d8 = rglString_base::vftable;
          uVar36 = puVar38[1];
          if (uVar36 < puVar38[2]) {
            puVar38[1] = uVar36 + 0x58;
            conststring64_construct_from_string(uVar36,lVar21);
          }
          else {
            uVar35 = *puVar38;
            lVar30 = (longlong)(uVar36 - uVar35) / 0x58;
            if (lVar30 == 0) {
              lVar30 = 1;
LAB_1803f7d6d:
              puVar15 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar30 * 0x58,(char)puVar38[3]);
              uVar36 = local_1b0[5];
              uVar35 = local_1b0[4];
            }
            else {
              lVar30 = lVar30 * 2;
              if (lVar30 != 0) goto LAB_1803f7d6d;
              puVar15 = (undefined8 *)0x0;
            }
            puVar26 = puVar15;
            if (uVar35 != uVar36) {
              lVar23 = uVar35 - (longlong)puVar15;
              do {
                *puVar26 = rglString_base::vftable;
                puVar26[1] = 0;
                *(undefined4 *)(puVar26 + 2) = 0;
                *puVar26 = rglConstString<64>::vftable;
                puVar26[1] = puVar26 + 3;
                *(undefined4 *)(puVar26 + 2) = 0;
                *(undefined1 *)(puVar26 + 3) = 0;
                *(undefined4 *)(puVar26 + 2) = *(undefined4 *)((longlong)puVar26 + lVar23 + 0x10);
                pcVar12 = *(char **)((longlong)puVar26 + lVar23 + 8);
                pcVar17 = "";
                if (pcVar12 != (char *)0x0) {
                  pcVar17 = pcVar12;
                }
                local_100 = puVar26;
                strcpy_s((char *)puVar26[1],0x40,pcVar17);
                puVar26 = puVar26 + 0xb;
                lVar25 = local_140;
                lVar21 = local_128;
              } while ((longlong)puVar26 + lVar23 != uVar36);
            }
            conststring64_construct_from_string(puVar26,lVar21);
            puVar7 = local_1b0;
            puVar3 = (undefined8 *)local_1b0[5];
            puVar27 = (undefined8 *)local_1b0[4];
            if (puVar27 != puVar3) {
              do {
                (**(code **)*puVar27)(puVar27,0);
                puVar27 = puVar27 + 0xb;
              } while (puVar27 != puVar3);
              puVar27 = (undefined8 *)puVar7[4];
            }
            if (puVar27 != (undefined8 *)0x0) {
              FUN_18074b280(puVar27);
            }
            puVar7[4] = puVar15;
            puVar7[5] = puVar26 + 0xb;
            local_130[2] = (ulonglong)(puVar15 + lVar30 * 0xb);
            puVar38 = local_130;
          }
        }
        local_140 = lVar25 + 0x58;
        local_138 = local_138 + -1;
        puVar15 = local_120;
        uVar20 = local_1b8;
      } while (local_138 != 0);
    }
    uVar36 = 0;
    vector_resize_4byte(puVar15,(longlong)(puVar38[1] - *puVar38) / 0x58);
    puVar26 = local_1b0;
    puVar28 = (undefined4 *)*puVar15;
    for (lVar21 = local_1b0[0xd] - (longlong)*puVar15 >> 2; lVar21 != 0; lVar21 = lVar21 + -1) {
      *puVar28 = 0xffffffff;
      puVar28 = puVar28 + 1;
    }
    lVar21 = local_1b0[8];
    lVar25 = local_1b0[9] - lVar21 >> 0x3f;
    uVar35 = uVar36;
    uVar39 = uVar36;
    if ((local_1b0[9] - lVar21) / 0x58 + lVar25 != lVar25) {
      do {
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = *(uint *)(uVar39 + 0x10 + lVar21);
        pcVar12 = *(char **)(uVar39 + 8 + lVar21);
        pcVar17 = "";
        if (pcVar12 != (char *)0x0) {
          pcVar17 = pcVar12;
        }
        strcpy_s(local_80,0x40,pcVar17);
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e8 = 0;
        local_e0[0] = '\0';
        pcVar17 = strstr(local_90,"photo_mode_filter_");
        pcVar12 = local_f0;
        if (pcVar17 != (char *)0x0) {
          _Size = (longlong)pcVar17 - (longlong)local_90;
          memcpy(local_f0,local_90,_Size);
          pcVar12 = pcVar12 + _Size;
          *(undefined8 *)pcVar12 = s_colorgrade__180b08100._0_8_;
          *(undefined2 *)(pcVar12 + 8) = s_colorgrade__180b08100._8_2_;
          pcVar12[10] = s_colorgrade__180b08100[10];
          pcVar12 = pcVar12 + 0xb;
          _Size_00 = (local_88 - _Size) - 0x12;
          if (_Size_00 != 0) {
            memcpy(pcVar12,local_90 + _Size + 0x12,_Size_00);
            pcVar12 = pcVar12 + _Size_00;
          }
          local_e8 = (int)pcVar12 - (int)local_f0;
          *pcVar12 = '\0';
          pcVar12 = "";
          if (local_f0 != (char *)0x0) {
            pcVar12 = local_f0;
          }
          local_88 = local_e8;
          strcpy_s(local_90,0x40,pcVar12);
        }
        local_f8 = rglString_base::vftable;
        uVar20 = 0;
        local_1f8 = rglVarString::vftable;
        local_1e0 = 0;
        local_1f0 = (byte *)0x0;
        local_1e8 = 0;
        if (local_88 == 0) {
LAB_1803f81d4:
          pbVar13 = local_1f0;
          if (local_90 != (char *)0x0) {
            uVar20 = 0;
            local_1e8 = 0;
            if (local_1f0 != (byte *)0x0) {
              *local_1f0 = 0;
            }
          }
        }
        else {
          iVar10 = local_88 + 1;
          if (iVar10 < 0x10) {
            iVar10 = 0x10;
          }
          pbVar13 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
          *pbVar13 = 0;
          uVar32 = (ulonglong)pbVar13 & 0xffffffffffc00000;
          uVar19 = uVar20;
          if (uVar32 != 0) {
            lVar21 = ((longlong)pbVar13 - uVar32 >> 0x10) * 0x50 + 0x80 + uVar32;
            puVar34 = (uint *)(lVar21 - (ulonglong)*(uint *)(lVar21 + 4));
            if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
              uVar19 = puVar34[7];
              if (0x3ffffff < puVar34[7]) {
                uVar19 = *puVar34 << 0x10;
              }
            }
            else {
              uVar19 = puVar34[7];
              if (uVar19 < 0x4000000) {
                uVar37 = (ulonglong)uVar19;
              }
              else {
                uVar37 = (ulonglong)*puVar34 << 0x10;
              }
              if (0x3ffffff < uVar19) {
                uVar19 = *puVar34 << 0x10;
              }
              uVar19 = uVar19 - (int)(((longlong)pbVar13 -
                                      (((longlong)((longlong)puVar34 + (-0x80 - uVar32)) / 0x50) *
                                       0x10000 + uVar32)) % uVar37);
            }
          }
          local_1e0 = CONCAT44(local_1e0._4_4_,uVar19);
          local_1f0 = pbVar13;
          if ((int)local_88 < 1) goto LAB_1803f81d4;
          pcVar12 = "";
          if (local_90 != (char *)0x0) {
            pcVar12 = local_90;
          }
          memcpy(pbVar13,pcVar12,(longlong)(int)(local_88 + 1));
          local_1e8 = local_88;
          uVar20 = local_88;
        }
        pppppuVar29 = &local_1a0;
        pppppuVar33 = (undefined8 *****)local_190;
        if ((undefined8 *****)local_190 == (undefined8 *****)0x0) {
LAB_1803f8289:
          pppppuVar29 = &local_1a0;
        }
        else {
          do {
            if (uVar20 == 0) {
              bVar4 = false;
              pppppuVar16 = (undefined8 *****)pppppuVar33[1];
            }
            else {
              if (*(int *)(pppppuVar33 + 6) == 0) {
                bVar4 = true;
              }
              else {
                pbVar18 = pbVar13;
                do {
                  uVar19 = (uint)pbVar18[(longlong)pppppuVar33[5] - (longlong)pbVar13];
                  iVar10 = *pbVar18 - uVar19;
                  if (*pbVar18 != uVar19) break;
                  pbVar18 = pbVar18 + 1;
                } while (uVar19 != 0);
                bVar4 = 0 < iVar10;
                if (iVar10 < 1) {
                  pppppuVar16 = (undefined8 *****)pppppuVar33[1];
                  goto LAB_1803f8247;
                }
              }
              pppppuVar16 = (undefined8 *****)*pppppuVar33;
            }
LAB_1803f8247:
            if (bVar4) {
              pppppuVar33 = pppppuVar29;
            }
            pppppuVar29 = pppppuVar33;
            pppppuVar33 = pppppuVar16;
          } while (pppppuVar16 != (undefined8 *****)0x0);
          if (pppppuVar29 == &local_1a0) goto LAB_1803f8289;
          if (*(int *)(pppppuVar29 + 6) != 0) {
            if (uVar20 != 0) {
              ppppuVar14 = pppppuVar29[5];
              lVar21 = (longlong)pbVar13 - (longlong)ppppuVar14;
              do {
                bVar2 = *(byte *)ppppuVar14;
                uVar20 = (uint)*(byte *)((longlong)ppppuVar14 + lVar21);
                if (bVar2 != uVar20) break;
                ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
              } while (uVar20 != 0);
              if ((int)(bVar2 - uVar20) < 1) goto LAB_1803f828d;
            }
            goto LAB_1803f8289;
          }
        }
LAB_1803f828d:
        local_1f8 = rglVarString::vftable;
        if (pbVar13 != (byte *)0x0) {
          FUN_18074b280(pbVar13);
        }
        local_1f0 = (byte *)0x0;
        local_1e0 = local_1e0 & 0xffffffff00000000;
        local_1f8 = rglString_base::vftable;
        if (pppppuVar29 != &local_1a0) {
          *(undefined4 *)(uVar35 + puVar26[0xc]) = *(undefined4 *)(pppppuVar29 + 8);
        }
        local_98 = rglString_base::vftable;
        uVar19 = (int)uVar36 + 1;
        uVar36 = (ulonglong)uVar19;
        lVar21 = puVar26[8];
        puVar38 = local_130;
        uVar35 = uVar35 + 4;
        uVar39 = uVar39 + 0x58;
        uVar20 = local_1b8;
      } while ((ulonglong)(longlong)(int)uVar19 < (ulonglong)((puVar26[9] - lVar21) / 0x58));
    }
    uVar32 = 0;
    uVar36 = puVar38[1];
    uVar35 = *puVar38;
    uVar39 = uVar32;
    if ((longlong)(uVar36 - uVar35) / 0x58 != 1) {
      do {
        local_1d8 = rglVarString::vftable;
        local_1c0 = 0;
        local_1d0 = (undefined1 *)0x0;
        uVar19 = 0;
        local_1c8 = 0;
        iVar10 = *(int *)(uVar39 + 0x10 + uVar35);
        if (iVar10 == 0) {
LAB_1803f84bc:
          pbVar13 = local_1d0;
          uVar36 = 0;
          if ((*(longlong *)(uVar39 + 8 + uVar35) != 0) &&
             (local_1c8 = 0, uVar36 = 0, local_1d0 != (undefined1 *)0x0)) {
            *local_1d0 = 0;
          }
        }
        else {
          iVar10 = iVar10 + 1;
          if (iVar10 < 0x10) {
            iVar10 = 0x10;
          }
          pbVar13 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
          *pbVar13 = 0;
          uVar36 = (ulonglong)pbVar13 & 0xffffffffffc00000;
          if (uVar36 != 0) {
            lVar21 = ((longlong)pbVar13 - uVar36 >> 0x10) * 0x50 + 0x80 + uVar36;
            puVar34 = (uint *)(lVar21 - (ulonglong)*(uint *)(lVar21 + 4));
            if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
              uVar19 = puVar34[7];
              if (0x3ffffff < uVar19) {
                uVar19 = *puVar34 << 0x10;
              }
            }
            else {
              uVar19 = puVar34[7];
              if (uVar19 < 0x4000000) {
                uVar37 = (ulonglong)uVar19;
              }
              else {
                uVar37 = (ulonglong)*puVar34 << 0x10;
              }
              if (0x3ffffff < uVar19) {
                uVar19 = *puVar34 << 0x10;
              }
              uVar19 = uVar19 - (int)(((longlong)pbVar13 -
                                      (((longlong)((longlong)puVar34 + (-0x80 - uVar36)) / 0x50) *
                                       0x10000 + uVar36)) % uVar37);
            }
          }
          local_1c0 = CONCAT44(local_1c0._4_4_,uVar19);
          iVar10 = *(int *)(uVar39 + 0x10 + uVar35);
          local_1d0 = pbVar13;
          if (iVar10 < 1) goto LAB_1803f84bc;
          puVar22 = *(undefined1 **)(uVar39 + 8 + uVar35);
          _Src = &DAT_180a6d643;
          if (puVar22 != (undefined1 *)0x0) {
            _Src = puVar22;
          }
          memcpy(pbVar13,_Src,(longlong)(iVar10 + 1));
          local_1c8 = *(uint *)(uVar39 + 0x10 + uVar35);
          uVar36 = (ulonglong)local_1c8;
        }
        local_1f8 = rglVarString::vftable;
        local_1e0 = 0;
        local_1f0 = (void *)0x0;
        local_1e8 = 0;
        local_1b8 = uVar20 | 1;
        uVar19 = (uint)uVar36;
        if (pbVar13 != (undefined1 *)0x0) {
          FUN_180722b50(&local_1f8,uVar36);
        }
        pbVar18 = local_1f0;
        if (uVar19 != 0) {
          memcpy(local_1f0,pbVar13,uVar36);
        }
        if (pbVar18 != (void *)0x0) {
          *(undefined1 *)(uVar36 + (longlong)pbVar18) = 0;
        }
        local_1e0 = local_1e0 & 0xffffffff;
        uVar24 = uVar19 + 3;
        local_1e8 = uVar19;
        FUN_180722b50(&local_1f8,uVar24);
        pbVar18 = local_1f0;
        *(undefined4 *)((ulonglong)local_1e8 + (longlong)local_1f0) = DAT_180b08134;
        local_1e8 = uVar24;
        if (0 < (int)uVar24) {
          iVar10 = *(int *)(local_1b0 + 0x12);
          FUN_180722b50(local_1b0 + 0x10,iVar10 + uVar24);
          puVar15 = local_1b0;
          memcpy((void *)((ulonglong)*(uint *)(local_1b0 + 0x12) + local_1b0[0x11]),pbVar18,
                 (longlong)(int)(uVar19 + 4));
          *(uint *)(puVar15 + 0x12) = iVar10 + uVar24;
        }
        uVar20 = uVar20 & 0xfffffffe;
        local_1f8 = rglVarString::vftable;
        local_1b8 = uVar20;
        if (pbVar18 != (void *)0x0) {
          FUN_18074b280(pbVar18);
        }
        local_1f0 = (byte *)0x0;
        local_1e0 = local_1e0 & 0xffffffff00000000;
        local_1f8 = rglString_base::vftable;
        local_1d8 = rglVarString::vftable;
        if (pbVar13 != (undefined1 *)0x0) {
          FUN_18074b280(pbVar13);
        }
        local_1d0 = (byte *)0x0;
        local_1c0 = local_1c0 & 0xffffffff00000000;
        local_1d8 = rglString_base::vftable;
        uVar19 = (int)uVar32 + 1;
        uVar32 = (ulonglong)uVar19;
        uVar36 = local_1b0[5];
        uVar35 = local_1b0[4];
        uVar39 = uVar39 + 0x58;
      } while ((ulonglong)(longlong)(int)uVar19 < (longlong)(uVar36 - uVar35) / 0x58 - 1U);
    }
    if (0 < (int)local_1a8) {
      lVar21 = FUN_180722d50(&local_1d8,uVar36 - 0x58);
      puVar15 = local_1b0;
      if (0 < *(int *)(lVar21 + 0x10)) {
        iVar10 = *(int *)(local_1b0 + 0x12) + *(int *)(lVar21 + 0x10);
        FUN_180722b50(local_1b0 + 0x10,iVar10);
        memcpy((void *)((ulonglong)*(uint *)(puVar15 + 0x12) + puVar15[0x11]),*(void **)(lVar21 + 8)
               ,(longlong)(*(int *)(lVar21 + 0x10) + 1));
        *(int *)(puVar15 + 0x12) = iVar10;
      }
      local_1d8 = rglVarString::vftable;
      if (local_1d0 != (byte *)0x0) {
        FUN_18074b280();
      }
      local_1d0 = (byte *)0x0;
      local_1c0 = local_1c0 & 0xffffffff00000000;
      local_1d8 = rglString_base::vftable;
    }
    param_1 = local_1b0;
    uVar35 = 0;
    lVar21 = local_1b0[9];
    lVar25 = local_1b0[8];
    uVar36 = uVar35;
    if ((lVar21 - lVar25) / 0x58 != 1) {
      do {
        lVar21 = FUN_180722d50(&local_1d8,uVar35 * 0x58 + lVar25);
        local_1f8 = rglVarString::vftable;
        local_1e0 = 0;
        local_1f0 = (void *)0x0;
        local_1e8 = 0;
        local_1b8 = uVar20 | 2;
        uVar19 = *(uint *)(lVar21 + 0x10);
        uVar35 = (ulonglong)uVar19;
        if (*(longlong *)(lVar21 + 8) != 0) {
          FUN_180722b50(&local_1f8,uVar35);
        }
        pbVar13 = local_1f0;
        if (uVar19 != 0) {
          memcpy(local_1f0,*(void **)(lVar21 + 8),uVar35);
        }
        if (pbVar13 != (void *)0x0) {
          *(undefined1 *)(uVar35 + (longlong)pbVar13) = 0;
        }
        local_1e0 = CONCAT44(*(undefined4 *)(lVar21 + 0x1c),(undefined4)local_1e0);
        uVar24 = uVar19 + 3;
        local_1e8 = uVar19;
        FUN_180722b50(&local_1f8,uVar24);
        pbVar13 = local_1f0;
        *(undefined4 *)((ulonglong)local_1e8 + (longlong)local_1f0) = DAT_180b08134;
        local_1e8 = uVar24;
        if (0 < (int)uVar24) {
          iVar10 = *(int *)(param_1 + 0x16);
          FUN_180722b50(param_1 + 0x14,iVar10 + uVar24);
          memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x16) + param_1[0x15]),pbVar13,
                 (longlong)(int)(uVar19 + 4));
          *(uint *)(param_1 + 0x16) = iVar10 + uVar24;
        }
        uVar20 = uVar20 & 0xfffffffd;
        local_1f8 = rglVarString::vftable;
        local_1b8 = uVar20;
        if (pbVar13 != (void *)0x0) {
          FUN_18074b280(pbVar13);
        }
        local_1f0 = (byte *)0x0;
        local_1e0 = local_1e0 & 0xffffffff00000000;
        local_1f8 = rglString_base::vftable;
        local_1d8 = rglVarString::vftable;
        if (local_1d0 != (byte *)0x0) {
          FUN_18074b280();
        }
        local_1d0 = (byte *)0x0;
        local_1c0 = local_1c0 & 0xffffffff00000000;
        local_1d8 = rglString_base::vftable;
        uVar19 = (int)uVar36 + 1;
        lVar21 = param_1[9];
        lVar25 = param_1[8];
        uVar35 = (ulonglong)(int)uVar19;
        uVar36 = (ulonglong)uVar19;
      } while (uVar35 < (lVar21 - lVar25) / 0x58 - 1U);
    }
    lVar30 = lVar21 - lVar25 >> 0x3f;
    if ((lVar21 - lVar25) / 0x58 + lVar30 != lVar30) {
      lVar21 = FUN_180722d50(&local_1d8,lVar21 + -0x58);
      if (0 < *(int *)(lVar21 + 0x10)) {
        iVar10 = *(int *)(param_1 + 0x16) + *(int *)(lVar21 + 0x10);
        FUN_180722b50(param_1 + 0x14,iVar10);
        memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x16) + param_1[0x15]),*(void **)(lVar21 + 8)
               ,(longlong)(*(int *)(lVar21 + 0x10) + 1));
        *(int *)(param_1 + 0x16) = iVar10;
      }
      local_1d8 = rglVarString::vftable;
      if (local_1d0 != (byte *)0x0) {
        FUN_18074b280();
      }
      local_1d0 = (byte *)0x0;
      local_1c0 = local_1c0 & 0xffffffff00000000;
      local_1d8 = rglString_base::vftable;
    }
    var_string_list_destroy_b(&local_1a0,local_190);
    tree_nodes_recursive_free(&local_170,local_160);
  }
  return param_1;
}




/* FUN_1803f89c0 @ 0x1803f89c0 */

int FUN_1803f89c0(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  
  lVar4 = *param_1;
  iVar10 = 0;
  lVar5 = param_1[1] - lVar4 >> 0x3f;
  lVar8 = (param_1[1] - lVar4) / 0x58 + lVar5;
  if (lVar8 != lVar5) {
    iVar2 = *(int *)(param_2 + 0x10);
    lVar11 = 0;
    do {
      iVar3 = *(int *)(lVar11 + 0x10 + lVar4);
      iVar7 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = *(byte **)(lVar11 + 8 + lVar4);
          lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar9;
            iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1803f8a3e:
        if (iVar7 == 0) {
          return iVar10;
        }
      }
      else if (iVar3 == 0) goto LAB_1803f8a3e;
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 0x58;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(lVar8 - lVar5));
  }
  return -1;
}




/* FUN_1803f8a80 @ 0x1803f8a80 */

void FUN_1803f8a80(longlong param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  thread_mark_ready_timestamp(DAT_180d8dce8,DAT_180b2746c);
  cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  while ((cVar1 != '\0' && (**(char **)(param_1 + 200) == '\0'))) {
    uVar2 = mono_loading_step_init();
    **(undefined1 **)(param_1 + 200) = uVar2;
    cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  }
  if (*(longlong *)(DAT_180d8dce8 + 0x88) != 0) {
    *(undefined1 *)(*(longlong *)(DAT_180d8dce8 + 0x88) + 0x11) = 0;
  }
  return;
}




/* string_size_exceeded_assert @ 0x1803f8b00 */

void string_size_exceeded_assert(longlong param_1,int *param_2,undefined8 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  ulonglong uVar7;
  int *piVar8;
  
  uVar7 = 0;
  *param_4 = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  piVar5 = param_2;
  piVar8 = param_4;
  if (0 < iVar2) {
    do {
      iVar3 = *param_4;
      iVar6 = (int)uVar7;
      if (0x7fff < iVar3) {
        FUN_180722320("Maximum string size exceeded!",piVar5,uVar7,piVar8);
        return;
      }
      lVar4 = *(longlong *)(param_1 + 8);
      bVar1 = *(byte *)(uVar7 + lVar4);
      if (((byte)(bVar1 + 0x10) < 5) && ((int)(iVar6 + 3U) < iVar2)) {
        piVar5 = (int *)&DAT_00000004;
        param_2[iVar3] =
             (((int)*(char *)((ulonglong)(iVar6 + 1) + lVar4) & 0x3fU | ((int)(char)bVar1 & 7U) << 6
              ) << 6 | (int)*(char *)((ulonglong)(iVar6 + 2) + lVar4) & 0x3fU) << 6 |
             (int)*(char *)((ulonglong)(iVar6 + 3U) + lVar4) & 0x3fU;
        *param_4 = *param_4 + 1;
      }
      else if (((byte)(bVar1 + 0x20) < 0x10) && ((int)(iVar6 + 2U) < iVar2)) {
        piVar5 = (int *)0x3;
        param_2[iVar3] =
             ((int)*(char *)((ulonglong)(iVar6 + 1) + lVar4) & 0x3fU |
             ((int)(char)bVar1 & 0xfU) << 6) << 6 |
             (int)*(char *)((ulonglong)(iVar6 + 2U) + lVar4) & 0x3fU;
        *param_4 = *param_4 + 1;
      }
      else if (((byte)(bVar1 + 0x3e) < 0x1e) && ((int)(iVar6 + 1U) < iVar2)) {
        piVar5 = (int *)0x2;
        param_2[iVar3] =
             (int)*(char *)((ulonglong)(iVar6 + 1U) + lVar4) & 0x3fU |
             ((int)(char)bVar1 & 0x1fU) << 6;
        *param_4 = *param_4 + 1;
      }
      else if (bVar1 < 0x80) {
        piVar5 = (int *)0x1;
        param_2[iVar3] = (int)(char)bVar1;
        *param_4 = *param_4 + 1;
      }
      else {
        piVar5 = (int *)0x1;
      }
      uVar7 = (ulonglong)(uint)(iVar6 + (int)piVar5);
      piVar8 = piVar5;
    } while (iVar6 + (int)piVar5 < iVar2);
  }
  return;
}




/* FUN_1803f8c80 @ 0x1803f8c80 */

undefined8 FUN_1803f8c80(undefined1 param_1)

{
  switch(param_1) {
  case 0x41:
    return 0x4b;
  case 0x42:
    return 0x54;
  case 0x43:
    return 0x55;
  case 0x44:
    return 99;
  case 0x45:
    return 100;
  case 0x46:
    return 0x4c;
  case 0x47:
    return 0x52;
  case 0x48:
    return 0x53;
  case 0x58:
  }
  return 0;
}




/* rhubarb_result_parse @ 0x1803f8d40 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 rhubarb_result_parse(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 *_Dst;
  void *pvVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined8 *_Src;
  uint uVar14;
  undefined8 *puVar15;
  undefined1 *_Src_00;
  longlong lVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  undefined1 *_Src_01;
  double dVar21;
  undefined1 auStack_3198 [32];
  undefined **local_3178;
  char *local_3170;
  int local_3168;
  ulonglong local_3160;
  float local_3158;
  undefined4 uStack_3154;
  undefined **local_3150;
  char *local_3148;
  int local_3140;
  ulonglong local_3138;
  undefined **local_3130;
  char *local_3128;
  int local_3120;
  ulonglong local_3118;
  longlong *local_3110;
  longlong local_3108;
  undefined8 uStack_3100;
  undefined8 local_30f8;
  undefined4 local_30f0;
  undefined8 local_30e8;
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
  
  uStack_40 = 0x1803f8d5e;
  local_30e8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_3198;
  param_1[1] = *param_1;
  pcVar20 = (char *)0x0;
  *(undefined4 *)(param_1 + 4) = 0;
  if ((*(int *)(param_2 + 0x10) == 0) ||
     (local_3110 = param_1, cVar2 = FUN_18071fdd0(param_2), cVar2 == '\0')) {
    uVar7 = 0;
  }
  else {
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
    local_3108 = 0;
    uStack_3100 = 0;
    local_30f8 = 0;
    local_30f0 = 10;
    puVar8 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar8 = *(undefined1 **)(param_2 + 8);
    }
    load_and_parse_xml_file(puVar8,&local_30d8,&local_3108);
    pcVar19 = "rhubarbResult";
    do {
      pcVar18 = pcVar19;
      pcVar19 = pcVar18 + 1;
    } while (*pcVar19 != '\0');
    for (pcVar19 = local_30a8; pcVar17 = pcVar20, pcVar19 != (char *)0x0;
        pcVar19 = *(char **)(pcVar19 + 0x58)) {
      pcVar9 = *(char **)pcVar19;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar11 = pcVar20;
      }
      else {
        pcVar11 = *(char **)(pcVar19 + 0x10);
      }
      if (pcVar11 == pcVar18 + -0x180b08177) {
        pcVar11 = pcVar11 + (longlong)pcVar9;
        pcVar17 = pcVar19;
        if (pcVar11 <= pcVar9) break;
        lVar13 = (longlong)"rhubarbResult" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar13]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar11 <= pcVar9) goto LAB_1803f8eb6;
        }
      }
    }
LAB_1803f8eb6:
    pcVar19 = "mouthCues";
    do {
      pcVar18 = pcVar19;
      pcVar19 = pcVar18 + 1;
    } while (*pcVar19 != '\0');
    for (pcVar19 = *(char **)(pcVar17 + 0x30); pcVar17 = pcVar20, pcVar19 != (char *)0x0;
        pcVar19 = *(char **)(pcVar19 + 0x58)) {
      pcVar9 = *(char **)pcVar19;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar11 = pcVar20;
      }
      else {
        pcVar11 = *(char **)(pcVar19 + 0x10);
      }
      if (pcVar11 == pcVar18 + -0x180b08167) {
        pcVar11 = pcVar9 + (longlong)pcVar11;
        pcVar17 = pcVar19;
        if (pcVar11 <= pcVar9) break;
        lVar13 = (longlong)"mouthCues" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar13]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar11 <= pcVar9) goto LAB_1803f8f1e;
        }
      }
    }
LAB_1803f8f1e:
    pcVar19 = "mouthCue";
    do {
      pcVar18 = pcVar19;
      pcVar19 = pcVar18 + 1;
    } while (*pcVar19 != '\0');
    for (pcVar19 = *(char **)(pcVar17 + 0x30); pcVar17 = pcVar20, pcVar19 != (char *)0x0;
        pcVar19 = *(char **)(pcVar19 + 0x58)) {
      pcVar9 = *(char **)pcVar19;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar11 = pcVar20;
      }
      else {
        pcVar11 = *(char **)(pcVar19 + 0x10);
      }
      if (pcVar11 == pcVar18 + -0x180b08157) {
        pcVar11 = pcVar11 + (longlong)pcVar9;
        pcVar17 = pcVar19;
        if (pcVar11 <= pcVar9) break;
        lVar13 = (longlong)"mouthCue" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar13]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar11 <= pcVar9) goto LAB_1803f8f8f;
        }
      }
    }
LAB_1803f8f8f:
    *(undefined4 *)(param_1 + 4) = 0;
    while (pcVar17 != (char *)0x0) {
      pcVar19 = (char *)0x0;
      pcVar20 = "start";
      do {
        pcVar18 = pcVar20;
        pcVar20 = pcVar18 + 1;
      } while (*pcVar20 != '\0');
      pcVar20 = *(char **)(pcVar17 + 0x40);
      for (pcVar9 = pcVar20; pcVar11 = pcVar19, pcVar9 != (char *)0x0;
          pcVar9 = *(char **)(pcVar9 + 0x30)) {
        pcVar10 = *(char **)pcVar9;
        if (pcVar10 == (char *)0x0) {
          pcVar10 = &DAT_180e57a6c;
          pcVar5 = pcVar19;
        }
        else {
          pcVar5 = *(char **)(pcVar9 + 0x10);
        }
        if (pcVar5 == pcVar18 + -0x180b0818b) {
          pcVar5 = pcVar5 + (longlong)pcVar10;
          pcVar11 = pcVar9;
          if (pcVar5 <= pcVar10) break;
          lVar13 = (longlong)"start" - (longlong)pcVar10;
          while (*pcVar10 == pcVar10[lVar13]) {
            pcVar10 = pcVar10 + 1;
            if (pcVar5 <= pcVar10) goto LAB_1803f902a;
          }
        }
      }
LAB_1803f902a:
      puVar8 = &DAT_180e57a6c;
      if (*(undefined1 **)(pcVar11 + 8) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(pcVar11 + 8);
      }
      pcVar18 = "end";
      do {
        pcVar9 = pcVar18;
        pcVar18 = pcVar9 + 1;
      } while (*pcVar18 != '\0');
      for (; pcVar18 = pcVar19, pcVar20 != (char *)0x0; pcVar20 = *(char **)(pcVar20 + 0x30)) {
        pcVar11 = *(char **)pcVar20;
        if (pcVar11 == (char *)0x0) {
          pcVar11 = &DAT_180e57a6c;
          pcVar10 = pcVar19;
        }
        else {
          pcVar10 = *(char **)(pcVar20 + 0x10);
        }
        if (pcVar10 == pcVar9 + -0x180b08187) {
          pcVar10 = pcVar10 + (longlong)pcVar11;
          pcVar18 = pcVar20;
          if (pcVar10 <= pcVar11) break;
          lVar13 = (longlong)&DAT_180b08188 - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar13]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar10 <= pcVar11) goto LAB_1803f909e;
          }
        }
      }
LAB_1803f909e:
      _Src_01 = &DAT_180e57a6c;
      if (*(undefined1 **)(pcVar18 + 8) != (undefined1 *)0x0) {
        _Src_01 = *(undefined1 **)(pcVar18 + 8);
      }
      _Src_00 = &DAT_180e57a6c;
      if (*(undefined1 **)(pcVar17 + 8) != (undefined1 *)0x0) {
        _Src_00 = *(undefined1 **)(pcVar17 + 8);
      }
      local_3178 = rglVarString::vftable;
      local_3160 = 0;
      local_3170 = (char *)0x0;
      local_3168 = 0;
      if (_Src_00 != (undefined1 *)0x0) {
        lVar13 = -1;
        do {
          lVar16 = lVar13;
          lVar13 = lVar16 + 1;
        } while (_Src_00[lVar13] != '\0');
        if ((int)lVar13 == 0) {
          local_3168 = 0;
        }
        else {
          uVar14 = (int)lVar16 + 2;
          uVar3 = uVar14;
          if ((int)uVar14 < 0x10) {
            uVar3 = 0x10;
          }
          pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
          *pcVar19 = '\0';
          local_3170 = pcVar19;
          uVar4 = FUN_18074b310(pcVar19);
          local_3160 = CONCAT44(local_3160._4_4_,uVar4);
          memcpy(pcVar19,_Src_00,(ulonglong)uVar14);
          local_3168 = (int)lVar13;
        }
      }
      pcVar20 = (char *)0x0;
      cVar2 = *pcVar19;
      local_3150 = rglVarString::vftable;
      local_3138 = 0;
      local_3148 = (char *)0x0;
      local_3140 = 0;
      if (puVar8 != (undefined1 *)0x0) {
        lVar13 = -1;
        do {
          lVar16 = lVar13;
          lVar13 = lVar16 + 1;
        } while (puVar8[lVar13] != '\0');
        if ((int)lVar13 == 0) {
          local_3140 = 0;
        }
        else {
          uVar14 = (int)lVar16 + 2;
          uVar3 = uVar14;
          if ((int)uVar14 < 0x10) {
            uVar3 = 0x10;
          }
          pcVar20 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
          *pcVar20 = '\0';
          local_3148 = pcVar20;
          uVar4 = FUN_18074b310(pcVar20);
          local_3138 = CONCAT44(local_3138._4_4_,uVar4);
          memcpy(pcVar20,puVar8,(ulonglong)uVar14);
          local_3140 = (int)lVar13;
        }
      }
      _Dst = (undefined8 *)0x0;
      dVar21 = atof(pcVar20);
      plVar1 = local_3110;
      local_3158 = (float)dVar21;
      uStack_3154 = CONCAT31(uStack_3154._1_3_,cVar2);
      puVar15 = (undefined8 *)local_3110[1];
      if (puVar15 < (undefined8 *)local_3110[2]) {
        local_3110[1] = (longlong)(puVar15 + 1);
        *puVar15 = CONCAT44(uStack_3154,local_3158);
      }
      else {
        _Src = (undefined8 *)*local_3110;
        lVar13 = (longlong)puVar15 - (longlong)_Src >> 3;
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_1803f9264:
          _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,(char)local_3110[3]);
          puVar15 = (undefined8 *)plVar1[1];
          _Src = (undefined8 *)*plVar1;
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_1803f9264;
        }
        puVar12 = _Dst;
        if (_Src != puVar15) {
          pvVar6 = memmove(_Dst,_Src,(longlong)puVar15 - (longlong)_Src);
          puVar12 = (undefined8 *)((longlong)pvVar6 + ((longlong)puVar15 - (longlong)_Src >> 3) * 8)
          ;
        }
        *puVar12 = CONCAT44(uStack_3154,local_3158);
        if (*plVar1 != 0) {
          FUN_18074b280();
        }
        *plVar1 = (longlong)_Dst;
        plVar1[1] = (longlong)(puVar12 + 1);
        plVar1[2] = (longlong)(_Dst + lVar13);
      }
      local_3150 = rglVarString::vftable;
      if (pcVar20 != (char *)0x0) {
        FUN_18074b280(pcVar20);
      }
      local_3148 = (char *)0x0;
      local_3138 = local_3138 & 0xffffffff00000000;
      local_3150 = rglString_base::vftable;
      local_3130 = rglVarString::vftable;
      local_3118 = 0;
      local_3128 = (char *)0x0;
      local_3120 = 0;
      pcVar20 = (char *)0x0;
      if (_Src_01 != (undefined1 *)0x0) {
        lVar13 = -1;
        do {
          lVar16 = lVar13;
          lVar13 = lVar16 + 1;
        } while (_Src_01[lVar13] != '\0');
        if ((int)lVar13 == 0) {
          local_3120 = 0;
          pcVar20 = (char *)0x0;
        }
        else {
          uVar14 = (int)lVar16 + 2;
          uVar3 = uVar14;
          if ((int)uVar14 < 0x10) {
            uVar3 = 0x10;
          }
          pcVar20 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
          *pcVar20 = '\0';
          local_3128 = pcVar20;
          uVar4 = FUN_18074b310(pcVar20);
          local_3118 = CONCAT44(local_3118._4_4_,uVar4);
          memcpy(pcVar20,_Src_01,(ulonglong)uVar14);
          local_3120 = (int)lVar13;
        }
      }
      dVar21 = atof(pcVar20);
      *(float *)(plVar1 + 4) = (float)dVar21;
      local_3130 = rglVarString::vftable;
      if (pcVar20 != (char *)0x0) {
        FUN_18074b280(pcVar20);
      }
      local_3128 = (char *)0x0;
      local_3118 = local_3118 & 0xffffffff00000000;
      local_3130 = rglString_base::vftable;
      pcVar20 = "mouthCue";
      do {
        pcVar19 = pcVar20;
        pcVar20 = pcVar19 + 1;
      } while (*pcVar20 != '\0');
      for (pcVar20 = *(char **)(pcVar17 + 0x58); pcVar17 = (char *)0x0, pcVar20 != (char *)0x0;
          pcVar20 = *(char **)(pcVar20 + 0x58)) {
        pcVar18 = *(char **)pcVar20;
        if (pcVar18 == (char *)0x0) {
          pcVar18 = &DAT_180e57a6c;
          pcVar9 = (char *)0x0;
        }
        else {
          pcVar9 = *(char **)(pcVar20 + 0x10);
        }
        if (pcVar9 == pcVar19 + -0x180b08157) {
          pcVar9 = pcVar9 + (longlong)pcVar18;
          pcVar17 = pcVar20;
          if (pcVar9 <= pcVar18) break;
          lVar13 = (longlong)"mouthCue" - (longlong)pcVar18;
          while (*pcVar18 == pcVar18[lVar13]) {
            pcVar18 = pcVar18 + 1;
            if (pcVar9 <= pcVar18) goto LAB_1803f943f;
          }
        }
      }
LAB_1803f943f:
      local_3178 = rglVarString::vftable;
      FUN_18074b280(local_3170);
      local_3170 = (char *)0x0;
      local_3160 = local_3160 & 0xffffffff00000000;
      local_3178 = rglString_base::vftable;
    }
    if (local_3108 != 0) {
      FUN_18074b280();
    }
    memory_pool_clear(&local_3078);
    uVar7 = 1;
  }
  return uVar7;
}




/* FUN_1803f94d0 @ 0x1803f94d0 */

ulonglong FUN_1803f94d0(longlong param_1,char param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  if (param_2 == '\0') {
    plVar3 = *(longlong **)(param_1 + 8);
    uVar4 = *(longlong *)(param_1 + 0x10) - (longlong)plVar3 >> 3;
    if (uVar4 != 0) {
      while (*(longlong *)(*plVar3 + 0x38) == 0) {
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        plVar3 = plVar3 + 1;
        if (uVar4 <= (ulonglong)(longlong)(int)uVar1) {
          return (ulonglong)(uint3)(uVar1 >> 8) << 8;
        }
      }
LAB_1803f953b:
      return CONCAT71((int7)(uVar2 >> 8),1);
    }
  }
  else {
    plVar3 = *(longlong **)(param_1 + 0x28);
    uVar4 = *(longlong *)(param_1 + 0x30) - (longlong)plVar3 >> 3;
    if (uVar4 != 0) {
      do {
        if (*(longlong *)(*plVar3 + 0x38) != 0) goto LAB_1803f953b;
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        plVar3 = plVar3 + 1;
      } while ((ulonglong)(longlong)(int)uVar1 < uVar4);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_1803f9540 @ 0x1803f9540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1803f9540(undefined4 *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = 0xe;
  *(undefined8 *)(param_1 + 2) = param_2;
  param_1[0x12] = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar3 = _UNK_180b28628;
  uVar2 = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x13) = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x15) = uVar3;
  *(undefined8 *)(param_1 + 0x17) = uVar2;
  *(undefined8 *)(param_1 + 0x19) = uVar3;
  *(undefined8 *)(param_1 + 0x1b) = uVar2;
  *(undefined8 *)(param_1 + 0x1d) = uVar3;
  *(undefined8 *)(param_1 + 0x3f) = 0;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x1f) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x21) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x23) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x25) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x27) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x29) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x2b) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x2d) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x2f) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x31) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x33) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x35) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x37) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x39) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x3b) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x3d) = uVar2;
  puVar1 = param_1 + 0x46;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  param_1[0x50] = 0xe;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x48) = puVar1;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  puVar1 = param_1 + 0x52;
  *(undefined8 *)(param_1 + 0x58) = 0;
  param_1[0x5c] = 0xe;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x54) = puVar1;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[0x44] = 0;
  return param_1;
}




/* FUN_1803f9680 @ 0x1803f9680 */

undefined8 FUN_1803f9680(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  
  param_3 = *(int *)(param_1 + 0x58) * param_2 + param_3;
  for (piVar1 = *(int **)(*(longlong *)(param_1 + 0x130) +
                         ((ulonglong)(longlong)param_3 % (ulonglong)*(uint *)(param_1 + 0x138)) * 8)
      ; piVar1 != (int *)0x0; piVar1 = *(int **)(piVar1 + 4)) {
    if (param_3 == *piVar1) goto LAB_1803f96c4;
  }
  piVar1 = (int *)0x0;
LAB_1803f96c4:
  if (piVar1 == (int *)0x0) {
    return *(undefined8 *)
            (*(longlong *)(*(longlong *)(param_1 + 0x130) + *(longlong *)(param_1 + 0x138) * 8) + 8)
    ;
  }
  return *(undefined8 *)(piVar1 + 2);
}




/* FUN_1803f9710 @ 0x1803f9710 */

longlong FUN_1803f9710(longlong param_1,undefined8 param_2)

{
  _Mtx_init_in_situ();
  *(undefined8 *)(param_1 + 0x68) = param_2;
  *(undefined4 *)(param_1 + 0x70) = 0xe;
  *(undefined8 *)(param_1 + 0x78) = param_2;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0xe;
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0xe;
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 3;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0xe;
  *(undefined4 *)(param_1 + 0x148) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x14c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x154) = 0xe;
  *(undefined8 *)(param_1 + 0x138) = 1;
  *(undefined8 **)(param_1 + 0x130) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x160) = 1;
  *(undefined8 *)(param_1 + 0x168) = 0;
  return param_1;
}




/* FUN_1803f9860 @ 0x1803f9860 */

void FUN_1803f9860(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  plVar1 = *(longlong **)(param_1 + 0x130);
  lVar6 = *plVar1;
  plVar7 = plVar1;
  if (lVar6 == 0) {
    plVar7 = plVar1 + 1;
    lVar6 = *plVar7;
    while (lVar6 == 0) {
      plVar7 = plVar7 + 1;
      lVar6 = *plVar7;
    }
  }
  lVar2 = plVar1[*(longlong *)(param_1 + 0x138)];
  while (lVar6 != lVar2) {
    lVar4 = *(longlong *)(lVar6 + 8);
    if (lVar4 != 0) {
      puVar5 = *(undefined8 **)(lVar4 + 0x158);
      while (puVar5 != (undefined8 *)0x0) {
        FUN_18019da90(lVar4 + 0x148,*puVar5,param_3,param_4,uVar8);
        puVar3 = (undefined8 *)puVar5[1];
        if (puVar5[5] != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(puVar5);
        puVar5 = puVar3;
      }
      puVar5 = *(undefined8 **)(lVar4 + 0x128);
      while (puVar5 != (undefined8 *)0x0) {
        FUN_18019da90(lVar4 + 0x118,*puVar5,param_3,param_4,uVar8);
        puVar3 = (undefined8 *)puVar5[1];
        if (puVar5[5] != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(puVar5);
        puVar5 = puVar3;
      }
      FUN_18074b280(lVar4);
    }
    lVar6 = *(longlong *)(lVar6 + 0x10);
    while (lVar6 == 0) {
      plVar7 = plVar7 + 1;
      lVar6 = *plVar7;
    }
  }
  FUN_1803bb240(param_1 + 0x128);
  FUN_180406f10(*(undefined8 *)(param_1 + 0x158));
  *(undefined8 *)(param_1 + 0x158) = 0;
  FUN_1803bb240(param_1 + 0x128);
  if ((1 < *(ulonglong *)(param_1 + 0x138)) && (*(longlong *)(param_1 + 0x130) != 0)) {
    FUN_18074b280();
  }
  vector_release_pointers();
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ(param_1);
  return;
}




/* FUN_1803f9ad0 @ 0x1803f9ad0 */

void FUN_1803f9ad0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((0 < *(int *)(param_1 + 0x54)) && (0 < *(int *)(param_1 + 0x58))) {
    plVar1 = *(longlong **)(param_1 + 0x130);
    puVar6 = (undefined8 *)*plVar1;
    plVar5 = plVar1;
    if (puVar6 == (undefined8 *)0x0) {
      plVar5 = plVar1 + 1;
      puVar6 = (undefined8 *)*plVar5;
      while (puVar6 == (undefined8 *)0x0) {
        plVar5 = plVar5 + 1;
        puVar6 = (undefined8 *)*plVar5;
      }
    }
    puVar2 = (undefined8 *)plVar1[*(longlong *)(param_1 + 0x138)];
    while (puVar6 != puVar2) {
      lVar3 = puVar6[1];
      if (lVar3 != 0) {
        FUN_18019da90(lVar3 + 0x148,*(undefined8 *)(lVar3 + 0x158),param_3,param_4,uVar7,*puVar6,
                      lVar3);
        FUN_18019da90(lVar3 + 0x118,*(undefined8 *)(lVar3 + 0x128));
        FUN_18074b280(lVar3);
      }
      puVar6 = (undefined8 *)puVar6[2];
      while (puVar6 == (undefined8 *)0x0) {
        plVar5 = plVar5 + 1;
        puVar6 = (undefined8 *)*plVar5;
      }
    }
    FUN_1803bb240(param_1 + 0x128);
    FUN_180406f10(*(undefined8 *)(param_1 + 0x158));
    *(undefined8 *)(param_1 + 0x158) = 0;
  }
  *(undefined8 *)(param_1 + 0x54) = 0;
  iVar4 = _Mtx_unlock(param_1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* FUN_1803f9c30 @ 0x1803f9c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803f9c30(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,char param_6)

{
  int *piVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 (*pauVar15) [16];
  int *piVar16;
  longlong lVar17;
  int **ppiVar18;
  float *pfVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int *piVar22;
  longlong lVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_318 [32];
  char local_2f8;
  undefined1 local_2e8 [16];
  int *local_2d8;
  longlong local_2d0;
  int *local_2c8;
  longlong local_2c0;
  int local_2b8 [2];
  undefined8 local_2b0;
  int *local_2a8;
  longlong local_2a0;
  int *local_298;
  longlong local_290;
  longlong local_288;
  undefined8 local_280;
  float fStack_278;
  undefined4 uStack_274;
  float local_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  undefined1 local_238 [24];
  undefined1 local_220 [24];
  undefined1 local_208 [24];
  undefined1 local_1f0 [24];
  undefined1 local_1d8 [24];
  undefined1 local_1c0 [24];
  undefined1 local_1a8 [24];
  undefined1 local_190 [24];
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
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
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_318;
  if (*(char *)(param_1 + 0x161) == '\0') {
    iVar25 = (int)((*(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80)) / 0x28);
  }
  else {
    iVar25 = *(int *)(param_1 + 0x168);
  }
  lVar27 = (longlong)iVar25;
  local_288 = param_3;
  local_280 = param_2;
  if (0 < iVar25) {
    lVar23 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0x54) + -1;
      iVar25 = (int)(*(float *)(lVar23 + *(longlong *)(param_1 + 0x80)) /
                    *(float *)(param_2 + 0x217c));
      if (iVar25 < 0) {
        iVar25 = 0;
      }
      else if (iVar10 < iVar25) {
        iVar25 = iVar10;
      }
      iVar10 = *(int *)(param_1 + 0x58) + -1;
      iVar11 = (int)(*(float *)(lVar23 + 4 + *(longlong *)(param_1 + 0x80)) /
                    *(float *)(param_2 + 0x217c));
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      else if (iVar10 < iVar11) {
        iVar11 = iVar10;
      }
      lVar17 = *(longlong *)(param_1 + 0x130);
      iVar11 = iVar25 * *(int *)(param_1 + 0x58) + iVar11;
      for (piVar16 = *(int **)(lVar17 + ((ulonglong)(longlong)iVar11 %
                                        (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
          piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
        if (iVar11 == *piVar16) {
          lVar13 = *(longlong *)(param_1 + 0x138);
          goto LAB_1803f9d54;
        }
      }
      lVar13 = *(longlong *)(param_1 + 0x138);
      piVar16 = *(int **)(lVar17 + lVar13 * 8);
LAB_1803f9d54:
      if (piVar16 == *(int **)(lVar17 + lVar13 * 8)) {
        uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
        local_2d8 = (int *)CONCAT44(local_2d8._4_4_,iVar11);
        local_2d0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
        FUN_180406e00(param_1 + 0x128,local_1f0,&local_2d8);
      }
      lVar23 = lVar23 + 0x28;
      lVar27 = lVar27 + -1;
    } while (lVar27 != 0);
  }
  iVar10 = *(int *)(param_1 + 0x54);
  iVar11 = 0;
  iVar25 = *(int *)(param_1 + 0x58);
  if (0 < iVar10 * iVar25) {
    do {
      iVar12 = iVar11 / iVar10;
      iVar10 = iVar11 % iVar10;
      lVar27 = *(longlong *)(param_1 + 0x130);
      iVar26 = iVar25 * iVar10 + iVar12;
      uVar20 = (ulonglong)(longlong)iVar26 % (ulonglong)*(uint *)(param_1 + 0x138);
      piVar16 = *(int **)(lVar27 + uVar20 * 8);
      for (piVar1 = piVar16; piVar1 != (int *)0x0; piVar1 = *(int **)(piVar1 + 4)) {
        if (iVar26 == *piVar1) {
          if (piVar1 != (int *)0x0) {
            lVar23 = *(longlong *)(param_1 + 0x138);
            local_2d8 = piVar1;
            ppiVar18 = &local_2d8;
            local_2d0 = lVar27 + uVar20 * 8;
            goto LAB_1803f9e40;
          }
          break;
        }
      }
      lVar23 = *(longlong *)(param_1 + 0x138);
      local_2c8 = *(int **)(lVar27 + lVar23 * 8);
      ppiVar18 = &local_2c8;
      local_2c0 = lVar27 + lVar23 * 8;
LAB_1803f9e40:
      piVar1 = *(int **)(lVar27 + lVar23 * 8);
      if (*ppiVar18 != piVar1) {
        iVar25 = iVar25 * iVar10 + iVar12;
        for (; (piVar22 = piVar1, piVar16 != (int *)0x0 && (piVar22 = piVar16, iVar25 != *piVar16));
            piVar16 = *(int **)(piVar16 + 4)) {
        }
        if (piVar22 == piVar1) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,CONCAT71((int7)((ulonglong)lVar27 >> 8),3));
          local_2b8[0] = iVar25;
          local_2b0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_1d8,local_2b8);
          piVar22 = *(int **)*pauVar15;
          local_2e8 = *pauVar15;
        }
        uVar9 = _UNK_180b2892c;
        uVar8 = _UNK_180b28928;
        uVar7 = _UNK_180b28924;
        uVar6 = _DAT_180b28920;
        uVar14 = _UNK_180b28868;
        lVar27 = *(longlong *)(piVar22 + 2);
        *(undefined8 *)(lVar27 + 0x18) = _DAT_180b28860;
        *(undefined8 *)(lVar27 + 0x20) = uVar14;
        *(undefined4 *)(lVar27 + 0x48) = 0;
        auVar4._4_4_ = _UNK_180b28624;
        auVar4._0_4_ = _DAT_180b28620;
        auVar4._8_4_ = _UNK_180b28628;
        auVar4._12_4_ = _UNK_180b2862c;
        *(undefined1 (*) [16])(lVar27 + 0x38) = auVar4;
        *(undefined4 *)(lVar27 + 0x28) = uVar6;
        *(undefined4 *)(lVar27 + 0x2c) = uVar7;
        *(undefined4 *)(lVar27 + 0x30) = uVar8;
        *(undefined4 *)(lVar27 + 0x34) = uVar9;
        lVar27 = *(longlong *)(param_1 + 0x130);
        iVar25 = *(int *)(param_1 + 0x58) * iVar10 + iVar12;
        for (piVar16 = *(int **)(lVar27 + ((ulonglong)(longlong)iVar25 %
                                          (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
            piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
          if (iVar25 == *piVar16) goto LAB_1803f9f38;
        }
        piVar16 = *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8);
LAB_1803f9f38:
        if (piVar16 == *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8)) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
          local_2a8 = (int *)CONCAT44(local_2a8._4_4_,iVar25);
          local_2a0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_1c0,&local_2a8);
          local_2e8 = *pauVar15;
          piVar16 = (int *)local_2e8._0_8_;
        }
        *(undefined4 *)(*(longlong *)(piVar16 + 2) + 0x110) = 0;
        lVar27 = *(longlong *)(param_1 + 0x130);
        iVar12 = *(int *)(param_1 + 0x58) * iVar10 + iVar12;
        for (piVar16 = *(int **)(lVar27 + ((ulonglong)(longlong)iVar12 %
                                          (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
            piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
          if (iVar12 == *piVar16) goto LAB_1803f9fe8;
        }
        piVar16 = *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8);
LAB_1803f9fe8:
        if (piVar16 == *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8)) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
          local_298 = (int *)CONCAT44(local_298._4_4_,iVar12);
          local_290 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_1a8,&local_298);
          local_2e8 = *pauVar15;
          piVar16 = (int *)local_2e8._0_8_;
        }
        *(undefined8 *)(*(longlong *)(piVar16 + 2) + 0x108) = 0;
      }
      iVar25 = *(int *)(param_1 + 0x58);
      iVar11 = iVar11 + 1;
      iVar10 = *(int *)(param_1 + 0x54);
    } while (iVar11 < iVar10 * iVar25);
  }
  if (*(char *)(param_1 + 0x161) == '\0') {
    iVar25 = (int)((*(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80)) / 0x28);
  }
  else {
    iVar25 = *(int *)(param_1 + 0x168);
  }
  local_2d8 = (int *)(longlong)iVar25;
  if (0 < iVar25) {
    lVar27 = 0;
    do {
      pfVar24 = (float *)(*(longlong *)(param_1 + 0x80) + lVar27);
      iVar10 = *(int *)(param_1 + 0x54) + -1;
      iVar25 = (int)(*pfVar24 / *(float *)(param_2 + 0x217c));
      if (iVar25 < 0) {
        iVar25 = 0;
      }
      else if (iVar10 < iVar25) {
        iVar25 = iVar10;
      }
      iVar10 = *(int *)(param_1 + 0x58);
      iVar11 = (int)(pfVar24[1] / *(float *)(param_2 + 0x217c));
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      else if (iVar10 + -1 < iVar11) {
        iVar11 = iVar10 + -1;
      }
      if (param_6 == '\0') {
        lVar23 = *(longlong *)(local_288 + 0x10) - *(longlong *)(local_288 + 8);
      }
      else {
        lVar23 = *(longlong *)(local_288 + 0x30) - *(longlong *)(local_288 + 0x28);
      }
      if ((uint)(lVar23 >> 3) <= (uint)(int)*(char *)(pfVar24 + 8)) {
        *(undefined1 *)(pfVar24 + 8) = 0;
        iVar10 = *(int *)(param_1 + 0x58);
      }
      lVar23 = *(longlong *)(param_1 + 0x130);
      iVar10 = iVar25 * iVar10 + iVar11;
      for (piVar16 = *(int **)(lVar23 + ((ulonglong)(longlong)iVar10 %
                                        (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
          piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
        if (iVar10 == *piVar16) {
          lVar17 = *(longlong *)(param_1 + 0x138);
          goto LAB_1803fa1fc;
        }
      }
      lVar17 = *(longlong *)(param_1 + 0x138);
      piVar16 = *(int **)(lVar23 + lVar17 * 8);
LAB_1803fa1fc:
      if (piVar16 == *(int **)(lVar23 + lVar17 * 8)) {
        uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
        local_298 = (int *)CONCAT44(local_298._4_4_,iVar10);
        local_290 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
        pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_238,&local_298);
        piVar16 = *(int **)*pauVar15;
        local_2e8 = *pauVar15;
      }
      local_2f8 = param_6;
      FUN_180405630(*(undefined8 *)(piVar16 + 2),param_1,pfVar24,local_288);
      uVar20 = *(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3;
      if (((int)uVar20 != 0) &&
         (plVar2 = *(longlong **)
                    (*(longlong *)(param_1 + 0xf0) +
                    ((ulonglong)(uint)(int)*(char *)(pfVar24 + 8) % (uVar20 & 0xffffffff)) * 8),
         plVar2 != (longlong *)0x0)) {
        fVar30 = *pfVar24;
        fVar31 = pfVar24[1];
        fVar32 = pfVar24[2];
        if (*(code **)(*plVar2 + 0x1a8) == FUN_1802bf220) {
          pfVar19 = (float *)((longlong)plVar2 + 0x214);
        }
        else {
          pfVar19 = (float *)(**(code **)(*plVar2 + 0x1a8))(plVar2);
        }
        local_270 = *pfVar19;
        fStack_26c = pfVar19[1];
        fStack_268 = pfVar19[2];
        fStack_264 = pfVar19[3];
        local_260 = pfVar19[4];
        fStack_25c = pfVar19[5];
        fStack_258 = pfVar19[6];
        fStack_254 = pfVar19[7];
        fVar28 = pfVar24[6];
        lVar23 = *(longlong *)(param_1 + 0x130);
        iVar10 = *(int *)(param_1 + 0x58) * iVar25 + iVar11;
        fVar29 = local_270 * fVar28 + fVar30;
        fVar30 = local_260 * fVar28 + fVar30;
        fVar33 = fStack_26c * fVar28 + fVar31;
        fVar34 = fStack_268 * fVar28 + fVar32;
        fVar31 = fStack_25c * fVar28 + fVar31;
        fVar32 = fStack_258 * fVar28 + fVar32;
        for (piVar16 = *(int **)(lVar23 + ((ulonglong)(longlong)iVar10 %
                                          (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
            piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
          if (iVar10 == *piVar16) {
            lVar17 = *(longlong *)(param_1 + 0x138);
            goto LAB_1803fa38d;
          }
        }
        lVar17 = *(longlong *)(param_1 + 0x138);
        piVar16 = *(int **)(lVar23 + lVar17 * 8);
LAB_1803fa38d:
        if (piVar16 == *(int **)(lVar23 + lVar17 * 8)) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
          local_2a8 = (int *)CONCAT44(local_2a8._4_4_,iVar10);
          local_2a0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_220,&local_2a8);
          piVar16 = *(int **)*pauVar15;
          local_2e8 = *pauVar15;
        }
        lVar23 = *(longlong *)(piVar16 + 2);
        if (fVar29 <= fVar30) {
          if (fVar29 < *(float *)(lVar23 + 0x18)) {
            *(float *)(lVar23 + 0x18) = fVar29;
          }
          if (fVar33 < *(float *)(lVar23 + 0x1c)) {
            *(float *)(lVar23 + 0x1c) = fVar33;
          }
          if (fVar34 < *(float *)(lVar23 + 0x20)) {
            *(float *)(lVar23 + 0x20) = fVar34;
          }
          if (*(float *)(lVar23 + 0x28) <= fVar30 && fVar30 != *(float *)(lVar23 + 0x28)) {
            *(float *)(lVar23 + 0x28) = fVar30;
          }
          if (*(float *)(lVar23 + 0x2c) <= fVar31 && fVar31 != *(float *)(lVar23 + 0x2c)) {
            *(float *)(lVar23 + 0x2c) = fVar31;
          }
          if (*(float *)(lVar23 + 0x30) <= fVar32 && fVar32 != *(float *)(lVar23 + 0x30)) {
            *(float *)(lVar23 + 0x30) = fVar32;
          }
        }
        fVar30 = pfVar24[6];
        if (*(code **)(*plVar2 + 0x1a8) == FUN_1802bf220) {
          lVar23 = (longlong)plVar2 + 0x214;
        }
        else {
          lVar23 = (**(code **)(*plVar2 + 0x1a8))(plVar2);
        }
        fVar30 = fVar30 * *(float *)(lVar23 + 0x30);
        lVar23 = FUN_1803f9680(param_1,iVar25,iVar11);
        if ((float)*(int *)(lVar23 + 0x110) < fVar30) {
          lVar23 = *(longlong *)(param_1 + 0x130);
          iVar10 = *(int *)(param_1 + 0x58) * iVar25 + iVar11;
          for (piVar16 = *(int **)(lVar23 + ((ulonglong)(longlong)iVar10 %
                                            (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
              piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
            if (iVar10 == *piVar16) {
              lVar17 = *(longlong *)(param_1 + 0x138);
              goto LAB_1803fa4dc;
            }
          }
          lVar17 = *(longlong *)(param_1 + 0x138);
          piVar16 = *(int **)(lVar23 + lVar17 * 8);
LAB_1803fa4dc:
          if (piVar16 == *(int **)(lVar23 + lVar17 * 8)) {
            uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
            local_2b8[0] = iVar10;
            local_2b0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
            pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_208,local_2b8);
            piVar16 = *(int **)*pauVar15;
            local_2e8 = *pauVar15;
          }
          *(int *)(*(longlong *)(piVar16 + 2) + 0x110) = (int)fVar30;
        }
        lVar17 = FUN_1803f9680(param_1,iVar25,iVar11);
        lVar23 = *(longlong *)(param_1 + 0x130);
        lVar17 = *(longlong *)(lVar17 + 0x108);
        iVar11 = *(int *)(param_1 + 0x58) * iVar25 + iVar11;
        for (piVar16 = *(int **)(lVar23 + ((ulonglong)(longlong)iVar11 %
                                          (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
            piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
          if (iVar11 == *piVar16) goto LAB_1803fa598;
        }
        piVar16 = *(int **)(lVar23 + *(longlong *)(param_1 + 0x138) * 8);
LAB_1803fa598:
        if (piVar16 == *(int **)(lVar23 + *(longlong *)(param_1 + 0x138) * 8)) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
          local_2c8 = (int *)CONCAT44(local_2c8._4_4_,iVar11);
          local_2c0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_190,&local_2c8);
          local_2e8 = *pauVar15;
          piVar16 = (int *)local_2e8._0_8_;
        }
        *(longlong *)(*(longlong *)(piVar16 + 2) + 0x108) = lVar17 + 1;
      }
      lVar27 = lVar27 + 0x28;
      local_2d8 = (int *)((longlong)local_2d8 + -1);
      param_2 = local_280;
    } while (local_2d8 != (int *)0x0);
    iVar10 = *(int *)(param_1 + 0x54);
  }
  fVar30 = DAT_180b26c6c;
  iVar25 = *(int *)(param_1 + 0x58);
  iVar11 = 0;
  if (0 < iVar10 * iVar25) {
    do {
      uVar20 = (longlong)iVar11 / (longlong)iVar10;
      uVar3 = (longlong)iVar11 % (longlong)iVar10;
      lVar27 = *(longlong *)(param_1 + 0x130);
      iVar12 = (int)uVar3;
      iVar10 = (int)uVar20;
      iVar26 = iVar25 * iVar12 + iVar10;
      uVar21 = (ulonglong)(longlong)iVar26 % (ulonglong)*(uint *)(param_1 + 0x138);
      piVar16 = *(int **)(lVar27 + uVar21 * 8);
      for (piVar1 = piVar16; piVar1 != (int *)0x0; piVar1 = *(int **)(piVar1 + 4)) {
        if (iVar26 == *piVar1) {
          if (piVar1 != (int *)0x0) {
            lVar23 = *(longlong *)(param_1 + 0x138);
            local_298 = piVar1;
            ppiVar18 = &local_298;
            local_290 = lVar27 + uVar21 * 8;
            goto LAB_1803fa6f0;
          }
          break;
        }
      }
      lVar23 = *(longlong *)(param_1 + 0x138);
      local_2a8 = *(int **)(lVar27 + lVar23 * 8);
      ppiVar18 = &local_2a8;
      local_2a0 = lVar27 + lVar23 * 8;
LAB_1803fa6f0:
      piVar1 = *(int **)(lVar27 + lVar23 * 8);
      if (*ppiVar18 != piVar1) {
        iVar25 = iVar12 * iVar25 + iVar10;
        for (; (piVar22 = piVar1, piVar16 != (int *)0x0 && (piVar22 = piVar16, iVar25 != *piVar16));
            piVar16 = *(int **)(piVar16 + 4)) {
        }
        if (piVar22 == piVar1) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,CONCAT71((int7)((ulonglong)lVar27 >> 8),3));
          local_2b8[0] = iVar25;
          local_2b0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_208,local_2b8);
          piVar22 = *(int **)*pauVar15;
          local_2e8 = *pauVar15;
        }
        lVar27 = *(longlong *)(piVar22 + 2);
        fVar31 = *(float *)(lVar27 + 0x28);
        if (fVar31 < *(float *)(lVar27 + 0x18)) {
          *(undefined4 *)(lVar27 + 0x48) = 0;
          *(undefined8 *)(lVar27 + 0x18) = 0;
          *(undefined8 *)(lVar27 + 0x20) = 0;
          *(undefined8 *)(lVar27 + 0x28) = 0;
          *(undefined8 *)(lVar27 + 0x30) = 0;
          *(undefined8 *)(lVar27 + 0x38) = 0;
          *(undefined8 *)(lVar27 + 0x40) = 0;
        }
        else {
          fVar32 = (fVar31 + *(float *)(lVar27 + 0x18)) * fVar30;
          fVar29 = (*(float *)(lVar27 + 0x2c) + *(float *)(lVar27 + 0x1c)) * fVar30;
          fStack_278 = (*(float *)(lVar27 + 0x30) + *(float *)(lVar27 + 0x20)) * fVar30;
          *(float *)(lVar27 + 0x38) = fVar32;
          *(float *)(lVar27 + 0x3c) = fVar29;
          *(float *)(lVar27 + 0x40) = fStack_278;
          *(undefined4 *)(lVar27 + 0x44) = 0x7f7fffff;
          fVar28 = *(float *)(lVar27 + 0x30) - *(float *)(lVar27 + 0x40);
          fVar33 = *(float *)(lVar27 + 0x2c) - *(float *)(lVar27 + 0x3c);
          local_280 = CONCAT44(fVar29,fVar32);
          uStack_274 = 0x7f7fffff;
          *(float *)(lVar27 + 0x48) =
               SQRT(fVar33 * fVar33 + (fVar31 - fVar32) * (fVar31 - fVar32) + fVar28 * fVar28);
        }
        lVar27 = *(longlong *)(param_1 + 0x130);
        local_178 = _DAT_180b28620;
        uStack_174 = _UNK_180b28624;
        uStack_170 = _UNK_180b28628;
        uStack_16c = _UNK_180b2862c;
        local_168 = _DAT_180b28620;
        uStack_164 = _UNK_180b28624;
        uStack_160 = _UNK_180b28628;
        uStack_15c = _UNK_180b2862c;
        local_158 = _DAT_180b28620;
        uStack_154 = _UNK_180b28624;
        uStack_150 = _UNK_180b28628;
        uStack_14c = _UNK_180b2862c;
        iVar25 = *(int *)(param_1 + 0x58) * iVar12 + iVar10;
        local_c8 = 0;
        local_148 = _DAT_180ae2660;
        uStack_140 = _DAT_180ae2668;
        local_138 = _DAT_180ae2660;
        uStack_130 = _DAT_180ae2668;
        local_128 = _DAT_180ae2660;
        uStack_120 = _DAT_180ae2668;
        local_118 = _DAT_180ae2660;
        uStack_110 = _DAT_180ae2668;
        piVar16 = *(int **)(lVar27 + ((ulonglong)(longlong)iVar25 %
                                     (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
        local_108 = _DAT_180ae2660;
        uStack_100 = _DAT_180ae2668;
        local_f8 = _DAT_180ae2660;
        uStack_f0 = _DAT_180ae2668;
        local_e8 = _DAT_180ae2660;
        uStack_e0 = _DAT_180ae2668;
        local_d8 = _DAT_180ae2660;
        uStack_d0 = _DAT_180ae2668;
        for (; piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
          if (iVar25 == *piVar16) goto LAB_1803fa908;
        }
        piVar16 = *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8);
LAB_1803fa908:
        if (piVar16 == *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8)) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
          local_2c8 = (int *)CONCAT44(local_2c8._4_4_,iVar25);
          local_2c0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_220,&local_2c8);
          piVar16 = *(int **)*pauVar15;
          local_2e8 = *pauVar15;
        }
        FUN_180737070(&local_178,*(longlong *)(piVar16 + 2) + 0x18,&DAT_180ae2670);
        lVar23 = FUN_1803f9680(param_1,uVar3 & 0xffffffff,uVar20 & 0xffffffff);
        lVar27 = *(longlong *)(param_1 + 0x130);
        iVar10 = *(int *)(param_1 + 0x58) * iVar12 + iVar10;
        local_c8 = CONCAT44((float)*(int *)(lVar23 + 0x110),(undefined4)local_c8);
        for (piVar16 = *(int **)(lVar27 + ((ulonglong)(longlong)iVar10 %
                                          (ulonglong)*(uint *)(param_1 + 0x138)) * 8);
            piVar16 != (int *)0x0; piVar16 = *(int **)(piVar16 + 4)) {
          if (iVar10 == *piVar16) goto LAB_1803fa9e8;
        }
        piVar16 = *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8);
LAB_1803fa9e8:
        if (piVar16 == *(int **)(lVar27 + *(longlong *)(param_1 + 0x138) * 8)) {
          uVar14 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
          local_2d8 = (int *)CONCAT44(local_2d8._4_4_,iVar10);
          local_2d0 = FUN_1803f9540(uVar14,*(undefined8 *)(param_1 + 0x68));
          pauVar15 = (undefined1 (*) [16])FUN_180406e00(param_1 + 0x128,local_238,&local_2d8);
          piVar16 = *(int **)*pauVar15;
          local_2e8 = *pauVar15;
        }
        lVar27 = *(longlong *)(piVar16 + 2);
        *(ulonglong *)(lVar27 + 0x4c) = CONCAT44(uStack_174,local_178);
        *(ulonglong *)(lVar27 + 0x54) = CONCAT44(uStack_16c,uStack_170);
        *(ulonglong *)(lVar27 + 0x5c) = CONCAT44(uStack_164,local_168);
        *(ulonglong *)(lVar27 + 100) = CONCAT44(uStack_15c,uStack_160);
        *(ulonglong *)(lVar27 + 0x6c) = CONCAT44(uStack_154,local_158);
        *(ulonglong *)(lVar27 + 0x74) = CONCAT44(uStack_14c,uStack_150);
        *(undefined8 *)(lVar27 + 0x7c) = local_148;
        *(undefined8 *)(lVar27 + 0x84) = uStack_140;
        *(undefined8 *)(lVar27 + 0x8c) = local_138;
        *(undefined8 *)(lVar27 + 0x94) = uStack_130;
        *(undefined8 *)(lVar27 + 0x9c) = local_128;
        *(undefined8 *)(lVar27 + 0xa4) = uStack_120;
        *(undefined8 *)(lVar27 + 0xac) = local_118;
        *(undefined8 *)(lVar27 + 0xb4) = uStack_110;
        *(undefined8 *)(lVar27 + 0xbc) = local_108;
        *(undefined8 *)(lVar27 + 0xc4) = uStack_100;
        *(undefined8 *)(lVar27 + 0xcc) = local_f8;
        *(undefined8 *)(lVar27 + 0xd4) = uStack_f0;
        auVar5._8_8_ = uStack_d0;
        auVar5._0_8_ = local_d8;
        *(undefined8 *)(lVar27 + 0xdc) = local_e8;
        *(undefined8 *)(lVar27 + 0xe4) = uStack_e0;
        *(undefined1 (*) [16])(lVar27 + 0xec) = auVar5;
        *(undefined8 *)(lVar27 + 0xfc) = local_c8;
      }
      iVar25 = *(int *)(param_1 + 0x58);
      iVar11 = iVar11 + 1;
      iVar10 = *(int *)(param_1 + 0x54);
    } while (iVar11 < iVar10 * iVar25);
  }
  return;
}




/* FUN_1803fab40 @ 0x1803fab40 */

undefined8 * FUN_1803fab40(undefined8 *param_1,undefined4 param_2,longlong param_3)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  plVar1 = param_1 + 2;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  (**(code **)(*plVar1 + 0x10))(plVar1,puVar2,*(code **)(*plVar1 + 0x10),param_3,0xfffffffffffffffe)
  ;
  *(undefined4 *)(param_1 + 6) = param_2;
  *param_1 = 0;
  return param_1;
}




/* FUN_1803fabd0 @ 0x1803fabd0 */

undefined8 * FUN_1803fabd0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  LOCK();
  *param_1 = 0;
  UNLOCK();
  memset(param_1 + 0x11,0,0x2028);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xe;
  param_1[0x15] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x16,0x20,0x100,intrusive_list_head_init_3,free_if_nonnull);
  param_1[0x416] = 0;
  param_1[0x417] = 0;
  param_1[0x418] = 0;
  *(undefined4 *)(param_1 + 0x419) = 3;
  param_1[0x41a] = 0;
  param_1[0x41b] = 0;
  param_1[0x41c] = 0;
  *(undefined4 *)(param_1 + 0x41d) = 3;
  param_1[0x41e] = 0;
  param_1[0x41f] = 0;
  param_1[0x420] = 0;
  *(undefined4 *)(param_1 + 0x421) = 3;
  _Mtx_init_in_situ(param_1 + 0x422,2);
  _eh_vector_constructor_iterator_(param_1 + 0x430,0x20,4,intrusive_list_head_init_3,free_if_nonnull);
  param_1[0x440] = 0;
  param_1[0x441] = 0;
  param_1[0x442] = 0;
  *(undefined4 *)(param_1 + 0x443) = 3;
  puVar1 = param_1 + 0x444;
  param_1[0x447] = 0;
  *(undefined4 *)(param_1 + 0x449) = 3;
  *puVar1 = puVar1;
  param_1[0x445] = puVar1;
  param_1[0x446] = 0;
  *(undefined1 *)(param_1 + 0x447) = 0;
  param_1[0x448] = 0;
  _Mtx_init_in_situ(param_1 + 0x44a,2);
  puVar1 = param_1 + 0x454;
  param_1[0x457] = 0;
  *(undefined4 *)(param_1 + 0x459) = 3;
  *puVar1 = puVar1;
  param_1[0x455] = puVar1;
  param_1[0x456] = 0;
  *(undefined1 *)(param_1 + 0x457) = 0;
  param_1[0x458] = 0;
  _Mtx_init_in_situ(param_1 + 0x45a,2);
  param_1[0x465] = 0;
  _Mtx_init_in_situ(param_1 + 0x467,2);
  *(undefined8 *)((longlong)param_1 + 0x2174) = 0;
  *(undefined4 *)((longlong)param_1 + 0x217c) = 0;
  *(undefined4 *)(param_1 + 0x466) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x2334) = 0;
  *(undefined4 *)(param_1 + 0x471) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0xffffffff;
  param_1[0x42d] = param_2;
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x100,8,3);
  concurrent_task_base_init(plVar3);
  *plVar3 = (longlong)rglFlora_render_task::vftable;
  plVar3[0x19] = (longlong)param_1;
  plVar3[0x1a] = 0;
  plVar3[0x1b] = 0;
  plVar3[0x1c] = 0;
  *(undefined4 *)(plVar3 + 0x1d) = 3;
  plVar3[0x1e] = 0;
  plVar3[0x1f] = 0;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  plVar2 = (longlong *)param_1[0x465];
  param_1[0x465] = plVar3;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x465];
  if ((undefined **)*plVar2 == rglFlora_render_task::vftable) {
    LOCK();
    *(undefined1 *)(plVar2 + 3) = 1;
    UNLOCK();
    concurrent_task_signal_cancel(plVar2 + 5);
  }
  else {
    (*(code *)((undefined **)*plVar2)[0xf])();
  }
  param_1[0x42c] = 0;
  FUN_1803fb700(param_1);
  return param_1;
}




/* FUN_1803faed0 @ 0x1803faed0 */

void FUN_1803faed0(longlong *param_1)

{
  _eh_vector_destructor_iterator_(param_1 + 5,0x20,0x100,free_if_nonnull);
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1803faf20 @ 0x1803faf20 */

void FUN_1803faf20(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar6;
  
  FUN_1803fb1f0();
  plVar8 = (longlong *)(param_1 + 0x2180);
  lVar9 = 4;
  do {
    uVar6 = 0;
    lVar4 = *plVar8;
    uVar7 = uVar6;
    if (plVar8[1] - lVar4 >> 3 != 0) {
      do {
        plVar1 = *(longlong **)(lVar4 + uVar7);
        if (plVar1 != (longlong *)0x0) {
          lVar4 = *plVar1;
          if (lVar4 != 0) {
            FUN_1803f9860(lVar4);
            FUN_18074b280(lVar4);
          }
          *plVar1 = 0;
          plVar1[2] = (longlong)rglVarString::vftable;
          if (plVar1[3] != 0) {
            FUN_18074b280();
          }
          plVar1[3] = 0;
          *(undefined4 *)(plVar1 + 5) = 0;
          plVar1[2] = (longlong)rglString_base::vftable;
          FUN_18074b280(plVar1);
        }
        *(undefined8 *)(uVar7 + *plVar8) = 0;
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        lVar4 = *plVar8;
        uVar7 = uVar7 + 8;
      } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(plVar8[1] - lVar4 >> 3));
    }
    plVar8[1] = lVar4;
    plVar8 = plVar8 + 4;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  lVar9 = param_1 + 0x22a0;
  puVar3 = *(undefined8 **)(param_1 + 0x22b0);
  while (puVar3 != (undefined8 *)0x0) {
    tree_destroy_varstring_nodes_rec(lVar9,*puVar3);
    puVar2 = (undefined8 *)puVar3[1];
    meta_mesh_node_destructor(puVar3);
    FUN_18074b280(puVar3);
    puVar3 = puVar2;
  }
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(param_1 + 0x22a8) = lVar9;
  *(undefined8 *)(param_1 + 0x22b0) = 0;
  *(undefined1 *)(param_1 + 0x22b8) = 0;
  *(undefined8 *)(param_1 + 0x22c0) = 0;
  lVar4 = param_1 + 0x2220;
  tree_destroy_pointer_nodes_rec(lVar4,*(undefined8 *)(param_1 + 0x2230));
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(param_1 + 0x2228) = lVar4;
  *(undefined8 *)(param_1 + 0x2230) = 0;
  *(undefined1 *)(param_1 + 0x2238) = 0;
  *(undefined8 *)(param_1 + 0x2240) = 0;
  _Mtx_destroy_in_situ();
  if (*(longlong **)(param_1 + 9000) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 9000) + 0x38))();
  }
  _Mtx_destroy_in_situ();
  tree_destroy_varstring_tree(lVar9);
  _Mtx_destroy_in_situ();
  tree_destroy_pointer_nodes_rec(lVar4,*(undefined8 *)(param_1 + 0x2230));
  vector_release_pointers();
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x2180),0x20,4,free_if_nonnull);
  _Mtx_destroy_in_situ();
  vector_release_pointers();
  vector_release_pointers();
  if (*(longlong *)(param_1 + 0x20b0) != 0) {
    FUN_18074b280();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xb0),0x20,0x100,free_if_nonnull);
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803fb1f0 @ 0x1803fb1f0 */

void FUN_1803fb1f0(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int *piVar3;
  uint uVar4;
  longlong lVar5;
  int **ppiVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  longlong *plVar18;
  int iVar19;
  ulonglong uVar20;
  longlong lVar21;
  int local_res10;
  longlong local_80;
  longlong local_78;
  int *local_68;
  longlong local_60;
  int *local_58;
  longlong local_50;
  
  plVar18 = (longlong *)(param_1 + 0x2180);
  local_78 = 4;
  do {
    lVar5 = (longlong)(int)(plVar18[1] - *plVar18 >> 3);
    local_80 = 0;
    if (0 < lVar5) {
      do {
        plVar1 = *(longlong **)(*plVar18 + local_80 * 8);
        iVar16 = (int)plVar1[6];
        if ((((iVar16 == -1) ||
             (lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x2168) + 0x994d0), lVar15 == 0)) ||
            (*(char *)(*(longlong *)(lVar15 + 0x80 + (longlong)iVar16 * 8) + 0x152) != '\0')) &&
           (lVar15 = *plVar1, -1 < *(int *)(lVar15 + 0x50))) {
          if (*(char *)(lVar15 + 0x161) == '\0') {
            iVar16 = (int)((*(longlong *)(lVar15 + 0x88) - *(longlong *)(lVar15 + 0x80)) / 0x28);
          }
          else {
            iVar16 = (int)*(undefined8 *)(lVar15 + 0x168);
          }
          if ((iVar16 != 0) && (*(int *)(lVar15 + 0x54) != 0)) {
            puVar2 = *(undefined8 **)(lVar15 + 0xf8);
            for (puVar10 = *(undefined8 **)(lVar15 + 0xf0); puVar10 != puVar2; puVar10 = puVar10 + 1
                ) {
              (**(code **)(*(longlong *)*puVar10 + 0x1c0))((longlong *)*puVar10,0xffffffff);
            }
            iVar16 = (int)((*(int *)(param_1 + 0x2174) >> 0x1f & 3U) + *(int *)(param_1 + 0x2174))
                     >> 2;
            uVar4 = (int)(*(int *)(param_1 + 0x2178) + (*(int *)(param_1 + 0x2178) >> 0x1f & 3U)) >>
                    2;
            local_res10 = 0;
            if (0 < iVar16) {
              do {
                iVar19 = 0;
                if (0 < (int)uVar4) {
                  uVar20 = (ulonglong)uVar4;
                  do {
                    iVar11 = local_res10 * 4;
                    lVar21 = 4;
                    do {
                      iVar12 = 0;
                      do {
                        uVar14 = (ulonglong)(uint)(iVar19 + iVar12);
                        lVar7 = *(longlong *)(lVar15 + 0x130);
                        iVar17 = iVar11 * *(int *)(lVar15 + 0x58) + iVar19 + iVar12;
                        uVar9 = (ulonglong)(longlong)iVar17 % (ulonglong)*(uint *)(lVar15 + 0x138);
                        for (piVar3 = *(int **)(lVar7 + uVar9 * 8); piVar3 != (int *)0x0;
                            piVar3 = *(int **)(piVar3 + 4)) {
                          if (iVar17 == *piVar3) {
                            if (piVar3 != (int *)0x0) {
                              lVar8 = *(longlong *)(lVar15 + 0x138);
                              local_68 = piVar3;
                              ppiVar6 = &local_68;
                              local_60 = lVar7 + uVar9 * 8;
                              goto LAB_1803fb3f0;
                            }
                            break;
                          }
                        }
                        lVar8 = *(longlong *)(lVar15 + 0x138);
                        local_58 = *(int **)(lVar7 + lVar8 * 8);
                        ppiVar6 = &local_58;
                        local_50 = lVar7 + lVar8 * 8;
LAB_1803fb3f0:
                        if ((*ppiVar6 != *(int **)(lVar7 + lVar8 * 8)) &&
                           (lVar7 = FUN_1803f9680(lVar15,iVar11,uVar14),
                           *(longlong *)(lVar7 + 0x108) != 0)) {
                          lVar8 = FUN_1803f9680(lVar15,iVar11,uVar14 & 0xffffffff);
                          for (lVar7 = *(longlong *)(lVar8 + 0x120); lVar7 != lVar8 + 0x118;
                              lVar7 = FUN_180772760(lVar7)) {
                            (**(code **)(**(longlong **)(lVar7 + 0x20) + 0x1c0))();
                          }
                        }
                        iVar12 = iVar12 + 1;
                      } while (iVar12 < 4);
                      iVar11 = iVar11 + 1;
                      lVar21 = lVar21 + -1;
                    } while (lVar21 != 0);
                    iVar19 = iVar19 + 4;
                    uVar20 = uVar20 - 1;
                  } while (uVar20 != 0);
                }
                local_res10 = local_res10 + 1;
              } while (local_res10 < iVar16);
            }
          }
        }
        local_80 = local_80 + 1;
      } while (local_80 < lVar5);
    }
    lVar5 = 0;
    plVar18 = plVar18 + 4;
    local_78 = local_78 + -1;
    if (local_78 == 0) {
      lVar15 = *(longlong *)(param_1 + 9000);
      local_res10 = 0;
      lVar21 = *(longlong *)(lVar15 + 0xd0);
      if (*(longlong *)(lVar15 + 0xd8) - lVar21 >> 3 != 0) {
        do {
          uVar9 = 0;
          lVar21 = *(longlong *)(lVar5 + lVar21);
          lVar7 = *(longlong *)(lVar21 + 0x10);
          uVar20 = uVar9;
          if (*(longlong *)(lVar21 + 0x18) - lVar7 >> 4 != 0) {
            do {
              uVar13 = 0;
              lVar7 = **(longlong **)(uVar20 + 8 + lVar7);
              uVar14 = uVar13;
              if (*(longlong *)(lVar7 + 0x40) - *(longlong *)(lVar7 + 0x38) >> 4 != 0) {
                do {
                  mesh_update_material_layers(*(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar14));
                  uVar4 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar4;
                  uVar14 = uVar14 + 0x10;
                } while ((ulonglong)(longlong)(int)uVar4 <
                         (ulonglong)(*(longlong *)(lVar7 + 0x40) - *(longlong *)(lVar7 + 0x38) >> 4)
                        );
              }
              lVar7 = *(longlong *)(lVar21 + 0x10);
              uVar4 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar4;
              uVar20 = uVar20 + 0x10;
            } while ((ulonglong)(longlong)(int)uVar4 <
                     (ulonglong)(*(longlong *)(lVar21 + 0x18) - lVar7 >> 4));
          }
          FUN_180533a40(*(undefined8 *)(lVar5 + *(longlong *)(lVar15 + 0xd0)));
          lVar5 = lVar5 + 8;
          lVar21 = *(longlong *)(lVar15 + 0xd0);
          local_res10 = local_res10 + 1;
        } while ((ulonglong)(longlong)local_res10 <
                 (ulonglong)(*(longlong *)(lVar15 + 0xd8) - lVar21 >> 3));
      }
      uVar9 = 0;
      lVar5 = *(longlong *)(param_1 + 0x2168);
      plVar18 = (longlong *)(param_1 + 0x20d0);
      plVar1 = *(longlong **)(lVar5 + 0x588);
      uVar20 = uVar9;
      if (*(longlong *)(param_1 + 0x20d8) - *plVar18 >> 3 != 0) {
        do {
          (**(code **)(*plVar1 + 0x90))(plVar1,*(undefined8 *)(*plVar18 + uVar20));
          uVar20 = uVar20 + 8;
          uVar4 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar4;
        } while ((ulonglong)(longlong)(int)uVar4 <
                 (ulonglong)(*(longlong *)(param_1 + 0x20d8) - *plVar18 >> 3));
        lVar5 = *(longlong *)(param_1 + 0x2168);
      }
      lVar15 = 0;
      plVar1 = *(longlong **)(lVar5 + 0x590);
      if ((plVar1 != (longlong *)0x0) &&
         (*(longlong *)(param_1 + 0x20f8) - *(longlong *)(param_1 + 0x20f0) >> 3 != 0)) {
        iVar16 = 0;
        do {
          (**(code **)(*plVar1 + 0x90))
                    (plVar1,*(undefined8 *)(lVar15 + *(longlong *)(param_1 + 0x20f0)));
          lVar15 = lVar15 + 8;
          iVar16 = iVar16 + 1;
        } while ((ulonglong)(longlong)iVar16 <
                 (ulonglong)(*(longlong *)(param_1 + 0x20f8) - *(longlong *)(param_1 + 0x20f0) >> 3)
                );
      }
      vector_clear_pointers(plVar18);
      vector_clear_pointers(param_1 + 0x20f0);
      return;
    }
  } while( true );
}




/* FUN_1803fb700 @ 0x1803fb700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803fb700(longlong param_1)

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
  undefined1 *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar10 = DAT_180b27364;
  fVar9 = DAT_180b2731c;
  fVar8 = DAT_180b272d0;
  fVar7 = DAT_180b27278;
  fVar6 = DAT_180b27268;
  fVar5 = DAT_180b27238;
  fVar4 = DAT_180b27214;
  fVar3 = DAT_180b271c8;
  fVar2 = DAT_180b27114;
  fVar1 = DAT_180b26fb0;
  iVar12 = 10;
  puVar11 = (undefined1 *)(param_1 + 9);
  fVar13 = (float)((int)(*(int *)(DAT_180d91da8 + 0xe0) +
                        (*(int *)(DAT_180d91da8 + 0xe0) >> 0x1f & 3U)) >> 2);
  fVar16 = fVar13 * _DAT_180b273c4 + _DAT_180b273fc;
  fVar15 = fVar13 * _DAT_180b27344 + _DAT_180b273bc;
  do {
    fVar14 = (float)(iVar12 + -10);
    if (fVar14 <= fVar16) {
      if (fVar14 <= fVar15) {
        if (fVar14 <= fVar13 * fVar9 + fVar10) {
          if (fVar14 <= fVar13 * fVar6 + fVar8) {
            if (fVar14 <= fVar13 * fVar4 + fVar7) {
              if (fVar14 <= fVar13 * fVar3 + fVar5) {
                puVar11[-1] = fVar13 * fVar1 + fVar2 < fVar14;
              }
              else {
                puVar11[-1] = 2;
              }
            }
            else {
              puVar11[-1] = 3;
            }
          }
          else {
            puVar11[-1] = 4;
          }
        }
        else {
          puVar11[-1] = 5;
        }
      }
      else {
        puVar11[-1] = 6;
      }
    }
    else {
      puVar11[-1] = 7;
    }
    fVar14 = (float)(iVar12 + -5);
    if (fVar14 <= fVar16) {
      if (fVar14 <= fVar15) {
        if (fVar14 <= fVar13 * fVar9 + fVar10) {
          if (fVar14 <= fVar13 * fVar6 + fVar8) {
            if (fVar14 <= fVar13 * fVar4 + fVar7) {
              if (fVar14 <= fVar13 * fVar3 + fVar5) {
                *puVar11 = fVar13 * fVar1 + fVar2 < fVar14;
              }
              else {
                *puVar11 = 2;
              }
            }
            else {
              *puVar11 = 3;
            }
          }
          else {
            *puVar11 = 4;
          }
        }
        else {
          *puVar11 = 5;
        }
      }
      else {
        *puVar11 = 6;
      }
    }
    else {
      *puVar11 = 7;
    }
    fVar14 = (float)iVar12;
    if (fVar14 <= fVar16) {
      if (fVar14 <= fVar15) {
        if (fVar14 <= fVar13 * fVar9 + fVar10) {
          if (fVar14 <= fVar13 * fVar6 + fVar8) {
            if (fVar14 <= fVar13 * fVar4 + fVar7) {
              if (fVar14 <= fVar13 * fVar3 + fVar5) {
                puVar11[1] = fVar13 * fVar1 + fVar2 < fVar14;
              }
              else {
                puVar11[1] = 2;
              }
            }
            else {
              puVar11[1] = 3;
            }
          }
          else {
            puVar11[1] = 4;
          }
        }
        else {
          puVar11[1] = 5;
        }
      }
      else {
        puVar11[1] = 6;
      }
    }
    else {
      puVar11[1] = 7;
    }
    fVar14 = (float)(iVar12 + 5);
    if (fVar14 <= fVar16) {
      if (fVar14 <= fVar15) {
        if (fVar14 <= fVar13 * fVar9 + fVar10) {
          if (fVar14 <= fVar13 * fVar6 + fVar8) {
            if (fVar14 <= fVar13 * fVar4 + fVar7) {
              if (fVar14 <= fVar13 * fVar3 + fVar5) {
                puVar11[2] = fVar13 * fVar1 + fVar2 < fVar14;
              }
              else {
                puVar11[2] = 2;
              }
            }
            else {
              puVar11[2] = 3;
            }
          }
          else {
            puVar11[2] = 4;
          }
        }
        else {
          puVar11[2] = 5;
        }
      }
      else {
        puVar11[2] = 6;
      }
    }
    else {
      puVar11[2] = 7;
    }
    iVar12 = iVar12 + 0x14;
    puVar11 = puVar11 + 4;
  } while (iVar12 < 0x28a);
  return;
}




/* FUN_1803fba70 @ 0x1803fba70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803fba70(longlong param_1,longlong param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  int **ppiVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  int *piVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_268 [32];
  int local_248;
  int local_244;
  int local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float local_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined4 uStack_1f4;
  int *local_1f0;
  longlong local_1e8;
  int *local_1e0;
  longlong local_1d8;
  int local_1d0 [2];
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 local_1b0 [24];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  ulonglong local_d8;
  
  fVar5 = DAT_180b26c6c;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_244 = 0;
  iVar19 = (int)((*(int *)(param_1 + 0x2174) >> 0x1f & 3U) + *(int *)(param_1 + 0x2174)) >> 2;
  iVar10 = (int)(*(int *)(param_1 + 0x2178) + (*(int *)(param_1 + 0x2178) >> 0x1f & 3U)) >> 2;
  local_248 = iVar10;
  local_240 = iVar19;
  if (0 < iVar19) {
    do {
      uVar9 = _UNK_180b28928;
      uVar8 = _DAT_180b28920;
      uVar7 = _UNK_180b28628;
      uVar6 = _DAT_180b28620;
      iVar21 = 0;
      if (0 < iVar10) {
        do {
          iVar19 = local_244 * 4;
          local_238 = CONCAT44(_UNK_180b28864,_DAT_180b28860);
          uStack_230 = CONCAT44(_UNK_180b2886c,_UNK_180b28868);
          lVar20 = 4;
          local_228 = uVar8;
          uStack_220 = uVar9;
          uStack_220._0_4_ = (float)uVar9;
          local_228._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
          local_228._0_4_ = (float)uVar8;
          fVar31 = _DAT_180b28860;
          fVar34 = local_228._4_4_;
          fVar30 = (float)local_228;
          fVar35 = (float)uStack_220;
          fVar33 = _UNK_180b28868;
          fVar32 = _UNK_180b28864;
          local_228 = uVar8;
          uStack_220 = uVar9;
          do {
            iVar10 = 0;
            do {
              lVar16 = *(longlong *)(param_2 + 0x130);
              iVar17 = *(int *)(param_2 + 0x58) * iVar19 + iVar21 * 4 + iVar10;
              uVar14 = (ulonglong)(longlong)iVar17 % (ulonglong)*(uint *)(param_2 + 0x138);
              piVar3 = *(int **)(lVar16 + uVar14 * 8);
              for (piVar4 = piVar3; piVar4 != (int *)0x0; piVar4 = *(int **)(piVar4 + 4)) {
                if (iVar17 == *piVar4) {
                  if (piVar4 != (int *)0x0) {
                    lVar18 = *(longlong *)(param_2 + 0x138);
                    local_1f0 = piVar4;
                    ppiVar11 = &local_1f0;
                    local_1e8 = lVar16 + uVar14 * 8;
                    goto LAB_1803fbc21;
                  }
                  break;
                }
              }
              lVar18 = *(longlong *)(param_2 + 0x138);
              local_1e0 = *(int **)(lVar16 + lVar18 * 8);
              ppiVar11 = &local_1e0;
              local_1d8 = lVar16 + lVar18 * 8;
LAB_1803fbc21:
              piVar4 = *(int **)(lVar16 + lVar18 * 8);
              if (*ppiVar11 != piVar4) {
                for (; (piVar15 = piVar4, piVar3 != (int *)0x0 &&
                       (piVar15 = piVar3, iVar17 != *piVar3)); piVar3 = *(int **)(piVar3 + 4)) {
                }
                if (piVar15 == piVar4) {
                  uVar12 = crash_write_dump(DAT_180d9d9a8,0x178,8,
                                         CONCAT71((int7)((ulonglong)lVar16 >> 8),3));
                  local_1d0[0] = iVar17;
                  local_1c8 = FUN_1803f9540(uVar12,*(undefined8 *)(param_2 + 0x68));
                  puVar13 = (undefined8 *)FUN_180406e00(param_2 + 0x128,local_1b0,local_1d0);
                  local_1c0 = *(undefined4 *)puVar13;
                  uStack_1bc = *(undefined4 *)((longlong)puVar13 + 4);
                  piVar15 = (int *)*puVar13;
                  uStack_1b8 = *(undefined4 *)(puVar13 + 1);
                  uStack_1b4 = *(undefined4 *)((longlong)puVar13 + 0xc);
                }
                lVar16 = *(longlong *)(piVar15 + 2);
                if (*(float *)(lVar16 + 0x48) != 0.0) {
                  fVar25 = *(float *)(lVar16 + 0x18);
                  fVar22 = *(float *)(lVar16 + 0x28);
                  if (fVar25 <= fVar22) {
                    if (fVar25 < fVar31) {
                      fVar31 = fVar25;
                    }
                    if (*(float *)(lVar16 + 0x1c) < fVar32) {
                      fVar32 = *(float *)(lVar16 + 0x1c);
                    }
                    if (*(float *)(lVar16 + 0x20) < fVar33) {
                      fVar33 = *(float *)(lVar16 + 0x20);
                    }
                    if (fVar30 < fVar22) {
                      local_228 = CONCAT44(local_228._4_4_,fVar22);
                      fVar30 = fVar22;
                    }
                    fVar25 = *(float *)(lVar16 + 0x2c);
                    if (fVar34 < fVar25) {
                      local_228 = CONCAT44(fVar25,(float)local_228);
                      fVar34 = fVar25;
                    }
                    fVar25 = *(float *)(lVar16 + 0x30);
                    if (fVar35 < fVar25) {
                      uStack_220 = CONCAT44(uStack_220._4_4_,fVar25);
                      fVar35 = fVar25;
                    }
                  }
                }
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < 4);
            iVar19 = iVar19 + 1;
            uStack_230 = CONCAT44(uStack_230._4_4_,fVar33);
            local_238 = CONCAT44(fVar32,fVar31);
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
          if (fVar30 < fVar31) {
            fVar31 = 0.0;
            fVar32 = 0.0;
            fVar33 = 0.0;
            fVar34 = 0.0;
            local_208 = 0.0;
            uVar26 = 0;
            uVar27 = 0;
            uVar28 = 0;
            uVar29 = 0;
            fVar24 = 0.0;
            fVar23 = 0.0;
            fVar22 = 0.0;
            fVar25 = 0.0;
            local_238 = 0;
            uStack_230 = 0;
            local_228 = 0;
            uStack_220 = 0;
          }
          else {
            fVar25 = 3.4028235e+38;
            fVar23 = (fVar34 + fVar32) * fVar5;
            fVar24 = (fVar30 + fVar31) * fVar5;
            fVar22 = (fVar35 + fVar33) * fVar5;
            uStack_1f4 = 0x7f7fffff;
            local_208 = SQRT((fVar34 - fVar23) * (fVar34 - fVar23) +
                             (fVar30 - fVar24) * (fVar30 - fVar24) +
                             (fVar35 - fVar22) * (fVar35 - fVar22));
            uVar26 = (float)local_228;
            uVar27 = local_228._4_4_;
            uVar28 = (float)uStack_220;
            uVar29 = uStack_220._4_4_;
            fVar34 = uStack_230._4_4_;
            local_200 = fVar24;
            fStack_1fc = fVar23;
            fStack_1f8 = fVar22;
          }
          local_198 = _DAT_180b28620;
          uStack_190 = _UNK_180b28628;
          local_178 = _DAT_180b28620;
          uStack_170 = _UNK_180b28628;
          local_168 = DAT_180ae2660;
          uStack_164 = DAT_180ae2664;
          uStack_160 = DAT_180ae2668;
          uStack_15c = _UNK_180ae266c;
          local_158 = DAT_180ae2660;
          uStack_154 = DAT_180ae2664;
          uStack_150 = DAT_180ae2668;
          uStack_14c = _UNK_180ae266c;
          local_148 = DAT_180ae2660;
          uStack_144 = DAT_180ae2664;
          uStack_140 = DAT_180ae2668;
          uStack_13c = _UNK_180ae266c;
          local_138 = DAT_180ae2660;
          uStack_134 = DAT_180ae2664;
          uStack_130 = DAT_180ae2668;
          uStack_12c = _UNK_180ae266c;
          local_128 = DAT_180ae2660;
          uStack_124 = DAT_180ae2664;
          uStack_120 = DAT_180ae2668;
          uStack_11c = _UNK_180ae266c;
          local_118 = DAT_180ae2660;
          uStack_114 = DAT_180ae2664;
          uStack_110 = DAT_180ae2668;
          uStack_10c = _UNK_180ae266c;
          local_108 = DAT_180ae2660;
          uStack_104 = DAT_180ae2664;
          uStack_100 = DAT_180ae2668;
          uStack_fc = _UNK_180ae266c;
          local_f8 = DAT_180ae2660;
          uStack_f4 = DAT_180ae2664;
          uStack_f0 = DAT_180ae2668;
          uStack_ec = _UNK_180ae266c;
          local_e8 = 0;
          local_188 = uVar6;
          uStack_180 = uVar7;
          local_218 = fVar24;
          fStack_214 = fVar23;
          fStack_210 = fVar22;
          fStack_20c = fVar25;
          FUN_180737070(&local_198,&local_238,&DAT_180ae2670);
          lVar20 = (longlong)(*(int *)(param_2 + 0x60) * local_244 + iVar21) * 0x130 +
                   *(longlong *)(param_2 + 0x158);
          *(undefined8 *)(lVar20 + 8) = local_198;
          *(undefined8 *)(lVar20 + 0x10) = uStack_190;
          *(undefined8 *)(lVar20 + 0x18) = local_188;
          *(undefined8 *)(lVar20 + 0x20) = uStack_180;
          *(undefined8 *)(lVar20 + 0x28) = local_178;
          *(undefined8 *)(lVar20 + 0x30) = uStack_170;
          *(ulonglong *)(lVar20 + 0x38) = CONCAT44(uStack_164,local_168);
          *(ulonglong *)(lVar20 + 0x40) = CONCAT44(uStack_15c,uStack_160);
          *(ulonglong *)(lVar20 + 0x48) = CONCAT44(uStack_154,local_158);
          *(ulonglong *)(lVar20 + 0x50) = CONCAT44(uStack_14c,uStack_150);
          *(ulonglong *)(lVar20 + 0x58) = CONCAT44(uStack_144,local_148);
          *(ulonglong *)(lVar20 + 0x60) = CONCAT44(uStack_13c,uStack_140);
          *(ulonglong *)(lVar20 + 0x68) = CONCAT44(uStack_134,local_138);
          *(ulonglong *)(lVar20 + 0x70) = CONCAT44(uStack_12c,uStack_130);
          *(ulonglong *)(lVar20 + 0x78) = CONCAT44(uStack_124,local_128);
          *(ulonglong *)(lVar20 + 0x80) = CONCAT44(uStack_11c,uStack_120);
          *(ulonglong *)(lVar20 + 0x88) = CONCAT44(uStack_114,local_118);
          *(ulonglong *)(lVar20 + 0x90) = CONCAT44(uStack_10c,uStack_110);
          *(ulonglong *)(lVar20 + 0x98) = CONCAT44(uStack_104,local_108);
          *(ulonglong *)(lVar20 + 0xa0) = CONCAT44(uStack_fc,uStack_100);
          *(ulonglong *)(lVar20 + 0xa8) = CONCAT44(uStack_f4,local_f8);
          *(ulonglong *)(lVar20 + 0xb0) = CONCAT44(uStack_ec,uStack_f0);
          *(undefined8 *)(lVar20 + 0xb8) = local_e8;
          lVar20 = *(longlong *)(param_2 + 0x158);
          iVar19 = *(int *)(param_2 + 0x60) * local_244 + iVar21;
          iVar21 = iVar21 + 1;
          lVar16 = (longlong)iVar19 * 0x130;
          pfVar1 = (float *)(lVar16 + 0xc0 + lVar20);
          *pfVar1 = fVar31;
          pfVar1[1] = fVar32;
          pfVar1[2] = fVar33;
          pfVar1[3] = fVar34;
          puVar2 = (undefined4 *)(lVar16 + 0xd0 + lVar20);
          *puVar2 = uVar26;
          puVar2[1] = uVar27;
          puVar2[2] = uVar28;
          puVar2[3] = uVar29;
          pfVar1 = (float *)(lVar16 + 0xe0 + lVar20);
          *pfVar1 = fVar24;
          pfVar1[1] = fVar23;
          pfVar1[2] = fVar22;
          pfVar1[3] = fVar25;
          *(float *)(lVar16 + 0xf0 + lVar20) = local_208;
          iVar19 = local_240;
          iVar10 = local_248;
        } while (iVar21 < local_248);
      }
      local_244 = local_244 + 1;
    } while (local_244 < iVar19);
  }
  return;
}




/* FUN_1803fc030 @ 0x1803fc030 */

void FUN_1803fc030(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  
  iVar1 = _Mtx_lock(param_1 + 0x2110);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  plVar4 = (longlong *)(param_1 + 0x2180);
  lVar5 = 4;
  do {
    lVar2 = *plVar4;
    iVar1 = 0;
    if (plVar4[1] - lVar2 >> 3 != 0) {
      lVar3 = 0;
      do {
        lVar2 = **(longlong **)(lVar3 + lVar2);
        if (lVar2 != 0) {
          FUN_1803f9ad0(lVar2);
          *(undefined1 *)(lVar2 + 0x161) = 0;
        }
        lVar2 = *plVar4;
        iVar1 = iVar1 + 1;
        lVar3 = lVar3 + 8;
      } while ((ulonglong)(longlong)iVar1 < (ulonglong)(plVar4[1] - lVar2 >> 3));
    }
    plVar4 = plVar4 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  iVar1 = _Mtx_unlock(param_1 + 0x2110);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_1803fc110 @ 0x1803fc110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803fc110(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  double dVar3;
  undefined8 uVar4;
  uint uVar5;
  LARGE_INTEGER LVar6;
  undefined1 uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined4 **local_res18;
  LARGE_INTEGER local_res20;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar10;
  longlong local_98;
  LARGE_INTEGER local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 *local_60 [2];
  code *local_50;
  code *local_48;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  local_88 = 0xfffffffffffffffe;
  if ((*(char *)(DAT_180d91cf0 + 0x163) != '\0') &&
     (*(int *)(*(longlong *)(param_2 + 0x8580) + 0x130) != 0)) {
    *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(*(longlong *)(param_1 + 0x2168) + 0x342c);
    FUN_1803fdbb0();
    uVar7 = 0;
    if ((*(int *)(*(longlong *)(param_1 + 0x2168) + 0x2aa8) == 7) &&
       (*(int *)(param_1 + 0x2164) < 2)) {
      *(int *)(param_1 + 0x2164) = *(int *)(param_1 + 0x2164) + 1;
      uVar7 = 1;
    }
    lVar8 = ((longlong)*(int *)(*(longlong *)(param_1 + 0x2168) + 0x342c) + 0x10c) * 0x20;
    FUN_180534160(*(undefined8 *)(param_1 + 9000),param_2,
                  *(longlong *)(lVar8 + 8 + param_1) - *(longlong *)(lVar8 + param_1) >> 3 &
                  0xffffffff,*(undefined1 *)(param_1 + 0x2334),
                  CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x2160)),uVar7);
    *(undefined1 *)(param_1 + 0x2334) = 0;
    uVar4 = DAT_180d8dce8;
    if (*(int *)(DAT_180d95e50 + 0x380) == 0) {
      local_res20.QuadPart = (LONGLONG)&local_res18;
      local_res18 = *(undefined4 ***)(param_1 + 9000);
      if (local_res18 != (undefined4 **)0x0) {
        (**(code **)(*local_res18 + 10))();
      }
      thread_pool_submit_task(uVar4,&local_res18);
    }
    else {
      plVar1 = *(longlong **)(param_1 + 9000);
      if ((undefined **)*plVar1 == rglFlora_render_task::vftable) {
        uStack_78 = plVar1[0x19];
        plVar9 = (longlong *)
                 (((longlong)*(int *)(*(longlong *)(uStack_78 + 0x2168) + 0x342c) + 0x10c) * 0x20 +
                 uStack_78);
        LVar6 = DAT_180d9d9e0;
        if (DAT_180d9d9e0.QuadPart == 0) {
          QueryPerformanceCounter(&local_res20);
          uStack_78 = plVar1[0x19];
          LVar6 = local_res20;
        }
        dVar3 = (double)(LVar6.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
        local_98 = plVar1[0x1e];
        uVar5 = *(int *)(uStack_78 + 0x2160) + 1U & 0x80000001;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
        }
        *(uint *)(uStack_78 + 0x2160) = uVar5;
        lVar8 = plVar9[1];
        lVar2 = *plVar9;
        local_res18 = local_60;
        local_70 = &local_98;
        uStack_68 = plVar1 + 0x1a;
        local_50 = FUN_1804082a0;
        local_48 = FUN_1804081d0;
        local_80 = plVar9;
        local_60[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
        *local_60[0] = (undefined4)local_80;
        local_60[0][1] = local_80._4_4_;
        local_60[0][2] = (undefined4)uStack_78;
        local_60[0][3] = uStack_78._4_4_;
        local_60[0][4] = (undefined4)local_70;
        local_60[0][5] = local_70._4_4_;
        local_60[0][6] = (undefined4)uStack_68;
        local_60[0][7] = uStack_68._4_4_;
        FUN_1801f1f90((undefined4)local_80,0,lVar8 - lVar2 >> 3 & 0xffffffff,1,0xffffffffffffffff,
                      local_60);
        LVar6 = DAT_180d9d9e0;
        if (DAT_180d9d9e0.QuadPart == 0) {
          QueryPerformanceCounter(&local_90);
          LVar6 = local_90;
        }
        plVar1[0x1f] = (longlong)
                       ((double)(LVar6.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 - dVar3);
      }
      else {
        (*(code *)((undefined **)*plVar1)[0xd])(plVar1);
      }
      plVar1 = *(longlong **)(param_1 + 9000);
      if ((undefined **)*plVar1 == rglFlora_render_task::vftable) {
        LOCK();
        *(undefined1 *)(plVar1 + 3) = 1;
        UNLOCK();
        concurrent_task_signal_cancel(plVar1 + 5);
      }
      else {
        (*(code *)((undefined **)*plVar1)[0xf])();
      }
    }
  }
  return;
}




/* FUN_1803fc430 @ 0x1803fc430 */

void FUN_1803fc430(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  uint local_res20;
  int local_168;
  uint local_164;
  longlong local_160;
  longlong local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined2 local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined8 local_10c;
  undefined8 local_104;
  undefined2 local_fc;
  int *local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined2 local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70 [2];
  longlong local_68;
  char local_60;
  int local_5c;
  float local_58;
  undefined4 local_54;
  
  lVar5 = *(longlong *)(param_2 + 0x8580);
  local_res20 = 0;
  if (*(int *)(lVar5 + 0x130) != 0) {
    local_160 = 0;
    local_140 = 0x138;
    do {
      uVar1 = *(undefined8 *)(local_140 + lVar5);
      local_88 = *(longlong *)(param_3 + 0x10);
      if (local_88 != *(longlong *)(param_3 + 0x18)) {
        do {
          plVar13 = *(longlong **)(local_88 + 8);
          local_98 = 0;
          local_164 = 1;
          lVar5 = *plVar13;
          local_90 = 8;
          local_a8 = plVar13;
          do {
            lVar2 = plVar13[3];
            lVar16 = (local_98 + ((longlong)*(int *)(param_1 + 0x2160) * 0x20 + local_160) * 8) *
                     0x20;
            if (*(longlong *)(lVar16 + 0x18 + lVar2) - *(longlong *)(lVar16 + 0x10 + lVar2) >> 5 !=
                0) {
              lVar8 = *(longlong *)(lVar5 + 0x38);
              local_168 = 0;
              if (*(longlong *)(lVar5 + 0x40) - lVar8 >> 4 != 0) {
                local_a0 = 0;
                do {
                  if ((*(uint *)(lVar8 + 8 + local_a0) & local_164) != 0) {
                    lVar8 = *(longlong *)(lVar8 + local_a0);
                    iVar14 = 0;
                    uVar11 = *(longlong *)(lVar16 + 0x18 + lVar2) -
                             *(longlong *)(lVar16 + 0x10 + lVar2) >> 5;
                    uVar10 = (uint)uVar11;
                    iVar15 = iVar14;
                    while (0 < (int)uVar10) {
                      local_128 = 0;
                      iVar9 = (int)uVar11;
                      local_f0 = 0;
                      iVar12 = 0x200;
                      if (iVar9 < 0x200) {
                        iVar12 = iVar9;
                      }
                      local_b8 = 0;
                      lVar3 = *(longlong *)(lVar8 + 0x1b8);
                      local_d0 = 0;
                      local_c8 = 0;
                      local_c0 = 0;
                      local_68 = (longlong)iVar15 * 0x20 + *(longlong *)(lVar16 + 0x10 + lVar2);
                      local_60 = *(char *)(lVar3 + 0x394);
                      local_138 = 0;
                      local_130 = 0xffffffff;
                      local_12c = 0xff00;
                      local_120 = 0xffffffffffffffff;
                      local_118 = 0xffffffff;
                      local_114 = 0xff;
                      local_110 = 0xffffffff;
                      local_104 = 0;
                      local_fc = 0x400;
                      local_e8 = 0;
                      uStack_e0 = 0;
                      local_d8 = 0;
                      local_d4 = 0;
                      if (local_60 == '\t') {
                        uVar10 = *(uint *)(lVar3 + 0x390);
                        if ((uVar10 >> 0x1e & 1) == 0) {
                          if ((uVar10 >> 0x1c & 1) == 0) {
                            uVar6 = uVar10 & 0x1000000;
                            if ((int)uVar10 < 0) {
                              if ((uVar10 >> 0x1b & 1) == 0) {
                                local_60 = (uVar6 != 0) + '\f';
                              }
                              else {
                                local_60 = (uVar6 != 0) + '\x0e';
                              }
                            }
                            else if ((uVar10 >> 0x19 & 1) == 0) {
                              local_60 = uVar6 != 0;
                            }
                            else if ((uVar10 >> 0x1b & 1) == 0) {
                              local_60 = (uVar6 != 0) + '\x02';
                            }
                            else {
                              local_60 = (uVar6 != 0) + '\a';
                            }
                          }
                          else {
                            local_60 = '\x04';
                          }
                        }
                        else {
                          local_60 = '\t';
                        }
                        *(char *)(lVar3 + 0x394) = local_60;
                      }
                      local_10c = 0x100000000;
                      local_5c = (*(int *)((longlong)plVar13 + 0xc) + 0x14) * 10 + iVar14;
                      iVar4 = (int)(*(float *)(lVar8 + 0x284) - *(float *)(lVar8 + 0x274));
                      local_54 = (undefined4)plVar13[2];
                      iVar7 = (int)(*(float *)(lVar8 + 0x288) - *(float *)(lVar8 + 0x278));
                      if (iVar4 < iVar7) {
                        iVar7 = iVar4;
                      }
                      local_f8 = local_70;
                      local_58 = (float)iVar7;
                      local_70[0] = iVar12;
                      mesh_render_submit(lVar8,uVar1,&DAT_180ae2670,0,&local_138);
                      uVar10 = iVar9 - iVar12;
                      uVar11 = (ulonglong)uVar10;
                      iVar14 = iVar14 + 1;
                      iVar15 = iVar15 + 0x200;
                      plVar13 = local_a8;
                    }
                  }
                  lVar8 = *(longlong *)(lVar5 + 0x38);
                  local_168 = local_168 + 1;
                  local_a0 = local_a0 + 0x10;
                } while ((ulonglong)(longlong)local_168 <
                         (ulonglong)(*(longlong *)(lVar5 + 0x40) - lVar8 >> 4));
              }
            }
            local_98 = local_98 + 1;
            local_164 = local_164 << 1 | (uint)((int)local_164 < 0);
            local_90 = local_90 + -1;
          } while (local_90 != 0);
          local_88 = local_88 + 0x10;
        } while (local_88 != *(longlong *)(param_3 + 0x18));
        local_90 = 0;
      }
      iVar14 = 0;
      if (*(longlong *)(param_3 + 0x38) - *(longlong *)(param_3 + 0x30) >> 4 != 0) {
        lVar5 = 0;
        do {
          local_80 = 0x3f800000;
          local_7c = 0x3f800000;
          local_78 = 0x3f800000;
          plVar13 = *(longlong **)(lVar5 + *(longlong *)(param_3 + 0x30));
          local_74 = *(undefined4 *)(lVar5 + 8 + *(longlong *)(param_3 + 0x30));
          (**(code **)(*plVar13 + 0x1a0))(plVar13,&local_80);
          local_130 = 0xffffffff;
          local_138 = 0;
          local_128 = 0;
          local_10c = 0;
          local_104 = 0;
          local_f8 = (int *)0x0;
          local_f0 = 0;
          local_d8 = 0;
          local_d4 = 0;
          local_b8 = 0;
          local_e8 = 0;
          uStack_e0 = 0;
          local_d0 = 0;
          local_c8 = 0;
          local_c0 = 0;
          local_12c = 0xff00;
          local_120 = 0xffffffffffffffff;
          local_118 = 0xffffffff;
          local_114 = 0xff;
          local_110 = 0xffffffff;
          local_fc = 0x400;
          (**(code **)(*plVar13 + 0x1d8))
                    (plVar13,uVar1,*(undefined8 *)(param_1 + 0x2168),&DAT_180ae2670,&local_138);
          lVar5 = lVar5 + 0x10;
          iVar14 = iVar14 + 1;
        } while ((ulonglong)(longlong)iVar14 <
                 (ulonglong)(*(longlong *)(param_3 + 0x38) - *(longlong *)(param_3 + 0x30) >> 4));
      }
      local_res20 = local_res20 + 1;
      local_160 = local_160 + 1;
      local_140 = local_140 + 8;
      lVar5 = *(longlong *)(param_2 + 0x8580);
    } while (local_res20 < *(uint *)(lVar5 + 0x130));
  }
  return;
}




/* FUN_1803fc950 @ 0x1803fc950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803fc950(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  float fVar1;
  uint *puVar2;
  longlong *plVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  float fVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 *puVar22;
  longlong lVar23;
  void *_Dst;
  void *pvVar24;
  undefined4 *puVar25;
  void *pvVar26;
  undefined4 *puVar27;
  int **ppiVar28;
  undefined8 uVar29;
  undefined8 *puVar30;
  int *piVar31;
  byte bVar32;
  undefined8 *puVar33;
  longlong lVar34;
  longlong lVar35;
  longlong lVar36;
  undefined4 *puVar37;
  ulonglong uVar38;
  undefined4 *puVar39;
  bool bVar40;
  uint uVar41;
  int iVar42;
  longlong lVar43;
  void *pvVar44;
  int iVar45;
  uint uVar46;
  longlong lVar47;
  longlong lVar48;
  int iVar49;
  longlong lVar50;
  int iVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  bool local_368;
  int local_364;
  longlong local_358;
  int local_350;
  ulonglong local_348;
  float local_340;
  int local_330;
  uint local_32c;
  longlong local_320;
  longlong local_318;
  float local_2f8 [2];
  longlong local_2f0;
  longlong local_2e8;
  undefined8 *local_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  int *local_2d0;
  longlong local_2c8;
  int *local_2c0;
  longlong local_2b8;
  int local_2b0 [2];
  undefined8 local_2a8;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  float fStack_27c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  float fStack_25c;
  undefined1 local_258 [32];
  undefined8 local_238 [30];
  float local_148;
  float local_144;
  float local_140;
  
  iVar49 = *(int *)(param_3 + 0x50);
  if (-1 < iVar49) {
    lVar47 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3;
    if (iVar49 == lVar47) {
      iVar49 = (int)lVar47 + -1;
    }
    lVar47 = *(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar49 * 8);
    iVar49 = (int)(*(int *)(param_1 + 0x2174) + (*(int *)(param_1 + 0x2174) >> 0x1f & 3U)) >> 2;
    iVar19 = (int)(*(int *)(param_1 + 0x2178) + (*(int *)(param_1 + 0x2178) >> 0x1f & 3U)) >> 2;
    if (*(char *)(param_3 + 0x160) != '\0') {
      if (*(char *)(param_3 + 0x161) == '\0') {
        iVar20 = (int)((*(longlong *)(param_3 + 0x88) - *(longlong *)(param_3 + 0x80)) / 0x28);
      }
      else {
        iVar20 = (int)*(undefined8 *)(param_3 + 0x168);
      }
      if ((iVar20 != 0) && (*(int *)(param_3 + 0x54) != 0)) {
        lVar35 = 2;
        puVar30 = (undefined8 *)(param_2 + 0x30);
        puVar18 = local_238;
        do {
          puVar33 = puVar18;
          puVar22 = puVar30;
          uVar29 = puVar22[1];
          uVar13 = puVar22[2];
          uVar14 = puVar22[3];
          *puVar33 = *puVar22;
          puVar33[1] = uVar29;
          uVar29 = puVar22[4];
          uVar15 = puVar22[5];
          puVar33[2] = uVar13;
          puVar33[3] = uVar14;
          uVar13 = puVar22[6];
          uVar14 = puVar22[7];
          puVar33[4] = uVar29;
          puVar33[5] = uVar15;
          uVar29 = puVar22[8];
          uVar15 = puVar22[9];
          puVar33[6] = uVar13;
          puVar33[7] = uVar14;
          uVar13 = puVar22[10];
          uVar14 = puVar22[0xb];
          puVar33[8] = uVar29;
          puVar33[9] = uVar15;
          uVar29 = puVar22[0xc];
          uVar15 = puVar22[0xd];
          puVar33[10] = uVar13;
          puVar33[0xb] = uVar14;
          uVar13 = puVar22[0xe];
          uVar14 = puVar22[0xf];
          puVar33[0xc] = uVar29;
          puVar33[0xd] = uVar15;
          puVar33[0xe] = uVar13;
          puVar33[0xf] = uVar14;
          lVar35 = lVar35 + -1;
          puVar30 = puVar22 + 0x10;
          puVar18 = puVar33 + 0x10;
        } while (lVar35 != 0);
        uVar29 = puVar22[0x11];
        uVar13 = puVar22[0x12];
        uVar14 = puVar22[0x13];
        fVar1 = *(float *)(lVar47 + 100);
        puVar33[0x10] = puVar22[0x10];
        puVar33[0x11] = uVar29;
        uVar29 = puVar22[0x14];
        uVar15 = puVar22[0x15];
        puVar33[0x12] = uVar13;
        puVar33[0x13] = uVar14;
        uVar5 = *(undefined4 *)(puVar22 + 0x16);
        uVar6 = *(undefined4 *)((longlong)puVar22 + 0xb4);
        uVar7 = *(undefined4 *)(puVar22 + 0x17);
        uVar8 = *(undefined4 *)((longlong)puVar22 + 0xbc);
        puVar33[0x14] = uVar29;
        puVar33[0x15] = uVar15;
        uVar9 = *(undefined4 *)(puVar22 + 0x18);
        uVar10 = *(undefined4 *)((longlong)puVar22 + 0xc4);
        uVar11 = *(undefined4 *)(puVar22 + 0x19);
        uVar12 = *(undefined4 *)((longlong)puVar22 + 0xcc);
        *(undefined4 *)(puVar33 + 0x16) = uVar5;
        *(undefined4 *)((longlong)puVar33 + 0xb4) = uVar6;
        *(undefined4 *)(puVar33 + 0x17) = uVar7;
        *(undefined4 *)((longlong)puVar33 + 0xbc) = uVar8;
        *(undefined4 *)(puVar33 + 0x18) = uVar9;
        *(undefined4 *)((longlong)puVar33 + 0xc4) = uVar10;
        *(undefined4 *)(puVar33 + 0x19) = uVar11;
        *(undefined4 *)((longlong)puVar33 + 0xcc) = uVar12;
        bVar32 = (byte)((uint)*(undefined4 *)(lVar47 + 0x60) >> 0x18);
        uVar41 = 0x31;
        if ((~(bVar32 >> 4) & 1) == 0) {
          uVar41 = 1;
        }
        bVar32 = bVar32 >> 5 & 1;
        local_340 = ((float)*(int *)(DAT_180d91da8 + 0xe0) * DAT_180b26a64 + DAT_180b26c6c) *
                    *(float *)(DAT_180d91cf0 + 0x40c);
        if ((*(char *)(*(longlong *)(param_1 + 0x2168) + 0x43ba) == '\0') ||
           (*(int *)(DAT_180d95e50 + 0x7e0) != 0)) {
          local_340 = DAT_180b27598;
        }
        dVar4 = (double)FUN_180724df0();
        fVar17 = DAT_180b26e1c;
        lVar35 = *(longlong *)(param_2 + 0x8580);
        local_32c = 0;
        fVar57 = (float)dVar4;
        if (*(int *)(lVar35 + 0x130) != 0) {
          local_320 = 0;
          fVar55 = local_140;
          fVar56 = local_144;
          do {
            puVar2 = *(uint **)(lVar35 + 0x138 + local_320 * 8);
            if ((((*puVar2 & uVar41) != 0) && (puVar2[0x62] != 3)) && ((puVar2[1] >> 0x18 & 1) == 0)
               ) {
              lVar35 = *(longlong *)(puVar2 + 0x2160);
              if (((lVar35 == 0) || (*(int *)(lVar35 + 0x130) == 0)) ||
                 ((*(uint **)(lVar35 + 0x138) != puVar2 || ((puVar2[0x6fa] & 0x20) == 0)))) {
                bVar16 = false;
              }
              else {
                bVar16 = true;
              }
              fVar58 = 0.0;
              if ((puVar2[1] >> 0x14 & 1) != 0) {
                fVar58 = (float)puVar2[0x61];
              }
              local_364 = 0;
              if (0 < iVar49) {
                do {
                  local_350 = 0;
                  if (0 < iVar19) {
                    do {
                      lVar35 = *(longlong *)(param_3 + 0x158);
                      lVar43 = (longlong)(local_364 * *(int *)(param_3 + 0x60) + local_350) * 0x130;
                      lVar36 = lVar35 + 8 + lVar43;
                      lVar48 = lVar35 + 0xc0 + lVar43;
                      fVar52 = *(float *)(lVar36 + 0x20) - local_148;
                      fVar54 = *(float *)(lVar36 + 0x24) - fVar56;
                      fVar53 = *(float *)(lVar36 + 0x28) - fVar55;
                      fVar59 = fVar17;
                      if (*(int *)(lVar47 + 0x60) < 0) {
                        fVar59 = DAT_180b271b8;
                      }
                      if ((((puVar2[1] & 0x8000) == 0) && ((*puVar2 & 1) == 1)) &&
                         (*(longlong *)(lVar43 + 0x118 + lVar35) != 0)) {
                        bVar40 = true;
                      }
                      else {
                        bVar40 = false;
                      }
                      if (*(float *)(lVar48 + 0x30) != 0.0) {
                        if (bVar16) {
                          iVar20 = shape_visibility_test(*(longlong *)(param_1 + 0x2168) + 0x2c80,
                                                 puVar2 + 0xc,lVar36,lVar48,&DAT_180ae2670,fVar58,1,
                                                 (byte)puVar2[0x6fa] >> 1 & 1);
                        }
                        else {
                          iVar20 = FUN_180738dd0(puVar2 + 0xc);
                        }
                        if (iVar20 != 0) {
                          if (bVar40) {
                            if ((bVar32 != 0) ||
                               (fVar54 * fVar54 + fVar52 * fVar52 + fVar53 * fVar53 <= local_340)) {
                              lVar48 = (longlong)(local_364 * *(int *)(param_3 + 0x60) + local_350)
                                       * 0x130;
                              lVar36 = *(longlong *)(param_3 + 0x158);
                              if (*(int *)(lVar48 + 0xf4 + lVar36) == 2) {
                                if ((*(uint *)(lVar47 + 0x60) & 0x800000) == 0) {
                                  *(undefined4 *)(lVar48 + 0xf4 + lVar36) = 1;
                                  *(float *)((longlong)
                                             (local_364 * *(int *)(param_3 + 0x60) + local_350) *
                                             0x130 + 0x128 + *(longlong *)(param_3 + 0x158)) =
                                       fVar57;
                                }
                                else {
                                  *(undefined4 *)(lVar48 + 0xf4 + lVar36) = 0;
                                }
                              }
                              fVar52 = DAT_180b27698;
                              lVar48 = (longlong)(local_364 * *(int *)(param_3 + 0x60) + local_350)
                                       * 0x130;
                              lVar36 = *(longlong *)(param_3 + 0x158);
                              if (*(int *)(lVar48 + 0xf4 + lVar36) == 1) {
                                fVar53 = (fVar57 - *(float *)(lVar48 + 0x128 + lVar36)) * fVar59;
                                if (fVar53 <= DAT_180b268a0) {
                                  fVar53 = DAT_180b268a0;
                                }
                                bVar40 = (float)((uint)fVar53 ^ DAT_180b28980) < DAT_180b27698;
                                fVar53 = (float)((uint)fVar53 ^ DAT_180b28980);
                                if (bVar40) {
                                  *(undefined4 *)(lVar48 + 0xf4 + lVar36) = 0;
                                  fVar53 = fVar52;
                                }
                                local_368 = !bVar40;
                                for (lVar36 = *(longlong *)(lVar43 + 0x100 + lVar35);
                                    lVar36 != lVar35 + 0xf8 + lVar43; lVar36 = FUN_180772760(lVar36)
                                    ) {
                                  lVar48 = FUN_180533d20(param_4,*(undefined8 *)(lVar36 + 0x20));
                                  lVar48 = *(longlong *)(lVar48 + 0x18);
                                  lVar34 = ((longlong)*(int *)(param_1 + 0x2160) * 0x20 + local_320)
                                           * 0x100;
                                  iVar21 = (int)(*(longlong *)(lVar36 + 0x30) -
                                                 *(longlong *)(lVar36 + 0x28) >> 5);
                                  lVar23 = (longlong)iVar21;
                                  if (0 < iVar21) {
                                    local_358 = 0;
                                    do {
                                      puVar39 = *(undefined4 **)(lVar34 + 0x18 + lVar48);
                                      puVar37 = (undefined4 *)
                                                (local_358 + 0x10 + *(longlong *)(lVar36 + 0x28));
                                      local_268 = *puVar37;
                                      uStack_264 = puVar37[1];
                                      uStack_260 = puVar37[2];
                                      puVar37 = (undefined4 *)
                                                (local_358 + *(longlong *)(lVar36 + 0x28));
                                      uVar5 = *puVar37;
                                      uVar6 = puVar37[1];
                                      uVar7 = puVar37[2];
                                      uVar8 = puVar37[3];
                                      fStack_25c = fVar53;
                                      if (puVar39 < *(undefined4 **)(lVar34 + 0x20 + lVar48)) {
                                        *(undefined4 **)(lVar34 + 0x18 + lVar48) = puVar39 + 8;
                                        *puVar39 = uVar5;
                                        puVar39[1] = uVar6;
                                        puVar39[2] = uVar7;
                                        puVar39[3] = uVar8;
                                        puVar39[4] = local_268;
                                        puVar39[5] = uStack_264;
                                        puVar39[6] = uStack_260;
                                        puVar39[7] = fVar53;
                                      }
                                      else {
                                        puVar37 = *(undefined4 **)(lVar34 + 0x10 + lVar48);
                                        lVar50 = (longlong)puVar39 - (longlong)puVar37 >> 5;
                                        if (lVar50 == 0) {
                                          lVar50 = 1;
LAB_1803fd2af:
                                          puVar25 = (undefined4 *)
                                                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar50 << 5,
                                                                  *(undefined1 *)
                                                                   (lVar34 + 0x28 + lVar48));
                                          puVar37 = *(undefined4 **)(lVar34 + 0x10 + lVar48);
                                          puVar39 = *(undefined4 **)(lVar34 + 0x18 + lVar48);
                                        }
                                        else {
                                          lVar50 = lVar50 * 2;
                                          if (lVar50 != 0) goto LAB_1803fd2af;
                                          puVar25 = (undefined4 *)0x0;
                                        }
                                        puVar27 = puVar25;
                                        if (puVar37 != puVar39) {
                                          pvVar26 = memmove(puVar25,puVar37,
                                                            (longlong)puVar39 - (longlong)puVar37);
                                          puVar27 = (undefined4 *)
                                                    ((longlong)pvVar26 +
                                                    ((longlong)puVar39 - (longlong)puVar37 &
                                                    0xffffffffffffffe0U));
                                        }
                                        *puVar27 = uVar5;
                                        puVar27[1] = uVar6;
                                        puVar27[2] = uVar7;
                                        puVar27[3] = uVar8;
                                        puVar27[4] = local_268;
                                        puVar27[5] = uStack_264;
                                        puVar27[6] = uStack_260;
                                        puVar27[7] = fStack_25c;
                                        if (*(longlong *)(lVar34 + 0x10 + lVar48) != 0) {
                                          FUN_18074b280();
                                        }
                                        *(undefined4 **)(lVar34 + 0x10 + lVar48) = puVar25;
                                        *(undefined4 **)(lVar34 + 0x20 + lVar48) =
                                             puVar25 + lVar50 * 8;
                                        *(undefined4 **)(lVar34 + 0x18 + lVar48) = puVar27 + 8;
                                      }
                                      local_358 = local_358 + 0x20;
                                      lVar23 = lVar23 + -1;
                                    } while (lVar23 != 0);
                                  }
                                }
                                if (!bVar40) goto LAB_1803fd376;
                              }
                            }
                            else {
                              lVar48 = (longlong)(local_364 * *(int *)(param_3 + 0x60) + local_350)
                                       * 0x130;
                              lVar36 = *(longlong *)(param_3 + 0x158);
                              if (*(int *)(lVar48 + 0xf4 + lVar36) == 0) {
                                if ((*(uint *)(lVar47 + 0x60) & 0x800000) == 0) {
                                  *(undefined4 *)(lVar48 + 0xf4 + lVar36) = 1;
                                  *(float *)((longlong)
                                             (local_364 * *(int *)(param_3 + 0x60) + local_350) *
                                             0x130 + 0x128 + *(longlong *)(param_3 + 0x158)) =
                                       fVar57;
                                }
                                else {
                                  *(undefined4 *)(lVar48 + 0xf4 + lVar36) = 2;
                                }
                              }
                              local_368 = false;
                              lVar48 = (longlong)(local_364 * *(int *)(param_3 + 0x60) + local_350)
                                       * 0x130;
                              lVar36 = *(longlong *)(param_3 + 0x158);
                              fVar52 = fVar17;
                              if (*(int *)(lVar48 + 0xf4 + lVar36) == 1) {
                                local_368 = true;
                                fVar52 = (fVar57 - *(float *)(lVar48 + 0x128 + lVar36)) * fVar59;
                                if (fVar52 <= DAT_180b268a0) {
                                  fVar52 = DAT_180b268a0;
                                }
                                if (fVar17 < fVar52) {
                                  *(undefined4 *)(lVar48 + 0xf4 + lVar36) = 2;
                                  local_368 = false;
                                  fVar52 = fVar17;
                                }
                              }
                              for (lVar36 = *(longlong *)(lVar43 + 0x100 + lVar35);
                                  lVar36 != lVar35 + 0xf8 + lVar43; lVar36 = FUN_180772760(lVar36))
                              {
                                lVar23 = FUN_180533d20(param_4,*(undefined8 *)(lVar36 + 0x20));
                                lVar48 = *(longlong *)(lVar23 + 0x18);
                                *(undefined4 *)(lVar23 + 0xc) = 7;
                                local_348 = (ulonglong)
                                            (int)(*(longlong *)(lVar36 + 0x30) -
                                                  *(longlong *)(lVar36 + 0x28) >> 5);
                                lVar23 = ((longlong)*(int *)(param_1 + 0x2160) * 0x20 + local_320) *
                                         0x100;
                                pvVar26 = *(void **)(lVar23 + 0x10 + lVar48);
                                if ((ulonglong)
                                    (*(longlong *)(lVar23 + 0x20 + lVar48) - (longlong)pvVar26 >> 5)
                                    < local_348) {
                                  if (local_348 == 0) {
                                    _Dst = (void *)0x0;
                                  }
                                  else {
                                    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,local_348 << 5,
                                                                 *(undefined1 *)
                                                                  (lVar23 + 0x28 + lVar48));
                                    pvVar26 = *(void **)(lVar23 + 0x10 + lVar48);
                                  }
                                  pvVar24 = *(void **)(lVar23 + 0x18 + lVar48);
                                  pvVar44 = _Dst;
                                  if (pvVar26 != pvVar24) {
                                    uVar38 = (longlong)pvVar24 - (longlong)pvVar26;
                                    pvVar24 = memmove(_Dst,pvVar26,uVar38);
                                    pvVar26 = *(void **)(lVar23 + 0x10 + lVar48);
                                    pvVar44 = (void *)((uVar38 & 0xffffffffffffffe0) +
                                                      (longlong)pvVar24);
                                  }
                                  if (pvVar26 != (void *)0x0) {
                                    FUN_18074b280();
                                  }
                                  *(void **)(lVar23 + 0x10 + lVar48) = _Dst;
                                  *(void **)(lVar23 + 0x18 + lVar48) = pvVar44;
                                  *(void **)(lVar23 + 0x20 + lVar48) =
                                       (void *)(local_348 * 0x20 + (longlong)_Dst);
                                }
                                if (0 < (longlong)local_348) {
                                  local_358 = 0;
                                  do {
                                    puVar39 = *(undefined4 **)(lVar23 + 0x18 + lVar48);
                                    puVar30 = (undefined8 *)
                                              (local_358 + 0x10 + *(longlong *)(lVar36 + 0x28));
                                    local_288 = *(undefined4 *)puVar30;
                                    uStack_284 = *(undefined4 *)((longlong)puVar30 + 4);
                                    uVar29 = *puVar30;
                                    uStack_280 = *(undefined4 *)(puVar30 + 1);
                                    puVar37 = (undefined4 *)
                                              (local_358 + *(longlong *)(lVar36 + 0x28));
                                    uVar5 = *puVar37;
                                    uVar6 = puVar37[1];
                                    uVar7 = puVar37[2];
                                    uVar8 = puVar37[3];
                                    fStack_27c = fVar52;
                                    if (puVar39 < *(undefined4 **)(lVar23 + 0x20 + lVar48)) {
                                      *(undefined4 **)(lVar23 + 0x18 + lVar48) = puVar39 + 8;
                                      *puVar39 = uVar5;
                                      puVar39[1] = uVar6;
                                      puVar39[2] = uVar7;
                                      puVar39[3] = uVar8;
                                      *(undefined8 *)(puVar39 + 4) = uVar29;
                                      *(ulonglong *)(puVar39 + 6) = CONCAT44(fVar52,uStack_280);
                                    }
                                    else {
                                      puVar37 = *(undefined4 **)(lVar23 + 0x10 + lVar48);
                                      lVar34 = (longlong)puVar39 - (longlong)puVar37 >> 5;
                                      if (lVar34 == 0) {
                                        lVar34 = 1;
LAB_1803fd02f:
                                        puVar25 = (undefined4 *)
                                                  crash_write_memory_dump_core(DAT_180d9d9a8,lVar34 << 5,
                                                                *(undefined1 *)
                                                                 (lVar23 + 0x28 + lVar48));
                                        puVar37 = *(undefined4 **)(lVar23 + 0x10 + lVar48);
                                        puVar39 = *(undefined4 **)(lVar23 + 0x18 + lVar48);
                                      }
                                      else {
                                        lVar34 = lVar34 * 2;
                                        if (lVar34 != 0) goto LAB_1803fd02f;
                                        puVar25 = (undefined4 *)0x0;
                                      }
                                      puVar27 = puVar25;
                                      if (puVar37 != puVar39) {
                                        pvVar26 = memmove(puVar25,puVar37,
                                                          (longlong)puVar39 - (longlong)puVar37);
                                        puVar27 = (undefined4 *)
                                                  ((longlong)pvVar26 +
                                                  ((longlong)puVar39 - (longlong)puVar37 &
                                                  0xffffffffffffffe0U));
                                      }
                                      *puVar27 = uVar5;
                                      puVar27[1] = uVar6;
                                      puVar27[2] = uVar7;
                                      puVar27[3] = uVar8;
                                      puVar27[4] = local_288;
                                      puVar27[5] = uStack_284;
                                      puVar27[6] = uStack_280;
                                      puVar27[7] = fStack_27c;
                                      if (*(longlong *)(lVar23 + 0x10 + lVar48) != 0) {
                                        FUN_18074b280();
                                      }
                                      *(undefined4 **)(lVar23 + 0x10 + lVar48) = puVar25;
                                      *(undefined4 **)(lVar23 + 0x20 + lVar48) =
                                           puVar25 + lVar34 * 8;
                                      *(undefined4 **)(lVar23 + 0x18 + lVar48) = puVar27 + 8;
                                    }
                                    local_358 = local_358 + 0x20;
                                    local_348 = local_348 - 1;
                                  } while (local_348 != 0);
                                }
                              }
LAB_1803fd376:
                              if (!local_368) goto LAB_1803fda90;
                            }
                          }
                          local_330 = 0;
                          do {
                            iVar21 = local_330 + local_364 * 4;
                            local_318 = 4;
                            iVar42 = local_350 * 4;
                            do {
                              lVar35 = *(longlong *)(param_3 + 0x130);
                              iVar45 = *(int *)(param_3 + 0x58) * iVar21 + iVar42;
                              uVar38 = (ulonglong)(longlong)iVar45 %
                                       (ulonglong)*(uint *)(param_3 + 0x138);
                              for (piVar31 = *(int **)(lVar35 + uVar38 * 8); piVar31 != (int *)0x0;
                                  piVar31 = *(int **)(piVar31 + 4)) {
                                if (iVar45 == *piVar31) {
                                  if (piVar31 != (int *)0x0) {
                                    lVar36 = *(longlong *)(param_3 + 0x138);
                                    local_2d0 = piVar31;
                                    ppiVar28 = &local_2d0;
                                    local_2c8 = lVar35 + uVar38 * 8;
                                    goto LAB_1803fd420;
                                  }
                                  break;
                                }
                              }
                              lVar36 = *(longlong *)(param_3 + 0x138);
                              local_2c0 = *(int **)(lVar35 + lVar36 * 8);
                              ppiVar28 = &local_2c0;
                              local_2b8 = lVar35 + lVar36 * 8;
LAB_1803fd420:
                              if ((*ppiVar28 != *(int **)(lVar35 + lVar36 * 8)) &&
                                 (lVar35 = FUN_1803f9680(param_3,iVar21,iVar42),
                                 *(longlong *)(lVar35 + 0x108) != 0)) {
                                lVar35 = FUN_1803f9680(param_3,iVar21,iVar42);
                                lVar36 = FUN_1803f9680(param_3,iVar21,iVar42);
                                fVar53 = *(float *)(lVar35 + 0x3c) - fVar56;
                                fVar54 = *(float *)(lVar35 + 0x38) - local_148;
                                fVar52 = *(float *)(lVar35 + 0x40) - fVar55;
                                fVar52 = SQRT(fVar54 * fVar54 + fVar53 * fVar53 + fVar52 * fVar52) -
                                         *(float *)(lVar35 + 0x48);
                                if (((bVar32 == 0) || (fVar52 <= fVar1)) &&
                                   ((((-1 < *(int *)(lVar47 + 0x60) ||
                                      (0 < *(int *)(DAT_180d91da8 + 0xe0))) ||
                                     (fVar52 <= DAT_180b273c8)) &&
                                    (iVar45 = shape_visibility_test(*(longlong *)(param_1 + 0x2168) + 0x2c80
                                                            ,puVar2 + 0xc,lVar36 + 0x4c,
                                                            lVar35 + 0x18,&DAT_180ae2670,
                                                            fVar58 + fVar58,iVar20 == 2,
                                                            (byte)puVar2[0x6fa] >> 1 & 1),
                                    iVar45 != 0)))) {
                                  lVar43 = FUN_1803f9680(param_3,iVar21,iVar42);
                                  lVar36 = *(longlong *)(param_3 + 0x130);
                                  lVar35 = lVar43 + 0x118;
                                  iVar45 = *(int *)(param_3 + 0x58) * iVar21 + iVar42;
                                  for (piVar31 = *(int **)(lVar36 + ((ulonglong)(longlong)iVar45 %
                                                                    (ulonglong)
                                                                    *(uint *)(param_3 + 0x138)) * 8)
                                      ; piVar31 != (int *)0x0; piVar31 = *(int **)(piVar31 + 4)) {
                                    if (iVar45 == *piVar31) {
                                      lVar48 = *(longlong *)(param_3 + 0x138);
                                      goto LAB_1803fd5bc;
                                    }
                                  }
                                  lVar48 = *(longlong *)(param_3 + 0x138);
                                  piVar31 = *(int **)(lVar36 + lVar48 * 8);
LAB_1803fd5bc:
                                  local_2e8 = lVar35;
                                  if (piVar31 == *(int **)(lVar36 + lVar48 * 8)) {
                                    uVar29 = crash_write_dump(DAT_180d9d9a8,0x178,8,3);
                                    local_2b0[0] = iVar45;
                                    local_2a8 = FUN_1803f9540(uVar29,*(undefined8 *)(param_3 + 0x68)
                                                             );
                                    puVar30 = (undefined8 *)
                                              FUN_180406e00(param_3 + 0x128,local_258,local_2b0);
                                    piVar31 = (int *)*puVar30;
                                    uStack_2d8 = *(undefined4 *)(puVar30 + 1);
                                    uStack_2d4 = *(undefined4 *)((longlong)puVar30 + 0xc);
                                  }
                                  lVar36 = *(longlong *)(lVar43 + 0x120);
                                  local_2e0 = (undefined8 *)(*(longlong *)(piVar31 + 2) + 0x148);
                                  if (lVar36 != lVar35) {
                                    do {
                                      plVar3 = *(longlong **)(lVar36 + 0x20);
                                      puVar18 = (undefined8 *)local_2e0[2];
                                      puVar30 = local_2e0;
                                      while (puVar22 = puVar18, puVar22 != (undefined8 *)0x0) {
                                        if ((longlong *)puVar22[4] < plVar3) {
                                          puVar18 = (undefined8 *)*puVar22;
                                        }
                                        else {
                                          puVar18 = (undefined8 *)puVar22[1];
                                          puVar30 = puVar22;
                                        }
                                      }
                                      if ((puVar30 == local_2e0) ||
                                         (plVar3 < (longlong *)puVar30[4])) {
                                        puVar30 = (undefined8 *)FUN_180407310();
                                        puVar30 = (undefined8 *)*puVar30;
                                      }
                                      lVar35 = plVar3[0xb];
                                      iVar45 = (int)(*(longlong *)(lVar36 + 0x30) -
                                                     *(longlong *)(lVar36 + 0x28) >> 5);
                                      if (0 < iVar45) {
                                        lVar43 = FUN_180533d20(param_4);
                                        lVar48 = 0;
                                        lVar43 = *(longlong *)(lVar43 + 0x18) +
                                                 ((longlong)*(int *)(param_1 + 0x2160) * 0x20 +
                                                 local_320) * 0x100 + 0x10;
                                        local_2f0 = (longlong)iVar45;
                                        if (0 < iVar45) {
                                          lVar23 = 0;
                                          do {
                                            lVar34 = *(longlong *)(lVar36 + 0x28);
                                            fVar53 = modff(*(float *)(lVar23 + 4 + lVar34) +
                                                           *(float *)(lVar23 + lVar34) +
                                                           *(float *)(lVar23 + 8 + lVar34) +
                                                           *(float *)(lVar23 + 0x18 + lVar34),
                                                           local_2f8);
                                            lVar34 = *(longlong *)(lVar36 + 0x28);
                                            fVar53 = fVar53 * DAT_180b2704c;
                                            uVar46 = *(uint *)(lVar47 + 0x60);
                                            fVar55 = *(float *)(lVar23 + lVar34);
                                            fVar56 = *(float *)(lVar23 + 4 + lVar34);
                                            fVar52 = *(float *)(lVar23 + 8 + lVar34);
                                            if ((uVar46 >> 0x16 & 1) == 0) {
                                              fVar54 = 0.0;
                                            }
                                            else if (*(code **)(*plVar3 + 0x1a8) == FUN_1802bf220) {
                                              fVar54 = *(float *)((longlong)plVar3 + 0x244);
                                            }
                                            else {
                                              lVar34 = (**(code **)(*plVar3 + 0x1a8))();
                                              uVar46 = *(uint *)(lVar47 + 0x60);
                                              fVar54 = *(float *)(lVar34 + 0x30);
                                            }
                                            if (*(int *)(DAT_180d95e50 + 0x7e0) == 0) {
                                              if ((*(longlong *)(DAT_180d91cf0 + 0x440) == 0) ||
                                                 (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) +
                                                          0x110) != 3)) {
                                                iVar45 = *(int *)(param_1 + 0x2330);
                                                if (iVar45 == -1) {
                                                  fVar56 = fVar56 - local_144;
                                                  fVar55 = fVar55 - local_148;
                                                  fVar52 = fVar52 - local_140;
                                                  fVar55 = SQRT(fVar56 * fVar56 + fVar55 * fVar55 +
                                                                fVar52 * fVar52) -
                                                           ((fVar53 - fVar17) * DAT_180b271b8 +
                                                           fVar54);
                                                  if (fVar55 <= 0.0) {
                                                    fVar55 = 0.0;
                                                  }
                                                  fVar56 = fVar55 * DAT_180b26ad8;
                                                  if (DAT_180b273d4 <= fVar55 * DAT_180b26ad8) {
                                                    fVar56 = DAT_180b273d4;
                                                  }
                                                  iVar45 = (int)*(char *)((longlong)(int)fVar56 + 8
                                                                         + param_1);
                                                }
                                                if ((int)lVar35 <= iVar45) {
                                                  iVar45 = (int)lVar35 + -1;
                                                }
                                              }
                                              else {
                                                iVar45 = 0;
                                              }
                                            }
                                            else {
                                              iVar45 = 0;
                                            }
                                            lVar34 = puVar30[5];
                                            if ((puVar2[1] & 0x200000) == 0) {
                                              iVar51 = (int)*(char *)(lVar34 + 4 + lVar48 * 8);
                                            }
                                            else {
                                              iVar51 = 4;
                                              iVar45 = 4;
                                            }
                                            if ((-1 < (int)uVar46) || ((int)puVar2[0x62] < 2)) {
                                              if (iVar45 != iVar51) {
                                                fVar55 = *(float *)(lVar34 + lVar48 * 8);
                                                if (fVar55 == DAT_180b27698) {
                                                  *(float *)(lVar34 + lVar48 * 8) = fVar57;
                                                  fVar55 = fVar57;
                                                }
                                                fVar55 = (fVar57 - fVar55) * fVar59;
                                                if (fVar55 <= DAT_180b268a0) {
                                                  fVar55 = DAT_180b268a0;
                                                }
                                                if (fVar55 <= fVar17) {
                                                  puVar39 = (undefined4 *)
                                                            (*(longlong *)(lVar36 + 0x28) + lVar23);
                                                  lVar34 = (longlong)iVar45 * 0x20 + lVar43;
                                                  puVar37 = *(undefined4 **)(lVar34 + 8);
                                                  if (puVar37 < *(undefined4 **)(lVar34 + 0x10)) {
                                                    uVar5 = puVar39[1];
                                                    uVar6 = puVar39[2];
                                                    uVar7 = puVar39[3];
                                                    *puVar37 = *puVar39;
                                                    puVar37[1] = uVar5;
                                                    puVar37[2] = uVar6;
                                                    puVar37[3] = uVar7;
                                                    uVar29 = *(undefined8 *)(puVar39 + 6);
                                                    *(undefined8 *)(puVar37 + 4) =
                                                         *(undefined8 *)(puVar39 + 4);
                                                    *(undefined8 *)(puVar37 + 6) = uVar29;
                                                    *(longlong *)(lVar34 + 8) =
                                                         *(longlong *)(lVar34 + 8) + 0x20;
                                                  }
                                                  else {
                                                    FUN_180407490(lVar34);
                                                  }
                                                  lVar50 = (longlong)iVar51 * 0x20 + lVar43;
                                                  *(float *)(*(longlong *)(lVar34 + 8) + -4) =
                                                       fVar55;
                                                  puVar39 = (undefined4 *)
                                                            (*(longlong *)(lVar36 + 0x28) + lVar23);
                                                  puVar37 = *(undefined4 **)(lVar50 + 8);
                                                  if (puVar37 < *(undefined4 **)(lVar50 + 0x10)) {
                                                    uVar5 = puVar39[1];
                                                    uVar6 = puVar39[2];
                                                    uVar7 = puVar39[3];
                                                    *puVar37 = *puVar39;
                                                    puVar37[1] = uVar5;
                                                    puVar37[2] = uVar6;
                                                    puVar37[3] = uVar7;
                                                    uVar29 = *(undefined8 *)(puVar39 + 6);
                                                    *(undefined8 *)(puVar37 + 4) =
                                                         *(undefined8 *)(puVar39 + 4);
                                                    *(undefined8 *)(puVar37 + 6) = uVar29;
                                                    *(longlong *)(lVar50 + 8) =
                                                         *(longlong *)(lVar50 + 8) + 0x20;
                                                  }
                                                  else {
                                                    FUN_180407490();
                                                  }
                                                  *(uint *)(*(longlong *)(lVar50 + 8) + -4) =
                                                       (uint)fVar55 ^ DAT_180b28980;
                                                  goto LAB_1803fd9f1;
                                                }
                                                *(char *)(puVar30[5] + 4 + lVar48 * 8) =
                                                     (char)iVar45;
                                                *(undefined4 *)(puVar30[5] + lVar48 * 8) =
                                                     0xbf800000;
                                                if (-1 < (int)puVar2[0x62]) {
                                                  if (((*(uint *)(lVar47 + 0x60) >> 0x16 & 1) != 0)
                                                     && (4 < iVar45)) {
                                                    iVar45 = 4;
                                                  }
                                                  if (((int)*(uint *)(lVar47 + 0x60) < 0) &&
                                                     (2 < iVar45)) {
                                                    iVar45 = 2;
                                                  }
                                                }
                                              }
                                              puVar39 = (undefined4 *)
                                                        (*(longlong *)(lVar36 + 0x28) + lVar23);
                                              lVar34 = (longlong)iVar45 * 0x20 + lVar43;
                                              puVar37 = *(undefined4 **)(lVar34 + 8);
                                              if (puVar37 < *(undefined4 **)(lVar34 + 0x10)) {
                                                uVar5 = puVar39[1];
                                                uVar6 = puVar39[2];
                                                uVar7 = puVar39[3];
                                                *puVar37 = *puVar39;
                                                puVar37[1] = uVar5;
                                                puVar37[2] = uVar6;
                                                puVar37[3] = uVar7;
                                                uVar29 = *(undefined8 *)(puVar39 + 6);
                                                *(undefined8 *)(puVar37 + 4) =
                                                     *(undefined8 *)(puVar39 + 4);
                                                *(undefined8 *)(puVar37 + 6) = uVar29;
                                                *(longlong *)(lVar34 + 8) =
                                                     *(longlong *)(lVar34 + 8) + 0x20;
                                              }
                                              else {
                                                FUN_180407490();
                                              }
                                            }
LAB_1803fd9f1:
                                            lVar48 = lVar48 + 1;
                                            lVar23 = lVar23 + 0x20;
                                          } while (lVar48 < local_2f0);
                                        }
                                      }
                                      lVar36 = FUN_180772760(lVar36);
                                      fVar55 = local_140;
                                      fVar56 = local_144;
                                    } while (lVar36 != local_2e8);
                                  }
                                }
                              }
                              iVar42 = iVar42 + 1;
                              local_318 = local_318 + -1;
                            } while (local_318 != 0);
                            local_330 = local_330 + 1;
                          } while (local_330 < 4);
                        }
                      }
LAB_1803fda90:
                      local_350 = local_350 + 1;
                    } while (local_350 < iVar19);
                  }
                  local_364 = local_364 + 1;
                } while (local_364 < iVar49);
              }
            }
            lVar35 = *(longlong *)(param_2 + 0x8580);
            local_32c = local_32c + 1;
            local_320 = local_320 + 1;
          } while (local_32c < *(uint *)(lVar35 + 0x130));
        }
      }
    }
  }
  return;
}




/* FUN_1803fdbb0 @ 0x1803fdbb0 */

void FUN_1803fdbb0(longlong param_1)

{
  longlong lVar1;
  int local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 **local_res18;
  undefined8 uVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 *local_28 [2];
  code *local_18;
  undefined1 *local_10;
  
  uVar2 = 0xfffffffffffffffe;
  local_res10[0] = 0;
  local_res8[0] = *(int *)(*(longlong *)(param_1 + 0x2168) + 0x342c);
  local_res18 = local_28;
  local_18 = FUN_1804080f0;
  local_10 = &LAB_1804080e0;
  local_28[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
  local_40 = (undefined4)param_1;
  uStack_3c = (undefined4)((ulonglong)param_1 >> 0x20);
  *local_28[0] = local_40;
  local_28[0][1] = uStack_3c;
  *(int **)(local_28[0] + 2) = local_res8;
  *(undefined4 **)(local_28[0] + 4) = local_res10;
  lVar1 = ((longlong)local_res8[0] + 0x10c) * 0x20;
  FUN_1801f1f90(local_40,0,*(longlong *)(lVar1 + 8 + param_1) - *(longlong *)(lVar1 + param_1) >> 3,
                0x10,0xffffffffffffffff,local_28,uVar2);
  return;
}




/* FUN_1803fdc90 @ 0x1803fdc90 */

void FUN_1803fdc90(longlong *param_1,int param_2,int param_3)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  int iVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong *local_60;
  
  lVar14 = (longlong)param_2;
  do {
    if (param_3 <= lVar14) {
      return;
    }
    lVar4 = *param_1;
    lVar5 = **(longlong **)
              (*(longlong *)(((longlong)*(int *)param_1[1] + 0x10c) * 0x20 + lVar4) + lVar14 * 8);
    cVar2 = *(char *)(*(longlong *)(lVar4 + 0x2168) + 0x40980);
    if (*(int *)(lVar5 + 0x54) == 0) {
      iVar3 = *(int *)(*(longlong *)(lVar4 + 0x2168) + 0x342c);
      uVar8 = *(undefined8 *)(lVar4 + 0x2174);
      *(undefined8 *)(lVar5 + 0x54) = uVar8;
      iVar16 = (int)(((int)uVar8 >> 0x1f & 3U) + (int)uVar8) >> 2;
      *(int *)(lVar5 + 0x5c) = iVar16;
      iVar7 = (int)((ulonglong)uVar8 >> 0x20);
      iVar7 = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
      *(int *)(lVar5 + 0x60) = iVar7;
      uVar8 = FUN_180407010((longlong)(iVar7 * iVar16));
      *(undefined8 *)(lVar5 + 0x158) = uVar8;
      iVar7 = *(int *)(lVar5 + 0x50);
      if (-1 < iVar7) {
        lVar6 = *(longlong *)(DAT_180d91df8 + 200);
        lVar13 = *(longlong *)(DAT_180d91df8 + 0xd0) - lVar6 >> 3;
        iVar16 = (int)lVar13 + -1;
        if (iVar7 != lVar13) {
          iVar16 = iVar7;
        }
        if (*(longlong *)(lVar6 + (longlong)iVar16 * 8) != *(longlong *)(DAT_180d91df8 + 0xe8)) {
          iVar16 = (int)lVar13 + -1;
          if (iVar7 != lVar13) {
            iVar16 = iVar7;
          }
          lVar6 = *(longlong *)
                   (*(longlong *)(lVar6 + (longlong)iVar16 * 8) + 0x70 + (longlong)iVar3 * 8);
          plVar1 = (longlong *)(lVar5 + 0xf0);
          vector_clear_pointers(plVar1);
          uVar17 = 0;
          while( true ) {
            plVar10 = (longlong *)0x0;
            if (cVar2 == '\0') {
              lVar13 = *(longlong *)(lVar6 + 0x10) - *(longlong *)(lVar6 + 8);
            }
            else {
              lVar13 = *(longlong *)(lVar6 + 0x30) - *(longlong *)(lVar6 + 0x28);
            }
            if ((uint)(lVar13 >> 3) <= (uint)uVar17) break;
            if (cVar2 == '\0') {
              lVar13 = *(longlong *)(lVar6 + 8);
              lVar12 = *(longlong *)(lVar6 + 0x10);
            }
            else {
              lVar13 = *(longlong *)(lVar6 + 0x28);
              lVar12 = *(longlong *)(lVar6 + 0x30);
            }
            plVar9 = *(longlong **)
                      (*(longlong *)(lVar13 + (uVar17 % (ulonglong)(lVar12 - lVar13 >> 3)) * 8) +
                      0x28);
            if (plVar9 != (longlong *)0x0) {
              plVar9 = (longlong *)(**(code **)(*plVar9 + 0xb8))();
              plVar9 = (longlong *)*plVar9;
              if (plVar9 != (longlong *)0x0) {
                (**(code **)(*plVar9 + 0x28))(plVar9);
              }
              plVar15 = *(longlong **)(lVar5 + 0xf8);
              if (plVar15 < *(longlong **)(lVar5 + 0x100)) {
                *(longlong **)(lVar5 + 0xf8) = plVar15 + 1;
                *plVar15 = (longlong)plVar9;
              }
              else {
                plVar11 = (longlong *)*plVar1;
                lVar13 = (longlong)plVar15 - (longlong)plVar11 >> 3;
                if (lVar13 == 0) {
                  lVar13 = 1;
LAB_1803fdeb6:
                  plVar10 = (longlong *)
                            crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,*(undefined1 *)(lVar5 + 0x108));
                  plVar15 = *(longlong **)(lVar5 + 0xf8);
                  plVar11 = (longlong *)*plVar1;
                  plVar18 = plVar10;
                }
                else {
                  lVar13 = lVar13 * 2;
                  plVar18 = plVar10;
                  if (lVar13 != 0) goto LAB_1803fdeb6;
                }
                for (; plVar11 != plVar15; plVar11 = plVar11 + 1) {
                  *plVar10 = *plVar11;
                  *plVar11 = 0;
                  plVar10 = plVar10 + 1;
                }
                *plVar10 = (longlong)plVar9;
                plVar9 = *(longlong **)(lVar5 + 0xf8);
                plVar15 = (longlong *)*plVar1;
                if (plVar15 != plVar9) {
                  do {
                    if ((longlong *)*plVar15 != (longlong *)0x0) {
                      (**(code **)(*(longlong *)*plVar15 + 0x38))();
                    }
                    plVar15 = plVar15 + 1;
                  } while (plVar15 != plVar9);
                  plVar15 = (longlong *)*plVar1;
                }
                if (plVar15 != (longlong *)0x0) {
                  FUN_18074b280(plVar15);
                }
                *plVar1 = (longlong)plVar18;
                *(longlong **)(lVar5 + 0xf8) = plVar10 + 1;
                *(longlong **)(lVar5 + 0x100) = plVar18 + lVar13;
              }
              if (local_60 != (longlong *)0x0) {
                (**(code **)(*local_60 + 0x38))();
              }
            }
            uVar17 = (ulonglong)((uint)uVar17 + 1);
          }
          FUN_1803f9c30(lVar5,lVar4,lVar6);
          FUN_1803fba70(lVar4,lVar5);
        }
      }
      *(int *)param_1[2] = *(int *)param_1[2] + 1;
    }
    lVar14 = lVar14 + 1;
  } while( true );
}




/* flora_placed_count_log @ 0x1803fdfe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flora_placed_count_log(undefined8 param_1,longlong param_2,int *param_3,longlong param_4,int param_5,
                  char param_6)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  int *piVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  longlong *plVar12;
  void *_Dst;
  void *pvVar13;
  longlong lVar14;
  uint **ppuVar15;
  float *pfVar16;
  longlong lVar17;
  longlong lVar18;
  undefined4 *puVar19;
  undefined4 *_Dst_00;
  void *pvVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 *_Src;
  char *pcVar24;
  longlong *plVar25;
  longlong *plVar26;
  size_t _Size;
  longlong *plVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  undefined1 *puVar32;
  char cVar33;
  ulonglong uVar34;
  uint uVar35;
  longlong *plVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined4 uVar55;
  float fVar56;
  float fVar57;
  undefined1 auStack_3f8 [32];
  float *local_3d8;
  float *local_3d0;
  undefined8 local_3c8;
  longlong *local_3c0;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  longlong local_3a0;
  undefined8 local_398;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  float local_358;
  float fStack_354;
  float fStack_350;
  undefined4 uStack_34c;
  int local_348;
  float local_344;
  uint local_340;
  uint local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  int local_328;
  longlong local_320;
  undefined8 local_318;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  float local_2c8;
  float fStack_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  uint local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  int local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float fStack_28c;
  longlong local_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  float local_268;
  float local_264;
  undefined4 local_260;
  undefined4 local_25c;
  float local_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  uint uStack_1fc;
  uint local_1f8;
  undefined4 uStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  longlong *local_1e8;
  longlong *local_1e0;
  longlong *local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 local_170;
  uint *local_168;
  undefined8 *local_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  uint *local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  ulonglong local_e8;
  
  local_138 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_3f8;
  local_348 = param_5;
  local_2d8 = *(longlong *)(param_4 + 0x68);
  iVar9 = *(int *)(local_2d8 + 0x342c);
  iVar28 = *param_3;
  if (iVar28 != 0) {
    local_320 = param_4;
    local_2d0 = param_3;
    local_280 = param_2;
    local_1e8 = (longlong *)scene_load_walk_area_vertices();
    if (iVar28 < 0) {
      iVar28 = 0;
    }
    else {
      lVar23 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3;
      if (iVar28 == lVar23) {
        iVar28 = (int)lVar23 + -1;
      }
    }
    local_3a0 = *(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar28 * 8);
    lVar23 = *(longlong *)(local_3a0 + 0x70 + (longlong)iVar9 * 8);
    *(int *)(param_2 + 0x50) = *param_3;
    fVar41 = DAT_180b26c6c;
    local_344 = 0.0;
    local_330 = 0.0;
    local_32c = (float)param_3[3];
    fVar53 = (float)param_3[1];
    if (0.0 < fVar53) {
      uVar8 = param_3[2] ^ 0x41c64e6dU ^ (param_3[2] ^ 0x41c64e6dU) << 0xd;
      uVar8 = uVar8 ^ uVar8 >> 0x11;
      uVar8 = uVar8 ^ uVar8 << 5;
      local_344 = (float)(uVar8 - 1) * _DAT_180b267cc + DAT_180b27340;
      if (0.0 < local_32c) {
        local_344 = local_32c;
      }
      if (0.0 < (float)param_3[4]) {
        local_330 = (float)param_3[4];
      }
      uVar8 = uVar8 ^ uVar8 << 0xd;
      uVar8 = uVar8 ^ uVar8 >> 0x11;
      uVar21 = 0;
      while( true ) {
        if (param_6 == '\0') {
          lVar11 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
        }
        else {
          lVar11 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
        }
        if ((uint)(lVar11 >> 3) <= uVar21) break;
        uVar21 = uVar21 + 1;
      }
      fVar53 = ((float)((uVar8 << 5 ^ uVar8) - 1) * DAT_180b26790 + DAT_180b26c6c) * fVar53;
    }
    fVar42 = local_344;
    if (param_6 == '\0') {
      lVar11 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
    }
    else {
      lVar11 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
    }
    lVar11 = lVar11 >> 3;
    plVar27 = (longlong *)(param_2 + 0xf0);
    local_2e0 = lVar11;
    vector_clear_pointers(plVar27);
    iVar9 = (int)lVar11;
    local_318 = (longlong *)(longlong)iVar9;
    plVar12 = (longlong *)*plVar27;
    if ((longlong *)(*(longlong *)(param_2 + 0x100) - (longlong)plVar12 >> 3) < local_318) {
      if (iVar9 == 0) {
        local_3c0 = (longlong *)0x0;
      }
      else {
        local_3c0 = (longlong *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_318 * 8,
                                  *(undefined1 *)(param_2 + 0x108));
        plVar12 = (longlong *)*plVar27;
      }
      plVar26 = *(longlong **)(param_2 + 0xf8);
      plVar25 = local_3c0;
      if (plVar12 != plVar26) {
        do {
          *plVar25 = *plVar12;
          *plVar12 = 0;
          plVar12 = plVar12 + 1;
          plVar25 = plVar25 + 1;
        } while (plVar12 != plVar26);
        plVar26 = *(longlong **)(param_2 + 0xf8);
        plVar12 = (longlong *)*plVar27;
        if (plVar12 != plVar26) {
          do {
            if ((longlong *)*plVar12 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar12 + 0x38))();
            }
            plVar12 = plVar12 + 1;
          } while (plVar12 != plVar26);
          plVar12 = (longlong *)*plVar27;
        }
      }
      if (plVar12 != (longlong *)0x0) {
        FUN_18074b280(plVar12);
      }
      *plVar27 = (longlong)local_3c0;
      *(longlong **)(param_2 + 0xf8) = plVar25;
      *(longlong **)(param_2 + 0x100) = local_3c0 + (longlong)local_318;
    }
    uVar8 = 0;
    if (0 < iVar9) {
      do {
        lVar14 = 1;
        if (param_6 == '\0') {
          lVar17 = *(longlong *)(lVar23 + 8);
          lVar22 = *(longlong *)(lVar23 + 0x10);
        }
        else {
          lVar17 = *(longlong *)(lVar23 + 0x28);
          lVar22 = *(longlong *)(lVar23 + 0x30);
        }
        plVar12 = *(longlong **)
                   (*(longlong *)
                     (lVar17 + ((ulonglong)uVar8 % (ulonglong)(lVar22 - lVar17 >> 3)) * 8) + 0x28);
        if (plVar12 != (longlong *)0x0) {
          plVar12 = (longlong *)(**(code **)(*plVar12 + 0xb8))();
          plVar12 = (longlong *)*plVar12;
          local_3c0 = plVar12;
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          plVar26 = *(longlong **)(param_2 + 0xf8);
          if (plVar26 < *(longlong **)(param_2 + 0x100)) {
            *(longlong **)(param_2 + 0xf8) = plVar26 + 1;
            *plVar26 = (longlong)plVar12;
            local_3c0 = (longlong *)0x0;
          }
          else {
            plVar25 = (longlong *)*plVar27;
            lVar11 = (longlong)plVar26 - (longlong)plVar25 >> 3;
            if ((lVar11 == 0) || (lVar14 = lVar11 * 2, lVar14 != 0)) {
              local_318 = (longlong *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,*(undefined1 *)(param_2 + 0x108));
              plVar26 = *(longlong **)(param_2 + 0xf8);
              plVar25 = (longlong *)*plVar27;
              plVar36 = local_318;
            }
            else {
              local_318 = (longlong *)0x0;
              plVar36 = local_318;
            }
            for (; plVar25 != plVar26; plVar25 = plVar25 + 1) {
              *local_318 = *plVar25;
              *plVar25 = 0;
              local_318 = local_318 + 1;
            }
            *local_318 = (longlong)plVar12;
            local_3c0 = (longlong *)0x0;
            local_318 = local_318 + 1;
            plVar12 = *(longlong **)(param_2 + 0xf8);
            plVar26 = (longlong *)*plVar27;
            if (plVar26 != plVar12) {
              do {
                if ((longlong *)*plVar26 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar26 + 0x38))();
                }
                plVar26 = plVar26 + 1;
              } while (plVar26 != plVar12);
              plVar26 = (longlong *)*plVar27;
            }
            if (plVar26 != (longlong *)0x0) {
              FUN_18074b280(plVar26);
            }
            *plVar27 = (longlong)plVar36;
            *(longlong **)(param_2 + 0xf8) = local_318;
            *(longlong **)(param_2 + 0x100) = plVar36 + lVar14;
            lVar11 = local_2e0;
          }
          if ((longlong *)CONCAT44(fStack_2c4,local_2c8) != (longlong *)0x0) {
            (**(code **)(*(longlong *)CONCAT44(fStack_2c4,local_2c8) + 0x38))();
          }
        }
        uVar8 = uVar8 + 1;
        param_3 = local_2d0;
      } while ((int)uVar8 < (int)lVar11);
    }
    lVar11 = local_280;
    plVar27 = (longlong *)(local_280 + 0x80);
    *(longlong *)(local_280 + 0x88) = *plVar27;
    plVar12 = (longlong *)(local_280 + 0xa8);
    *(longlong *)(local_280 + 0xb0) = *plVar12;
    *(undefined8 *)(local_280 + 0xd8) = *(undefined8 *)(local_280 + 0xd0);
    local_1e0 = plVar27;
    local_1d8 = plVar12;
    FUN_180406c00(plVar27);
    if (((*(uint *)(local_3a0 + 0x60) & 0x400000) != 0) &&
       (FUN_180406c00(plVar12),
       (ulonglong)(*(longlong *)(lVar11 + 0xe0) - *(longlong *)(lVar11 + 0xd0) >> 2) < 0x1000)) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,*(undefined1 *)(lVar11 + 0xe8));
      pvVar20 = *(void **)(lVar11 + 0xd0);
      pvVar13 = _Dst;
      if (pvVar20 != *(void **)(lVar11 + 0xd8)) {
        _Size = (longlong)*(void **)(lVar11 + 0xd8) - (longlong)pvVar20;
        pvVar13 = memmove(_Dst,pvVar20,_Size);
        pvVar20 = *(void **)(lVar11 + 0xd0);
        pvVar13 = (void *)((longlong)pvVar13 + ((longlong)_Size >> 2) * 4);
      }
      if (pvVar20 != (void *)0x0) {
        FUN_18074b280();
      }
      *(void **)(lVar11 + 0xd0) = _Dst;
      *(void **)(lVar11 + 0xd8) = pvVar13;
      *(longlong *)(lVar11 + 0xe0) = (longlong)_Dst + 0x4000;
    }
    if (DAT_180b268a0 <= fVar53) {
      if (0.0 < (float)param_3[3]) {
        fVar42 = DAT_180b27374;
      }
      local_3b0 = fVar42 / fVar53;
      if ((*(uint *)(local_3a0 + 0x60) >> 0x16 & 1) == 0) {
        if (fVar41 <= local_3b0) {
          if (DAT_180b273b0 <= local_3b0) {
            local_3b0 = DAT_180b273b0;
          }
        }
        else {
          local_3b0 = fVar41;
        }
      }
      else {
        fVar53 = DAT_180b2704c;
        if ((DAT_180b2704c <= local_3b0) && (fVar53 = local_3b0, DAT_180b273b0 <= local_3b0)) {
          fVar53 = DAT_180b273b0;
        }
        local_3b0 = fVar53;
        if ((int)*(uint *)(local_3a0 + 0x60) < 0) {
          fVar42 = DAT_180b26a14;
          if (*(int *)(DAT_180d91da8 + 0xe0) == 0) {
            fVar42 = DAT_180b26ad8;
          }
          local_3b0 = fVar53 * ((float)param_3[10] + (float)param_3[6]) * fVar42;
        }
      }
      local_100 = _DAT_180b27a90;
      uStack_f8 = _UNK_180b27a98;
      local_f0 = 100;
      iVar9 = *(int *)(DAT_180d91da8 + 0xe0);
      if (iVar9 < 0) {
        iVar9 = 0;
      }
      else if (4 < iVar9) {
        iVar9 = 4;
      }
      local_2a4 = *(int *)((longlong)&local_100 + (longlong)iVar9 * 4);
      local_2ac = *(float *)(local_320 + 0x154);
      local_2c0 = *(float *)(local_320 + 0x158) - local_2ac;
      fVar53 = local_3b0 * DAT_180b27474;
      if (fVar53 <= 0.0) {
        fVar53 = fVar53 - DAT_180b26e14;
      }
      uVar21 = (int)fVar53 ^ 0x41c64e6dU ^ param_3[2];
      uVar8 = param_3[2] ^ 0x41c64e6d;
      local_1b0 = *(undefined8 *)(param_3 + 6);
      uStack_1a8 = *(undefined8 *)(param_3 + 8);
      local_1c0 = *(undefined8 *)(param_3 + 10);
      uStack_1b8 = *(undefined8 *)(param_3 + 0xc);
      local_1a0 = *(undefined8 *)(param_3 + 0xe);
      uStack_198 = *(undefined8 *)(param_3 + 0x10);
      local_334 = DAT_180b26e1c - (float)param_3[5];
      if (0.0 <= local_334) {
        if (DAT_180b26e1c <= local_334) {
          local_334 = DAT_180b26e1c;
        }
      }
      else {
        local_334 = 0.0;
      }
      fVar53 = *(float *)(local_2d8 + 0x33dc);
      fVar42 = *(float *)(local_2d8 + 0x33e0);
      fVar54 = fVar53;
      if (0.0 < fVar53) {
        fVar54 = 0.0;
      }
      fVar52 = fVar42;
      if (0.0 < fVar42) {
        fVar52 = 0.0;
      }
      fVar51 = fVar53;
      if (fVar53 < 0.0) {
        fVar51 = 0.0;
      }
      fVar40 = fVar42;
      if (fVar42 < 0.0) {
        fVar40 = 0.0;
      }
      fVar43 = *(float *)(local_2d8 + 0x33e4);
      fVar56 = *(float *)(local_2d8 + 0x33e8);
      local_290 = fVar43;
      if (fVar54 < fVar43) {
        local_290 = fVar54;
      }
      fStack_28c = fVar56;
      if (fVar52 < fVar56) {
        fStack_28c = fVar52;
      }
      fVar54 = fVar43;
      if (fVar43 < fVar51) {
        fVar54 = fVar51;
      }
      fVar52 = fVar56;
      if (fVar56 < fVar40) {
        fVar52 = fVar40;
      }
      local_318 = (longlong *)CONCAT44(fVar52,fVar54);
      lVar11 = (longlong)local_318;
      fVar43 = fVar43 - (fVar43 + fVar53) * fVar41;
      fVar56 = fVar56 - (fVar56 + fVar42) * fVar41;
      local_2bc = fVar56 * fVar56 + fVar43 * fVar43;
      fVar53 = *(float *)(local_3a0 + 100) * fVar41;
      local_338 = 0.0;
      uVar29 = 0;
      while( true ) {
        if (param_6 == '\0') {
          lVar14 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
        }
        else {
          lVar14 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
        }
        if ((uint)(lVar14 >> 3) <= uVar29) break;
        if (param_6 == '\0') {
          lVar14 = *(longlong *)(lVar23 + 8);
          lVar17 = *(longlong *)(lVar23 + 0x10);
        }
        else {
          lVar14 = *(longlong *)(lVar23 + 0x28);
          lVar17 = *(longlong *)(lVar23 + 0x30);
        }
        local_338 = local_338 +
                    *(float *)(*(longlong *)
                                (lVar14 + ((ulonglong)uVar29 % (ulonglong)(lVar17 - lVar14 >> 3)) *
                                          8) + 0x34);
        uVar29 = uVar29 + 1;
      }
      iVar9 = *(int *)(local_320 + 0x14) << 3;
      iVar28 = *(int *)(local_320 + 0x18) << 3;
      local_2e0 = CONCAT44(local_2e0._4_4_,iVar28);
      local_33c = 0;
      local_3b8 = fVar53;
      local_328 = iVar9;
      if (0 < *(int *)(local_320 + 0x18) << 3) {
        uVar37 = CONCAT44(fStack_28c,local_290);
        lVar14 = local_320;
        fVar42 = DAT_180b26e1c;
        fVar51 = DAT_180b2679c;
        uVar29 = uVar8;
        fVar40 = local_3b0;
        do {
          if (0 < iVar9) {
            fVar43 = fVar42 / (float)iVar9;
            local_2b0 = (float)(int)local_33c * (fVar42 / (float)iVar28);
            local_2a8 = (float)(int)(local_33c + 1) * (fVar42 / (float)iVar28);
            local_340 = local_33c >> 3;
            fVar40 = fVar42 / fVar40;
            uVar10 = 0;
            local_3b4 = fVar40;
            local_3a8 = fVar43;
            do {
              fVar57 = (float)(int)uVar10 * fVar43 * *(float *)(lVar14 + 0x20);
              fVar56 = local_2b0 * *(float *)(lVar14 + 0x24);
              cVar33 = false;
              uVar35 = *(uint *)(local_3a0 + 0x60) & 0x400000;
              if (uVar35 == 0) {
                local_2e8._0_4_ = (float)uVar37;
                fVar40 = fVar57 - fVar54;
                if (fVar57 - fVar54 <= (float)local_2e8 - fVar57) {
                  fVar40 = (float)local_2e8 - fVar57;
                }
                if (fVar40 <= 0.0) {
                  fVar40 = 0.0;
                }
                local_2e8._4_4_ = (float)((ulonglong)uVar37 >> 0x20);
                fVar48 = fVar56 - fVar52;
                if (fVar56 - fVar52 <= local_2e8._4_4_ - fVar56) {
                  fVar48 = local_2e8._4_4_ - fVar56;
                }
                if (fVar48 <= 0.0) {
                  fVar48 = 0.0;
                }
                fVar49 = fVar48;
                if (fVar48 <= fVar40) {
                  fVar49 = fVar40;
                }
                if (0.0 <= fVar49) {
                  fVar49 = 0.0;
                }
                fVar49 = SQRT(fVar48 * fVar48 + fVar40 * fVar40) + fVar49;
                if (fVar49 <= 0.0) {
                  fVar49 = 0.0;
                }
                cVar33 = fVar53 < fVar49;
                fVar40 = local_3b4;
                local_2e8 = uVar37;
              }
              local_2e8 = CONCAT44(local_2e8._4_4_,uVar10 + 1);
              fVar48 = local_2a8 * *(float *)(lVar14 + 0x24);
              uVar30 = uVar10 >> 3;
              lVar17 = *(longlong *)(lVar14 + 0x40);
              puVar1 = (undefined8 *)
                       (lVar17 + ((ulonglong)(longlong)(int)(uVar30 * 1000 + local_340) %
                                 (ulonglong)*(uint *)(lVar14 + 0x48)) * 8);
              for (puVar2 = (uint *)*puVar1; puVar2 != (uint *)0x0; puVar2 = *(uint **)(puVar2 + 4))
              {
                if ((uVar30 == *puVar2) && (local_340 == puVar2[1])) {
                  local_168 = puVar2;
                  local_160 = puVar1;
                  ppuVar15 = &local_168;
                  lVar22 = *(longlong *)(lVar14 + 0x48);
                  goto LAB_1803fea23;
                }
              }
              lVar22 = *(longlong *)(lVar14 + 0x48);
              local_140 = (undefined8 *)(lVar17 + lVar22 * 8);
              local_148 = (uint *)*local_140;
              ppuVar15 = &local_148;
LAB_1803fea23:
              if (*ppuVar15 == *(uint **)(lVar17 + lVar22 * 8)) {
                plVar27 = (longlong *)0x0;
              }
              else {
                plVar27 = *(longlong **)(*ppuVar15 + 2);
              }
              fVar44 = (float)(int)(uVar10 + 1) * fVar43 * *(float *)(lVar14 + 0x20) - fVar57;
              fVar49 = fVar40 * fVar44;
              local_3c0 = plVar27;
              local_3ac = fVar57;
              local_2b8 = fVar56;
              local_29c = fVar44;
              if (((uVar35 == 0) && (cVar6 = FUN_1803f94d0(lVar23,param_6), cVar6 == '\0')) &&
                 (local_2a4 != 100)) {
                fVar49 = fVar49 * (float)local_2a4 * DAT_180b26924;
              }
              uVar8 = uVar8 ^ uVar8 << 0xd;
              uVar8 = uVar8 ^ uVar8 >> 0x11;
              uVar8 = uVar8 ^ uVar8 << 5;
              local_2b4 = uVar8;
              if ((fVar42 <= fVar49) || ((float)(uVar8 - 1) * fVar51 <= fVar49)) {
                if (fVar49 <= fVar42) {
                  fVar49 = fVar42;
                }
                if ((cVar33 == '\0') && (lVar14 = plVar27[(longlong)local_348 + 0xf4], lVar14 != 0))
                {
                  local_2a0 = fVar48 - fVar56;
                  uVar7 = *(ushort *)(lVar14 + 0x5c);
                  local_298 = (float)(int)uVar30;
                  local_294 = (float)(int)local_340;
                  fVar53 = local_298 * *(float *)(local_320 + 0x1c);
                  fVar43 = local_2a0 * fVar41;
                  fVar40 = local_294 * *(float *)(local_320 + 0x1c);
                  if ((undefined **)*plVar27 == rglTerrain_node::vftable) {
                    fVar48 = *(float *)(plVar27[2] + 0x1c) /
                             (float)(1 << ((byte)(int)plVar27[5] & 0x1f));
                  }
                  else {
                    fVar48 = (float)(*(code *)((undefined **)*plVar27)[6])(plVar27);
                    lVar14 = plVar27[(longlong)local_348 + 0xf4];
                  }
                  fVar50 = fVar41 / (float)uVar7;
                  fVar45 = fVar42 / ((float)(int)plVar27[0xe] - fVar42);
                  local_2d8 = CONCAT44((fVar42 / fVar48) * ((fVar43 + fVar56) - fVar40) * fVar45 +
                                       fVar50,(fVar42 / fVar48) *
                                              ((fVar44 * fVar41 + fVar57) - fVar53) * fVar45 +
                                              fVar50);
                  local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                  pfVar16 = (float *)image_bc6_pixel_accessor(lVar14,local_130,local_2d8,0);
                  lVar14 = local_280;
                  uVar10 = (uint)(fVar49 * fVar49);
                  uVar34 = (ulonglong)uVar10;
                  fVar53 = local_3b8;
                  fVar43 = local_3a8;
                  fVar40 = local_3b4;
                  if (*pfVar16 <= 0.0) {
                    if (0 < (int)uVar10) {
                      do {
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar29 = uVar29 ^ uVar29 << 0xd;
                        uVar29 = uVar29 ^ uVar29 >> 0x11;
                        uVar29 = uVar29 ^ uVar29 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar34 = uVar34 - 1;
                      } while (uVar34 != 0);
                    }
                  }
                  else if (0 < (int)uVar10) {
                    fStack_270 = 0.0;
                    uStack_26c = 0x7f7fffff;
                    local_318 = (longlong *)uVar34;
                    do {
                      local_308 = 0;
                      uStack_300 = 0;
                      local_2f8 = 0;
                      uStack_2f0 = 0;
                      local_190 = 0;
                      uStack_188 = 0;
                      local_180 = 0;
                      uStack_178 = 0;
                      local_170 = 0;
                      local_388 = _DAT_180ae2670;
                      uStack_380 = _UNK_180ae2678;
                      local_378 = _DAT_180ae2680;
                      uStack_370 = _UNK_180ae2688;
                      local_368 = _DAT_180ae2690;
                      uStack_360 = _UNK_180ae2698;
                      uVar21 = uVar21 ^ uVar21 << 0xd;
                      uVar21 = uVar21 ^ uVar21 >> 0x11;
                      uVar21 = uVar21 ^ uVar21 << 5;
                      fVar56 = (float)(uVar21 - 1) * fVar51 * local_2a0 + fVar56;
                      uVar21 = uVar21 ^ uVar21 << 0xd;
                      uVar21 = uVar21 ^ uVar21 >> 0x11;
                      uVar21 = uVar21 ^ uVar21 << 5;
                      fVar40 = (float)(uVar21 - 1) * fVar51 * local_29c + fVar57;
                      fStack_350 = fStack_270;
                      uStack_34c = uStack_26c;
                      fVar53 = *(float *)(local_320 + 0x1c) * local_298;
                      fVar41 = *(float *)(local_320 + 0x1c) * local_294;
                      local_358 = fVar40;
                      fStack_354 = fVar56;
                      local_278 = fVar40;
                      fStack_274 = fVar56;
                      if ((undefined **)*plVar27 == rglTerrain_node::vftable) {
                        fVar43 = *(float *)(plVar27[2] + 0x1c) /
                                 (float)(1 << ((byte)(int)plVar27[5] & 0x1f));
                      }
                      else {
                        fVar43 = (float)(*(code *)((undefined **)*plVar27)[6])(plVar27);
                      }
                      fVar48 = fVar42 / ((float)(int)plVar27[0xe] - fVar42);
                      auVar47 = ZEXT416((uint)fVar48);
                      local_2d0 = (int *)CONCAT44((fVar42 / fVar43) * (fVar56 - fVar41) * fVar48,
                                                  (fVar42 / fVar43) * (fVar40 - fVar53) * fVar48);
                      piVar5 = local_2d0;
                      local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                      pfVar16 = (float *)image_bc6_pixel_accessor(local_3c0[(longlong)local_348 + 0xe4],
                                                       local_120,local_2d0);
                      uVar8 = 0;
                      uVar29 = uVar29 ^ uVar29 << 0xd;
                      uVar29 = uVar29 ^ uVar29 >> 0x11;
                      uVar29 = uVar29 ^ uVar29 << 5;
                      fVar53 = 0.0;
                      uVar10 = 0;
                      while( true ) {
                        if (param_6 == '\0') {
                          lVar17 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
                        }
                        else {
                          lVar17 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
                        }
                        if ((uint)(lVar17 >> 3) <= uVar10) break;
                        if (fVar53 < (float)(uVar29 - 1) * fVar51 * local_338) {
                          uVar8 = uVar10;
                        }
                        if (param_6 == '\0') {
                          lVar17 = *(longlong *)(lVar23 + 8);
                          lVar22 = *(longlong *)(lVar23 + 0x10);
                        }
                        else {
                          lVar17 = *(longlong *)(lVar23 + 0x28);
                          lVar22 = *(longlong *)(lVar23 + 0x30);
                        }
                        fVar53 = fVar53 + *(float *)(*(longlong *)
                                                      (lVar17 + ((ulonglong)uVar10 %
                                                                (ulonglong)(lVar22 - lVar17 >> 3)) *
                                                                8) + 0x34);
                        uVar10 = uVar10 + 1;
                      }
                      local_3c8 = (undefined4 *)CONCAT44((int)((ulonglong)local_3c8 >> 0x20),uVar8);
                      uVar37 = CONCAT44(fStack_28c,local_290);
                      if ((*(uint *)(local_3a0 + 0x60) & 0x400000) == 0) {
                        local_308 = lVar11;
                        fVar53 = fVar40 - fVar54;
                        if (fVar40 - fVar54 <= local_290 - fVar40) {
                          fVar53 = local_290 - fVar40;
                        }
                        if (fVar53 <= 0.0) {
                          fVar53 = 0.0;
                        }
                        fVar41 = fVar56 - fVar52;
                        if (fVar56 - fVar52 <= fStack_28c - fVar56) {
                          fVar41 = fStack_28c - fVar56;
                        }
                        if (fVar41 <= 0.0) {
                          fVar41 = 0.0;
                        }
                        fVar43 = fVar41;
                        if (fVar41 <= fVar53) {
                          fVar43 = fVar53;
                        }
                        if (0.0 <= fVar43) {
                          fVar43 = 0.0;
                        }
                        fVar43 = SQRT(fVar41 * fVar41 + fVar53 * fVar53) + fVar43;
                        auVar47 = ZEXT416((uint)fVar43);
                        if (fVar43 <= 0.0) {
                          auVar47 = ZEXT816(0) << 0x20;
                        }
                        local_398 = uVar37;
                        if (auVar47._0_4_ < local_3b8) goto LAB_1803fef74;
                        bVar4 = false;
                      }
                      else {
LAB_1803fef74:
                        bVar4 = true;
                      }
                      if ((*pfVar16 <= local_334) || (!bVar4)) {
LAB_1803ff08d:
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                      }
                      else {
                        fVar53 = DAT_180b26c6c;
                        if (local_32c != 0.0) {
                          local_260 = 0;
                          local_25c = 0x7f7fffff;
                          local_3d0 = &local_1d0;
                          local_3d8 = &local_268;
                          local_268 = fVar40;
                          local_264 = fVar56;
                          FUN_180535070();
                          fVar41 = local_1cc * DAT_180b26ba0 * DAT_180b2720c;
                          fVar43 = local_1d0 * DAT_180b26ba0 * DAT_180b2720c;
                          fVar53 = local_1c8 * DAT_180b26ba0 * DAT_180b2720c;
                          fVar53 = (fVar43 + fVar43 + fVar41 + fVar41 + fVar53 + fVar53) - local_330
                          ;
                          if (0.0 <= fVar53) {
                            if (fVar42 <= fVar53) {
                              fVar53 = fVar42;
                            }
                          }
                          else {
                            fVar53 = 0.0;
                          }
                          uVar21 = uVar21 ^ uVar21 << 0xd;
                          uVar21 = uVar21 ^ uVar21 >> 0x11;
                          uVar21 = uVar21 ^ uVar21 << 5;
                          if (fVar53 < (float)(uVar21 - 1) * fVar51) goto LAB_1803ff08d;
                        }
                        local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                        pfVar16 = (float *)image_bc6_pixel_accessor(local_3c0[0x105],local_110,piVar5,1);
                        fVar41 = local_2c0 * *pfVar16 + local_2ac;
                        uVar8 = *(uint *)(local_3a0 + 0x60);
                        fStack_350 = fVar41;
                        if ((uVar8 >> 0x11 & 1) == 0) {
                          if ((((uVar8 >> 0x19 & 1) == 0) ||
                              (plVar27 = (longlong *)local_3c0[0x104], plVar27 == (longlong *)0x0))
                             || (*plVar27 == 0)) goto LAB_1803ff129;
                          local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                          local_398._0_4_ = uVar8;
                          pfVar16 = (float *)image_bc6_pixel_accessor(plVar27,&local_100,piVar5,1);
                          local_258 = *pfVar16 * DAT_180b2704c - fVar42;
                          fStack_254 = pfVar16[1] * DAT_180b2704c - fVar42;
                          uStack_250 = 0;
                          uStack_24c = 0x7f7fffff;
                          fVar51 = local_258 * local_258 + fStack_254 * fStack_254;
                          if (0.0 <= fVar51) {
                            fVar43 = fVar51;
                            if (DAT_180b26df4 <= fVar51) {
                              fVar43 = DAT_180b26df4;
                            }
                          }
                          else {
                            fVar43 = 0.0;
                          }
                          fVar51 = fVar51 + (fVar42 - fVar43);
                          auVar47 = rsqrtss(ZEXT416((uint)fVar51),ZEXT416((uint)fVar51));
                          fVar57 = auVar47._0_4_;
                          fVar51 = _DAT_180b27fa0 * fVar57 *
                                   (_DAT_180b28510 - fVar51 * fVar57 * fVar57);
                          fVar49 = fVar51 * local_258;
                          fVar48 = fVar51 * fStack_254;
                          fVar42 = SQRT(fVar42 - fVar43) * fVar51;
                          uStack_300 = CONCAT44(0x7f7fffff,fVar42);
                          local_368 = CONCAT44(fVar48,fVar49);
                          uStack_360 = CONCAT44(0x7f7fffff,fVar42);
                          local_248 = fVar48 * (float)uStack_380 - local_388._4_4_ * fVar42;
                          fStack_244 = (float)local_388 * fVar42 - (float)uStack_380 * fVar49;
                          fStack_240 = local_388._4_4_ * fVar49 - (float)local_388 * fVar48;
                          uStack_23c = 0x7f7fffff;
                          local_378 = CONCAT44(fStack_244,local_248);
                          uStack_370 = CONCAT44(0x7f7fffff,fStack_240);
                          fVar51 = local_248 * local_248 + fStack_244 * fStack_244 +
                                   fStack_240 * fStack_240;
                          auVar47 = rsqrtss(ZEXT416((uint)fVar51),ZEXT416((uint)fVar51));
                          fVar43 = auVar47._0_4_;
                          fVar43 = _DAT_180b27fa0 * fVar43 *
                                   (_DAT_180b28510 - fVar51 * fVar43 * fVar43);
                          fVar51 = fVar43 * local_248;
                          local_308 = CONCAT44(fVar48,fVar51);
                          fVar57 = fVar43 * fStack_244;
                          fVar43 = fVar43 * fStack_240;
                          local_218 = fVar57 * fVar42 - fVar43 * fVar48;
                          fStack_214 = fVar43 * fVar49 - fVar42 * fVar51;
                          auVar46._4_4_ = _UNK_180b27fa4;
                          auVar46._0_4_ = fVar48;
                          auVar46._8_4_ = _UNK_180b27fa8;
                          auVar46._12_4_ = _UNK_180b27fac;
                          auVar47._4_12_ = auVar46._4_12_;
                          auVar47._0_4_ = fVar48 * fVar51 - fVar49 * fVar57;
                          uStack_20c = 0x7f7fffff;
                          local_388 = CONCAT44(fStack_214,local_218);
                          uStack_380 = CONCAT44(0x7f7fffff,auVar47._0_4_);
                          uVar8 = *(uint *)(local_3a0 + 0x60);
                          local_398 = CONCAT44(local_398._4_4_,uVar8);
                          fStack_210 = auVar47._0_4_;
                        }
                        else {
                          local_368 = _DAT_180b28730;
                          uStack_360 = _UNK_180b28738;
LAB_1803ff129:
                          local_398 = CONCAT44(local_398._4_4_,uVar8);
                          fVar49 = 0.0;
                          fVar48 = 0.0;
                          local_308 = CONCAT44(local_308._4_4_,(float)local_378);
                          fVar51 = (float)local_378;
                          fVar43 = (float)uStack_370;
                          fVar57 = local_378._4_4_;
                        }
                        if ((uVar8 >> 0x15 & 1) != 0) {
                          fVar41 = fVar41 - ((fStack_354 - fVar56) * fVar48 +
                                            (local_358 - fVar40) * fVar49) / fVar42;
                          fStack_350 = fVar41;
                        }
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar38 = FUN_1809dd4e0(uVar21 - 1,(float)(uVar21 - 1) * DAT_180b267b4);
                        fVar56 = fStack_354;
                        fVar40 = local_358;
                        fVar42 = (float)uVar38;
                        fVar48 = (float)((ulonglong)uVar38 >> 0x20);
                        local_238 = fVar42 * fVar51 + fVar48 * (float)local_388;
                        fStack_234 = fVar42 * fVar57 + fVar48 * local_388._4_4_;
                        fStack_230 = fVar42 * fVar43 + fVar48 * (float)uStack_380;
                        local_228 = fVar48 * (float)local_308 - fVar42 * (float)local_388;
                        fStack_224 = fVar48 * fVar57 - fVar42 * local_388._4_4_;
                        fStack_220 = fVar48 * fVar43 - fVar42 * (float)uStack_380;
                        uStack_22c = 0x7f7fffff;
                        uStack_21c = 0x7f7fffff;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        fVar42 = (float)(int)((float)(uVar21 - 1) * _DAT_180b267b8) * DAT_180b26a2c
                                 + DAT_180b269d0;
                        fVar43 = ((float)local_1c0 - (float)local_1b0) * fVar42 + (float)local_1b0;
                        fVar51 = (local_1c0._4_4_ - local_1b0._4_4_) * fVar42 + local_1b0._4_4_;
                        fVar42 = ((float)uStack_1b8 - (float)uStack_1a8) * fVar42 +
                                 (float)uStack_1a8;
                        if (local_32c <= 0.0) {
                          local_388 = CONCAT44(fStack_234 * fVar43,local_238 * fVar43);
                          local_378 = CONCAT44(fStack_224 * fVar51,local_228 * fVar51);
                          fVar53 = fVar43;
                        }
                        else {
                          fVar57 = fVar53 * DAT_180b26c00 + DAT_180b26d34;
                          fVar53 = fVar57 * fVar43;
                          local_388 = CONCAT44(fStack_234 * fVar53,fVar53 * local_238);
                          fVar51 = fVar57 * fVar51;
                          auVar47 = ZEXT416((uint)fVar51);
                          local_378 = CONCAT44(fStack_224 * fVar51,fVar51 * local_228);
                          fVar42 = fVar57 * fVar42;
                        }
                        local_368 = CONCAT44(local_368._4_4_ * fVar42,(float)local_368 * fVar42);
                        uStack_380 = (ulonglong)(uint)(fStack_230 * fVar53);
                        uStack_370 = (ulonglong)(uint)(fStack_220 * fVar51);
                        uStack_360 = (ulonglong)(uint)((float)uStack_360 * fVar42);
                        uStack_34c = 0x3f800000;
                        FUN_1807377b0(&local_158,&local_388);
                        fVar53 = fStack_14c * fStack_14c + local_158 * local_158;
                        fVar42 = fStack_150 * fStack_150 + fStack_154 * fStack_154;
                        fVar44 = fVar53 + fStack_154 * fStack_154 + fStack_150 * fStack_150;
                        fVar45 = fVar42 + local_158 * local_158 + fStack_14c * fStack_14c;
                        auVar39._0_4_ = ram0x000180b27bc0 + fVar42 + fVar53;
                        auVar39._4_4_ = _UNK_180b27bc4 + fVar53 + fVar42;
                        auVar39._8_4_ = _UNK_180b27bc8 + fVar44;
                        auVar39._12_4_ = _UNK_180b27bcc + fVar45;
                        auVar47 = rsqrtps(auVar47,auVar39);
                        fVar51 = auVar47._0_4_;
                        fVar57 = auVar47._4_4_;
                        fVar48 = auVar47._8_4_;
                        fVar49 = auVar47._12_4_;
                        local_158 = local_158 *
                                    (_DAT_180b28510 - fVar51 * fVar51 * (fVar42 + fVar53)) *
                                    _DAT_180b27fa0 * fVar51;
                        fStack_154 = fStack_154 *
                                     (_UNK_180b28514 - fVar57 * fVar57 * (fVar53 + fVar42)) *
                                     _UNK_180b27fa4 * fVar57;
                        fStack_150 = fStack_150 *
                                     (_UNK_180b28518 - fVar48 * fVar48 * fVar44) *
                                     _UNK_180b27fa8 * fVar48;
                        fStack_14c = fStack_14c *
                                     (_UNK_180b2851c - fVar49 * fVar49 * fVar45) *
                                     _UNK_180b27fac * fVar49;
                        uVar7 = float_to_half();
                        uVar34 = (ulonglong)uVar7 << 0x10;
                        uVar7 = float_to_half();
                        uVar34 = (uVar34 | uVar7) << 0x10;
                        uVar7 = float_to_half();
                        lVar17 = (uVar34 | uVar7) << 0x10;
                        uVar7 = float_to_half();
                        uVar10 = (uint)(longlong)((float)local_1a0 * DAT_180b27418);
                        uVar8 = 0xff;
                        if (uVar10 < 0xff) {
                          uVar8 = uVar10;
                        }
                        uVar35 = (uint)(longlong)(local_1a0._4_4_ * DAT_180b27418);
                        uVar10 = 0xff;
                        if (uVar35 < 0xff) {
                          uVar10 = uVar35;
                        }
                        uVar35 = (uint)(longlong)((float)uStack_198 * DAT_180b27418);
                        uStack_1fc = 0xff;
                        if (uVar35 < 0xff) {
                          uStack_1fc = uVar35;
                        }
                        uStack_1fc = ((uVar8 | 0xffffff00) << 8 | uVar10) << 8 | uStack_1fc;
                        local_208 = fVar40;
                        fStack_204 = fVar56;
                        local_190 = CONCAT44(fVar56,fVar40);
                        uStack_188 = CONCAT44(uStack_1fc,fVar41);
                        uStack_1f4 = (undefined4)((ulonglong)lVar17 >> 0x20);
                        local_1f8 = (uint)lVar17 | (uint)uVar7;
                        uStack_1ec = 0x3f800000;
                        local_180 = CONCAT44(uStack_1f4,(uint)lVar17 | (uint)uVar7);
                        uStack_178 = CONCAT44(0x3f800000,fVar43);
                        local_170 = SUB81(local_3c8,0);
                        local_3c8 = (undefined4 *)CONCAT44(fStack_354,local_358);
                        lVar17 = *local_1e8;
                        iVar9 = 0;
                        lVar22 = 0;
                        iVar28 = (int)(local_1e8[1] - lVar17 >> 3);
                        fVar53 = DAT_180b27598;
                        if (iVar28 < 1) {
                          uVar8 = (uint)local_398;
                        }
                        else {
                          iVar31 = 1;
                          do {
                            lVar18 = (longlong)(iVar31 % iVar28);
                            fVar42 = *(float *)(lVar17 + lVar22 * 8);
                            fVar51 = *(float *)(lVar17 + lVar18 * 8);
                            fVar40 = *(float *)(lVar17 + 4 + lVar22 * 8);
                            fVar56 = *(float *)(lVar17 + 4 + lVar18 * 8);
                            if (0.0 < (fVar40 - fVar56) * (local_358 - fVar42) -
                                      (fVar42 - fVar51) * (fStack_354 - fVar40)) {
                              iVar9 = iVar9 + 1;
                            }
                            else {
                              fVar56 = fVar56 - fVar40;
                              fVar51 = fVar51 - fVar42;
                              fVar57 = fVar51 * fVar51 + fVar56 * fVar56;
                              if (fVar57 == 0.0) {
                                puVar19 = *(undefined4 **)(lVar17 + lVar22 * 8);
                              }
                              else {
                                fVar57 = (fVar51 * (local_358 - fVar42) +
                                         fVar56 * (fStack_354 - fVar40)) / fVar57;
                                if (0.0 <= fVar57) {
                                  if (fVar57 <= DAT_180b26e1c) {
                                    local_2c8 = fVar51 * fVar57 + fVar42;
                                    fStack_2c4 = fVar56 * fVar57 + fVar40;
                                    puVar19 = (undefined4 *)CONCAT44(fStack_2c4,local_2c8);
                                  }
                                  else {
                                    puVar19 = *(undefined4 **)(lVar17 + lVar18 * 8);
                                  }
                                }
                                else {
                                  puVar19 = *(undefined4 **)(lVar17 + lVar22 * 8);
                                }
                              }
                              local_3c8._0_4_ = SUB84(puVar19,0);
                              local_3c8._4_4_ = (float)((ulonglong)puVar19 >> 0x20);
                              fVar42 = SQRT((local_3c8._4_4_ - fStack_354) *
                                            (local_3c8._4_4_ - fStack_354) +
                                            ((float)local_3c8 - local_358) *
                                            ((float)local_3c8 - local_358));
                              local_3c8 = puVar19;
                              if ((0.0 < fVar42) && (fVar42 <= fVar53)) {
                                fVar53 = fVar42;
                              }
                            }
                            iVar31 = iVar31 + 1;
                            lVar22 = lVar22 + 1;
                          } while (lVar22 < iVar28);
                          uVar8 = *(uint *)(local_3a0 + 0x60);
                        }
                        fStack_200 = fVar41;
                        fStack_1f0 = fVar43;
                        if ((uVar8 >> 0x16 & 1) == 0) {
                          if ((iVar9 == iVar28) ||
                             (fVar42 = DAT_180b26e1c, fVar51 = DAT_180b2679c, fVar57 = local_3ac,
                             fVar53 <= local_3b8)) {
                            FUN_1804071c0(lVar14 + 0x80,&local_190);
                            fVar42 = DAT_180b26e1c;
                            fVar51 = DAT_180b2679c;
                            fVar57 = local_3ac;
                          }
                        }
                        else {
                          uVar55 = DAT_180b2716c;
                          if ((0.0 < local_2bc) && (iVar9 != iVar28)) {
                            uVar55 = DAT_180b270fc;
                          }
                          FUN_1804071c0(lVar14 + 0xa8,&local_190);
                          puVar19 = *(undefined4 **)(lVar14 + 0xd8);
                          if (puVar19 < *(undefined4 **)(lVar14 + 0xe0)) {
                            *(undefined4 **)(lVar14 + 0xd8) = puVar19 + 1;
                            *puVar19 = uVar55;
                            fVar42 = DAT_180b26e1c;
                            fVar51 = DAT_180b2679c;
                            fVar57 = local_3ac;
                          }
                          else {
                            _Src = *(undefined4 **)(lVar14 + 0xd0);
                            local_308 = (longlong)puVar19 - (longlong)_Src >> 2;
                            if (local_308 == 0) {
                              local_308 = 1;
LAB_1803ffb08:
                              _Dst_00 = (undefined4 *)
                                        crash_write_memory_dump_core(DAT_180d9d9a8,local_308 * 4,
                                                      *(undefined1 *)(lVar14 + 0xe8));
                              puVar19 = *(undefined4 **)(lVar14 + 0xd8);
                              _Src = *(undefined4 **)(lVar14 + 0xd0);
                            }
                            else {
                              local_308 = local_308 * 2;
                              if (local_308 != 0) goto LAB_1803ffb08;
                              _Dst_00 = (undefined4 *)0x0;
                            }
                            local_3c8 = _Dst_00;
                            if (_Src != puVar19) {
                              pvVar20 = memmove(_Dst_00,_Src,(longlong)puVar19 - (longlong)_Src);
                              _Dst_00 = (undefined4 *)
                                        ((longlong)pvVar20 +
                                        ((longlong)puVar19 - (longlong)_Src >> 2) * 4);
                            }
                            *_Dst_00 = uVar55;
                            if (*(longlong *)(lVar14 + 0xd0) != 0) {
                              FUN_18074b280();
                            }
                            *(undefined4 **)(lVar14 + 0xd0) = local_3c8;
                            *(undefined4 **)(lVar14 + 0xd8) = _Dst_00 + 1;
                            *(undefined4 **)(lVar14 + 0xe0) = local_3c8 + local_308;
                            fVar42 = DAT_180b26e1c;
                            fVar51 = DAT_180b2679c;
                            fVar57 = local_3ac;
                          }
                        }
                      }
                      local_318 = (longlong *)((longlong)local_318 - 1);
                      plVar27 = local_3c0;
                      fVar56 = local_2b8;
                    } while (local_318 != (longlong *)0x0);
                    local_318 = (longlong *)0x0;
                    fVar53 = local_3b8;
                    fVar43 = local_3a8;
                    fVar41 = DAT_180b26c6c;
                    uVar8 = local_2b4;
                    fVar40 = local_3b4;
                  }
                }
                else if (0 < (int)(fVar49 * fVar49)) {
                  uVar34 = (ulonglong)(uint)(int)(fVar49 * fVar49);
                  do {
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar29 = uVar29 ^ uVar29 << 0xd;
                    uVar29 = uVar29 ^ uVar29 >> 0x11;
                    uVar29 = uVar29 ^ uVar29 << 5;
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar34 = uVar34 - 1;
                  } while (uVar34 != 0);
                }
              }
              else {
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
                uVar29 = uVar29 ^ uVar29 << 0xd;
                uVar29 = uVar29 ^ uVar29 >> 0x11;
                uVar29 = uVar29 ^ uVar29 << 5;
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
              }
              lVar14 = local_320;
              uVar10 = (uint)(float)local_2e8;
            } while ((int)(float)local_2e8 < local_328);
            iVar9 = local_328;
            iVar28 = (int)local_2e0;
            fVar40 = local_3b0;
          }
          local_33c = local_33c + 1;
          plVar27 = local_1e0;
        } while ((int)local_33c < iVar28);
      }
      puVar3 = *(undefined1 **)(local_3a0 + 0x10);
      puVar32 = &DAT_180a6d643;
      if ((*(uint *)(local_3a0 + 0x60) & 0x400000) == 0) {
        if (puVar3 != (undefined1 *)0x0) {
          puVar32 = puVar3;
        }
        lVar23 = plVar27[1] - *plVar27;
        pcVar24 = "Placed flora count, %d, %s\n";
      }
      else {
        if (puVar3 != (undefined1 *)0x0) {
          puVar32 = puVar3;
        }
        lVar23 = local_1d8[1] - *local_1d8;
        pcVar24 = "Placed tree count, %d, %s\n";
      }
      log_message_default(DAT_180d91db0,pcVar24,lVar23 / 0x28,puVar32);
    }
  }
  return;
}




/* FUN_1803ffe70 @ 0x1803ffe70 */

void FUN_1803ffe70(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *_Src;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  
  iVar7 = 0;
  plVar8 = (longlong *)(((longlong)param_4 + 0x10c) * 0x20 + param_1);
  lVar4 = *plVar8;
  if (plVar8[1] - lVar4 >> 3 != 0) {
    lVar6 = 0;
    do {
      if (*(int *)(*(longlong *)(lVar6 + lVar4) + 0x30) == param_3) {
        puVar5 = (undefined8 *)param_2[1];
        if (puVar5 < (undefined8 *)param_2[2]) {
          param_2[1] = (longlong)(puVar5 + 1);
          *puVar5 = *(undefined8 *)(lVar6 + lVar4);
        }
        else {
          _Src = (undefined8 *)*param_2;
          lVar1 = (longlong)puVar5 - (longlong)_Src >> 3;
          if (lVar1 == 0) {
            lVar1 = 1;
LAB_1803fff23:
            _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,(char)param_2[3]);
            _Src = (undefined8 *)*param_2;
            puVar5 = (undefined8 *)param_2[1];
          }
          else {
            lVar1 = lVar1 * 2;
            if (lVar1 != 0) goto LAB_1803fff23;
            _Dst = (undefined8 *)0x0;
          }
          puVar3 = _Dst;
          if (_Src != puVar5) {
            pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
            puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8)
            ;
          }
          *puVar3 = *(undefined8 *)(lVar6 + lVar4);
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          param_2[2] = (longlong)(_Dst + lVar1);
          *param_2 = (longlong)_Dst;
          param_2[1] = (longlong)(puVar3 + 1);
        }
      }
      lVar4 = *plVar8;
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 8;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)(plVar8[1] - lVar4 >> 3));
  }
  return;
}




/* FUN_1803fffd0 @ 0x1803fffd0 */

void FUN_1803fffd0(longlong param_1,longlong param_2,int param_3,undefined8 param_4,char param_5)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  undefined8 *_Dst;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  longlong lVar22;
  longlong lVar23;
  int local_res20;
  int local_a8;
  int *local_90;
  int *piStack_88;
  int *local_80;
  undefined4 local_78;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  int *piVar11;
  
  local_50 = 0xfffffffffffffffe;
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x2168) + 0x342c);
  local_a8 = 0;
  if (0 < param_3) {
    do {
      local_res20 = 0;
      do {
        lVar15 = 0;
        if (local_res20 == iVar3) {
          local_70 = 0;
          lStack_68 = 0;
          local_60 = 0;
          local_58 = 3;
          FUN_1803ffe70(0,&local_70,local_a8,local_res20);
          lVar22 = local_70;
          iVar9 = (int)(lStack_68 - local_70 >> 3);
          if (param_5 == '\0') {
            if (0 < iVar9) {
              do {
                lVar10 = **(longlong **)(lVar22 + lVar15 * 8);
                FUN_1804083d0(lVar10 + 0x80,*(undefined8 *)(lVar10 + 0x88),
                              *(undefined8 *)(lVar10 + 0xa8),*(undefined8 *)(lVar10 + 0xb0));
                lVar15 = lVar15 + 1;
              } while (lVar15 < iVar9);
            }
          }
          else if (0 < iVar9) {
            do {
              uVar16 = 0;
              plVar1 = *(longlong **)(lVar22 + lVar15 * 8);
              lVar10 = *plVar1;
              iVar4 = (int)((*(longlong *)(lVar10 + 0xb0) - *(longlong *)(lVar10 + 0xa8)) / 0x28);
              uVar17 = uVar16;
              if (0 < iVar4) {
                do {
                  FUN_180406040(param_1 + 0x88,*plVar1,
                                *(longlong *)(lVar10 + 0xa8) + (longlong)(int)uVar17 * 0x28,local_a8
                                ,*(undefined4 *)(*(longlong *)(lVar10 + 0xd0) + uVar16 * 4));
                  uVar16 = uVar16 + 1;
                  uVar17 = (ulonglong)((int)uVar17 + 1);
                  lVar22 = local_70;
                } while ((longlong)uVar16 < (longlong)iVar4);
              }
              lVar15 = lVar15 + 1;
            } while (lVar15 < iVar9);
          }
          if (lVar22 != 0) {
            FUN_18074b280(lVar22);
          }
        }
        local_res20 = local_res20 + 1;
      } while (local_res20 < 4);
      local_a8 = local_a8 + 1;
    } while (local_a8 < param_3);
  }
  puVar20 = (undefined8 *)0x0;
  if (param_5 != '\0') {
    local_90 = (int *)0x0;
    piStack_88 = (int *)0x0;
    local_80 = (int *)0x0;
    local_78 = 3;
    plVar1 = (longlong *)(param_1 + 0x88);
    lVar15 = (*(longlong *)(param_1 + 0x90) - *plVar1) / 0x48;
    if (lVar15 != 0) {
      piStack_88 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 4,3);
      local_80 = piStack_88 + lVar15;
    }
    local_90 = piStack_88;
    FUN_1804062a0(plVar1,&local_90);
    puVar14 = (undefined8 *)((ulonglong)((longlong)piStack_88 + (3 - (longlong)local_90)) >> 2);
    if (piStack_88 < local_90) {
      puVar14 = puVar20;
    }
    piVar11 = local_90;
    puVar21 = puVar20;
    if (puVar14 != (undefined8 *)0x0) {
      do {
        lVar10 = (longlong)*piVar11;
        lVar15 = *plVar1;
        lVar22 = *(longlong *)(lVar15 + lVar10 * 0x48);
        puVar18 = *(undefined8 **)(lVar22 + 0x88);
        if (puVar18 < *(undefined8 **)(lVar22 + 0x90)) {
          *(undefined8 **)(lVar22 + 0x88) = puVar18 + 5;
          puVar19 = (undefined8 *)(lVar15 + 8 + lVar10 * 0x48);
          uVar8 = puVar19[1];
          *puVar18 = *puVar19;
          puVar18[1] = uVar8;
          puVar19 = (undefined8 *)(lVar15 + 0x18 + lVar10 * 0x48);
          uVar8 = puVar19[1];
          puVar18[2] = *puVar19;
          puVar18[3] = uVar8;
          puVar18[4] = *(undefined8 *)(lVar15 + 0x28 + lVar10 * 0x48);
        }
        else {
          puVar19 = *(undefined8 **)(lVar22 + 0x80);
          lVar23 = ((longlong)puVar18 - (longlong)puVar19) / 0x28;
          if (lVar23 == 0) {
            lVar23 = 1;
LAB_180400334:
            _Dst = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar23 * 0x28,*(undefined1 *)(lVar22 + 0x98));
            puVar18 = *(undefined8 **)(lVar22 + 0x88);
            puVar19 = *(undefined8 **)(lVar22 + 0x80);
          }
          else {
            lVar23 = lVar23 * 2;
            _Dst = puVar20;
            if (lVar23 != 0) goto LAB_180400334;
          }
          puVar13 = _Dst;
          if (puVar19 != puVar18) {
            pvVar12 = memmove(_Dst,puVar19,(longlong)puVar18 - (longlong)puVar19);
            puVar13 = (undefined8 *)
                      ((longlong)pvVar12 + (((longlong)puVar18 - (longlong)puVar19) / 0x28) * 0x28);
          }
          puVar18 = (undefined8 *)(lVar15 + 8 + lVar10 * 0x48);
          uVar8 = puVar18[1];
          *puVar13 = *puVar18;
          puVar13[1] = uVar8;
          puVar2 = (undefined4 *)(lVar15 + 0x18 + lVar10 * 0x48);
          uVar5 = puVar2[1];
          uVar6 = puVar2[2];
          uVar7 = puVar2[3];
          *(undefined4 *)(puVar13 + 2) = *puVar2;
          *(undefined4 *)((longlong)puVar13 + 0x14) = uVar5;
          *(undefined4 *)(puVar13 + 3) = uVar6;
          *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar7;
          puVar13[4] = *(undefined8 *)(lVar15 + 0x28 + lVar10 * 0x48);
          if (*(longlong *)(lVar22 + 0x80) != 0) {
            FUN_18074b280();
          }
          *(undefined8 **)(lVar22 + 0x80) = _Dst;
          *(undefined8 **)(lVar22 + 0x88) = puVar13 + 5;
          *(undefined8 **)(lVar22 + 0x90) = _Dst + lVar23 * 5;
        }
        piVar11 = piVar11 + 1;
        puVar21 = (undefined8 *)((longlong)puVar21 + 1);
      } while (puVar21 != puVar14);
    }
    piVar11 = local_90;
    FUN_180406ad0(plVar1);
    if (piVar11 != (int *)0x0) {
      FUN_18074b280(piVar11);
    }
  }
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 0x170) = 1;
    LOCK();
    *(undefined4 *)(param_2 + 0x10) = 0;
    UNLOCK();
  }
  return;
}




/* FUN_180400480 @ 0x180400480 */

void FUN_180400480(longlong param_1,longlong param_2,undefined4 param_3,undefined1 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 local_res8;
  longlong local_res10;
  undefined4 local_res18 [2];
  int local_res20 [2];
  longlong local_a8 [3];
  undefined4 local_90;
  longlong local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong *local_68;
  code *local_58;
  code *local_50;
  
  local_res20[0] = CONCAT31(local_res20[0]._1_3_,param_4);
  local_res10 = param_2;
  local_res18[0] = param_3;
  iVar2 = _Mtx_lock(param_1 + 0x2338);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_res8 = CONCAT44((float)*(int *)(local_res10 + 0x18) * *(float *)(local_res10 + 0x1c),
                        (float)*(int *)(local_res10 + 0x14) * *(float *)(local_res10 + 0x1c));
  *(undefined8 *)(param_1 + 0xa8) = local_res8;
  FUN_1804066e0(param_1 + 0x88,local_res18[0]);
  iVar2 = _Mtx_unlock(param_1 + 0x2338);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x2168) + 0x342c);
  local_res20[0] = 0;
  do {
    if (local_res20[0] == iVar2) {
      local_a8[0] = 0;
      local_a8[1] = 0;
      local_a8[2] = 0;
      local_90 = 3;
      FUN_1803ffe70(param_1,local_a8,local_res18[0],local_res20[0]);
      lVar1 = local_a8[0];
      plStack_80 = &local_res10;
      local_78 = local_res18;
      uStack_70 = local_res20;
      local_58 = FUN_180408000;
      local_50 = FUN_180407eb0;
      local_88 = param_1;
      local_68 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
      *local_68 = local_88;
      local_68[1] = (longlong)plStack_80;
      *(undefined4 *)(local_68 + 2) = (undefined4)local_78;
      *(undefined4 *)((longlong)local_68 + 0x14) = local_78._4_4_;
      *(undefined4 *)(local_68 + 3) = (undefined4)uStack_70;
      *(undefined4 *)((longlong)local_68 + 0x1c) = uStack_70._4_4_;
      FUN_1801f1f90();
      if (lVar1 != 0) {
        FUN_18074b280(lVar1);
      }
    }
    local_res20[0] = local_res20[0] + 1;
  } while (local_res20[0] < 4);
  if (local_res10 != 0) {
    *(undefined1 *)(local_res10 + 0x170) = 1;
    LOCK();
    *(undefined4 *)(local_res10 + 0x10) = 0;
    UNLOCK();
  }
  return;
}




/* FUN_180400660 @ 0x180400660 */

/* WARNING: Removing unreachable block (ram,0x000180400aa6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180400660(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  undefined8 *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int local_res20 [2];
  int local_288;
  longlong *local_280;
  longlong *local_278;
  longlong local_270;
  longlong *local_268;
  undefined **local_260;
  longlong local_258;
  undefined4 local_250;
  ulonglong local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  undefined8 local_22c;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined1 local_20c;
  longlong *local_208;
  longlong *local_200;
  longlong local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_158;
  longlong *local_150;
  longlong *local_148;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  int *local_110;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined8 local_f0;
  
  local_f0 = 0xfffffffffffffffe;
  cVar1 = *(char *)(param_2 + 0x40980);
  lVar16 = (longlong)*(int *)(param_2 + 0x342c);
  local_148 = (longlong *)((lVar16 + 0x10c) * 0x20 + param_1);
  local_288 = 0;
  lVar13 = *local_148;
  if (local_148[1] - lVar13 >> 3 != 0) {
    local_1e8 = 0;
    fVar28 = DAT_180b26e1c;
    local_270 = lVar16;
    do {
      lVar13 = **(longlong **)(lVar13 + local_1e8 * 8);
      if (lVar13 != 0) {
        iVar10 = *(int *)(lVar13 + 0x50);
        if (iVar10 != -1) {
          if (iVar10 < 0) {
            iVar10 = 0;
          }
          else {
            lVar14 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3;
            if (iVar10 == lVar14) {
              iVar10 = (int)lVar14 + -1;
            }
          }
          lVar14 = *(longlong *)
                    (*(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar10 * 8) + 0x70
                    + lVar16 * 8);
          uVar17 = 0;
          while( true ) {
            if (cVar1 == '\0') {
              lVar4 = *(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8);
            }
            else {
              lVar4 = *(longlong *)(lVar14 + 0x30) - *(longlong *)(lVar14 + 0x28);
            }
            lVar16 = local_270;
            if ((uint)(lVar4 >> 3) <= (uint)uVar17) goto LAB_180401190;
            if (cVar1 == '\0') {
              lVar16 = *(longlong *)(lVar14 + 8);
              lVar4 = *(longlong *)(lVar14 + 0x10);
            }
            else {
              lVar16 = *(longlong *)(lVar14 + 0x28);
              lVar4 = *(longlong *)(lVar14 + 0x30);
            }
            if (*(longlong *)
                 (*(longlong *)(lVar16 + (uVar17 % (ulonglong)(lVar4 - lVar16 >> 3)) * 8) + 0x38) !=
                0) break;
            uVar17 = (ulonglong)((uint)uVar17 + 1);
          }
          if (*(char *)(lVar13 + 0x161) == '\0') {
            iVar10 = (int)((*(longlong *)(lVar13 + 0x88) - *(longlong *)(lVar13 + 0x80)) / 0x28);
          }
          else {
            iVar10 = *(int *)(lVar13 + 0x168);
          }
          local_res20[0] = 0;
          iVar18 = 0;
          lVar16 = (longlong)iVar10;
          local_1f0 = lVar16;
          if (0 < iVar10) {
            lVar4 = 0;
            do {
              lVar19 = *(longlong *)(lVar13 + 0x80);
              if (cVar1 == '\0') {
                lVar12 = *(longlong *)(lVar14 + 8);
                lVar11 = *(longlong *)(lVar14 + 0x10);
              }
              else {
                lVar12 = *(longlong *)(lVar14 + 0x28);
                lVar11 = *(longlong *)(lVar14 + 0x30);
              }
              lVar12 = *(longlong *)
                        (*(longlong *)
                          (lVar12 + ((ulonglong)(uint)(int)*(char *)(lVar4 + 0x20 + lVar19) %
                                    (ulonglong)(lVar11 - lVar12 >> 3)) * 8) + 0x38);
              local_180 = *(undefined4 *)(lVar4 + 8 + lVar19);
              local_184 = *(undefined4 *)(lVar4 + 4 + lVar19);
              local_188 = *(undefined4 *)(lVar4 + lVar19);
              local_17c = 0x7f7fffff;
              if ((lVar12 != 0) && (cVar3 = walk_area_contains_point(param_2), cVar3 != '\0')) {
                iVar18 = iVar18 + 1;
                local_100 = &LAB_180407e70;
                local_f8 = &LAB_180172a60;
                local_110 = local_res20;
                physics_shape_register(lVar12);
              }
              lVar4 = lVar4 + 0x28;
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
          while (uVar6 = DAT_180d8dce8, iVar18 != local_res20[0]) {
            lVar16 = find_current_thread_context(DAT_180d8dce8);
            if (lVar16 != 0) {
              plVar5 = (longlong *)find_current_thread_context(uVar6);
              (**(code **)(*plVar5 + 0x20))(plVar5,0);
            }
          }
          plVar5 = *(longlong **)(param_2 + 0x590);
          plVar15 = *(longlong **)(param_2 + 0x588);
          lVar16 = local_270;
          local_208 = plVar5;
          local_200 = plVar15;
          if (0 < local_1f0) {
            lVar16 = 0;
            local_1f8 = local_1f0;
            do {
              lVar4 = *(longlong *)(lVar13 + 0x80);
              if (*(char *)(*(longlong *)(param_1 + 0x2168) + 0x40980) == '\0') {
                lVar19 = *(longlong *)(lVar14 + 8);
                lVar12 = *(longlong *)(lVar14 + 0x10);
              }
              else {
                lVar19 = *(longlong *)(lVar14 + 0x28);
                lVar12 = *(longlong *)(lVar14 + 0x30);
              }
              plVar2 = *(longlong **)
                        (*(longlong *)
                          (lVar19 + ((ulonglong)(uint)(int)*(char *)(lVar4 + 0x20 + lVar16) %
                                    (ulonglong)(lVar12 - lVar19 >> 3)) * 8) + 0x38);
              uStack_1d8 = *(undefined4 *)(lVar4 + 8 + lVar16);
              uStack_1dc = *(undefined4 *)(lVar4 + 4 + lVar16);
              local_1e0 = *(undefined4 *)(lVar4 + lVar16);
              uStack_1d4 = 0x7f7fffff;
              if ((plVar2 != (longlong *)0x0) && (cVar3 = walk_area_contains_point(param_2), cVar3 != '\0')) {
                local_158 = 0;
                local_248 = 0;
                local_250 = 0;
                local_258 = 0;
                local_260 = rglVarString::vftable;
                local_268 = (longlong *)0x0;
                local_240 = _DAT_180b28750;
                uStack_238 = _UNK_180b28758;
                local_230 = 0;
                local_22c = 0x3f800000;
                local_210 = 0;
                local_20c = 0;
                local_224 = DAT_180ae2660;
                uStack_220 = DAT_180ae2664;
                uStack_21c = DAT_180ae2668;
                uStack_218 = _UNK_180ae266c;
                local_214 = 0xffffffff;
                local_150 = plVar2;
                (**(code **)(*plVar2 + 0x28))(plVar2);
                local_150 = local_268;
                if (local_268 != (longlong *)0x0) {
                  lVar19 = *local_268;
                  local_268 = plVar2;
                  (**(code **)(lVar19 + 0x38))();
                  plVar2 = local_268;
                }
                local_268 = plVar2;
                local_230 = 0x4000000;
                uVar17 = *(ulonglong *)(lVar4 + 0x10 + lVar16);
                fVar21 = (float)half_to_float(uVar17 & 0xffff);
                fVar22 = (float)half_to_float(uVar17 >> 0x10);
                fVar23 = (float)half_to_float(uVar17 >> 0x20);
                fVar24 = (float)half_to_float(uVar17 >> 0x30);
                fVar27 = fVar23 + fVar23;
                fVar25 = fVar24 + fVar24;
                fVar26 = (fVar22 + fVar22) * fVar22;
                fStack_11c = (fVar22 + fVar22) * fVar21;
                local_140 = fVar28 - (fVar25 * fVar24 + fVar27 * fVar23);
                fStack_13c = fVar25 * fVar21 + fVar27 * fVar22;
                fStack_138 = fVar25 * fVar22 - fVar27 * fVar21;
                local_130 = fVar27 * fVar22 - fVar25 * fVar21;
                fStack_12c = fVar28 - (fVar25 * fVar24 + fVar26);
                fStack_128 = fStack_11c + fVar25 * fVar23;
                local_120 = fVar27 * fVar21 + fVar25 * fVar22;
                fStack_11c = fVar25 * fVar23 - fStack_11c;
                fStack_118 = DAT_180b26e1c - (fVar27 * fVar23 + fVar26);
                uStack_19c = uStack_114;
                fStack_170 = (float)((uint)fStack_138 ^ DAT_180b28980);
                fStack_174 = (float)((uint)fStack_13c ^ DAT_180b28980);
                local_178 = (float)((uint)local_140 ^ DAT_180b28980);
                uStack_16c = 0x7f7fffff;
                uStack_1ac = 0x7f7fffff;
                uStack_1bc = uStack_124;
                fStack_1a0 = *(float *)(lVar4 + 0x18 + lVar16);
                local_1c8 = local_130 * fStack_1a0;
                fStack_1c4 = fStack_12c * fStack_1a0;
                fStack_1c0 = fStack_128 * fStack_1a0;
                local_1b8 = local_178 * fStack_1a0;
                fStack_1b4 = fStack_174 * fStack_1a0;
                fStack_1b0 = fStack_170 * fStack_1a0;
                local_1a8 = fStack_1a0 * local_120;
                fStack_1a4 = fStack_1a0 * fStack_11c;
                fStack_1a0 = fStack_1a0 * fStack_118;
                local_198 = CONCAT44(uStack_1dc,local_1e0);
                uStack_190 = CONCAT44(uStack_1d4,uStack_1d8);
                local_168 = SQRT(fStack_1a4 * fStack_1a4 + local_1a8 * local_1a8 +
                                 fStack_1a0 * fStack_1a0);
                local_240 = CONCAT44(local_168,local_168);
                uStack_238 = CONCAT44(local_168,local_168);
                fStack_164 = local_168;
                fStack_160 = local_168;
                fStack_15c = local_168;
                uVar6 = (**(code **)(*plVar15 + 0x50))(plVar15,&local_268);
                (**(code **)(*plVar15 + 0xf8))(plVar15,&local_278,&local_268,uVar6,&local_1c8);
                puVar7 = *(undefined8 **)(param_1 + 0x20d8);
                if (puVar7 < *(undefined8 **)(param_1 + 0x20e0)) {
                  *(undefined8 **)(param_1 + 0x20d8) = puVar7 + 1;
                  *puVar7 = local_278;
                  if (local_278 != (longlong *)0x0) {
                    (**(code **)(*local_278 + 0x28))();
                  }
                }
                else {
                  puVar8 = *(undefined8 **)(param_1 + 0x20d0);
                  lVar4 = (longlong)puVar7 - (longlong)puVar8 >> 3;
                  if (lVar4 == 0) {
                    lVar4 = 1;
LAB_180400dfc:
                    puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8);
                    puVar8 = *(undefined8 **)(param_1 + 0x20d0);
                  }
                  else {
                    lVar4 = lVar4 * 2;
                    if (lVar4 != 0) goto LAB_180400dfc;
                    puVar7 = (undefined8 *)0x0;
                  }
                  puVar9 = *(undefined8 **)(param_1 + 0x20d8);
                  puVar20 = puVar7;
                  for (; puVar8 != puVar9; puVar8 = puVar8 + 1) {
                    *puVar20 = *puVar8;
                    *puVar8 = 0;
                    puVar20 = puVar20 + 1;
                  }
                  *puVar20 = local_278;
                  if (local_278 != (longlong *)0x0) {
                    (**(code **)(*local_278 + 0x28))();
                  }
                  plVar5 = *(longlong **)(param_1 + 0x20d8);
                  plVar15 = *(longlong **)(param_1 + 0x20d0);
                  if (plVar15 != plVar5) {
                    do {
                      if ((longlong *)*plVar15 != (longlong *)0x0) {
                        (**(code **)(*(longlong *)*plVar15 + 0x38))();
                      }
                      plVar15 = plVar15 + 1;
                    } while (plVar15 != plVar5);
                    plVar15 = *(longlong **)(param_1 + 0x20d0);
                  }
                  if (plVar15 != (longlong *)0x0) {
                    FUN_18074b280(plVar15);
                  }
                  *(undefined8 **)(param_1 + 0x20d0) = puVar7;
                  *(undefined8 **)(param_1 + 0x20d8) = puVar20 + 1;
                  *(undefined8 **)(param_1 + 0x20e0) = puVar7 + lVar4;
                  plVar5 = local_208;
                }
                if (plVar5 != (longlong *)0x0) {
                  uVar6 = (**(code **)(*plVar5 + 0x50))(plVar5,&local_268);
                  (**(code **)(*plVar5 + 0xf8))(plVar5,&local_280,&local_268,uVar6,&local_1c8);
                  puVar7 = *(undefined8 **)(param_1 + 0x20f8);
                  if (puVar7 < *(undefined8 **)(param_1 + 0x2100)) {
                    *(undefined8 **)(param_1 + 0x20f8) = puVar7 + 1;
                    *puVar7 = local_280;
                    if (local_280 != (longlong *)0x0) {
                      (**(code **)(*local_280 + 0x28))();
                    }
                  }
                  else {
                    puVar8 = *(undefined8 **)(param_1 + 0x20f0);
                    lVar4 = (longlong)puVar7 - (longlong)puVar8 >> 3;
                    if (lVar4 == 0) {
                      lVar4 = 1;
LAB_180400f84:
                      puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8);
                      puVar7 = *(undefined8 **)(param_1 + 0x20f8);
                      puVar8 = *(undefined8 **)(param_1 + 0x20f0);
                      puVar20 = puVar9;
                    }
                    else {
                      lVar4 = lVar4 * 2;
                      if (lVar4 != 0) goto LAB_180400f84;
                      puVar9 = (undefined8 *)0x0;
                      puVar20 = puVar9;
                    }
                    for (; puVar8 != puVar7; puVar8 = puVar8 + 1) {
                      *puVar9 = *puVar8;
                      *puVar8 = 0;
                      puVar9 = puVar9 + 1;
                    }
                    *puVar9 = local_280;
                    if (local_280 != (longlong *)0x0) {
                      (**(code **)(*local_280 + 0x28))();
                    }
                    plVar5 = *(longlong **)(param_1 + 0x20f8);
                    plVar15 = *(longlong **)(param_1 + 0x20f0);
                    if (plVar15 != plVar5) {
                      do {
                        if ((longlong *)*plVar15 != (longlong *)0x0) {
                          (**(code **)(*(longlong *)*plVar15 + 0x38))();
                        }
                        plVar15 = plVar15 + 1;
                      } while (plVar15 != plVar5);
                      plVar15 = *(longlong **)(param_1 + 0x20f0);
                    }
                    if (plVar15 != (longlong *)0x0) {
                      FUN_18074b280(plVar15);
                    }
                    *(undefined8 **)(param_1 + 0x20f0) = puVar20;
                    *(undefined8 **)(param_1 + 0x20f8) = puVar9 + 1;
                    *(undefined8 **)(param_1 + 0x2100) = puVar20 + lVar4;
                    plVar5 = local_208;
                  }
                  if (local_280 != (longlong *)0x0) {
                    (**(code **)(*local_280 + 0x38))();
                  }
                }
                if (local_278 != (longlong *)0x0) {
                  (**(code **)(*local_278 + 0x38))();
                }
                local_260 = rglVarString::vftable;
                if (local_258 != 0) {
                  FUN_18074b280();
                }
                local_258 = 0;
                local_248 = local_248 & 0xffffffff00000000;
                local_260 = rglString_base::vftable;
                plVar15 = local_200;
                fVar28 = DAT_180b26e1c;
                if (local_268 != (longlong *)0x0) {
                  (**(code **)(*local_268 + 0x38))();
                  plVar15 = local_200;
                  fVar28 = DAT_180b26e1c;
                }
              }
              lVar16 = lVar16 + 0x28;
              local_1f8 = local_1f8 + -1;
            } while (local_1f8 != 0);
            lVar19 = 0;
            local_1f8 = 0;
            lVar4 = local_1f0;
            do {
              if (*(char *)(*(longlong *)(param_1 + 0x2168) + 0x40980) == '\0') {
                lVar16 = *(longlong *)(lVar14 + 8);
                lVar12 = *(longlong *)(lVar14 + 0x10);
              }
              else {
                lVar16 = *(longlong *)(lVar14 + 0x28);
                lVar12 = *(longlong *)(lVar14 + 0x30);
              }
              lVar16 = *(longlong *)
                        (*(longlong *)
                          (lVar16 + ((ulonglong)
                                     (uint)(int)*(char *)(lVar19 + 0x20 +
                                                         *(longlong *)(lVar13 + 0x80)) %
                                    (ulonglong)(lVar12 - lVar16 >> 3)) * 8) + 0x38);
              if (lVar16 != 0) {
                *(undefined4 *)(lVar16 + 0x128) = 0;
                record56_container_destroy(*(undefined8 *)(lVar16 + 0xc0));
                *(undefined8 *)(lVar16 + 0xc0) = 0;
              }
              lVar19 = lVar19 + 0x28;
              lVar4 = lVar4 + -1;
              lVar16 = local_270;
            } while (lVar4 != 0);
          }
        }
      }
LAB_180401190:
      local_288 = local_288 + 1;
      local_1e8 = local_1e8 + 1;
      lVar13 = *local_148;
    } while ((ulonglong)(longlong)local_288 < (ulonglong)(local_148[1] - lVar13 >> 3));
  }
  return;
}




/* FUN_180401230 @ 0x180401230 */

int FUN_180401230(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong *plVar14;
  
  iVar9 = 0;
  iVar12 = 0;
  lVar11 = (longlong)*(int *)(*(longlong *)(param_1 + 0x2168) + 0x342c);
  plVar14 = (longlong *)((lVar11 + 0x10c) * 0x20 + param_1);
  lVar5 = *plVar14;
  if (plVar14[1] - lVar5 >> 3 != 0) {
    lVar13 = 0;
    do {
      lVar1 = **(longlong **)(lVar13 + lVar5);
      if (lVar1 != 0) {
        iVar6 = *(int *)(lVar1 + 0x50);
        if ((-1 < iVar6) &&
           ((*(longlong *)(lVar1 + 0x80) != *(longlong *)(lVar1 + 0x88) ||
            (*(longlong *)(lVar1 + 0xa8) != *(longlong *)(lVar1 + 0xb0))))) {
          lVar3 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3;
          if (iVar6 == lVar3) {
            iVar6 = (int)lVar3 + -1;
          }
          lVar3 = *(longlong *)
                   (*(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar6 * 8) + 0x70 +
                   lVar11 * 8);
          if (*(char *)(*(longlong *)(param_1 + 0x2168) + 0x40980) == '\0') {
            lVar3 = *(longlong *)(lVar3 + 0x10) - *(longlong *)(lVar3 + 8);
          }
          else {
            lVar3 = *(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28);
          }
          uVar8 = 0;
          uVar10 = (uint)(lVar3 >> 3);
          if (uVar10 != 0) {
            do {
              uVar4 = *(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3;
              if (((int)uVar4 != 0) &&
                 (plVar2 = *(longlong **)
                            (*(longlong *)(lVar1 + 0xf0) + (uVar8 % (uVar4 & 0xffffffff)) * 8),
                 plVar2 != (longlong *)0x0)) {
                iVar6 = (**(code **)(*plVar2 + 0x1b8))();
                iVar9 = iVar9 + iVar6;
              }
              uVar7 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar7;
            } while (uVar7 < uVar10);
            lVar5 = *plVar14;
          }
        }
      }
      iVar12 = iVar12 + 1;
      lVar13 = lVar13 + 8;
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(plVar14[1] - lVar5 >> 3));
  }
  return iVar9;
}




/* flora_layer_add_capacity_check @ 0x1804013d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flora_layer_add_capacity_check(longlong param_1)

{
  undefined4 uVar1;
  undefined8 ******ppppppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort uVar14;
  longlong lVar15;
  undefined8 *******pppppppuVar16;
  longlong lVar17;
  undefined8 *******pppppppuVar18;
  int *piVar19;
  longlong *plVar20;
  undefined8 *_Dst;
  undefined8 *puVar21;
  undefined4 *_Dst_00;
  void *pvVar22;
  undefined8 *puVar23;
  int iVar24;
  int iVar25;
  undefined8 *_Src;
  undefined1 *puVar26;
  undefined8 ******ppppppuVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  longlong *plVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined4 *_Src_00;
  ulonglong *puVar33;
  longlong lVar34;
  longlong lVar35;
  char *pcVar36;
  longlong *plVar37;
  bool bVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  int local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined8 ******local_188;
  undefined8 ******local_180;
  undefined8 ******local_178;
  undefined8 local_170;
  longlong local_168;
  undefined4 local_160;
  undefined8 ******local_158;
  undefined8 ******local_150;
  undefined8 ******local_148;
  undefined8 local_140;
  longlong local_138;
  undefined4 local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined1 local_a0;
  undefined7 uStack_9f;
  
  local_d8 = 0xfffffffffffffffe;
  local_160 = 3;
  local_188 = &local_188;
  local_180 = &local_188;
  local_178 = (undefined8 *******)0x0;
  local_170 = 0;
  local_168 = 0;
  local_130 = 3;
  local_158 = &local_158;
  local_150 = &local_158;
  local_148 = (undefined8 *******)0x0;
  local_140 = 0;
  local_138 = 0;
  local_res10 = 0;
  local_110 = (longlong *)(param_1 + 0x2200);
  lVar35 = *(longlong *)(param_1 + 0x2200);
  if (*(longlong *)(param_1 + 0x2208) - lVar35 >> 3 != 0) {
    local_res18 = 0;
    do {
      lVar35 = *(longlong *)(lVar35 + local_res18);
      if (*(int *)(lVar35 + 0x58) != 0) {
        pcVar36 = (char *)(lVar35 + 0x40);
        puVar33 = (ulonglong *)(lVar35 + 0x20);
        plVar30 = (longlong *)(param_1 + 0x2180);
        lVar34 = 4;
        do {
          if (*pcVar36 != '\0') {
            ppppppuVar27 = (undefined8 ******)0x0;
            plVar20 = (longlong *)*plVar30;
            uVar31 = plVar30[1] - (longlong)plVar20 >> 3;
            iVar24 = 0;
            if (uVar31 != 0) {
              do {
                ppppppuVar2 = (undefined8 ******)*plVar20;
                if (((*(int *)(ppppppuVar2 + 6) == -1) && (*ppppppuVar2 != (undefined8 *****)0x0))
                   && (*(int *)(*ppppppuVar2 + 10) == *(int *)(lVar35 + 0x58))) {
                  ppppppuVar27 = ppppppuVar2;
                }
                iVar24 = iVar24 + 1;
                plVar20 = plVar20 + 1;
              } while ((ulonglong)(longlong)iVar24 < uVar31);
              if (ppppppuVar27 != (undefined8 ******)0x0) {
                *puVar33 = (ulonglong)*ppppppuVar27;
                lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_160);
                ppppppuVar2 = (undefined8 ******)*ppppppuVar27;
                *(undefined8 *******)(lVar15 + 0x20) = ppppppuVar2;
                bVar38 = true;
                pppppppuVar18 = &local_188;
                pppppppuVar16 = (undefined8 *******)local_178;
                while (pppppppuVar16 != (undefined8 *******)0x0) {
                  bVar38 = ppppppuVar2 < pppppppuVar16[4];
                  pppppppuVar18 = pppppppuVar16;
                  if (bVar38) {
                    pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
                  }
                  else {
                    pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
                  }
                }
                pppppppuVar16 = pppppppuVar18;
                if (bVar38) {
                  if (pppppppuVar18 != (undefined8 *******)local_180) {
                    pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
                    goto LAB_1804015f5;
                  }
LAB_1804015ff:
                  if ((pppppppuVar18 == &local_188) ||
                     (*(undefined8 *******)(lVar15 + 0x20) < pppppppuVar18[4])) {
                    uVar32 = 0;
                  }
                  else {
                    uVar32 = 1;
                  }
                  FUN_1807727b0(lVar15,pppppppuVar18,&local_188,uVar32);
                  local_168 = local_168 + 1;
                }
                else {
LAB_1804015f5:
                  if (pppppppuVar16[4] < *(undefined8 *******)(lVar15 + 0x20)) goto LAB_1804015ff;
                  FUN_18074b280(lVar15);
                }
                lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_130);
                *(undefined8 *******)(lVar15 + 0x20) = ppppppuVar27;
                bVar38 = true;
                pppppppuVar18 = &local_158;
                pppppppuVar16 = (undefined8 *******)local_148;
                while (pppppppuVar16 != (undefined8 *******)0x0) {
                  bVar38 = ppppppuVar27 < pppppppuVar16[4];
                  pppppppuVar18 = pppppppuVar16;
                  if (bVar38) {
                    pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
                  }
                  else {
                    pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
                  }
                }
                pppppppuVar16 = pppppppuVar18;
                if (bVar38) {
                  if (pppppppuVar18 != (undefined8 *******)local_150) {
                    pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
                    goto LAB_1804016a3;
                  }
LAB_1804016ad:
                  if ((pppppppuVar18 == &local_158) ||
                     (*(undefined8 *******)(lVar15 + 0x20) < pppppppuVar18[4])) {
                    uVar32 = 0;
                  }
                  else {
                    uVar32 = 1;
                  }
                  FUN_1807727b0(lVar15,pppppppuVar18,&local_158,uVar32);
                  local_138 = local_138 + 1;
                }
                else {
LAB_1804016a3:
                  if (pppppppuVar16[4] < *(undefined8 *******)(lVar15 + 0x20)) goto LAB_1804016ad;
                  FUN_18074b280(lVar15);
                }
                *pcVar36 = '\0';
              }
            }
          }
          plVar30 = plVar30 + 4;
          puVar33 = puVar33 + 1;
          pcVar36 = pcVar36 + 1;
          lVar34 = lVar34 + -1;
        } while (lVar34 != 0);
      }
      local_res10 = local_res10 + 1;
      local_res18 = local_res18 + 8;
      lVar35 = *(longlong *)(param_1 + 0x2200);
    } while ((ulonglong)(longlong)local_res10 <
             (ulonglong)(*(longlong *)(param_1 + 0x2208) - lVar35 >> 3));
  }
  plVar30 = (longlong *)(param_1 + 0x2180);
  lVar35 = 4;
  plVar20 = plVar30;
  do {
    iVar24 = 0;
    lVar34 = *plVar20;
    if (plVar20[1] - lVar34 >> 3 != 0) {
      lVar15 = 0;
      do {
        puVar33 = *(ulonglong **)(lVar34 + lVar15);
        if (((int)puVar33[6] == -1) && (*(int *)(*puVar33 + 0x54) == 0)) {
          lVar34 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_160);
          ppppppuVar27 = (undefined8 ******)*puVar33;
          *(undefined8 *******)(lVar34 + 0x20) = ppppppuVar27;
          bVar38 = true;
          pppppppuVar18 = &local_188;
          pppppppuVar16 = (undefined8 *******)local_178;
          while (pppppppuVar16 != (undefined8 *******)0x0) {
            bVar38 = ppppppuVar27 < pppppppuVar16[4];
            pppppppuVar18 = pppppppuVar16;
            if (bVar38) {
              pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
            }
            else {
              pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
            }
          }
          pppppppuVar16 = pppppppuVar18;
          if (bVar38) {
            if (pppppppuVar18 != (undefined8 *******)local_180) {
              pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
              goto LAB_180401815;
            }
LAB_18040181f:
            if ((pppppppuVar18 == &local_188) ||
               (*(undefined8 *******)(lVar34 + 0x20) < pppppppuVar18[4])) {
              uVar32 = 0;
            }
            else {
              uVar32 = 1;
            }
            FUN_1807727b0(lVar34,pppppppuVar18,&local_188,uVar32);
            local_168 = local_168 + 1;
          }
          else {
LAB_180401815:
            if (pppppppuVar16[4] < *(undefined8 *******)(lVar34 + 0x20)) goto LAB_18040181f;
            FUN_18074b280(lVar34);
          }
          lVar34 = *plVar20;
          lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_130);
          ppppppuVar27 = *(undefined8 *******)(lVar34 + lVar15);
          *(undefined8 *******)(lVar17 + 0x20) = ppppppuVar27;
          bVar38 = true;
          pppppppuVar18 = &local_158;
          pppppppuVar16 = (undefined8 *******)local_148;
          while (pppppppuVar16 != (undefined8 *******)0x0) {
            bVar38 = ppppppuVar27 < pppppppuVar16[4];
            pppppppuVar18 = pppppppuVar16;
            if (bVar38) {
              pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
            }
            else {
              pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
            }
          }
          pppppppuVar16 = pppppppuVar18;
          if (bVar38) {
            if (pppppppuVar18 != (undefined8 *******)local_150) {
              pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
              goto LAB_1804018d5;
            }
          }
          else {
LAB_1804018d5:
            if (*(undefined8 *******)(lVar17 + 0x20) <= pppppppuVar16[4]) {
              FUN_18074b280(lVar17);
              goto LAB_18040191d;
            }
          }
          if ((pppppppuVar18 == &local_158) ||
             (*(undefined8 *******)(lVar17 + 0x20) < pppppppuVar18[4])) {
            uVar32 = 0;
          }
          else {
            uVar32 = 1;
          }
          FUN_1807727b0(lVar17,pppppppuVar18,&local_158,uVar32);
          local_138 = local_138 + 1;
        }
LAB_18040191d:
        iVar24 = iVar24 + 1;
        lVar15 = lVar15 + 8;
        lVar34 = *plVar20;
      } while ((ulonglong)(longlong)iVar24 < (ulonglong)(plVar20[1] - lVar34 >> 3));
    }
    plVar37 = local_110;
    plVar20 = plVar20 + 4;
    lVar35 = lVar35 + -1;
  } while (lVar35 != 0);
  iVar24 = 0;
  lVar35 = local_110[1];
  lVar34 = *local_110;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar15 = 0;
    do {
      lVar35 = *(longlong *)(lVar34 + lVar15);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar35 + 0x20)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar35 + 0x20))) {
          *(undefined8 *)(lVar35 + 0x20) = 0;
          *(undefined4 *)(lVar35 + 0x10) = 0xffffffff;
          *(undefined1 *)(lVar35 + 0x40) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar15 = lVar15 + 8;
      lVar35 = local_110[1];
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(lVar35 - lVar34 >> 3));
  }
  iVar24 = 0;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar15 = 0;
    do {
      lVar35 = *(longlong *)(lVar34 + lVar15);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar35 + 0x28)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar35 + 0x28))) {
          *(undefined8 *)(lVar35 + 0x28) = 0;
          *(undefined4 *)(lVar35 + 0x14) = 0xffffffff;
          *(undefined1 *)(lVar35 + 0x41) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar15 = lVar15 + 8;
      lVar35 = local_110[1];
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(lVar35 - lVar34 >> 3));
  }
  iVar24 = 0;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar15 = 0;
    do {
      lVar35 = *(longlong *)(lVar34 + lVar15);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar35 + 0x30)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar35 + 0x30))) {
          *(undefined8 *)(lVar35 + 0x30) = 0;
          *(undefined4 *)(lVar35 + 0x18) = 0xffffffff;
          *(undefined1 *)(lVar35 + 0x42) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar15 = lVar15 + 8;
      lVar35 = local_110[1];
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(lVar35 - lVar34 >> 3));
  }
  iVar24 = 0;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar35 = 0;
    do {
      lVar34 = *(longlong *)(lVar34 + lVar35);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar34 + 0x38)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar34 + 0x38))) {
          *(undefined8 *)(lVar34 + 0x38) = 0;
          *(undefined4 *)(lVar34 + 0x1c) = 0xffffffff;
          *(undefined1 *)(lVar34 + 0x43) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar35 = lVar35 + 8;
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(local_110[1] - lVar34 >> 3));
  }
  lVar35 = 4;
  do {
    iVar24 = 0;
    lVar34 = *plVar30;
    if (plVar30[1] - lVar34 >> 3 != 0) {
      lVar17 = 0;
      lVar15 = lVar34;
      do {
        ppppppuVar27 = *(undefined8 *******)(lVar34 + lVar17);
        if (*(int *)(ppppppuVar27 + 6) == -1) {
          pppppppuVar18 = &local_158;
          pppppppuVar16 = (undefined8 *******)local_148;
          if ((undefined8 *******)local_148 == (undefined8 *******)0x0) {
LAB_180401c11:
            pppppppuVar18 = &local_158;
          }
          else {
            do {
              if (pppppppuVar16[4] < ppppppuVar27) {
                pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
              }
              else {
                pppppppuVar18 = pppppppuVar16;
                pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
              }
            } while (pppppppuVar16 != (undefined8 *******)0x0);
            lVar34 = lVar15;
            if ((pppppppuVar18 == &local_158) || (ppppppuVar27 < pppppppuVar18[4]))
            goto LAB_180401c11;
          }
          if (pppppppuVar18 != &local_158) {
            (*ppppppuVar27)[0x11] = (*ppppppuVar27)[0x10];
            FUN_180406ce0(*ppppppuVar27 + 0x10);
            lVar34 = *plVar30;
            lVar15 = lVar34;
          }
        }
        iVar24 = iVar24 + 1;
        lVar17 = lVar17 + 8;
      } while ((ulonglong)(longlong)iVar24 < (ulonglong)(plVar30[1] - lVar34 >> 3));
    }
    plVar30 = plVar30 + 4;
    lVar35 = lVar35 + -1;
  } while (lVar35 != 0);
  local_res10 = 0;
  lVar35 = *plVar37;
  if (plVar37[1] - lVar35 >> 3 != 0) {
    local_128 = 0;
    do {
      lVar35 = *(longlong *)(lVar35 + local_128);
      local_120 = lVar35;
      if (*(int *)(lVar35 + 0x58) != 0) {
        pcVar36 = (char *)(lVar35 + 0x40);
        local_res20 = 0x70;
        piVar19 = (int *)(lVar35 + 0x10);
        plVar30 = (longlong *)(param_1 + 0x2188);
        local_118 = 4;
        do {
          if (*pcVar36 != '\0') {
            iVar24 = *(int *)(lVar35 + 0x58);
            if (iVar24 < 0) {
              iVar25 = 0;
            }
            else {
              lVar34 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3
              ;
              iVar25 = (int)lVar34 + -1;
              if (iVar24 != lVar34) {
                iVar25 = iVar24;
              }
            }
            lVar34 = *(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar25 * 8);
            plVar20 = (longlong *)0x0;
            iVar25 = 0;
            puVar23 = (undefined8 *)plVar30[-1];
            lVar15 = *plVar30 - (longlong)puVar23;
            uVar31 = lVar15 >> 3;
            if (uVar31 == 0) {
LAB_180401d99:
              if (uVar31 < 0x100) {
                plVar20 = (longlong *)
                          crash_write_dump(DAT_180d9d9a8,0x38,8,CONCAT71((int7)(lVar15 >> 0xb),3));
                local_c8 = plVar20 + 2;
                *local_c8 = (longlong)rglString_base::vftable;
                plVar20[3] = 0;
                *(undefined4 *)(plVar20 + 4) = 0;
                *local_c8 = (longlong)rglVarString::vftable;
                plVar20[5] = 0;
                plVar20[3] = 0;
                *(undefined4 *)(plVar20 + 4) = 0;
                puVar26 = &DAT_180a6d643;
                if (*(undefined1 **)(lVar34 + 0x10) != (undefined1 *)0x0) {
                  puVar26 = *(undefined1 **)(lVar34 + 0x10);
                }
                local_d0 = plVar20;
                (**(code **)(*local_c8 + 0x10))(local_c8,puVar26);
                *(undefined4 *)(plVar20 + 6) = 0xffffffff;
                *plVar20 = 0;
                uVar32 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
                lVar15 = FUN_1803f9710(uVar32,param_1);
                *plVar20 = lVar15;
                *(int *)(lVar15 + 0x50) = iVar24;
                *(undefined8 *)(*plVar20 + 0x88) = *(undefined8 *)(*plVar20 + 0x80);
                puVar23 = (undefined8 *)*plVar30;
                if (puVar23 < (undefined8 *)plVar30[1]) {
                  *plVar30 = (longlong)(puVar23 + 1);
                  *puVar23 = plVar20;
                  goto LAB_180401f1a;
                }
                _Src = (undefined8 *)plVar30[-1];
                lVar35 = (longlong)puVar23 - (longlong)_Src >> 3;
                if (lVar35 == 0) {
                  lVar35 = 1;
LAB_180401e9e:
                  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar35 * 8,(char)plVar30[2]);
                  puVar23 = (undefined8 *)*plVar30;
                  _Src = (undefined8 *)plVar30[-1];
                }
                else {
                  lVar35 = lVar35 * 2;
                  if (lVar35 != 0) goto LAB_180401e9e;
                  _Dst = (undefined8 *)0x0;
                }
                puVar21 = _Dst;
                if (_Src != puVar23) {
                  pvVar22 = memmove(_Dst,_Src,(longlong)puVar23 - (longlong)_Src);
                  puVar21 = (undefined8 *)
                            ((longlong)pvVar22 + ((longlong)puVar23 - (longlong)_Src >> 3) * 8);
                }
                *puVar21 = plVar20;
                if (plVar30[-1] != 0) {
                  FUN_18074b280();
                }
                plVar30[-1] = (longlong)_Dst;
                *plVar30 = (longlong)(puVar21 + 1);
                plVar30[1] = (longlong)(_Dst + lVar35);
                lVar35 = local_120;
                goto LAB_180401f1a;
              }
              puVar26 = &DAT_180a6d643;
              if (*(undefined1 **)(lVar34 + 0x10) != (undefined1 *)0x0) {
                puVar26 = *(undefined1 **)(lVar34 + 0x10);
              }
              FUN_1807223c0("cannot add more flora to layers: %s",puVar26);
            }
            else {
              do {
                if (plVar20 != (longlong *)0x0) goto LAB_180401f1a;
                plVar37 = (longlong *)*puVar23;
                if ((((int)plVar37[6] == -1) && (*plVar37 != 0)) &&
                   (*(int *)(*plVar37 + 0x50) == iVar24)) {
                  plVar20 = plVar37;
                }
                iVar25 = iVar25 + 1;
                puVar23 = puVar23 + 1;
              } while ((ulonglong)(longlong)iVar25 < uVar31);
              if (plVar20 == (longlong *)0x0) goto LAB_180401d99;
LAB_180401f1a:
              lVar17 = 0x6666666666666667;
              lVar15 = *plVar20;
              puVar28 = (undefined4 *)(lVar35 + 0x90);
              uVar9 = *puVar28;
              uVar10 = *(undefined4 *)(lVar35 + 0x94);
              uVar11 = *(undefined4 *)(lVar35 + 0x98);
              uVar6 = *puVar28;
              uVar7 = *(undefined4 *)(lVar35 + 0x94);
              uVar8 = *(undefined4 *)(lVar35 + 0x98);
              uVar3 = *puVar28;
              uVar4 = *(undefined4 *)(lVar35 + 0x94);
              uVar5 = *(undefined4 *)(lVar35 + 0x98);
              fVar49 = SQRT(*(float *)(lVar35 + 0x60) * *(float *)(lVar35 + 0x60) +
                            *(float *)(lVar35 + 100) * *(float *)(lVar35 + 100) +
                            *(float *)(lVar35 + 0x68) * *(float *)(lVar35 + 0x68));
              FUN_1807377b0(&local_e8);
              fVar41 = local_e8 * local_e8;
              fVar43 = fStack_e4 * fStack_e4;
              fVar45 = fStack_e0 * fStack_e0;
              fVar46 = fStack_dc * fStack_dc;
              auVar39._4_4_ = fVar45;
              auVar39._0_4_ = fVar46;
              auVar39._8_4_ = fVar43;
              auVar39._12_4_ = fVar41;
              fVar42 = fVar41 + fVar46;
              fVar44 = fVar43 + fVar45;
              fVar47 = fVar42 + fVar45 + fVar43;
              fVar48 = fVar44 + fVar46 + fVar41;
              auVar40._4_4_ = _UNK_180b27bc4 + fVar42 + fVar44;
              auVar40._0_4_ = ram0x000180b27bc0 + fVar44 + fVar42;
              auVar40._8_4_ = _UNK_180b27bc8 + fVar47;
              auVar40._12_4_ = _UNK_180b27bcc + fVar48;
              auVar40 = rsqrtps(auVar39,auVar40);
              fVar41 = auVar40._0_4_;
              fVar43 = auVar40._4_4_;
              fVar45 = auVar40._8_4_;
              fVar46 = auVar40._12_4_;
              local_e8 = local_e8 *
                         (_DAT_180b28510 - fVar41 * fVar41 * (fVar44 + fVar42)) *
                         _DAT_180b27fa0 * fVar41;
              fStack_e4 = fStack_e4 *
                          (_UNK_180b28514 - fVar43 * fVar43 * (fVar42 + fVar44)) *
                          _UNK_180b27fa4 * fVar43;
              fStack_e0 = fStack_e0 *
                          (_UNK_180b28518 - fVar45 * fVar45 * fVar47) * _UNK_180b27fa8 * fVar45;
              fStack_dc = fStack_dc *
                          (_UNK_180b2851c - fVar46 * fVar46 * fVar48) * _UNK_180b27fac * fVar46;
              uVar14 = float_to_half();
              uVar31 = (ulonglong)uVar14 << 0x10;
              uVar14 = float_to_half();
              uVar31 = (uVar31 | uVar14) << 0x10;
              uVar14 = float_to_half();
              uVar31 = uVar31 | uVar14;
              uVar14 = float_to_half();
              local_f8._4_4_ = (uint)(((ulonglong)uVar14 << 0x30) >> 0x20) | (uint)(uVar31 >> 0x20);
              uVar13 = local_f8._4_4_;
              uVar1 = *(undefined4 *)(lVar35 + 0x194);
              local_f8._0_4_ = (undefined4)uVar31;
              uVar12 = (undefined4)local_f8;
              uStack_ec = 0x3f800000;
              lVar34 = *(longlong *)(local_res20 + lVar34);
              if (*(char *)(*(longlong *)(param_1 + 0x2168) + 0x40980) == '\0') {
                lVar34 = *(longlong *)(lVar34 + 0x10) - *(longlong *)(lVar34 + 8);
              }
              else {
                lVar34 = *(longlong *)(lVar34 + 0x30) - *(longlong *)(lVar34 + 0x28);
              }
              local_a0 = 0;
              if (*(uint *)(lVar35 + 0x5c) < (uint)(lVar34 >> 3)) {
                local_a0 = (char)*(uint *)(lVar35 + 0x5c);
              }
              puVar28 = *(undefined4 **)(lVar15 + 0x88);
              local_108 = uVar3;
              uStack_104 = uVar4;
              uStack_100 = uVar5;
              uStack_fc = uVar1;
              fStack_f0 = fVar49;
              if (puVar28 < *(undefined4 **)(lVar15 + 0x90)) {
                *(undefined4 **)(lVar15 + 0x88) = puVar28 + 10;
                *puVar28 = uVar6;
                puVar28[1] = uVar7;
                puVar28[2] = uVar8;
                puVar28[3] = uVar1;
                puVar28[4] = (undefined4)local_f8;
                puVar28[5] = local_f8._4_4_;
                puVar28[6] = fVar49;
                puVar28[7] = 0x3f800000;
                *(ulonglong *)(puVar28 + 8) = CONCAT71(uStack_9f,local_a0);
                puVar29 = *(undefined4 **)(lVar15 + 0x88);
              }
              else {
                _Src_00 = *(undefined4 **)(lVar15 + 0x80);
                lVar35 = SUB168(SEXT816(lVar17) * SEXT816((longlong)puVar28 - (longlong)_Src_00),8);
                lVar35 = (lVar35 >> 4) - (lVar35 >> 0x3f);
                if (lVar35 == 0) {
                  lVar35 = 1;
LAB_180402105:
                  _Dst_00 = (undefined4 *)
                            crash_write_memory_dump_core(DAT_180d9d9a8,lVar35 * 0x28,*(undefined1 *)(lVar15 + 0x98)
                                         );
                  puVar28 = *(undefined4 **)(lVar15 + 0x88);
                  _Src_00 = *(undefined4 **)(lVar15 + 0x80);
                  lVar17 = 0x6666666666666667;
                }
                else {
                  lVar35 = lVar35 * 2;
                  if (lVar35 != 0) goto LAB_180402105;
                  _Dst_00 = (undefined4 *)0x0;
                }
                puVar29 = _Dst_00;
                if (_Src_00 != puVar28) {
                  pvVar22 = memmove(_Dst_00,_Src_00,(longlong)puVar28 - (longlong)_Src_00);
                  lVar17 = 0x6666666666666667;
                  puVar29 = (undefined4 *)
                            ((longlong)pvVar22 +
                            (((longlong)puVar28 - (longlong)_Src_00) / 0x28) * 0x28);
                }
                *puVar29 = uVar9;
                puVar29[1] = uVar10;
                puVar29[2] = uVar11;
                puVar29[3] = uVar1;
                puVar29[4] = uVar12;
                puVar29[5] = uVar13;
                puVar29[6] = fVar49;
                puVar29[7] = 0x3f800000;
                *(ulonglong *)(puVar29 + 8) = CONCAT71(uStack_9f,local_a0);
                puVar29 = puVar29 + 10;
                if (*(longlong *)(lVar15 + 0x80) != 0) {
                  FUN_18074b280();
                  lVar17 = 0x6666666666666667;
                }
                *(undefined4 **)(lVar15 + 0x80) = _Dst_00;
                *(undefined4 **)(lVar15 + 0x88) = puVar29;
                *(undefined4 **)(lVar15 + 0x90) = _Dst_00 + lVar35 * 10;
                lVar35 = local_120;
              }
              auVar40 = SEXT816(lVar17) * SEXT816((longlong)puVar29 - *(longlong *)(lVar15 + 0x80));
              *piVar19 = ((int)(auVar40._8_8_ >> 4) - (auVar40._12_4_ >> 0x1f)) + -1;
              *(longlong *)(lVar35 + -0x50 + local_res20) = lVar15;
              FUN_1803f9ad0(lVar15);
            }
            *pcVar36 = '\0';
          }
          plVar30 = plVar30 + 4;
          piVar19 = piVar19 + 1;
          local_res20 = local_res20 + 8;
          pcVar36 = pcVar36 + 1;
          local_118 = local_118 + -1;
        } while (local_118 != 0);
        local_118 = 0;
        plVar37 = local_110;
      }
      local_res10 = local_res10 + 1;
      local_128 = local_128 + 8;
      lVar35 = *plVar37;
    } while ((ulonglong)(longlong)local_res10 < (ulonglong)(plVar37[1] - lVar35 >> 3));
  }
  vector_clear_pointers(plVar37);
  pppppppuVar18 = (undefined8 *******)local_148;
  while (pppppppuVar16 = (undefined8 *******)local_178, pppppppuVar18 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_158,*pppppppuVar18);
    pppppppuVar16 = (undefined8 *******)pppppppuVar18[1];
    FUN_18074b280(pppppppuVar18);
    pppppppuVar18 = pppppppuVar16;
  }
  while (pppppppuVar16 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_188,*pppppppuVar16);
    pppppppuVar18 = (undefined8 *******)pppppppuVar16[1];
    FUN_18074b280(pppppppuVar16);
    pppppppuVar16 = pppppppuVar18;
  }
  return;
}




/* bitmap_tch016_check @ 0x180402350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 bitmap_tch016_check(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  FILE *_File;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 auStack_408 [32];
  undefined1 local_3e8;
  undefined **local_3d8;
  undefined1 *local_3d0;
  uint local_3c8;
  undefined8 local_3c0;
  undefined **local_3b8;
  void *local_3b0;
  uint local_3a8;
  undefined8 local_3a0;
  longlong *local_398;
  undefined **local_390;
  void *local_388;
  int local_380;
  undefined4 local_378;
  undefined **local_370;
  void *local_368;
  int local_360;
  undefined4 local_358;
  undefined8 local_350;
  FILE *local_348;
  undefined2 local_338;
  undefined4 local_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 local_324;
  undefined4 local_320;
  longlong local_318 [3];
  undefined4 local_300;
  undefined8 local_2f8;
  undefined4 local_2e8 [2];
  void *local_2e0;
  size_t local_2d8;
  undefined2 local_2d0;
  undefined1 local_2ce;
  undefined8 local_2cc;
  undefined8 local_2c4;
  undefined8 local_2bc;
  undefined8 local_2b4;
  undefined8 local_2ac;
  undefined8 local_2a4;
  undefined8 local_29c;
  undefined8 local_294;
  undefined8 local_28c;
  undefined4 local_284;
  undefined2 local_280;
  undefined4 local_27e;
  undefined1 local_27a;
  undefined **local_268 [68];
  ulonglong local_48;
  
  local_2f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_408;
  puVar13 = (undefined1 *)0x0;
  uVar5 = 0;
  local_3b8 = rglVarString::vftable;
  local_3a0 = 0;
  local_3b0 = (void *)0x0;
  local_3a8 = 0;
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(*DAT_180d91cf0 + 0x440) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(*DAT_180d91cf0 + 0x440);
  }
  (*(code *)rglVarString::vftable[2])(&local_3b8,puVar9);
  uVar12 = local_3a8 + 0x11;
  FUN_180722b50(&local_3b8,uVar12);
  uVar2 = s__FloraBillboards__180b08220._12_4_;
  uVar1 = s__FloraBillboards__180b08220._8_4_;
  uVar7 = s__FloraBillboards__180b08220._4_4_;
  pcVar11 = (char *)((ulonglong)local_3a8 + (longlong)local_3b0);
  *(undefined4 *)pcVar11 = s__FloraBillboards__180b08220._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar7;
  *(undefined4 *)(pcVar11 + 8) = uVar1;
  *(undefined4 *)(pcVar11 + 0xc) = uVar2;
  *(undefined2 *)(pcVar11 + 0x10) = s__FloraBillboards__180b08220._16_2_;
  local_3a8 = uVar12;
  lVar8 = path_expand_base(local_268,&local_3b8);
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(lVar8 + 8);
  }
  (*(code *)local_3b8[2])(&local_3b8,puVar9);
  local_268[0] = rglString_base::vftable;
  cVar3 = FUN_18071fce0(&local_3b8);
  if (cVar3 == '\0') {
    FUN_18071fbf0(&local_3b8);
  }
  FUN_180722e70(&local_370,param_2 + 0x1f0);
  FUN_180722d50(&local_390,param_1 + 0x10);
  local_3d8 = rglVarString::vftable;
  local_3c0 = 0;
  local_3d0 = (undefined1 *)0x0;
  local_3c8 = 0;
  puVar9 = puVar13;
  if (local_3a8 == 0) {
LAB_180402536:
    if (local_3b0 != (void *)0x0) {
      puVar13 = (undefined1 *)0x0;
      local_3c8 = 0;
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
      local_3c0 = local_3c0 & 0xffffffff;
    }
  }
  else {
    iVar4 = local_3a8 + 1;
    if (iVar4 < 0x10) {
      iVar4 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
    *puVar9 = 0;
    local_3d0 = puVar9;
    uVar5 = FUN_18074b310(puVar9);
    local_3c0 = CONCAT44(local_3c0._4_4_,uVar5);
    if (local_3a8 == 0) goto LAB_180402536;
    memcpy(puVar9,local_3b0,(ulonglong)(local_3a8 + 1));
    puVar13 = (undefined1 *)(ulonglong)local_3a8;
    local_3c8 = local_3a8;
    local_3c0 = CONCAT44(local_3a0._4_4_,(undefined4)local_3c0);
  }
  if (0 < local_360) {
    uVar12 = local_360 + (int)puVar13;
    if (uVar12 != 0) {
      if (puVar9 == (undefined1 *)0x0) {
        iVar4 = uVar12 + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *puVar9 = 0;
      }
      else {
        if (uVar12 + 1 <= uVar5) goto LAB_1804025d4;
        local_3e8 = 0x13;
        puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar12 + 1,0x10);
      }
      local_3d0 = puVar9;
      uVar5 = FUN_18074b310(puVar9);
      local_3c0 = CONCAT44(local_3c0._4_4_,uVar5);
    }
LAB_1804025d4:
    memcpy(puVar13 + (longlong)puVar9,local_368,(longlong)(local_360 + 1));
    puVar13 = (undefined1 *)(ulonglong)uVar12;
    local_3c8 = uVar12;
  }
  uVar12 = (uint)puVar13;
  if (0 < local_380) {
    uVar12 = local_380 + uVar12;
    if (uVar12 != 0) {
      if (puVar9 == (undefined1 *)0x0) {
        iVar4 = uVar12 + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *puVar9 = 0;
      }
      else {
        if (uVar12 + 1 <= uVar5) goto LAB_180402671;
        local_3e8 = 0x13;
        puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar12 + 1,0x10);
      }
      local_3d0 = puVar9;
      uVar5 = FUN_18074b310(puVar9);
      local_3c0 = CONCAT44(local_3c0._4_4_,uVar5);
    }
LAB_180402671:
    memcpy(puVar13 + (longlong)puVar9,local_388,(longlong)(local_380 + 1));
    local_3c8 = uVar12;
  }
  if (uVar12 + 8 != 0) {
    uVar6 = uVar12 + 9;
    if (puVar9 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar9 = 0;
    }
    else {
      if (uVar6 <= uVar5) goto LAB_1804026fa;
      local_3e8 = 0x13;
      puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar6,0x10);
    }
    local_3d0 = puVar9;
    uVar7 = FUN_18074b310(puVar9);
    local_3c0 = CONCAT44(local_3c0._4_4_,uVar7);
  }
LAB_1804026fa:
  *(undefined8 *)(puVar9 + uVar12) = s__gen_tch_180b08210._0_8_;
  puVar9[(ulonglong)uVar12 + 8] = s__gen_tch_180b08210[8];
  local_2e0 = (void *)0x0;
  local_2d8 = 0;
  local_2d0 = 0;
  local_2ce = 3;
  local_27e = 0;
  local_28c = 0;
  local_284 = 0;
  local_280 = 0;
  local_27a = 0;
  local_2cc = 0;
  local_2c4 = 0;
  local_2bc = 0;
  local_2b4 = 0;
  local_2ac = 0;
  local_2a4 = 0;
  local_29c = 0;
  local_294 = 0;
  local_2e8[0] = 0;
  local_3c8 = uVar12 + 8;
  uVar10 = FUN_1802777c0(param_1);
  gpu_device_get_image_from_texture(DAT_180d91cf8,uVar10,&local_2e0);
  local_398 = local_318;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_300 = 3;
  local_338 = 0;
  local_334 = DAT_180ae2660;
  uStack_330 = DAT_180ae2664;
  uStack_32c = DAT_180ae2668;
  uStack_328 = _UNK_180ae266c;
  local_324 = 0;
  local_320 = 0;
  image_compiler_compress(&local_390,2,&local_2e0);
  if (local_2d8 != 0) {
    local_350 = 0;
    local_348 = (FILE *)0x0;
    puVar13 = &DAT_180a6d643;
    if (puVar9 != (undefined1 *)0x0) {
      puVar13 = puVar9;
    }
    FUN_180729d70(&local_350,puVar13,&DAT_180af043c);
    _File = local_348;
    if (local_348 != (FILE *)0x0) {
      local_398 = (longlong *)CONCAT44(local_398._4_4_,0x58);
      fwrite("TCH016 bit bitmaps are not supported",4,1,local_348);
      fwrite(&DAT_180afbf28,4,1,_File);
      fwrite(&local_398,4,1,_File);
      fwrite(local_2e8,4,1,_File);
      fwrite(&local_2cc,0x58,1,_File);
      fwrite(local_2e0,local_2d8,1,_File);
      fclose(_File);
      local_348 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      puVar9 = local_3d0;
    }
  }
  local_398 = local_318;
  if (local_318[0] != 0) {
    FUN_18074b280();
  }
  if (local_2d0._1_1_ == '\0') {
    if (((char)local_2d0 == '\0') && (local_2e0 != (void *)0x0)) {
      FUN_18074b280();
    }
    local_2e0 = (void *)0x0;
    local_2d8 = 0;
    local_2d0 = local_2d0 & 0xff00;
  }
  local_3d8 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  local_3d0 = (undefined1 *)0x0;
  local_3c0 = local_3c0 & 0xffffffff00000000;
  local_3d8 = rglString_base::vftable;
  local_390 = rglVarString::vftable;
  if (local_388 != (void *)0x0) {
    FUN_18074b280();
  }
  local_388 = (void *)0x0;
  local_378 = 0;
  local_390 = rglString_base::vftable;
  local_370 = rglVarString::vftable;
  if (local_368 != (void *)0x0) {
    FUN_18074b280();
  }
  local_368 = (void *)0x0;
  local_358 = 0;
  local_370 = rglString_base::vftable;
  local_3b8 = rglVarString::vftable;
  if (local_3b0 != (void *)0x0) {
    FUN_18074b280();
  }
  return 1;
}




/* FUN_1804029d0 @ 0x1804029d0 */

void FUN_1804029d0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = render_create_screen_render_target();
  puVar1 = *(undefined8 **)(param_1 + 0xe658);
  if ((*(int *)(param_1 + 0x17548) == 0) && (*(int *)(param_1 + 0x1754c) == 0)) {
    bitmap_tch016_check(uVar2,puVar1[2]);
    lVar3 = FUN_1802b6060(puVar1[4]);
    FUN_1802690f0(*(undefined8 *)(lVar3 + 0x1b8),0,uVar2);
    *(undefined4 *)*puVar1 = 1;
    return;
  }
  *(undefined4 *)*puVar1 = 2;
  return;
}




/* FUN_180402a60 @ 0x180402a60 */

void FUN_180402a60(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = render_create_screen_render_target();
  lVar1 = *(longlong *)(param_1 + 0xe658);
  if ((*(int *)(param_1 + 0x17548) == 0) && (*(int *)(param_1 + 0x1754c) == 0)) {
    bitmap_tch016_check(uVar2,*(undefined8 *)(lVar1 + 0x10));
    lVar3 = FUN_1802b6060(*(undefined8 *)(lVar1 + 0x20));
    FUN_1802690f0(*(undefined8 *)(lVar3 + 0x1b8),2,uVar2);
    **(undefined4 **)(lVar1 + 8) = 1;
    return;
  }
  **(undefined4 **)(lVar1 + 8) = 2;
  return;
}




/* FUN_180402af0 @ 0x180402af0 */

undefined8 *
FUN_180402af0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  void *pvVar3;
  longlong lVar4;
  ulonglong _Size;
  
  *param_1 = *param_2;
  lVar4 = (longlong)(param_2[2] - param_2[1]) >> 5;
  uVar1 = *(uint *)(param_2 + 4);
  *(uint *)(param_1 + 4) = uVar1;
  if (lVar4 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 5,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  param_1[1] = lVar2;
  param_1[2] = lVar2;
  param_1[3] = lVar4 * 0x20 + lVar2;
  pvVar3 = (void *)param_1[1];
  _Src = (void *)param_2[1];
  if (_Src != (void *)param_2[2]) {
    _Size = (longlong)param_2[2] - (longlong)_Src;
    pvVar3 = memmove(pvVar3,_Src,_Size);
    pvVar3 = (void *)((longlong)pvVar3 + (_Size & 0xffffffffffffffe0));
  }
  param_1[2] = pvVar3;
  return param_1;
}




/* FUN_180402ba0 @ 0x180402ba0 */

void FUN_180402ba0(longlong param_1,longlong *param_2)

{
  FUN_1804078f0(param_1 + 0x2200,*(undefined8 *)(param_1 + 0x2208),*param_2,param_2[1]);
  *(int *)(param_1 + 0x2388) = *(int *)(param_1 + 0x2388) + (int)(param_2[1] - *param_2 >> 3);
  return;
}




/* flora_billboard_generation_init @ 0x180402bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flora_billboard_generation_init(longlong param_1,longlong param_2,undefined8 *param_3)

{
  int *piVar1;
  code *pcVar2;
  longlong *plVar3;
  bool bVar4;
  bool bVar5;
  undefined2 uVar6;
  float fVar7;
  float fVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  char *pcVar16;
  longlong lVar17;
  undefined8 *puVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  float *pfVar23;
  int iVar24;
  char *pcVar25;
  undefined8 *puVar26;
  undefined1 *puVar27;
  ulonglong uVar28;
  longlong *plVar29;
  longlong lVar30;
  char cVar31;
  float fVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStackY_a08 [32];
  undefined **local_9d8;
  undefined1 *local_9d0;
  uint local_9c8;
  ulonglong local_9c0;
  int local_9b8;
  undefined **local_9b0;
  char *local_9a8;
  uint local_9a0;
  undefined8 local_998;
  undefined **local_990;
  char *local_988;
  uint local_980;
  undefined8 local_978;
  longlong *local_970 [3];
  float local_958;
  float fStack_954;
  float fStack_950;
  undefined4 uStack_94c;
  float local_948;
  float fStack_944;
  float fStack_940;
  undefined4 uStack_93c;
  undefined8 local_938;
  ulonglong uStack_930;
  float local_928;
  undefined4 uStack_924;
  undefined8 uStack_920;
  undefined4 local_918;
  int local_914;
  undefined4 local_910;
  undefined4 local_90c;
  undefined4 local_908;
  undefined8 local_904;
  undefined8 uStack_8fc;
  undefined1 local_8f4;
  undefined8 local_8f3;
  undefined4 local_8e8;
  undefined1 local_8e4;
  undefined4 local_8e0;
  int local_8dc;
  undefined4 local_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0;
  undefined8 local_8cc;
  undefined8 uStack_8c4;
  undefined1 local_8bc;
  undefined8 local_8bb;
  undefined4 local_8b0;
  undefined1 local_8ac;
  float local_8a8;
  float fStack_8a4;
  float fStack_8a0;
  undefined4 uStack_89c;
  float local_898;
  float fStack_894;
  float fStack_890;
  undefined4 uStack_88c;
  float local_888;
  float fStack_884;
  float fStack_880;
  undefined4 uStack_87c;
  float local_878;
  float fStack_874;
  float fStack_870;
  undefined4 uStack_86c;
  longlong local_868;
  longlong lStack_860;
  undefined8 local_858;
  undefined4 local_850;
  longlong *local_848;
  longlong local_840;
  longlong *local_838;
  longlong *local_830;
  longlong *local_828;
  longlong local_820;
  longlong local_818;
  longlong *local_808;
  longlong *local_800;
  longlong *local_7f8;
  undefined1 local_7f0 [16];
  float local_7e0;
  float fStack_7dc;
  ulonglong uStack_7d8;
  undefined1 local_7d0 [16];
  undefined4 local_7c0;
  undefined8 local_7b8;
  undefined4 local_7b0;
  undefined2 local_7ac;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined4 local_798;
  undefined1 local_794;
  undefined4 local_790;
  undefined8 local_78c;
  undefined8 local_784;
  undefined2 local_77c;
  undefined8 local_778;
  undefined4 local_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined4 local_758;
  undefined2 local_754;
  undefined8 local_750;
  undefined8 local_748;
  undefined1 local_740;
  undefined8 local_738;
  undefined **local_728;
  longlong local_720;
  undefined4 local_710;
  undefined **local_708;
  longlong local_700;
  undefined4 local_6f0;
  undefined **local_6e8;
  longlong local_6e0;
  undefined4 local_6d0;
  longlong *local_6c8;
  undefined8 local_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  ulonglong uStack_690;
  undefined8 local_688;
  undefined8 uStack_680;
  undefined4 local_678 [2];
  longlong local_670 [2];
  undefined2 local_660;
  undefined1 local_65e;
  undefined8 local_65c;
  undefined8 local_654;
  undefined8 local_64c;
  undefined8 local_644;
  undefined8 local_63c;
  undefined8 local_634;
  undefined8 local_62c;
  undefined8 local_624;
  undefined8 local_61c;
  undefined4 local_614;
  undefined2 local_610;
  undefined4 local_60e;
  undefined1 local_60a;
  undefined **local_5f8;
  char *local_5f0;
  undefined4 local_5e8;
  char local_5e0 [72];
  undefined **local_598;
  char *local_590;
  int local_588;
  char local_580 [136];
  undefined **local_4f8;
  char *local_4f0;
  int local_4e8;
  char local_4e0 [136];
  undefined8 local_458 [42];
  undefined **local_308 [68];
  ulonglong local_e8;
  
  local_6c0 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStackY_a08;
  lVar17 = 0;
  plVar29 = (longlong *)param_3[4];
  local_820 = param_2;
  local_818 = param_1;
  if (*(code **)(*plVar29 + 0xd0) == FUN_1802b9260) {
    cVar31 = (plVar29[8] - plVar29[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar31 = (**(code **)(*plVar29 + 0xd0))(plVar29);
  }
  if (cVar31 == '\0') {
    lVar17 = *(longlong *)plVar29[7];
  }
  local_840 = *(longlong *)(lVar17 + 0x1b8);
  pcVar2 = *(code **)(*(longlong *)param_3[2] + 0x1a8);
  if (pcVar2 == FUN_1802bf220) {
    pfVar23 = (float *)((longlong)param_3[2] + 0x214);
  }
  else {
    pfVar23 = (float *)(*pcVar2)();
  }
  fVar37 = SQRT(pfVar23[4] * pfVar23[4] + pfVar23[5] * pfVar23[5]);
  fVar32 = SQRT(*pfVar23 * *pfVar23 + pfVar23[1] * pfVar23[1]);
  if (fVar37 <= fVar32) {
    fVar37 = fVar32;
  }
  fVar37 = fVar37 + fVar37;
  fVar32 = fVar37 * DAT_180b2721c;
  iVar11 = (int)(((pfVar23[6] - pfVar23[2]) / fVar32) * DAT_180b274b0);
  iVar24 = 0x400;
  if (iVar11 < 0x400) {
    iVar24 = iVar11;
  }
  auVar34._0_4_ = (float)iVar24 * DAT_180b26b00;
  iVar24 = (int)auVar34._0_4_;
  if ((iVar24 != -0x80000000) && ((float)iVar24 != auVar34._0_4_)) {
    auVar34._4_4_ = auVar34._0_4_;
    auVar34._8_8_ = 0;
    uVar12 = movmskps(iVar11,auVar34);
    auVar34._0_4_ = (float)(int)(iVar24 + (uVar12 & 1 ^ 1));
  }
  auVar34._0_4_ = auVar34._0_4_ * DAT_180b2716c;
  local_7c0 = 0;
  local_7d0 = ZEXT416(0);
  fVar38 = fVar32 * DAT_180b26c6c;
  _local_7e0 = CONCAT44(fVar37,fVar38);
  uStack_7d8 = (ulonglong)(uint)pfVar23[6];
  local_7f0._4_4_ = (uint)fVar37 ^ DAT_180b28980;
  local_7f0._0_4_ = fVar32 * DAT_180b27648;
  local_7f0._8_4_ = pfVar23[2];
  local_7f0._12_4_ = 0;
  local_9b8 = (int)auVar34._0_4_;
  _eh_vector_constructor_iterator_(local_970,8,2,ptr_holder_init_null,refcounted_release);
  local_910 = 1;
  local_90c = 1;
  local_904 = _DAT_180b281f0;
  uStack_8fc = _UNK_180b281f8;
  local_8f3 = 1;
  local_8f4 = 0;
  local_8e8 = 0xffffffff;
  local_8e4 = 0;
  local_918 = 0x800;
  local_908 = 1;
  local_990 = rglVarString::vftable;
  local_978 = 0;
  local_988 = (char *)0x0;
  local_980 = 0;
  local_914 = (int)auVar34._0_4_;
  pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar16 = '\0';
  local_988 = pcVar16;
  uVar13 = FUN_18074b310(pcVar16);
  uVar6 = DAT_180adf678;
  *(undefined2 *)pcVar16 = DAT_180adf678;
  uVar28 = 1;
  local_980 = 1;
  local_978._0_4_ = uVar13;
  lVar17 = FUN_180404480(uVar6,&local_6e8,*(undefined4 *)(param_3 + 3));
  iVar24 = *(int *)(lVar17 + 0x10);
  uVar12 = 1;
  if (0 < iVar24) {
    uVar12 = iVar24 + 1;
    uVar28 = (ulonglong)uVar12;
    if ((uVar12 != 0) && (uVar13 < iVar24 + 2U)) {
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,iVar24 + 2U,0x10);
      local_988 = pcVar16;
      uVar13 = FUN_18074b310(pcVar16);
      local_978._0_4_ = uVar13;
    }
    memcpy(pcVar16 + 1,*(void **)(lVar17 + 8),(longlong)(*(int *)(lVar17 + 0x10) + 1));
    local_980 = uVar12;
  }
  local_6e8 = rglVarString::vftable;
  if (local_6e0 != 0) {
    FUN_18074b280();
  }
  local_6e0 = 0;
  local_6d0 = 0;
  local_6e8 = rglString_base::vftable;
  iVar24 = uVar12 + 0x1b;
  if (iVar24 != 0) {
    uVar12 = uVar12 + 0x1c;
    if (pcVar16 == (char *)0x0) {
      if ((int)uVar12 < 0x10) {
        uVar12 = 0x10;
      }
      pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
      *pcVar16 = '\0';
      local_988 = pcVar16;
      local_978._0_4_ = FUN_18074b310(pcVar16);
    }
    else if (uVar13 < uVar12) {
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,uVar12,0x10);
      local_988 = pcVar16;
      local_978._0_4_ = FUN_18074b310(pcVar16);
    }
  }
  uVar33 = s___flora_billboard_diffuse___180b08270._8_8_;
  *(undefined8 *)(pcVar16 + uVar28) = s___flora_billboard_diffuse___180b08270._0_8_;
  *(undefined8 *)(pcVar16 + uVar28 + 8) = uVar33;
  *(undefined8 *)(pcVar16 + uVar28 + 0x10) = s___flora_billboard_diffuse___180b08270._16_8_;
  *(undefined4 *)(pcVar16 + uVar28 + 0x18) = s___flora_billboard_diffuse___180b08270._24_4_;
  local_598 = rglConstString<128>::vftable;
  local_590 = local_580;
  local_580[0] = '\0';
  pcVar25 = "";
  if (pcVar16 != (char *)0x0) {
    pcVar25 = pcVar16;
  }
  local_980 = iVar24;
  local_588 = iVar24;
  strcpy_s(local_580,0x80,pcVar25);
  puVar18 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_800,&local_598,&local_918);
  plVar29 = (longlong *)*puVar18;
  *puVar18 = 0;
  local_808 = local_970[0];
  if (local_970[0] != (longlong *)0x0) {
    lVar17 = *local_970[0];
    local_970[0] = plVar29;
    (**(code **)(lVar17 + 0x38))();
    plVar29 = local_970[0];
  }
  local_970[0] = plVar29;
  if (local_800 != (longlong *)0x0) {
    (**(code **)(*local_800 + 0x38))();
  }
  local_598 = rglString_base::vftable;
  local_8d8 = 1;
  local_8d4 = 1;
  local_8cc = _DAT_180b281f0;
  uStack_8c4 = _UNK_180b281f8;
  local_8bb = 1;
  local_8bc = 0;
  local_8b0 = 0xffffffff;
  local_8ac = 0;
  local_8e0 = 0x800;
  local_8dc = local_9b8;
  local_8d0 = 1;
  local_9b0 = rglVarString::vftable;
  local_998 = 0;
  local_9a8 = (char *)0x0;
  local_9a0 = 0;
  pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar16 = '\0';
  local_9a8 = pcVar16;
  uVar13 = FUN_18074b310(pcVar16);
  uVar6 = DAT_180adf678;
  *(undefined2 *)pcVar16 = DAT_180adf678;
  uVar28 = 1;
  local_9a0 = 1;
  local_998._0_4_ = uVar13;
  lVar17 = FUN_180404480(uVar6,&local_728,*(undefined4 *)(param_3 + 3));
  iVar24 = *(int *)(lVar17 + 0x10);
  uVar12 = 1;
  if (0 < iVar24) {
    uVar12 = iVar24 + 1;
    uVar28 = (ulonglong)uVar12;
    if ((uVar12 != 0) && (uVar13 < iVar24 + 2U)) {
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,iVar24 + 2U,0x10);
      local_9a8 = pcVar16;
      uVar13 = FUN_18074b310(pcVar16);
      local_998._0_4_ = uVar13;
    }
    memcpy(pcVar16 + 1,*(void **)(lVar17 + 8),(longlong)(*(int *)(lVar17 + 0x10) + 1));
    local_9a0 = uVar12;
  }
  local_728 = rglVarString::vftable;
  if (local_720 != 0) {
    FUN_18074b280();
  }
  iVar11 = 0;
  lVar17 = 0;
  local_720 = 0;
  local_710 = 0;
  local_728 = rglString_base::vftable;
  iVar24 = uVar12 + 0x1a;
  if (iVar24 != 0) {
    uVar12 = uVar12 + 0x1b;
    if (pcVar16 == (char *)0x0) {
      if ((int)uVar12 < 0x10) {
        uVar12 = 0x10;
      }
      pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
      *pcVar16 = '\0';
    }
    else {
      if (uVar12 <= uVar13) goto LAB_180403305;
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,uVar12,0x10);
    }
    local_9a8 = pcVar16;
    local_998._0_4_ = FUN_18074b310(pcVar16);
  }
LAB_180403305:
  uVar33 = s___flora_billboard_normal___180b08250._8_8_;
  pcVar25 = pcVar16 + uVar28;
  *(undefined8 *)pcVar25 = s___flora_billboard_normal___180b08250._0_8_;
  *(undefined8 *)(pcVar25 + 8) = uVar33;
  *(undefined8 *)(pcVar25 + 0x10) = s___flora_billboard_normal___180b08250._16_8_;
  *(undefined2 *)(pcVar25 + 0x18) = s___flora_billboard_normal___180b08250._24_2_;
  pcVar25[0x1a] = s___flora_billboard_normal___180b08250[0x1a];
  local_4f8 = rglConstString<128>::vftable;
  local_4f0 = local_4e0;
  local_4e0[0] = '\0';
  pcVar25 = "";
  if (pcVar16 != (char *)0x0) {
    pcVar25 = pcVar16;
  }
  local_9a0 = iVar24;
  local_4e8 = iVar24;
  strcpy_s(local_4e0,0x80,pcVar25);
  puVar18 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_848,&local_4f8,&local_8e0);
  plVar29 = (longlong *)*puVar18;
  *puVar18 = 0;
  local_7f8 = local_970[1];
  if (local_970[1] != (longlong *)0x0) {
    lVar30 = *local_970[1];
    local_970[1] = plVar29;
    (**(code **)(lVar30 + 0x38))();
    plVar29 = local_970[1];
  }
  local_970[1] = plVar29;
  if (local_848 != (longlong *)0x0) {
    (**(code **)(*local_848 + 0x38))();
  }
  local_4f8 = rglString_base::vftable;
  camera_init_defaults(local_458);
  local_6b8 = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
  uStack_6b0 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678);
  local_6a8 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
  uStack_6a0 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
  local_698 = _DAT_180ae2690;
  uStack_690 = _UNK_180ae2698;
  local_688 = _DAT_180ae26a0;
  uStack_680 = _UNK_180ae26a8;
  matrix_rotate_axis_1(&local_6b8);
  FUN_1802c9160(local_458,&local_6b8,local_7f0);
  fVar8 = DAT_180b27698;
  fVar7 = DAT_180b27660;
  auVar34._0_4_ = DAT_180b275b4;
  fVar32 = DAT_180b26cf8;
  bVar4 = true;
  lVar30 = lVar17;
  do {
    local_9d8 = rglVarString::vftable;
    local_9c0 = 0;
    local_9d0 = (undefined1 *)0x0;
    local_9c8 = 0;
    puVar27 = &DAT_180a6d643;
    if (*(undefined1 **)(*DAT_180d91cf0 + 0x440) != (undefined1 *)0x0) {
      puVar27 = *(undefined1 **)(*DAT_180d91cf0 + 0x440);
    }
    (*(code *)rglVarString::vftable[2])(&local_9d8,puVar27);
    uVar12 = local_9c8 + 0x10;
    if (uVar12 != 0) {
      uVar13 = local_9c8 + 0x11;
      if (local_9d0 == (undefined1 *)0x0) {
        if ((int)uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
        *local_9d0 = 0;
      }
      else {
        if (uVar13 <= (uint)local_9c0) goto LAB_18040357a;
        local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar13,0x10);
      }
      uVar14 = FUN_18074b310(local_9d0);
      local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
    }
LAB_18040357a:
    uVar33 = s_FloraBillboards__180b08238._8_8_;
    pcVar16 = local_9d0 + local_9c8;
    *(undefined8 *)pcVar16 = s_FloraBillboards__180b08238._0_8_;
    *(undefined8 *)(pcVar16 + 8) = uVar33;
    pcVar16[0x10] = s_FloraBillboards__180b08238[0x10];
    lVar19 = param_3[2];
    local_9c8 = uVar12;
    if (0 < *(int *)(lVar19 + 0x200)) {
      uVar13 = uVar12 + *(int *)(lVar19 + 0x200);
      if (uVar13 != 0) {
        uVar15 = uVar13 + 1;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar15 < 0x10) {
            uVar15 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar15 <= (uint)local_9c0) goto LAB_180403614;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar15,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_180403614:
      memcpy(local_9d0 + local_9c8,*(void **)(lVar19 + 0x1f8),
             (longlong)(*(int *)(lVar19 + 0x200) + 1));
      local_9c8 = uVar13;
    }
    uVar12 = local_9c8 + 1;
    if (uVar12 != 0) {
      uVar13 = local_9c8 + 2;
      if (local_9d0 == (undefined1 *)0x0) {
        if ((int)uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
        *local_9d0 = 0;
      }
      else {
        if (uVar13 <= (uint)local_9c0) goto LAB_1804036a3;
        local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar13,0x10);
      }
      uVar14 = FUN_18074b310(local_9d0);
      local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
    }
LAB_1804036a3:
    uVar28 = (ulonglong)local_9c8;
    *(undefined2 *)(local_9d0 + uVar28) = DAT_180adf678;
    local_9c8 = uVar12;
    lVar19 = FUN_180404480(local_9d0 + uVar28,&local_708,*(undefined4 *)(param_3 + 3));
    if (0 < *(int *)(lVar19 + 0x10)) {
      uVar12 = local_9c8 + *(int *)(lVar19 + 0x10);
      if (uVar12 != 0) {
        uVar13 = uVar12 + 1;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar13 < 0x10) {
            uVar13 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar13 <= (uint)local_9c0) goto LAB_180403743;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar13,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_180403743:
      memcpy(local_9d0 + local_9c8,*(void **)(lVar19 + 8),(longlong)(*(int *)(lVar19 + 0x10) + 1));
      local_9c8 = uVar12;
    }
    local_708 = rglVarString::vftable;
    if (local_700 != 0) {
      FUN_18074b280();
    }
    local_700 = 0;
    local_6f0 = 0;
    local_708 = rglString_base::vftable;
    if (lVar30 == 0) {
      iVar24 = local_9c8 + 0x23;
      if (iVar24 != 0) {
        uVar12 = local_9c8 + 0x24;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar12 < 0x10) {
            uVar12 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar12 <= (uint)local_9c0) goto LAB_180403810;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar12,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_180403810:
      uVar33 = s___flora_billboard_diffuse___gen__180b08348._8_8_;
      pcVar16 = local_9d0 + local_9c8;
      *(undefined8 *)pcVar16 = s___flora_billboard_diffuse___gen__180b08348._0_8_;
      *(undefined8 *)(pcVar16 + 8) = uVar33;
      uVar33 = s___flora_billboard_diffuse___gen__180b08348._24_8_;
      *(undefined8 *)(pcVar16 + 0x10) = s___flora_billboard_diffuse___gen__180b08348._16_8_;
      *(undefined8 *)(pcVar16 + 0x18) = uVar33;
      *(undefined4 *)(pcVar16 + 0x20) = s___flora_billboard_diffuse___gen__180b08348._32_4_;
      lVar19 = 0xb8;
      local_9c8 = iVar24;
    }
    else {
      iVar24 = local_9c8 + 0x22;
      if (iVar24 != 0) {
        uVar12 = local_9c8 + 0x23;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar12 < 0x10) {
            uVar12 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar12 <= (uint)local_9c0) goto LAB_1804038ac;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar12,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_1804038ac:
      uVar33 = s___flora_billboard_normal___gen_t_180b08320._8_8_;
      pcVar16 = local_9d0 + local_9c8;
      *(undefined8 *)pcVar16 = s___flora_billboard_normal___gen_t_180b08320._0_8_;
      *(undefined8 *)(pcVar16 + 8) = uVar33;
      uVar33 = s___flora_billboard_normal___gen_t_180b08320._24_8_;
      *(undefined8 *)(pcVar16 + 0x10) = s___flora_billboard_normal___gen_t_180b08320._16_8_;
      *(undefined8 *)(pcVar16 + 0x18) = uVar33;
      *(undefined2 *)(pcVar16 + 0x20) = s___flora_billboard_normal___gen_t_180b08320._32_2_;
      pcVar16[0x22] = s___flora_billboard_normal___gen_t_180b08320[0x22];
      lVar19 = 200;
      local_9c8 = iVar24;
    }
    lVar20 = path_expand_base(local_308,&local_9d8);
    puVar27 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar20 + 8) != (undefined1 *)0x0) {
      puVar27 = *(undefined1 **)(lVar20 + 8);
    }
    (*(code *)local_9d8[2])(&local_9d8,puVar27);
    local_308[0] = rglString_base::vftable;
    local_670[0] = 0;
    local_670[1] = 0;
    local_660 = 0;
    local_65e = 3;
    local_60e = 0;
    local_61c = 0;
    local_614 = 0;
    local_610 = 0;
    local_60a = 0;
    local_65c = 0;
    local_654 = 0;
    local_64c = 0;
    local_644 = 0;
    local_63c = 0;
    local_634 = 0;
    local_62c = 0;
    local_624 = 0;
    local_678[0] = 0;
    if ((*(char *)(param_3 + 5) == '\0') &&
       (cVar31 = FUN_1802e4f90(&local_9d8,local_678), lVar20 = local_840, cVar31 != '\0')) {
      gpu_device_create_texture_from_image(DAT_180d91cf8,local_670,1);
      FUN_180279c60(*(undefined8 *)(lVar19 + lVar20));
      if (lVar30 == 0) {
        puVar21 = (undefined4 *)*param_3;
      }
      else {
        puVar21 = (undefined4 *)param_3[1];
      }
      *puVar21 = 1;
      if (local_660._1_1_ == '\0') {
        if (((char)local_660 == '\0') && (local_670[0] != 0)) {
          FUN_18074b280();
        }
        local_670[0] = 0;
        local_670[1] = 0;
        local_660 = local_660 & 0xff00;
      }
      local_9d8 = rglVarString::vftable;
      if (local_9d0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    else {
      puVar21 = (undefined4 *)alloc_frame_render_context();
      plVar29 = local_970[lVar30];
      if (plVar29 != (longlong *)0x0) {
        local_838 = plVar29;
        (**(code **)(*plVar29 + 0x28))(plVar29);
      }
      local_838 = *(longlong **)(puVar21 + 0x39a6);
      *(longlong **)(puVar21 + 0x39a6) = plVar29;
      if (local_838 != (longlong *)0x0) {
        (**(code **)(*local_838 + 0x38))();
      }
      local_830 = *(longlong **)(puVar21 + 0x39ac);
      *(undefined8 *)(puVar21 + 0x39ac) = 0;
      if (local_830 != (longlong *)0x0) {
        (**(code **)(*local_830 + 0x38))();
      }
      local_5f8 = rglConstString<64>::vftable;
      local_5f0 = local_5e0;
      local_5e0[0] = '\0';
      local_5e8 = 0x1a;
      strcpy_s(local_5e0,0x40,"flora_billboard_generation");
      puVar21[0x214c] = local_5e8;
      pcVar16 = "";
      if (local_5f0 != (char *)0x0) {
        pcVar16 = local_5f0;
      }
      strcpy_s(*(char **)(puVar21 + 0x214a),0x40,pcVar16);
      local_5f8 = rglString_base::vftable;
      *puVar21 = 1;
      *(undefined8 *)(puVar21 + 0x5b0c) = 0;
      puVar21[0x5b10] = 0;
      puVar21[0x5b11] = 0x3f800000;
      puVar21[1] = 0x210083;
      puVar21[0x3a91] = 0xfffffff9;
      if (lVar30 == 0) {
        puVar21[0x5b42] = 0xff00ff;
        puVar21[0x5b0e] = 0x45000000;
        puVar21[0x5b0f] = (float)local_9b8;
        if (*(code **)(puVar21 + 0x398a) != (code *)0x0) {
          (**(code **)(puVar21 + 0x398a))(puVar21 + 0x3986,0,0);
        }
        *(undefined1 **)(puVar21 + 0x398a) = &LAB_1800fdfa0;
        *(code **)(puVar21 + 0x398c) = invoke_indirect;
        *(code **)(puVar21 + 0x3986) = FUN_1804029d0;
        puVar18 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,3);
        *(undefined8 **)(puVar21 + 0x3996) = puVar18;
        uVar33 = param_3[1];
        *puVar18 = *param_3;
        puVar18[1] = uVar33;
        uVar33 = param_3[3];
        puVar18[2] = param_3[2];
        puVar18[3] = uVar33;
        uVar33 = param_3[5];
        puVar18[4] = param_3[4];
        puVar18[5] = uVar33;
        lVar19 = DAT_180d91d18;
        puVar21[6] = *(undefined4 *)(DAT_180d91d18 + 0x1470);
        plVar29 = *(longlong **)(lVar19 + 0x1468);
        if (plVar29 != (longlong *)0x0) {
          local_828 = plVar29;
          (**(code **)(*plVar29 + 0x28))(plVar29);
        }
        local_828 = *(longlong **)(puVar21 + 4);
        *(longlong **)(puVar21 + 4) = plVar29;
        if (local_828 != (longlong *)0x0) {
          (**(code **)(*local_828 + 0x38))();
        }
        puVar21[2] = *(undefined4 *)(lVar19 + 0x1460);
      }
      else {
        puVar21[0x5b42] = 0xff7f7fff;
        if (lVar30 == 1) {
          puVar21[0x5b0e] = 0x45000000;
          puVar21[0x5b0f] = (float)local_9b8;
          if (*(code **)(puVar21 + 0x398a) != (code *)0x0) {
            (**(code **)(puVar21 + 0x398a))(puVar21 + 0x3986,0,0);
          }
          *(undefined1 **)(puVar21 + 0x398a) = &LAB_1800fdfa0;
          *(code **)(puVar21 + 0x398c) = invoke_indirect;
          *(code **)(puVar21 + 0x3986) = FUN_180402a60;
          puVar18 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,3);
          *(undefined8 **)(puVar21 + 0x3996) = puVar18;
          uVar33 = param_3[1];
          *puVar18 = *param_3;
          puVar18[1] = uVar33;
          uVar33 = param_3[3];
          puVar18[2] = param_3[2];
          puVar18[3] = uVar33;
          uVar33 = param_3[5];
          puVar18[4] = param_3[4];
          puVar18[5] = uVar33;
          refcounted_ptr_copy_assign(puVar21 + 2,DAT_180d91d18 + 0x1478);
        }
      }
      lVar19 = 2;
      puVar18 = (undefined8 *)(puVar21 + 0xc);
      puVar9 = local_458;
      do {
        puVar26 = puVar9;
        puVar22 = puVar18;
        uVar33 = puVar26[1];
        *puVar22 = *puVar26;
        puVar22[1] = uVar33;
        uVar33 = puVar26[3];
        puVar22[2] = puVar26[2];
        puVar22[3] = uVar33;
        uVar33 = puVar26[5];
        puVar22[4] = puVar26[4];
        puVar22[5] = uVar33;
        uVar33 = puVar26[7];
        puVar22[6] = puVar26[6];
        puVar22[7] = uVar33;
        uVar33 = puVar26[9];
        puVar22[8] = puVar26[8];
        puVar22[9] = uVar33;
        uVar33 = puVar26[0xb];
        puVar22[10] = puVar26[10];
        puVar22[0xb] = uVar33;
        uVar33 = puVar26[0xd];
        puVar22[0xc] = puVar26[0xc];
        puVar22[0xd] = uVar33;
        uVar33 = puVar26[0xf];
        puVar22[0xe] = puVar26[0xe];
        puVar22[0xf] = uVar33;
        lVar19 = lVar19 + -1;
        puVar18 = puVar22 + 0x10;
        puVar9 = puVar26 + 0x10;
      } while (lVar19 != 0);
      uVar33 = puVar26[0x11];
      puVar22[0x10] = puVar26[0x10];
      puVar22[0x11] = uVar33;
      uVar33 = puVar26[0x13];
      puVar22[0x12] = puVar26[0x12];
      puVar22[0x13] = uVar33;
      uVar33 = puVar26[0x15];
      puVar22[0x14] = puVar26[0x14];
      puVar22[0x15] = uVar33;
      uVar33 = puVar26[0x17];
      puVar22[0x16] = puVar26[0x16];
      puVar22[0x17] = uVar33;
      uVar33 = puVar26[0x19];
      puVar22[0x18] = puVar26[0x18];
      puVar22[0x19] = uVar33;
      FUN_180289a90();
      *(undefined1 *)(puVar21 + 0x71c) = 1;
      if ((((puVar21[0x5d47] == 0) && (puVar21[0x14b6] == 0)) && (puVar21[0xba6] == 0)) &&
         (puVar21[0xa84] == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (((*(int *)(DAT_180d91d18 + 0x12d8) == 0x12) || ((*(byte *)(puVar21 + 0x6fa) & 0x20) == 0))
         || (((*(longlong *)(puVar21 + 0x3a72) == 0 ||
              ((*(uint *)(*(longlong *)(puVar21 + 0x3a72) + 0x9c) & 0x8000101e) == 0)) &&
             (((*(char *)(puVar21 + 0x5d49) == '\0' && (!bVar5)) && (puVar21[0x6fb] == 0)))))) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      *(undefined1 *)((longlong)puVar21 + 0x1c71) = uVar10;
      iVar24 = iVar11;
      if (puVar21[2] != -1) {
        iVar24 = puVar21[6];
      }
      *(byte *)((longlong)puVar21 + 0x1c72) = (byte)iVar24 & 1;
      uVar14 = FUN_18028a760(puVar21);
      puVar21[0x71d] = uVar14;
      local_938 = _DAT_180ae2690;
      uStack_920 = _UNK_180ae26a8;
      fStack_870 = _UNK_180ae2688 * fVar8 + _UNK_180ae2678 * auVar34._0_4_;
      fVar35 = _UNK_180ae2684 * fVar8 + _UNK_180ae2674 * auVar34._0_4_;
      local_878 = _DAT_180ae2680 * fVar8 - _DAT_180ae2670 * DAT_180b267d0;
      fVar36 = _UNK_180ae2674 * fVar8;
      fStack_940 = _UNK_180ae2688 * auVar34._0_4_ - _UNK_180ae2678 * fVar8;
      fStack_944 = _UNK_180ae2684 * auVar34._0_4_ - fVar36;
      local_948 = _DAT_180ae2680 * auVar34._0_4_ - _DAT_180ae2670 * fVar8;
      uStack_86c = 0x7f7fffff;
      uStack_89c = 0x7f7fffff;
      uStack_930 = _UNK_180ae2698 & 0xffffffff;
      uStack_924 = (undefined4)((ulonglong)_DAT_180ae26a0 >> 0x20);
      _local_928 = CONCAT44(uStack_924,fVar37 * DAT_180b26c6c - fVar38);
      uStack_88c = 0x7f7fffff;
      uStack_87c = 0x7f7fffff;
      lVar19 = 8;
      local_958 = local_878;
      fStack_954 = fVar35;
      fStack_950 = fStack_870;
      local_8a8 = local_948;
      fStack_8a4 = fStack_944;
      fStack_8a0 = fStack_940;
      fStack_874 = fVar35;
      do {
        uStack_93c = 0;
        uStack_94c = 0;
        local_7b8 = 0;
        local_7ac = 0xff00;
        local_7a8 = 0;
        local_7a0 = 0xffffffffffffffff;
        local_798 = 0xffffffff;
        local_794 = 0xff;
        local_790 = 0xffffffff;
        local_78c = 0;
        local_784 = 0;
        local_77c = 0x400;
        local_778 = 0;
        local_770 = 0;
        local_768 = 0;
        uStack_760 = 0;
        local_758 = 0;
        local_754 = 0;
        local_750 = 0;
        local_748 = 0;
        local_740 = 0;
        local_738 = 0;
        local_7b0 = 6;
        cVar31 = (**(code **)(*(longlong *)param_3[2] + 0x1d8))
                           ((longlong *)param_3[2],puVar21,fVar35,fVar36);
        if ((bVar4) && (cVar31 != '\0')) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        fStack_890 = fStack_940 * fVar7 + fStack_950 * fVar32;
        fStack_894 = fStack_944 * fVar7 + fStack_954 * fVar32;
        fVar35 = local_958 * fVar32 - local_948 * fVar32;
        fVar36 = fStack_954 * fVar7;
        fStack_940 = fStack_940 * fVar32 - fStack_950 * fVar7;
        fStack_944 = fStack_944 * fVar32 - fVar36;
        local_948 = local_948 * fVar32 - local_958 * fVar7;
        uStack_94c = 0;
        uStack_93c = 0;
        uStack_930 = uStack_930 & 0xffffffff;
        uStack_920 = CONCAT44(0x3f800000,(undefined4)uStack_920);
        _local_928 = CONCAT44(uStack_924,local_928 + fVar37);
        lVar19 = lVar19 + -1;
        local_958 = fVar35;
        fStack_954 = fStack_894;
        fStack_950 = fStack_890;
        local_898 = fVar35;
        local_888 = local_948;
        fStack_884 = fStack_944;
        fStack_880 = fStack_940;
      } while (lVar19 != 0);
      LOCK();
      piVar1 = (int *)(local_820 + 0x16a60);
      iVar24 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      *(undefined4 **)(local_820 + 60000 + (longlong)iVar24 * 8) = puVar21;
      uVar33 = *(undefined8 *)(local_820 + 0xea54);
      *(undefined8 *)(puVar21 + 0x3a93) = *(undefined8 *)(local_820 + 0xea4c);
      *(undefined8 *)(puVar21 + 0x3a95) = uVar33;
      if (local_660._1_1_ == '\0') {
        if (((char)local_660 == '\0') && (local_670[0] != 0)) {
          FUN_18074b280();
        }
        local_670[0] = 0;
        local_670[1] = 0;
        local_660 = local_660 & 0xff00;
      }
      local_9d8 = rglVarString::vftable;
      if (local_9d0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    local_9c0 = local_9c0 & 0xffffffff00000000;
    local_9d0 = (undefined1 *)0x0;
    local_9d8 = rglString_base::vftable;
    lVar30 = lVar30 + 1;
    if (1 < lVar30) {
      local_868 = 0;
      lStack_860 = 0;
      local_858 = 0;
      local_850 = 3;
      (**(code **)(*(longlong *)param_3[2] + 200))((longlong *)param_3[2],0,&local_868);
      lVar30 = local_818;
      if (lStack_860 - local_868 >> 3 != 0) {
        do {
          uVar14 = *(undefined4 *)(*(longlong *)(lVar30 + 0x2168) + 0xc0);
          plVar29 = (longlong *)(*(longlong *)(*(longlong *)(local_868 + lVar17) + 0x1b8) + 0xb8);
          lVar19 = 0x10;
          do {
            plVar3 = (longlong *)*plVar29;
            if (plVar3 != (longlong *)0x0) {
              local_6c8 = plVar3;
              uVar33 = (**(code **)(*plVar3 + 0x28))(plVar3);
              resource_prepare_for_render(uVar33,plVar3,uVar14);
              (**(code **)(*plVar3 + 0x38))(plVar3);
            }
            plVar29 = plVar29 + 1;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
          iVar11 = iVar11 + 1;
          lVar17 = lVar17 + 8;
        } while ((ulonglong)(longlong)iVar11 < (ulonglong)(lStack_860 - local_868 >> 3));
      }
      if (local_868 != 0) {
        FUN_18074b280();
      }
      local_9b0 = rglVarString::vftable;
      if (local_9a8 != (char *)0x0) {
        FUN_18074b280();
      }
      local_9a8 = (char *)0x0;
      local_998 = (ulonglong)local_998._4_4_ << 0x20;
      local_9b0 = rglString_base::vftable;
      local_990 = rglVarString::vftable;
      if (local_988 != (char *)0x0) {
        FUN_18074b280();
      }
      local_988 = (char *)0x0;
      local_978 = (ulonglong)local_978._4_4_ << 0x20;
      local_990 = rglString_base::vftable;
      _eh_vector_destructor_iterator_(local_970,8,2,refcounted_release);
      return;
    }
  } while( true );
}




/* FUN_180404480 @ 0x180404480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180404480(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = (int)param_3;
  if (iVar4 == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,6,param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_2[1];
    *(undefined4 *)pcVar1 = s_summer_180ae9fc8._0_4_;
    *(undefined2 *)(pcVar1 + 4) = s_summer_180ae9fc8._4_2_;
    pcVar1[6] = s_summer_180ae9fc8[6];
    *(undefined4 *)(param_2 + 2) = 6;
  }
  else if (iVar4 == 1) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,4,0,param_4,0,0xfffffffffffffffe);
    puVar2 = (undefined4 *)param_2[1];
    *puVar2 = _DAT_180ae9fb8;
    *(undefined1 *)(puVar2 + 1) = DAT_180ae9fbc;
    *(undefined4 *)(param_2 + 2) = 4;
  }
  else if (iVar4 == 2) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,6,0,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_2[1];
    *(undefined4 *)pcVar1 = s_winter_180ae9fc0._0_4_;
    *(undefined2 *)(pcVar1 + 4) = s_winter_180ae9fc0._4_2_;
    pcVar1[6] = s_winter_180ae9fc0[6];
    *(undefined4 *)(param_2 + 2) = 6;
  }
  else if (iVar4 == 3) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,6,1,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_2[1];
    *(undefined4 *)pcVar1 = s_spring_180ae9fb0._0_4_;
    *(undefined2 *)(pcVar1 + 4) = s_spring_180ae9fb0._4_2_;
    pcVar1[6] = s_spring_180ae9fb0[6];
    *(undefined4 *)(param_2 + 2) = 6;
  }
  else {
    uVar3 = FUN_180724280();
    FUN_180722e70(param_2,uVar3);
  }
  return param_2;
}




/* flora_billboard_textures_setup @ 0x180404650 */

void flora_billboard_textures_setup(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  char cVar7;
  int local_res8 [2];
  undefined8 uVar8;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  undefined1 *local_48;
  
  uVar8 = 0xfffffffffffffffe;
  local_res8[0] = (int)(*(longlong *)(param_1 + 0x20b8) - *(longlong *)(param_1 + 0x20b0) >> 3);
  if (0 < local_res8[0]) {
    iVar5 = 0;
    lVar6 = 0;
    do {
      lVar1 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x20b0));
      plVar3 = *(longlong **)(lVar1 + 0x20);
      if (*(code **)(*plVar3 + 0xd0) == FUN_1802b9260) {
        cVar7 = (plVar3[8] - plVar3[7] & 0xfffffffffffffff0U) == 0;
      }
      else {
        cVar7 = (**(code **)(*plVar3 + 0xd0))();
      }
      if (cVar7 == '\0') {
        lVar4 = *(longlong *)plVar3[7];
      }
      else {
        lVar4 = 0;
      }
      lVar4 = *(longlong *)(lVar4 + 0x1b8);
      if (*(longlong *)(lVar4 + 0xb8) == 0) {
        uVar2 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3,uVar8);
        plVar3 = (longlong *)FUN_180277160(uVar2,1);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"__flora_billboard_diffuse__");
        FUN_1802690f0(lVar4,0,plVar3);
        (**(code **)(*plVar3 + 0x38))(plVar3);
      }
      if (*(longlong *)(lVar4 + 200) == 0) {
        uVar2 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3,uVar8);
        plVar3 = (longlong *)FUN_180277160(uVar2,1);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"__flora_billboard_normal__");
        FUN_1802690f0(lVar4,2,plVar3);
        (**(code **)(*plVar3 + 0x38))(plVar3);
      }
      flora_billboard_generation_init(param_1,param_2,lVar1);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar5 < local_res8[0]);
    local_60 = local_res8;
    local_50 = &LAB_180407e30;
    local_48 = &LAB_180407e20;
    uStack_68 = (undefined4)param_1;
    uStack_64 = (undefined4)((ulonglong)param_1 >> 0x20);
    uStack_58 = uStack_68;
    uStack_54 = uStack_64;
    render_thread_run_blocking(&local_60);
  }
  return;
}




/* FUN_180404870 @ 0x180404870 */

void FUN_180404870(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *_Src;
  int iVar8;
  longlong lVar9;
  longlong local_res10;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  
  uVar10 = 0xfffffffffffffffe;
  puVar11 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)0x0;
  puVar7 = (undefined8 *)0x0;
  puVar13 = (undefined8 *)0x0;
  uVar14 = 3;
  iVar8 = 0;
  puVar5 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)0x0;
  if (0 < *(int *)*param_1) {
    local_res10 = 0;
    puVar4 = puVar5;
    _Src = puVar2;
    do {
      puVar1 = *(undefined8 **)(local_res10 + *(longlong *)(param_1[1] + 0x20b0));
      puVar2 = _Src;
      if ((*(int *)*puVar1 == 1) && (*(int *)puVar1[1] == 1)) {
        FUN_18074b280(puVar1);
        puVar5 = puVar4;
      }
      else if (puVar4 < puVar7) {
        puVar5 = puVar4 + 1;
        *puVar4 = puVar1;
        puVar12 = puVar5;
      }
      else {
        lVar9 = (longlong)puVar4 - (longlong)_Src >> 3;
        if (lVar9 == 0) {
          lVar6 = 1;
LAB_18040493a:
          puVar2 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,3,param_4,uVar10,puVar11,puVar12,puVar13,
                                 uVar14);
        }
        else {
          lVar6 = lVar9 * 2;
          if (lVar6 != 0) goto LAB_18040493a;
          puVar2 = (undefined8 *)0x0;
        }
        puVar5 = puVar2;
        if (_Src != puVar4) {
          pvVar3 = memmove(puVar2,_Src,(longlong)puVar4 - (longlong)_Src);
          puVar5 = (undefined8 *)((longlong)pvVar3 + lVar9 * 8);
        }
        *puVar5 = puVar1;
        puVar5 = puVar5 + 1;
        if (_Src != (undefined8 *)0x0) {
          FUN_18074b280(_Src);
        }
        puVar7 = puVar2 + lVar6;
        puVar11 = puVar2;
        puVar12 = puVar5;
        puVar13 = puVar7;
      }
      iVar8 = iVar8 + 1;
      local_res10 = local_res10 + 8;
      puVar4 = puVar5;
      _Src = puVar2;
    } while (iVar8 < *(int *)*param_1);
  }
  lVar9 = param_1[1];
  lVar6 = *(longlong *)(lVar9 + 0x20b0);
  *(longlong *)(lVar9 + 0x20b0) = (longlong)puVar2;
  *(undefined8 **)(lVar9 + 0x20b8) = puVar5;
  *(undefined8 **)(lVar9 + 0x20c0) = puVar7;
  *(undefined4 *)(lVar9 + 0x20c8) = 3;
  if (lVar6 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180404a30 @ 0x180404a30 */

void FUN_180404a30(longlong param_1,undefined8 *param_2)

{
  void **ppvVar1;
  void **ppvVar2;
  void *_Src;
  undefined8 *puVar3;
  void ***pppvVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  void **ppvVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  bool bVar17;
  int local_res18;
  int local_res20;
  longlong local_f8;
  void *local_e8;
  void *local_e0;
  void *local_d8;
  uint local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong *local_b0;
  void **local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void **local_98;
  undefined8 *local_90;
  void **local_88;
  undefined8 *local_80;
  int local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  void **local_60;
  undefined1 local_58 [32];
  
  local_68 = 0xfffffffffffffffe;
  local_b0 = (longlong *)
             (((longlong)*(int *)(*(longlong *)(param_1 + 0x2168) + 0x342c) + 0x10c) * 0x20 +
             param_1);
  local_b8 = (longlong)(int)(local_b0[1] - *local_b0 >> 3);
  if (0 < local_b8) {
    local_f8 = 0;
    do {
      plVar6 = *(longlong **)(*local_b0 + local_f8 * 8);
      iVar10 = (int)plVar6[6];
      if (((iVar10 == -1) ||
          (lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x2168) + 0x994d0), lVar14 == 0)) ||
         (*(char *)(*(longlong *)(lVar14 + 0x80 + (longlong)iVar10 * 8) + 0x152) != '\0')) {
        lVar14 = *plVar6;
        local_res20 = 0;
        local_c0 = lVar14;
        if (0 < *(int *)(lVar14 + 0x54)) {
          do {
            local_res18 = 0;
            iVar10 = *(int *)(lVar14 + 0x58);
            if (0 < iVar10) {
              do {
                iVar15 = iVar10 * local_res20 + local_res18;
                lVar8 = *(longlong *)(lVar14 + 0x130);
                puVar7 = (undefined8 *)
                         (lVar8 + ((ulonglong)(longlong)iVar15 %
                                  (ulonglong)*(uint *)(lVar14 + 0x138)) * 8);
                ppvVar1 = (void **)*puVar7;
                for (ppvVar2 = ppvVar1; ppvVar2 != (void **)0x0; ppvVar2 = ppvVar2[2]) {
                  if (iVar15 == *(int *)ppvVar2) {
                    local_98 = ppvVar2;
                    local_90 = puVar7;
                    pppvVar4 = &local_98;
                    lVar11 = *(longlong *)(lVar14 + 0x138);
                    goto LAB_180404b6e;
                  }
                }
                lVar11 = *(longlong *)(lVar14 + 0x138);
                local_80 = (undefined8 *)(lVar8 + lVar11 * 8);
                local_88 = (void **)*local_80;
                pppvVar4 = &local_88;
LAB_180404b6e:
                ppvVar2 = *(void ***)(lVar8 + lVar11 * 8);
                if (*pppvVar4 != ppvVar2) {
                  iVar10 = iVar10 * local_res20 + local_res18;
                  for (; (ppvVar9 = ppvVar2, ppvVar1 != (void **)0x0 &&
                         (ppvVar9 = ppvVar1, iVar10 != *(int *)ppvVar1)); ppvVar1 = ppvVar1[2]) {
                  }
                  if (ppvVar9 == ppvVar2) {
                    uVar5 = crash_write_dump(DAT_180d9d9a8,0x178,8,
                                          CONCAT71((int7)((ulonglong)lVar8 >> 8),3));
                    local_70 = FUN_1803f9540(uVar5,*(undefined8 *)(lVar14 + 0x68));
                    local_78[0] = iVar10;
                    plVar6 = (longlong *)FUN_180406e00(lVar14 + 0x128,local_58,local_78);
                    ppvVar9 = (void **)*plVar6;
                    uStack_a0 = (undefined4)plVar6[1];
                    uStack_9c = *(undefined4 *)((longlong)plVar6 + 0xc);
                    local_a8 = ppvVar9;
                  }
                  lVar11 = (longlong)ppvVar9[1] + 0x118;
                  lVar8 = *(longlong *)((longlong)ppvVar9[1] + 0x120);
                  local_c8 = lVar11;
                  if (lVar8 != lVar11) {
                    local_60 = &local_e8;
                    do {
                      lVar14 = *(longlong *)(lVar8 + 0x20);
                      lVar12 = *(longlong *)(lVar8 + 0x30) - *(longlong *)(lVar8 + 0x28) >> 5;
                      local_d0 = *(uint *)(lVar8 + 0x40);
                      if (lVar12 == 0) {
                        local_e0 = (void *)0x0;
                      }
                      else {
                        local_e0 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 << 5,local_d0 & 0xff);
                      }
                      local_d8 = (void *)(lVar12 * 0x20 + (longlong)local_e0);
                      _Src = *(void **)(lVar8 + 0x28);
                      local_e8 = local_e0;
                      if (_Src != *(void **)(lVar8 + 0x30)) {
                        uVar13 = (longlong)*(void **)(lVar8 + 0x30) - (longlong)_Src;
                        local_e0 = memmove(local_e0,_Src,uVar13);
                        local_e0 = (void *)((longlong)local_e0 + (uVar13 & 0xffffffffffffffe0));
                      }
                      iVar10 = 0;
                      lVar12 = *(longlong *)(lVar14 + 0x38);
                      if (*(longlong *)(lVar14 + 0x40) - lVar12 >> 4 != 0) {
                        lVar16 = 0;
                        do {
                          uVar13 = *(ulonglong *)(*(longlong *)(lVar16 + lVar12) + 0x1b8);
                          lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_2 + 5));
                          *(ulonglong *)(lVar11 + 0x20) = uVar13;
                          bVar17 = true;
                          puVar7 = (undefined8 *)param_2[2];
                          puVar3 = param_2;
                          while (puVar7 != (undefined8 *)0x0) {
                            bVar17 = uVar13 < (ulonglong)puVar7[4];
                            puVar3 = puVar7;
                            if (bVar17) {
                              puVar7 = (undefined8 *)puVar7[1];
                            }
                            else {
                              puVar7 = (undefined8 *)*puVar7;
                            }
                          }
                          puVar7 = puVar3;
                          if (bVar17) {
                            if (puVar3 != (undefined8 *)param_2[1]) {
                              puVar7 = (undefined8 *)FUN_180772390(puVar3);
                              goto LAB_180404d54;
                            }
LAB_180404d5e:
                            if ((puVar3 == param_2) ||
                               (*(ulonglong *)(lVar11 + 0x20) < (ulonglong)puVar3[4])) {
                              uVar5 = 0;
                            }
                            else {
                              uVar5 = 1;
                            }
                            FUN_1807727b0(lVar11,puVar3,param_2,uVar5);
                            param_2[4] = param_2[4] + 1;
                          }
                          else {
LAB_180404d54:
                            if ((ulonglong)puVar7[4] < *(ulonglong *)(lVar11 + 0x20))
                            goto LAB_180404d5e;
                            FUN_18074b280(lVar11);
                          }
                          iVar10 = iVar10 + 1;
                          lVar16 = lVar16 + 0x10;
                          lVar12 = *(longlong *)(lVar14 + 0x38);
                          lVar11 = local_c8;
                        } while ((ulonglong)(longlong)iVar10 <
                                 (ulonglong)(*(longlong *)(lVar14 + 0x40) - lVar12 >> 4));
                      }
                      local_a8 = &local_e8;
                      if (local_e8 != (void *)0x0) {
                        FUN_18074b280();
                      }
                      lVar8 = FUN_180772760(lVar8);
                      lVar14 = local_c0;
                    } while (lVar8 != lVar11);
                  }
                }
                local_res18 = local_res18 + 1;
                iVar10 = *(int *)(lVar14 + 0x58);
              } while (local_res18 < iVar10);
            }
            local_res20 = local_res20 + 1;
          } while (local_res20 < *(int *)(lVar14 + 0x54));
        }
      }
      local_f8 = local_f8 + 1;
    } while (local_f8 < local_b8);
  }
  return;
}




/* format_bytes_size @ 0x180404e50 */

/* WARNING: Type propagation algorithm not settling */

ulonglong format_bytes_size(undefined8 param_1)

{
  char cVar1;
  undefined8 ******ppppppuVar2;
  undefined8 *****pppppuVar3;
  undefined8 ***pppuVar4;
  undefined1 *puVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  float fVar9;
  float _X;
  float fVar10;
  uint uVar11;
  undefined8 *******pppppppuVar12;
  longlong lVar13;
  undefined8 *******pppppppuVar14;
  longlong **pplVar15;
  longlong *plVar16;
  undefined8 **ppuVar17;
  int iVar18;
  undefined8 **ppuVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined8 ******ppppppuVar25;
  longlong lVar26;
  ulonglong uVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  undefined8 *******local_280;
  undefined8 *******local_278;
  undefined8 *******local_270;
  undefined8 local_268;
  longlong local_260;
  undefined4 local_258;
  undefined **local_250;
  longlong local_248;
  undefined4 local_240;
  undefined8 local_238;
  float local_230;
  undefined **local_228;
  longlong local_220;
  undefined4 local_218;
  ulonglong local_210;
  undefined **local_208;
  longlong local_200;
  undefined4 local_1f8;
  ulonglong local_1f0;
  longlong local_1e8;
  undefined8 *puStack_1e0;
  undefined8 *local_1d8;
  undefined4 local_1d0;
  undefined8 *******local_1c8;
  undefined8 *******local_1c0;
  undefined8 *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined **local_198;
  undefined8 local_190;
  undefined4 local_188;
  ulonglong local_180;
  undefined8 *local_178 [2];
  code *local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  longlong local_140;
  longlong *local_138;
  undefined8 **local_130;
  longlong *local_128;
  undefined8 **local_120;
  undefined8 local_118;
  
  local_118 = 0xfffffffffffffffe;
  uVar20 = 0;
  local_1a0 = 3;
  local_1c8 = &local_1c8;
  local_1c0 = &local_1c8;
  local_1b8 = (undefined8 *)0x0;
  local_1b0 = 0;
  local_1a8 = 0;
  FUN_180404a30(param_1,&local_1c8);
  local_258 = 3;
  local_280 = &local_280;
  local_278 = &local_280;
  local_270 = (undefined8 *******)0x0;
  local_268 = 0;
  local_260 = 0;
  pppppppuVar14 = local_1c0;
  if ((undefined8 ********)local_1c0 != &local_1c8) {
    do {
      ppppppuVar25 = pppppppuVar14[4];
      if ((((DAT_180d95e58 != 0) && (*(char *)(DAT_180d95e58 + 0x1f1) != '\0')) ||
          (*(char *)(ppppppuVar25 + 0x3c) != '\0')) ||
         ((*(int *)(ppppppuVar25 + 0x3b) == -1 || (*(int *)(ppppppuVar25 + 0x3b) == 0)))) {
        ppppppuVar25 = ppppppuVar25 + 0x17;
        lVar26 = 0x10;
        do {
          ppppppuVar2 = (undefined8 ******)*ppppppuVar25;
          bVar28 = true;
          pppppppuVar6 = &local_280;
          pppppppuVar12 = local_270;
          while (pppppppuVar12 != (undefined8 *******)0x0) {
            bVar28 = ppppppuVar2 < pppppppuVar12[4];
            pppppppuVar6 = pppppppuVar12;
            if (bVar28) {
              pppppppuVar12 = (undefined8 *******)pppppppuVar12[1];
            }
            else {
              pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
            }
          }
          pppppppuVar12 = pppppppuVar6;
          if (bVar28) {
            if (pppppppuVar6 != local_278) {
              pppppppuVar12 = (undefined8 *******)FUN_180772390(pppppppuVar6);
              goto LAB_180404fe5;
            }
LAB_180404feb:
            lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_258);
            *(undefined8 *******)(lVar13 + 0x20) = ppppppuVar2;
            if (((undefined8 ********)pppppppuVar6 == &local_280) ||
               (uVar27 = 1, ppppppuVar2 < pppppppuVar6[4])) {
              uVar27 = uVar20;
            }
            FUN_1807727b0(lVar13,pppppppuVar6,&local_280,uVar27);
            local_260 = local_260 + 1;
          }
          else {
LAB_180404fe5:
            if (pppppppuVar12[4] < ppppppuVar2) goto LAB_180404feb;
          }
          ppppppuVar25 = ppppppuVar25 + 1;
          lVar26 = lVar26 + -1;
        } while (lVar26 != 0);
      }
      pppppppuVar14 = (undefined8 *******)FUN_180772760(pppppppuVar14);
    } while ((undefined8 ********)pppppppuVar14 != &local_1c8);
  }
  uVar21 = DAT_180b28980;
  fVar10 = DAT_180b2757c;
  _X = DAT_180b2747c;
  fVar9 = DAT_180b267e4;
  local_1e8 = 0;
  puStack_1e0 = (undefined8 *)0x0;
  local_1d8 = (undefined8 *)0x0;
  local_1d0 = 3;
  pppppppuVar14 = local_278;
  uVar27 = uVar20;
  if ((undefined8 ********)local_278 != &local_280) {
    do {
      if (pppppppuVar14[4] != (undefined8 ******)0x0) {
        pppppuVar3 = pppppppuVar14[4][0x15];
        local_158 = 0;
        uStack_150 = 0;
        local_148 = 0;
        local_140 = 0;
        local_168 = FUN_180407de0;
        local_160 = &LAB_180407dd0;
        local_178[0] = &local_158;
        (*(code *)(*pppppuVar3[0x11])[0xc])
                  (pppppuVar3[0x11],&DAT_180ae3460,(longlong)pppppuVar3 + 0xc,0,local_178);
        if (local_168 != (code *)0x0) {
          (*local_168)(local_178,0,0);
        }
        local_228 = rglVarString::vftable;
        local_210 = 0;
        local_220 = 0;
        local_218 = 0;
        local_198 = rglVarString::vftable;
        local_180 = 0;
        local_190 = 0;
        local_188 = 0;
        iVar18 = -1;
        for (uVar11 = (uint)local_140; uVar11 != 0; uVar11 = uVar11 >> 1) {
          iVar18 = iVar18 + 1;
        }
        uVar11 = 0x400;
        iVar23 = -1;
        do {
          iVar23 = iVar23 + 1;
          uVar11 = uVar11 >> 1;
        } while (uVar11 != 0);
        cVar1 = " KMGTPE"[iVar18 / iVar23];
        fVar29 = powf(_X,(float)((uint)(float)(iVar18 / iVar23) ^ uVar21));
        fVar30 = (float)local_140;
        if (local_140 < 0) {
          fVar30 = fVar30 + fVar10;
        }
        FUN_180723470(&local_228,"%.3f %cb",(double)(fVar29 * fVar30),(int)cVar1);
        pppuVar4 = pppppuVar3[0x11][1];
        ppuVar17 = pppuVar4[0x10];
        for (plVar16 = ppuVar17[(*(ulonglong *)((longlong)pppppuVar3 + 0x14) ^
                                *(ulonglong *)((longlong)pppppuVar3 + 0xc)) %
                                (ulonglong)*(uint *)(pppuVar4 + 0x11)]; plVar16 != (longlong *)0x0;
            plVar16 = (longlong *)plVar16[3]) {
          if ((*(longlong *)((longlong)pppppuVar3 + 0xc) == *plVar16) &&
             (*(longlong *)((longlong)pppppuVar3 + 0x14) == plVar16[1])) {
            if (plVar16 != (longlong *)0x0) {
              local_138 = plVar16;
              local_130 = ppuVar17 +
                          (*(ulonglong *)((longlong)pppppuVar3 + 0x14) ^
                          *(ulonglong *)((longlong)pppppuVar3 + 0xc)) %
                          (ulonglong)*(uint *)(pppuVar4 + 0x11);
              pplVar15 = &local_138;
              ppuVar19 = pppuVar4[0x11];
              goto LAB_18040529b;
            }
            break;
          }
        }
        ppuVar19 = pppuVar4[0x11];
        local_128 = ppuVar17[(longlong)ppuVar19];
        local_120 = ppuVar17 + (longlong)ppuVar19;
        pplVar15 = &local_128;
LAB_18040529b:
        plVar16 = *pplVar15;
        if (plVar16 != ppuVar17[(longlong)ppuVar19]) {
          iVar18 = (int)plVar16[2];
          iVar23 = *(int *)((longlong)plVar16 + 0x14) + iVar18;
          if (iVar18 < iVar23) {
            do {
              ppuVar17 = pppuVar4[0x15] + (longlong)iVar18 * 0x12;
              if ((((ppuVar17[4] == *(undefined8 **)((longlong)pppppuVar3 + 0xc)) &&
                   (ppuVar17[5] == *(undefined8 **)((longlong)pppppuVar3 + 0x14))) &&
                  (*ppuVar17 == DAT_180ae3488)) && (ppuVar17[1] == DAT_180ae3490)) {
                puVar8 = ppuVar17[7];
                uVar27 = uVar27 + (longlong)puVar8;
                FUN_180722e70(&local_250,pppppuVar3 + 0xd);
                local_230 = (float)(longlong)puVar8;
                if ((longlong)puVar8 < 0) {
                  local_230 = local_230 + fVar10;
                }
                local_230 = local_230 * fVar9;
                if (puStack_1e0 < local_1d8) {
                  *puStack_1e0 = rglString_base::vftable;
                  puStack_1e0[1] = 0;
                  *(undefined4 *)(puStack_1e0 + 2) = 0;
                  *puStack_1e0 = rglVarString::vftable;
                  puStack_1e0[3] = 0;
                  puStack_1e0[1] = 0;
                  *(undefined4 *)(puStack_1e0 + 2) = 0;
                  *(undefined4 *)(puStack_1e0 + 2) = local_240;
                  puStack_1e0[1] = local_248;
                  *(undefined4 *)((longlong)puStack_1e0 + 0x1c) = local_238._4_4_;
                  *(undefined4 *)(puStack_1e0 + 3) = (undefined4)local_238;
                  local_240 = 0;
                  local_248 = 0;
                  local_238 = 0;
                  *(float *)(puStack_1e0 + 4) = local_230;
                  puStack_1e0 = puStack_1e0 + 5;
                }
                else {
                  var_string_vector_push_back(&local_1e8,&local_250);
                }
                local_250 = rglVarString::vftable;
                if (local_248 != 0) {
                  FUN_18074b280();
                }
                local_248 = 0;
                local_238 = local_238 & 0xffffffff00000000;
                local_250 = rglString_base::vftable;
                break;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < iVar23);
          }
        }
        local_190 = 0;
        local_180 = local_180 & 0xffffffff00000000;
        local_198 = rglString_base::vftable;
        local_228 = rglVarString::vftable;
        if (local_220 != 0) {
          FUN_18074b280();
        }
        local_220 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        local_228 = rglString_base::vftable;
      }
      pppppppuVar14 = (undefined8 *******)FUN_180772760(pppppppuVar14);
    } while ((undefined8 ********)pppppppuVar14 != &local_280);
  }
  FUN_180407570(local_1e8,puStack_1e0,&LAB_180405620);
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  local_200 = 0;
  local_1f8 = 0;
  uVar22 = uVar20;
  if (((longlong)puStack_1e0 - local_1e8) / 0x28 != 0) {
    do {
      puVar5 = *(undefined1 **)(local_1e8 + 8 + uVar20);
      puVar24 = &DAT_180a6d643;
      if (puVar5 != (undefined1 *)0x0) {
        puVar24 = puVar5;
      }
      FUN_180723470(&local_208,"%s %f\n",puVar24,(double)*(float *)(local_1e8 + 0x20 + uVar20));
      uVar21 = (int)uVar22 + 1;
      uVar20 = uVar20 + 0x28;
      uVar22 = (ulonglong)uVar21;
    } while ((ulonglong)(longlong)(int)uVar21 <
             (ulonglong)(((longlong)puStack_1e0 - local_1e8) / 0x28));
  }
  local_208 = rglVarString::vftable;
  if (local_200 != 0) {
    FUN_18074b280();
  }
  local_200 = 0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  FUN_18004ac30(&local_1e8);
  pppppppuVar14 = local_270;
  while (puVar8 = local_1b8, pppppppuVar14 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_280,*pppppppuVar14);
    pppppppuVar6 = (undefined8 *******)pppppppuVar14[1];
    FUN_18074b280(pppppppuVar14);
    pppppppuVar14 = pppppppuVar6;
  }
  while (puVar8 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(&local_1c8,*puVar8);
    puVar7 = (undefined8 *)puVar8[1];
    FUN_18074b280(puVar8);
    puVar8 = puVar7;
  }
  return uVar27;
}




/* FUN_180405630 @ 0x180405630 */

ulonglong *
FUN_180405630(undefined4 *param_1,longlong param_2,undefined4 *param_3,longlong param_4,char param_5
             )

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong *_Dst;
  void *pvVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  bool bVar17;
  ulonglong *local_98;
  ulonglong local_90;
  ulonglong local_88 [3];
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined1 local_40 [8];
  undefined1 local_38 [16];
  
  local_48 = 0xfffffffffffffffe;
  if (param_5 == '\0') {
    lVar7 = *(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8);
  }
  else {
    lVar7 = *(longlong *)(param_4 + 0x30) - *(longlong *)(param_4 + 0x28);
  }
  if ((int)(ulonglong *)(lVar7 >> 3) == 0) {
    return (ulonglong *)(lVar7 >> 3);
  }
  uVar13 = *(longlong *)(param_2 + 0xf8) - *(longlong *)(param_2 + 0xf0) >> 3;
  _Dst = (ulonglong *)0x0;
  if (((uVar13 == 0) || ((int)uVar13 == 0)) ||
     (uVar13 = *(ulonglong *)
                (*(longlong *)(param_2 + 0xf0) +
                ((ulonglong)(uint)(int)*(char *)(param_3 + 8) % (uVar13 & 0xffffffff)) * 8),
     uVar13 == 0)) goto LAB_18040585f;
  puVar1 = (undefined8 *)(param_1 + 0x46);
  puVar8 = *(undefined8 **)(param_1 + 0x4a);
  puVar10 = puVar1;
  if (puVar8 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar8[4] < uVar13) {
        puVar8 = (undefined8 *)*puVar8;
      }
      else {
        puVar10 = puVar8;
        puVar8 = (undefined8 *)puVar8[1];
      }
    } while (puVar8 != (undefined8 *)0x0);
    if ((puVar10 != puVar1) && ((ulonglong)puVar10[4] <= uVar13)) goto LAB_18040585f;
  }
  local_70 = *param_1;
  local_98 = local_88;
  local_88[0] = 0;
  local_68 = 0;
  local_88[1] = 0;
  uStack_60 = 0;
  local_88[2] = 0;
  local_58 = 0;
  local_90 = uVar13;
  local_50 = local_70;
  puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x50));
  puVar16 = puVar9 + 4;
  FUN_180402af0(puVar16,&local_90);
  bVar17 = true;
  puVar8 = puVar1;
  if (*(undefined8 **)(param_1 + 0x4a) != (undefined8 *)0x0) {
    puVar10 = *(undefined8 **)(param_1 + 0x4a);
    do {
      puVar8 = puVar10;
      bVar17 = *puVar16 < (ulonglong)puVar8[4];
      if (bVar17) {
        puVar10 = (undefined8 *)puVar8[1];
      }
      else {
        puVar10 = (undefined8 *)*puVar8;
      }
    } while (puVar10 != (undefined8 *)0x0);
  }
  puVar10 = puVar8;
  local_98 = puVar9;
  if (bVar17) {
    if (puVar8 != *(undefined8 **)(param_1 + 0x48)) {
      puVar10 = (undefined8 *)FUN_180772390(puVar8);
      goto LAB_1804057e4;
    }
LAB_1804057ed:
    if ((puVar8 == puVar1) || (puVar15 = (ulonglong *)0x1, *puVar16 < (ulonglong)puVar8[4])) {
      puVar15 = _Dst;
    }
    FUN_1807727b0(puVar9,puVar8,puVar1,puVar15);
    *(longlong *)(param_1 + 0x4e) = *(longlong *)(param_1 + 0x4e) + 1;
  }
  else {
LAB_1804057e4:
    if ((ulonglong)puVar10[4] < *puVar16) goto LAB_1804057ed;
    local_98 = puVar9 + 5;
    if (*local_98 != 0) {
      FUN_18074b280();
    }
    if (puVar9 != (ulonglong *)0x0) {
      FUN_18074b280(puVar9);
    }
  }
  local_98 = local_88;
  if (local_88[0] != 0) {
    FUN_18074b280();
  }
LAB_18040585f:
  lVar7 = 1;
  if (param_5 == '\0') {
    lVar11 = *(longlong *)(param_4 + 8);
    lVar14 = *(longlong *)(param_4 + 0x10);
  }
  else {
    lVar11 = *(longlong *)(param_4 + 0x28);
    lVar14 = *(longlong *)(param_4 + 0x30);
  }
  uVar13 = lVar14 - lVar11 >> 3;
  local_98 = (ulonglong *)((uint)(int)*(char *)(param_3 + 8) / uVar13);
  puVar16 = *(ulonglong **)
             (*(longlong *)(lVar11 + ((ulonglong)(uint)(int)*(char *)(param_3 + 8) % uVar13) * 8) +
             0x28);
  if (puVar16 != (ulonglong *)0x0) {
    puVar1 = (undefined8 *)(param_1 + 0x46);
    puVar10 = puVar1;
    puVar8 = *(undefined8 **)(param_1 + 0x4a);
    while (puVar8 != (undefined8 *)0x0) {
      if ((ulonglong *)puVar8[4] < puVar16) {
        puVar8 = (undefined8 *)*puVar8;
      }
      else {
        puVar10 = puVar8;
        puVar8 = (undefined8 *)puVar8[1];
      }
    }
    local_98 = puVar16;
    if ((puVar10 == puVar1) || (puVar16 < (ulonglong *)puVar10[4])) {
      puVar10 = (undefined8 *)FUN_180407310(puVar1,local_40,puVar1,puVar10,&local_98);
      puVar10 = (undefined8 *)*puVar10;
    }
    puVar2 = (undefined4 *)puVar10[6];
    if (puVar2 < (undefined4 *)puVar10[7]) {
      puVar10[6] = puVar2 + 8;
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      *puVar2 = *param_3;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      uVar6 = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_3 + 4);
      *(undefined8 *)(puVar2 + 6) = uVar6;
    }
    else {
      FUN_180407490(puVar10 + 5,param_3);
    }
    puVar1 = (undefined8 *)(param_1 + 0x52);
    puVar10 = puVar1;
    puVar8 = *(undefined8 **)(param_1 + 0x56);
    while (puVar8 != (undefined8 *)0x0) {
      if ((ulonglong *)puVar8[4] < puVar16) {
        puVar8 = (undefined8 *)*puVar8;
      }
      else {
        puVar10 = puVar8;
        puVar8 = (undefined8 *)puVar8[1];
      }
    }
    if ((puVar10 == puVar1) || (puVar16 < (ulonglong *)puVar10[4])) {
      puVar10 = (undefined8 *)FUN_180407310(puVar1,local_38);
      puVar10 = (undefined8 *)*puVar10;
    }
    local_98 = (ulonglong *)CONCAT35((int3)((ulonglong)local_98 >> 0x28),0xff00000000);
    puVar16 = (ulonglong *)puVar10[6];
    if (puVar16 < (ulonglong *)puVar10[7]) {
      puVar10[6] = puVar16 + 1;
      *puVar16 = (ulonglong)local_98;
    }
    else {
      puVar9 = (ulonglong *)puVar10[5];
      lVar11 = (longlong)puVar16 - (longlong)puVar9 >> 3;
      if ((lVar11 == 0) || (lVar7 = lVar11 * 2, lVar7 != 0)) {
        _Dst = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,*(undefined1 *)(puVar10 + 8));
        puVar16 = (ulonglong *)puVar10[6];
        puVar9 = (ulonglong *)puVar10[5];
      }
      puVar15 = _Dst;
      if (puVar9 != puVar16) {
        pvVar12 = memmove(_Dst,puVar9,(longlong)puVar16 - (longlong)puVar9);
        puVar15 = (ulonglong *)((longlong)pvVar12 + ((longlong)puVar16 - (longlong)puVar9 >> 3) * 8)
        ;
      }
      *puVar15 = (ulonglong)local_98;
      if (puVar10[5] != 0) {
        FUN_18074b280();
      }
      puVar10[5] = _Dst;
      puVar10[6] = puVar15 + 1;
      local_98 = _Dst + lVar7;
      puVar10[7] = local_98;
    }
  }
  return local_98;
}




/* flora_layer_properties_parse @ 0x180405a40 */

void flora_layer_properties_parse(int *param_1,longlong param_2,float param_3)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 extraout_XMM0_Da;
  float local_res18 [2];
  undefined4 local_res20 [2];
  int local_b8 [2];
  undefined **local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  int local_90;
  int local_8c;
  int local_88 [2];
  undefined8 local_80;
  undefined1 local_78 [8];
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  local_80 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (undefined1 *)0x0;
  local_a0 = 0;
  local_res20[0] = 0;
  pcVar10 = "name";
  do {
    pcVar7 = pcVar10;
    pcVar10 = pcVar7 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); local_res18[0] = param_3,
      puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[6]) {
    pcVar10 = (char *)*puVar9;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar4 = pcVar11;
    }
    else {
      pcVar4 = (char *)puVar9[2];
    }
    if (pcVar4 == pcVar7 + -0x180ae5f8f) {
      pcVar4 = pcVar10 + (longlong)pcVar4;
      if (pcVar4 <= pcVar10) {
LAB_180405b14:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar9[1];
        }
        uVar12 = (*(code *)rglVarString::vftable[2])(&local_b0,puVar6);
        lVar5 = DAT_180d91df8;
        if (*(int *)(DAT_180d91cf0 + 0x20) == 1) {
          plVar2 = (longlong *)tree_map_find_by_string(DAT_180d91df8,local_78,&local_b0);
          uVar12 = extraout_XMM0_Da;
          if (*plVar2 == lVar5) break;
        }
        iVar1 = flora_find_kind_warn(uVar12,&local_b0);
        if ((iVar1 < 0) ||
           ((int)(*(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3) <=
            iVar1)) {
          puVar6 = &DAT_180a6d643;
          if (local_a8 != (undefined1 *)0x0) {
            puVar6 = local_a8;
          }
          FUN_1807223c0("Flora with name %s does not exist. Replaced with debug flora for checking old flora places"
                        ,puVar6);
          iVar1 = 0;
        }
        *param_1 = iVar1;
        break;
      }
      lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar5]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar4 <= pcVar10) goto LAB_180405b14;
      }
    }
  }
  pcVar10 = "index";
  do {
    pcVar7 = pcVar10;
    pcVar10 = pcVar7 + 1;
  } while (*pcVar10 != '\0');
  puVar9 = *(undefined8 **)(param_2 + 0x40);
  uVar8 = 0xffffffffffffffff;
  do {
    if (puVar9 == (undefined8 *)0x0) goto LAB_180405c5b;
    pcVar10 = (char *)*puVar9;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar4 = pcVar11;
    }
    else {
      pcVar4 = (char *)puVar9[2];
    }
    if (pcVar4 == pcVar7 + -0x180af27bf) {
      pcVar4 = pcVar4 + (longlong)pcVar10;
      if (pcVar4 <= pcVar10) {
LAB_180405c15:
        pcVar10 = &DAT_180e57a6c;
        if ((char *)puVar9[1] != (char *)0x0) {
          pcVar10 = (char *)puVar9[1];
        }
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (pcVar10[uVar3] != '\0');
        if (((uVar3 < 3) || (*pcVar10 != '0')) || (pcVar7 = "%X", (pcVar10[1] + 0xa8U & 0xdf) != 0))
        {
          pcVar7 = "%u";
        }
        sscanf(pcVar10,pcVar7,local_res20);
LAB_180405c5b:
        pcVar10 = "density";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b083a7) {
            pcVar4 = pcVar10 + (longlong)pcVar4;
            if (pcVar4 <= pcVar10) {
LAB_180405cc0:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",local_res18);
              if (0.0 <= local_res18[0]) {
                if (DAT_180b274a8 <= local_res18[0]) {
                  local_res18[0] = DAT_180b274a8;
                }
              }
              else {
                local_res18[0] = 0.0;
              }
              param_1[1] = (int)local_res18[0];
              break;
            }
            lVar5 = (longlong)"density" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405cc0;
            }
          }
        }
        pcVar10 = "seed_index";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b08397) {
            pcVar4 = pcVar4 + (longlong)pcVar10;
            if (pcVar4 <= pcVar10) {
LAB_180405d84:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              do {
                uVar8 = uVar8 + 1;
              } while (pcVar10[uVar8] != '\0');
              if (((uVar8 < 3) || (*pcVar10 != '0')) ||
                 (pcVar7 = "%X", (pcVar10[1] + 0xa8U & 0xdf) != 0)) {
                pcVar7 = "%u";
              }
              sscanf(pcVar10,pcVar7,local_b8);
              param_1[2] = local_b8[0];
              break;
            }
            lVar5 = (longlong)"seed_index" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405d84;
            }
          }
        }
        pcVar10 = "colony_radius";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b08387) {
            pcVar4 = pcVar10 + (longlong)pcVar4;
            if (pcVar4 <= pcVar10) {
LAB_180405e36:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",&local_90);
              param_1[3] = local_90;
              break;
            }
            lVar5 = (longlong)"colony_radius" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405e36;
            }
          }
        }
        pcVar10 = "colony_threshold";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b0836f) {
            pcVar4 = pcVar4 + (longlong)pcVar10;
            if (pcVar4 <= pcVar10) {
LAB_180405ed4:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",&local_8c);
              param_1[4] = local_8c;
              break;
            }
            lVar5 = (longlong)"colony_threshold" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405ed4;
            }
          }
        }
        lVar5 = xml_parse_vec3_string(param_2,"size_min",&local_70);
        if (lVar5 != 0) {
          param_1[6] = local_70;
          param_1[7] = iStack_6c;
          param_1[8] = iStack_68;
          param_1[9] = iStack_64;
        }
        lVar5 = xml_parse_vec3_string(param_2,"size_max",&local_60);
        if (lVar5 != 0) {
          param_1[10] = local_60;
          param_1[0xb] = iStack_5c;
          param_1[0xc] = iStack_58;
          param_1[0xd] = iStack_54;
        }
        lVar5 = xml_parse_vec3_string(param_2,"albedo_multiplier",&local_50);
        if (lVar5 != 0) {
          param_1[0xe] = local_50;
          param_1[0xf] = iStack_4c;
          param_1[0x10] = iStack_48;
          param_1[0x11] = iStack_44;
        }
        pcVar10 = "weight_offset";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        puVar9 = *(undefined8 **)(param_2 + 0x40);
        do {
          if (puVar9 == (undefined8 *)0x0) {
LAB_180405ff9:
            local_b0 = rglVarString::vftable;
            if (local_a8 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            return;
          }
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b083af) {
            pcVar4 = pcVar4 + (longlong)pcVar10;
            if (pcVar4 <= pcVar10) {
LAB_180405fd0:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",local_88);
              param_1[5] = local_88[0];
              goto LAB_180405ff9;
            }
            lVar5 = (longlong)"weight_offset" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405fd0;
            }
          }
          puVar9 = (undefined8 *)puVar9[6];
        } while( true );
      }
      lVar5 = (longlong)"index" - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar5]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar4 <= pcVar10) goto LAB_180405c15;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
}




/* FUN_180406040 @ 0x180406040 */

void FUN_180406040(longlong *param_1,undefined8 param_2,float *param_3,uint param_4,int param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 *_Dst;
  void *pvVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *_Src;
  int iVar15;
  longlong lVar16;
  undefined4 uStack_24;
  
  uVar8 = param_5;
  _Dst = (undefined8 *)0x0;
  iVar12 = (int)((*param_3 / *(float *)(param_1 + 4)) * DAT_180b27294);
  iVar11 = (int)((param_3[1] / *(float *)((longlong)param_1 + 0x24)) * DAT_180b27294);
  iVar15 = 0;
  iVar13 = iVar15;
  if ((-1 < iVar12) && (iVar13 = iVar12, 0xf < iVar12)) {
    iVar13 = 0xf;
  }
  if ((-1 < iVar11) && (iVar15 = iVar11, 0xf < iVar11)) {
    iVar15 = 0xf;
  }
  uVar2 = *(undefined8 *)param_3;
  uVar3 = *(undefined8 *)(param_3 + 2);
  puVar14 = (undefined8 *)param_1[1];
  uVar6 = *(undefined8 *)(param_3 + 4);
  uVar4 = *(undefined8 *)(param_3 + 4);
  uVar7 = *(undefined8 *)(param_3 + 6);
  uVar5 = *(undefined8 *)(param_3 + 6);
  uVar1 = *(undefined8 *)(param_3 + 8);
  if (puVar14 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar14 + 9);
    *puVar14 = param_2;
    puVar14[1] = uVar2;
    puVar14[2] = uVar3;
    puVar14[3] = uVar4;
    puVar14[4] = uVar5;
    puVar14[5] = uVar1;
    puVar14[6] = CONCAT44(iVar15,iVar13);
    puVar14[7] = (ulonglong)param_4;
    puVar14[8] = CONCAT44(uStack_24,param_5);
    puVar14 = (undefined8 *)param_1[1];
    _Dst = (undefined8 *)*param_1;
    goto LAB_180406238;
  }
  _Src = (undefined8 *)*param_1;
  lVar16 = ((longlong)puVar14 - (longlong)_Src) / 0x48;
  if (lVar16 == 0) {
    lVar16 = 1;
LAB_180406181:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x48,(char)param_1[3]);
    _Src = (undefined8 *)*param_1;
    puVar14 = (undefined8 *)param_1[1];
  }
  else {
    lVar16 = lVar16 * 2;
    if (lVar16 != 0) goto LAB_180406181;
  }
  puVar10 = _Dst;
  if (_Src != puVar14) {
    pvVar9 = memmove(_Dst,_Src,(longlong)puVar14 - (longlong)_Src);
    puVar10 = (undefined8 *)
              ((longlong)pvVar9 + (((longlong)puVar14 - (longlong)_Src) / 0x48) * 0x48);
  }
  puVar14 = puVar10 + 9;
  *puVar10 = param_2;
  puVar10[1] = uVar2;
  puVar10[2] = uVar3;
  puVar10[3] = uVar6;
  puVar10[4] = uVar7;
  puVar10[5] = uVar1;
  *(int *)(puVar10 + 6) = iVar13;
  *(int *)((longlong)puVar10 + 0x34) = iVar15;
  *(uint *)(puVar10 + 7) = param_4;
  *(undefined4 *)((longlong)puVar10 + 0x3c) = 0;
  puVar10[8] = CONCAT44(uStack_24,uVar8);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar16 * 9);
  param_1[1] = (longlong)puVar14;
LAB_180406238:
  param_5 = (int)(((longlong)puVar14 - (longlong)_Dst) / 0x48) + -1;
  vector_push_uint(param_1 + (longlong)(iVar13 * 0x10 + iVar15) * 4 + 5,&param_5);
  return;
}




/* FUN_1804062a0 @ 0x1804062a0 */

void FUN_1804062a0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  int *_Dst;
  void *pvVar2;
  int *piVar3;
  int *_Src;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  int local_res8 [2];
  undefined8 uVar7;
  undefined4 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  undefined1 *local_48;
  
  uVar7 = 0xfffffffffffffffe;
  local_res8[0] = 0;
  do {
    local_50 = &LAB_180407d90;
    local_48 = &LAB_180407d80;
    local_70 = SUB84(local_res8,0);
    uStack_68 = SUB84(param_1,0);
    uStack_64 = (undefined4)((ulonglong)param_1 >> 0x20);
    uStack_58 = uStack_68;
    uStack_54 = uStack_64;
    local_60 = local_res8;
    FUN_1801f1f90(local_70,0,8,1,0xffffffffffffffff,&local_60,uVar7);
    local_res8[0] = local_res8[0] + 1;
  } while (local_res8[0] < 2);
  iVar5 = 0;
  lVar1 = *param_1;
  lVar6 = param_1[1] - lVar1 >> 0x3f;
  if ((param_1[1] - lVar1) / 0x48 + lVar6 != lVar6) {
    lVar6 = 0;
    do {
      if (*(int *)(lVar6 + 0x3c + lVar1) == 0) {
        piVar4 = (int *)param_2[1];
        if (piVar4 < (int *)param_2[2]) {
          param_2[1] = (longlong)(piVar4 + 1);
          *piVar4 = iVar5;
        }
        else {
          _Src = (int *)*param_2;
          lVar1 = (longlong)piVar4 - (longlong)_Src >> 2;
          if (lVar1 == 0) {
            lVar1 = 1;
LAB_1804063ca:
            _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,(char)param_2[3]);
            piVar4 = (int *)param_2[1];
            _Src = (int *)*param_2;
          }
          else {
            lVar1 = lVar1 * 2;
            if (lVar1 != 0) goto LAB_1804063ca;
            _Dst = (int *)0x0;
          }
          piVar3 = _Dst;
          if (_Src != piVar4) {
            pvVar2 = memmove(_Dst,_Src,(longlong)piVar4 - (longlong)_Src);
            piVar3 = (int *)((longlong)pvVar2 + ((longlong)piVar4 - (longlong)_Src >> 2) * 4);
          }
          *piVar3 = iVar5;
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)_Dst;
          param_2[1] = (longlong)(piVar3 + 1);
          param_2[2] = (longlong)(_Dst + lVar1);
        }
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x48;
      lVar1 = *param_1;
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)((param_1[1] - lVar1) / 0x48));
  }
  return;
}




/* FUN_180406480 @ 0x180406480 */

void FUN_180406480(undefined8 *param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  int *piVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  int *piVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  longlong local_50;
  ulonglong local_48;
  
  if (param_2 < param_3) {
    iVar14 = param_2 * 2;
    local_48 = (ulonglong)(uint)(param_3 - param_2);
    do {
      local_50 = 0x10;
      lVar11 = (longlong)(*(int *)*param_1 + iVar14) << 9;
      do {
        piVar4 = *(int **)(lVar11 + 0x30 + param_1[1]);
        for (piVar19 = *(int **)(lVar11 + 0x28 + param_1[1]); piVar19 != piVar4;
            piVar19 = piVar19 + 1) {
          iVar2 = *piVar19;
          lVar17 = (longlong)iVar2;
          lVar5 = *(longlong *)param_1[1];
          if ((*(int *)(lVar5 + 0x3c + lVar17 * 0x48) == 0) &&
             (iVar10 = *(int *)(lVar5 + 0x30 + lVar17 * 0x48), iVar12 = iVar10 + -1,
             iVar12 < iVar10 + 2)) {
            uVar18 = 0;
            do {
              iVar3 = *(int *)(lVar5 + 0x34 + lVar17 * 0x48);
              iVar10 = iVar3 + -1;
              if (iVar10 < iVar3 + 2) {
                uVar13 = (ulonglong)iVar10;
                do {
                  uVar8 = uVar18;
                  if ((-1 < iVar12) && (uVar8 = (longlong)iVar12, 0xf < iVar12)) {
                    uVar8 = 0xf;
                  }
                  uVar16 = uVar18;
                  if ((-1 < iVar10) && (uVar16 = uVar13, 0xf < iVar10)) {
                    uVar16 = 0xf;
                  }
                  lVar9 = (uVar8 * 0x10 + uVar16) * 0x20;
                  piVar15 = *(int **)(lVar9 + 0x28 + param_1[1]);
                  piVar6 = *(int **)(lVar9 + 0x30 + param_1[1]);
                  uVar8 = (ulonglong)((longlong)piVar6 + (3 - (longlong)piVar15)) >> 2;
                  if (piVar6 < piVar15) {
                    uVar8 = uVar18;
                  }
                  uVar16 = uVar18;
                  if (uVar8 != 0) {
                    do {
                      lVar9 = (longlong)*piVar15;
                      if (((*piVar15 != iVar2) &&
                          (lVar7 = *(longlong *)param_1[1],
                          *(int *)(lVar7 + 0x3c + lVar9 * 0x48) == 0)) &&
                         (fVar22 = *(float *)(lVar5 + 0xc + lVar17 * 0x48) -
                                   *(float *)(lVar7 + 0xc + lVar9 * 0x48),
                         fVar21 = *(float *)(lVar5 + 8 + lVar17 * 0x48) -
                                  *(float *)(lVar7 + 8 + lVar9 * 0x48),
                         fVar20 = *(float *)(lVar5 + 0x10 + lVar17 * 0x48) -
                                  *(float *)(lVar7 + 0x10 + lVar9 * 0x48),
                         fVar1 = *(float *)(lVar5 + 0x40 + lVar17 * 0x48),
                         fVar22 * fVar22 + fVar21 * fVar21 + fVar20 * fVar20 < fVar1 * fVar1)) {
                        *(undefined4 *)(lVar7 + 0x3c + lVar9 * 0x48) = 1;
                      }
                      piVar15 = piVar15 + 1;
                      uVar16 = uVar16 + 1;
                    } while (uVar16 != uVar8);
                  }
                  iVar10 = iVar10 + 1;
                  uVar13 = uVar13 + 1;
                } while (iVar10 < *(int *)(lVar5 + 0x34 + lVar17 * 0x48) + 2);
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < *(int *)(lVar5 + 0x30 + lVar17 * 0x48) + 2);
          }
        }
        lVar11 = lVar11 + 0x20;
        local_50 = local_50 + -1;
      } while (local_50 != 0);
      iVar14 = iVar14 + 2;
      local_48 = local_48 - 1;
    } while (local_48 != 0);
  }
  return;
}




/* FUN_1804066e0 @ 0x1804066e0 */

void FUN_1804066e0(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int *_Dst;
  undefined8 *puVar9;
  void *pvVar10;
  size_t _Size;
  longlong *plVar11;
  int *piVar12;
  int *piVar13;
  int *_Src;
  int *piVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  bool bVar18;
  longlong local_res20;
  longlong local_a8;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  int *local_70;
  
  if (*param_1 != param_1[1]) {
    local_70 = (int *)0x0;
    piVar14 = (int *)0x0;
    local_90 = (undefined8 *)0x0;
    puStack_88 = (undefined8 *)0x0;
    local_80 = (undefined8 *)0x0;
    plVar11 = param_1 + 5;
    local_a8 = 0x10;
    piVar13 = (int *)0x0;
    _Dst = (int *)0x0;
    do {
      local_res20 = 0x10;
      do {
        lVar17 = *plVar11;
        lVar15 = 0;
        lVar8 = (longlong)(int)(plVar11[1] - lVar17 >> 2);
        piVar12 = piVar13;
        _Src = _Dst;
        if (0 < lVar8) {
          do {
            iVar3 = *(int *)(*plVar11 + lVar15 * 4);
            piVar13 = piVar12;
            _Dst = _Src;
            if (*(int *)(*param_1 + 0x38 + (longlong)iVar3 * 0x48) != param_2) {
              if (piVar12 < piVar14) {
                piVar13 = piVar12 + 1;
                *piVar12 = iVar3;
              }
              else {
                lVar17 = (longlong)piVar12 - (longlong)_Src >> 2;
                if (lVar17 == 0) {
                  lVar16 = 1;
LAB_1804067fe:
                  _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 4,
                                              CONCAT71((int7)((ulonglong)piVar14 >> 8),3));
                }
                else {
                  lVar16 = lVar17 * 2;
                  if (lVar16 != 0) goto LAB_1804067fe;
                  _Dst = (int *)0x0;
                }
                piVar13 = _Dst;
                if (_Src != piVar12) {
                  pvVar10 = memmove(_Dst,_Src,(longlong)piVar12 - (longlong)_Src);
                  piVar13 = (int *)((longlong)pvVar10 + lVar17 * 4);
                }
                *piVar13 = iVar3;
                piVar13 = piVar13 + 1;
                if (_Src != (int *)0x0) {
                  FUN_18074b280(_Src);
                }
                piVar14 = _Dst + lVar16;
                local_70 = _Dst;
              }
            }
            lVar15 = lVar15 + 1;
            piVar12 = piVar13;
            _Src = _Dst;
          } while (lVar15 < lVar8);
          lVar17 = *plVar11;
        }
        plVar11[1] = lVar17;
        plVar11 = plVar11 + 4;
        local_res20 = local_res20 + -1;
      } while (local_res20 != 0);
      local_a8 = local_a8 + -1;
      piVar12 = _Dst;
    } while (local_a8 != 0);
    for (; _Dst != piVar13; _Dst = _Dst + 1) {
      lVar8 = (longlong)*_Dst;
      lVar17 = *param_1;
      if (puStack_88 < local_80) {
        puVar9 = (undefined8 *)(lVar17 + lVar8 * 0x48);
        uVar7 = puVar9[1];
        *puStack_88 = *puVar9;
        puStack_88[1] = uVar7;
        puVar9 = (undefined8 *)(lVar17 + 0x10 + lVar8 * 0x48);
        uVar7 = puVar9[1];
        puStack_88[2] = *puVar9;
        puStack_88[3] = uVar7;
        puVar9 = (undefined8 *)(lVar17 + 0x20 + lVar8 * 0x48);
        uVar7 = puVar9[1];
        puStack_88[4] = *puVar9;
        puStack_88[5] = uVar7;
        puVar9 = (undefined8 *)(lVar17 + 0x30 + lVar8 * 0x48);
        uVar7 = puVar9[1];
        puStack_88[6] = *puVar9;
        puStack_88[7] = uVar7;
        puStack_88[8] = *(undefined8 *)(lVar17 + 0x40 + lVar8 * 0x48);
        puVar9 = local_90;
      }
      else {
        _Size = (longlong)puStack_88 - (longlong)local_90;
        lVar15 = (longlong)_Size / 0x12 + ((longlong)_Size >> 0x3f);
        lVar15 = (lVar15 >> 2) - (lVar15 >> 0x3f);
        if (lVar15 == 0) {
          lVar16 = 1;
LAB_18040696c:
          puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x48,0xe);
        }
        else {
          lVar16 = lVar15 * 2;
          if (lVar16 != 0) goto LAB_18040696c;
          puVar9 = (undefined8 *)0x0;
        }
        bVar18 = local_90 != puStack_88;
        puStack_88 = puVar9;
        if (bVar18) {
          pvVar10 = memmove(puVar9,local_90,_Size);
          puStack_88 = (undefined8 *)((longlong)pvVar10 + lVar15 * 0x48);
        }
        puVar1 = (undefined8 *)(lVar17 + lVar8 * 0x48);
        uVar7 = puVar1[1];
        *puStack_88 = *puVar1;
        puStack_88[1] = uVar7;
        puVar1 = (undefined8 *)(lVar17 + 0x10 + lVar8 * 0x48);
        uVar7 = puVar1[1];
        puStack_88[2] = *puVar1;
        puStack_88[3] = uVar7;
        puVar1 = (undefined8 *)(lVar17 + 0x20 + lVar8 * 0x48);
        uVar7 = puVar1[1];
        puStack_88[4] = *puVar1;
        puStack_88[5] = uVar7;
        puVar2 = (undefined4 *)(lVar17 + 0x30 + lVar8 * 0x48);
        uVar4 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        *(undefined4 *)(puStack_88 + 6) = *puVar2;
        *(undefined4 *)((longlong)puStack_88 + 0x34) = uVar4;
        *(undefined4 *)(puStack_88 + 7) = uVar5;
        *(undefined4 *)((longlong)puStack_88 + 0x3c) = uVar6;
        puStack_88[8] = *(undefined8 *)(lVar17 + 0x40 + lVar8 * 0x48);
        if (local_90 != (undefined8 *)0x0) {
          FUN_18074b280(local_90);
        }
        local_80 = puVar9 + lVar16 * 9;
      }
      puStack_88 = puStack_88 + 9;
      piVar12 = local_70;
      local_90 = puVar9;
    }
    param_1[1] = *param_1;
    if (local_90 != puStack_88) {
      puVar9 = local_90 + 7;
      do {
        FUN_180406040(param_1,puVar9[-7],puVar9 + -6,*(undefined4 *)puVar9,
                      *(undefined4 *)(puVar9 + 1));
        puVar1 = puVar9 + 2;
        puVar9 = puVar9 + 9;
      } while (puVar1 != puStack_88);
    }
    if (local_90 != (undefined8 *)0x0) {
      FUN_18074b280(local_90);
    }
    if (piVar12 != (int *)0x0) {
      FUN_18074b280(piVar12);
    }
  }
  return;
}




/* FUN_180406ad0 @ 0x180406ad0 */

void FUN_180406ad0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  param_1[1] = *param_1;
  lVar1 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0xe;
  param_1 = param_1 + 6;
  lVar3 = 0x10;
  do {
    lVar4 = 0x10;
    do {
      *param_1 = param_1[-1];
      lVar2 = param_1[-1];
      param_1[-1] = 0;
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 2) = 3;
      if (lVar2 != 0) {
        FUN_18074b280();
      }
      param_1 = param_1 + 4;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
  }
  return;
}




/* FUN_180406c00 @ 0x180406c00 */

void FUN_180406c00(longlong *param_1)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  size_t _Size;
  
  if ((ulonglong)((param_1[2] - *param_1) / 0x28) < 0x1000) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28000,(char)param_1[3]);
    _Src = (void *)*param_1;
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Size / 0x28) * 0x28);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)_Dst + 0x28000;
  }
  return;
}




/* FUN_180406ce0 @ 0x180406ce0 */

void FUN_180406ce0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *_Src;
  longlong lVar3;
  longlong lVar4;
  void *_Dst;
  size_t _Size;
  
  pvVar2 = (void *)param_1[1];
  _Src = (void *)*param_1;
  _Dst = (void *)0x0;
  lVar3 = param_1[4];
  _Size = (longlong)pvVar2 - (longlong)_Src;
  lVar4 = (longlong)_Size / 0x28;
  if (lVar4 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0x28,0xe,param_4,0xfffffffffffffffe,0,0,0,0xe
                                 ,lVar3);
  }
  pvVar1 = (void *)((longlong)_Dst + lVar4 * 0x28);
  if (_Src != pvVar2) {
    memmove(_Dst,_Src,_Size);
  }
  lVar4 = *param_1;
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar1;
  param_1[2] = (longlong)pvVar1;
  param_1[4] = lVar3;
  if (lVar4 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180406e00 @ 0x180406e00 */

undefined8 * FUN_180406e00(longlong param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  char local_res8 [4];
  uint local_resc;
  
  iVar1 = *param_3;
  uVar8 = (ulonglong)(longlong)iVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  piVar5 = *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  lVar7 = *(longlong *)(param_1 + 8) + uVar8 * 8;
  do {
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
      iVar2 = param_3[1];
      iVar3 = param_3[2];
      iVar4 = param_3[3];
      *piVar5 = *param_3;
      piVar5[1] = iVar2;
      piVar5[2] = iVar3;
      piVar5[3] = iVar4;
      piVar5[4] = 0;
      piVar5[5] = 0;
      FUN_180772c10(param_1 + 0x20,local_res8,*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if (local_res8[0] != '\0') {
        uVar8 = (ulonglong)(longlong)iVar1 % (ulonglong)local_resc;
        hash_table_rehash(param_1,local_resc);
      }
      *(undefined8 *)(piVar5 + 4) = *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 8);
      uVar6 = 1;
      *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar5;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar7 = *(longlong *)(param_1 + 8) + uVar8 * 8;
LAB_180406ede:
      *param_2 = piVar5;
      param_2[1] = lVar7;
      *(undefined1 *)(param_2 + 2) = uVar6;
      return param_2;
    }
    if (iVar1 == *piVar5) {
      uVar6 = 0;
      goto LAB_180406ede;
    }
    piVar5 = *(int **)(piVar5 + 4);
  } while( true );
}




/* FUN_180406f10 @ 0x180406f10 */

void FUN_180406f10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  
  if (param_1 != 0) {
    uVar7 = 0xfffffffffffffffe;
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar4 = uVar1 >> 0x20;
    uVar5 = 0;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        plVar6 = (longlong *)((ulonglong)uVar5 + param_1);
        puVar3 = (undefined8 *)plVar6[0x21];
        while (puVar3 != (undefined8 *)0x0) {
          FUN_18019da90(plVar6 + 0x1f,*puVar3,param_3,param_4,uVar7);
          puVar2 = (undefined8 *)puVar3[1];
          if (puVar3[5] != 0) {
            FUN_18074b280();
          }
          FUN_18074b280(puVar3);
          puVar3 = puVar2;
        }
        if ((longlong *)*plVar6 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar6 + 0x38))();
        }
        uVar5 = uVar5 + (int)uVar1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    FUN_18074b280((ulonglong *)(param_1 + -0x10));
  }
  return;
}




/* FUN_180407010 @ 0x180407010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong *
FUN_180407010(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return (ulonglong *)0x0;
  }
  puVar5 = (ulonglong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x130 + 0x10,0xe,param_4,0xfffffffffffffffe);
  *puVar5 = param_1 << 0x20 | 0x130;
  uVar4 = _UNK_180b28628;
  uVar3 = _DAT_180b28620;
  iVar7 = 0;
  puVar6 = puVar5 + 7;
  do {
    puVar6[-5] = 0;
    puVar6[-4] = uVar3;
    puVar6[-3] = uVar4;
    puVar6[-2] = uVar3;
    puVar6[-1] = uVar4;
    *puVar6 = uVar3;
    puVar6[1] = uVar4;
    puVar6[0x12] = 0;
    uVar2 = _DAT_180ae2668;
    puVar6[2] = _DAT_180ae2660;
    puVar6[3] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar6[4] = _DAT_180ae2660;
    puVar6[5] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar6[6] = _DAT_180ae2660;
    puVar6[7] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar6[8] = _DAT_180ae2660;
    puVar6[9] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar6[10] = _DAT_180ae2660;
    puVar6[0xb] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar6[0xc] = _DAT_180ae2660;
    puVar6[0xd] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar6[0xe] = _DAT_180ae2660;
    puVar6[0xf] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar6[0x10] = _DAT_180ae2660;
    puVar6[0x11] = uVar2;
    *(undefined4 *)(puVar6 + 0x19) = 0;
    puVar6[0x13] = 0;
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    puVar6[0x16] = 0;
    puVar6[0x17] = 0;
    puVar6[0x18] = 0;
    puVar1 = puVar6 + 0x1a;
    *(undefined4 *)((longlong)puVar6 + 0xe9) = 0;
    *(undefined2 *)((longlong)puVar6 + 0xed) = 0;
    *(undefined1 *)((longlong)puVar6 + 0xef) = 0;
    *(undefined4 *)(puVar6 + 0x1f) = 3;
    *puVar1 = (ulonglong)puVar1;
    puVar6[0x1b] = (ulonglong)puVar1;
    puVar6[0x1c] = 0;
    *(undefined1 *)(puVar6 + 0x1d) = 0;
    puVar6[0x1e] = 0;
    *(undefined4 *)(puVar6 + 0x20) = 0xbf800000;
    *(undefined4 *)((longlong)puVar6 + 0xcc) = 0;
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 0x26;
  } while ((ulonglong)(longlong)iVar7 < param_1);
  return puVar5 + 2;
}




/* FUN_1804071c0 @ 0x1804071c0 */

undefined8 * FUN_1804071c0(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *_Dst;
  void *pvVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *_Src;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    uVar4 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    uVar4 = param_2[3];
    puVar8[2] = param_2[2];
    puVar8[3] = uVar4;
    puVar8[4] = param_2[4];
    param_1[1] = param_1[1] + 0x28;
    return (undefined8 *)(param_1[1] + -0x28);
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = ((longlong)puVar8 - (longlong)_Src) / 0x28;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_180407273;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x28,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_180407273:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined8 *)((longlong)pvVar5 + (((longlong)puVar8 - (longlong)_Src) / 0x28) * 0x28);
  }
  uVar4 = param_2[1];
  *puVar6 = *param_2;
  puVar6[1] = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar6 + 0x14) = uVar1;
  *(undefined4 *)(puVar6 + 3) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = uVar3;
  puVar6[4] = param_2[4];
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar7 * 5);
  param_1[1] = (longlong)(puVar6 + 5);
  return puVar6;
}




/* FUN_180407310 @ 0x180407310 */

undefined8 *
FUN_180407310(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_180407382:
      uVar4 = 0;
      goto LAB_180407385;
    }
  }
  else {
    plVar1 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar1[4])) {
      if (*param_4 == 0) goto LAB_180407382;
      uVar4 = 1;
      param_4 = plVar1;
LAB_180407385:
      if (param_4 != (longlong *)0x0) {
        FUN_180407820(param_1,param_2,param_4,uVar4,param_5);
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
      goto LAB_1804073e5;
    }
    uVar3 = *param_5;
  }
  else {
LAB_1804073e5:
    uVar3 = *param_5;
    if (uVar3 <= (ulonglong)plVar2[4]) goto LAB_180407474;
  }
  if ((plVar1 == param_1) || (uVar3 < (ulonglong)plVar1[4])) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  plVar2[4] = *param_5;
  plVar2[5] = 0;
  plVar2[6] = 0;
  plVar2[7] = 0;
  *(undefined4 *)(plVar2 + 8) = 0xe;
  FUN_1807727b0(plVar2,plVar1,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_180407474:
  *param_2 = plVar2;
  return param_2;
}




/* FUN_180407490 @ 0x180407490 */

void FUN_180407490(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *_Dst;
  void *pvVar4;
  undefined4 *puVar5;
  void *_Src;
  longlong lVar6;
  void *pvVar7;
  
  pvVar7 = (void *)param_1[1];
  _Src = (void *)*param_1;
  lVar6 = (longlong)pvVar7 - (longlong)_Src >> 5;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_1804074f6;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,(char)param_1[3]);
  _Src = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
LAB_1804074f6:
  puVar5 = _Dst;
  if (_Src != pvVar7) {
    pvVar4 = memmove(_Dst,_Src,(longlong)pvVar7 - (longlong)_Src);
    puVar5 = (undefined4 *)
             ((longlong)pvVar4 + ((longlong)pvVar7 - (longlong)_Src & 0xffffffffffffffe0U));
  }
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *puVar5 = *param_2;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  puVar5[4] = param_2[4];
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5[7] = uVar3;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar6 * 8);
  param_1[1] = (longlong)(puVar5 + 8);
  return;
}




/* FUN_180407570 @ 0x180407570 */

void FUN_180407570(longlong param_1,longlong param_2,code *param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    lVar4 = (param_2 - param_1) / 0x28;
    for (lVar2 = lVar4; lVar2 != 0; lVar2 = lVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_180408680(param_1,param_2,(longlong)(iVar3 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar4 < 0x1d) {
      FUN_180407c10(param_1,param_2,param_3);
    }
    else {
      lVar4 = param_1 + 0x460;
      FUN_180407c10(param_1,lVar4,param_3);
      for (; lVar4 != param_2; lVar4 = lVar4 + 0x28) {
        local_60 = rglVarString::vftable;
        local_50 = *(undefined4 *)(lVar4 + 0x10);
        local_58 = *(longlong *)(lVar4 + 8);
        local_48 = *(undefined8 *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x10) = 0;
        *(undefined8 *)(lVar4 + 8) = 0;
        *(undefined8 *)(lVar4 + 0x18) = 0;
        local_40 = *(undefined4 *)(lVar4 + 0x20);
        lVar2 = lVar4 + -0x28;
        cVar1 = (*param_3)(&local_60,lVar2);
        lVar5 = lVar4;
        if (cVar1 != '\0') {
          lVar6 = lVar4 - lVar2;
          do {
            varstring_move_assign(lVar5,lVar2);
            *(undefined4 *)(lVar6 + 0x20 + lVar2) = *(undefined4 *)(lVar2 + 0x20);
            lVar5 = lVar5 + -0x28;
            lVar2 = lVar2 + -0x28;
            cVar1 = (*param_3)(&local_60,lVar2);
          } while (cVar1 != '\0');
        }
        varstring_move_assign(lVar5,&local_60);
        *(undefined4 *)(lVar5 + 0x20) = local_40;
        local_60 = rglVarString::vftable;
        if (local_58 != 0) {
          FUN_18074b280();
        }
      }
    }
  }
  return;
}




/* FUN_180407760 @ 0x180407760 */

void * FUN_180407760(void *param_1,ulonglong param_2)

{
  FUN_18045d410();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804077a0 @ 0x1804077a0 */

undefined8 * FUN_1804077a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804077f0 @ 0x1804077f0 */

undefined8 * FUN_1804077f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180407820 @ 0x180407820 */

longlong *
FUN_180407820(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             ulonglong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) &&
     (*(ulonglong *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0xe;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_1804078f0 @ 0x1804078f0 */

void FUN_1804078f0(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if (param_3 != param_4) {
    uVar8 = (longlong)param_4 - (longlong)param_3 >> 3;
    plVar4 = (longlong *)param_1[1];
    if ((ulonglong)(param_1[2] - (longlong)plVar4 >> 3) < uVar8) {
      plVar3 = (longlong *)*param_1;
      lVar7 = (longlong)plVar4 - (longlong)plVar3 >> 3;
      uVar6 = lVar7 * 2;
      if (lVar7 == 0) {
        uVar6 = 1;
      }
      if (uVar6 <= lVar7 + uVar8) {
        uVar6 = lVar7 + uVar8;
      }
      plVar4 = (longlong *)0x0;
      plVar2 = plVar4;
      if (uVar6 != 0) {
        plVar4 = (longlong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,*(undefined1 *)(param_1 + 3),param_4,
                               0xfffffffffffffffe);
        plVar3 = (longlong *)*param_1;
        plVar2 = plVar4;
      }
      for (; plVar3 != param_2; plVar3 = plVar3 + 1) {
        *plVar4 = *plVar3;
        *plVar3 = 0;
        plVar4 = plVar4 + 1;
      }
      do {
        plVar3 = (longlong *)*param_3;
        *plVar4 = (longlong)plVar3;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))();
        }
        param_3 = param_3 + 1;
        plVar4 = plVar4 + 1;
      } while (param_3 != param_4);
      plVar3 = (longlong *)param_1[1];
      if (param_2 != plVar3) {
        do {
          *plVar4 = *param_2;
          *param_2 = 0;
          param_2 = param_2 + 1;
          plVar4 = plVar4 + 1;
        } while (param_2 != plVar3);
        plVar3 = (longlong *)param_1[1];
      }
      plVar5 = (longlong *)*param_1;
      if (plVar5 != plVar3) {
        do {
          if ((longlong *)*plVar5 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar5 + 0x38))();
          }
          plVar5 = plVar5 + 1;
        } while (plVar5 != plVar3);
        plVar5 = (longlong *)*param_1;
      }
      if (plVar5 != (longlong *)0x0) {
        FUN_18074b280(plVar5);
      }
      *param_1 = plVar2;
      param_1[1] = plVar4;
      param_1[2] = plVar2 + uVar6;
    }
    else {
      uVar6 = (longlong)plVar4 - (longlong)param_2 >> 3;
      if (uVar8 < uVar6) {
        plVar2 = plVar4 + -uVar8;
        plVar3 = plVar4;
        if (plVar2 != plVar4) {
          do {
            *plVar3 = *plVar2;
            *plVar2 = 0;
            plVar2 = plVar2 + 1;
            plVar3 = plVar3 + 1;
          } while (plVar2 != plVar4);
          plVar4 = (longlong *)param_1[1];
        }
        for (lVar7 = (longlong)((longlong)plVar4 + (uVar8 * -8 - (longlong)param_2)) >> 3; 0 < lVar7
            ; lVar7 = lVar7 + -1) {
          plVar4 = plVar4 + -1;
          lVar1 = plVar4[-uVar8];
          plVar4[-uVar8] = 0;
          plVar3 = (longlong *)*plVar4;
          *plVar4 = lVar1;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
        }
        if (0 < (longlong)uVar8) {
          lVar7 = (longlong)param_3 - (longlong)param_2;
          uVar6 = uVar8;
          do {
            plVar4 = *(longlong **)(lVar7 + (longlong)param_2);
            if (plVar4 != (longlong *)0x0) {
              (**(code **)(*plVar4 + 0x28))(plVar4);
            }
            plVar3 = (longlong *)*param_2;
            *param_2 = (longlong)plVar4;
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x38))();
            }
            uVar6 = uVar6 - 1;
            param_2 = param_2 + 1;
          } while (0 < (longlong)uVar6);
          param_1[1] = param_1[1] + uVar8 * 8;
          return;
        }
      }
      else {
        FUN_18019f270(param_3 + uVar6,param_4,plVar4);
        plVar4 = (longlong *)param_1[1];
        if (param_2 != plVar4) {
          plVar3 = param_2;
          do {
            *(longlong *)
             ((longlong)plVar4 + ((uVar8 - uVar6) * 8 - (longlong)param_2) + (longlong)plVar3) =
                 *plVar3;
            *plVar3 = 0;
            plVar3 = plVar3 + 1;
          } while (plVar3 != plVar4);
        }
        param_2 = param_2 + uVar6;
        if (0 < (longlong)uVar6) {
          lVar7 = (longlong)(param_3 + uVar6) - (longlong)param_2;
          do {
            param_2 = param_2 + -1;
            plVar4 = *(longlong **)(lVar7 + (longlong)param_2);
            if (plVar4 != (longlong *)0x0) {
              (**(code **)(*plVar4 + 0x28))(plVar4);
            }
            plVar3 = (longlong *)*param_2;
            *param_2 = (longlong)plVar4;
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x38))();
            }
            uVar6 = uVar6 - 1;
          } while (0 < (longlong)uVar6);
        }
      }
      param_1[1] = param_1[1] + uVar8 * 8;
    }
  }
  return;
}




/* FUN_180407c10 @ 0x180407c10 */

void FUN_180407c10(longlong param_1,longlong param_2,code *param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  lVar5 = param_1;
  if (param_1 != param_2) {
    while (lVar1 = lVar5 + 0x28, lVar1 != param_2) {
      local_60 = rglVarString::vftable;
      local_50 = *(undefined4 *)(lVar5 + 0x38);
      local_58 = *(longlong *)(lVar5 + 0x30);
      local_48 = *(undefined8 *)(lVar5 + 0x40);
      *(undefined4 *)(lVar5 + 0x38) = 0;
      *(undefined8 *)(lVar5 + 0x30) = 0;
      *(undefined8 *)(lVar5 + 0x40) = 0;
      local_40 = *(undefined4 *)(lVar5 + 0x48);
      lVar5 = lVar1;
      lVar2 = lVar1;
      while (lVar2 != param_1) {
        lVar4 = lVar2 + -0x28;
        cVar3 = (*param_3)(&local_60,lVar4);
        if (cVar3 == '\0') break;
        varstring_move_assign(lVar5,lVar4);
        *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar2 + -8);
        lVar5 = lVar5 + -0x28;
        lVar2 = lVar4;
      }
      varstring_move_assign(lVar5,&local_60);
      *(undefined4 *)(lVar5 + 0x20) = local_40;
      local_60 = rglVarString::vftable;
      lVar5 = lVar1;
      if (local_58 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




/* FUN_180407de0 @ 0x180407de0 */

TypeDescriptor * FUN_180407de0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_668bf7360e17d6485e63ea2518931fbe>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_180407eb0 @ 0x180407eb0 */

void FUN_180407eb0(int param_1,int param_2,longlong *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  undefined8 uVar11;
  longlong local_50 [3];
  undefined4 local_38;
  
  uVar11 = 0xfffffffffffffffe;
  param_3 = (longlong *)*param_3;
  for (lVar9 = (longlong)param_1; lVar9 < param_2; lVar9 = lVar9 + 1) {
    lVar3 = *param_3;
    uVar2 = *(undefined4 *)param_3[2];
    uVar4 = *(undefined8 *)param_3[1];
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_38 = 3;
    FUN_1803ffe70(lVar3,local_50,uVar2,*(undefined4 *)param_3[3]);
    lVar6 = local_50[0];
    plVar5 = *(longlong **)(local_50[0] + lVar9 * 8);
    piVar10 = (int *)plVar5[1];
    if ((piVar10 == (int *)0x0) || (*piVar10 == -1)) {
      *(undefined8 *)(*plVar5 + 0x88) = *(undefined8 *)(*plVar5 + 0x80);
    }
    else {
      lVar8 = *plVar5;
      if (lVar8 == 0) {
        uVar7 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
        lVar8 = FUN_1803f9710(uVar7,lVar3);
        *plVar5 = lVar8;
        piVar10 = (int *)plVar5[1];
      }
      uVar1 = *(undefined1 *)(*(longlong *)(lVar3 + 0x2168) + 0x40980);
      flora_placed_count_log(uVar1,lVar8,piVar10,uVar4,uVar2,uVar1,uVar11);
    }
    FUN_1803fc030(lVar3);
    if (lVar6 != 0) {
      FUN_18074b280(lVar6);
    }
  }
  return;
}




/* FUN_180408000 @ 0x180408000 */

TypeDescriptor * FUN_180408000(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_bbf3de14f7e1a8114fa1905522955fd7>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_1804080f0 @ 0x1804080f0 */

TypeDescriptor * FUN_1804080f0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_391355d18cc8b5b6facbe6dcf81f5680>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_1804081d0 @ 0x1804081d0 */

void FUN_1804081d0(int param_1,int param_2,longlong *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  puVar2 = (undefined8 *)*param_3;
  for (lVar4 = (longlong)param_1; lVar4 < param_2; lVar4 = lVar4 + 1) {
    puVar3 = *(undefined8 **)(*(longlong *)*puVar2 + lVar4 * 8);
    iVar1 = *(int *)(puVar3 + 6);
    if ((iVar1 == -1) ||
       (*(char *)(*(longlong *)
                   (*(longlong *)(*(longlong *)(puVar2[1] + 0x2168) + 0x994d0) + 0x80 +
                   (longlong)iVar1 * 8) + 0x152) != '\0')) {
      FUN_1803fc950(puVar2[1],*(undefined8 *)puVar2[2],*puVar3,
                    *(undefined8 *)(*(longlong *)puVar2[3] + lVar4 * 8));
    }
    LOCK();
    *(undefined1 *)(*(longlong *)(*(longlong *)puVar2[3] + lVar4 * 8) + 8) = 1;
    UNLOCK();
    FUN_1803fc430(puVar2[1],*(undefined8 *)puVar2[2],
                  *(undefined8 *)(*(longlong *)puVar2[3] + lVar4 * 8));
  }
  return;
}




/* FUN_1804082a0 @ 0x1804082a0 */

TypeDescriptor * FUN_1804082a0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_e68315405e036c7883964f53034c420b>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_180408380 @ 0x180408380 */

void * FUN_180408380(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((longlong)param_3 + (((longlong)param_2 - (longlong)param_1) / 0x28) * 0x28);
  }
  return param_3;
}




/* FUN_1804083d0 @ 0x1804083d0 */

void FUN_1804083d0(longlong *param_1,void *param_2,void *param_3,void *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  void *_Dst;
  void *pvVar3;
  size_t sVar4;
  void *pvVar5;
  ulonglong uVar6;
  size_t _Size;
  
  if (param_3 != param_4) {
    sVar4 = (longlong)param_4 - (longlong)param_3;
    lVar1 = param_1[1];
    uVar2 = (longlong)sVar4 / 0x28;
    if ((ulonglong)((param_1[2] - lVar1) / 0x28) < uVar2) {
      pvVar5 = (void *)*param_1;
      lVar1 = (lVar1 - (longlong)pvVar5) / 0x28;
      uVar6 = lVar1 * 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 <= lVar1 + uVar2) {
        uVar6 = lVar1 + uVar2;
      }
      if (uVar6 == 0) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x28,(char)param_1[3]);
        pvVar5 = (void *)*param_1;
      }
      pvVar3 = _Dst;
      if (pvVar5 != param_2) {
        pvVar3 = memmove(_Dst,pvVar5,(longlong)param_2 - (longlong)pvVar5);
        pvVar3 = (void *)((longlong)pvVar3 + (((longlong)param_2 - (longlong)pvVar5) / 0x28) * 0x28)
        ;
      }
      pvVar5 = memmove(pvVar3,param_3,sVar4);
      pvVar5 = (void *)((longlong)pvVar5 + uVar2 * 0x28);
      if (param_2 != (void *)param_1[1]) {
        sVar4 = param_1[1] - (longlong)param_2;
        pvVar5 = memmove(pvVar5,param_2,sVar4);
        pvVar5 = (void *)((longlong)pvVar5 + ((longlong)sVar4 / 0x28) * 0x28);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)_Dst;
      param_1[1] = (longlong)pvVar5;
      param_1[2] = (longlong)((longlong)_Dst + uVar6 * 0x28);
    }
    else {
      uVar6 = (lVar1 - (longlong)param_2) / 0x28;
      if (uVar2 < uVar6) {
        FUN_180408380(lVar1 + uVar2 * -0x28,lVar1,lVar1);
        _Size = (param_1[1] + uVar2 * -0x28) - (longlong)param_2;
        memmove((void *)(param_1[1] + ((longlong)_Size / 0x28) * -0x28),param_2,_Size);
        memmove(param_2,param_3,sVar4);
        param_1[1] = param_1[1] + uVar2 * 0x28;
      }
      else {
        pvVar5 = (void *)(uVar6 * 0x28 + (longlong)param_3);
        FUN_180408380(pvVar5,param_4,lVar1);
        FUN_180408380(param_2,param_1[1],param_1[1] + (uVar2 - uVar6) * 0x28);
        sVar4 = (longlong)pvVar5 - (longlong)param_3;
        memmove((void *)((longlong)param_2 + (uVar6 - (longlong)sVar4 / 0x28) * 0x28),param_3,sVar4)
        ;
        param_1[1] = param_1[1] + uVar2 * 0x28;
      }
    }
  }
  return;
}




/* FUN_180408680 @ 0x180408680 */

void FUN_180408680(ulonglong param_1,ulonglong param_2,longlong param_3,code *param_4)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined **local_90;
  longlong local_88;
  undefined4 local_80;
  ulonglong local_78;
  undefined4 local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined4 local_48;
  
  uVar6 = 0xfffffffffffffffe;
  lVar2 = param_2 - param_1;
  do {
    if ((lVar2 < 0x488) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_180408920(param_1,param_2,param_2,param_4,uVar6);
      }
      return;
    }
    uVar4 = param_2 - 0x28;
    uVar5 = param_1 + ((longlong)(param_2 - param_1) / 0x50) * 0x28;
    cVar1 = (*param_4)(param_1,uVar5);
    if (cVar1 == '\0') {
      cVar1 = (*param_4)(param_1,uVar4);
      uVar3 = param_1;
      if (cVar1 == '\0') {
        cVar1 = (*param_4)(uVar5,uVar4);
        goto LAB_18040874a;
      }
    }
    else {
      cVar1 = (*param_4)(uVar5);
      uVar3 = uVar5;
      if (cVar1 == '\0') {
        cVar1 = (*param_4)(param_1,uVar4);
        uVar5 = param_1;
LAB_18040874a:
        uVar3 = uVar5;
        if (cVar1 != '\0') {
          uVar3 = uVar4;
        }
      }
    }
    FUN_180722e70(&local_68,uVar3);
    local_48 = *(undefined4 *)(uVar3 + 0x20);
    uVar4 = param_2;
    uVar5 = param_1;
    while( true ) {
      while (cVar1 = (*param_4)(uVar5,&local_68), cVar1 != '\0') {
        uVar5 = uVar5 + 0x28;
      }
      uVar4 = uVar4 - 0x28;
      cVar1 = (*param_4)(&local_68,uVar4);
      while (cVar1 != '\0') {
        uVar4 = uVar4 - 0x28;
        cVar1 = (*param_4)(&local_68,uVar4);
      }
      if (uVar4 <= uVar5) break;
      local_90 = rglVarString::vftable;
      local_80 = *(undefined4 *)(uVar5 + 0x10);
      local_88 = *(longlong *)(uVar5 + 8);
      local_78 = *(ulonglong *)(uVar5 + 0x18);
      *(undefined4 *)(uVar5 + 0x10) = 0;
      *(undefined8 *)(uVar5 + 8) = 0;
      *(undefined8 *)(uVar5 + 0x18) = 0;
      local_70 = *(undefined4 *)(uVar5 + 0x20);
      varstring_move_assign(uVar5,uVar4);
      *(undefined4 *)(uVar5 + 0x20) = *(undefined4 *)(uVar4 + 0x20);
      varstring_move_assign(uVar4,&local_90);
      *(undefined4 *)(uVar4 + 0x20) = local_70;
      local_90 = rglVarString::vftable;
      if (local_88 != 0) {
        FUN_18074b280();
      }
      local_88 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
      uVar5 = uVar5 + 0x28;
    }
    local_68 = rglVarString::vftable;
    if (local_60 != 0) {
      FUN_18074b280();
    }
    local_60 = 0;
    local_50 = 0;
    local_68 = rglString_base::vftable;
    param_3 = param_3 + -1;
    FUN_180408680(uVar5,param_2,param_3,param_4);
    lVar2 = uVar5 - param_1;
    param_2 = uVar5;
  } while( true );
}




/* FUN_180408920 @ 0x180408920 */

void FUN_180408920(longlong param_1,longlong *param_2,longlong *param_3,code *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  ulonglong local_50;
  undefined4 local_48;
  
  uVar6 = 0xfffffffffffffffe;
  lVar2 = ((longlong)param_2 - param_1) / 0x28;
  if (1 < lVar2) {
    lVar5 = (lVar2 + -2 >> 1) + 1;
    plVar4 = (longlong *)(param_1 + (lVar5 * 5 + 1) * 8);
    do {
      lVar5 = lVar5 + -1;
      plVar1 = plVar4 + -5;
      local_68 = rglVarString::vftable;
      local_58 = (undefined4)plVar4[-4];
      local_60 = *plVar1;
      local_50 = plVar4[-3];
      *(undefined4 *)(plVar4 + -4) = 0;
      *plVar1 = 0;
      plVar4[-3] = 0;
      local_48 = (undefined4)plVar4[-2];
      FUN_180408cb0(param_1,lVar5,lVar2,lVar5,&local_68,param_4,uVar6);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      local_60 = 0;
      local_50 = local_50 & 0xffffffff00000000;
      local_68 = rglString_base::vftable;
      plVar4 = plVar1;
    } while (lVar5 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      cVar3 = (*param_4)(plVar4 + -1,param_1);
      if (cVar3 != '\0') {
        local_68 = rglVarString::vftable;
        local_58 = (undefined4)plVar4[1];
        local_60 = *plVar4;
        local_50 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        local_48 = (undefined4)plVar4[3];
        varstring_move_assign(plVar4 + -1,param_1);
        *(undefined4 *)(plVar4 + 3) = *(undefined4 *)(param_1 + 0x20);
        FUN_180408cb0(param_1,0,lVar2,0,&local_68,param_4);
        local_68 = rglVarString::vftable;
        if (local_60 != 0) {
          FUN_18074b280();
        }
        local_60 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        local_68 = rglString_base::vftable;
      }
      plVar1 = plVar4 + 4;
      plVar4 = plVar4 + 5;
    } while (plVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -3;
    do {
      local_68 = rglVarString::vftable;
      local_58 = (undefined4)*param_2;
      local_60 = param_2[-1];
      local_50 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_48 = (undefined4)param_2[2];
      varstring_move_assign(param_2 + -2,param_1);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x20);
      FUN_180408cb0(param_1,0,((0x18 - param_1) + (longlong)param_2) / 0x28 + -1,0,&local_68,param_4
                    ,uVar6);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -5;
    } while (0x4f < (0x18 - param_1) + (longlong)param_2);
  }
  return;
}




/* FUN_180408c80 @ 0x180408c80 */

undefined8 * FUN_180408c80(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0xe;
  return param_1;
}




/* FUN_180408cb0 @ 0x180408cb0 */

void FUN_180408cb0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,code *param_6)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  while( true ) {
    lVar2 = param_4 * 2;
    lVar4 = lVar2 + 2;
    if (param_3 <= lVar4) break;
    lVar1 = param_1 + lVar4 * 0x28;
    cVar3 = (*param_6)(lVar1,lVar1 + -0x28);
    if (cVar3 != '\0') {
      lVar4 = lVar2 + 1;
    }
    lVar2 = param_1 + lVar4 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar2);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
    param_4 = lVar4;
  }
  if (lVar4 == param_3) {
    lVar4 = param_1 + lVar4 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar4 + -0x28);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar4 + -8);
    param_4 = lVar2 + 1;
  }
  while (param_2 < param_4) {
    lVar4 = param_4 + -1 >> 1;
    lVar2 = param_1 + lVar4 * 0x28;
    cVar3 = (*param_6)(lVar2,param_5);
    if (cVar3 == '\0') break;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar2);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
    param_4 = lVar4;
  }
  param_1 = param_1 + param_4 * 0x28;
  varstring_move_assign(param_1,param_5);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_5 + 0x20);
  return;
}




/* FUN_180408df0 @ 0x180408df0 */

ulonglong FUN_180408df0(longlong param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
                       undefined8 param_5,undefined8 param_6,ulonglong *param_7)

{
  uint *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  ulonglong *local_18;
  
  lVar2 = *(longlong *)(param_1 + 8);
  for (local_18 = *(ulonglong **)
                   (lVar2 + ((param_2[1] ^ *param_2) % (ulonglong)*(uint *)(param_1 + 0x10)) * 8);
      local_18 != (ulonglong *)0x0; local_18 = (ulonglong *)local_18[3]) {
    if ((*param_2 == *local_18) && (param_2[1] == local_18[1])) goto LAB_180408e43;
  }
  local_18 = (ulonglong *)0x0;
LAB_180408e43:
  if (local_18 == (ulonglong *)0x0) {
    local_18 = *(ulonglong **)(lVar2 + *(longlong *)(param_1 + 0x10) * 8);
  }
  if (local_18 != *(ulonglong **)(lVar2 + *(longlong *)(param_1 + 0x10) * 8)) {
    iVar4 = (int)local_18[2];
    puVar1 = (uint *)((longlong)local_18 + 0x14);
    local_18 = (ulonglong *)(ulonglong)*puVar1;
    iVar5 = iVar4 + *puVar1;
    if (iVar4 < iVar5) {
      do {
        local_18 = (ulonglong *)((longlong)iVar4 * 0x90 + *(longlong *)(param_1 + 0x30));
        if ((((local_18[4] == *param_3) && (local_18[5] == param_3[1])) && (*local_18 == *param_4))
           && (local_18[1] == param_4[1])) {
          if (param_7 != (ulonglong *)0x0) {
            uVar3 = local_18[1];
            *param_7 = *local_18;
            param_7[1] = uVar3;
            uVar3 = local_18[3];
            param_7[2] = local_18[2];
            param_7[3] = uVar3;
            uVar3 = local_18[5];
            param_7[4] = local_18[4];
            param_7[5] = uVar3;
            uVar3 = local_18[7];
            param_7[6] = local_18[6];
            param_7[7] = uVar3;
            uVar3 = local_18[9];
            param_7[8] = local_18[8];
            param_7[9] = uVar3;
            uVar3 = local_18[0xb];
            param_7[10] = local_18[10];
            param_7[0xb] = uVar3;
            uVar3 = local_18[0xd];
            param_7[0xc] = local_18[0xc];
            param_7[0xd] = uVar3;
            uVar3 = local_18[0xf];
            param_7[0xe] = local_18[0xe];
            param_7[0xf] = uVar3;
            uVar3 = local_18[0x11];
            param_7[0x10] = local_18[0x10];
            param_7[0x11] = uVar3;
          }
          return CONCAT71((int7)((ulonglong)local_18 >> 8),1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
  }
  return (ulonglong)local_18 & 0xffffffffffffff00;
}




/* FUN_180408f40 @ 0x180408f40 */

void FUN_180408f40(longlong param_1)

{
  if (*(char *)(param_1 + 0x19) == '\0') {
    if (*(char *)(param_1 + 0x18) != '\0') {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x18) = 0;
      return;
    }
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return;
}




/* FUN_180408fa0 @ 0x180408fa0 */

undefined1 FUN_180408fa0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = (param_2[1] - param_1[1]) * (*param_3 - *param_2) -
          (param_3[1] - param_2[1]) * (*param_2 - *param_1);
  if (0.0 < fVar1) {
    return 2;
  }
  return fVar1 < 0.0;
}




/* FUN_180408ff0 @ 0x180408ff0 */

float * FUN_180408ff0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  param_2[3] = 3.4028235e+38;
  fVar6 = *param_1;
  fVar5 = fVar6 * fVar2;
  fVar4 = param_1[3];
  *param_2 = fVar5 + fVar5 + fVar1 * fVar3 + fVar1 * fVar3;
  fVar3 = DAT_180b26e1c;
  fVar6 = fVar2 * fVar4 - fVar6 * fVar1;
  param_2[1] = fVar6 + fVar6;
  param_2[2] = fVar3 - (fVar1 * fVar1 + fVar1 * fVar1 + fVar2 * fVar2 + fVar2 * fVar2);
  return param_2;
}




/* FUN_180409070 @ 0x180409070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_180409070(longlong param_1,int *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 extraout_EAX;
  uint uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  undefined4 extraout_XMM0_Db;
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  
  iVar8 = *(int *)(param_3 + 200);
  *(undefined2 *)((longlong)param_2 + 5) = 0;
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  if (iVar8 == 0) {
    return param_2;
  }
  fVar13 = (float)FUN_18045e720(param_3,param_4 + 0x30,(int)*(float *)(param_4 + 0x16c38),
                                (int)*(float *)(param_4 + 0x16c3c));
  fVar14 = logf((fVar13 * _DAT_180b2741c) / *(float *)(param_4 + 0x16c3c));
  fVar14 = fVar14 * DAT_180b26f10;
  auVar16._4_4_ = extraout_XMM0_Db;
  auVar16._0_4_ = fVar14;
  iVar8 = (int)fVar14;
  fVar13 = fVar14;
  if ((iVar8 != -0x80000000) && ((float)iVar8 != fVar14)) {
    auVar16._8_4_ = extraout_XMM0_Db;
    auVar16._12_4_ = extraout_XMM0_Db;
    auVar15._8_8_ = auVar16._8_8_;
    auVar15._4_4_ = fVar14;
    auVar15._0_4_ = fVar14;
    uVar3 = movmskps(extraout_EAX,auVar15);
    fVar13 = (float)(int)(iVar8 + (uVar3 & 1 ^ 1));
  }
  if (fVar14 <= 0.0) {
    fVar13 = fVar13 - DAT_180b267c8;
  }
  else {
    fVar13 = fVar13 + DAT_180b267c8;
  }
  uVar2 = *(undefined1 *)((longlong)param_2 + 6);
  iVar8 = 1 << ((byte)(int)fVar13 & 0x1f);
  if (iVar8 < 0x21) {
    uVar2 = 1;
  }
  *(undefined1 *)((longlong)param_2 + 6) = uVar2;
  iVar11 = 0x40;
  if (1 < *(int *)(DAT_180d91da8 + 0xd20)) {
    iVar11 = 0x80;
  }
  iVar9 = 0x40;
  if ((0x3f < iVar8) && (iVar9 = iVar8, iVar11 < iVar8)) {
    iVar9 = iVar11;
  }
  iVar8 = *(int *)(param_3 + 0xcc);
  if (1 < iVar8) {
    *(undefined1 *)((longlong)param_2 + 6) = 0;
    iVar9 = iVar8 * iVar11;
  }
  iVar8 = iVar9 * 2;
  if ((*(byte *)(param_3 + 0xc0) & 0x80) == 0) {
    iVar8 = iVar9;
  }
  *param_2 = iVar8;
  if (((((iVar8 != *(int *)(param_3 + 0x3ec)) ||
        (fVar13 = DAT_180b26924, cVar1 = FUN_1802c7b20(param_3 + 0x3a4,param_3 + 0x80),
        cVar1 == '\0')) ||
       (fVar14 = *(float *)(param_3 + 0x3e4) - *(float *)(param_3 + 0x3c), fVar14 <= DAT_180b275dc))
      || (fVar13 <= fVar14)) ||
     (((*(int *)(param_3 + 200) == 2 && (*(int *)(param_3 + 0xc4) == 1)) ||
      (plVar4 = (longlong *)FUN_18040d3c0(param_3 + 0x170,param_4 + 0x8580), *plVar4 == 0)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  iVar11 = *(int *)(param_3 + 200);
  *(undefined1 *)(param_2 + 1) = uVar2;
  if ((iVar11 == 2) && (*(char *)(param_1 + 0xb8) != '\0')) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  *(char *)((longlong)param_2 + 5) = cVar1;
  if (cVar1 == '\0') goto LAB_1804092b0;
  puVar12 = (undefined8 *)(DAT_180d95e60 + 0x20);
  puVar10 = *(undefined8 **)(DAT_180d95e60 + 0x30);
  if (puVar10 == (undefined8 *)0x0) {
LAB_18040928a:
    puVar5 = puVar12;
  }
  else {
    puVar5 = puVar12;
    do {
      if (*(int *)(puVar10 + 4) < *(int *)(param_3 + 0x3ec)) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar5 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    } while (puVar10 != (undefined8 *)0x0);
    if ((puVar5 == puVar12) || (*(int *)(param_3 + 0x3ec) < *(int *)(puVar5 + 4)))
    goto LAB_18040928a;
  }
  if (puVar5 == puVar12) {
    puVar7 = (undefined4 *)FUN_18040d350(puVar12,param_3 + 0x3ec);
    *puVar7 = 0;
  }
  else {
    piVar6 = (int *)FUN_18040d350(puVar12,param_3 + 0x3ec);
    *piVar6 = *piVar6 + 1;
  }
LAB_1804092b0:
  *(undefined8 *)(param_3 + 0x3a4) = *(undefined8 *)(param_3 + 0x80);
  *(undefined8 *)(param_3 + 0x3ac) = *(undefined8 *)(param_3 + 0x88);
  *(int *)(param_3 + 0x3ec) = iVar8;
  *(undefined8 *)(param_3 + 0x3b4) = *(undefined8 *)(param_3 + 0x90);
  *(undefined8 *)(param_3 + 0x3bc) = *(undefined8 *)(param_3 + 0x98);
  *(undefined4 *)(param_3 + 0x3e4) = *(undefined4 *)(param_3 + 0x3c);
  *(undefined8 *)(param_3 + 0x3c4) = *(undefined8 *)(param_3 + 0xa0);
  *(undefined8 *)(param_3 + 0x3cc) = *(undefined8 *)(param_3 + 0xa8);
  *(undefined8 *)(param_3 + 0x3d4) = *(undefined8 *)(param_3 + 0xb0);
  *(undefined8 *)(param_3 + 0x3dc) = *(undefined8 *)(param_3 + 0xb8);
  if (*(char *)(param_4 + 0x1be0) != '\0') {
    return param_2;
  }
  *(undefined1 *)((longlong)param_2 + 6) = 1;
  return param_2;
}




/* FUN_180409340 @ 0x180409340 */

void FUN_180409340(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x28))(param_3);
    plVar1 = *(longlong **)(param_1 + 0x58);
    *(longlong **)(param_1 + 0x58) = param_3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    iVar2 = 0;
    if (*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 4 != 0) {
      lVar3 = 0;
      do {
        FUN_18040c290(param_1,param_2,*(undefined8 *)(lVar3 + 8 + *(longlong *)(param_1 + 0x60)),1);
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 0x10;
      } while ((ulonglong)(longlong)iVar2 <
               (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 4));
    }
    *(undefined4 *)(param_1 + 0xa8) = 0x96;
    *(undefined4 *)(param_1 + 0xac) = 300;
    *(undefined4 *)(param_1 + 0xb0) = 0x1e0;
    plVar1 = *(longlong **)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_180409460 @ 0x180409460 */

void FUN_180409460(longlong param_1)

{
  physx_callback_tree_destroy();
  if (*(longlong **)(param_1 + 0xf8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xf8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xf0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xf0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xe8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x38))();
  }
  if (*(longlong *)(param_1 + 200) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x58) + 0x38))();
  }
  _Mtx_destroy_in_situ(param_1);
  return;
}




/* FUN_180409520 @ 0x180409520 */

void FUN_180409520(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar7;
  
  uVar7 = 0;
  lVar4 = *(longlong *)(param_1 + 0x60);
  uVar8 = uVar7;
  if (*(longlong *)(param_1 + 0x68) - lVar4 >> 4 != 0) {
    do {
      lVar4 = *(longlong *)(lVar4 + 8 + uVar8);
      puVar1 = (undefined8 *)(lVar4 + 0x170);
      if (param_2 != (longlong *)0x0) {
        (**(code **)(*param_2 + 0x28))(param_2);
      }
      puVar3 = *(undefined8 **)(lVar4 + 0x180);
      puVar5 = puVar1;
      if (puVar3 == (undefined8 *)0x0) {
LAB_1804095cc:
        puVar5 = puVar1;
      }
      else {
        do {
          if ((longlong *)puVar3[4] < param_2) {
            puVar3 = (undefined8 *)*puVar3;
          }
          else {
            puVar5 = puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
        } while (puVar3 != (undefined8 *)0x0);
        if ((puVar5 == puVar1) || (param_2 < (longlong *)puVar5[4])) goto LAB_1804095cc;
      }
      if (param_2 != (longlong *)0x0) {
        (**(code **)(*param_2 + 0x38))(param_2);
      }
      if (puVar5 != puVar1) {
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
      }
      puVar1 = (undefined8 *)(lVar4 + 0x1a0);
      if (param_2 != (longlong *)0x0) {
        (**(code **)(*param_2 + 0x28))(param_2);
      }
      puVar3 = *(undefined8 **)(lVar4 + 0x1b0);
      puVar5 = puVar1;
      if (puVar3 == (undefined8 *)0x0) {
LAB_18040964c:
        puVar5 = puVar1;
      }
      else {
        do {
          if ((longlong *)puVar3[4] < param_2) {
            puVar3 = (undefined8 *)*puVar3;
          }
          else {
            puVar5 = puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
        } while (puVar3 != (undefined8 *)0x0);
        if ((puVar5 == puVar1) || (param_2 < (longlong *)puVar5[4])) goto LAB_18040964c;
      }
      if (param_2 != (longlong *)0x0) {
        (**(code **)(*param_2 + 0x38))(param_2);
      }
      if (puVar5 != puVar1) {
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      lVar4 = *(longlong *)(param_1 + 0x60);
      uVar8 = uVar8 + 0x10;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x68) - lVar4 >> 4));
  }
  plVar2 = *(longlong **)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}




/* FUN_1804096d0 @ 0x1804096d0 */

void FUN_1804096d0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




/* FUN_180409760 @ 0x180409760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180409760(longlong param_1,longlong param_2)

{
  uint *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  char *pcVar26;
  longlong *plVar27;
  byte bVar28;
  byte bVar29;
  longlong lVar30;
  undefined1 auStack_118 [32];
  longlong *local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  bVar28 = 0;
  bVar29 = 0;
  if (*(char *)(param_1 + 0x50) != '\0') {
    uVar25 = render_shadow_combined_rc_setup(*(undefined8 *)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x88) = uVar25;
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = *(uint *)(param_2 + 0x8530);
    pcVar26 = "";
    if (*(char **)(param_2 + 0x8528) != (char *)0x0) {
      pcVar26 = *(char **)(param_2 + 0x8528);
    }
    strcpy_s(local_d0,0x80,pcVar26);
    if (local_d8 + 6 < 0x7f) {
      pcVar26 = local_e0 + local_d8;
      *(undefined4 *)pcVar26 = DAT_180b08510;
      *(undefined2 *)(pcVar26 + 4) = DAT_180b08514;
      pcVar26[6] = DAT_180b08516;
      local_d8 = local_d8 + 6;
    }
    plVar27 = (longlong *)(*(longlong *)(param_1 + 0x88) + 0x8520);
    pcVar26 = "";
    if (local_e0 != (char *)0x0) {
      pcVar26 = local_e0;
    }
    (**(code **)(*plVar27 + 0x10))(plVar27,pcVar26);
    lVar30 = *(longlong *)(param_1 + 0x88);
    plVar27 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 0x38);
    if (plVar27 != (longlong *)0x0) {
      local_f8 = plVar27;
      (**(code **)(*plVar27 + 0x28))(plVar27);
    }
    local_f8 = *(longlong **)(lVar30 + 0xe6b0);
    *(longlong **)(lVar30 + 0xe6b0) = plVar27;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0xea25) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x21) = 1;
    uVar25 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678);
    uVar3 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
    uVar4 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
    uVar5 = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
    uVar6 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
    uVar7 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
    uVar8 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
    lVar30 = *(longlong *)(param_1 + 0x88);
    *(ulonglong *)(lVar30 + 0x18080) = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
    *(undefined8 *)(lVar30 + 0x18088) = uVar25;
    *(undefined8 *)(lVar30 + 0x18090) = uVar3;
    *(undefined8 *)(lVar30 + 0x18098) = uVar4;
    *(undefined8 *)(lVar30 + 0x180a0) = uVar5;
    *(undefined8 *)(lVar30 + 0x180a8) = uVar6;
    *(undefined8 *)(lVar30 + 0x180b0) = uVar7;
    *(undefined8 *)(lVar30 + 0x180b8) = uVar8;
    uVar25 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678);
    uVar3 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
    uVar4 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
    uVar5 = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
    uVar6 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
    uVar7 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
    uVar8 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
    lVar30 = *(longlong *)(param_1 + 0x88);
    *(ulonglong *)(lVar30 + 0x180c0) = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
    *(undefined8 *)(lVar30 + 0x180c8) = uVar25;
    *(undefined8 *)(lVar30 + 0x180d0) = uVar3;
    *(undefined8 *)(lVar30 + 0x180d8) = uVar4;
    *(undefined8 *)(lVar30 + 0x180e0) = uVar5;
    *(undefined8 *)(lVar30 + 0x180e8) = uVar6;
    *(undefined8 *)(lVar30 + 0x180f0) = uVar7;
    *(undefined8 *)(lVar30 + 0x180f8) = uVar8;
    uVar22 = _UNK_180ae26ac;
    uVar21 = _UNK_180ae26a8;
    uVar20 = _UNK_180ae26a4;
    uVar19 = _DAT_180ae26a0;
    uVar18 = _UNK_180ae269c;
    uVar17 = _UNK_180ae2698;
    uVar16 = _UNK_180ae2694;
    uVar15 = DAT_180ae2690;
    uVar14 = _UNK_180ae268c;
    uVar13 = _UNK_180ae2688;
    uVar12 = _UNK_180ae2684;
    uVar11 = _DAT_180ae2680;
    uVar10 = _UNK_180ae267c;
    uVar9 = _UNK_180ae2678;
    uVar24 = _UNK_180ae2674;
    lVar30 = *(longlong *)(param_1 + 0x88);
    *(undefined4 *)(lVar30 + 0x18100) = _DAT_180ae2670;
    *(undefined4 *)(lVar30 + 0x18104) = uVar24;
    *(undefined4 *)(lVar30 + 0x18108) = uVar9;
    *(undefined4 *)(lVar30 + 0x1810c) = uVar10;
    *(undefined4 *)(lVar30 + 0x18110) = uVar11;
    *(undefined4 *)(lVar30 + 0x18114) = uVar12;
    *(undefined4 *)(lVar30 + 0x18118) = uVar13;
    *(undefined4 *)(lVar30 + 0x1811c) = uVar14;
    *(undefined4 *)(lVar30 + 0x18120) = uVar15;
    *(undefined4 *)(lVar30 + 0x18124) = uVar16;
    *(undefined4 *)(lVar30 + 0x18128) = uVar17;
    *(undefined4 *)(lVar30 + 0x1812c) = uVar18;
    *(undefined4 *)(lVar30 + 0x18130) = uVar19;
    *(undefined4 *)(lVar30 + 0x18134) = uVar20;
    *(undefined4 *)(lVar30 + 0x18138) = uVar21;
    *(undefined4 *)(lVar30 + 0x1813c) = uVar22;
    FUN_18040d430(*(longlong *)(param_1 + 0x88) + 0xe900);
    pvVar2 = *(void **)(*(longlong *)(param_1 + 0x88) + 0xe900);
    memset(pvVar2,0,*(longlong *)(*(longlong *)(param_1 + 0x88) + 0xe908) - (longlong)pvVar2 &
                    0xfffffffffffffffc);
    FUN_18040d5a0(*(longlong *)(param_1 + 0x88) + 0xe920,
                  (*(longlong *)(*(longlong *)(param_1 + 0xa0) + 0xc0) -
                  *(longlong *)(*(longlong *)(param_1 + 0xa0) + 0xb8)) / 0xbc);
    lVar30 = *(longlong *)(param_1 + 0x88);
    plVar27 = *(longlong **)(param_2 + 0x8580);
    if (plVar27 != (longlong *)0x0) {
      local_f8 = plVar27;
      (**(code **)(*plVar27 + 0x28))(plVar27);
    }
    local_f8 = *(longlong **)(lVar30 + 0x8580);
    *(longlong **)(lVar30 + 0x8580) = plVar27;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    lVar30 = *(longlong *)(param_1 + 0x88);
    *(undefined1 *)(lVar30 + 0x1c70) = 1;
    uVar23 = render_depth_prepass_needed(DAT_180d91d18,lVar30);
    *(undefined1 *)(lVar30 + 0x1c71) = uVar23;
    if (*(int *)(lVar30 + 8) != -1) {
      bVar29 = (byte)*(undefined4 *)(lVar30 + 0x18);
    }
    *(byte *)(lVar30 + 0x1c72) = bVar29 & 1;
    uVar24 = FUN_18028a760(lVar30);
    *(undefined4 *)(lVar30 + 0x1c74) = uVar24;
    local_e8 = rglString_base::vftable;
  }
  if (*(char *)(param_1 + 0xb9) == '\0') {
    uVar25 = render_shadow_combined_rc_setup(*(undefined8 *)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x80) = uVar25;
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = *(uint *)(param_2 + 0x8530);
    pcVar26 = "";
    if (*(char **)(param_2 + 0x8528) != (char *)0x0) {
      pcVar26 = *(char **)(param_2 + 0x8528);
    }
    strcpy_s(local_d0,0x80,pcVar26);
    if (local_d8 + 6 < 0x7f) {
      pcVar26 = local_e0 + local_d8;
      *(undefined4 *)pcVar26 = DAT_180b08508;
      *(undefined2 *)(pcVar26 + 4) = DAT_180b0850c;
      pcVar26[6] = DAT_180b0850e;
      local_d8 = local_d8 + 6;
    }
    plVar27 = (longlong *)(*(longlong *)(param_1 + 0x80) + 0x8520);
    pcVar26 = "";
    if (local_e0 != (char *)0x0) {
      pcVar26 = local_e0;
    }
    (**(code **)(*plVar27 + 0x10))(plVar27,pcVar26);
    lVar30 = *(longlong *)(param_1 + 0x80);
    plVar27 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 0x40);
    if (plVar27 != (longlong *)0x0) {
      local_f8 = plVar27;
      (**(code **)(*plVar27 + 0x28))(plVar27);
    }
    local_f8 = *(longlong **)(lVar30 + 0xe6b0);
    *(longlong **)(lVar30 + 0xe6b0) = plVar27;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0xea25) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x20) = 1;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x80) + 4);
    *puVar1 = *puVar1 | 0x10000;
    uVar25 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678);
    uVar3 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
    uVar4 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
    uVar5 = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
    uVar6 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
    uVar7 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
    uVar8 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
    lVar30 = *(longlong *)(param_1 + 0x80);
    *(ulonglong *)(lVar30 + 0x18080) = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
    *(undefined8 *)(lVar30 + 0x18088) = uVar25;
    *(undefined8 *)(lVar30 + 0x18090) = uVar3;
    *(undefined8 *)(lVar30 + 0x18098) = uVar4;
    *(undefined8 *)(lVar30 + 0x180a0) = uVar5;
    *(undefined8 *)(lVar30 + 0x180a8) = uVar6;
    *(undefined8 *)(lVar30 + 0x180b0) = uVar7;
    *(undefined8 *)(lVar30 + 0x180b8) = uVar8;
    uVar25 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678);
    uVar3 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
    uVar4 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
    uVar5 = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
    uVar6 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
    uVar7 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
    uVar8 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
    lVar30 = *(longlong *)(param_1 + 0x80);
    *(ulonglong *)(lVar30 + 0x180c0) = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
    *(undefined8 *)(lVar30 + 0x180c8) = uVar25;
    *(undefined8 *)(lVar30 + 0x180d0) = uVar3;
    *(undefined8 *)(lVar30 + 0x180d8) = uVar4;
    *(undefined8 *)(lVar30 + 0x180e0) = uVar5;
    *(undefined8 *)(lVar30 + 0x180e8) = uVar6;
    *(undefined8 *)(lVar30 + 0x180f0) = uVar7;
    *(undefined8 *)(lVar30 + 0x180f8) = uVar8;
    uVar22 = _UNK_180ae26ac;
    uVar21 = _UNK_180ae26a8;
    uVar20 = _UNK_180ae26a4;
    uVar19 = _DAT_180ae26a0;
    uVar18 = _UNK_180ae269c;
    uVar17 = _UNK_180ae2698;
    uVar16 = _UNK_180ae2694;
    uVar15 = DAT_180ae2690;
    uVar14 = _UNK_180ae268c;
    uVar13 = _UNK_180ae2688;
    uVar12 = _UNK_180ae2684;
    uVar11 = _DAT_180ae2680;
    uVar10 = _UNK_180ae267c;
    uVar9 = _UNK_180ae2678;
    uVar24 = _UNK_180ae2674;
    lVar30 = *(longlong *)(param_1 + 0x80);
    *(undefined4 *)(lVar30 + 0x18100) = _DAT_180ae2670;
    *(undefined4 *)(lVar30 + 0x18104) = uVar24;
    *(undefined4 *)(lVar30 + 0x18108) = uVar9;
    *(undefined4 *)(lVar30 + 0x1810c) = uVar10;
    *(undefined4 *)(lVar30 + 0x18110) = uVar11;
    *(undefined4 *)(lVar30 + 0x18114) = uVar12;
    *(undefined4 *)(lVar30 + 0x18118) = uVar13;
    *(undefined4 *)(lVar30 + 0x1811c) = uVar14;
    *(undefined4 *)(lVar30 + 0x18120) = uVar15;
    *(undefined4 *)(lVar30 + 0x18124) = uVar16;
    *(undefined4 *)(lVar30 + 0x18128) = uVar17;
    *(undefined4 *)(lVar30 + 0x1812c) = uVar18;
    *(undefined4 *)(lVar30 + 0x18130) = uVar19;
    *(undefined4 *)(lVar30 + 0x18134) = uVar20;
    *(undefined4 *)(lVar30 + 0x18138) = uVar21;
    *(undefined4 *)(lVar30 + 0x1813c) = uVar22;
    FUN_18040d430(*(longlong *)(param_1 + 0x80) + 0xe900);
    pvVar2 = *(void **)(*(longlong *)(param_1 + 0x80) + 0xe900);
    memset(pvVar2,0,*(longlong *)(*(longlong *)(param_1 + 0x80) + 0xe908) - (longlong)pvVar2 &
                    0xfffffffffffffffc);
    FUN_18040d5a0(*(longlong *)(param_1 + 0x80) + 0xe920,
                  (*(longlong *)(*(longlong *)(param_1 + 0xa0) + 0xc0) -
                  *(longlong *)(*(longlong *)(param_1 + 0xa0) + 0xb8)) / 0xbc);
    lVar30 = *(longlong *)(param_1 + 0x80);
    plVar27 = *(longlong **)(param_2 + 0x8580);
    if (plVar27 != (longlong *)0x0) {
      local_f8 = plVar27;
      (**(code **)(*plVar27 + 0x28))(plVar27);
    }
    local_f8 = *(longlong **)(lVar30 + 0x8580);
    *(longlong **)(lVar30 + 0x8580) = plVar27;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    lVar30 = *(longlong *)(param_1 + 0x80);
    *(undefined1 *)(lVar30 + 0x1c70) = 1;
    uVar23 = render_depth_prepass_needed(DAT_180d91d18,lVar30);
    *(undefined1 *)(lVar30 + 0x1c71) = uVar23;
    if (*(int *)(lVar30 + 8) != -1) {
      bVar28 = (byte)*(undefined4 *)(lVar30 + 0x18);
    }
    *(byte *)(lVar30 + 0x1c72) = bVar28 & 1;
    uVar24 = FUN_18028a760(lVar30);
    *(undefined4 *)(lVar30 + 0x1c74) = uVar24;
  }
  return;
}




/* FUN_180409de0 @ 0x180409de0 */

void FUN_180409de0(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  
  lVar11 = *(longlong *)(param_1 + 0x90);
  if ((*(char *)(lVar11 + 0x82b) != '\0') &&
     (lVar9 = *(longlong *)(lVar11 + 0x878) - *(longlong *)(lVar11 + 0x870),
     iVar2 = (int)(lVar9 >> 0x3f), iVar6 = (int)(lVar9 / 0xc) + iVar2,
     iVar6 != iVar2 && -1 < iVar6 - iVar2)) {
    iVar6 = *(int *)(lVar11 + 0x2950);
    *(int *)(lVar11 + 0x2950) = iVar6 + 1;
    *(int *)(param_3 + 0xea40) = iVar6;
    *(longlong *)(param_3 + 0xea38) = lVar11 + 0x838;
    FUN_18028d420(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_2 + 0x8580));
    lVar4 = DAT_180d91d48;
    uVar7 = 0;
    *(undefined1 *)
     ((longlong)*(int *)(param_3 + 0xea40) +
     ((longlong)*(int *)(*(longlong *)(param_2 + 0x8580) + 0x650) + 0x200) * 0x80 + DAT_180d91d48) =
         1;
    lVar9 = *(longlong *)(param_2 + 0x8580);
    iVar6 = *(int *)(param_3 + 0xea40);
    plVar12 = (longlong *)
              (((longlong)*(int *)(lVar9 + 0x650) * 0x80 + (longlong)iVar6) * 0x20 + lVar4);
    lVar11 = *plVar12;
    uVar5 = uVar7;
    uVar10 = uVar7;
    if (plVar12[1] != lVar11) {
      do {
        *(byte *)(lVar11 + uVar5) = *(byte *)(lVar11 + uVar5) | 0x10;
        lVar11 = *plVar12;
        uVar8 = (int)uVar10 + 1;
        uVar5 = uVar5 + 1;
        uVar10 = (ulonglong)uVar8;
      } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(plVar12[1] - lVar11));
      lVar9 = *(longlong *)(param_2 + 0x8580);
      iVar6 = *(int *)(param_3 + 0xea40);
    }
    plVar12 = (longlong *)
              ((((longlong)*(int *)(lVar9 + 0x650) + 8) * 0x80 + (longlong)iVar6) * 0x20 + lVar4);
    lVar11 = *plVar12;
    uVar5 = uVar7;
    uVar10 = uVar7;
    if (plVar12[1] != lVar11) {
      do {
        *(byte *)(lVar11 + uVar5) = *(byte *)(lVar11 + uVar5) & 0xef;
        lVar11 = *plVar12;
        uVar8 = (int)uVar10 + 1;
        uVar5 = uVar5 + 1;
        uVar10 = (ulonglong)uVar8;
      } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(plVar12[1] - lVar11));
      lVar9 = *(longlong *)(param_2 + 0x8580);
    }
    if (*(char *)(param_3 + 0x20) == '\0') {
      FUN_18028d580(*(undefined8 *)(param_1 + 0xa0),lVar9,param_3,lVar11,param_2 + 0x120);
    }
    else {
      iVar6 = *(int *)(lVar9 + 0x650);
      iVar2 = *(int *)(param_3 + 0xea40);
      iVar3 = (int)((*(longlong *)(*(longlong *)(param_1 + 0xa0) + 0xa0) -
                    *(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x98)) / 0xbc);
      if (0 < iVar3) {
        do {
          lVar11 = *(longlong *)(((longlong)iVar6 * 0x80 + (longlong)iVar2) * 0x20 + lVar4);
          bVar1 = *(byte *)(lVar11 + uVar7);
          if (((uint)(int)(char)bVar1 >> 4 & 1) != 0) {
            *(byte *)(lVar11 + uVar7) = bVar1 & 0xf0;
          }
          uVar7 = uVar7 + 1;
        } while ((longlong)uVar7 < (longlong)iVar3);
      }
    }
  }
  return;
}




/* render_combine_pass @ 0x18040a030 */

void render_combine_pass(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = (longlong)param_4;
  if ((*(char *)(DAT_180d91cf0 + 0x164) != '\0') && (0 < param_4)) {
    lVar8 = 0;
    do {
      lVar7 = *(longlong *)(param_3 + lVar8 * 8);
      iVar6 = (int)(*(longlong *)(param_1 + 0xd0) - *(longlong *)(param_1 + 200) >> 3);
      *(int *)(lVar7 + 0x8510) = iVar6;
      if (*(char *)(lVar7 + 0x16c4f) != '\0') {
        FUN_18040cee0(param_1);
        iVar6 = *(int *)(lVar7 + 0x8510);
      }
      *(int *)(lVar7 + 0x1751c) =
           (int)(*(longlong *)(param_1 + 0xd0) - *(longlong *)(param_1 + 200) >> 3) - iVar6;
      lVar8 = lVar8 + 1;
    } while (lVar8 < lVar9);
  }
  if ((*(char *)(param_1 + 0x51) != '\0') && (*(char *)(param_1 + 0x50) != '\0')) {
    if (*(char *)(param_1 + 0xb9) == '\0') {
      FUN_18040aeb0(param_1,param_2,*(undefined8 *)(param_1 + 0x80));
    }
    FUN_18040aeb0(param_1);
  }
  lVar8 = *(longlong *)(param_1 + 0x90);
  iVar6 = 0;
  if (*(longlong *)(lVar8 + 0x350) - *(longlong *)(lVar8 + 0x348) >> 3 != 0) {
    lVar7 = 0;
    do {
      (**(code **)(**(longlong **)(lVar7 + *(longlong *)(lVar8 + 0x348)) + 0x30))();
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 8;
    } while ((ulonglong)(longlong)iVar6 <
             (ulonglong)(*(longlong *)(lVar8 + 0x350) - *(longlong *)(lVar8 + 0x348) >> 3));
  }
  if ((*(char *)(param_1 + 0xb9) == '\0') &&
     (((lVar8 = *(longlong *)(param_1 + 0x80), 0 < *(int *)(lVar8 + 0x17548) ||
       ((0 < *(int *)(lVar8 + 0x1754c) && ((*(uint *)(lVar8 + 4) & 0x10000) == 0)))) &&
      (iVar6 = 0, *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 4 != 0)))) {
    lVar8 = 0;
    do {
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 8 + lVar8) + 0x3e4) = 0xbf800000
      ;
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)(longlong)iVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 4));
  }
  render_light_params_buffer_setup(param_1);
  lVar8 = 0;
  if (*(char *)(param_1 + 0x50) != '\0') {
    lVar8 = alloc_frame_render_context();
    set_object_name(lVar8,"Combine");
    *(undefined1 *)(lVar8 + 0x22) = 1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0xea44) = 0xfffffffe;
    *(undefined4 *)(lVar8 + 0xea44) = 0xffffffff;
    plVar5 = *(longlong **)(param_1 + 0x58);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar2 = *(longlong **)(lVar8 + 0xe720);
    *(longlong **)(lVar8 + 0xe720) = plVar5;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (*(char *)(param_1 + 0xb9) == '\0') {
      *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0xea44) = 0xfffffffd;
      lVar7 = *(longlong *)(param_1 + 0x80);
      plVar5 = *(longlong **)(param_1 + 0xe8);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      plVar2 = *(longlong **)(lVar7 + 0xe848);
      *(longlong **)(lVar7 + 0xe848) = plVar5;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar7 = *(longlong *)(param_1 + 0x80);
      plVar5 = *(longlong **)(param_1 + 0xf0);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      plVar2 = *(longlong **)(lVar7 + 0xe850);
      *(longlong **)(lVar7 + 0xe850) = plVar5;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar7 = *(longlong *)(param_1 + 0x80);
      plVar5 = *(longlong **)(param_1 + 0xf8);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      plVar2 = *(longlong **)(lVar7 + 0xe830);
      *(longlong **)(lVar7 + 0xe830) = plVar5;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x1751c) = *(undefined4 *)(param_2 + 0x1751c);
    }
    lVar7 = *(longlong *)(param_1 + 0x88);
    plVar5 = *(longlong **)(param_1 + 0xe8);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar2 = *(longlong **)(lVar7 + 0xe848);
    *(longlong **)(lVar7 + 0xe848) = plVar5;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    lVar7 = *(longlong *)(param_1 + 0x88);
    plVar5 = *(longlong **)(param_1 + 0xf0);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar2 = *(longlong **)(lVar7 + 0xe850);
    *(longlong **)(lVar7 + 0xe850) = plVar5;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    lVar7 = *(longlong *)(param_1 + 0x88);
    plVar5 = *(longlong **)(param_1 + 0xf8);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar2 = *(longlong **)(lVar7 + 0xe830);
    *(longlong **)(lVar7 + 0xe830) = plVar5;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x1751c) = *(undefined4 *)(param_2 + 0x1751c);
  }
  if (0 < lVar9) {
    lVar7 = 0;
    do {
      lVar3 = *(longlong *)(param_3 + lVar7 * 8);
      if (*(char *)(lVar3 + 0x16c4f) != '\0') {
        plVar5 = *(longlong **)(param_1 + 0xe8);
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
        plVar2 = *(longlong **)(lVar3 + 0xe848);
        *(longlong **)(lVar3 + 0xe848) = plVar5;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
        plVar5 = *(longlong **)(param_1 + 0xf0);
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
        plVar2 = *(longlong **)(lVar3 + 0xe850);
        *(longlong **)(lVar3 + 0xe850) = plVar5;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
        plVar5 = *(longlong **)(param_1 + 0xf8);
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
        plVar2 = *(longlong **)(lVar3 + 0xe830);
        *(longlong **)(lVar3 + 0xe830) = plVar5;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
        if (*(char *)(param_1 + 0x50) == '\0') {
          plVar5 = (longlong *)0x0;
        }
        else {
          plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 0x48);
        }
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
        plVar2 = *(longlong **)(lVar3 + 0x17478);
        *(longlong **)(lVar3 + 0x17478) = plVar5;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < lVar9);
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
    if (*(char *)(param_1 + 0xb9) == '\0') {
      lVar9 = *(longlong *)(param_1 + 0x80);
      LOCK();
      piVar1 = (int *)(param_2 + 0x16a60);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      *(longlong *)(param_2 + 60000 + (longlong)iVar6 * 8) = lVar9;
      uVar4 = *(undefined8 *)(param_2 + 0xea54);
      *(undefined8 *)(lVar9 + 0xea4c) = *(undefined8 *)(param_2 + 0xea4c);
      *(undefined8 *)(lVar9 + 0xea54) = uVar4;
    }
    lVar9 = *(longlong *)(param_1 + 0x88);
    LOCK();
    piVar1 = (int *)(param_2 + 0x16a60);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(longlong *)(param_2 + 60000 + (longlong)iVar6 * 8) = lVar9;
    uVar4 = *(undefined8 *)(param_2 + 0xea54);
    *(undefined8 *)(lVar9 + 0xea4c) = *(undefined8 *)(param_2 + 0xea4c);
    *(undefined8 *)(lVar9 + 0xea54) = uVar4;
    LOCK();
    piVar1 = (int *)(param_2 + 0x16a60);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(longlong *)(param_2 + 60000 + (longlong)iVar6 * 8) = lVar8;
    uVar4 = *(undefined8 *)(param_2 + 0xea54);
    *(undefined8 *)(lVar8 + 0xea4c) = *(undefined8 *)(param_2 + 0xea4c);
    *(undefined8 *)(lVar8 + 0xea54) = uVar4;
  }
  return;
}




/* FUN_18040a610 @ 0x18040a610 */

void FUN_18040a610(longlong param_1,undefined8 param_2)

{
  undefined4 *_Dst;
  undefined8 *_Src;
  void *pvVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar4 = *(undefined8 **)(param_1 + 0x68);
  _Src = *(undefined8 **)(param_1 + 0x60);
  lVar3 = (longlong)puVar4 - (longlong)_Src >> 4;
  _Dst = (undefined4 *)0x0;
  if (puVar4 < *(undefined8 **)(param_1 + 0x70)) {
    *(undefined8 **)(param_1 + 0x68) = puVar4 + 2;
    *puVar4 = 0;
    puVar4[1] = param_2;
    return;
  }
  if (lVar3 == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = lVar3 * 2;
    if (lVar3 == 0) goto LAB_18040a696;
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 << 4,*(undefined1 *)(param_1 + 0x78));
  puVar4 = *(undefined8 **)(param_1 + 0x68);
  _Src = *(undefined8 **)(param_1 + 0x60);
LAB_18040a696:
  puVar2 = _Dst;
  if (_Src != puVar4) {
    pvVar1 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar2 = (undefined4 *)
             ((longlong)pvVar1 + ((longlong)puVar4 - (longlong)_Src & 0xfffffffffffffff0U));
  }
  uStack_10 = (undefined4)param_2;
  uStack_c = (undefined4)((ulonglong)param_2 >> 0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = uStack_10;
  puVar2[3] = uStack_c;
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_18074b280();
  }
  *(undefined4 **)(param_1 + 0x60) = _Dst;
  *(undefined4 **)(param_1 + 0x70) = _Dst + lVar3 * 4;
  *(undefined4 **)(param_1 + 0x68) = puVar2 + 4;
  return;
}




/* FUN_18040a700 @ 0x18040a700 */

void FUN_18040a700(longlong param_1,longlong param_2)

{
  void *_Src;
  longlong lVar1;
  void *pvVar2;
  void *_Dst;
  
  for (lVar1 = *(longlong *)(param_2 + 0x178); lVar1 != param_2 + 0x170;
      lVar1 = FUN_180772760(lVar1)) {
    FUN_18040c290(param_1,*(undefined8 *)(lVar1 + 0x20),param_2,1);
  }
  pvVar2 = *(void **)(param_1 + 0x68);
  _Dst = *(void **)(param_1 + 0x60);
  if (_Dst != pvVar2) {
    do {
      if (*(longlong *)((longlong)_Dst + 8) == param_2) break;
      _Dst = (void *)((longlong)_Dst + 0x10);
    } while (_Dst != pvVar2);
    if (_Dst != pvVar2) {
      _Src = (void *)((longlong)_Dst + 0x10);
      if (_Src < pvVar2) {
        memmove(_Dst,_Src,(longlong)pvVar2 - (longlong)_Src);
        pvVar2 = *(void **)(param_1 + 0x68);
      }
      *(longlong *)(param_1 + 0x68) = (longlong)pvVar2 + -0x10;
    }
  }
  return;
}




/* FUN_18040a7b0 @ 0x18040a7b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_18040a7b0(undefined8 param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  char *pcVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint *puVar19;
  ulonglong *puVar20;
  float *pfVar21;
  longlong lVar22;
  uint *puVar23;
  undefined8 *puVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_278 [32];
  ulonglong *local_258;
  undefined1 local_248 [16];
  undefined1 local_238 [16];
  longlong local_228;
  longlong local_220;
  undefined1 local_218 [8];
  undefined1 local_210 [8];
  undefined1 local_208 [8];
  undefined1 local_200 [24];
  undefined1 local_1e8 [224];
  uint local_108;
  uint local_104;
  uint local_100;
  ulonglong local_98;
  
  lVar18 = DAT_180d91d18;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  lVar22 = DAT_180d91d18 + 0xf290;
  puVar19 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0xf330) * 0x50 + lVar22);
  LOCK();
  uVar1 = *puVar19;
  *puVar19 = *puVar19 + 1;
  UNLOCK();
  uVar8 = uVar1 >> 9;
  uVar17 = (ulonglong)uVar8;
  pcVar15 = (char *)((longlong)puVar19 + uVar17 + 0x48);
  puVar23 = puVar19 + (ulonglong)uVar8 * 2 + 2;
  local_228 = param_3;
  local_220 = param_2;
  do {
    iVar16 = (int)uVar17;
    if (*(longlong *)puVar23 == 0) {
      lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48000,0x25);
      LOCK();
      bVar25 = *(longlong *)(puVar19 + (longlong)iVar16 * 2 + 2) == 0;
      if (bVar25) {
        *(longlong *)(puVar19 + (longlong)iVar16 * 2 + 2) = lVar9;
      }
      UNLOCK();
      if (bVar25) {
        LOCK();
        *(undefined1 *)((longlong)iVar16 + 0x48 + (longlong)puVar19) = 0;
        UNLOCK();
      }
      else {
        if (lVar9 != 0) {
          FUN_18074b280(lVar9);
        }
        do {
        } while (*pcVar15 != '\0');
      }
    }
    else {
      do {
      } while (*pcVar15 != '\0');
    }
    lVar9 = local_228;
    pcVar15 = pcVar15 + 1;
    uVar17 = (ulonglong)(iVar16 + 1);
    puVar23 = puVar23 + 2;
  } while ((longlong)(pcVar15 + (-0x48 - (longlong)puVar19)) <= (longlong)(ulonglong)uVar8);
  puVar24 = (undefined8 *)
            (*(longlong *)
              ((longlong)*(int *)(lVar18 + 0xf330) * 0x50 + lVar22 + 8 + (ulonglong)uVar8 * 8) +
            (ulonglong)(uVar1 - (uVar1 & 0xfffffe00)) * 0x240);
  puVar10 = (undefined8 *)FUN_18045f8f0(local_228,local_200);
  fVar26 = DAT_180b26e1c;
  uVar6 = puVar10[1];
  *puVar24 = *puVar10;
  puVar24[1] = uVar6;
  *(undefined4 *)((longlong)puVar24 + 0xc) = *(undefined4 *)(lVar9 + 0x34);
  *(undefined4 *)(puVar24 + 2) = *(undefined4 *)(lVar9 + 0x38);
  *(undefined4 *)((longlong)puVar24 + 0x14) = 0x7fc00001;
  *(float *)(puVar24 + 3) = fVar26 / (float)*(int *)(lVar9 + 0x3ec);
  *(float *)((longlong)puVar24 + 0x1c) = (float)(*(int *)(lVar9 + 200) != 0);
  camera_init_defaults(local_1e8);
  FUN_180461810(lVar9,0,local_1e8);
  uVar1 = DAT_180b28980;
  *(uint *)((longlong)puVar24 + 0x24) = local_108 ^ DAT_180b28980;
  *(uint *)(puVar24 + 5) = local_104 ^ uVar1;
  *(uint *)((longlong)puVar24 + 0x2c) = local_100 ^ uVar1;
  *(float *)(puVar24 + 4) = (float)(*(uint *)(lVar9 + 0xc0) & 0x80);
  fVar26 = cosf(*(float *)(lVar9 + 0xec) * DAT_180b26960);
  *(float *)(puVar24 + 6) = fVar26;
  fVar26 = cosf(*(float *)(lVar9 + 0xe8) * DAT_180b26960);
  *(float *)((longlong)puVar24 + 0x34) = fVar26;
  *(float *)(puVar24 + 7) = (float)*(int *)(lVar9 + 0x394);
  *(float *)((longlong)puVar24 + 0x3c) = (float)(*(uint *)(lVar9 + 0xc0) & 8);
  *(undefined4 *)(puVar24 + 8) = *(undefined4 *)(lVar9 + 0x398);
  *(undefined4 *)((longlong)puVar24 + 0x44) = *(undefined4 *)(lVar9 + 0x39c);
  uVar6 = *(undefined8 *)(lVar9 + 0xb8);
  puVar24[0x46] = *(undefined8 *)(lVar9 + 0xb0);
  puVar24[0x47] = uVar6;
  if (*(int *)(lVar9 + 200) != 0) {
    puVar10 = (undefined8 *)(lVar9 + 0x170);
    puVar20 = (ulonglong *)(local_220 + 0x8580);
    if ((*(byte *)(lVar9 + 0xc0) & 0x80) == 0) {
      lVar22 = 0x28;
      lVar18 = 0x28;
      do {
        puVar14 = *(undefined8 **)(lVar9 + 0x180);
        puVar12 = puVar10;
        if (puVar14 != (undefined8 *)0x0) {
          do {
            if ((ulonglong)puVar14[4] < *puVar20) {
              puVar14 = (undefined8 *)*puVar14;
            }
            else {
              puVar12 = puVar14;
              puVar14 = (undefined8 *)puVar14[1];
            }
          } while (puVar14 != (undefined8 *)0x0);
        }
        if ((puVar12 == puVar10) || (*puVar20 < (ulonglong)puVar12[4])) {
          local_258 = puVar20;
          puVar12 = (undefined8 *)FUN_18040d8c0(puVar10,local_248);
          puVar12 = (undefined8 *)*puVar12;
        }
        fVar7 = DAT_180b26d7c;
        fVar26 = DAT_180b269d0;
        if (*(longlong *)(lVar18 + (longlong)puVar12) == 0) goto LAB_18040ae5e;
        lVar18 = lVar18 + 8;
      } while (lVar18 < 0x58);
      puVar14 = puVar24 + 0x16;
      pfVar21 = (float *)(puVar24 + 10);
      lVar18 = lVar9 - (longlong)puVar24;
      do {
        puVar12 = *(undefined8 **)(lVar9 + 0x180);
        puVar13 = puVar10;
        if (puVar12 != (undefined8 *)0x0) {
          do {
            if ((ulonglong)puVar12[4] < *puVar20) {
              puVar12 = (undefined8 *)*puVar12;
            }
            else {
              puVar13 = puVar12;
              puVar12 = (undefined8 *)puVar12[1];
            }
          } while (puVar12 != (undefined8 *)0x0);
        }
        if ((puVar13 == puVar10) || (*puVar20 < (ulonglong)puVar13[4])) {
          local_258 = puVar20;
          puVar13 = (undefined8 *)FUN_18040d8c0(puVar10,local_218);
          puVar13 = (undefined8 *)*puVar13;
        }
        iVar16 = *(int *)(*(longlong *)(lVar22 + (longlong)puVar13) + 0xc);
        iVar2 = *(int *)(*(longlong *)(lVar22 + (longlong)puVar13) + 0x10);
        puVar12 = *(undefined8 **)(lVar9 + 0x180);
        puVar13 = puVar10;
        if (puVar12 != (undefined8 *)0x0) {
          do {
            if ((ulonglong)puVar12[4] < *puVar20) {
              puVar12 = (undefined8 *)*puVar12;
            }
            else {
              puVar13 = puVar12;
              puVar12 = (undefined8 *)puVar12[1];
            }
          } while (puVar12 != (undefined8 *)0x0);
        }
        if ((puVar13 == puVar10) || (*puVar20 < (ulonglong)puVar13[4])) {
          local_258 = puVar20;
          puVar13 = (undefined8 *)FUN_18040d8c0(puVar10,local_210);
          puVar13 = (undefined8 *)*puVar13;
        }
        iVar3 = *(int *)(*(longlong *)(lVar22 + (longlong)puVar13) + 0xc);
        iVar4 = *(int *)(*(longlong *)(lVar22 + (longlong)puVar13) + 0x10);
        puVar12 = *(undefined8 **)(lVar9 + 0x180);
        puVar13 = puVar10;
        if (puVar12 != (undefined8 *)0x0) {
          do {
            if ((ulonglong)puVar12[4] < *puVar20) {
              puVar12 = (undefined8 *)*puVar12;
            }
            else {
              puVar13 = puVar12;
              puVar12 = (undefined8 *)puVar12[1];
            }
          } while (puVar12 != (undefined8 *)0x0);
        }
        if ((puVar13 == puVar10) || (*puVar20 < (ulonglong)puVar13[4])) {
          local_258 = puVar20;
          puVar13 = (undefined8 *)FUN_18040d8c0(puVar10,local_208);
          puVar13 = (undefined8 *)*puVar13;
        }
        iVar5 = *(int *)(*(longlong *)(lVar22 + (longlong)puVar13) + 0x10);
        fVar27 = *(float *)(*(longlong *)(lVar22 + (longlong)puVar13) + 4);
        puVar13 = *(undefined8 **)(lVar9 + 0x180);
        puVar12 = puVar10;
        if (puVar13 != (undefined8 *)0x0) {
          do {
            if ((ulonglong)puVar13[4] < *puVar20) {
              puVar13 = (undefined8 *)*puVar13;
            }
            else {
              puVar12 = puVar13;
              puVar13 = (undefined8 *)puVar13[1];
            }
          } while (puVar13 != (undefined8 *)0x0);
        }
        if ((puVar12 == puVar10) || (*puVar20 < (ulonglong)puVar12[4])) {
          local_258 = puVar20;
          puVar12 = (undefined8 *)FUN_18040d8c0(puVar10,local_238);
          puVar12 = (undefined8 *)*puVar12;
        }
        puVar12 = (undefined8 *)(lVar22 + (longlong)puVar12);
        lVar22 = lVar22 + 8;
        *pfVar21 = fVar26 / (float)(int)((float *)*puVar12)[4] + *(float *)*puVar12;
        pfVar21[1] = fVar26 / (float)iVar5 + fVar27;
        pfVar21[2] = ((float)iVar3 * fVar7) / (float)iVar4;
        pfVar21[3] = ((float)iVar16 * fVar7) / (float)iVar2;
        pfVar21 = pfVar21 + 4;
        puVar12 = (undefined8 *)((longlong)puVar14 + lVar18 + 0x120);
        uVar6 = puVar12[1];
        *puVar14 = *puVar12;
        puVar14[1] = uVar6;
        puVar12 = (undefined8 *)((longlong)puVar14 + lVar18 + 0x130);
        uVar6 = puVar12[1];
        puVar14[2] = *puVar12;
        puVar14[3] = uVar6;
        puVar12 = (undefined8 *)((longlong)puVar14 + lVar18 + 0x140);
        uVar6 = puVar12[1];
        puVar14[4] = *puVar12;
        puVar14[5] = uVar6;
        puVar12 = (undefined8 *)((longlong)puVar14 + lVar18 + 0x150);
        uVar6 = puVar12[1];
        puVar14[6] = *puVar12;
        puVar14[7] = uVar6;
        puVar14 = puVar14 + 8;
      } while (lVar22 < 0x58);
    }
    else {
      plVar11 = (longlong *)FUN_18040d3c0(puVar10,puVar20);
      if (*plVar11 == 0) {
LAB_18040ae5e:
        *(undefined4 *)((longlong)puVar24 + 0x1c) = 0;
      }
      else {
        plVar11 = (longlong *)FUN_18040d3c0(puVar10,puVar20);
        iVar16 = *(int *)(*plVar11 + 0x10);
        fVar29 = (float)*(int *)(*plVar11 + 0xc) * DAT_180b26d7c;
        plVar11 = (longlong *)FUN_18040d3c0(puVar10,puVar20);
        iVar2 = *(int *)(*plVar11 + 0x10);
        fVar28 = (float)*(int *)(*plVar11 + 0xc) * DAT_180b26d7c;
        plVar11 = (longlong *)FUN_18040d3c0(puVar10,puVar20);
        fVar7 = DAT_180b269d0;
        fVar27 = DAT_180b269d0 / (float)*(int *)(*plVar11 + 0x10);
        fVar26 = *(float *)(*plVar11 + 4);
        puVar10 = (undefined8 *)FUN_18040d3c0(puVar10,puVar20);
        *(float *)(puVar24 + 10) = fVar7 / (float)(int)((float *)*puVar10)[4] + *(float *)*puVar10;
        *(float *)((longlong)puVar24 + 0x54) = fVar27 + fVar26;
        *(float *)(puVar24 + 0xb) = fVar28 / (float)iVar2;
        *(float *)((longlong)puVar24 + 0x5c) = fVar29 / (float)iVar16;
        uVar6 = *(undefined8 *)(lVar9 + 0x1d8);
        puVar24[0x16] = *(undefined8 *)(lVar9 + 0x1d0);
        puVar24[0x17] = uVar6;
        uVar6 = *(undefined8 *)(lVar9 + 0x1e8);
        puVar24[0x18] = *(undefined8 *)(lVar9 + 0x1e0);
        puVar24[0x19] = uVar6;
        uVar6 = *(undefined8 *)(lVar9 + 0x1f8);
        puVar24[0x1a] = *(undefined8 *)(lVar9 + 0x1f0);
        puVar24[0x1b] = uVar6;
        uVar6 = *(undefined8 *)(lVar9 + 0x208);
        puVar24[0x1c] = *(undefined8 *)(lVar9 + 0x200);
        puVar24[0x1d] = uVar6;
      }
    }
  }
  return puVar24;
}




/* FUN_18040aeb0 @ 0x18040aeb0 */

void FUN_18040aeb0(longlong param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  char local_res8 [8];
  longlong local_res18;
  undefined8 local_res20;
  undefined8 *local_148;
  undefined8 *puStack_140;
  undefined8 *local_138;
  undefined4 local_130;
  undefined8 **local_128;
  char *pcStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  longlong local_108;
  longlong *local_100 [2];
  code *local_f0;
  code *local_e8;
  longlong **local_e0;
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
  longlong local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8[0] = *(char *)(param_3 + 0x20);
  puVar4 = (undefined8 *)0x0;
  local_d8 = 0;
  local_cc = 0xff00;
  local_c8 = 0;
  local_c0 = 0xffffffffffffffff;
  local_b8 = 0xffffffff;
  local_b4 = 0xff;
  local_b0 = 0xffffffff;
  local_ac = 0;
  local_a4 = 0;
  local_9c = 0x400;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_d0 = 0;
  lVar6 = *(longlong *)(param_1 + 0x90);
  local_58 = lVar6 + 0x2ad8;
  if (local_res8[0] == '\0') {
    local_58 = lVar6 + 11000;
  }
  (**(code **)(**(longlong **)(lVar6 + 0x2ad0) + 0x1d8))
            (*(longlong **)(lVar6 + 0x2ad0),param_3,lVar6,&DAT_180ae2670,&local_d8);
  lVar6 = param_1 + 0x100;
  lVar5 = *(longlong *)(param_1 + 0x108);
  local_148 = (undefined8 *)0x0;
  puStack_140 = (undefined8 *)0x0;
  local_138 = (undefined8 *)0x0;
  local_130 = 3;
  lVar3 = lVar5;
  puVar7 = puVar4;
  if (lVar5 != lVar6) {
    do {
      lVar3 = FUN_180772760(lVar3);
      puVar7 = (undefined8 *)((longlong)puVar7 + 1);
    } while (lVar3 != lVar6);
    if (puVar7 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)puVar7 * 8,(undefined1)local_130)
      ;
    }
  }
  puStack_140 = puVar4 + (longlong)puVar7;
  local_138 = puStack_140;
  local_148 = puVar4;
  for (; lVar5 != lVar6; lVar5 = FUN_180772760(lVar5)) {
    *puVar4 = *(undefined8 *)(lVar5 + 0x20);
    puVar4 = puVar4 + 1;
  }
  if (*(int *)(DAT_180d91da8 + 0x1c0) == 0) {
    local_e0 = local_100;
    local_128 = &local_148;
    pcStack_120 = local_res8;
    local_118 = &local_res18;
    uStack_110 = &local_res20;
    local_f0 = FUN_18040e2b0;
    local_e8 = FUN_18040e130;
    local_res18 = param_3;
    local_res20 = param_2;
    local_108 = param_1;
    local_100[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
    *local_100[0] = (longlong)local_128;
    local_100[0][1] = (longlong)pcStack_120;
    *(undefined4 *)(local_100[0] + 2) = (undefined4)local_118;
    *(undefined4 *)((longlong)local_100[0] + 0x14) = local_118._4_4_;
    *(undefined4 *)(local_100[0] + 3) = (undefined4)uStack_110;
    *(undefined4 *)((longlong)local_100[0] + 0x1c) = uStack_110._4_4_;
    local_100[0][4] = local_108;
    lVar6 = (longlong)puStack_140 - (longlong)local_148;
  }
  else {
    if (*(int *)(DAT_180d91da8 + 0x1c0) != 1) goto LAB_18040b1d8;
    local_e0 = local_100;
    local_128 = &local_148;
    pcStack_120 = local_res8;
    local_118 = &local_res18;
    uStack_110 = &local_res20;
    local_f0 = FUN_18040e050;
    local_e8 = FUN_18040ded0;
    local_res18 = param_3;
    local_res20 = param_2;
    local_108 = param_1;
    local_100[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
    *local_100[0] = (longlong)local_128;
    local_100[0][1] = (longlong)pcStack_120;
    *(undefined4 *)(local_100[0] + 2) = (undefined4)local_118;
    *(undefined4 *)((longlong)local_100[0] + 0x14) = local_118._4_4_;
    *(undefined4 *)(local_100[0] + 3) = (undefined4)uStack_110;
    *(undefined4 *)((longlong)local_100[0] + 0x1c) = uStack_110._4_4_;
    local_100[0][4] = local_108;
    lVar6 = (longlong)puStack_140 - (longlong)local_148;
  }
  FUN_1801f1f90(local_100,0,lVar6 >> 3,0x40,0xffffffffffffffff,local_100);
LAB_18040b1d8:
  lVar6 = *(longlong *)(param_1 + 0x90);
  if (((*(char *)(lVar6 + 0x82b) != '\0') &&
      (lVar6 = *(longlong *)(lVar6 + 0x878) - *(longlong *)(lVar6 + 0x870),
      iVar2 = (int)(lVar6 >> 0x3f), iVar1 = (int)(lVar6 / 0xc) + iVar2,
      iVar1 != iVar2 && -1 < iVar1 - iVar2)) && (*(char *)(param_3 + 0x20) != '\0')) {
    FUN_18028e210(*(undefined8 *)(param_1 + 0xa0),param_2,param_3);
  }
  if (local_148 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* render_light_params_buffer_setup @ 0x18040b260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018040ba9a) */

void render_light_params_buffer_setup(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  int *_Dst;
  void *pvVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  longlong lVar17;
  int *piVar18;
  int iVar19;
  longlong *plVar20;
  longlong lVar21;
  int *piVar22;
  int *piVar23;
  int *_Src;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar24;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auStack_578 [32];
  undefined4 local_558;
  undefined4 local_550;
  undefined4 local_548;
  undefined4 local_540;
  int local_538;
  undefined8 local_530;
  undefined1 local_528;
  undefined4 local_520;
  undefined8 local_518;
  undefined4 local_510;
  longlong *local_508;
  longlong *local_500;
  longlong *local_4f8;
  undefined ***local_4f0;
  longlong *local_4e8;
  longlong *local_4e0;
  longlong *local_4d8;
  int *local_4d0;
  int *piStack_4c8;
  int *local_4c0;
  undefined4 local_4b8;
  longlong *local_4b0;
  undefined ***local_4a8;
  longlong **local_4a0;
  longlong **local_498;
  longlong *local_490;
  longlong *local_488;
  undefined8 local_480;
  longlong *local_478;
  longlong *local_470;
  longlong *local_468;
  undefined8 local_460;
  longlong *local_458;
  longlong *local_450;
  longlong *local_448;
  undefined8 local_440;
  longlong *local_438;
  undefined ***local_430;
  longlong *local_428;
  longlong *local_420;
  undefined8 local_418;
  undefined **local_408;
  undefined1 *local_400;
  undefined4 local_3f8;
  undefined1 local_3f0 [128];
  undefined4 local_370;
  undefined8 local_368;
  longlong *local_360;
  int local_358;
  undefined **local_328;
  undefined1 *local_320;
  undefined4 local_318;
  undefined1 local_310 [128];
  undefined4 local_290;
  undefined8 local_288;
  longlong *local_280;
  int local_278;
  undefined **local_248;
  undefined1 *local_240;
  undefined4 local_238;
  undefined1 local_230 [128];
  undefined4 local_1b0;
  undefined8 local_1a8;
  longlong *local_1a0;
  int local_198;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [32];
  undefined **local_130;
  char *local_128;
  undefined4 local_120;
  char local_118 [32];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [40];
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [72];
  ulonglong local_58;
  int *piVar16;
  
  local_418 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_578;
  piVar13 = (int *)0x0;
  local_510 = 0;
  plVar20 = (longlong *)(*(longlong *)(param_1 + 0xd0) - *(longlong *)(param_1 + 200) >> 3);
  iVar19 = (int)plVar20;
  if (0 < iVar19) {
    local_4d0 = (int *)0x0;
    piStack_4c8 = (int *)0x0;
    local_4c0 = (int *)0x0;
    local_4b8 = 3;
    local_168 = rglConstString<32>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0x13;
    local_4e0 = plVar20;
    strcpy_s(local_150,0x20,"light_params_buffer");
    local_520 = 8;
    local_528 = 1;
    local_530 = 0;
    local_540 = 0x70;
    local_548 = 0;
    local_550 = 3;
    local_558 = 0x61;
    local_538 = iVar19;
    puVar5 = (undefined8 *)
             gpu_buffer_pool_acquire(extraout_XMM0_Qa,&local_448,
                           *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0xc0),&local_168);
    uVar24 = *puVar5;
    *puVar5 = 0;
    local_450 = *(longlong **)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xe8) = uVar24;
    uVar24 = extraout_XMM0_Qa_00;
    if (local_450 != (longlong *)0x0) {
      uVar24 = (**(code **)(*local_450 + 0x38))();
    }
    if (local_448 != (longlong *)0x0) {
      uVar24 = (**(code **)(*local_448 + 0x38))();
    }
    local_168 = rglString_base::vftable;
    local_438 = (longlong *)0x0;
    plVar6 = (longlong *)render_resource_buffer_init(uVar24,&local_428,iVar19 * 7);
    local_360 = (longlong *)*plVar6;
    *plVar6 = 0;
    local_440 = 0;
    local_4b0 = local_360;
    local_438 = local_360;
    if (local_428 != (longlong *)0x0) {
      (**(code **)(*local_428 + 0x38))();
    }
    lVar9 = local_360[2];
    local_518 = (longlong *)((ulonglong)local_518._4_4_ << 0x20);
    lVar21 = *(longlong *)(param_1 + 200);
    piVar23 = piStack_4c8;
    _Dst = local_4d0;
    if (*(longlong *)(param_1 + 0xd0) - lVar21 >> 3 != 0) {
      local_500 = (longlong *)0x0;
      local_4e8 = (longlong *)0x0;
      piVar14 = piVar13;
      piVar16 = piVar13;
      piVar18 = piVar13;
      piVar22 = piStack_4c8;
      _Src = local_4d0;
      do {
        iVar19 = (int)piVar14;
        puVar12 = *(undefined4 **)(lVar21 + (longlong)local_4e8);
        *(undefined4 *)((longlong)piVar13 + lVar9) = puVar12[0x8c];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 4) = puVar12[0x8d];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 8) = puVar12[0x8e];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0xc) = 0;
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x10) = *puVar12;
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x14) = puVar12[1];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x18) = puVar12[2];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x1c) = puVar12[3];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x20) = puVar12[4];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x24) = puVar12[5];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x28) = puVar12[6];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x2c) = puVar12[7];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x30) = puVar12[8];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x34) = puVar12[9];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x38) = puVar12[10];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x3c) = puVar12[0xb];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x40) = puVar12[0xc];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x44) = puVar12[0xd];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x48) = puVar12[0xe];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x4c) = puVar12[0xf];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x50) = puVar12[0x10];
        *(undefined4 *)((longlong)piVar13 + lVar9 + 0x54) = puVar12[0x11];
        *(undefined8 *)((longlong)piVar13 + lVar9 + 0x58) = 0;
        piVar23 = piVar22;
        _Dst = _Src;
        if ((float)puVar12[7] != 0.0) {
          *(int *)((longlong)piVar13 + lVar9 + 0x60) = (int)piVar16;
          uVar15 = (int)piVar16 + 1;
          piVar16 = (int *)(ulonglong)uVar15;
          local_508 = (longlong *)CONCAT44(local_508._4_4_,uVar15);
          if (piVar22 < piVar18) {
            piVar23 = piVar22 + 1;
            *piVar22 = iVar19;
            piStack_4c8 = piVar23;
          }
          else {
            local_4d8 = (longlong *)((longlong)piVar22 - (longlong)_Src);
            lVar21 = (longlong)local_4d8 >> 2;
            if (lVar21 == 0) {
              local_4f8 = (longlong *)0x1;
LAB_18040b581:
              _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_4f8 * 4,
                                          CONCAT71((int7)((ulonglong)piVar14 >> 8),3));
              iVar19 = (int)local_518;
            }
            else {
              local_4f8 = (longlong *)(lVar21 * 2);
              if (local_4f8 != (longlong *)0x0) goto LAB_18040b581;
              _Dst = (int *)0x0;
            }
            piVar23 = _Dst;
            if (_Src != piVar22) {
              pvVar7 = memmove(_Dst,_Src,(size_t)local_4d8);
              iVar19 = (int)local_518;
              piVar23 = (int *)((longlong)pvVar7 + lVar21 * 4);
            }
            *piVar23 = iVar19;
            piVar23 = piVar23 + 1;
            if (_Src != (int *)0x0) {
              FUN_18074b280(_Src);
              iVar19 = (int)local_518;
            }
            piVar18 = _Dst + (longlong)local_4f8;
            piVar16 = (int *)((ulonglong)local_508 & 0xffffffff);
            local_4d0 = _Dst;
            piStack_4c8 = piVar23;
            local_4c0 = piVar18;
          }
        }
        local_500 = (longlong *)((longlong)local_500 + 7);
        piVar13 = piVar13 + 0x1c;
        uVar15 = iVar19 + 1;
        piVar14 = (int *)(ulonglong)uVar15;
        local_518 = (longlong *)CONCAT44(local_518._4_4_,uVar15);
        local_4e8 = local_4e8 + 1;
        lVar21 = *(longlong *)(param_1 + 200);
        local_360 = local_4b0;
        plVar20 = local_4e0;
        piVar22 = piVar23;
        _Src = _Dst;
      } while ((ulonglong)(longlong)(int)uVar15 <
               (ulonglong)(*(longlong *)(param_1 + 0xd0) - lVar21 >> 3));
    }
    local_4a8 = &local_408;
    local_408 = rglConstString<128>::vftable;
    local_400 = local_3f0;
    local_3f8 = 0;
    local_3f0[0] = 0;
    local_370 = 10;
    local_368 = *(undefined8 *)(param_1 + 0xe8);
    iVar19 = (int)plVar20;
    local_358 = iVar19 * 0x70;
    if (*(code **)(*local_360 + 0x28) == refcount_atomic_inc) {
      LOCK();
      *(int *)(local_360 + 1) = (int)local_360[1] + 1;
      UNLOCK();
      piVar23 = piStack_4c8;
      _Dst = local_4d0;
    }
    else {
      (**(code **)(*local_360 + 0x28))(local_360);
    }
    uVar24 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    plVar8 = (longlong *)rgl_render_thread_task_ctor(uVar24,&local_408);
    local_4a0 = (longlong **)&local_518;
    plVar6 = plVar8;
    local_420 = plVar8;
    lVar9 = DAT_180d8dce8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
      lVar9 = DAT_180d8dce8;
      local_518 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      plVar6 = local_518;
    }
    local_518 = plVar6;
    local_4f0 = (undefined ***)&local_518;
    puVar5 = *(undefined8 **)(*(longlong *)(lVar9 + 8) + 8);
    pcVar1 = *(code **)*puVar5;
    local_4a0 = &local_4e8;
    local_4e8 = local_518;
    if (local_518 != (longlong *)0x0) {
      (**(code **)(*local_518 + 0x28))();
    }
    (*pcVar1)(puVar5,&local_4e8);
    if (local_518 != (longlong *)0x0) {
      (**(code **)(*local_518 + 0x38))();
    }
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
    local_4f0 = &local_408;
    local_408 = rglString_base::vftable;
    (**(code **)(*local_4b0 + 0x38))();
    fVar3 = DAT_180b267c8;
    uVar4 = 0;
    if ((longlong)piVar23 - (longlong)_Dst >> 2 != 0) {
      lVar9 = *(longlong *)(param_1 + 0xd0) - *(longlong *)(param_1 + 200) >> 3;
      auVar25._0_4_ = (float)lVar9;
      if (lVar9 < 0) {
        auVar25._0_4_ = auVar25._0_4_ + DAT_180b2757c;
      }
      auVar25._0_4_ = auVar25._0_4_ * DAT_180b2690c;
      iVar11 = (int)auVar25._0_4_;
      if (auVar25._0_4_ <= 0.0) {
        if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar25._0_4_)) {
          auVar26._4_4_ = auVar25._0_4_;
          auVar26._0_4_ = auVar25._0_4_;
          auVar26._8_8_ = 0;
          uVar15 = movmskps((int)lVar9,auVar26);
          auVar25._0_4_ = (float)(int)(iVar11 + (uVar15 & 1 ^ 1));
        }
        auVar25._0_4_ = auVar25._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar25._0_4_)) {
          auVar25._4_4_ = auVar25._0_4_;
          auVar25._8_8_ = 0;
          uVar15 = movmskps((int)lVar9,auVar25);
          auVar25._0_4_ = (float)(int)(iVar11 + (uVar15 & 1 ^ 1));
        }
        auVar25._0_4_ = auVar25._0_4_ + DAT_180b267c8;
      }
      local_130 = rglConstString<32>::vftable;
      local_128 = local_118;
      local_118[0] = '\0';
      local_120 = 0x1a;
      strcpy_s(local_118,0x20,"light_shadow_params_buffer");
      local_520 = 8;
      local_528 = 1;
      local_530 = 0;
      local_540 = 0x1e0;
      local_548 = 0;
      local_550 = 3;
      local_558 = 0x61;
      local_538 = (int)auVar25._0_4_ << 7;
      puVar5 = (undefined8 *)
               gpu_buffer_pool_acquire(extraout_XMM0_Qa_01,&local_488,
                             *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0xc0),&local_130);
      uVar24 = *puVar5;
      *puVar5 = 0;
      local_490 = *(longlong **)(param_1 + 0xf0);
      *(undefined8 *)(param_1 + 0xf0) = uVar24;
      if (local_490 != (longlong *)0x0) {
        (**(code **)(*local_490 + 0x38))();
      }
      if (local_488 != (longlong *)0x0) {
        (**(code **)(*local_488 + 0x38))();
      }
      uVar24 = DAT_180d95e20;
      local_130 = rglString_base::vftable;
      local_478 = (longlong *)0x0;
      iVar11 = iVar19 * 0x1e0;
      local_b8 = rglConstString<64>::vftable;
      local_b0 = local_a0;
      local_a0[0] = '\0';
      local_a8 = 0x1c;
      strcpy_s(local_a0,0x40,"Resource Buffers(non pooled)");
      unclassified_proc_1802378d0(extraout_XMM0_Qa_02,iVar11,&local_b8);
      local_b8 = rglString_base::vftable;
      lVar9 = crash_write_dump(DAT_180d9d9a8,iVar11,0x10,3);
      FUN_18040dd50(uVar24,&local_508);
      plVar6 = local_508;
      local_508[2] = lVar9;
      *(int *)(local_508 + 3) = iVar11;
      *(int *)((longlong)local_508 + 0x1c) = iVar11;
      *(undefined1 *)(local_508 + 4) = 0;
      local_478 = local_508;
      local_480 = 0;
      local_508 = (longlong *)0x0;
      local_510 = 0;
      if (_Dst != piVar23) {
        puVar5 = (undefined8 *)(plVar6[2] + 0x10);
        piVar13 = _Dst;
        do {
          lVar9 = *(longlong *)(*(longlong *)(param_1 + 200) + (longlong)*piVar13 * 8);
          uVar24 = *(undefined8 *)(lVar9 + 0x58);
          puVar5[-2] = *(undefined8 *)(lVar9 + 0x50);
          puVar5[-1] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0xb8);
          puVar5[10] = *(undefined8 *)(lVar9 + 0xb0);
          puVar5[0xb] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 200);
          puVar5[0xc] = *(undefined8 *)(lVar9 + 0xc0);
          puVar5[0xd] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0xd8);
          puVar5[0xe] = *(undefined8 *)(lVar9 + 0xd0);
          puVar5[0xf] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0xe8);
          puVar5[0x10] = *(undefined8 *)(lVar9 + 0xe0);
          puVar5[0x11] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x68);
          *puVar5 = *(undefined8 *)(lVar9 + 0x60);
          puVar5[1] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0xf8);
          puVar5[0x12] = *(undefined8 *)(lVar9 + 0xf0);
          puVar5[0x13] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x108);
          puVar5[0x14] = *(undefined8 *)(lVar9 + 0x100);
          puVar5[0x15] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x118);
          puVar5[0x16] = *(undefined8 *)(lVar9 + 0x110);
          puVar5[0x17] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x128);
          puVar5[0x18] = *(undefined8 *)(lVar9 + 0x120);
          puVar5[0x19] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x78);
          puVar5[2] = *(undefined8 *)(lVar9 + 0x70);
          puVar5[3] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x138);
          puVar5[0x1a] = *(undefined8 *)(lVar9 + 0x130);
          puVar5[0x1b] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x148);
          puVar5[0x1c] = *(undefined8 *)(lVar9 + 0x140);
          puVar5[0x1d] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x158);
          puVar5[0x1e] = *(undefined8 *)(lVar9 + 0x150);
          puVar5[0x1f] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x168);
          puVar5[0x20] = *(undefined8 *)(lVar9 + 0x160);
          puVar5[0x21] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x88);
          puVar5[4] = *(undefined8 *)(lVar9 + 0x80);
          puVar5[5] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x178);
          puVar5[0x22] = *(undefined8 *)(lVar9 + 0x170);
          puVar5[0x23] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x188);
          puVar5[0x24] = *(undefined8 *)(lVar9 + 0x180);
          puVar5[0x25] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x198);
          puVar5[0x26] = *(undefined8 *)(lVar9 + 400);
          puVar5[0x27] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x1a8);
          puVar5[0x28] = *(undefined8 *)(lVar9 + 0x1a0);
          puVar5[0x29] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x98);
          puVar5[6] = *(undefined8 *)(lVar9 + 0x90);
          puVar5[7] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x1b8);
          puVar5[0x2a] = *(undefined8 *)(lVar9 + 0x1b0);
          puVar5[0x2b] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x1c8);
          puVar5[0x2c] = *(undefined8 *)(lVar9 + 0x1c0);
          puVar5[0x2d] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x1d8);
          puVar5[0x2e] = *(undefined8 *)(lVar9 + 0x1d0);
          puVar5[0x2f] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x1e8);
          puVar5[0x30] = *(undefined8 *)(lVar9 + 0x1e0);
          puVar5[0x31] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0xa8);
          puVar5[8] = *(undefined8 *)(lVar9 + 0xa0);
          puVar5[9] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x1f8);
          puVar5[0x32] = *(undefined8 *)(lVar9 + 0x1f0);
          puVar5[0x33] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x208);
          puVar5[0x34] = *(undefined8 *)(lVar9 + 0x200);
          puVar5[0x35] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x218);
          puVar5[0x36] = *(undefined8 *)(lVar9 + 0x210);
          puVar5[0x37] = uVar24;
          uVar24 = *(undefined8 *)(lVar9 + 0x228);
          puVar5[0x38] = *(undefined8 *)(lVar9 + 0x220);
          puVar5[0x39] = uVar24;
          puVar5 = puVar5 + 0x3c;
          piVar13 = piVar13 + 1;
        } while (piVar13 != piVar23);
      }
      local_4f0 = &local_328;
      local_328 = rglConstString<128>::vftable;
      local_320 = local_310;
      local_318 = 0;
      local_310[0] = 0;
      local_290 = 10;
      local_288 = *(undefined8 *)(param_1 + 0xf0);
      local_280 = plVar6;
      local_278 = iVar11;
      if (*(code **)(*plVar6 + 0x28) == refcount_atomic_inc) {
        LOCK();
        *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
        UNLOCK();
        _Dst = local_4d0;
      }
      else {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      uVar24 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar10 = (longlong *)rgl_render_thread_task_ctor(uVar24,&local_328);
      plVar8 = plVar10;
      local_498 = (longlong **)plVar10;
      lVar9 = DAT_180d8dce8;
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x28))(plVar10);
        lVar9 = DAT_180d8dce8;
        local_500 = plVar10;
        local_4f0 = (undefined ***)&local_500;
        (**(code **)(*plVar10 + 0x28))(plVar10);
        plVar8 = local_500;
      }
      local_500 = plVar8;
      local_4a0 = &local_500;
      puVar5 = *(undefined8 **)(*(longlong *)(lVar9 + 8) + 8);
      pcVar1 = *(code **)*puVar5;
      local_4f0 = (undefined ***)&local_4e0;
      local_4e0 = local_500;
      if (local_500 != (longlong *)0x0) {
        (**(code **)(*local_500 + 0x28))();
      }
      (*pcVar1)(puVar5,&local_4e0);
      if (local_500 != (longlong *)0x0) {
        (**(code **)(*local_500 + 0x38))();
      }
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x38))(plVar10);
      }
      local_4f0 = &local_328;
      local_328 = rglString_base::vftable;
      uVar4 = (**(code **)(*plVar6 + 0x38))(plVar6);
    }
    auVar27._0_4_ = (float)iVar19 * DAT_180b2690c;
    iVar11 = (int)auVar27._0_4_;
    if (auVar27._0_4_ <= 0.0) {
      if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar27._0_4_)) {
        auVar28._4_4_ = auVar27._0_4_;
        auVar28._0_4_ = auVar27._0_4_;
        auVar28._8_8_ = 0;
        uVar15 = movmskps(uVar4,auVar28);
        auVar27._0_4_ = (float)(int)(iVar11 + (uVar15 & 1 ^ 1));
      }
      auVar27._0_4_ = auVar27._0_4_ - fVar3;
    }
    else {
      if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar27._0_4_)) {
        auVar27._4_4_ = auVar27._0_4_;
        auVar27._8_8_ = 0;
        uVar15 = movmskps(uVar4,auVar27);
        auVar27._0_4_ = (float)(int)(iVar11 + (uVar15 & 1 ^ 1));
      }
      auVar27._0_4_ = auVar27._0_4_ + fVar3;
    }
    lVar9 = 0;
    local_f8 = rglConstString<32>::vftable;
    local_f0 = local_e0;
    local_e0[0] = '\0';
    local_e8 = 0x11;
    strcpy_s(local_e0,0x20,"lights_pos_radius");
    local_520 = 8;
    local_528 = 1;
    local_530 = 0;
    local_540 = 0x10;
    local_548 = 0x22;
    local_550 = 3;
    local_558 = 0x21;
    local_538 = (int)auVar27._0_4_ << 7;
    puVar5 = (undefined8 *)
             gpu_buffer_pool_acquire(extraout_XMM0_Qa_03,&local_468,
                           *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0xc0),&local_f8);
    uVar24 = *puVar5;
    *puVar5 = 0;
    local_470 = *(longlong **)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0xf8) = uVar24;
    uVar24 = extraout_XMM0_Qa_04;
    if (local_470 != (longlong *)0x0) {
      uVar24 = (**(code **)(*local_470 + 0x38))();
    }
    if (local_468 != (longlong *)0x0) {
      uVar24 = (**(code **)(*local_468 + 0x38))();
    }
    local_f8 = rglString_base::vftable;
    local_458 = (longlong *)0x0;
    plVar6 = (longlong *)render_resource_buffer_init(uVar24,&local_4a8,(ulonglong)plVar20 & 0xffffffff);
    plVar20 = (longlong *)*plVar6;
    *plVar6 = 0;
    local_460 = 0;
    local_458 = plVar20;
    if (local_4a8 != (undefined ***)0x0) {
      (*(code *)(*local_4a8)[7])();
    }
    lVar21 = plVar20[2];
    lVar17 = (longlong)iVar19;
    if (3 < lVar17) {
      puVar12 = (undefined4 *)(lVar21 + 8);
      do {
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + lVar9 * 8);
        puVar12[-2] = *(undefined4 *)(lVar2 + 0x230);
        puVar12[-1] = *(undefined4 *)(lVar2 + 0x234);
        *puVar12 = *(undefined4 *)(lVar2 + 0x238);
        puVar12[1] = *(undefined4 *)(lVar2 + 0xc);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + 8 + lVar9 * 8);
        puVar12[2] = *(undefined4 *)(lVar2 + 0x230);
        puVar12[3] = *(undefined4 *)(lVar2 + 0x234);
        puVar12[4] = *(undefined4 *)(lVar2 + 0x238);
        puVar12[5] = *(undefined4 *)(lVar2 + 0xc);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x10 + lVar9 * 8);
        puVar12[6] = *(undefined4 *)(lVar2 + 0x230);
        puVar12[7] = *(undefined4 *)(lVar2 + 0x234);
        puVar12[8] = *(undefined4 *)(lVar2 + 0x238);
        puVar12[9] = *(undefined4 *)(lVar2 + 0xc);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x18 + lVar9 * 8);
        puVar12[10] = *(undefined4 *)(lVar2 + 0x230);
        puVar12[0xb] = *(undefined4 *)(lVar2 + 0x234);
        puVar12[0xc] = *(undefined4 *)(lVar2 + 0x238);
        puVar12[0xd] = *(undefined4 *)(lVar2 + 0xc);
        lVar9 = lVar9 + 4;
        puVar12 = puVar12 + 0x10;
      } while (lVar9 < lVar17 + -3);
    }
    if (lVar9 < lVar17) {
      puVar12 = (undefined4 *)(lVar21 + 8 + lVar9 * 0x10);
      do {
        lVar21 = *(longlong *)(*(longlong *)(param_1 + 200) + lVar9 * 8);
        puVar12[-2] = *(undefined4 *)(lVar21 + 0x230);
        puVar12[-1] = *(undefined4 *)(lVar21 + 0x234);
        *puVar12 = *(undefined4 *)(lVar21 + 0x238);
        puVar12[1] = *(undefined4 *)(lVar21 + 0xc);
        lVar9 = lVar9 + 1;
        puVar12 = puVar12 + 4;
      } while (lVar9 < lVar17);
    }
    local_4f0 = &local_248;
    local_248 = rglConstString<128>::vftable;
    local_240 = local_230;
    local_238 = 0;
    local_230[0] = 0;
    local_1b0 = 10;
    local_1a8 = *(undefined8 *)(param_1 + 0xf8);
    local_198 = iVar19 << 4;
    local_1a0 = plVar20;
    if (*(code **)(*plVar20 + 0x28) == refcount_atomic_inc) {
      LOCK();
      *(int *)(plVar20 + 1) = (int)plVar20[1] + 1;
      UNLOCK();
      _Dst = local_4d0;
    }
    else {
      (**(code **)(*plVar20 + 0x28))(plVar20);
    }
    uVar24 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    plVar8 = (longlong *)rgl_render_thread_task_ctor(uVar24,&local_248);
    plVar6 = plVar8;
    local_430 = (undefined ***)plVar8;
    lVar9 = DAT_180d8dce8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
      lVar9 = DAT_180d8dce8;
      local_4f8 = plVar8;
      local_498 = &local_4f8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      plVar6 = local_4f8;
    }
    local_4f8 = plVar6;
    local_4f0 = (undefined ***)&local_4f8;
    puVar5 = *(undefined8 **)(*(longlong *)(lVar9 + 8) + 8);
    pcVar1 = *(code **)*puVar5;
    local_498 = &local_4d8;
    local_4d8 = local_4f8;
    if (local_4f8 != (longlong *)0x0) {
      (**(code **)(*local_4f8 + 0x28))();
    }
    (*pcVar1)(puVar5,&local_4d8);
    if (local_4f8 != (longlong *)0x0) {
      (**(code **)(*local_4f8 + 0x38))();
    }
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
    local_430 = &local_248;
    local_248 = rglString_base::vftable;
    (**(code **)(*plVar20 + 0x38))(plVar20);
    if (_Dst != (int *)0x0) {
      FUN_18074b280(_Dst);
    }
  }
  return;
}



