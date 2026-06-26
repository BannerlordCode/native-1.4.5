/* Module 70: address range 0x180688be0 .. 0x18069def0 */
/* 174 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180688be0 @ 0x180688be0 */

ulonglong FUN_180688be0(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2f;
  
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
  uVar10 = 0;
  if (-1 < *(int *)(lVar7 + 0xee4)) {
    lVar7 = *(longlong *)(lVar7 + 0xef0);
    if ((*(uint *)((longlong)*(int *)(lVar7 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar7 + 0xd0)) >>
         0x1c & 1) != 0) {
      uVar10 = DAT_180b26c6c;
    }
  }
  if (((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) &&
     (*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) != 2)) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  lVar7 = param_1 + 0x130;
  uVar9 = FUN_1806953b0(lVar7,param_2);
  local_54 = 0xffffffff;
  local_40 = DAT_180b26e1c;
  local_34 = DAT_180b26c00;
  local_38 = DAT_180b27614;
  local_50 = 0;
  local_48 = 0;
  local_2f = 0x10000;
  local_58 = 1;
  if (param_2 != (undefined4 *)0x0) {
    local_54 = param_2[3];
  }
  local_44 = uVar10;
  local_3c = uVar9;
  local_30 = uVar8;
  uVar5 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x1e8),&local_58);
  if ((char)uVar5 == '\0') {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x15c) = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_1 + 0x164) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x16c) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x174) = uVar3;
    *(undefined8 *)(param_1 + 0x17c) = *(undefined8 *)(param_2 + 0x1e);
    *(undefined4 *)(param_1 + 0x184) = param_2[0x20];
    uVar3 = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_1 + 0x1b4) = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x1bc) = uVar3;
    uVar10 = param_2[0x31];
    uVar1 = param_2[0x32];
    uVar2 = param_2[0x33];
    *(undefined4 *)(param_1 + 0x1c4) = param_2[0x30];
    *(undefined4 *)(param_1 + 0x1c8) = uVar10;
    *(undefined4 *)(param_1 + 0x1cc) = uVar1;
    *(undefined4 *)(param_1 + 0x1d0) = uVar2;
    *(undefined8 *)(param_1 + 0x1d4) = *(undefined8 *)(param_2 + 0x34);
    uVar10 = param_2[0x36];
    *(undefined4 *)(param_1 + 0x1e0) = uVar9;
    *(undefined4 *)(param_1 + 0x1dc) = uVar10;
    *(undefined4 *)(param_1 + 500) = 7;
    iVar4 = FUN_180694b80(lVar7,*param_2,0);
    *(int *)(param_1 + 0x200) = iVar4;
    if (iVar4 != -1) {
      FUN_180694de0(lVar7);
    }
    *(undefined4 *)(param_1 + 0x208) = 0;
    plVar6 = (longlong *)(ulonglong)(DAT_180da11d4 - 2U);
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1e8) + 0xac8);
      if ((plVar6 != (longlong *)0x0) && (lVar7 = *plVar6, lVar7 != 0)) {
        plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1e8) + 0xab8);
        *(float *)(param_1 + 0x208) =
             (float)(plVar6[0x208c6c] - *(longlong *)(lVar7 + 0x28)) * DAT_180b26804;
      }
    }
    uVar5 = CONCAT71((int7)((ulonglong)plVar6 >> 8),1);
  }
  return uVar5;
}




/* FUN_180688e30 @ 0x180688e30 */

undefined1 FUN_180688e30(longlong param_1,int param_2,char param_3)

{
  short sVar1;
  uint uVar2;
  longlong *plVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar7 = (longlong)param_2;
  if (param_3 != '\0') {
    return 3;
  }
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
  if ((((int)plVar3[lVar7 * 9 + 0x48e] != -1) &&
      (uVar2 = *(uint *)((longlong)(int)plVar3[lVar7 * 9 + 0x48e] * 0x68 + 0x58 + DAT_180da4e50),
      uVar2 < 0x20)) && ((0x90100000U >> (uVar2 & 0x1f) & 1) != 0)) {
    lVar6 = (longlong)*(short *)(plVar3[lVar7 * 9 + 0x490] + 0x7e) * 0x68 + DAT_180da4bc0;
    fVar8 = *(float *)(lVar6 + 0x28);
    fVar11 = *(float *)(lVar6 + 0x24);
    fVar9 = *(float *)(lVar6 + 0x20);
    if (((plVar3[lVar7 * 9 + 0x491] != 0) &&
        (fVar10 = *(float *)((longlong)plVar3 + lVar7 * 0x48 + 0x24ac), 0.0 < fVar10)) &&
       (sVar1 = *(short *)(plVar3[lVar7 * 9 + 0x491] + 0x7e),
       *(short *)(plVar3[lVar7 * 9 + 0x490] + 0x7e) != sVar1)) {
      lVar6 = (longlong)sVar1 * 0x68;
      fVar8 = (*(float *)(lVar6 + 0x28 + DAT_180da4bc0) - fVar8) * fVar10 + fVar8;
      fVar11 = (*(float *)(lVar6 + 0x24 + DAT_180da4bc0) - fVar11) * fVar10 + fVar11;
      fVar9 = (*(float *)(lVar6 + 0x20 + DAT_180da4bc0) - fVar9) * fVar10 + fVar9;
    }
    fVar10 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,param_2);
    if ((*(float *)(plVar3[lVar7 * 0x236 + 0x23] + 0x2c) <= DAT_180b26a2c) ||
       ((fVar8 <= fVar10 &&
        (fVar8 <= *(float *)(plVar3[lVar7 * 0x236 + 0x23] + 0x2c) + DAT_180b26820)))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((!bVar4) || (fVar10 < fVar9)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if ((bVar4) && (fVar11 <= fVar10)) {
      return 3;
    }
    if (bVar5) {
      return 2;
    }
    return bVar4;
  }
  return false;
}




/* FUN_180689020 @ 0x180689020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180689020(undefined8 *param_1,float param_2,float *param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  undefined4 local_res8;
  undefined4 uStackX_c;
  undefined1 local_68 [96];
  
  fVar5 = param_3[2];
  fVar7 = *param_3 * *param_3 + param_3[1] * param_3[1];
  fVar9 = param_2 * param_2;
  fVar10 = SQRT(fVar7);
  fVar7 = (fVar9 * fVar9 - fVar7 * _DAT_180b273ac) - fVar9 * _DAT_180b272b0 * fVar5;
  if ((fVar10 <= DAT_180b268a0) || (fVar7 <= DAT_180b268a0)) {
    fVar7 = fVar5 * fVar5 + DAT_180b267ec;
    auVar8 = rsqrtss(ZEXT416((uint)fVar7),ZEXT416((uint)fVar7));
    fVar9 = auVar8._0_4_;
    fVar7 = _DAT_180b27fa0 * fVar9 * (_DAT_180b28510 - fVar7 * fVar9 * fVar9);
    uVar6 = CONCAT44(fVar7 * DAT_180b268a0,fVar5 * fVar7);
  }
  else {
    fVar5 = atanf((SQRT(fVar7) - fVar9) * (DAT_180b27600 / fVar10));
    uVar6 = FUN_1809dd4e0(fVar5);
  }
  local_res8 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uStackX_c = (undefined4)uVar6;
  uVar6 = *(undefined8 *)param_3;
  uVar2 = *(undefined8 *)(param_3 + 2);
  puVar4 = (undefined8 *)
           FUN_180689220(local_68,param_2,param_3,param_4,CONCAT44(uStackX_c,local_res8),param_5,
                         DAT_180b26a0c);
  uVar3 = puVar4[1];
  uVar1 = *(undefined4 *)(puVar4 + 2);
  *param_1 = *puVar4;
  param_1[1] = uVar3;
  *(undefined4 *)(param_1 + 2) = uVar1;
  if (param_5 * param_5 < *(float *)(param_1 + 1)) {
    *(undefined8 *)param_3 = uVar6;
    *(undefined8 *)(param_3 + 2) = uVar2;
    puVar4 = (undefined8 *)
             FUN_180689220(local_68,param_2,param_3,param_4,CONCAT44(uStackX_c,local_res8),param_5,0
                          );
    uVar6 = puVar4[1];
    uVar1 = *(undefined4 *)(puVar4 + 2);
    *param_1 = *puVar4;
    param_1[1] = uVar6;
    *(undefined4 *)(param_1 + 2) = uVar1;
  }
  return param_1;
}




/* FUN_180689220 @ 0x180689220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180689220(undefined8 *param_1,float param_2,float *param_3,undefined4 param_4,undefined8 param_5
             ,float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined8 local_res8;
  undefined1 local_e8 [192];
  
  fVar1 = param_3[1];
  fVar2 = *param_3;
  local_res8 = param_5;
  fVar3 = param_3[2];
  if (param_7 <= 0.0) {
    fVar13 = DAT_180b27584;
    if ((float)param_5 != 0.0) {
      fVar13 = param_5._4_4_ / (float)param_5;
    }
    fVar13 = atanf(fVar13);
    param_7 = (DAT_180b26f54 - fVar13) * DAT_180b26b00;
  }
  uVar10 = DAT_180b28980;
  fVar9 = DAT_180b26e40;
  fVar8 = DAT_180b26dcc;
  fVar7 = DAT_180b26c6c;
  fVar6 = DAT_180b26854;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0x7149f2ca;
  *param_1 = PTR_180ae1378;
  fVar20 = (float)param_5;
  fVar13 = param_5._4_4_;
  do {
    uVar15 = param_5;
    if ((fVar3 <= 0.0) || (0.0 < fVar13)) {
      puVar12 = (undefined4 *)
                FUN_18065e850(local_e8,CONCAT44(fVar3,SQRT(fVar2 * fVar2 + fVar1 * fVar1)),
                              CONCAT44(fVar13 * param_2,fVar20 * param_2),param_4);
      uVar5 = puVar12[1];
      fVar14 = (float)puVar12[2];
      fVar19 = (float)puVar12[3];
      uVar4 = puVar12[4];
      fVar11 = param_5._4_4_;
      if ((float)((uint)fVar19 & DAT_180b28950) <= param_6) {
        *(undefined4 *)param_1 = *puVar12;
        *(undefined4 *)((longlong)param_1 + 4) = uVar5;
        *(float *)(param_1 + 1) = fVar14;
        *(float *)((longlong)param_1 + 0xc) = fVar19;
        *(undefined4 *)(param_1 + 2) = uVar4;
        local_res8._4_4_ = param_5._4_4_;
        break;
      }
      if (fVar14 < *(float *)(param_1 + 1)) {
        *(undefined4 *)param_1 = *puVar12;
        *(undefined4 *)((longlong)param_1 + 4) = uVar5;
        *(float *)(param_1 + 1) = fVar14;
        *(float *)((longlong)param_1 + 0xc) = fVar19;
        local_res8 = param_5;
        *(undefined4 *)(param_1 + 2) = uVar4;
      }
      fVar14 = (float)param_5;
      if (0.0 <= fVar19) {
        uVar16 = FUN_1809dd4e0((uint)param_7 ^ uVar10);
        fVar17 = (float)((ulonglong)uVar16 >> 0x20);
        fVar19 = fVar17 * fVar20 - (float)uVar16 * fVar13;
        fVar13 = fVar17 * fVar13 + (float)uVar16 * fVar20;
        param_5 = CONCAT44(fVar13,fVar19);
        while ((fVar20 = fVar19, fVar19 <= 0.0 &&
               (param_7 = param_7 * fVar7, fVar20 = fVar14, fVar13 = fVar11, param_5 = uVar15,
               fVar6 < param_7))) {
          uVar16 = FUN_1809dd4e0((uint)param_7 ^ uVar10);
          fVar20 = (float)((ulonglong)uVar16 >> 0x20);
          fVar13 = fVar20 * fVar11 + (float)uVar16 * fVar14;
          fVar19 = fVar20 * fVar14 - (float)uVar16 * fVar11;
          param_5 = CONCAT44(fVar13,fVar19);
        }
      }
      else {
        uVar16 = FUN_1809dd4e0(param_7);
        fVar17 = (float)((ulonglong)uVar16 >> 0x20);
        fVar19 = fVar17 * fVar20 - (float)uVar16 * fVar13;
        fVar13 = (float)uVar16 * fVar20 + fVar17 * fVar13;
        param_5 = CONCAT44(fVar13,fVar19);
        while ((fVar20 = fVar19, fVar19 <= 0.0 &&
               (param_7 = param_7 * fVar7, fVar20 = fVar14, fVar13 = fVar11, param_5 = uVar15,
               fVar6 < param_7))) {
          uVar16 = FUN_1809dd4e0(param_7);
          fVar13 = (float)((ulonglong)uVar16 >> 0x20);
          fVar19 = fVar13 * fVar14 - (float)uVar16 * fVar11;
          fVar13 = fVar13 * fVar11 + (float)uVar16 * fVar14;
          param_5 = CONCAT44(fVar13,fVar19);
        }
      }
      fVar14 = fVar13 * fVar13 + fVar20 * fVar20;
      if ((fVar14 <= fVar8) || (fVar9 <= fVar14)) {
        auVar18 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar19 = auVar18._0_4_;
        fVar14 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar14 * fVar19 * fVar19);
        fVar20 = fVar20 * fVar14;
        fVar13 = fVar13 * fVar14;
        goto LAB_18068967b;
      }
    }
    else {
      uVar15 = FUN_1809dd4e0(param_7);
      fVar19 = (float)((ulonglong)uVar15 >> 0x20);
      fVar14 = (float)uVar15 * fVar20;
      fVar20 = fVar19 * fVar20 - (float)uVar15 * fVar13;
      fVar13 = fVar19 * fVar13 + fVar14;
      param_5 = CONCAT44(fVar13,fVar20);
      fVar14 = fVar20 * fVar20 + fVar13 * fVar13;
      if ((fVar14 <= fVar8) || (fVar9 <= fVar14)) {
        auVar18 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar19 = auVar18._0_4_;
        fVar14 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar14 * fVar19 * fVar19);
        fVar20 = fVar20 * fVar14;
        fVar13 = fVar13 * fVar14;
LAB_18068967b:
        param_5 = CONCAT44(fVar13,fVar20);
      }
    }
    param_7 = param_7 * fVar7;
  } while (fVar6 < param_7);
  param_3[2] = local_res8._4_4_;
  FUN_1801f1eb0(param_3);
  return param_1;
}




/* FUN_180689710 @ 0x180689710 */

void FUN_180689710(longlong param_1)

{
  FUN_180694690(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  return;
}




/* FUN_180689740 @ 0x180689740 */

void FUN_180689740(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x128);
  lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0xad8) + 0xee8);
  if (lVar3 == 0) {
    uVar4 = *(uint *)(*(longlong *)(lVar2 + 0x888) + 0x2110) >> 10 & 1;
  }
  else {
    uVar4 = *(uint *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar3 + 0xd0));
  }
  *(longlong *)(*(longlong *)(lVar2 + 0x588) + 0x2548) =
       (longlong)(int)uVar4 * 0x170 + DAT_180da4ce0;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xef0);
  if (lVar3 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(undefined4 *)
             ((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar3 + 0xd0));
  }
  bVar1 = *(byte *)(lVar2 + 0x346c);
  if ((bVar1 & 0x40) != 0) {
    FUN_1806521a0(lVar2,4,lVar2,uVar5);
    return;
  }
  if ((char)bVar1 < '\0') {
    FUN_1806521a0(lVar2,5,lVar2,uVar5);
    return;
  }
  if ((bVar1 & 0x28) == 0) {
    FUN_1806521a0(lVar2,bVar1 >> 3 & 2,lVar2,uVar5);
    return;
  }
  FUN_1806521a0(lVar2,(bVar1 & 0x10 | 8) >> 3,lVar2,uVar5);
  return;
}




/* FUN_180689850 @ 0x180689850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180689850(undefined8 param_1,longlong param_2,int param_3,float param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  float local_6c;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58;
  undefined4 local_57;
  
  lVar6 = 0;
  if (param_3 == 10) {
    if ((*(longlong *)(param_2 + 0x2a8) == 0) ||
       (iVar1 = *(int *)(*(longlong *)(param_2 + 0x2a8) + 0x10), iVar1 == -1)) goto LAB_180689b03;
    fVar9 = *(float *)(*(longlong *)(param_2 + 0x588) + 0x24f4);
    iVar2 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_2 + 0x588) + 0xc0),
                          iVar1,param_4,0xfffffffffffffffe);
    iVar2 = *(int *)(DAT_180da4c58 + (longlong)iVar2 * 4);
    lVar4 = lVar6;
    if (iVar2 != -1) {
      lVar4 = *(longlong *)(DAT_180da4c78 + (longlong)iVar2 * 8);
    }
    local_80._4_4_ = iVar1;
    if ((*(uint *)(lVar4 + 0x1d0) >> 0x14 & 1) == 0) {
      local_6c = 0.0;
    }
    else {
      local_6c = DAT_180b269d0;
      if ((DAT_180b269d0 <= fVar9) && (local_6c = fVar9, DAT_180b26db4 <= fVar9)) {
        local_6c = DAT_180b26db4;
      }
    }
    goto LAB_180689a59;
  }
  if ((((param_3 - 9U & 0xfffffff7) != 0) || (*(longlong *)(param_2 + 0x2a8) == 0)) ||
     (iVar1 = *(int *)(*(longlong *)(param_2 + 0x2a8) + 0x14), iVar1 == -1)) goto LAB_180689b03;
  iVar2 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_2 + 0x588) + 0xc0),iVar1,
                        param_4,0xfffffffffffffffe);
  iVar2 = *(int *)(DAT_180da4c58 + (longlong)iVar2 * 4);
  lVar4 = lVar6;
  if (iVar2 != -1) {
    lVar4 = *(longlong *)(DAT_180da4c78 + (longlong)iVar2 * 8);
  }
  if (*(int *)(lVar4 + 0x1ec) == -1) goto LAB_180689b03;
  fVar9 = *(float *)(*(longlong *)(param_2 + 0x588) + 0x24f4);
  local_80._4_4_ = iVar1;
  if ((*(uint *)(lVar4 + 0x1d0) >> 0x14 & 1) == 0) {
    fVar10 = DAT_180da5170 + param_4;
    lVar5 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_2 + 0x588) + 0xc0));
    fVar9 = *(float *)(lVar4 + 0x188) - *(float *)(lVar4 + 0x1e8);
    fVar9 = (fVar10 - fVar9) / ((*(float *)(lVar5 + 0x188) - *(float *)(lVar5 + 0x1e8)) - fVar9);
    local_6c = DAT_180b269d0;
    if (DAT_180b269d0 <= fVar9) goto LAB_180689a4b;
  }
  else if (((DAT_180da11d4 == 1) || (local_6c = fVar9, DAT_180da11d4 == 4)) &&
          (local_6c = DAT_180b269d0, DAT_180b269d0 <= fVar9)) {
LAB_180689a4b:
    local_6c = fVar9;
    if (DAT_180b26db4 <= fVar9) {
      local_6c = DAT_180b26db4;
    }
  }
LAB_180689a59:
  local_80 = (undefined **)CONCAT44(local_80._4_4_,1);
  local_57 = 0x10000;
  local_68 = CONCAT44(_UNK_180b27f34,_DAT_180b27f30);
  uStack_60 = _UNK_180b27f38;
  uStack_5c = _UNK_180b27f3c;
  local_70 = 0;
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    lVar6 = 0x80000000;
  }
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    local_58 = 1;
  }
  else {
    local_58 = 0;
  }
  local_78 = (char *)lVar6;
  FUN_1805ff4f0(param_2,&local_80);
  if ((0.0 < param_4) &&
     ((float)((&DAT_180d9d9c0)[*(int *)(param_2 + 0x248)] - *(longlong *)(param_2 + 0x240)) *
      _DAT_180b275c0 < param_4)) {
    *(longlong *)(param_2 + 0x240) =
         (&DAT_180d9d9c0)[*(int *)(param_2 + 0x248)] - (longlong)(param_4 * DAT_180b2778c);
  }
LAB_180689b03:
  uVar8 = *(uint *)(param_2 + 0x918) << 0xd ^ *(uint *)(param_2 + 0x918);
  uVar8 = uVar8 >> 0x11 ^ uVar8;
  uVar8 = uVar8 << 5 ^ uVar8;
  *(uint *)(param_2 + 0x918) = uVar8;
  if ((((float)(uVar8 - 1) * DAT_180b2679c < DAT_180b26a90) && (DAT_180da11d4 != 1)) &&
     (DAT_180da11d4 != 4)) {
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x48) < DAT_180e58f98) &&
       (_Init_thread_header(&DAT_180e58f98), DAT_180e58f98 == -1)) {
      local_80 = rglVarString::vftable;
      local_68 = 0;
      local_78 = (char *)0x0;
      local_70 = 0;
      pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar7 = '\0';
      local_78 = pcVar7;
      uVar3 = FUN_18074b310(pcVar7);
      *(undefined4 *)pcVar7 = s_Grunt_180b1eab8._0_4_;
      *(undefined2 *)(pcVar7 + 4) = s_Grunt_180b1eab8._4_2_;
      local_70 = 5;
      local_68._0_4_ = uVar3;
      DAT_180e58f9c = FUN_180649120(&DAT_180da4db0,&local_80);
      local_80 = rglVarString::vftable;
      FUN_18074b280(pcVar7);
      local_78 = (char *)0x0;
      local_68 = (ulonglong)local_68._4_4_ << 0x20;
      local_80 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58f98);
    }
    FUN_1805e6d10(param_2,DAT_180e58f9c);
  }
  return;
}




/* FUN_180689c70 @ 0x180689c70 */

ulonglong FUN_180689c70(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = *(ulonglong *)((longlong)(int)param_1[0x1e] * 0xa0 + 0x50 + param_1[0x1a]);
  uVar2 = uVar1 >> 8;
  if ((uVar2 & 1) != 0) {
    return CONCAT71((uint7)(uVar1 >> 0x10),0 < (short)param_1[1]);
  }
  if ((((uVar1 >> 1 & 1) != 0) && (uVar2 = *param_1, uVar2 != 0)) && (0 < *(short *)(uVar2 + 8))) {
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_180689cc0 @ 0x180689cc0 */

void FUN_180689cc0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
  FUN_180694690(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  return;
}




/* FUN_180689d00 @ 0x180689d00 */

void FUN_180689d00(longlong param_1,int param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  int local_res8;
  int local_res10 [2];
  undefined4 local_68 [2];
  ulonglong local_60;
  
  lVar5 = (longlong)param_2 * 0x228 + *(longlong *)(param_1 + 0x20);
  if (*(char *)(lVar5 + 0x224) == '\0') {
    uVar8 = *(longlong *)(lVar5 + 0x208) - *(longlong *)(lVar5 + 0x200) >> 3;
  }
  else {
    uVar8 = (ulonglong)*(uint *)(lVar5 + 0x220);
  }
  local_60 = uVar8;
  FUN_18068d1f0(param_1,uVar8 & 0xffffffff,local_res10,local_68);
  local_res8 = 0;
  bVar1 = true;
  iVar3 = local_res10[0];
  if (0 < local_res10[0]) {
    do {
      if (!bVar1) {
        return;
      }
      bVar1 = false;
      if (0 < (int)uVar8) {
        lVar7 = 0;
        uVar6 = uVar8 & 0xffffffff;
        do {
          lVar4 = lVar5;
          if (*(char *)(lVar5 + 0x224) == '\0') {
            lVar4 = *(longlong *)(lVar5 + 0x200);
          }
          lVar4 = *(longlong *)(lVar7 + lVar4);
          *(undefined4 *)(lVar4 + 0x50) = *(undefined4 *)(lVar4 + 0x58);
          *(undefined4 *)(lVar4 + 0x54) = *(undefined4 *)(lVar4 + 0x5c);
          cVar2 = FUN_18068ad90(param_1,lVar4,param_4,param_3,local_68[0],param_5,param_6);
          if ((bVar1) || (cVar2 != '\0')) {
            bVar1 = true;
          }
          lVar7 = lVar7 + 8;
          uVar6 = uVar6 - 1;
          uVar8 = local_60;
          iVar3 = local_res10[0];
        } while (uVar6 != 0);
      }
      local_res8 = local_res8 + 1;
    } while (local_res8 < iVar3);
  }
  return;
}




/* FUN_180689e90 @ 0x180689e90 */

void FUN_180689e90(longlong param_1,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  
  lVar3 = (longlong)param_2 * 0x228 + *(longlong *)(param_1 + 0x20);
  if (*(char *)(lVar3 + 0x224) == '\0') {
    iVar9 = (int)(*(longlong *)(lVar3 + 0x208) - *(longlong *)(lVar3 + 0x200) >> 3);
  }
  else {
    iVar9 = *(int *)(lVar3 + 0x220);
  }
  iVar9 = iVar9 + -1;
  iVar8 = 0;
  do {
    cVar1 = *(char *)(lVar3 + 0x224);
    while( true ) {
      lVar7 = (longlong)iVar8 * 8;
      lVar4 = lVar3;
      if (cVar1 == '\0') {
        lVar4 = *(longlong *)(lVar3 + 0x200);
      }
      if ((*(short *)(*(longlong *)(lVar7 + lVar4) + 0x36) < 0) || (iVar9 <= iVar8)) break;
      iVar8 = iVar8 + 1;
    }
    while( true ) {
      lVar4 = (longlong)iVar9 * 8;
      lVar5 = lVar3;
      if (cVar1 == '\0') {
        lVar5 = *(longlong *)(lVar3 + 0x200);
      }
      if (iVar9 <= iVar8) {
        return;
      }
      if (-1 < *(short *)(*(longlong *)(lVar4 + lVar5) + 0x36)) break;
      iVar9 = iVar9 + -1;
    }
    lVar5 = lVar3;
    if (cVar1 == '\0') {
      lVar5 = *(longlong *)(lVar3 + 0x200);
    }
    uVar2 = *(undefined8 *)(lVar7 + lVar5);
    lVar5 = lVar3;
    if (cVar1 == '\0') {
      lVar5 = *(longlong *)(lVar3 + 0x200);
    }
    lVar6 = lVar3;
    if (cVar1 == '\0') {
      lVar6 = *(longlong *)(lVar3 + 0x200);
    }
    *(undefined8 *)(lVar7 + lVar6) = *(undefined8 *)(lVar4 + lVar5);
    lVar7 = lVar3;
    if (*(char *)(lVar3 + 0x224) == '\0') {
      lVar7 = *(longlong *)(lVar3 + 0x200);
    }
    *(undefined8 *)(lVar4 + lVar7) = uVar2;
  } while( true );
}




/* FUN_180689fb0 @ 0x180689fb0 */

void FUN_180689fb0(longlong *param_1,float param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,int param_7)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulonglong local_res8;
  float local_res10 [2];
  undefined8 local_res18;
  undefined8 uVar27;
  undefined8 **ppuVar28;
  uint local_124;
  int local_120;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  longlong *local_100;
  float *pfStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  longlong local_d0;
  longlong local_c8;
  undefined8 *local_c0 [2];
  code *local_b0;
  code *local_a8;
  undefined8 *local_a0 [2];
  code *local_90;
  code *local_88;
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  iVar8 = (int)param_1[0x171];
  if (0 < iVar8) {
    lVar9 = param_1[1];
    pvVar6 = (void *)*param_1;
    uVar13 = (ulonglong)param_7;
    local_res10[0] = param_2;
    local_res18 = param_3;
    if ((ulonglong)(lVar9 - (longlong)pvVar6 >> 2) < uVar13) {
      vector_resize_4byte(param_1,uVar13);
      lVar9 = param_1[1];
      pvVar6 = (void *)*param_1;
    }
    pvVar6 = memset(pvVar6,-1,lVar9 - (longlong)pvVar6 & 0xfffffffffffffffc);
    auVar25._0_4_ = DAT_180b26b00;
    fVar4 = DAT_180b267c8;
    auVar23._0_4_ = (float)iVar8 * DAT_180b26b00;
    iVar7 = (int)auVar23._0_4_;
    if (auVar23._0_4_ <= 0.0) {
      if ((iVar7 != -0x80000000) && ((float)iVar7 != auVar23._0_4_)) {
        auVar24._4_4_ = auVar23._0_4_;
        auVar24._0_4_ = auVar23._0_4_;
        auVar24._8_8_ = 0;
        movmskps((int)pvVar6,auVar24);
      }
    }
    else if ((iVar7 != -0x80000000) && ((float)iVar7 != auVar23._0_4_)) {
      auVar23._4_4_ = auVar23._0_4_;
      auVar23._8_8_ = 0;
      movmskps((int)pvVar6,auVar23);
    }
    pfStack_f8 = local_res10;
    local_f0 = &local_res18;
    local_e0 = (undefined8 *)param_5;
    puStack_d8 = &param_6;
    local_b0 = FUN_18068cd80;
    local_a8 = FUN_18068ccd0;
    local_100 = param_1;
    uStack_e8 = param_4;
    local_c0[0] = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
    *local_c0[0] = local_100;
    local_c0[0][1] = pfStack_f8;
    *(undefined4 *)(local_c0[0] + 2) = (undefined4)local_f0;
    *(undefined4 *)((longlong)local_c0[0] + 0x14) = local_f0._4_4_;
    *(undefined4 *)(local_c0[0] + 3) = (undefined4)uStack_e8;
    *(undefined4 *)((longlong)local_c0[0] + 0x1c) = uStack_e8._4_4_;
    local_c0[0][4] = local_e0;
    local_c0[0][5] = puStack_d8;
    ppuVar28 = local_c0;
    uVar27 = 0xffffffffffffffff;
    FUN_1801f1f90();
    uVar18 = 0;
    iVar7 = 0;
    uVar12 = uVar18;
    if (0 < iVar8) {
      do {
        lVar9 = (ulonglong)(uint)((int)uVar12 + (int)(uVar12 >> 6) * -0x40) * 100;
        sVar2 = *(short *)(param_1[(uVar12 >> 6) + 0x172] + 0x36 + lVar9);
        if (-1 < sVar2) {
          lVar15 = (longlong)sVar2;
          lVar20 = (longlong)*(short *)(param_1[(uVar12 >> 6) + 0x172] + 0x34 + lVar9);
          lVar9 = lVar20 * 4;
          lVar21 = *param_1;
          iVar19 = *(int *)(lVar21 + lVar9);
          while (-1 < iVar19) {
            iVar19 = *(int *)(lVar21 + (longlong)*(int *)(lVar21 + lVar9) * 4);
            if (-1 < iVar19) {
              *(int *)(lVar21 + lVar9) = iVar19;
            }
            lVar21 = *param_1;
            lVar20 = (longlong)*(int *)(lVar21 + lVar9);
            lVar9 = lVar20 * 4;
            iVar19 = *(int *)(lVar21 + lVar9);
          }
          lVar9 = lVar15 * 4;
          iVar19 = *(int *)(lVar9 + lVar21);
          while (-1 < iVar19) {
            iVar19 = *(int *)(lVar21 + (longlong)*(int *)(lVar21 + lVar9) * 4);
            if (-1 < iVar19) {
              *(int *)(lVar21 + lVar9) = iVar19;
            }
            lVar21 = *param_1;
            lVar15 = (longlong)*(int *)(lVar21 + lVar9);
            lVar9 = lVar15 * 4;
            iVar19 = *(int *)(lVar21 + lVar9);
          }
          iVar14 = (int)lVar15;
          iVar19 = (int)lVar20;
          if (iVar19 != iVar14) {
            iVar3 = iVar14;
            if (-*(int *)(lVar21 + (longlong)iVar19 * 4) <= -*(int *)(lVar21 + (longlong)iVar14 * 4)
               ) {
              iVar3 = iVar19;
              iVar19 = iVar14;
            }
            piVar1 = (int *)(lVar21 + (longlong)iVar19 * 4);
            *piVar1 = *piVar1 + *(int *)(lVar21 + (longlong)iVar3 * 4);
            *(int *)(*param_1 + (longlong)iVar3 * 4) = iVar19;
          }
        }
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
      } while ((int)uVar11 < iVar8);
    }
    plVar10 = param_1 + 8;
    if ((ulonglong)(param_1[9] - *plVar10 >> 2) < uVar13) {
      vector_resize_4byte(plVar10,uVar13);
    }
    local_120 = 0;
    lVar9 = *param_1;
    uVar13 = uVar18;
    uVar12 = uVar18;
    uVar22 = uVar18;
    if (param_1[1] - lVar9 >> 2 != 0) {
      do {
        if (*(int *)(uVar13 + lVar9) < -1) {
          *(int *)(uVar13 + *plVar10) = (int)uVar22;
          uVar22 = (ulonglong)((int)uVar22 + 1);
        }
        else {
          *(undefined4 *)(uVar13 + *plVar10) = 0xffffffff;
        }
        local_120 = (int)uVar22;
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        lVar9 = *param_1;
        uVar13 = uVar13 + 4;
      } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(param_1[1] - lVar9 >> 2));
    }
    uVar22 = (ulonglong)local_120;
    lVar21 = param_1[5];
    lVar9 = param_1[4];
    uVar13 = (lVar21 - lVar9) / 0x228;
    if (uVar13 < uVar22) {
      lVar9 = FUN_18068c9a0(param_1 + 4,uVar22 - uVar13,lVar9,uVar12,uVar27,ppuVar28);
    }
    else {
      lVar15 = uVar22 * 0x228 + lVar9;
      if (lVar15 != lVar21) {
        do {
          FUN_1805e2270(lVar15);
          lVar15 = lVar15 + 0x228;
        } while (lVar15 != lVar21);
        lVar9 = param_1[4];
      }
      lVar9 = lVar9 + uVar22 * 0x228;
      param_1[5] = lVar9;
    }
    uVar5 = (undefined4)lVar9;
    uVar13 = uVar18;
    if (0 < (longlong)uVar22) {
      do {
        lVar21 = param_1[4];
        if (*(char *)(uVar13 + 0x224 + lVar21) == '\0') {
          lVar9 = *(longlong *)(uVar13 + 0x200 + lVar21);
          *(longlong *)(uVar13 + 0x208 + lVar21) = lVar9;
          *(undefined1 *)(uVar13 + 0x224 + lVar21) = 1;
        }
        uVar5 = (undefined4)lVar9;
        *(undefined4 *)(uVar13 + 0x220 + lVar21) = 0;
        uVar22 = uVar22 - 1;
        uVar13 = uVar13 + 0x228;
      } while (uVar22 != 0);
    }
    local_res8 = 0;
    local_124 = 0;
    uVar13 = uVar18;
    if (0 < iVar8) {
      do {
        lVar20 = 0;
        uVar11 = (uint)uVar13;
        lVar16 = param_1[(uVar13 >> 6) + 0x172] +
                 (ulonglong)(uVar11 + (int)(uVar13 >> 6) * -0x40) * 100;
        lVar15 = (longlong)*(short *)(lVar16 + 0x34);
        lVar9 = lVar15 * 4;
        lVar21 = *param_1;
        iVar7 = *(int *)(lVar21 + lVar9);
        while (-1 < iVar7) {
          iVar7 = *(int *)(lVar21 + (longlong)*(int *)(lVar21 + lVar9) * 4);
          if (-1 < iVar7) {
            *(int *)(lVar21 + lVar9) = iVar7;
          }
          lVar21 = *param_1;
          lVar15 = (longlong)*(int *)(lVar21 + lVar9);
          lVar9 = lVar15 * 4;
          iVar7 = *(int *)(lVar21 + lVar9);
        }
        local_118 = (longlong)(int)lVar15;
        iVar7 = *(int *)(param_1[8] + local_118 * 4);
        if (-*(int *)(lVar21 + local_118 * 4) < 2) {
          if (iVar7 != -1) {
            lVar9 = (longlong)iVar7 * 0x228 + param_1[4];
            local_110 = lVar16;
            if (*(char *)(lVar9 + 0x224) != '\0') {
              iVar7 = *(int *)(lVar9 + 0x220);
              uVar17 = iVar7 + 1;
              if ((int)uVar17 < 0x41) goto LAB_18068a642;
              FUN_18068c630(lVar9);
            }
            plVar10 = &local_110;
            goto LAB_18068a683;
          }
          if (*(char *)((longlong)param_1 + 0x284) == '\0') {
            param_1[0x4d] = param_1[0x4c];
            *(undefined1 *)((longlong)param_1 + 0x284) = 1;
          }
          *(undefined4 *)(param_1 + 0x50) = 0;
          local_d0 = lVar16;
          if (*(char *)((longlong)param_1 + 0x284) == '\0') {
            vector_push_back(param_1 + 0x4c,&local_d0);
          }
          else {
            param_1[0xc] = lVar16;
            *(int *)(param_1 + 0x50) = (int)param_1[0x50] + 1;
          }
          uVar13 = param_1[5];
          if (uVar13 < (ulonglong)param_1[6]) {
            param_1[5] = uVar13 + 0x228;
            FUN_18068c790(uVar13,param_1 + 0xc);
            lVar9 = param_1[5];
          }
          else {
            lVar9 = param_1[4];
            lVar21 = (longlong)(uVar13 - lVar9) / 0x228;
            if (lVar21 == 0) {
              lVar21 = 1;
LAB_18068a52d:
              lVar20 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar21 * 0x228,(char)param_1[7]);
              uVar13 = param_1[5];
              lVar9 = param_1[4];
            }
            else {
              lVar21 = lVar21 * 2;
              if (lVar21 != 0) goto LAB_18068a52d;
            }
            FUN_18068ce60(&local_c8,lVar9,uVar13,lVar20);
            lVar9 = local_c8;
            FUN_18068c790(local_c8,param_1 + 0xc);
            lVar9 = lVar9 + 0x228;
            lVar15 = param_1[5];
            lVar16 = param_1[4];
            if (lVar16 != lVar15) {
              do {
                FUN_1805e2270(lVar16);
                lVar16 = lVar16 + 0x228;
              } while (lVar16 != lVar15);
              lVar16 = param_1[4];
            }
            if (lVar16 != 0) {
              FUN_18074b280(lVar16);
            }
            param_1[4] = lVar20;
            param_1[5] = lVar9;
            param_1[6] = lVar21 * 0x228 + lVar20;
            uVar11 = local_124;
          }
          uVar17 = (int)local_res8 + 1;
          local_res8 = (ulonglong)uVar17;
          uVar13 = param_1[8];
          *(int *)(uVar13 + local_118 * 4) = (int)((lVar9 - param_1[4]) / 0x228) + -1;
          uVar18 = (ulonglong)uVar17;
        }
        else {
          lVar9 = (longlong)iVar7 * 0x228 + param_1[4];
          local_108 = lVar16;
          if (*(char *)(lVar9 + 0x224) != '\0') {
            iVar7 = *(int *)(lVar9 + 0x220);
            uVar17 = iVar7 + 1;
            if ((int)uVar17 < 0x41) {
LAB_18068a642:
              uVar13 = (ulonglong)uVar17;
              *(longlong *)(lVar9 + (longlong)iVar7 * 8) = lVar16;
              *(int *)(lVar9 + 0x220) = *(int *)(lVar9 + 0x220) + 1;
              goto LAB_18068a697;
            }
            FUN_18068c630(lVar9);
          }
          plVar10 = &local_108;
LAB_18068a683:
          uVar13 = vector_push_back(lVar9 + 0x200,plVar10);
          uVar18 = local_res8;
        }
LAB_18068a697:
        uVar5 = (undefined4)uVar13;
        iVar7 = (int)uVar18;
        local_124 = uVar11 + 1;
        uVar13 = (ulonglong)local_124;
      } while ((int)local_124 < iVar8);
    }
    iVar8 = 0;
    local_120 = local_120 + iVar7;
    local_118 = CONCAT44(local_118._4_4_,DAT_180b26e1c / local_res10[0]);
    if (local_120 < 5) {
      if (0 < local_120) {
        do {
          FUN_180689e90(param_1,iVar8);
          FUN_180689d00(param_1,iVar8,(undefined4)local_118,local_res18,param_5,param_6);
          iVar8 = iVar8 + 1;
        } while (iVar8 < local_120);
      }
    }
    else {
      auVar25._0_4_ = (float)local_120 * auVar25._0_4_;
      iVar8 = (int)auVar25._0_4_;
      if (auVar25._0_4_ <= 0.0) {
        if ((iVar8 != -0x80000000) && ((float)iVar8 != auVar25._0_4_)) {
          auVar26._4_4_ = auVar25._0_4_;
          auVar26._0_4_ = auVar25._0_4_;
          auVar26._8_8_ = 0;
          uVar11 = movmskps(uVar5,auVar26);
          auVar25._0_4_ = (float)(int)(iVar8 + (uVar11 & 1 ^ 1));
        }
        auVar25._0_4_ = auVar25._0_4_ - fVar4;
      }
      else {
        if ((iVar8 != -0x80000000) && ((float)iVar8 != auVar25._0_4_)) {
          auVar25._4_4_ = auVar25._0_4_;
          auVar25._8_8_ = 0;
          uVar11 = movmskps(uVar5,auVar25);
          auVar25._0_4_ = (float)(int)(iVar8 + (uVar11 & 1 ^ 1));
        }
        auVar25._0_4_ = auVar25._0_4_ + fVar4;
      }
      pfStack_f8 = (float *)&local_118;
      local_f0 = &local_res18;
      uStack_e8 = param_5;
      local_e0 = &param_6;
      local_90 = FUN_18068cbf0;
      local_88 = FUN_18068cb80;
      local_100 = param_1;
      local_a0[0] = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
      *local_a0[0] = local_100;
      local_a0[0][1] = pfStack_f8;
      *(undefined4 *)(local_a0[0] + 2) = (undefined4)local_f0;
      *(undefined4 *)((longlong)local_a0[0] + 0x14) = local_f0._4_4_;
      *(undefined4 *)(local_a0[0] + 3) = (undefined4)uStack_e8;
      *(undefined4 *)((longlong)local_a0[0] + 0x1c) = uStack_e8._4_4_;
      local_a0[0][4] = local_e0;
      FUN_1801f1f90(local_e0,0,local_120,(int)auVar25._0_4_,0xffffffffffffffff,local_a0);
    }
    LOCK();
    *(undefined4 *)(param_1 + 0x171) = 0;
    UNLOCK();
  }
  return;
}




/* FUN_18068a880 @ 0x18068a880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068a880(longlong param_1,float *param_2,undefined8 param_3,longlong param_4,
                  undefined1 param_5,longlong param_6,longlong param_7,longlong param_8)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  undefined4 extraout_XMM0_Da;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  
  lVar10 = (longlong)*(short *)(param_2 + 0xd) * 0x2c8;
  lVar11 = (longlong)*(short *)(param_2 + 0xd) * 0x230 + param_6;
  if ((param_8 == 0) || (lVar7 = param_8, (*(byte *)(lVar10 + 8 + param_8) & 1) == 0)) {
    lVar7 = param_7;
  }
  lVar10 = lVar10 + lVar7;
  fVar20 = param_2[4];
  fVar16 = 0.0;
  fVar17 = param_2[5];
  uVar8 = *(uint *)(lVar11 + 0x24);
  *(undefined1 *)(param_2 + 0x18) = 0;
  fVar13 = *(float *)(lVar10 + 0x188);
  param_2[0x16] = fVar13;
  param_2[0x14] = fVar13;
  fVar13 = fVar17 * fVar17 + fVar20 * fVar20 + DAT_180b26734;
  auVar18 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
  fVar20 = fVar20 * auVar18._0_4_;
  fVar17 = auVar18._0_4_ * fVar17;
  if ((uVar8 & 0x800) == 0) {
    fVar13 = (param_2[1] - (*(float *)(lVar10 + 0x16c) + *(float *)(lVar10 + 0x10))) * fVar20 +
             ((*(float *)(lVar10 + 0xc) + *(float *)(lVar10 + 0x168)) - *param_2) * fVar17;
  }
  else {
    *(undefined1 *)(param_2 + 0x18) = 4;
    fVar13 = 0.0;
  }
  param_2[0xe] = fVar13;
  fVar19 = DAT_180b26e1c;
  if (*(short *)((longlong)param_2 + 0x36) < 0) {
    uVar8 = *(uint *)(lVar11 + 0x24);
    param_2[0xf] = 1.0;
    if ((uVar8 & 0x800) == 0) {
      fVar16 = fVar13 * DAT_180b26d1c * fVar13 * DAT_180b27090;
    }
    param_2[0x10] = fVar16;
    param_2[0x12] = 0.0;
    param_2[0x13] = 0.0;
    param_2[0x11] = 0.0;
  }
  else {
    uVar8 = *(uint *)(lVar11 + 0x24);
    fVar14 = DAT_180b26e1c / *(float *)(lVar11 + 0x188);
    param_2[0xf] = fVar14;
    if ((uVar8 >> 0xb & 1) == 0) {
      fVar14 = fVar13 * DAT_180b26d1c * fVar13 * DAT_180b27090 * fVar14;
    }
    else {
      fVar14 = 0.0;
    }
    lVar7 = (longlong)*(short *)((longlong)param_2 + 0x36) * 0x2c8;
    param_2[0x10] = fVar14;
    param_6 = (longlong)*(short *)((longlong)param_2 + 0x36) * 0x230 + param_6;
    if ((param_8 == 0) || (lVar3 = param_8, (*(byte *)(lVar7 + 8 + param_8) & 1) == 0)) {
      lVar3 = param_7;
    }
    lVar7 = lVar7 + lVar3;
    fVar13 = *(float *)(lVar7 + 0x188);
    fVar14 = param_2[6];
    param_2[0x17] = fVar13;
    param_2[0x15] = fVar13;
    fVar13 = _DAT_180b27fa0;
    uVar5 = _UNK_180aea028;
    if ((fVar14 != 0.0) &&
       ((((*(byte *)(lVar10 + 0x40) & 1) == 0 && (*(float *)(lVar10 + 0x2c) <= 0.0)) ||
        (((*(byte *)(lVar7 + 0x40) & 1) == 0 && (*(float *)(lVar7 + 0x2c) <= 0.0)))))) {
      fVar12 = fVar14 - fVar19;
      if (((DAT_180b275dc < fVar12) && (fVar12 < DAT_180b26924)) ||
         ((DAT_180b275dc < fVar14 - DAT_180b27698 && (fVar14 - DAT_180b27698 < DAT_180b26924)))) {
        *(undefined8 *)(param_2 + 4) = _DAT_180aea020;
        *(undefined8 *)(param_2 + 6) = uVar5;
      }
      else {
        param_2[6] = 0.0;
        fVar14 = param_2[4];
        fVar15 = fVar14 * fVar14 + param_2[5] * param_2[5] + param_2[6] * param_2[6];
        auVar18 = rsqrtss(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15));
        fVar12 = auVar18._0_4_;
        fVar13 = fVar13 * fVar12 * (_DAT_180b28510 - fVar15 * fVar12 * fVar12);
        param_2[5] = fVar13 * param_2[5];
        param_2[4] = fVar13 * fVar14;
        param_2[6] = fVar13 * param_2[6];
        param_2[0xc] = fVar13 * fVar15 * param_2[0xc];
      }
    }
    uVar1 = *(uint *)(param_6 + 0x24);
    uVar9 = uVar1 & 0x800;
    if (uVar9 == 0) {
      param_2[0x11] =
           (float)((uint)((param_2[1] - (*(float *)(lVar7 + 0x16c) + *(float *)(lVar7 + 0x10))) *
                         fVar20) ^ DAT_180b28980) -
           ((*(float *)(lVar7 + 0xc) + *(float *)(lVar7 + 0x168)) - *param_2) * fVar17;
    }
    else {
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 8;
      param_2[0xe] = 0.0;
    }
    if ((*(char *)(lVar11 + 0xc3) == *(char *)(param_6 + 0xc3)) &&
       (*(char *)(lVar11 + 0xc3) != '\0')) {
      if (*(float *)(lVar7 + 0x14) - *(float *)(lVar10 + 0x14) <= 0.0) {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 0x40;
      }
      else {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 0x20;
      }
    }
    fVar20 = param_2[0x11];
    fVar19 = fVar19 / *(float *)(param_6 + 0x188);
    param_2[0x12] = fVar19;
    if (uVar9 == 0) {
      fVar16 = fVar20 * DAT_180b26d1c * fVar20 * DAT_180b27090 * fVar19;
    }
    iVar2 = *(int *)(lVar11 + 0x20c);
    uVar8 = uVar8 >> 0xb;
    param_2[0x13] = fVar16;
    if (((iVar2 < 0) || (uVar9 = *(uint *)(param_6 + 0x20c), (int)uVar9 < 0)) ||
       (((&DAT_180ad9028)[uVar9 & 7] &
        *(byte *)((longlong)((*(int *)(param_4 + 0x10448a0) >> 3) * iVar2 + ((int)uVar9 >> 3)) +
                 *(longlong *)(param_4 + 0x1044898))) == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((*(char *)(param_1 + 0x1488) == '\0') || (bVar4)) {
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 3;
    }
    else {
      cVar6 = FUN_180679c10(fVar20,lVar11,param_6,param_5);
      if (cVar6 != '\0') {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      }
      cVar6 = FUN_180679c10(extraout_XMM0_Da,param_6,lVar11);
      if (cVar6 != '\0') {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 2;
      }
    }
    if ((param_8 != 0) && (*(char *)(param_1 + 0x1489) != '\0')) {
      if (((byte)uVar8 & 1) == ((byte)(uVar1 >> 0xb) & 1)) {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 0x60;
      }
      else if ((uVar8 & 1) == 0) {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 0x40;
      }
      else {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 0x20;
      }
    }
  }
  return;
}




/* FUN_18068ad90 @ 0x18068ad90 */

undefined8
FUN_18068ad90(longlong param_1,undefined8 *param_2,longlong param_3,undefined4 param_4,float param_5
             ,longlong param_6,longlong param_7)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  float fVar4;
  uint uVar5;
  byte bVar6;
  short sVar7;
  undefined8 uVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined8 *puVar18;
  longlong lVar19;
  byte bVar20;
  ulonglong uVar21;
  longlong lVar22;
  byte bVar23;
  longlong lVar24;
  char cVar25;
  ulonglong uVar26;
  byte bVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 local_400;
  float local_3f8;
  undefined4 local_3f4;
  undefined8 local_3f0;
  uint local_3e8;
  undefined4 local_3e4;
  uint local_3e0;
  uint local_3dc;
  uint local_3d8;
  undefined4 local_3d4;
  undefined4 local_3b0;
  undefined8 local_3a8 [110];
  
  lVar17 = param_7;
  sVar7 = *(short *)((longlong)param_2 + 0x36);
  lVar24 = 5;
  bVar20 = (byte)((ushort)sVar7 >> 0xf) ^ 1;
  if (param_7 != 0) {
    lVar19 = (longlong)*(short *)((longlong)param_2 + 0x34) * 0x2c8;
    if ((*(byte *)(lVar19 + 8 + param_7) & 1) == 0) {
      lVar22 = 5;
      puVar2 = (undefined8 *)(lVar19 + param_6);
      puVar14 = local_3a8;
      do {
        puVar18 = puVar14;
        puVar16 = puVar2;
        uVar8 = puVar16[1];
        uVar10 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar18 = *puVar16;
        puVar18[1] = uVar8;
        uVar8 = puVar16[4];
        uVar12 = puVar16[5];
        puVar18[2] = uVar10;
        puVar18[3] = uVar11;
        uVar10 = puVar16[6];
        uVar11 = puVar16[7];
        puVar18[4] = uVar8;
        puVar18[5] = uVar12;
        uVar8 = puVar16[8];
        uVar12 = puVar16[9];
        puVar18[6] = uVar10;
        puVar18[7] = uVar11;
        uVar10 = puVar16[10];
        uVar11 = puVar16[0xb];
        puVar18[8] = uVar8;
        puVar18[9] = uVar12;
        uVar8 = puVar16[0xc];
        uVar12 = puVar16[0xd];
        puVar18[10] = uVar10;
        puVar18[0xb] = uVar11;
        uVar10 = puVar16[0xe];
        uVar11 = puVar16[0xf];
        puVar18[0xc] = uVar8;
        puVar18[0xd] = uVar12;
        puVar18[0xe] = uVar10;
        puVar18[0xf] = uVar11;
        lVar22 = lVar22 + -1;
        puVar2 = puVar16 + 0x10;
        puVar14 = puVar18 + 0x10;
      } while (lVar22 != 0);
      uVar8 = puVar16[0x11];
      uVar10 = puVar16[0x12];
      uVar11 = puVar16[0x13];
      puVar18[0x10] = puVar16[0x10];
      puVar18[0x11] = uVar8;
      uVar12 = puVar16[0x14];
      uVar13 = puVar16[0x15];
      puVar18[0x12] = uVar10;
      puVar18[0x13] = uVar11;
      uVar10 = puVar16[0x16];
      uVar11 = puVar16[0x17];
      uVar8 = puVar16[0x18];
      puVar18[0x14] = uVar12;
      puVar18[0x15] = uVar13;
      puVar18[0x16] = uVar10;
      puVar18[0x17] = uVar11;
      puVar18[0x18] = uVar8;
      lVar22 = 5;
      puVar2 = local_3a8;
      puVar14 = (undefined8 *)(lVar19 + param_7);
      do {
        puVar18 = puVar14;
        puVar16 = puVar2;
        uVar8 = puVar16[1];
        uVar10 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar18 = *puVar16;
        puVar18[1] = uVar8;
        uVar8 = puVar16[4];
        uVar12 = puVar16[5];
        puVar18[2] = uVar10;
        puVar18[3] = uVar11;
        uVar10 = puVar16[6];
        uVar11 = puVar16[7];
        puVar18[4] = uVar8;
        puVar18[5] = uVar12;
        uVar8 = puVar16[8];
        uVar12 = puVar16[9];
        puVar18[6] = uVar10;
        puVar18[7] = uVar11;
        uVar10 = puVar16[10];
        uVar11 = puVar16[0xb];
        puVar18[8] = uVar8;
        puVar18[9] = uVar12;
        uVar8 = puVar16[0xc];
        uVar12 = puVar16[0xd];
        puVar18[10] = uVar10;
        puVar18[0xb] = uVar11;
        uVar10 = puVar16[0xe];
        uVar11 = puVar16[0xf];
        puVar18[0xc] = uVar8;
        puVar18[0xd] = uVar12;
        puVar18[0xe] = uVar10;
        puVar18[0xf] = uVar11;
        lVar22 = lVar22 + -1;
        puVar2 = puVar16 + 0x10;
        puVar14 = puVar18 + 0x10;
      } while (lVar22 != 0);
      uVar8 = puVar16[0x11];
      uVar10 = puVar16[0x12];
      uVar11 = puVar16[0x13];
      puVar18[0x10] = puVar16[0x10];
      puVar18[0x11] = uVar8;
      uVar12 = puVar16[0x14];
      uVar13 = puVar16[0x15];
      puVar18[0x12] = uVar10;
      puVar18[0x13] = uVar11;
      uVar10 = puVar16[0x16];
      uVar11 = puVar16[0x17];
      uVar8 = puVar16[0x18];
      puVar18[0x14] = uVar12;
      puVar18[0x15] = uVar13;
      puVar18[0x16] = uVar10;
      puVar18[0x17] = uVar11;
      puVar18[0x18] = uVar8;
    }
  }
  if ((bVar20 != 0) && (param_7 != 0)) {
    lVar19 = (longlong)sVar7 * 0x2c8;
    if ((*(byte *)(lVar19 + 8 + param_7) & 1) == 0) {
      lVar22 = 5;
      puVar2 = (undefined8 *)(lVar19 + param_6);
      puVar14 = local_3a8;
      do {
        puVar18 = puVar14;
        puVar16 = puVar2;
        uVar8 = puVar16[1];
        uVar10 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar18 = *puVar16;
        puVar18[1] = uVar8;
        uVar8 = puVar16[4];
        uVar12 = puVar16[5];
        puVar18[2] = uVar10;
        puVar18[3] = uVar11;
        uVar10 = puVar16[6];
        uVar11 = puVar16[7];
        puVar18[4] = uVar8;
        puVar18[5] = uVar12;
        uVar8 = puVar16[8];
        uVar12 = puVar16[9];
        puVar18[6] = uVar10;
        puVar18[7] = uVar11;
        uVar10 = puVar16[10];
        uVar11 = puVar16[0xb];
        puVar18[8] = uVar8;
        puVar18[9] = uVar12;
        uVar8 = puVar16[0xc];
        uVar12 = puVar16[0xd];
        puVar18[10] = uVar10;
        puVar18[0xb] = uVar11;
        uVar10 = puVar16[0xe];
        uVar11 = puVar16[0xf];
        puVar18[0xc] = uVar8;
        puVar18[0xd] = uVar12;
        puVar18[0xe] = uVar10;
        puVar18[0xf] = uVar11;
        lVar22 = lVar22 + -1;
        puVar2 = puVar16 + 0x10;
        puVar14 = puVar18 + 0x10;
      } while (lVar22 != 0);
      uVar8 = puVar16[0x11];
      uVar10 = puVar16[0x12];
      uVar11 = puVar16[0x13];
      puVar18[0x10] = puVar16[0x10];
      puVar18[0x11] = uVar8;
      uVar12 = puVar16[0x14];
      uVar13 = puVar16[0x15];
      puVar18[0x12] = uVar10;
      puVar18[0x13] = uVar11;
      uVar10 = puVar16[0x16];
      uVar11 = puVar16[0x17];
      uVar8 = puVar16[0x18];
      puVar18[0x14] = uVar12;
      puVar18[0x15] = uVar13;
      puVar18[0x16] = uVar10;
      puVar18[0x17] = uVar11;
      puVar18[0x18] = uVar8;
      puVar2 = local_3a8;
      puVar14 = (undefined8 *)(lVar19 + param_7);
      do {
        puVar18 = puVar14;
        puVar16 = puVar2;
        uVar8 = puVar16[1];
        uVar10 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar18 = *puVar16;
        puVar18[1] = uVar8;
        uVar8 = puVar16[4];
        uVar12 = puVar16[5];
        puVar18[2] = uVar10;
        puVar18[3] = uVar11;
        uVar10 = puVar16[6];
        uVar11 = puVar16[7];
        puVar18[4] = uVar8;
        puVar18[5] = uVar12;
        uVar8 = puVar16[8];
        uVar12 = puVar16[9];
        puVar18[6] = uVar10;
        puVar18[7] = uVar11;
        uVar10 = puVar16[10];
        uVar11 = puVar16[0xb];
        puVar18[8] = uVar8;
        puVar18[9] = uVar12;
        uVar8 = puVar16[0xc];
        uVar12 = puVar16[0xd];
        puVar18[10] = uVar10;
        puVar18[0xb] = uVar11;
        uVar10 = puVar16[0xe];
        uVar11 = puVar16[0xf];
        puVar18[0xc] = uVar8;
        puVar18[0xd] = uVar12;
        puVar18[0xe] = uVar10;
        puVar18[0xf] = uVar11;
        lVar24 = lVar24 + -1;
        puVar2 = puVar16 + 0x10;
        puVar14 = puVar18 + 0x10;
      } while (lVar24 != 0);
      uVar8 = puVar16[0x11];
      uVar10 = puVar16[0x12];
      uVar11 = puVar16[0x13];
      puVar18[0x10] = puVar16[0x10];
      puVar18[0x11] = uVar8;
      uVar12 = puVar16[0x14];
      uVar13 = puVar16[0x15];
      puVar18[0x12] = uVar10;
      puVar18[0x13] = uVar11;
      uVar10 = puVar16[0x16];
      uVar11 = puVar16[0x17];
      uVar8 = puVar16[0x18];
      puVar18[0x14] = uVar12;
      puVar18[0x15] = uVar13;
      puVar18[0x16] = uVar10;
      puVar18[0x17] = uVar11;
      puVar18[0x18] = uVar8;
    }
  }
  fVar36 = DAT_180b26e1c;
  fVar31 = DAT_180b268a0;
  if (param_7 == 0) {
    param_7 = param_6;
  }
  lVar19 = 0;
  lVar22 = (longlong)*(short *)((longlong)param_2 + 0x34) * 0x2c8 + param_7;
  lVar24 = lVar19;
  if (bVar20 != 0) {
    lVar24 = (longlong)sVar7 * 0x2c8 + param_7;
  }
  fVar34 = *(float *)(param_2 + 7);
  fVar33 = *(float *)(param_2 + 8);
  fVar37 = *(float *)((longlong)param_2 + 0x3c);
  param_7._0_4_ = *(float *)(param_2 + 9);
  fVar38 = *(float *)((longlong)param_2 + 0x4c);
  fVar35 = fVar33 + fVar37;
  fVar30 = (*(float *)((longlong)param_2 + 0x14) * *(float *)(lVar22 + 0xe4) +
            *(float *)(param_2 + 2) * *(float *)(lVar22 + 0xe0) +
           *(float *)(param_2 + 3) * *(float *)(lVar22 + 0xe8)) -
           fVar34 * *(float *)(lVar22 + 0x164);
  fVar4 = *(float *)((longlong)param_2 + 0x44);
  dVar9 = (double)fVar35;
  fVar29 = DAT_180b26e1c;
  fVar32 = DAT_180b269d0;
  if (bVar20 != 0) {
    fVar30 = (fVar30 - (*(float *)((longlong)param_2 + 0x14) * *(float *)(lVar24 + 0xe4) +
                        *(float *)(param_2 + 2) * *(float *)(lVar24 + 0xe0) +
                       *(float *)(param_2 + 3) * *(float *)(lVar24 + 0xe8))) +
             fVar4 * *(float *)(lVar24 + 0x164);
    dVar9 = dVar9 + (double)(fVar38 + (float)param_7);
    fVar29 = param_5;
    fVar32 = DAT_180b26a2c;
  }
  fVar29 = ((*(float *)(param_2 + 6) - fVar30) - fVar32) * fVar29;
  if (fVar29 <= 0.0) {
    return 0;
  }
  fVar30 = (float)(DAT_180b27018 / dVar9);
  fVar32 = DAT_180b27698;
  if ((DAT_180b27698 <= fVar29) && (fVar32 = fVar29, DAT_180b26e1c <= fVar29)) {
    fVar32 = DAT_180b26e1c;
  }
  bVar6 = *(byte *)(param_2 + 0xc);
  bVar23 = bVar6 & 2;
  bVar27 = bVar6 & 1;
  if (bVar27 == 0) {
    if (bVar23 == 0) goto LAB_18068b324;
LAB_18068b230:
    if ((bVar23 != 0) && (fVar29 = *(float *)((longlong)param_2 + 0x54), fVar31 < fVar29)) {
      fVar31 = DAT_180b26c1c;
      if ((bVar27 == 0) &&
         (fVar31 = DAT_180b26b90,
         *(float *)(param_2 + 10) <= fVar29 && fVar29 != *(float *)(param_2 + 10))) {
        fVar31 = DAT_180b26b48;
      }
      param_7._0_4_ = (float)param_7 * fVar31;
      fVar38 = fVar38 * fVar31;
    }
  }
  else {
    if (bVar23 != 0) {
      fVar29 = *(float *)(param_2 + 10);
      fVar30 = *(float *)((longlong)param_2 + 0x54);
      if (fVar29 <= fVar30) {
        *(undefined4 *)(param_2 + 10) = 0;
        *(float *)((longlong)param_2 + 0x54) = fVar30 - fVar29;
      }
      else {
        *(undefined4 *)((longlong)param_2 + 0x54) = 0;
        *(float *)(param_2 + 10) = fVar29 - fVar30;
      }
    }
    fVar29 = *(float *)(param_2 + 10);
    if (fVar29 <= fVar31) goto LAB_18068b230;
    if (bVar23 == 0) {
      if (fVar29 < *(float *)((longlong)param_2 + 0x54) ||
          fVar29 == *(float *)((longlong)param_2 + 0x54)) {
        fVar37 = fVar37 * DAT_180b26b90;
        fVar33 = fVar33 * DAT_180b26b90;
      }
      else {
        fVar37 = fVar37 * DAT_180b26b48;
        fVar33 = fVar33 * DAT_180b26b48;
      }
    }
    else {
      fVar37 = fVar37 * DAT_180b26c1c;
      fVar33 = fVar33 * DAT_180b26c1c;
    }
  }
  fVar35 = fVar33 + fVar37;
  fVar30 = fVar36 / (fVar35 + (float)param_7 + fVar38);
LAB_18068b324:
  uVar5 = DAT_180b28980;
  uVar21 = (ulonglong)(bVar6 >> 5 & 1);
  uVar26 = (ulonglong)(bVar6 >> 6 & 1);
  if ((bVar6 & 4) == 0) {
    fVar31 = 0.0;
    if (0.0 < fVar33) {
      fVar31 = fVar32 * DAT_180b26b00 * fVar33 * fVar30 * fVar34;
      FUN_18068d0b0(lVar22,(uint)fVar31 ^ DAT_180b28980,uVar21,param_4);
      fVar31 = (float)((uint)(fVar31 * fVar34) ^ uVar5);
    }
    fVar34 = (fVar31 + fVar32) * fVar37 * fVar30;
    local_3f8 = (fVar31 + fVar32) * *(float *)(param_2 + 3) * fVar35 * fVar30;
    local_400 = CONCAT44(fVar34 * *(float *)((longlong)param_2 + 0x14),
                         fVar34 * *(float *)(param_2 + 2));
  }
  else {
    local_3f4 = 0x7f7fffff;
    fVar31 = fVar32 * fVar37 * fVar30;
    local_3f8 = fVar31 * *(float *)(param_2 + 3);
    local_400 = CONCAT44(fVar31 * *(float *)((longlong)param_2 + 0x14),
                         fVar31 * *(float *)(param_2 + 2));
  }
  if ((*(char *)(param_1 + 0x1489) != (char)lVar19) && (lVar17 == 0)) {
    FUN_1805ffe20((longlong)*(short *)((longlong)param_2 + 0x34) * 0xc60 + 0x2d50 + param_3,
                  &local_400);
  }
  fVar31 = DAT_180b26c6c;
  fVar34 = fVar36;
  if ((((char)uVar21 == '\0') && (bVar20 != 0)) && (fVar34 = DAT_180b26c6c, bVar23 == 0)) {
    fVar34 = 0.0;
  }
  FUN_18067ac40(lVar22,&local_400,fVar34,uVar21 & 0xff);
  cVar25 = (char)uVar26;
  if (bVar20 != 0) {
    if ((*(byte *)(param_2 + 0xc) & 8) == 0) {
      fVar34 = 0.0;
      if (0.0 < fVar38) {
        fVar34 = fVar32 * DAT_180b26b00 * fVar38 * fVar30 * fVar4;
        FUN_18068d0b0(lVar24,(uint)fVar34 ^ uVar5,uVar26 & 0xff,param_4);
        fVar34 = (float)((uint)(fVar34 * fVar4) ^ uVar5);
      }
      fVar33 = (fVar32 - fVar34) * (float)param_7 * fVar30;
      fVar30 = (fVar32 - fVar34) * *(float *)(param_2 + 3) * (fVar38 + (float)param_7) * fVar30;
      fVar34 = fVar33 * *(float *)((longlong)param_2 + 0x14);
      fVar33 = fVar33 * *(float *)(param_2 + 2);
      local_3f0 = CONCAT44(fVar34,fVar33);
    }
    else {
      fVar30 = fVar32 * (float)param_7 * fVar30;
      fVar33 = fVar30 * *(float *)(param_2 + 2);
      fVar34 = fVar30 * *(float *)((longlong)param_2 + 0x14);
      fVar30 = fVar30 * *(float *)(param_2 + 3);
    }
    if ((*(char *)(param_1 + 0x1489) != '\0') && (lVar17 == 0)) {
      local_3d4 = 0x7f7fffff;
      local_3e0 = (uint)fVar33 ^ uVar5;
      local_3dc = (uint)fVar34 ^ uVar5;
      local_3d8 = (uint)fVar30 ^ uVar5;
      FUN_1805ffe20((longlong)*(short *)((longlong)param_2 + 0x36) * 0xc60 + 0x2d50 + param_3,
                    &local_3e0);
    }
    if ((cVar25 == '\0') && (fVar36 = fVar31, bVar27 == 0)) {
      fVar36 = 0.0;
    }
    local_3e4 = 0x7f7fffff;
    local_3e8 = (uint)fVar30 ^ uVar5;
    local_3f0 = CONCAT44((uint)fVar34 ^ uVar5,(uint)fVar33 ^ uVar5);
    FUN_18067ac40(lVar24,&local_3f0,fVar36,cVar25);
    if (((*(byte *)(param_2 + 0xc) & 0x10) == 0) &&
       ((*(char *)(param_1 + 0x1489) == '\0' || (lVar17 != 0)))) {
      uVar8 = param_2[4];
      uVar10 = param_2[5];
      local_3b0 = *(undefined4 *)((longlong)param_2 + 0x34);
      uVar11 = *param_2;
      uVar12 = param_2[1];
      LOCK();
      puVar1 = (uint *)(param_1 + 0x288);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
      uVar15 = uVar5 >> 6;
      if (*(longlong *)(param_1 + 0x290 + (ulonglong)uVar15 * 8) == 0) {
        lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,0x900,8);
        plVar3 = (longlong *)(param_1 + 0x290 + (ulonglong)uVar15 * 8);
        LOCK();
        bVar28 = *plVar3 == 0;
        if (bVar28) {
          *plVar3 = lVar17;
        }
        UNLOCK();
        if ((!bVar28) && (lVar17 != 0)) {
          FUN_18074b280();
        }
      }
      lVar17 = *(longlong *)(param_1 + 0x290 + (ulonglong)uVar15 * 8);
      uVar21 = (ulonglong)(uVar5 + uVar15 * -0x40);
      puVar2 = (undefined8 *)(lVar17 + uVar21 * 0x24);
      *puVar2 = uVar8;
      puVar2[1] = uVar10;
      puVar2 = (undefined8 *)(lVar17 + 0x10 + uVar21 * 0x24);
      *puVar2 = uVar11;
      puVar2[1] = uVar12;
      *(undefined4 *)(lVar17 + 0x20 + uVar21 * 0x24) = local_3b0;
    }
  }
  *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 0x10;
  return 1;
}




/* FUN_18068b740 @ 0x18068b740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068b740(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,longlong param_6,undefined8 *param_7,ulonglong param_8)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float local_res8;
  float fStackX_c;
  ulonglong in_stack_ffffffffffffff70;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  
  uVar4 = *(uint *)(param_4 + 0x24);
  if ((uVar4 & 1) != 0) {
    *(uint *)(param_6 + 8) = *(uint *)(param_6 + 8) & 0xfffffeff;
    uVar4 = *(uint *)(param_4 + 0x24);
  }
  if (((((uVar4 & 0x40) != 0) && ((*(byte *)(param_3 + 0x24) & 0x80) != 0)) &&
      (*(char *)(param_3 + 0xc0) == '\0')) &&
     ((*(int *)(param_4 + 0x1c4) == 1 && (*(int *)(param_3 + 0x1c4) == 1)))) {
    fVar10 = *(float *)(param_6 + 0x24);
    fVar11 = *(float *)(param_6 + 0x28);
    fVar9 = *(float *)(param_5 + 0x24) - fVar10;
    fVar1 = *(float *)(param_6 + 0x2c);
    fVar7 = *(float *)(param_5 + 0x2c) - fVar1;
    fVar13 = *(float *)(param_5 + 0x28) - fVar11;
    lVar6 = *(longlong *)((longlong)*(int *)(param_4 + 0x1c) * 0xc60 + 0x3650 + param_2);
    fVar7 = fVar13 * fVar13 + fVar9 * fVar9 + fVar7 * fVar7;
    fVar9 = *(float *)(lVar6 + 0x84) * *(float *)(lVar6 + 0x84);
    if ((fVar9 * _DAT_180b27000 < fVar11 * fVar11 + fVar10 * fVar10 + fVar1 * fVar1) &&
       (fVar9 < fVar7)) {
      bVar2 = *(byte *)(lVar6 + 0x80);
      if (bVar2 != 0) {
        lVar5 = 0;
        do {
          if ((uint)*(ushort *)(lVar6 + lVar5 * 2) == *(uint *)(param_3 + 0x1c)) goto LAB_18068b8c9;
          lVar5 = lVar5 + 1;
        } while (lVar5 < (longlong)(ulonglong)bVar2);
      }
      if (bVar2 < 0x40) {
        *(undefined2 *)(lVar6 + (ulonglong)bVar2 * 2) = *(undefined2 *)(param_3 + 0x1c);
        *(char *)(lVar6 + 0x80) = *(char *)(lVar6 + 0x80) + '\x01';
      }
      fVar7 = SQRT(fVar7);
      FUN_18068bb50(fVar7,param_2,*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_4 + 0x1c),
                    param_7,param_8,fVar7);
      in_stack_ffffffffffffff70 = param_8;
    }
  }
LAB_18068b8c9:
  if ((((*(int *)(param_3 + 0x1c4) == 1) && ((*(byte *)(param_3 + 0x110) & 2) != 0)) &&
      ((*(char *)(param_3 + 0xac) == '\0' || (*(char *)(param_3 + 0xac) == '\x05')))) &&
     (((*(byte *)(param_4 + 0x24) & 1) == 0 &&
      (cVar3 = FUN_1805e6cc0(param_2 + 0x1044890,param_3,param_4), cVar3 == '\0')))) {
    local_res8 = (float)*param_7;
    fStackX_c = (float)((ulonglong)*param_7 >> 0x20);
    fVar10 = local_res8 * local_res8 + fStackX_c * fStackX_c;
    if ((fVar10 <= DAT_180b26dcc) || (DAT_180b26e40 <= fVar10)) {
      auVar12 = rsqrtss(ZEXT416((uint)fVar10),ZEXT416((uint)fVar10));
      fVar11 = auVar12._0_4_;
      fVar10 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar10 * fVar11 * fVar11);
      local_res8 = local_res8 * fVar10;
      fStackX_c = fStackX_c * fVar10;
    }
    uVar8 = FUN_1809dd4e0(*(undefined4 *)(param_5 + 0x34));
    if (((((float)((ulonglong)uVar8 >> 0x20) * fStackX_c - (float)uVar8 * local_res8 < 0.0) &&
         (uVar8 = FUN_1809dd4e0(*(undefined4 *)(param_6 + 0x34)),
         0.0 < (float)((ulonglong)uVar8 >> 0x20) * fStackX_c - (float)uVar8 * local_res8)) &&
        (lVar6 = param_2 + 0x2d50 + (longlong)*(int *)(param_3 + 0x1c) * 0xc60,
        *(int *)(lVar6 + 0x21c) == 1)) &&
       (0.0 <= (float)((&DAT_180d9d9c0)[*(int *)(lVar6 + 0x248)] - *(longlong *)(lVar6 + 0x240)) *
               DAT_180b26804)) {
      FUN_1806829b0(lVar6 + 0x28,DAT_180b26cec,1);
      local_64 = _DAT_180b289d0;
      uStack_5c = _UNK_180b289d8;
      local_70 = 0;
      local_54 = DAT_180b26c00;
      local_68 = 0;
      local_50 = 0x1000000;
      local_4c = 0;
      local_78 = 1;
      fVar10 = *(float *)(*(longlong *)(lVar6 + 0x20) + 0x20);
      fVar11 = *(float *)(*(longlong *)(lVar6 + 0x20) + 0x1c);
      local_74 = FUN_180633ab0(*(undefined8 *)(lVar6 + 0x590),0xffffffff,2,2,
                               *(undefined1 *)(*(longlong *)(lVar6 + 0x588) + 0x3514),
                               in_stack_ffffffffffffff70 & 0xffffffffffffff00,0,
                               DAT_180b26e1c < fVar11 * fVar11 + fVar10 * fVar10);
      FUN_1805ff4f0(lVar6,&local_78);
    }
  }
  return;
}




/* FUN_18068bb50 @ 0x18068bb50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068bb50(undefined8 param_1,longlong param_2,int param_3,int param_4,uint *param_5,
                  undefined8 *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 uVar15;
  uint uStack_2b4;
  uint uStack_2a4;
  uint6 uStack_296;
  undefined4 uStack_234;
  undefined4 uStack_22c;
  uint uStack_224;
  undefined8 local_218;
  undefined4 local_210;
  undefined1 local_20c;
  undefined4 local_208;
  undefined8 local_204;
  undefined4 local_1fc;
  char local_1f8;
  undefined1 local_1f7;
  undefined1 local_1f6;
  undefined8 local_1f4;
  undefined1 local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  uint local_168;
  uint uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  local_118 = 0xfffffffffffffffe;
  lVar14 = (longlong)param_3 * 0xc60;
  if (*(int *)(lVar14 + 0x32b0 + param_2) == 1) {
    uStack_2a4 = CONCAT31(uStack_2a4._1_3_,0xff);
    uStack_234 = CONCAT22(uStack_234._2_2_,0xff00);
    uVar12 = (uint)uStack_22c >> 8;
    local_1f8 = *(char *)(*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(*(longlong *)(lVar14 + 0x35d0 + param_2) + 0x8b8) +
                             0x298) + 0x250) + 0xf9);
    uStack_234 = CONCAT31(uStack_234._1_3_,local_1f8);
    uVar15 = *(undefined1 *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)((longlong)param_4 * 0xc60 + 0x35d0 + param_2) + 0x8b8) + 0x298) +
                0x250) + 0xf6);
    uVar3 = *param_5;
    uVar4 = param_5[1];
    uVar10 = *(undefined8 *)param_5;
    uVar8 = *(undefined8 *)param_5;
    param_5 = param_5 + 2;
    uVar5 = *param_5;
    uVar11 = *(undefined8 *)param_5;
    uVar9 = *(undefined8 *)param_5;
    uVar6 = *param_6;
    uVar7 = param_6[1];
    uStack_22c = CONCAT31((uint3)uVar12 & 0xff0000,1);
    if (local_1f8 == -1) {
      local_1f7 = 0xff;
    }
    else {
      local_1f7 = *(undefined1 *)
                   ((longlong)local_1f8 * 0x1b0 + 0x104 +
                   *(longlong *)
                    (*(longlong *)(*(longlong *)(lVar14 + 0x3560 + param_2) + 0x248) + 0x140));
    }
    FUN_180616e90(&local_218);
    lVar13 = DAT_180d9d970;
    local_218 = 0x1000000;
    local_210 = 0;
    local_1f4 = 0xffffffffffffffff;
    local_1ec = 0;
    local_204 = 0xffffffffffffffff;
    local_1e8 = _DAT_180b00a80;
    uStack_1e0 = _UNK_180b00a88;
    local_1d8 = 0x7fc00000;
    local_1d4 = 0x7fc00000;
    local_1cc = 0x7fc00000;
    local_1c8 = _DAT_180b00a80;
    uStack_1c0 = _UNK_180b00a88;
    local_1b8 = _DAT_180b00a80;
    uStack_1b0 = _UNK_180b00a88;
    local_198 = _DAT_180b00a80;
    uStack_190 = _UNK_180b00a88;
    local_188 = _DAT_180b00a80;
    uStack_180 = _UNK_180b00a88;
    local_178 = _DAT_180b00a80;
    uStack_170 = _UNK_180b00a88;
    local_20c = 0;
    local_158 = _DAT_180b00a80;
    uStack_150 = _UNK_180b00a88;
    local_148 = _DAT_180b00a80;
    uStack_140 = _UNK_180b00a88;
    local_208 = 1;
    local_1d0 = param_7;
    local_1fc = 2;
    uStack_160 = uVar5 ^ DAT_180b28980;
    uStack_164 = uVar4 ^ DAT_180b28980;
    local_168 = uVar3 ^ DAT_180b28980;
    uStack_15c = DAT_180b27598;
    iVar1 = *(int *)(lVar14 + 0x2d68 + param_2);
    local_1f6 = uVar15;
    local_1a8 = uVar6;
    uStack_1a0 = uVar7;
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    iVar2 = *(int *)((longlong)param_4 * 0xc60 + 0x2d68 + param_2);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = (ulonglong)uStack_2b4 << 0x20;
    uStack_d0 = 0;
    local_c8 = (ulonglong)uStack_2a4 << 0x20;
    uStack_c0 = 0xffffffff;
    local_b8 = (ulonglong)uStack_296 << 0x10;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_64 = 1;
    uStack_60 = 3;
    uStack_5c = 0x10;
    uStack_54 = uStack_234;
    uStack_50 = 2;
    uStack_4c = uStack_22c;
    local_48 = (ulonglong)uStack_224 << 0x20;
    uStack_b0 = uVar6;
    local_a8 = uVar7;
    uStack_a0 = uVar8;
    local_98 = uVar9;
    uStack_90 = uVar10;
    local_88 = uVar11;
    local_58 = param_4;
    (**(code **)(lVar13 + 0x1d8))
              (*(undefined4 *)(param_2 + 0x1184a30),&local_218,&local_108,iVar2,iVar1);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
    }
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
  }
  return;
}




/* FUN_18068bf20 @ 0x18068bf20 */

undefined4
FUN_18068bf20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x288);
  uVar5 = 0;
  if (0 < iVar1) {
    do {
      lVar3 = (ulonglong)(uVar5 + (uVar5 >> 6) * -0x40) * 0x24;
      lVar4 = *(longlong *)(param_1 + 0x290 + (ulonglong)(uVar5 >> 6) * 8) + lVar3;
      FUN_18068c040(lVar3,*(undefined2 *)(lVar4 + 0x20),*(undefined2 *)(lVar4 + 0x22),param_6,
                    param_5,param_4,param_3,param_2);
      FUN_18068c040();
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar1);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x288);
  LOCK();
  *(undefined4 *)(param_1 + 0x288) = 0;
  UNLOCK();
  return uVar2;
}




/* FUN_18068c040 @ 0x18068c040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068c040(undefined8 param_1,short param_2,short param_3,short param_4,longlong param_5,
                  longlong param_6,longlong param_7,longlong param_8)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_2d8 [90];
  
  if ((param_2 == param_4) || (param_3 == param_4)) {
    if (param_5 != 0) {
      lVar14 = 5;
      lVar13 = (longlong)param_2 * 0x2c8;
      if ((*(byte *)(lVar13 + 8 + param_5) & 1) == 0) {
        lVar15 = 5;
        puVar8 = (undefined8 *)(lVar13 + param_6);
        puVar9 = local_2d8;
        do {
          puVar12 = puVar9;
          puVar11 = puVar8;
          uVar3 = puVar11[1];
          uVar4 = puVar11[2];
          uVar5 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar3;
          uVar3 = puVar11[4];
          uVar6 = puVar11[5];
          puVar12[2] = uVar4;
          puVar12[3] = uVar5;
          uVar4 = puVar11[6];
          uVar5 = puVar11[7];
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
          uVar3 = puVar11[8];
          uVar6 = puVar11[9];
          puVar12[6] = uVar4;
          puVar12[7] = uVar5;
          uVar4 = puVar11[10];
          uVar5 = puVar11[0xb];
          puVar12[8] = uVar3;
          puVar12[9] = uVar6;
          uVar3 = puVar11[0xc];
          uVar6 = puVar11[0xd];
          puVar12[10] = uVar4;
          puVar12[0xb] = uVar5;
          uVar4 = puVar11[0xe];
          uVar5 = puVar11[0xf];
          puVar12[0xc] = uVar3;
          puVar12[0xd] = uVar6;
          puVar12[0xe] = uVar4;
          puVar12[0xf] = uVar5;
          lVar15 = lVar15 + -1;
          puVar8 = puVar11 + 0x10;
          puVar9 = puVar12 + 0x10;
        } while (lVar15 != 0);
        uVar3 = puVar11[0x11];
        uVar4 = puVar11[0x12];
        uVar5 = puVar11[0x13];
        puVar12[0x10] = puVar11[0x10];
        puVar12[0x11] = uVar3;
        uVar6 = puVar11[0x14];
        uVar7 = puVar11[0x15];
        puVar12[0x12] = uVar4;
        puVar12[0x13] = uVar5;
        uVar4 = puVar11[0x16];
        uVar5 = puVar11[0x17];
        uVar3 = puVar11[0x18];
        puVar12[0x14] = uVar6;
        puVar12[0x15] = uVar7;
        puVar12[0x16] = uVar4;
        puVar12[0x17] = uVar5;
        puVar12[0x18] = uVar3;
        lVar15 = 5;
        puVar8 = local_2d8;
        puVar9 = (undefined8 *)(lVar13 + param_5);
        do {
          puVar12 = puVar9;
          puVar11 = puVar8;
          uVar3 = puVar11[1];
          uVar4 = puVar11[2];
          uVar5 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar3;
          uVar3 = puVar11[4];
          uVar6 = puVar11[5];
          puVar12[2] = uVar4;
          puVar12[3] = uVar5;
          uVar4 = puVar11[6];
          uVar5 = puVar11[7];
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
          uVar3 = puVar11[8];
          uVar6 = puVar11[9];
          puVar12[6] = uVar4;
          puVar12[7] = uVar5;
          uVar4 = puVar11[10];
          uVar5 = puVar11[0xb];
          puVar12[8] = uVar3;
          puVar12[9] = uVar6;
          uVar3 = puVar11[0xc];
          uVar6 = puVar11[0xd];
          puVar12[10] = uVar4;
          puVar12[0xb] = uVar5;
          uVar4 = puVar11[0xe];
          uVar5 = puVar11[0xf];
          puVar12[0xc] = uVar3;
          puVar12[0xd] = uVar6;
          puVar12[0xe] = uVar4;
          puVar12[0xf] = uVar5;
          lVar15 = lVar15 + -1;
          puVar8 = puVar11 + 0x10;
          puVar9 = puVar12 + 0x10;
        } while (lVar15 != 0);
        uVar3 = puVar11[0x11];
        uVar4 = puVar11[0x12];
        uVar5 = puVar11[0x13];
        puVar12[0x10] = puVar11[0x10];
        puVar12[0x11] = uVar3;
        uVar6 = puVar11[0x14];
        uVar7 = puVar11[0x15];
        puVar12[0x12] = uVar4;
        puVar12[0x13] = uVar5;
        uVar4 = puVar11[0x16];
        uVar5 = puVar11[0x17];
        uVar3 = puVar11[0x18];
        puVar12[0x14] = uVar6;
        puVar12[0x15] = uVar7;
        puVar12[0x16] = uVar4;
        puVar12[0x17] = uVar5;
        puVar12[0x18] = uVar3;
      }
      lVar13 = (longlong)param_3 * 0x2c8;
      if ((*(byte *)(lVar13 + 8 + param_5) & 1) == 0) {
        lVar15 = 5;
        puVar8 = (undefined8 *)(lVar13 + param_6);
        puVar9 = local_2d8;
        do {
          puVar12 = puVar9;
          puVar11 = puVar8;
          uVar3 = puVar11[1];
          uVar4 = puVar11[2];
          uVar5 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar3;
          uVar3 = puVar11[4];
          uVar6 = puVar11[5];
          puVar12[2] = uVar4;
          puVar12[3] = uVar5;
          uVar4 = puVar11[6];
          uVar5 = puVar11[7];
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
          uVar3 = puVar11[8];
          uVar6 = puVar11[9];
          puVar12[6] = uVar4;
          puVar12[7] = uVar5;
          uVar4 = puVar11[10];
          uVar5 = puVar11[0xb];
          puVar12[8] = uVar3;
          puVar12[9] = uVar6;
          uVar3 = puVar11[0xc];
          uVar6 = puVar11[0xd];
          puVar12[10] = uVar4;
          puVar12[0xb] = uVar5;
          uVar4 = puVar11[0xe];
          uVar5 = puVar11[0xf];
          puVar12[0xc] = uVar3;
          puVar12[0xd] = uVar6;
          puVar12[0xe] = uVar4;
          puVar12[0xf] = uVar5;
          lVar15 = lVar15 + -1;
          puVar8 = puVar11 + 0x10;
          puVar9 = puVar12 + 0x10;
        } while (lVar15 != 0);
        uVar3 = puVar11[0x11];
        uVar4 = puVar11[0x12];
        uVar5 = puVar11[0x13];
        puVar12[0x10] = puVar11[0x10];
        puVar12[0x11] = uVar3;
        uVar6 = puVar11[0x14];
        uVar7 = puVar11[0x15];
        puVar12[0x12] = uVar4;
        puVar12[0x13] = uVar5;
        uVar4 = puVar11[0x16];
        uVar5 = puVar11[0x17];
        uVar3 = puVar11[0x18];
        puVar12[0x14] = uVar6;
        puVar12[0x15] = uVar7;
        puVar12[0x16] = uVar4;
        puVar12[0x17] = uVar5;
        puVar12[0x18] = uVar3;
        puVar8 = local_2d8;
        puVar9 = (undefined8 *)(lVar13 + param_5);
        do {
          puVar12 = puVar9;
          puVar11 = puVar8;
          uVar3 = puVar11[1];
          uVar4 = puVar11[2];
          uVar5 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar3;
          uVar3 = puVar11[4];
          uVar6 = puVar11[5];
          puVar12[2] = uVar4;
          puVar12[3] = uVar5;
          uVar4 = puVar11[6];
          uVar5 = puVar11[7];
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
          uVar3 = puVar11[8];
          uVar6 = puVar11[9];
          puVar12[6] = uVar4;
          puVar12[7] = uVar5;
          uVar4 = puVar11[10];
          uVar5 = puVar11[0xb];
          puVar12[8] = uVar3;
          puVar12[9] = uVar6;
          uVar3 = puVar11[0xc];
          uVar6 = puVar11[0xd];
          puVar12[10] = uVar4;
          puVar12[0xb] = uVar5;
          uVar4 = puVar11[0xe];
          uVar5 = puVar11[0xf];
          puVar12[0xc] = uVar3;
          puVar12[0xd] = uVar6;
          puVar12[0xe] = uVar4;
          puVar12[0xf] = uVar5;
          lVar14 = lVar14 + -1;
          puVar8 = puVar11 + 0x10;
          puVar9 = puVar12 + 0x10;
        } while (lVar14 != 0);
        uVar3 = puVar11[0x11];
        uVar4 = puVar11[0x12];
        uVar5 = puVar11[0x13];
        puVar12[0x10] = puVar11[0x10];
        puVar12[0x11] = uVar3;
        uVar6 = puVar11[0x14];
        uVar7 = puVar11[0x15];
        puVar12[0x12] = uVar4;
        puVar12[0x13] = uVar5;
        uVar4 = puVar11[0x16];
        uVar5 = puVar11[0x17];
        uVar3 = puVar11[0x18];
        puVar12[0x14] = uVar6;
        puVar12[0x15] = uVar7;
        puVar12[0x16] = uVar4;
        puVar12[0x17] = uVar5;
        puVar12[0x18] = uVar3;
      }
    }
    lVar13 = (longlong)param_3 * 0x230 + param_7;
    param_7 = (longlong)param_2 * 0x230 + param_7;
    if (param_5 == 0) {
      param_5 = param_6;
    }
    lVar14 = (longlong)param_3 * 0x2c8 + param_5;
    fVar1 = *(float *)(lVar14 + 0x28);
    fVar2 = *(float *)(lVar14 + 0x2c);
    param_5 = (longlong)param_2 * 0x2c8 + param_5;
    fVar18 = *(float *)(param_5 + 0x28) - fVar1;
    fVar16 = *(float *)(param_5 + 0x2c) - fVar2;
    fVar17 = *(float *)(param_5 + 0x24) - *(float *)(lVar14 + 0x24);
    if ((((*(uint *)(lVar13 + 0x24) & 0x40) != 0) && ((*(byte *)(param_7 + 0x24) & 0x80) != 0)) &&
       (*(char *)(param_7 + 0xc0) == '\0')) {
      if ((*(uint *)(lVar13 + 0x24) & 1) != 0) {
        *(uint *)(lVar14 + 8) = *(uint *)(lVar14 + 8) & 0xfffffeff;
      }
      if (((_DAT_180b27334 <
            fVar1 * fVar1 + *(float *)(lVar14 + 0x24) * *(float *)(lVar14 + 0x24) + fVar2 * fVar2)
          && (0.0 < *(float *)(param_5 + 0x44) || *(float *)(param_5 + 0x44) == 0.0)) &&
         (DAT_180b272e0 < fVar18 * fVar18 + fVar17 * fVar17 + fVar16 * fVar16)) {
        if ((*(char *)(lVar13 + 0xc1) != '\0') &&
           (cVar10 = FUN_1805e6ba0(param_8 + 0x1044890,lVar13,param_7), cVar10 == '\0')) {
          return;
        }
        if (*(int *)(param_7 + 0x1c4) == 1) {
          *(undefined4 *)(param_5 + 0x158) = 0xbf19999a;
        }
      }
    }
  }
  return;
}




/* log_scene_intersection_error @ 0x18068c400 */

void log_scene_intersection_error(undefined8 param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined **local_40;
  char *local_38;
  uint local_30;
  undefined8 local_28;
  
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  local_38 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x23,0x13);
  *local_38 = '\0';
  uVar5 = FUN_18074b310(local_38);
  uVar3 = s_Possible_spawn_or_teleport_probl_180b1eb70._12_4_;
  uVar2 = s_Possible_spawn_or_teleport_probl_180b1eb70._8_4_;
  uVar7 = s_Possible_spawn_or_teleport_probl_180b1eb70._4_4_;
  local_28 = CONCAT44(local_28._4_4_,uVar5);
  *(undefined4 *)local_38 = s_Possible_spawn_or_teleport_probl_180b1eb70._0_4_;
  *(undefined4 *)(local_38 + 4) = uVar7;
  *(undefined4 *)(local_38 + 8) = uVar2;
  *(undefined4 *)(local_38 + 0xc) = uVar3;
  uVar3 = s_Possible_spawn_or_teleport_probl_180b1eb70._28_4_;
  uVar2 = s_Possible_spawn_or_teleport_probl_180b1eb70._24_4_;
  uVar7 = s_Possible_spawn_or_teleport_probl_180b1eb70._20_4_;
  *(undefined4 *)(local_38 + 0x10) = s_Possible_spawn_or_teleport_probl_180b1eb70._16_4_;
  *(undefined4 *)(local_38 + 0x14) = uVar7;
  *(undefined4 *)(local_38 + 0x18) = uVar2;
  *(undefined4 *)(local_38 + 0x1c) = uVar3;
  *(undefined2 *)(local_38 + 0x20) = s_Possible_spawn_or_teleport_probl_180b1eb70._32_2_;
  local_38[0x22] = s_Possible_spawn_or_teleport_probl_180b1eb70[0x22];
  local_30 = 0x22;
  puVar1 = *(undefined1 **)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x7a8);
  puVar10 = &DAT_180a6d643;
  if (puVar1 != (undefined1 *)0x0) {
    puVar10 = puVar1;
  }
  FUN_180723470(&local_40," in scene %s.",puVar10);
  iVar9 = local_30 + 0x2a;
  if (iVar9 != 0) {
    uVar6 = local_30 + 0x2b;
    if (local_38 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_38 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_38 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_28) goto LAB_18068c54e;
      local_38 = (char *)crash_handle_exception(DAT_180d9d9a8,local_38,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_38);
    local_28 = CONCAT44(local_28._4_4_,uVar7);
  }
LAB_18068c54e:
  uVar4 = s_Too_many_physics_contacts_betwee_180b1eb98._8_8_;
  pcVar8 = local_38 + local_30;
  *(undefined8 *)pcVar8 = s_Too_many_physics_contacts_betwee_180b1eb98._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar4;
  uVar3 = s_Too_many_physics_contacts_betwee_180b1eb98._28_4_;
  uVar2 = s_Too_many_physics_contacts_betwee_180b1eb98._24_4_;
  uVar7 = s_Too_many_physics_contacts_betwee_180b1eb98._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_Too_many_physics_contacts_betwee_180b1eb98._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar7;
  *(undefined4 *)(pcVar8 + 0x18) = uVar2;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar3;
  *(undefined8 *)(pcVar8 + 0x20) = s_Too_many_physics_contacts_betwee_180b1eb98._32_8_;
  *(undefined2 *)(pcVar8 + 0x28) = s_Too_many_physics_contacts_betwee_180b1eb98._40_2_;
  pcVar8[0x2a] = s_Too_many_physics_contacts_betwee_180b1eb98[0x2a];
  pcVar8 = "";
  if (local_38 != (char *)0x0) {
    pcVar8 = local_38;
  }
  local_30 = iVar9;
  FUN_1807226e0("%s At intersection point (%.2f, %.2f, %.2f).",pcVar8,
                (double)*(float *)(param_2 + 0x1c),(double)*(float *)(param_2 + 0x20),
                (double)*(float *)(param_2 + 0x24));
  pcVar8 = "";
  if (local_38 != (char *)0x0) {
    pcVar8 = local_38;
  }
  FUN_180722320("%s Check the log for details.",pcVar8);
  local_40 = rglVarString::vftable;
  if (local_38 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18068c630 @ 0x18068c630 */

void FUN_18068c630(void *param_1)

{
  longlong *plVar1;
  void *_Src;
  void *pvVar2;
  ulonglong uVar3;
  void *pvVar4;
  ulonglong uVar5;
  void *_Src_00;
  void *pvVar6;
  size_t sVar7;
  
  plVar1 = (longlong *)((longlong)param_1 + 0x200);
  FUN_1800f7e50(plVar1,0x80);
  pvVar2 = (void *)*plVar1;
  pvVar6 = pvVar2;
  if (*(char *)((longlong)param_1 + 0x224) != '\0') {
    pvVar6 = param_1;
  }
  pvVar6 = (void *)((longlong)pvVar6 + 0x200);
  _Src_00 = pvVar2;
  if (*(char *)((longlong)param_1 + 0x224) != '\0') {
    _Src_00 = param_1;
  }
  sVar7 = (longlong)pvVar6 - (longlong)_Src_00;
  uVar5 = (longlong)sVar7 >> 3;
  if ((ulonglong)(*(longlong *)((longlong)param_1 + 0x210) - (longlong)pvVar2 >> 3) < uVar5) {
    if (uVar5 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 8,
                                     *(undefined1 *)((longlong)param_1 + 0x218));
    }
    if (_Src_00 != pvVar6) {
      memmove(pvVar2,_Src_00,sVar7);
    }
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    pvVar6 = (void *)((longlong)pvVar2 + uVar5 * 8);
    *plVar1 = (longlong)pvVar2;
    *(void **)((longlong)param_1 + 0x210) = pvVar6;
    *(void **)((longlong)param_1 + 0x208) = pvVar6;
  }
  else {
    pvVar4 = *(void **)((longlong)param_1 + 0x208);
    uVar3 = (longlong)pvVar4 - (longlong)pvVar2 >> 3;
    if (uVar3 < uVar5) {
      sVar7 = uVar3 * 8;
      _Src = (void *)((longlong)_Src_00 + sVar7);
      if (_Src_00 != _Src) {
        memmove(pvVar2,_Src_00,sVar7);
        pvVar4 = *(void **)((longlong)param_1 + 0x208);
      }
      if (_Src != pvVar6) {
        pvVar4 = memmove(pvVar4,_Src,(longlong)pvVar6 - (longlong)_Src);
        pvVar4 = (void *)((longlong)pvVar4 + ((longlong)pvVar6 - (longlong)_Src >> 3) * 8);
      }
      *(void **)((longlong)param_1 + 0x208) = pvVar4;
    }
    else {
      if (_Src_00 != pvVar6) {
        pvVar2 = memmove(pvVar2,_Src_00,sVar7);
        pvVar2 = (void *)((longlong)pvVar2 + uVar5 * 8);
      }
      *(void **)((longlong)param_1 + 0x208) = pvVar2;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x224) = 0;
  return;
}




/* FUN_18068c790 @ 0x18068c790 */

longlong FUN_18068c790(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *_Dst;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *_Src;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  
  plVar1 = (longlong *)(param_1 + 0x200);
  puVar9 = (undefined8 *)0x0;
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x218) = 3;
  *(undefined4 *)(param_1 + 0x220) = 0;
  if (*(char *)(param_1 + 0x224) == '\0') {
    *(longlong *)(param_1 + 0x208) = *plVar1;
    *(undefined1 *)(param_1 + 0x224) = 1;
  }
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined1 *)(param_1 + 0x224) = *(undefined1 *)(param_2 + 0x224);
  if (*(char *)(param_2 + 0x224) == '\0') {
    lVar10 = (longlong)(int)(*(longlong *)(param_2 + 0x208) - *(longlong *)(param_2 + 0x200) >> 3);
    FUN_1800f7e50(plVar1,lVar10,param_3,param_4,0xfffffffffffffffe);
    puVar3 = puVar9;
    if (0 < lVar10) {
      do {
        puVar6 = (undefined8 *)(*(longlong *)(param_2 + 0x200) + (longlong)puVar3 * 8);
        puVar11 = *(undefined8 **)(param_1 + 0x208);
        if (puVar11 < *(undefined8 **)(param_1 + 0x210)) {
          *(undefined8 **)(param_1 + 0x208) = puVar11 + 1;
          *puVar11 = *puVar6;
        }
        else {
          _Src = (undefined8 *)*plVar1;
          lVar4 = (longlong)puVar11 - (longlong)_Src >> 3;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_18068c913:
            _Dst = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_1 + 0x218));
            puVar11 = *(undefined8 **)(param_1 + 0x208);
            _Src = (undefined8 *)*plVar1;
          }
          else {
            lVar4 = lVar4 * 2;
            _Dst = puVar9;
            if (lVar4 != 0) goto LAB_18068c913;
          }
          puVar7 = _Dst;
          if (_Src != puVar11) {
            pvVar5 = memmove(_Dst,_Src,(longlong)puVar11 - (longlong)_Src);
            puVar7 = (undefined8 *)
                     ((longlong)pvVar5 + ((longlong)puVar11 - (longlong)_Src >> 3) * 8);
          }
          *puVar7 = *puVar6;
          if (*plVar1 != 0) {
            FUN_18074b280();
          }
          *plVar1 = (longlong)_Dst;
          *(undefined8 **)(param_1 + 0x208) = puVar7 + 1;
          *(undefined8 **)(param_1 + 0x210) = _Dst + lVar4;
        }
        puVar3 = (undefined8 *)((longlong)puVar3 + 1);
      } while ((longlong)puVar3 < lVar10);
    }
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x220);
    *(uint *)(param_1 + 0x220) = uVar2;
    if (0 < (int)uVar2) {
      uVar8 = (ulonglong)uVar2;
      do {
        puVar3 = (undefined8 *)((longlong)puVar9 + param_2);
        if (*(char *)(param_1 + 0x224) == '\0') {
          puVar6 = (undefined8 *)(*plVar1 + (longlong)puVar9);
        }
        else {
          puVar6 = (undefined8 *)((param_1 - param_2) + (longlong)puVar3);
        }
        if (*(char *)(param_2 + 0x224) == '\0') {
          puVar3 = (undefined8 *)(*(longlong *)(param_2 + 0x200) + (longlong)puVar9);
        }
        *puVar6 = *puVar3;
        puVar9 = puVar9 + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return param_1;
}




/* FUN_18068c9a0 @ 0x18068c9a0 */

void FUN_18068c9a0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *local_res8;
  undefined8 *local_res10;
  
  lVar7 = param_1[1];
  if ((ulonglong)((param_1[2] - lVar7) / 0x228) < param_2) {
    lVar4 = *param_1;
    lVar1 = (lVar7 - lVar4) / 0x228;
    uVar5 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar5 = 1;
    }
    if (uVar5 < lVar1 + param_2) {
      uVar5 = lVar1 + param_2;
    }
    lVar1 = 0;
    if (uVar5 != 0) {
      lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x228,(char)param_1[3]);
      lVar7 = param_1[1];
      lVar4 = *param_1;
    }
    FUN_18068ce60(&local_res8,lVar4,lVar7,lVar1);
    puVar2 = local_res8;
    if (param_2 != 0) {
      puVar3 = local_res8 + 0x41;
      uVar6 = param_2;
      do {
        local_res8 = puVar3 + -0x41;
        local_res10 = puVar3 + -1;
        *local_res10 = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 2) = 3;
        *(undefined1 *)((longlong)puVar3 + 0x1c) = 1;
        *(undefined4 *)(puVar3 + 3) = 0;
        puVar3 = puVar3 + 0x45;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    lVar7 = param_1[1];
    lVar4 = *param_1;
    if (lVar4 != lVar7) {
      do {
        FUN_1805e2270(lVar4);
        lVar4 = lVar4 + 0x228;
      } while (lVar4 != lVar7);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = lVar1;
    param_1[1] = (longlong)(puVar2 + param_2 * 0x45);
    param_1[2] = uVar5 * 0x228 + lVar1;
  }
  else {
    if (param_2 != 0) {
      puVar2 = (undefined8 *)(lVar7 + 0x208);
      uVar5 = param_2;
      do {
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 3;
        *(undefined1 *)((longlong)puVar2 + 0x1c) = 1;
        *(undefined4 *)(puVar2 + 3) = 0;
        puVar2 = puVar2 + 0x45;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      lVar7 = param_1[1];
    }
    param_1[1] = param_2 * 0x228 + lVar7;
  }
  return;
}




/* FUN_18068cb80 @ 0x18068cb80 */

void FUN_18068cb80(int param_1,int param_2,longlong *param_3)

{
  undefined8 *puVar1;
  
  if (param_1 < param_2) {
    puVar1 = (undefined8 *)*param_3;
    do {
      FUN_180689e90(*puVar1,param_1);
      FUN_180689d00(*puVar1,param_1,*(undefined4 *)puVar1[1],*(undefined8 *)puVar1[2],puVar1[3],
                    *(undefined8 *)puVar1[4]);
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return;
}




/* FUN_18068cbf0 @ 0x18068cbf0 */

TypeDescriptor * FUN_18068cbf0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_9ceb1ad0b34c39920c8b883d32fcc355>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      puVar3[4] = puVar1[4];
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




/* FUN_18068ccd0 @ 0x18068ccd0 */

void FUN_18068ccd0(uint param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((int)param_1 < param_2) {
    param_3 = (longlong *)*param_3;
    do {
      lVar1 = *param_3;
      lVar2 = (ulonglong)(param_1 + (param_1 >> 6) * -0x40) * 100;
      FUN_18068a880(lVar1,*(longlong *)(lVar1 + 0xb90 + (ulonglong)(param_1 >> 6) * 8) + lVar2,lVar2
                    ,*(undefined8 *)param_3[2],*(undefined1 *)(lVar1 + 0x1488),param_3[3],param_3[4]
                    ,*(undefined8 *)param_3[5]);
      param_1 = param_1 + 1;
    } while ((int)param_1 < param_2);
  }
  return;
}




/* FUN_18068cd80 @ 0x18068cd80 */

TypeDescriptor * FUN_18068cd80(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_08fa40fd916f83ff2df571e5c7f1d45b>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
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




/* FUN_18068ce60 @ 0x18068ce60 */

longlong * FUN_18068ce60(longlong *param_1,char *param_2,char *param_3,longlong param_4)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 *puVar3;
  uint uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 *_Dst;
  void *pvVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *_Src;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *pcVar13;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    pcVar13 = param_2 + 0x224;
    do {
      plVar1 = (longlong *)(param_4 + 0x200);
      *plVar1 = 0;
      *(undefined8 *)(param_4 + 0x208) = 0;
      *(undefined8 *)(param_4 + 0x210) = 0;
      *(undefined4 *)(param_4 + 0x218) = 3;
      *(undefined4 *)(param_4 + 0x220) = 0;
      pcVar2 = (char *)(param_4 + 0x224);
      if (*pcVar2 == '\0') {
        *(longlong *)(param_4 + 0x208) = *plVar1;
        *pcVar2 = '\x01';
      }
      *(undefined4 *)(param_4 + 0x220) = 0;
      *pcVar2 = *pcVar13;
      if (*pcVar13 == '\0') {
        lVar8 = (longlong)
                (int)(*(longlong *)(pcVar13 + -0x1c) - *(longlong *)(pcVar13 + -0x24) >> 3);
        FUN_1800f7e50(plVar1,lVar8);
        lVar12 = 0;
        if (0 < lVar8) {
          do {
            puVar3 = (undefined8 *)(*(longlong *)(pcVar13 + -0x24) + lVar12 * 8);
            puVar10 = *(undefined8 **)(param_4 + 0x208);
            if (puVar10 < *(undefined8 **)(param_4 + 0x210)) {
              *(undefined8 **)(param_4 + 0x208) = puVar10 + 1;
              *puVar10 = *puVar3;
            }
            else {
              _Src = (undefined8 *)*plVar1;
              lVar6 = (longlong)puVar10 - (longlong)_Src >> 3;
              if (lVar6 == 0) {
                lVar6 = 1;
LAB_18068cfeb:
                _Dst = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,*(undefined1 *)(param_4 + 0x218));
                puVar10 = *(undefined8 **)(param_4 + 0x208);
                _Src = (undefined8 *)*plVar1;
              }
              else {
                lVar6 = lVar6 * 2;
                if (lVar6 != 0) goto LAB_18068cfeb;
                _Dst = (undefined8 *)0x0;
              }
              puVar9 = _Dst;
              if (_Src != puVar10) {
                pvVar7 = memmove(_Dst,_Src,(longlong)puVar10 - (longlong)_Src);
                puVar9 = (undefined8 *)
                         ((longlong)pvVar7 + ((longlong)puVar10 - (longlong)_Src >> 3) * 8);
              }
              *puVar9 = *puVar3;
              if (*plVar1 != 0) {
                FUN_18074b280();
              }
              *plVar1 = (longlong)_Dst;
              *(undefined8 **)(param_4 + 0x208) = puVar9 + 1;
              *(undefined8 **)(param_4 + 0x210) = _Dst + lVar6;
            }
            lVar12 = lVar12 + 1;
          } while (lVar12 < lVar8);
        }
      }
      else {
        uVar4 = *(uint *)(pcVar13 + -4);
        *(uint *)(param_4 + 0x220) = uVar4;
        if (0 < (int)uVar4) {
          lVar8 = 0;
          uVar11 = (ulonglong)uVar4;
          do {
            lVar12 = param_4;
            if (*pcVar2 == '\0') {
              lVar12 = *plVar1;
            }
            pcVar5 = pcVar13 + -0x224;
            if (*pcVar13 == '\0') {
              pcVar5 = *(char **)(pcVar13 + -0x24);
            }
            *(undefined8 *)(lVar12 + lVar8) = *(undefined8 *)(pcVar5 + lVar8);
            lVar8 = lVar8 + 8;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      *param_1 = *param_1 + 0x228;
      param_4 = *param_1;
      pcVar2 = pcVar13 + 4;
      pcVar13 = pcVar13 + 0x228;
    } while (pcVar2 != param_3);
  }
  return param_1;
}




/* FUN_18068d0b0 @ 0x18068d0b0 */

void FUN_18068d0b0(longlong param_1,float param_2,char param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = DAT_180b27724;
  fVar4 = DAT_180b2770c;
  fVar3 = DAT_180b271fc;
  fVar2 = DAT_180b27104;
  if (param_3 != '\0') {
    fVar7 = 0.0;
    fVar1 = *(float *)(param_1 + 0x138);
    if (fVar1 * param_2 < 0.0) {
      fVar8 = DAT_180b26e1c / param_4;
      fVar6 = *(float *)(param_1 + 0x34) - fVar1 * fVar8;
      if (fVar6 <= DAT_180b27104) {
        if (fVar6 < DAT_180b2770c) {
          fVar6 = fVar6 + DAT_180b271fc;
        }
      }
      else {
        fVar6 = fVar6 + DAT_180b27724;
      }
      if ((float)((uint)(param_2 * param_4) & DAT_180b28950) <= (float)((uint)fVar1 & DAT_180b28950)
         ) {
        fVar7 = fVar1 + param_2 * param_4;
      }
      *(float *)(param_1 + 0x138) = fVar7;
      fVar6 = fVar6 + fVar7 * fVar8;
      if (fVar6 <= fVar2) {
        if (fVar6 < fVar4) {
          fVar6 = fVar6 + fVar3;
        }
      }
      else {
        fVar6 = fVar6 + fVar5;
      }
      *(float *)(param_1 + 0x34) = fVar6;
    }
    return;
  }
  *(float *)(param_1 + 0x164) = param_2 + *(float *)(param_1 + 0x164);
  return;
}




/* FUN_18068d1f0 @ 0x18068d1f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18068d1f0(undefined8 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_118 [5];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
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
  undefined4 local_9c;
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
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)local_118;
  local_118[4] = DAT_180b26db8;
  iVar1 = param_2 + -1;
  if (0x1f < param_2 + -1) {
    iVar1 = 0x1f;
  }
  local_f8 = DAT_180b26d2c;
  local_100 = DAT_180b26d68;
  local_e8 = DAT_180b26cb8;
  local_f0 = DAT_180b26ce4;
  local_d8 = DAT_180b26c70;
  local_e0 = DAT_180b26c90;
  local_c8 = DAT_180b26c20;
  local_d0 = DAT_180b26c48;
  local_c0 = DAT_180b26c08;
  local_b8 = DAT_180b26bf8;
  local_b0 = DAT_180b26be4;
  local_a8 = DAT_180b26bd4;
  local_a0 = DAT_180b26bc8;
  local_98 = DAT_180b26bb4;
  local_90 = DAT_180b26b9c;
  local_88 = DAT_180b26b94;
  local_80 = DAT_180b26b8c;
  local_78 = DAT_180b26b84;
  local_70 = DAT_180b26b7c;
  local_68 = DAT_180b26b78;
  local_60 = DAT_180b26b70;
  local_58 = DAT_180b26b6c;
  local_50 = DAT_180b26b68;
  local_118[0] = 0x3f800000;
  local_118[1] = 5;
  local_118[2] = 0x3f800000;
  local_118[3] = 5;
  local_104 = 5;
  local_fc = 6;
  local_f4 = 6;
  local_ec = 6;
  local_e4 = 6;
  local_dc = 7;
  local_d4 = 7;
  local_cc = 7;
  local_c4 = 8;
  local_bc = 8;
  local_b4 = 8;
  local_ac = 8;
  local_a4 = 9;
  local_9c = 9;
  local_94 = 9;
  local_8c = 9;
  local_84 = 9;
  local_7c = 9;
  local_74 = 9;
  local_6c = 9;
  local_64 = 9;
  local_5c = 9;
  local_54 = 9;
  local_4c = 9;
  local_40 = DAT_180b26b60;
  local_48 = DAT_180b26b64;
  local_38 = DAT_180b26b5c;
  local_30 = DAT_180b26b58;
  local_28 = DAT_180b26b54;
  local_20 = DAT_180b26b50;
  local_44 = 9;
  local_3c = 10;
  local_34 = 10;
  local_2c = 10;
  local_24 = 10;
  local_1c = 10;
  *param_3 = local_118[(longlong)iVar1 * 2 + 1];
  *param_4 = local_118[(longlong)iVar1 * 2];
  return;
}




/* FUN_18068d4e0 @ 0x18068d4e0 */

undefined1 * FUN_18068d4e0(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}




/* FUN_18068d4f0 @ 0x18068d4f0 */

undefined8 *
FUN_18068d4f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
             undefined1 param_5,longlong *param_6,char param_7,char param_8)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar6;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar7;
  longlong *local_res10;
  
  *param_1 = param_3;
  param_1[1] = param_2;
  lVar5 = param_6[1];
  uVar7 = *(undefined4 *)((longlong)param_6 + 4);
  puVar4 = (undefined8 *)particle_effect_get_by_index(param_1,&param_6,(int)*param_6);
  param_1[2] = *puVar4;
  uVar6 = extraout_XMM0_Da;
  if (param_6 != (longlong *)0x0) {
    uVar6 = (**(code **)(*param_6 + 0x38))();
  }
  puVar4 = (undefined8 *)particle_effect_get_by_index(uVar6,&local_res10,uVar7);
  param_1[3] = *puVar4;
  uVar7 = extraout_XMM0_Da_00;
  if (local_res10 != (longlong *)0x0) {
    uVar7 = (**(code **)(*local_res10 + 0x38))();
  }
  puVar4 = (undefined8 *)particle_effect_get_by_index(uVar7,&param_6,(int)lVar5);
  param_1[4] = *puVar4;
  if (param_6 != (longlong *)0x0) {
    (**(code **)(*param_6 + 0x38))();
  }
  *(undefined1 *)(param_1 + 5) = 0;
  if (param_1[2] != 0) {
    cVar2 = FUN_1802fc550();
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
    }
  }
  if (param_1[3] != 0) {
    cVar2 = FUN_1802fc550();
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
    }
  }
  if (param_1[4] != 0) {
    cVar2 = FUN_1802fc550();
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    }
  }
  uVar7 = param_4[1];
  uVar6 = param_4[2];
  uVar1 = param_4[3];
  *(undefined4 *)(param_1 + 6) = *param_4;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar7;
  *(undefined4 *)(param_1 + 7) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar1;
  *(undefined1 *)(param_1 + 8) = param_5;
  *(undefined1 *)((longlong)param_1 + 0x41) = 0;
  param_6 = param_1 + 9;
  *param_6 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  param_1[0xd] = 0;
  puVar4 = param_1 + 0xe;
  lVar5 = 0x40;
  do {
    FUN_18068d4e0(puVar4);
    puVar4 = (undefined8 *)((longlong)puVar4 + 1);
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  if (param_7 == '\0') {
    *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) & 0xf7;
  }
  else {
    *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) | 8;
  }
  bVar3 = *(byte *)((longlong)param_1 + 0x41);
  *(byte *)((longlong)param_1 + 0x41) = bVar3 | 4;
  if (param_8 == '\0') {
    bVar3 = bVar3 & 0xef | 4;
  }
  else {
    bVar3 = bVar3 | 0x14;
  }
  *(byte *)((longlong)param_1 + 0x41) = bVar3;
  *(byte *)((longlong)param_1 + 0x41) = bVar3 | 0x20;
  return param_1;
}




/* FUN_18068d680 @ 0x18068d680 */

undefined8 *
FUN_18068d680(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar6 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar6;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar4 = *(undefined4 *)(param_2 + 5);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 5) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar5;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar4 = *(undefined4 *)(param_2 + 7);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 7) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar5;
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x41) = *(undefined1 *)((longlong)param_2 + 0x41);
  if (param_1 + 9 != param_2 + 9) {
    FUN_18019f070(param_1 + 9,param_2[9],param_2[10],param_4,0xfffffffffffffffe);
  }
  plVar1 = (longlong *)param_2[0xd];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xd];
  param_1[0xd] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)((longlong)param_1 + 0x71) = *(undefined1 *)((longlong)param_2 + 0x71);
  *(undefined1 *)((longlong)param_1 + 0x72) = *(undefined1 *)((longlong)param_2 + 0x72);
  *(undefined1 *)((longlong)param_1 + 0x73) = *(undefined1 *)((longlong)param_2 + 0x73);
  *(undefined1 *)((longlong)param_1 + 0x74) = *(undefined1 *)((longlong)param_2 + 0x74);
  *(undefined1 *)((longlong)param_1 + 0x75) = *(undefined1 *)((longlong)param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x76) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x77) = *(undefined1 *)((longlong)param_2 + 0x77);
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0xf);
  *(undefined1 *)((longlong)param_1 + 0x79) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x7a) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x7b) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x7c) = *(undefined1 *)((longlong)param_2 + 0x7c);
  *(undefined1 *)((longlong)param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)((longlong)param_1 + 0x7f) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x82);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x84) = *(undefined1 *)((longlong)param_2 + 0x84);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x85);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x86);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x87);
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((longlong)param_1 + 0x89) = *(undefined1 *)((longlong)param_2 + 0x89);
  *(undefined1 *)((longlong)param_1 + 0x8a) = *(undefined1 *)((longlong)param_2 + 0x8a);
  *(undefined1 *)((longlong)param_1 + 0x8b) = *(undefined1 *)((longlong)param_2 + 0x8b);
  *(undefined1 *)((longlong)param_1 + 0x8c) = *(undefined1 *)((longlong)param_2 + 0x8c);
  *(undefined1 *)((longlong)param_1 + 0x8d) = *(undefined1 *)((longlong)param_2 + 0x8d);
  *(undefined1 *)((longlong)param_1 + 0x8e) = *(undefined1 *)((longlong)param_2 + 0x8e);
  *(undefined1 *)((longlong)param_1 + 0x8f) = *(undefined1 *)((longlong)param_2 + 0x8f);
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  *(undefined1 *)((longlong)param_1 + 0x91) = *(undefined1 *)((longlong)param_2 + 0x91);
  *(undefined1 *)((longlong)param_1 + 0x92) = *(undefined1 *)((longlong)param_2 + 0x92);
  *(undefined1 *)((longlong)param_1 + 0x93) = *(undefined1 *)((longlong)param_2 + 0x93);
  *(undefined1 *)((longlong)param_1 + 0x94) = *(undefined1 *)((longlong)param_2 + 0x94);
  *(undefined1 *)((longlong)param_1 + 0x95) = *(undefined1 *)((longlong)param_2 + 0x95);
  *(undefined1 *)((longlong)param_1 + 0x96) = *(undefined1 *)((longlong)param_2 + 0x96);
  *(undefined1 *)((longlong)param_1 + 0x97) = *(undefined1 *)((longlong)param_2 + 0x97);
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x99) = *(undefined1 *)((longlong)param_2 + 0x99);
  *(undefined1 *)((longlong)param_1 + 0x9a) = *(undefined1 *)((longlong)param_2 + 0x9a);
  *(undefined1 *)((longlong)param_1 + 0x9b) = *(undefined1 *)((longlong)param_2 + 0x9b);
  *(undefined1 *)((longlong)param_1 + 0x9c) = *(undefined1 *)((longlong)param_2 + 0x9c);
  *(undefined1 *)((longlong)param_1 + 0x9d) = *(undefined1 *)((longlong)param_2 + 0x9d);
  *(undefined1 *)((longlong)param_1 + 0x9e) = *(undefined1 *)((longlong)param_2 + 0x9e);
  *(undefined1 *)((longlong)param_1 + 0x9f) = *(undefined1 *)((longlong)param_2 + 0x9f);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0xa1) = *(undefined1 *)((longlong)param_2 + 0xa1);
  *(undefined1 *)((longlong)param_1 + 0xa2) = *(undefined1 *)((longlong)param_2 + 0xa2);
  *(undefined1 *)((longlong)param_1 + 0xa3) = *(undefined1 *)((longlong)param_2 + 0xa3);
  *(undefined1 *)((longlong)param_1 + 0xa4) = *(undefined1 *)((longlong)param_2 + 0xa4);
  *(undefined1 *)((longlong)param_1 + 0xa5) = *(undefined1 *)((longlong)param_2 + 0xa5);
  *(undefined1 *)((longlong)param_1 + 0xa6) = *(undefined1 *)((longlong)param_2 + 0xa6);
  *(undefined1 *)((longlong)param_1 + 0xa7) = *(undefined1 *)((longlong)param_2 + 0xa7);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0xa9) = *(undefined1 *)((longlong)param_2 + 0xa9);
  *(undefined1 *)((longlong)param_1 + 0xaa) = *(undefined1 *)((longlong)param_2 + 0xaa);
  *(undefined1 *)((longlong)param_1 + 0xab) = *(undefined1 *)((longlong)param_2 + 0xab);
  *(undefined1 *)((longlong)param_1 + 0xac) = *(undefined1 *)((longlong)param_2 + 0xac);
  *(undefined1 *)((longlong)param_1 + 0xad) = *(undefined1 *)((longlong)param_2 + 0xad);
  *(undefined1 *)((longlong)param_1 + 0xae) = *(undefined1 *)((longlong)param_2 + 0xae);
  *(undefined1 *)((longlong)param_1 + 0xaf) = *(undefined1 *)((longlong)param_2 + 0xaf);
  return param_1;
}




/* FUN_18068da10 @ 0x18068da10 */

void FUN_18068da10(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong *local_res20;
  longlong *local_80;
  int local_78;
  int iStack_74;
  int local_70;
  int local_68;
  int local_64;
  undefined8 local_60;
  float local_58;
  
  if ((0 < (int)*(float *)(DAT_180da4cb8 + 0x20)) &&
     ((param_1[1] - *param_1 & 0xfffffffffffffff8U) == 0)) {
    lVar2 = *(longlong *)(param_2 + 0xab8);
    local_60 = 0;
    local_80 = (longlong *)0x0;
    lVar3 = *(longlong *)(param_2 + 0x20);
    FUN_1805d4890(lVar2 + 0x1184378,lVar3 + 0xc,DAT_180b270fc,&local_80,0xfffffffffffffffe);
    fVar6 = DAT_180b2722c;
joined_r0x00018068daa6:
    if (local_80 != (longlong *)0x0) {
      lVar4 = *local_80;
      if ((*(int *)(lVar4 + 0x8f0) == 0) &&
         (lVar5 = *(longlong *)(lVar4 + 0x20),
         fVar13 = *(float *)(lVar3 + 0x10) - *(float *)(lVar5 + 0x10),
         fVar14 = *(float *)(lVar3 + 0xc) - *(float *)(lVar5 + 0xc),
         fVar12 = *(float *)(lVar3 + 0x14) - *(float *)(lVar5 + 0x14),
         fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12 < fVar6)) {
        if (lVar4 != param_2) {
          local_res20 = *(longlong **)(*(longlong *)(lVar4 + 0x880) + 0x8b8);
          if (local_res20 != (longlong *)0x0) {
            (**(code **)(*local_res20 + 0x28))();
          }
          vector_push_back_pointer_move(param_1,&local_res20);
          if (local_res20 != (longlong *)0x0) {
            (**(code **)(*local_res20 + 0x38))();
          }
        }
        FUN_180619970(*(undefined8 *)(lVar4 + 0x880),param_1);
      }
      cVar7 = FUN_1805da4e0(lVar2 + 0x1184378,&local_80);
      if (cVar7 != '\0') {
        iVar11 = iStack_74;
        iVar10 = local_78;
        do {
          fVar12 = local_60._4_4_ - *(float *)((longlong)local_80 + 0xc);
          if (fVar12 * fVar12 +
              ((float)local_60 - *(float *)(local_80 + 1)) *
              ((float)local_60 - *(float *)(local_80 + 1)) <= local_58) break;
          local_80 = (longlong *)local_80[3];
          while (local_80 == (longlong *)0x0) {
            if (iVar10 == local_68) {
              if (iVar11 == local_64) break;
              iVar11 = iVar11 + 1;
              iVar10 = local_70;
              iStack_74 = iVar11;
            }
            else {
              iVar10 = iVar10 + 1;
            }
            iVar1 = *(int *)(lVar2 + 0x1184378);
            iVar8 = iVar10 % iVar1;
            if (iVar8 < 0) {
              iVar8 = iVar8 + iVar1;
            }
            iVar9 = iStack_74 % *(int *)(lVar2 + 0x118437c);
            if (iVar9 < 0) {
              iVar9 = iVar9 + *(int *)(lVar2 + 0x118437c);
            }
            local_78 = iVar10;
            local_80 = *(longlong **)
                        ((longlong)(iVar9 * iVar1 + iVar8) * 9 + *(longlong *)(lVar2 + 0x1184380));
          }
        } while (local_80 != (longlong *)0x0);
      }
      goto joined_r0x00018068daa6;
    }
  }
  return;
}




/* FUN_18068dcb0 @ 0x18068dcb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068dcb0(longlong param_1,longlong param_2,longlong param_3,char param_4,
                  undefined8 param_5,int *param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_178 [32];
  char local_158;
  int *local_150;
  undefined1 local_148;
  undefined1 local_140;
  undefined1 local_138;
  undefined1 local_137;
  char local_136;
  int local_134;
  undefined8 local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined1 local_118 [72];
  undefined1 local_d0 [32];
  longlong *local_b0;
  ulonglong local_68;
  
  local_120 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_138 = param_8;
  local_137 = param_7;
  local_130 = param_5;
  local_134 = (int)*(float *)(DAT_180da4cb8 + 0x20);
  iVar9 = (int)_DAT_180da11d4;
  if (((0 < local_134) || (((iVar9 - 2U & 0xfffffffc) == 0 && (iVar9 != 4)))) &&
     ((*param_6 != -1 || ((param_6[1] != -1 || (param_6[2] != -1)))))) {
    local_136 = param_4;
    local_128 = (undefined1 *)param_2;
    if (((iVar9 - 2U & 0xfffffffc) == 0) && (iVar9 != 4)) {
      iVar9 = _Mtx_lock(&DAT_180da41e8);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
      iVar9 = param_6[2];
      iVar1 = param_6[1];
      iVar2 = *param_6;
      uVar3 = *(undefined4 *)(param_3 + 0x10);
      uVar4 = *(undefined4 *)(param_2 + 0x10);
      cVar8 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
      if (((((cVar8 != '\0') &&
            (cVar8 = compression_encode_int_safe(&DAT_180da4238,10,&DAT_180adc100), cVar8 != '\0')) &&
           (cVar8 = compression_encode_int_safe(&DAT_180da4238,uVar4,&DAT_180adc130), cVar8 != '\0')) &&
          ((((cVar8 = compression_encode_int_safe(&DAT_180da4238,uVar3,&DAT_180adc130), cVar8 != '\0' &&
             (cVar8 = compression_encode_int_safe(&DAT_180da4238,(int)local_136,&DAT_180adc0b0), cVar8 != '\0'))
            && ((cVar8 = FUN_180645df0(&DAT_180da4238,local_130,&DAT_180adc090), cVar8 != '\0' &&
                ((cVar8 = compression_encode_int_safe(&DAT_180da4238,iVar2,&DAT_180d067e0), cVar8 != '\0' &&
                 (cVar8 = compression_encode_int_safe(&DAT_180da4238,iVar1,&DAT_180d067e0), cVar8 != '\0')))))) &&
           (cVar8 = compression_encode_int_safe(&DAT_180da4238,iVar9,&DAT_180d067e0), cVar8 != '\0')))) &&
         (cVar8 = compression_encode_int_safe(&DAT_180da4238,local_137,&DAT_180adc110), cVar8 != '\0')) {
        compression_encode_int_safe(&DAT_180da4238,local_138,&DAT_180adc110);
      }
      fVar7 = DAT_180b27430;
      lVar5 = *(longlong *)(param_3 + 0x20);
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar9 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      if (0 < iVar9) {
        lVar11 = 0;
        lVar10 = DAT_180da1998;
        do {
          lVar6 = *(longlong *)(lVar10 + lVar11 * 8);
          if ((((lVar6 != 0) && (*(char *)(*(longlong *)(lVar6 + 0x58f8) + 0x1c) != '\0')) &&
              (*(char *)(*(longlong *)(lVar6 + 0x58f8) + 0x25) != '\0')) &&
             (fVar13 = *(float *)(lVar5 + 0x10) - *(float *)(lVar6 + 0x5904),
             fVar14 = *(float *)(lVar5 + 0xc) - *(float *)(lVar6 + 0x5900),
             fVar12 = *(float *)(lVar5 + 0x14) - *(float *)(lVar6 + 0x5908),
             fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12 < fVar7)) {
            FUN_180698340(lVar6,&DAT_180da4238);
            lVar10 = DAT_180da1998;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < iVar9);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar9 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
    }
    if (0 < local_134) {
      local_150 = param_6;
      local_158 = local_136;
      local_148 = local_138;
      local_140 = local_137;
      FUN_18068d4f0(local_118,local_128,param_3,local_130);
      if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
        *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0xb0;
        FUN_180690200();
      }
      else {
        FUN_180690340(param_1,local_118);
      }
      if (local_b0 != (longlong *)0x0) {
        (**(code **)(*local_b0 + 0x38))();
      }
      local_128 = local_d0;
      vector_release_pointers(local_d0);
    }
  }
  return;
}




/* FUN_18068e0d0 @ 0x18068e0d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068e0d0(longlong *param_1,char *param_2,undefined8 *param_3,char param_4,longlong param_5
                  ,undefined4 param_6,char *param_7)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  float fVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong *plVar12;
  int iVar13;
  byte bVar14;
  uint *puVar15;
  char *pcVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_3f8 [32];
  float *local_3d8;
  float *local_3d0;
  undefined4 local_3c8;
  longlong *local_3c0;
  undefined8 local_3b8;
  undefined4 local_3b0;
  float local_3a8 [2];
  undefined8 local_3a0;
  undefined8 uStack_398;
  float local_388;
  float fStack_384;
  float fStack_380;
  undefined4 uStack_37c;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined4 local_358;
  longlong *local_350;
  longlong **local_348;
  undefined4 uStack_334;
  undefined4 uStack_324;
  undefined4 uStack_314;
  undefined8 local_310;
  undefined8 uStack_308;
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  undefined4 local_2f4;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8;
  undefined4 local_2b4;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined1 local_290;
  undefined4 local_28c;
  float *local_288;
  longlong *local_280;
  float local_278;
  float local_274;
  uint local_270;
  float local_268;
  float local_264;
  float local_260;
  float local_258;
  float local_254;
  float local_250;
  float local_248;
  float local_244;
  float local_240;
  undefined8 local_238;
  longlong *local_230;
  longlong *local_228;
  undefined1 local_220 [24];
  longlong local_208;
  longlong lStack_200;
  longlong local_1f8;
  longlong lStack_1f0;
  longlong local_1e8;
  longlong lStack_1e0;
  longlong local_1d8;
  longlong lStack_1d0;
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
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  uint uStack_16c;
  undefined1 local_168 [16];
  undefined1 local_158 [64];
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  ulonglong local_f8;
  
  local_238 = 0xfffffffffffffffe;
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_3f8;
  local_348 = (longlong **)param_5;
  pcVar16 = param_2 + (longlong)param_4 * 0x30 + 4;
  local_3d8 = (float *)(*(longlong *)(*(longlong *)(*param_1 + 0x880) + 0x8b8) + 0x70);
  local_2d8 = 0;
  uStack_2d0 = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  local_2b8 = 0xff;
  local_2b4 = 0x7f7fffff;
  local_288 = local_3d8;
  cVar7 = FUN_180614b70(0,pcVar16,param_3,&local_2d8);
  local_3a0 = local_2d8;
  uStack_398 = uStack_2d0;
  puVar15 = (uint *)((longlong)pcVar16[0x2c] * 0x100 +
                    *(longlong *)(*(longlong *)(*param_1 + 0x810) + 0x18));
  do {
    LOCK();
    uVar9 = *puVar15;
    *puVar15 = *puVar15 | 1;
    UNLOCK();
  } while ((uVar9 & 1) != 0);
  local_188 = *(undefined8 *)(puVar15 + 1);
  uStack_180 = *(undefined8 *)(puVar15 + 3);
  fVar19 = (float)puVar15[5];
  fVar5 = (float)puVar15[6];
  auVar20._0_4_ = (float)puVar15[7];
  uStack_16c = puVar15[8];
  plVar12 = (longlong *)0x0;
  *puVar15 = 0;
  local_178 = fVar19;
  fStack_174 = fVar5;
  fStack_170 = auVar20._0_4_;
  local_118 = local_188;
  uStack_110 = uStack_180;
  local_108 = fVar19;
  fStack_104 = fVar5;
  fStack_100 = auVar20._0_4_;
  uStack_fc = uStack_16c;
  FUN_180737930(&local_268,&local_188);
  fStack_1c0 = local_288[10];
  fStack_380 = fStack_1c0 * auVar20._0_4_ + local_288[0xe];
  auVar20._0_4_ = local_288[5];
  fVar22 = local_288[1];
  fStack_384 = fVar22 * fVar19 + auVar20._0_4_ * fVar5 + local_288[0xd];
  fVar23 = local_288[4];
  fVar21 = *local_288;
  local_388 = fVar21 * fVar19 + fVar23 * fVar5 + local_288[0xc];
  uStack_37c = 0x7f7fffff;
  uStack_18c = 0x7f7fffff;
  fStack_1a0 = fStack_1c0 * local_240;
  fStack_1a4 = fVar22 * local_248 + auVar20._0_4_ * local_244;
  local_1a8 = fVar21 * local_248 + fVar23 * local_244;
  uStack_314 = 0x7f7fffff;
  local_3a8[0] = fStack_1c0 * local_250;
  fStack_1b4 = fVar22 * local_258 + auVar20._0_4_ * local_254;
  local_1b8 = fVar21 * local_258 + fVar23 * local_254;
  uStack_324 = 0x7f7fffff;
  fStack_1c0 = fStack_1c0 * local_260;
  fStack_1c4 = fVar22 * local_268 + auVar20._0_4_ * local_264;
  local_1c8 = fVar21 * local_268 + fVar23 * local_264;
  uStack_334 = 0x7f7fffff;
  uStack_1bc = 0x7f7fffff;
  uStack_1ac = 0x7f7fffff;
  uStack_19c = 0x7f7fffff;
  local_198 = local_388;
  fStack_194 = fStack_384;
  fStack_190 = fStack_380;
  fStack_1b0 = local_3a8[0];
  if (cVar7 == '\0') {
    if ((*param_7 != '\0') || ((char)param_1[8] != pcVar16[0x2c])) {
      if (*param_7 != '\x01') {
        return;
      }
      *param_7 = '\x02';
      if ((*(byte *)((longlong)param_1 + 0x41) & 4) != 0) {
        return;
      }
      if (*param_2 == '\0') {
        FUN_180692740(param_2);
      }
      bVar6 = true;
      plVar10 = plVar12;
      if (0 < (longlong)param_2[1]) {
        do {
          if ((bVar6) && (*(char *)((longlong)(plVar10 + 0xe) + (longlong)param_1) != '\x01')) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          plVar10 = (longlong *)((longlong)plVar10 + 1);
        } while ((longlong)plVar10 < (longlong)param_2[1]);
        if (!bVar6) {
          return;
        }
      }
      *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) | 4;
      local_3a8[0] = 0.0;
      FUN_180690570(param_5,&local_278,param_6,local_3a8);
      lVar3 = *param_1;
      lVar1 = *(longlong *)(lVar3 + 0x880);
      lVar2 = *(longlong *)(lVar1 + 0x8b8);
      fVar22 = local_3a8[0] * *(float *)(lVar1 + 0x8d0);
      auVar20._0_4_ = (DAT_180b26c6c / *(float *)(param_3 + 4)) * fVar22;
      iVar13 = (int)auVar20._0_4_;
      if (auVar20._0_4_ <= 0.0) {
        if ((iVar13 != -0x80000000) && ((float)iVar13 != auVar20._0_4_)) {
          auVar18._4_4_ = auVar20._0_4_;
          auVar18._0_4_ = auVar20._0_4_;
          auVar18._8_8_ = 0;
          uVar9 = movmskps((int)lVar1,auVar18);
          auVar20._0_4_ = (float)(int)(iVar13 + (uVar9 & 1 ^ 1));
        }
        auVar20._0_4_ = auVar20._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar13 != -0x80000000) && ((float)iVar13 != auVar20._0_4_)) {
          auVar20._4_4_ = auVar20._0_4_;
          auVar20._8_8_ = 0;
          uVar9 = movmskps((int)lVar1,auVar20);
          auVar20._0_4_ = (float)(int)(iVar13 + (uVar9 & 1 ^ 1));
        }
        auVar20._0_4_ = auVar20._0_4_ + DAT_180b267c8;
      }
      iVar13 = (int)auVar20._0_4_;
      fVar22 = fVar22 / (float)iVar13;
      local_378 = *param_3;
      uStack_370 = param_3[1];
      local_368 = param_3[2];
      uStack_360 = param_3[3];
      local_358 = *(undefined4 *)(param_3 + 4);
      if (iVar13 < 1) {
        return;
      }
      auVar20._0_4_ =
           (float)((uint)(fVar22 * (local_274 * *(float *)(lVar3 + 0x51c) +
                                   local_278 * *(float *)(lVar3 + 0x518))) ^ DAT_180b28980);
      fVar23 = (float)((uint)((local_278 * *(float *)(lVar3 + 0x528) +
                              local_274 * *(float *)(lVar3 + 0x52c)) * fVar22) ^ DAT_180b28980);
      fVar22 = (float)(local_270 ^ DAT_180b28980) * fVar22;
      plVar10 = plVar12;
      do {
        local_378 = CONCAT44(local_378._4_4_ + fVar23,(float)local_378 + auVar20._0_4_);
        uStack_370 = CONCAT44(uStack_370._4_4_,(float)uStack_370 + fVar22);
        local_368._4_4_ = local_368._4_4_ + fVar23;
        local_368 = CONCAT44(local_368._4_4_,(float)local_368 + auVar20._0_4_);
        uStack_360 = CONCAT44(uStack_360._4_4_,(float)uStack_360 + fVar22);
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        local_298 = 0;
        local_290 = 0xff;
        local_28c = 0x7f7fffff;
        local_3d8 = (float *)(lVar2 + 0x70);
        cVar7 = FUN_180614b70(local_368._4_4_,pcVar16,&local_378,&local_2b0);
        if (cVar7 != '\0') {
          local_310 = local_2b0;
          uStack_308 = uStack_2a8;
          FUN_180690570(local_348,local_220,param_6,0);
          bVar14 = *(byte *)(param_1 + 5) >> 2 & 1;
          if (bVar14 != 0) {
            plVar12 = param_1 + 9;
            FUN_18068da10(plVar12,*param_1);
          }
          local_3c8 = CONCAT31(local_3c8._1_3_,pcVar16[0x2c]);
          local_3d0 = &local_1c8;
          local_3d8 = (float *)local_220;
          local_3c0 = plVar12;
          FUN_18068ec20(param_1,param_1[4],bVar14,&local_310);
          return;
        }
        uVar9 = (int)plVar10 + 1;
        plVar10 = (longlong *)(ulonglong)uVar9;
      } while ((int)uVar9 < iVar13);
      return;
    }
    fVar22 = *(float *)((longlong)param_1 + 0x34);
    fVar21 = *(float *)(param_1 + 6);
    fVar19 = *(float *)(param_1 + 7);
    auVar20._0_4_ = fVar22 * local_3a8[0] + fStack_1c0 * fVar21 + fStack_1a0 * fVar19 + fStack_380;
    fVar23 = fStack_1b4 * fVar22 + fStack_1c4 * fVar21 + fVar19 * fStack_1a4 + fStack_384;
    fVar22 = local_1b8 * fVar22 + local_1c8 * fVar21 + local_1a8 * fVar19 + local_388;
    local_3a0 = CONCAT44(fVar23,fVar22);
    uStack_398 = CONCAT44(0x7f7fffff,auVar20._0_4_);
  }
  else {
    auVar20._0_4_ = (float)uStack_398;
    fVar22 = (float)local_3a0;
    fVar23 = local_3a0._4_4_;
  }
  if (*param_7 == '\0') {
    *param_7 = '\x01';
    if ((char)param_1[8] == pcVar16[0x2c]) {
      *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) | 1;
    }
    if ((*(byte *)((longlong)param_1 + 0x41) & 4) != 0) {
      *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) & 0xfb;
      bVar14 = *(byte *)(param_1 + 5);
      if ((bVar14 & 1) != 0) {
        plVar12 = param_1 + 9;
        FUN_18068da10(plVar12,*param_1);
      }
      lVar3 = *param_1;
      if (*(int *)(lVar3 + 0x560) != 1) {
        local_3b0 = 0;
        local_3b8 = 0;
        local_3c0 = (longlong *)0x0;
        local_3c8 = *(undefined4 *)(lVar3 + 0x10);
        local_3d0 = (float *)CONCAT44(local_3d0._4_4_,*(undefined4 *)(param_1[1] + 0x10));
        local_3d8 = (float *)((ulonglong)local_3d8 & 0xffffffffffffff00);
        FUN_1805d1160(*(undefined8 *)(lVar3 + 0xab8),DAT_180da4e30,&local_3a0,1);
      }
      puVar15 = (uint *)FUN_180690570(param_5,local_168,param_6,0);
      local_2f8 = puVar15[2] ^ DAT_180b28980;
      local_2fc = puVar15[1] ^ DAT_180b28980;
      local_300 = *puVar15 ^ DAT_180b28980;
      local_2f4 = 0x7f7fffff;
      local_3c8 = CONCAT31(local_3c8._1_3_,pcVar16[0x2c]);
      local_3d0 = &local_1c8;
      local_3d8 = (float *)&local_300;
      local_3c0 = plVar12;
      FUN_18068ec20(param_1,param_1[2],bVar14 & 1,&local_3a0);
    }
  }
  else if ((*(byte *)((longlong)param_1 + 0x41) & 2) == 0) {
    *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) | 2;
    auVar20._0_4_ = *(float *)(param_5 + 0xd0) - auVar20._0_4_;
    fVar23 = *(float *)(param_5 + 0xcc) - fVar23;
    fVar22 = *(float *)(param_5 + 200) - fVar22;
    uStack_2dc = 0x7f7fffff;
    uStack_37c = 0x7f7fffff;
    fVar19 = fVar23 * fVar23 + fVar22 * fVar22 + auVar20._0_4_ * auVar20._0_4_;
    auVar17._0_8_ = CONCAT44(0,fVar19);
    auVar17._8_8_ = 0;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar17._0_8_;
    auVar18 = rsqrtss(auVar17,auVar4);
    fVar21 = auVar18._0_4_;
    fVar21 = _DAT_180b27fa0 * fVar21 * (_DAT_180b28510 - fVar19 * fVar21 * fVar21);
    local_388 = fVar22 * fVar21;
    fStack_384 = fVar23 * fVar21;
    fStack_380 = auVar20._0_4_ * fVar21;
    FUN_18068f640(local_158,&local_388,&local_3a0);
    FUN_1801f09c0(&local_1c8,&local_208,local_158);
    plVar12 = (longlong *)param_1[0xd];
    if (plVar12 == (longlong *)0x0) {
      uVar11 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
      plVar12 = (longlong *)FUN_1802f17e0(uVar11);
      local_230 = plVar12;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x28))(plVar12);
      }
      local_348 = &local_350;
      local_350 = (longlong *)param_1[3];
      if (local_350 != (longlong *)0x0) {
        (**(code **)(*local_350 + 0x28))();
      }
      FUN_1802f3330(plVar12,&local_350);
      plVar12[10] = local_208;
      plVar12[0xb] = lStack_200;
      plVar12[0xc] = local_1f8;
      plVar12[0xd] = lStack_1f0;
      plVar12[0xe] = local_1e8;
      plVar12[0xf] = lStack_1e0;
      plVar12[0x10] = local_1d8;
      plVar12[0x11] = lStack_1d0;
      if ((*(byte *)(param_1 + 5) & 2) != 0) {
        FUN_18068da10(param_1 + 9,*param_1);
        FUN_1802f41c0(plVar12,param_1 + 9);
      }
      lVar3 = *(longlong *)(*param_1 + 0x880);
      FUN_18035af00(*(undefined8 *)(*(longlong *)(lVar3 + 0x8b8) + 0x298),pcVar16[0x2c],plVar12,
                    &local_208);
      FUN_1805ab790(*(undefined8 *)(lVar3 + 0x940),lVar3);
      local_280 = plVar12;
      (**(code **)(*plVar12 + 0x28))(plVar12);
      local_280 = (longlong *)param_1[0xd];
      param_1[0xd] = (longlong)plVar12;
      if (local_280 != (longlong *)0x0) {
        (**(code **)(*local_280 + 0x38))();
      }
      (**(code **)(*plVar12 + 0x38))(plVar12);
    }
    else {
      lVar3 = *(longlong *)(*param_1 + 0x880);
      cVar7 = pcVar16[0x2c];
      uVar11 = *(undefined8 *)(*(longlong *)(lVar3 + 0x8b8) + 0x298);
      cVar8 = FUN_18035b720(uVar11,plVar12);
      if (cVar8 != cVar7) {
        local_228 = plVar12;
        if (plVar12 != (longlong *)0x0) {
          (**(code **)(*plVar12 + 0x28))(plVar12);
        }
        FUN_18035ba10(uVar11,plVar12,cVar8);
        FUN_18035af00(uVar11,cVar7,plVar12,&local_208);
        if (plVar12 != (longlong *)0x0) {
          (**(code **)(*plVar12 + 0x38))(plVar12);
        }
      }
      (**(code **)(*plVar12 + 0x158))(plVar12,&local_208);
      FUN_1805ab790(*(undefined8 *)(lVar3 + 0x940),lVar3);
    }
  }
  return;
}




/* FUN_18068ec20 @ 0x18068ec20 */

void FUN_18068ec20(longlong *param_1,longlong *param_2,char param_3,undefined8 param_4,
                  float *param_5,undefined8 param_6,undefined1 param_7,longlong param_8)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  float *pfVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  float fVar20;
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
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  longlong *local_270;
  longlong *local_268;
  longlong local_260;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  longlong *local_228;
  float local_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float local_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float local_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  longlong *local_1f0;
  longlong *plStack_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  undefined1 local_1b8 [48];
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  longlong local_118;
  longlong lStack_110;
  longlong local_108;
  longlong lStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8 [16];
  
  local_1d0 = 0xfffffffffffffffe;
  iVar18 = 0;
  uVar37 = 0;
  FUN_18068f640(local_1b8,param_5,param_4);
  FUN_1801f09c0(param_6,&local_118,local_1b8);
  uVar11 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
  plVar12 = (longlong *)FUN_1802f17e0(uVar11);
  local_228 = plVar12;
  local_1c8 = plVar12;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x28))(plVar12);
  }
  local_270 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  FUN_1802f3330(plVar12,&local_270);
  plVar12[10] = local_118;
  plVar12[0xb] = lStack_110;
  plVar12[0xc] = local_108;
  plVar12[0xd] = lStack_100;
  *(undefined4 *)(plVar12 + 0xe) = local_f8;
  *(undefined4 *)((longlong)plVar12 + 0x74) = uStack_f4;
  *(undefined4 *)(plVar12 + 0xf) = uStack_f0;
  *(undefined4 *)((longlong)plVar12 + 0x7c) = uStack_ec;
  *(undefined1 (*) [16])(plVar12 + 0x10) = local_e8;
  if (param_8 != 0) {
    FUN_1802f41c0(plVar12);
  }
  lVar16 = *(longlong *)(*param_1 + 0x880);
  FUN_18035af00(*(undefined8 *)(*(longlong *)(lVar16 + 0x8b8) + 0x298),param_7,plVar12,&local_118);
  FUN_1805ab790(*(undefined8 *)(lVar16 + 0x940),lVar16);
  if ((param_3 != '\0') && (param_2 != (longlong *)0x0)) {
    lVar16 = *(longlong *)(*param_1 + 0x818);
    local_1f0 = (longlong *)0x0;
    plStack_1e8 = (longlong *)0x0;
    local_1e0 = 0;
    local_1d8 = 3;
    local_268 = *(longlong **)(*(longlong *)(*param_1 + 0x880) + 0x8b8);
    local_260 = lVar16;
    if (local_268 != (longlong *)0x0) {
      (**(code **)(*local_268 + 0x28))();
    }
    vector_push_back_pointer_move(&local_1f0,&local_268);
    if (local_268 != (longlong *)0x0) {
      (**(code **)(*local_268 + 0x38))();
    }
    lVar14 = *param_1;
    uVar17 = *(int *)(lVar14 + 0x918) << 0xd ^ *(uint *)(lVar14 + 0x918);
    uVar17 = uVar17 ^ uVar17 >> 0x11;
    uVar17 = uVar17 ^ uVar17 << 5;
    *(uint *)(lVar14 + 0x918) = uVar17;
    scene_project_water_decals(lVar16,&local_188,param_5,(uVar17 - 1 & 7) + 2,&local_1f0,DAT_180b26b00);
    lVar14 = *(longlong *)(*(longlong *)(param_1[1] + 0xad8) + 0xee8);
    if (lVar14 != 0) {
      plVar15 = (longlong *)**(longlong **)(lVar14 + 0xf8);
      local_1c0 = plVar15;
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x28))(plVar15);
      }
      uVar37 = 0;
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x38))(plVar15);
      }
      lVar7 = local_260;
      lVar14 = plVar15[0x1e];
      if (0 < (int)(plVar15[0x1f] - lVar14 >> 3)) {
        lVar19 = 0;
        do {
          plVar12 = *(longlong **)(lVar14 + lVar19);
          iVar9 = (**(code **)(*plVar12 + 0xa0))(plVar12);
          if (iVar9 == 0) {
            if (*(code **)(*plVar12 + 0x168) == FUN_1802bf210) {
              pfVar13 = (float *)(plVar12 + 0x66);
            }
            else {
              pfVar13 = (float *)(**(code **)(*plVar12 + 0x168))(plVar12);
            }
            fVar20 = pfVar13[0xd];
            fVar21 = *(float *)(plVar15 + 0x11);
            fVar22 = *(float *)(plVar15 + 0xf);
            fVar25 = pfVar13[0xc];
            fVar32 = pfVar13[0xe];
            fVar26 = *(float *)(plVar15 + 0x13);
            fVar23 = fVar25 * fVar22 + fVar20 * fVar21 + fVar32 * fVar26 +
                     *(float *)(plVar15 + 0x15);
            fVar35 = *(float *)((longlong)plVar15 + 0x84);
            fVar2 = *(float *)((longlong)plVar15 + 0x74);
            fVar3 = *(float *)((longlong)plVar15 + 0x94);
            fVar24 = fVar25 * fVar2 + fVar20 * fVar35 + fVar32 * fVar3 +
                     *(float *)((longlong)plVar15 + 0xa4);
            fVar4 = *(float *)(plVar15 + 0x10);
            fVar5 = *(float *)(plVar15 + 0xe);
            fVar6 = *(float *)(plVar15 + 0x12);
            fVar27 = fVar25 * fVar5 + fVar20 * fVar4 + fVar32 * fVar6 + *(float *)(plVar15 + 0x14);
            fVar20 = pfVar13[1];
            fVar25 = *pfVar13;
            fVar32 = pfVar13[2];
            fVar28 = fVar25 * fVar22 + fVar20 * fVar21 + fVar32 * fVar26;
            fVar29 = fVar25 * fVar2 + fVar20 * fVar35 + fVar32 * fVar3;
            fVar33 = fVar25 * fVar5 + fVar20 * fVar4 + fVar32 * fVar6;
            fVar20 = pfVar13[5];
            fVar25 = pfVar13[4];
            fVar32 = pfVar13[6];
            fVar36 = fVar25 * fVar22 + fVar20 * fVar21 + fVar32 * fVar26;
            fVar34 = fVar25 * fVar2 + fVar20 * fVar35 + fVar32 * fVar3;
            fVar30 = fVar25 * fVar5 + fVar20 * fVar4 + fVar32 * fVar6;
            fVar20 = pfVar13[9];
            fVar25 = pfVar13[8];
            fVar32 = pfVar13[10];
            fVar31 = fVar25 * fVar22 + fVar20 * fVar21 + fVar32 * fVar26;
            fVar26 = fVar25 * fVar2 + fVar20 * fVar35 + fVar32 * fVar3;
            fVar20 = fVar25 * fVar5 + fVar20 * fVar4 + fVar32 * fVar6;
            fVar25 = local_180 - fVar23;
            fVar21 = local_184 - fVar24;
            fVar22 = local_188 - fVar27;
            fVar35 = fVar22 * fVar20 + fVar21 * fVar26 + fVar25 * fVar31;
            fVar32 = fVar22 * fVar30 + fVar21 * fVar34 + fVar25 * fVar36;
            fVar21 = fVar22 * fVar33 + fVar21 * fVar29 + fVar25 * fVar28;
            fVar23 = param_5[2] - fVar23;
            fVar24 = param_5[1] - fVar24;
            fVar27 = *param_5 - fVar27;
            fVar25 = fVar20 * fVar27 + fVar24 * fVar26 + fVar23 * fVar31;
            fVar20 = fVar30 * fVar27 + fVar24 * fVar34 + fVar23 * fVar36;
            fVar22 = fVar27 * fVar33 + fVar24 * fVar29 + fVar23 * fVar28;
            plVar1 = plVar12 + 0x61;
            if ((int)plVar12[99] == -1) {
              *(undefined4 *)((longlong)plVar12 + 0x314) = 0x10;
              uVar10 = paged_allocator_alloc_range(lVar7 + 0x5628,0x10);
              *(undefined4 *)(plVar12 + 99) = uVar10;
              LOCK();
              *(undefined4 *)(plVar12 + 0x62) = 0;
              UNLOCK();
            }
            lVar16 = param_1[1];
            uVar17 = *(int *)(lVar16 + 0x918) << 0xd ^ *(uint *)(lVar16 + 0x918);
            uVar17 = uVar17 >> 0x11 ^ uVar17;
            uVar17 = uVar17 << 5 ^ uVar17;
            *(uint *)(lVar16 + 0x918) = uVar17;
            fStack_214 = (float)((uVar17 - 1 & 7) + 2);
            uStack_24c = 0x3e19999a;
            uStack_16c = 0x3e19999a;
            local_258 = fVar21;
            fStack_254 = fVar32;
            fStack_250 = fVar35;
            local_220 = fVar22;
            fStack_21c = fVar20;
            fStack_218 = fVar25;
            local_178 = fVar21;
            fStack_174 = fVar32;
            fStack_170 = fVar35;
            local_168 = fVar22;
            fStack_164 = fVar20;
            fStack_160 = fVar25;
            fStack_15c = fStack_214;
            unclassified_proc_18023ea70(plVar1,lVar7 + 0x4410,&local_178);
            lVar16 = param_1[1];
            uVar17 = *(int *)(lVar16 + 0x918) << 0xd ^ *(uint *)(lVar16 + 0x918);
            uVar17 = uVar17 >> 0x11 ^ uVar17;
            uVar17 = uVar17 << 5 ^ uVar17;
            *(uint *)(lVar16 + 0x918) = uVar17;
            fStack_204 = (float)((uVar17 - 1 & 7) + 2);
            fStack_240 = fVar35 - DAT_180b26a90;
            uStack_23c = 0x3e19999a;
            uStack_14c = 0x3e19999a;
            local_248 = fVar21;
            fStack_244 = fVar32;
            local_210 = fVar22;
            fStack_20c = fVar20;
            fStack_208 = fVar25;
            local_158 = fVar21;
            fStack_154 = fVar32;
            fStack_150 = fStack_240;
            local_148 = fVar22;
            fStack_144 = fVar20;
            fStack_140 = fVar25;
            fStack_13c = fStack_204;
            unclassified_proc_18023ea70(plVar1,lVar7 + 0x4410,&local_158);
            lVar16 = param_1[1];
            uVar17 = *(int *)(lVar16 + 0x918) << 0xd ^ *(uint *)(lVar16 + 0x918);
            uVar17 = uVar17 >> 0x11 ^ uVar17;
            uVar17 = uVar17 << 5 ^ uVar17;
            *(uint *)(lVar16 + 0x918) = uVar17;
            fStack_1f4 = (float)((uVar17 - 1 & 7) + 2);
            fStack_230 = fVar35 - DAT_180b26b48;
            uStack_22c = 0x3e19999a;
            uStack_12c = 0x3e19999a;
            local_238 = fVar21;
            fStack_234 = fVar32;
            local_200 = fVar22;
            fStack_1fc = fVar20;
            fStack_1f8 = fVar25;
            local_138 = fVar21;
            fStack_134 = fVar32;
            fStack_130 = fStack_230;
            local_128 = fVar22;
            fStack_124 = fVar20;
            fStack_120 = fVar25;
            fStack_11c = fStack_1f4;
            unclassified_proc_18023ea70(plVar1,lVar7 + 0x4410,&local_138);
          }
          iVar18 = iVar18 + 1;
          lVar19 = lVar19 + 8;
          lVar14 = plVar15[0x1e];
          lVar16 = local_260;
          plVar12 = local_228;
        } while (iVar18 < (int)(plVar15[0x1f] - lVar14 >> 3));
      }
    }
    lVar14 = param_1[1];
    uVar17 = *(int *)(lVar14 + 0x918) << 0xd ^ *(uint *)(lVar14 + 0x918);
    uVar17 = uVar17 ^ uVar17 >> 0x11;
    uVar17 = uVar17 ^ uVar17 << 5;
    *(uint *)(lVar14 + 0x918) = uVar17;
    scene_project_water_decals(lVar16,&local_188,param_5,(uVar17 - 1 & 7) + 2,&local_1f0,DAT_180b26b00,uVar37);
    plVar8 = plStack_1e8;
    plVar1 = local_1f0;
    for (plVar15 = local_1f0; plVar15 != plVar8; plVar15 = plVar15 + 1) {
      if ((longlong *)*plVar15 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar15 + 0x38))();
      }
    }
    if (plVar1 != (longlong *)0x0) {
      FUN_18074b280(plVar1);
    }
  }
  (**(code **)(*plVar12 + 0x38))(plVar12);
  return;
}




/* FUN_18068f640 @ 0x18068f640 */

float * FUN_18068f640(float *param_1,float *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  
  uVar6 = DAT_180b28950;
  fVar5 = DAT_180b26924;
  fVar9 = param_2[1];
  fVar1 = param_2[2];
  fVar2 = param_2[3];
  fVar8 = 0.0;
  param_1[8] = *param_2;
  param_1[9] = fVar9;
  param_1[10] = fVar1;
  param_1[0xb] = fVar2;
  if (((((float)((uint)(*param_2 - DAT_180b26e1c) & uVar6) < fVar5) &&
       ((float)((uint)param_2[1] & uVar6) < fVar5)) && ((float)((uint)param_2[2] & uVar6) < fVar5))
     || ((((float)((uint)(*param_2 - DAT_180b27698) & uVar6) < fVar5 &&
          ((float)((uint)param_2[1] & uVar6) < fVar5)) &&
         ((float)((uint)param_2[2] & uVar6) < fVar5)))) {
    fVar9 = 0.0;
    param_1[4] = param_1[9];
    param_1[5] = (float)((uint)param_1[8] ^ DAT_180b28980);
  }
  else {
    param_1[4] = 0.0;
    param_1[5] = param_1[10];
    fVar9 = (float)((uint)param_1[9] ^ DAT_180b28980);
  }
  pfVar7 = param_1 + 4;
  param_1[6] = fVar9;
  FUN_180277060();
  *param_1 = pfVar7[1] * param_1[10] - pfVar7[2] * param_1[9];
  param_1[1] = pfVar7[2] * param_1[8] - *pfVar7 * param_1[10];
  param_1[2] = *pfVar7 * param_1[9] - pfVar7[1] * param_1[8];
  uVar3 = *param_3;
  uVar4 = param_3[1];
  param_1[3] = fVar8;
  param_1[7] = fVar8;
  *(undefined8 *)(param_1 + 0xc) = uVar3;
  *(undefined8 *)(param_1 + 0xe) = uVar4;
  param_1[0xf] = 1.0;
  param_1[0xb] = fVar8;
  return param_1;
}




/* FUN_18068f790 @ 0x18068f790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068f790(longlong *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  longlong *plVar11;
  char cVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_d48 [32];
  longlong local_d28;
  float local_d20;
  longlong *local_d18;
  undefined4 uStack_cfc;
  float local_cf8;
  float local_cf4;
  float local_cf0;
  undefined4 local_cec;
  float local_ce8;
  float fStack_ce4;
  float fStack_ce0;
  undefined4 uStack_cdc;
  float local_cd8;
  undefined1 local_cc8;
  char local_cc7;
  longlong local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_d48;
  lVar6 = param_1[1];
  local_c0 = *param_1;
  local_cc8 = 0;
  if ((DAT_180b277d4 < *(float *)(lVar6 + 0xf0)) && (*(float *)(lVar6 + 0xb0) <= DAT_180b277d4))
  goto LAB_18068fb50;
  if (((*(int *)(local_c0 + 0x10) < 0) ||
      ((((*(int *)(lVar6 + 0x10) < 0 || (*(longlong *)(local_c0 + 0x880) == 0)) ||
        (*(char *)(*(longlong *)(local_c0 + 0x880) + 0x8ce) == '\0')) ||
       ((*(longlong *)(local_c0 + 0x810) == 0 || (*(longlong *)(lVar6 + 0x810) == 0)))))) ||
     (*(char *)(lVar6 + 0x120) == -1)) {
    *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) & 0xdf;
    goto LAB_18068fb50;
  }
  *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) & 0xfd;
  bVar5 = *(byte *)((longlong)param_1 + 0x41);
  lVar7 = *(longlong *)(*(longlong *)(local_c0 + 0x880) + 0x8b8);
  fVar13 = DAT_180b26a90;
  fVar19 = DAT_180b26a2c;
  if (lVar6 == 0) {
LAB_18068f998:
    fVar18 = 0.0;
  }
  else {
    lVar9 = *(longlong *)(lVar6 + 0x588);
    cVar12 = *(char *)(lVar6 + 0x7e);
    uVar10 = *(undefined4 *)(lVar9 + 0x24b8);
    if (cVar12 != '\0') {
      lVar8 = FUN_1806686a0(lVar9,uVar10);
      lVar9 = *(longlong *)(lVar6 + 0x588);
      if (lVar8 == 0) {
        uVar10 = *(undefined4 *)(lVar9 + 0x2470);
      }
      else {
        uVar10 = *(undefined4 *)(lVar9 + 0x24b8);
      }
    }
    lVar9 = FUN_1806686a0(lVar9,uVar10);
    fVar18 = DAT_180b26a2c;
    if ((lVar9 == 0) || (fVar19 = *(float *)(lVar9 + 0x5c), *(float *)(lVar9 + 0x5c) < 0.0)) {
      fVar19 = DAT_180b26a2c;
    }
    if (cVar12 == '\0') {
      fVar13 = (float)FUN_180686510(lVar6 + 0x28);
      if ((~(bVar5 >> 3) & 1) == 0) {
        fVar18 = DAT_180b27614;
      }
    }
    else {
      fVar18 = *(float *)(*(longlong *)(lVar6 + 0x880) + 0x8d0);
      if ((*(byte *)(lVar6 + 0x564) & 1) == 0) {
        fVar13 = fVar18 * DAT_180b26a90;
        goto LAB_18068f998;
      }
      fVar18 = fVar18 * _DAT_180b27630;
      fVar13 = DAT_180b26a2c;
    }
  }
  fVar1 = *(float *)(lVar6 + 0xf0);
  fVar2 = *(float *)(lVar6 + 0xf4);
  fVar3 = *(float *)(lVar6 + 0xe0);
  fVar4 = *(float *)(lVar6 + 0xe4);
  uStack_cfc = 0x7f7fffff;
  fVar16 = *(float *)(lVar6 + 0xe8) * fVar13 + *(float *)(lVar6 + 0xf8);
  fVar17 = *(float *)(lVar6 + 0xe8) * fVar18 + *(float *)(lVar6 + 0xf8);
  fVar15 = fVar16;
  if (fVar16 <= fVar17) {
    fVar15 = fVar17;
  }
  fVar14 = fVar16;
  if (fVar17 <= fVar16) {
    fVar14 = fVar17;
  }
  FUN_180692740(&local_cc8,fVar14 - fVar19,fVar15 + fVar19);
  local_cec = 0x7f7fffff;
  uStack_cdc = uStack_cfc;
  local_cf8 = fVar3 * fVar13 + fVar1;
  local_cf4 = fVar4 * fVar13 + fVar2;
  local_cf0 = fVar16;
  local_ce8 = fVar3 * fVar18 + fVar1;
  fStack_ce4 = fVar4 * fVar18 + fVar2;
  fStack_ce0 = fVar17;
  FUN_1805e1740(&local_cf8,lVar7 + 0x70);
  cVar12 = '\0';
  local_cd8 = fVar19 / *(float *)(*(longlong *)(*param_1 + 0x880) + 0x8d0);
  if ('\0' < local_cc7) {
    plVar11 = param_1 + 0xe;
    do {
      if ((char)*plVar11 != '\x02') {
        local_d28 = lVar6 + 0x28;
        local_d20 = fVar13;
        local_d18 = plVar11;
        FUN_18068e0d0(param_1,&local_cc8,&local_cf8,cVar12);
      }
      cVar12 = cVar12 + '\x01';
      plVar11 = (longlong *)((longlong)plVar11 + 1);
    } while (cVar12 < local_cc7);
  }
LAB_18068fb50:
  FUN_18068fb90(param_1,&local_cc8);
  return;
}




/* FUN_18068fb90 @ 0x18068fb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068fb90(longlong *param_1,char *param_2)

{
  uint uVar1;
  float fVar2;
  byte bVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  uint *puVar9;
  longlong *plVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  undefined1 auStack_2d8 [32];
  float *local_2b8;
  float *local_2b0;
  undefined4 local_2a8;
  longlong *local_2a0;
  undefined8 local_298;
  undefined4 local_290;
  float local_288;
  float local_284;
  float local_280;
  undefined4 local_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  uint local_208;
  uint uStack_204;
  uint uStack_200;
  uint uStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  uint uStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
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
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  uint local_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  uint uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  uint uStack_11c;
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  if ((*(byte *)((longlong)param_1 + 0x41) & 1) == 0) {
    *(byte *)((longlong)param_1 + 0x41) = *(byte *)((longlong)param_1 + 0x41) | 1;
    lVar4 = *param_1;
    if ((((-1 < *(int *)(lVar4 + 0x10)) && (-1 < *(int *)(param_1[1] + 0x10))) &&
        (lVar11 = *(longlong *)(lVar4 + 0x880), lVar11 != 0)) &&
       ((*(char *)(lVar11 + 0x8ce) != '\0' && (*(longlong *)(param_1[1] + 0x810) != 0)))) {
      lVar11 = *(longlong *)(lVar11 + 0x8b8);
      puVar9 = (uint *)((longlong)(char)param_1[8] * 0x100 +
                       *(longlong *)(*(longlong *)(lVar4 + 0x810) + 0x18));
      do {
        LOCK();
        uVar1 = *puVar9;
        *puVar9 = *puVar9 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_208 = puVar9[1];
      uStack_204 = puVar9[2];
      uStack_200 = puVar9[3];
      uStack_1fc = puVar9[4];
      fVar5 = (float)puVar9[5];
      fVar6 = (float)puVar9[6];
      fVar7 = (float)puVar9[7];
      uVar1 = puVar9[8];
      plVar10 = (longlong *)0x0;
      *puVar9 = 0;
      local_1f8 = fVar5;
      fStack_1f4 = fVar6;
      fStack_1f0 = fVar7;
      uStack_1ec = uVar1;
      local_178 = local_208;
      uStack_174 = uStack_204;
      uStack_170 = uStack_200;
      uStack_16c = uStack_1fc;
      local_168 = fVar5;
      fStack_164 = fVar6;
      fStack_160 = fVar7;
      uStack_15c = uVar1;
      local_118 = local_208;
      uStack_114 = uStack_204;
      uStack_110 = uStack_200;
      uStack_10c = uStack_1fc;
      local_108 = fVar5;
      fStack_104 = fVar6;
      fStack_100 = fVar7;
      uStack_fc = uVar1;
      FUN_180737930(&local_1e8,&local_208);
      fVar15 = *(float *)(lVar11 + 0x70);
      fVar12 = *(float *)(lVar11 + 0x80);
      fVar13 = *(float *)(lVar11 + 0x84);
      fVar2 = *(float *)(lVar11 + 0x74);
      fStack_250 = *(float *)(lVar11 + 0x98);
      local_148 = local_1d8;
      fStack_144 = fStack_1d4;
      fStack_140 = fStack_1d0;
      uStack_13c = uStack_1cc;
      local_188 = fVar6 * fVar12 + fVar5 * fVar15 + *(float *)(lVar11 + 0xa0);
      local_218 = fVar7 * fStack_250 + *(float *)(lVar11 + 0xa8);
      fStack_184 = fVar6 * fVar13 + fVar5 * fVar2 + *(float *)(lVar11 + 0xa4);
      uStack_17c = 0x7f7fffff;
      fStack_234 = local_1c8 * fVar2 + fStack_1c4 * fVar13;
      local_238 = local_1c8 * fVar15 + fStack_1c4 * fVar12;
      local_268 = fStack_1d0 * fStack_250;
      fStack_244 = local_1d8 * fVar2 + fStack_1d4 * fVar13;
      fStack_264 = fStack_1d0;
      fStack_260 = fStack_1d0;
      fStack_25c = fStack_1d0;
      local_138 = local_1c8;
      fStack_134 = fStack_1c4;
      fStack_130 = fStack_1c0;
      uStack_12c = uStack_1bc;
      local_248 = local_1d8 * fVar15 + fStack_1d4 * fVar12;
      local_158 = local_1e8;
      fStack_154 = fStack_1e4;
      fStack_150 = fStack_1e0;
      uStack_14c = uStack_1dc;
      fStack_230 = fStack_1c0 * fStack_250;
      local_258 = local_1e8 * fVar15 + fStack_1e4 * fVar12;
      local_27c = 0x7f7fffff;
      fVar15 = *(float *)(param_1 + 7);
      fStack_254 = local_1e8 * fVar2 + fStack_1e4 * fVar13;
      fStack_250 = fStack_1e0 * fStack_250;
      fVar12 = *(float *)(param_1 + 6);
      uStack_18c = 0x7f7fffff;
      uStack_22c = 0x7f7fffff;
      uStack_23c = 0x7f7fffff;
      uStack_19c = 0x7f7fffff;
      uStack_24c = 0x7f7fffff;
      uStack_1ac = 0x7f7fffff;
      fVar13 = *(float *)((longlong)param_1 + 0x34);
      local_288 = local_248 * fVar13 + fVar12 * local_258 + fVar15 * local_238 + local_188;
      local_280 = local_268 * fVar13 + fVar12 * fStack_250 + fVar15 * fStack_230 + local_218;
      local_284 = fStack_244 * fVar13 + fVar12 * fStack_254 + fVar15 * fStack_234 + fStack_184;
      fStack_240 = local_268;
      fStack_214 = fVar7;
      fStack_210 = fVar7;
      fStack_20c = fVar7;
      local_1b8 = local_258;
      fStack_1b4 = fStack_254;
      fStack_1b0 = fStack_250;
      local_1a8 = local_248;
      fStack_1a4 = fStack_244;
      fStack_1a0 = local_268;
      local_198 = local_238;
      fStack_194 = fStack_234;
      fStack_190 = fStack_230;
      fStack_180 = local_218;
      local_128 = fVar5;
      fStack_124 = fVar6;
      fStack_120 = fVar7;
      uStack_11c = uVar1;
      cVar8 = FUN_180609410(param_1[1],*(byte *)((longlong)param_1 + 0x41) >> 4 & 1);
      puVar9 = (uint *)((longlong)cVar8 * 0x100 +
                       *(longlong *)(*(longlong *)(param_1[1] + 0x810) + 0x18));
      do {
        LOCK();
        uVar1 = *puVar9;
        *puVar9 = *puVar9 | 1;
        fVar15 = _DAT_180b27fa0;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_f8 = *(undefined8 *)(puVar9 + 1);
      uStack_f0 = *(undefined8 *)(puVar9 + 3);
      local_e8 = (float)puVar9[5];
      fStack_e4 = (float)puVar9[6];
      fStack_e0 = (float)puVar9[7];
      uStack_dc = puVar9[8];
      local_278 = local_e8 - local_288;
      *puVar9 = 0;
      bVar3 = *(byte *)(param_1 + 5);
      uStack_21c = 0x7f7fffff;
      fStack_274 = fStack_e4 - local_284;
      fStack_270 = fStack_e0 - local_280;
      uStack_26c = 0x7f7fffff;
      fVar12 = local_278 * local_278 + fStack_274 * fStack_274 + fStack_270 * fStack_270;
      auVar14 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
      fVar13 = auVar14._0_4_;
      fVar15 = fVar15 * fVar13 * (_DAT_180b28510 - fVar12 * fVar13 * fVar13);
      local_278 = local_278 * fVar15;
      fStack_274 = fStack_274 * fVar15;
      fStack_270 = fStack_270 * fVar15;
      if ((bVar3 & 1) != 0) {
        plVar10 = param_1 + 9;
        FUN_18068da10(plVar10,*param_1);
      }
      lVar4 = *param_1;
      if (*(int *)(lVar4 + 0x560) != 1) {
        local_2a8 = *(undefined4 *)(lVar4 + 0x10);
        local_290 = 0;
        local_298 = 0;
        local_2a0 = (longlong *)0x0;
        local_2b0 = (float *)CONCAT44(local_2b0._4_4_,*(undefined4 *)(param_1[1] + 0x10));
        local_2b8 = (float *)((ulonglong)local_2b8 & 0xffffffffffffff00);
        FUN_1805d1160(*(undefined8 *)(lVar4 + 0xab8),DAT_180da4e30,&local_288,1);
      }
      local_2a8 = CONCAT31(local_2a8._1_3_,(char)param_1[8]);
      local_2b0 = &local_1b8;
      local_2b8 = &local_278;
      local_2a0 = plVar10;
      FUN_18068ec20(param_1,param_1[2],bVar3 & 1,&local_288);
      if (*param_2 == '\0') {
        FUN_180692740(param_2,DAT_180b277e8);
      }
      cVar8 = '\0';
      if ('\0' < param_2[1]) {
        do {
          if (param_2[((longlong)cVar8 + 1) * 0x30] == (char)param_1[8]) {
            *(undefined1 *)((longlong)param_1 + (longlong)cVar8 + 0x70) = 1;
            return;
          }
          cVar8 = cVar8 + '\x01';
        } while (cVar8 < param_2[1]);
      }
    }
  }
  return;
}




/* FUN_180690200 @ 0x180690200 */

undefined8 *
FUN_180690200(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar5 = *(undefined4 *)(param_2 + 5);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar4;
  *(undefined4 *)(param_1 + 5) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar5 = *(undefined4 *)(param_2 + 7);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar4;
  *(undefined4 *)(param_1 + 7) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar6;
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x41) = *(undefined1 *)((longlong)param_2 + 0x41);
  lVar9 = (longlong)(param_2[10] - param_2[9]) >> 3;
  uVar1 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0xc) = uVar1;
  if (lVar9 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  param_1[9] = lVar8;
  param_1[10] = lVar8;
  param_1[0xb] = lVar8 + lVar9 * 8;
  plVar11 = (longlong *)param_1[9];
  plVar2 = (longlong *)param_2[10];
  for (plVar10 = (longlong *)param_2[9]; plVar10 != plVar2; plVar10 = plVar10 + 1) {
    plVar3 = (longlong *)*plVar10;
    *plVar11 = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    plVar11 = plVar11 + 1;
  }
  param_1[10] = plVar11;
  plVar11 = (longlong *)param_2[0xd];
  param_1[0xd] = plVar11;
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x28))();
  }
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
  return param_1;
}




/* FUN_180690340 @ 0x180690340 */

void FUN_180690340(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 *puVar12;
  longlong lVar13;
  
  puVar12 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
  lVar13 = ((longlong)puVar12 - (longlong)puVar7) / 0xb0;
  puVar6 = (undefined8 *)0x0;
  if (lVar13 == 0) {
    lVar13 = 1;
  }
  else {
    lVar13 = lVar13 * 2;
    if (lVar13 == 0) goto LAB_1806903c3;
  }
  puVar6 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xb0,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar12 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
LAB_1806903c3:
  puVar9 = puVar6;
  if (puVar7 != puVar12) {
    lVar11 = (longlong)puVar6 - (longlong)puVar7;
    puVar7 = puVar7 + 0x18;
    do {
      *puVar9 = *(undefined8 *)(puVar7 + -0x18);
      *(undefined8 *)(lVar11 + -0x58 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -0x16);
      uVar3 = *(undefined8 *)(puVar7 + -0x12);
      puVar8 = (undefined8 *)(lVar11 + -0x50 + (longlong)puVar7);
      *puVar8 = *(undefined8 *)(puVar7 + -0x14);
      puVar8[1] = uVar3;
      uVar3 = *(undefined8 *)(puVar7 + -0xe);
      puVar8 = (undefined8 *)(lVar11 + -0x40 + (longlong)puVar7);
      *puVar8 = *(undefined8 *)(puVar7 + -0x10);
      puVar8[1] = uVar3;
      uVar3 = *(undefined8 *)(puVar7 + -10);
      puVar8 = (undefined8 *)(lVar11 + -0x30 + (longlong)puVar7);
      *puVar8 = *(undefined8 *)(puVar7 + -0xc);
      puVar8[1] = uVar3;
      *(undefined1 *)(lVar11 + -0x20 + (longlong)puVar7) = *(undefined1 *)(puVar7 + -8);
      *(undefined1 *)(lVar11 + -0x1f + (longlong)puVar7) = *(undefined1 *)((longlong)puVar7 + -0x1f)
      ;
      puVar8 = (undefined8 *)((longlong)puVar7 + lVar11 + -0x18);
      *puVar8 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      uVar3 = *puVar8;
      *puVar8 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar7);
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      *puVar7 = uVar2;
      *(undefined8 *)(lVar11 + 8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar7 + 2) = 0;
      uVar3 = *(undefined8 *)(puVar7 + 6);
      puVar8 = (undefined8 *)(lVar11 + 0x10 + (longlong)puVar7);
      *puVar8 = *(undefined8 *)(puVar7 + 4);
      puVar8[1] = uVar3;
      uVar3 = *(undefined8 *)(puVar7 + 10);
      puVar8 = (undefined8 *)(lVar11 + 0x20 + (longlong)puVar7);
      *puVar8 = *(undefined8 *)(puVar7 + 8);
      puVar8[1] = uVar3;
      uVar2 = puVar7[0xd];
      uVar4 = puVar7[0xe];
      uVar5 = puVar7[0xf];
      puVar1 = (undefined4 *)(lVar11 + 0x30 + (longlong)puVar7);
      *puVar1 = puVar7[0xc];
      puVar1[1] = uVar2;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar3 = *(undefined8 *)(puVar7 + 0x12);
      puVar8 = (undefined8 *)(lVar11 + 0x40 + (longlong)puVar7);
      *puVar8 = *(undefined8 *)(puVar7 + 0x10);
      puVar8[1] = uVar3;
      puVar9 = puVar9 + 0x16;
      puVar1 = puVar7 + 0x14;
      puVar7 = puVar7 + 0x2c;
    } while (puVar1 != puVar12);
  }
  FUN_180690200(puVar9,param_2);
  lVar11 = param_1[1];
  lVar10 = *param_1;
  if (lVar10 != lVar11) {
    do {
      if (*(longlong **)(lVar10 + 0x68) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar10 + 0x68) + 0x38))();
      }
      vector_release_pointers();
      lVar10 = lVar10 + 0xb0;
    } while (lVar10 != lVar11);
    lVar10 = *param_1;
  }
  if (lVar10 != 0) {
    FUN_18074b280(lVar10);
  }
  *param_1 = (longlong)puVar6;
  param_1[1] = (longlong)(puVar9 + 0x16);
  param_1[2] = (longlong)(puVar6 + lVar13 * 0x16);
  return;
}




/* FUN_180690570 @ 0x180690570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180690570(longlong param_1,float *param_2,float param_3,float *param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *(float *)(param_1 + 0xb8);
  param_2[3] = 3.4028235e+38;
  fVar4 = (param_3 * fVar5 + *(float *)(param_1 + 200)) -
          (param_3 * *(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x88));
  fVar3 = (param_3 * *(float *)(param_1 + 0xbc) + *(float *)(param_1 + 0xcc)) -
          (param_3 * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x8c));
  fVar2 = (param_3 * *(float *)(param_1 + 0xc0) + *(float *)(param_1 + 0xd0)) -
          (param_3 * *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x90));
  fVar6 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
  auVar1 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar1._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  *param_2 = fVar4 * fVar5;
  param_2[1] = fVar3 * fVar5;
  param_2[2] = fVar2 * fVar5;
  if (param_4 != (float *)0x0) {
    *param_4 = fVar5 * fVar6;
  }
  return param_2;
}




/* FUN_1806906a0 @ 0x1806906a0 */

void FUN_1806906a0(longlong param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *(undefined8 *)(param_1 + 0x10) = param_2;
  plVar1 = (longlong *)*param_3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(undefined1 *)(param_1 + 0x20) = param_5;
  *(undefined8 *)(param_1 + 0x28) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x30)];
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  return;
}




/* FUN_180690750 @ 0x180690750 */

void FUN_180690750(longlong param_1)

{
  longlong *plVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  plVar1 = *(longlong **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180690784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x38))();
    return;
  }
  return;
}




/* FUN_180690790 @ 0x180690790 */

void FUN_180690790(int *param_1,uint param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  uint local_res10 [2];
  
  plVar3 = (longlong *)
           ((ulonglong)(param_2 & 0xf) * 0x40 +
           *(longlong *)(*(longlong *)(param_1 + 10) + (ulonglong)(param_2 >> 4) * 8));
  local_res10[0] = param_2;
  if ((undefined **)*plVar3 == Fading_out_entity::vftable) {
    plVar3[2] = 0;
    plVar1 = (longlong *)plVar3[3];
    plVar3[3] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  else {
    (*(code *)((undefined **)*plVar3)[2])(plVar3);
  }
  *(undefined4 *)(plVar3 + 1) = 0;
  vector_push_uint(param_1 + 2,local_res10);
  if (*param_1 - 1U == param_2) {
    *param_1 = 0;
    uVar2 = param_1[1] - 1;
    if (-1 < (int)uVar2) {
      while (*(int *)(*(longlong *)(*(longlong *)(param_1 + 10) + (ulonglong)(uVar2 >> 4) * 8) + 8 +
                     (ulonglong)(uVar2 & 0xf) * 0x40) == 0) {
        uVar2 = uVar2 - 1;
        if ((int)uVar2 < 0) {
          return;
        }
      }
      *param_1 = uVar2 + 1;
    }
  }
  return;
}




/* FUN_180690880 @ 0x180690880 */

undefined1 FUN_180690880(undefined8 param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  
  cVar1 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (cVar1 != '\0') {
    cVar1 = compression_encode_int_safe(param_1,7,&DAT_180adc100);
    if (cVar1 != '\0') {
      cVar1 = compression_encode_int_safe(param_1,param_2,&DAT_180adc130);
      if (cVar1 != '\0') {
        cVar1 = compression_encode_int_safe(param_1,param_3,&DAT_180adc110);
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}




/* uint64_compression_decode_safe @ 0x180690920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char uint64_compression_decode_safe(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ulonglong local_res20;
  
  cVar5 = integer_compression_decode_safe(param_1,param_2,&DAT_180adc130);
  if ((((cVar5 != '\0') &&
       (cVar5 = integer_compression_decode_safe(param_1,param_3 + 4,&DAT_180d067d0), cVar5 != '\0')) &&
      (cVar5 = integer_compression_decode_safe(param_1,(longlong)param_3 + 0x24,&DAT_180adc0c0), cVar5 != '\0')) &&
     ((cVar5 = integer_compression_decode_safe(param_1,param_3 + 5,&DAT_180adc0d0), cVar5 != '\0' &&
      (cVar5 = integer_compression_decode_safe(param_1,(longlong)param_3 + 0x2c,&DAT_180adc130), cVar5 != '\0')))) {
    local_res20 = CONCAT44(local_res20._4_4_,(int)*(char *)(param_3 + 6));
    cVar5 = integer_compression_decode_safe(param_1,&local_res20,&DAT_180adc0e0);
    *(char *)(param_3 + 6) = (char)local_res20;
    if ((((cVar5 != '\0') &&
         ((cVar5 = integer_compression_decode_safe(param_1,(longlong)param_3 + 0x34,&DAT_180adc0f0), cVar5 != '\0' &&
          (cVar5 = compression_decode_float_safe(param_1,(longlong)param_3 + 0x3c,&DAT_180adbfc0), cVar5 != '\0'))))
        && (cVar5 = compression_decode_float_safe(param_1,param_3 + 8,&DAT_180adbfc0), cVar5 != '\0')) &&
       (cVar5 = compression_decode_float_safe(param_1,(longlong)param_3 + 0x44,&DAT_180adbfd0), cVar5 != '\0')) {
      local_res20 = 0;
      cVar5 = FUN_180742ac0(param_1,&local_res20,0x27);
      uVar4 = local_res20;
      if (cVar5 != '\0') {
        if (0x7fffffffff < local_res20) {
          FUN_1807226e0("Invalid encode/decode in %s. min: %llu. max: %llu. input: %llu. Message: %s\n"
                        ,"Unsigned_integer64_compression_info::decode_safe",0,0x7fffffffff,
                        local_res20,PTR_s_internal_decode_180adcbe0);
          FUN_180722320("Compression info input is not between min and max values. Min: %llu. Max: %llu."
                        ,0,0x7fffffffff);
        }
        param_3[10] = uVar4;
        if (((uVar4 < 0x8000000000) &&
            (cVar5 = compression_decode_uint_safe(param_1,param_3 + 0xb,&DAT_180adbfe0), cVar5 != '\0')) &&
           (cVar5 = integer_compression_decode_safe(param_1,(longlong)param_3 + 0x5c,&DAT_180adbff0), cVar5 != '\0'))
        {
          local_res20._0_4_ = (uint)(*(char *)(param_3 + 0xc) != '\0');
          cVar5 = integer_compression_decode_safe(param_1,&local_res20,&DAT_180adc110);
          *(bool *)(param_3 + 0xc) = (uint)local_res20 != 0;
          if (cVar5 != '\0') {
            local_res20 = CONCAT44(local_res20._4_4_,
                                   (uint)(*(char *)((longlong)param_3 + 0x61) != '\0'));
            cVar5 = integer_compression_decode_safe(param_1,&local_res20,&DAT_180adc110);
            *(bool *)((longlong)param_3 + 0x61) = (uint)local_res20 != 0;
            if (cVar5 != '\0') {
              local_res20 = CONCAT44(local_res20._4_4_,(uint)((char)local_res20 != '\0'));
              cVar5 = integer_compression_decode_safe(param_1,&local_res20,&DAT_180adc110);
              if ((cVar5 == '\0') || ((uint)local_res20 == 0)) {
                *(undefined1 *)(param_3 + 7) = 0xff;
              }
              else {
                local_res20 = CONCAT44(local_res20._4_4_,(int)*(char *)(param_3 + 7));
                cVar5 = integer_compression_decode_safe(param_1,&local_res20,&DAT_180adbf60);
                *(char *)(param_3 + 7) = (char)local_res20;
              }
              if (cVar5 != '\0') {
                local_res20 = CONCAT44(local_res20._4_4_,(uint)((char)local_res20 != '\0'));
                cVar5 = integer_compression_decode_safe(param_1,&local_res20,&DAT_180adc110);
                uVar2 = _DAT_180ae2668;
                uVar1 = _DAT_180ae2660;
                if ((cVar5 != '\0') && ((uint)local_res20 != 0)) {
                  cVar5 = compression_decode_float_safe(param_1,param_3,&DAT_180adbf70);
                  if (((((cVar5 == '\0') ||
                        (cVar5 = compression_decode_float_safe(param_1,(longlong)param_3 + 4,&DAT_180adbf70),
                        cVar5 == '\0')) ||
                       (cVar5 = compression_decode_float_safe(param_1,param_3 + 1,&DAT_180adbf80), cVar5 == '\0'))
                      || ((cVar5 = compression_decode_float_safe(param_1,param_3 + 2,&DAT_180adbf90), cVar5 == '\0'
                          || (cVar5 = compression_decode_float_safe(param_1,(longlong)param_3 + 0x14,&DAT_180adbf90)
                             , cVar5 == '\0')))) ||
                     (cVar5 = compression_decode_float_safe(param_1,param_3 + 3,&DAT_180adbfa0), cVar5 == '\0')) {
                    cVar5 = '\0';
                  }
                  else {
                    cVar5 = '\x01';
                  }
                  uVar3 = DAT_180b27598;
                  fVar8 = DAT_180da51a4 * *(float *)(param_3 + 2);
                  fVar6 = DAT_180da51a4 * *(float *)((longlong)param_3 + 0x14);
                  fVar7 = DAT_180da51a4 * *(float *)(param_3 + 3);
                  *(char *)((longlong)param_3 + 0x61) = cVar5;
                  *(float *)(param_3 + 2) = fVar8;
                  *(float *)((longlong)param_3 + 0x14) = fVar6;
                  *(float *)(param_3 + 3) = fVar7;
                  *(undefined4 *)((longlong)param_3 + 0x1c) = uVar3;
                  return cVar5;
                }
                param_3[2] = _DAT_180ae2660;
                param_3[3] = uVar2;
                *(char *)((longlong)param_3 + 0x61) = cVar5;
                *param_3 = uVar1;
                param_3[1] = uVar2;
                return cVar5;
              }
              return '\0';
            }
          }
        }
      }
    }
  }
  return '\0';
}




/* FUN_180690d10 @ 0x180690d10 */

char FUN_180690d10(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  float fVar7;
  
  cVar4 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (((((cVar4 != '\0') && (cVar4 = compression_encode_int_safe(param_1,0xb,&DAT_180adc100), cVar4 != '\0')) &&
       (cVar4 = compression_encode_int_safe(param_1,param_2,&DAT_180adc130), cVar4 != '\0')) &&
      (((cVar4 = compression_encode_int_safe(param_1,param_3[8],&DAT_180d067d0), cVar4 != '\0' &&
        (cVar4 = compression_encode_int_safe(param_1,param_3[9],&DAT_180adc0c0), cVar4 != '\0')) &&
       ((cVar4 = compression_encode_int_safe(param_1,param_3[10],&DAT_180adc0d0), cVar4 != '\0' &&
        ((cVar4 = compression_encode_int_safe(param_1,param_3[0xb],&DAT_180adc130), cVar4 != '\0' &&
         (cVar4 = compression_encode_int_safe(param_1,(int)*(char *)(param_3 + 0xc),&DAT_180adc0e0), cVar4 != '\0'
         )))))))) &&
     (((cVar4 = compression_encode_int_safe(param_1,param_3[0xd],&DAT_180adc0f0), cVar4 != '\0' &&
       ((((cVar4 = FUN_180645df0(param_1,param_3 + 0xf,&DAT_180adbfc0), cVar4 != '\0' &&
          (cVar4 = compression_encode_uint64_safe(param_1,*(undefined8 *)(param_3 + 0x14),&DAT_180ada948),
          cVar4 != '\0')) &&
         (cVar4 = compression_encode_uint_safe(param_1,param_3[0x16],&DAT_180adbfe0), cVar4 != '\0')) &&
        ((cVar4 = compression_encode_int_safe(param_1,param_3[0x17],&DAT_180adbff0), cVar4 != '\0' &&
         (cVar4 = compression_encode_int_safe(param_1,*(char *)(param_3 + 0x18) != '\0',&DAT_180adc110),
         cVar4 != '\0')))))) &&
      (cVar4 = compression_encode_int_safe(param_1,*(char *)((longlong)param_3 + 0x61) != '\0',&DAT_180adc110),
      cVar4 != '\0')))) {
    cVar4 = *(char *)(param_3 + 0xe);
    cVar5 = compression_encode_int_safe(param_1,-(cVar4 >> 7) ^ 1,&DAT_180adc110);
    cVar6 = '\0';
    if (cVar5 != '\0') {
      if ((byte)-(cVar4 >> 7) == 0) {
        cVar5 = compression_encode_int_safe(param_1,(int)*(char *)(param_3 + 0xe),&DAT_180adbf60);
      }
      cVar6 = '\0';
      if (cVar5 != '\0') {
        if ((((float)param_3[4] == 0.0) && ((float)param_3[5] == 0.0)) && ((float)param_3[6] == 0.0)
           ) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        cVar6 = compression_encode_int_safe(param_1,cVar4,&DAT_180adc110);
        if ((cVar6 != '\0') && (cVar4 != '\0')) {
          fVar7 = DAT_180b26e1c / DAT_180da51a4;
          fVar1 = (float)param_3[4];
          fVar2 = (float)param_3[5];
          fVar3 = (float)param_3[6];
          cVar4 = FUN_180742920(param_1,*param_3,&DAT_180adbf70);
          if (((cVar4 == '\0') ||
              (((cVar4 = FUN_180742920(param_1,param_3[1],&DAT_180adbf70), cVar4 == '\0' ||
                (cVar4 = FUN_180742920(param_1,param_3[2],&DAT_180adbf80), cVar4 == '\0')) ||
               (cVar4 = FUN_180742920(param_1,fVar7 * fVar1,&DAT_180adbf90), cVar4 == '\0')))) ||
             ((cVar4 = FUN_180742920(param_1,fVar7 * fVar2,&DAT_180adbf90), cVar4 == '\0' ||
              (cVar4 = FUN_180742920(param_1,fVar7 * fVar3,&DAT_180adbfa0), cVar4 == '\0')))) {
            cVar6 = '\0';
          }
          else {
            cVar6 = '\x01';
          }
        }
      }
    }
    return cVar6;
  }
  return '\0';
}




/* FUN_180691040 @ 0x180691040 */

undefined1
FUN_180691040(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  
  cVar1 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if ((((cVar1 != '\0') && (cVar1 = compression_encode_int_safe(param_1,0xe,&DAT_180adc100), cVar1 != '\0')) &&
      (cVar1 = compression_encode_int_safe(param_1,param_2,&DAT_180adc130), cVar1 != '\0')) &&
     ((cVar1 = compression_encode_int_safe(param_1,param_3,&DAT_180adbfb0), cVar1 != '\0' &&
      (cVar1 = compression_encode_int_safe(param_1,param_4,&DAT_180adc110), cVar1 != '\0')))) {
    return 1;
  }
  return 0;
}




/* FUN_1806910f0 @ 0x1806910f0 */

undefined1
FUN_1806910f0(undefined8 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4,
             undefined8 param_5)

{
  char cVar1;
  
  cVar1 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (((((cVar1 != '\0') && (cVar1 = compression_encode_int_safe(param_1,0x14,&DAT_180adc100), cVar1 != '\0')) &&
       (cVar1 = compression_encode_int_safe(param_1,param_2,&DAT_180d06800), cVar1 != '\0')) &&
      ((cVar1 = FUN_180742920(param_1,*param_3,&DAT_180adc020), cVar1 != '\0' &&
       (cVar1 = FUN_180742920(param_1,param_3[1],&DAT_180adc020), cVar1 != '\0')))) &&
     ((cVar1 = FUN_180742920(param_1,param_3[2],&DAT_180adc030), cVar1 != '\0' &&
      ((cVar1 = compression_encode_int_safe(param_1,param_4,&DAT_180adc110), cVar1 != '\0' &&
       (cVar1 = FUN_1806911f0(param_1,param_5), cVar1 != '\0')))))) {
    return 1;
  }
  return 0;
}




/* FUN_1806911f0 @ 0x1806911f0 */

undefined8 FUN_1806911f0(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  bool bVar8;
  
  bVar8 = true;
  if (param_2 != 0) {
    iVar5 = *(int *)(param_2 + 0xc0);
    if (4 < *(int *)(param_2 + 0xc0)) {
      iVar5 = 4;
    }
    lVar6 = (longlong)iVar5;
    if (0 < iVar5) {
      pcVar7 = (char *)(param_2 + 0x28);
      do {
        if (((bVar8) && (cVar2 = compression_encode_int_safe(param_1,1), cVar2 != '\0')) &&
           (cVar2 = compression_encode_int_safe(param_1,*(undefined4 *)(pcVar7 + -8)), cVar2 != '\0')) {
          cVar2 = compression_encode_int_safe(param_1,*pcVar7 != '\0',&DAT_180adc110);
          bVar8 = cVar2 != '\0';
          if (*pcVar7 != '\0') {
            if (!bVar8) goto LAB_1806912e0;
            uVar3 = float_compression_encode_safe(&DAT_180adbf50,*(undefined4 *)(pcVar7 + -4));
            iVar5 = *(int *)(param_1 + 0x5c4);
            bVar4 = (byte)iVar5 & 0x1f;
            if (iVar5 < 0) {
              iVar5 = iVar5 + 0x1f;
              bVar4 = bVar4 - 0x20;
            }
            puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar5 >> 5) * 4);
            *puVar1 = *puVar1 | (ulonglong)uVar3 << (bVar4 & 0x3f);
            bVar8 = true;
            *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 5;
            *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 5;
          }
        }
        else {
LAB_1806912e0:
          bVar8 = false;
        }
        pcVar7 = pcVar7 + 0x30;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      if (!bVar8) {
        return 0;
      }
    }
  }
  cVar2 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}




/* FUN_180691330 @ 0x180691330 */

char FUN_180691330(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  uint local_res18 [4];
  
  local_res18[0] = 0;
  cVar1 = integer_compression_decode_safe(param_1,local_res18,&DAT_180adc110);
  iVar3 = 0;
  bVar4 = local_res18[0] != 0;
  if (local_res18[0] != 0) {
    puVar2 = (undefined4 *)(param_2 + 0x24);
    do {
      if (cVar1 == '\0') {
LAB_1806913f0:
        cVar1 = '\0';
      }
      else {
        cVar1 = integer_compression_decode_safe(param_1,param_2 + 0x20 + (longlong)iVar3 * 0x30);
        if (cVar1 == '\0') goto LAB_1806913f0;
        local_res18[0] = 0;
        cVar1 = integer_compression_decode_safe(param_1,local_res18);
        if (cVar1 == '\0') goto LAB_1806913f0;
        if (local_res18[0] == 0) {
          *puVar2 = 0x3f800000;
        }
        else {
          cVar1 = compression_decode_float_safe(param_1,param_2 + 0x24 + (longlong)iVar3 * 0x30);
          if (cVar1 == '\0') goto LAB_1806913f0;
        }
        local_res18[0] = (uint)bVar4;
        cVar1 = integer_compression_decode_safe(param_1,local_res18);
        bVar4 = local_res18[0] != 0;
        if (cVar1 == '\0') goto LAB_1806913f0;
        cVar1 = '\x01';
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xc;
    } while (bVar4);
  }
  return cVar1;
}




/* FUN_180691460 @ 0x180691460 */

char FUN_180691460(undefined8 param_1,float *param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  int local_res18;
  undefined4 uStackX_1c;
  
  _local_res18 = CONCAT44((int)((ulonglong)param_3 >> 0x20),0xffffffff);
  fVar7 = 0.0;
  cVar2 = integer_compression_decode_safe(param_1,&local_res18,&DAT_180adbf20);
  iVar1 = local_res18;
  lVar4 = (longlong)local_res18;
  iVar3 = 0;
  pfVar5 = param_2;
  pfVar6 = param_2;
  do {
    if (iVar3 != iVar1) {
      if (cVar2 == '\0') {
LAB_1806914d5:
        cVar2 = '\0';
      }
      else {
        cVar2 = compression_decode_float_safe(param_1,pfVar5);
        if (cVar2 == '\0') goto LAB_1806914d5;
        cVar2 = '\x01';
      }
      fVar7 = fVar7 + *pfVar6 * *pfVar6;
    }
    iVar3 = iVar3 + 1;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
    if (3 < iVar3) {
      param_2[lVar4] = SQRT(DAT_180b26e1c - fVar7);
      return cVar2;
    }
  } while( true );
}




/* FUN_180691530 @ 0x180691530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180691530(longlong param_1,float *param_2)

{
  ulonglong *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_48 [16];
  
  local_48[0] = *param_2;
  local_48[1] = param_2[1];
  local_48[2] = param_2[2];
  local_48[3] = param_2[3];
  fVar14 = 0.0;
  iVar3 = vec4_normalize(local_48);
  uVar9 = 0;
  uVar8 = uVar9;
  pfVar10 = local_48 + 1;
  do {
    iVar7 = (int)uVar8;
    fVar12 = (float)((uint)pfVar10[-1] & DAT_180b28950);
    fVar11 = (float)((uint)*pfVar10 & DAT_180b28950);
    fVar13 = fVar12;
    if (fVar12 <= fVar14) {
      fVar13 = fVar14;
    }
    iVar6 = iVar7;
    if (fVar12 <= fVar14) {
      iVar6 = iVar3;
    }
    fVar14 = fVar13;
    if (fVar13 <= fVar11) {
      fVar14 = fVar11;
    }
    iVar3 = iVar7 + 1;
    if (fVar11 <= fVar13) {
      iVar3 = iVar6;
    }
    iVar6 = iVar7 + 2;
    fVar13 = (float)((uint)pfVar10[1] & DAT_180b28950);
    if ((float)((uint)pfVar10[1] & DAT_180b28950) <= fVar14) {
      iVar6 = iVar3;
      fVar13 = fVar14;
    }
    iVar3 = iVar7 + 3;
    fVar14 = (float)((uint)pfVar10[2] & DAT_180b28950);
    if ((float)((uint)pfVar10[2] & DAT_180b28950) <= fVar13) {
      iVar3 = iVar6;
      fVar14 = fVar13;
    }
    uVar8 = (ulonglong)(iVar7 + 4U);
    pfVar10 = pfVar10 + 4;
  } while ((int)(iVar7 + 4U) < 4);
  if (local_48[iVar3] <= 0.0 && local_48[iVar3] != 0.0) {
    local_48[0] = (float)((uint)local_48[0] ^ DAT_180b28980);
    local_48[1] = (float)((uint)local_48[1] ^ _UNK_180b28984);
    local_48[2] = (float)((uint)local_48[2] ^ _UNK_180b28988);
    local_48[3] = (float)((uint)local_48[3] ^ _UNK_180b2898c);
  }
  cVar2 = compression_encode_int_safe(param_1,iVar3,&DAT_180adbf20);
  do {
    if (uVar9 != (longlong)iVar3) {
      if (cVar2 == '\0') {
        cVar2 = '\0';
      }
      else {
        uVar4 = float_compression_encode_safe(&DAT_180adc080,local_48[uVar9]);
        iVar7 = *(int *)(param_1 + 0x5c4);
        bVar5 = (byte)iVar7 & 0x1f;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 0x1f;
          bVar5 = bVar5 - 0x20;
        }
        puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
        *puVar1 = *puVar1 | (ulonglong)uVar4 << (bVar5 & 0x3f);
        cVar2 = '\x01';
        *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
        *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
      }
    }
    uVar9 = uVar9 + 1;
  } while ((longlong)uVar9 < 4);
  return;
}




/* FUN_1806916b0 @ 0x1806916b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806916b0(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined **)(param_1 + 0x40) = PTR_180ae1378;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x58) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uVar1 = _UNK_180aea028;
  *(undefined8 *)(param_1 + 0x68) = _DAT_180aea020;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xac) = 0xff;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0x7149f2ca;
  *(undefined8 *)(param_1 + 0xcc) = 7;
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined **)(param_1 + 0xe0) = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0xec) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xf0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
  uVar1 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x128) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x130) = uVar1;
  uVar1 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x138) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x140) = uVar1;
  uVar1 = _UNK_180ae2698;
  *(undefined8 *)(param_1 + 0x148) = _DAT_180ae2690;
  *(undefined8 *)(param_1 + 0x150) = uVar1;
  uVar1 = _UNK_180ae26a8;
  *(undefined8 *)(param_1 + 0x158) = _DAT_180ae26a0;
  *(undefined8 *)(param_1 + 0x160) = uVar1;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x174) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x17c) = 0;
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x1a0) = 1;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined1 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b4) = 0;
  *(undefined8 *)(param_1 + 0x1bc) = 0;
  *(undefined8 *)(param_1 + 0x1cc) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined2 *)(param_1 + 0x224) = 0;
  return;
}




/* FUN_1806918e0 @ 0x1806918e0 */

void FUN_1806918e0(longlong param_1,longlong param_2,char param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  undefined4 uVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined4 uVar12;
  
  if (param_3 == '\0') {
    lVar5 = *(longlong *)(param_2 + 0x810);
    *(undefined1 **)(lVar5 + 0x178) = &LAB_180692430;
    *(longlong *)(lVar5 + 0x170) = param_1;
    lVar5 = *(longlong *)(param_2 + 0x588);
    *(code **)(lVar5 + 0x2528) = FUN_180692460;
    *(longlong *)(lVar5 + 0x2520) = param_1;
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_2 + 0x568);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x564);
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_2 + 0x560);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x590);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_2 + 0x85c);
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_2 + 0x858);
  lVar5 = *(longlong *)(param_2 + 0x880);
  uVar12 = DAT_180b26e1c;
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0x8ce) != '\0')) {
    uVar12 = *(undefined4 *)(lVar5 + 0x8d0);
  }
  *(undefined4 *)(param_1 + 0x18c) = uVar12;
  uVar12 = 0;
  uVar9 = *(undefined4 *)(param_2 + 0x55c);
  lVar5 = *(longlong *)(param_2 + 0xab8);
  *(undefined4 *)(param_1 + 0x204) = uVar9;
  lVar6 = lVar5 + 0x2d50;
  uVar2 = *(undefined4 *)(param_2 + 0x558);
  *(undefined4 *)(param_1 + 0x200) = uVar2;
  *(byte *)(param_1 + 0xc0) = (byte)((uint)uVar9 >> 0x1f) ^ 1;
  *(byte *)(param_1 + 0xc1) = (byte)((uint)uVar2 >> 0x1f) ^ 1;
  if (*(int *)(param_2 + 0x55c) < 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)
             (*(longlong *)((longlong)*(int *)(param_2 + 0x55c) * 0xc60 + 0x880 + lVar6) + 0x8d0);
  }
  *(undefined4 *)(param_1 + 400) = uVar9;
  FUN_180692210(param_1);
  uVar9 = DAT_180b27340;
  if (*(char *)(param_1 + 0xc1) != '\0') {
    uVar9 = *(undefined4 *)((longlong)*(int *)(param_2 + 0x558) * 0xc60 + 0x428 + lVar6);
  }
  lVar8 = 0;
  *(undefined4 *)(param_1 + 0x168) = uVar9;
  if (*(char *)(param_1 + 0xc1) == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)((longlong)*(int *)(param_2 + 0x558) * 0xc60 + 0x568 + lVar6);
  }
  *(undefined4 *)(param_1 + 0x1ac) = uVar9;
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_2 + 0x584);
  fVar10 = (float)*(int *)(param_2 + 0x584);
  if (*(longlong *)(param_2 + 0x880) != 0) {
    fVar1 = *(float *)(*(longlong *)(param_2 + 0x880) + 0x8d0);
    fVar10 = fVar1 * fVar10 * fVar1 * fVar1;
  }
  fVar10 = fVar10 + *(float *)(param_2 + 1000) + *(float *)(param_2 + 0x3c0);
  auVar11 = ZEXT416((uint)fVar10);
  if (-1 < *(int *)(param_2 + 0x558)) {
    fVar10 = (float)FUN_180605a80((longlong)*(int *)(param_2 + 0x558) * 0xc60 +
                                  *(longlong *)(param_2 + 0xab8) + 0x2d50);
    fVar10 = auVar11._0_4_ + fVar10;
  }
  *(float *)(param_1 + 0x188) = fVar10;
  if (*(char *)(param_1 + 0xc0) == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)((longlong)*(int *)(param_2 + 0x55c) * 0xc60 + 0xa90 + lVar6);
  }
  *(undefined4 *)(param_1 + 0x194) = uVar9;
  if (*(char *)(param_1 + 0xc0) == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)((longlong)*(int *)(param_2 + 0x55c) * 0xc60 + 0xa94 + lVar6);
  }
  *(undefined4 *)(param_1 + 0x198) = uVar9;
  FUN_180692300(param_1,*(undefined8 *)(param_2 + 0xad8));
  if ((*(longlong *)(param_2 + 0x810) == 0) ||
     (2 < (ushort)(*(short *)(*(longlong *)(param_2 + 0x810) + 0x40) - 2U))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 0x1c8) = uVar3;
  cVar7 = (char)lVar8;
  if (((*(int *)(param_2 + 0x560) == 1) || (*(char *)(param_2 + 0xc50) == cVar7)) &&
     (*(char *)(param_2 + 0xc51) == cVar7)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x1c9) = uVar3;
  *(longlong *)(param_1 + 0x1d8) = param_2 + 0x920;
  *(longlong *)(param_1 + 0x1e0) = param_2 + 0x968;
  if (*(char *)(param_1 + 0xc0) != cVar7) {
    lVar8 = lVar5 + 0x3670 + (longlong)*(int *)(param_2 + 0x55c) * 0xc60;
  }
  *(longlong *)(param_1 + 0x1f8) = param_2 + 0x838;
  *(longlong *)(param_1 + 0x1e8) = lVar8;
  if (*(char *)(param_1 + 0xc1) != '\0') {
    lVar5 = (longlong)*(int *)(param_2 + 0x558) * 0xc60;
    if (*(int *)(lVar5 + 0x32b0 + *(longlong *)(param_2 + 0xab8)) == 1) {
      uVar9 = *(undefined4 *)(lVar5 + 0x38b0 + *(longlong *)(param_2 + 0xab8));
      goto LAB_180691c41;
    }
  }
  uVar9 = *(undefined4 *)(param_2 + 0xb60);
LAB_180691c41:
  *(undefined4 *)(param_1 + 0x20c) = uVar9;
  if (*(longlong *)(param_2 + 0x588) == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(undefined4 *)(*(longlong *)(param_2 + 0x588) + 0xc0);
  }
  *(undefined4 *)(param_1 + 0xbc) = uVar9;
  uVar4 = *(uint *)(param_1 + 0x24) & 0x800;
  if ((uVar4 == 0) || (*(longlong *)(param_2 + 0x588) == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(*(longlong *)(param_2 + 0x588) + 0x2604);
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar9;
  if ((uVar4 != 0) && (*(longlong *)(param_2 + 0x588) != 0)) {
    uVar12 = *(undefined4 *)(*(longlong *)(param_2 + 0x588) + 0x2608);
  }
  *(undefined4 *)(param_1 + 0x48) = uVar12;
  FUN_180692460(param_1,*(undefined8 *)(param_2 + 0x588));
  *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_2 + 0x8f0);
  lVar5 = *(longlong *)(param_2 + 0x888);
  if (((*(char *)(lVar5 + 0x15a0) == '\0') && ((*(uint *)(lVar5 + 0x14d4) >> 8 & 1) == 0)) ||
     (uVar12 = DAT_180b27698, *(int *)(lVar5 + 0x14f8) == 0)) {
    uVar12 = *(undefined4 *)(param_2 + 0x5f8);
  }
  *(undefined4 *)(param_1 + 0x118) = uVar12;
  *(undefined1 *)(param_1 + 0x11c) = *(undefined1 *)(param_2 + 0x5f5);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(*(longlong *)(param_2 + 0x888) + 0x14f8);
  *(bool *)(param_1 + 0x1b0) =
       ((byte)*(undefined4 *)(*(longlong *)(param_2 + 0x888) + 0x14d4) & 3) == 3;
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(*(longlong *)(param_2 + 0x888) + 0x23c);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x5f0);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x600);
  uVar12 = *(undefined4 *)(param_2 + 0x60c);
  uVar9 = *(undefined4 *)(param_2 + 0x610);
  uVar2 = *(undefined4 *)(param_2 + 0x614);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x608);
  *(undefined4 *)(param_1 + 0x34) = uVar12;
  *(undefined4 *)(param_1 + 0x38) = uVar9;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined1 *)(param_1 + 0x124) = *(undefined1 *)(param_2 + 0x5fc);
  FUN_180691da0(param_1,param_2);
  return;
}




/* FUN_180691da0 @ 0x180691da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180691da0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  
  lVar8 = *(longlong *)(param_2 + 0x5e8);
  lVar9 = *(longlong *)(param_2 + 0xab8) + 0x2d50;
  *(bool *)(param_1 + 0xc2) = lVar8 != 0;
  uVar6 = FUN_180603a60(param_2);
  *(undefined1 *)(param_1 + 0xc3) = uVar6;
  *(undefined1 *)(param_1 + 0xc4) = *(undefined1 *)(param_2 + 0x5e0);
  if (lVar8 == 0) {
    puVar7 = (undefined8 *)&DAT_180ae2670;
  }
  else {
    puVar7 = (undefined8 *)(*(longlong *)(param_2 + 0x5e8) + 0x70);
  }
  uVar5 = puVar7[1];
  *(undefined8 *)(param_1 + 0x128) = *puVar7;
  *(undefined8 *)(param_1 + 0x130) = uVar5;
  uVar5 = puVar7[3];
  *(undefined8 *)(param_1 + 0x138) = puVar7[2];
  *(undefined8 *)(param_1 + 0x140) = uVar5;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0x148) = puVar7[4];
  *(undefined8 *)(param_1 + 0x150) = uVar5;
  uVar5 = puVar7[7];
  *(undefined8 *)(param_1 + 0x158) = puVar7[6];
  *(undefined8 *)(param_1 + 0x160) = uVar5;
  fVar10 = DAT_180b26804;
  *(float *)(param_1 + 0x208) =
       (float)((&DAT_180d9d9c0)[*(int *)(param_2 + 0x868)] - *(longlong *)(param_2 + 0x860)) *
       DAT_180b26804;
  if (((1 < *(int *)(param_1 + 0x1c4) - 3U) || (*(char *)(param_2 + 0xc50) == '\0')) ||
     (fVar10 = (float)((&DAT_180d9d9c0)[*(int *)(param_2 + 0xbe0)] - *(longlong *)(param_2 + 0xbd8))
               * fVar10,
     fVar10 < *(float *)(param_2 + 0xbe8) || fVar10 == *(float *)(param_2 + 0xbe8))) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(param_1 + 0x225) = uVar6;
  uVar12 = DAT_180b27584;
  if (*(int *)(param_2 + 0x568) == 1) {
    uVar12 = *(undefined4 *)(param_2 + 0x4f4);
  }
  *(undefined4 *)(param_1 + 200) = uVar12;
  if (*(char *)(param_1 + 0x22c) == '\0') {
    *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_2 + 0x55c);
  }
  *(undefined1 *)(param_1 + 0x22c) = 0;
  uVar12 = *(undefined4 *)(param_2 + 0x570);
  uVar11 = *(undefined4 *)(param_2 + 0x574);
  uVar3 = *(undefined4 *)(param_2 + 0x578);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_2 + 0x56c);
  *(undefined4 *)(param_1 + 0x214) = uVar12;
  *(undefined4 *)(param_1 + 0x218) = uVar11;
  *(undefined4 *)(param_1 + 0x21c) = uVar3;
  *(undefined8 *)(param_2 + 0x56c) = 0;
  *(undefined8 *)(param_2 + 0x574) = 0;
  if (*(char *)(param_1 + 0xc0) == '\0') {
    *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_2 + 0x57c);
    *(undefined4 *)(param_2 + 0x57c) = 0;
  }
  *(undefined1 *)(param_1 + 0x224) = *(undefined1 *)(param_2 + 0x580);
  *(undefined1 *)(param_2 + 0x580) = 0;
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0x21c);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0x2c4);
  if (*(char *)(param_1 + 0xc1) == '\0') {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_180685b70((longlong)*(int *)(param_2 + 0x558) * 0xc60 + 0x28 + lVar9);
  }
  uVar12 = 0;
  *(undefined1 *)(param_1 + 0xd8) = uVar6;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x484);
  uVar5 = *(undefined8 *)(param_2 + 0x47c);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x474);
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0x4a0);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0x4a4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0x49c);
  if (*(char *)(param_1 + 0xc0) == '\0') {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined4 *)
              (*(longlong *)((longlong)*(int *)(param_1 + 0x204) * 0xc60 + 0x20 + lVar9) + 0x108);
  }
  *(undefined4 *)(param_1 + 0x20) = uVar11;
  if (((*(char *)(param_1 + 0xc0) == '\0') && ((*(uint *)(param_1 + 0x24) & 0x800) != 0)) &&
     (((*(uint *)(param_2 + 0x564) & 0x800) != 0 &&
      ((*(longlong *)(param_2 + 0x588) != 0 &&
       (*(char *)(*(longlong *)(param_2 + 0x588) + 0x3514) != '\0')))))) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  *(undefined1 *)(param_1 + 0x78) = uVar6;
  uVar5 = _DAT_180ae2668;
  plVar2 = *(longlong **)(param_2 + 0x588);
  if (plVar2 == (longlong *)0x0) {
    *(undefined8 *)(param_1 + 0x1b4) = _DAT_180ae2660;
    *(undefined8 *)(param_1 + 0x1bc) = uVar5;
    *(undefined1 *)(param_1 + 0x1a0) = 1;
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
  }
  else {
    if (((*(int *)(param_1 + 0xa0) - 0x18U & 0xffffffef) == 0) &&
       ((*(uint *)(param_1 + 0x24) & 0x800) == 0)) {
      uVar11 = (**(code **)(*plVar2 + 0x98))(plVar2,0);
    }
    else {
      uVar11 = 0;
    }
    *(undefined4 *)(param_1 + 0xb0) = uVar11;
    if ((*(int *)(param_1 + 0x9c) == -1) || (*(int *)(param_1 + 0xa4) == 0x24)) {
      uVar11 = 0;
    }
    else {
      uVar11 = (**(code **)(**(longlong **)(param_2 + 0x588) + 0xa8))
                         (*(longlong **)(param_2 + 0x588),1);
    }
    *(undefined4 *)(param_1 + 0xb4) = uVar11;
    if ((((*(ulonglong *)(param_1 + 0x88) & 0x400000000000) == 0) ||
        (*(longlong *)(param_2 + 0x880) == 0)) ||
       (*(char *)(*(longlong *)(param_2 + 0x880) + 0x8ce) == '\0')) {
      puVar7 = &local_28;
      local_28 = _DAT_180ae2660;
      uStack_20 = _DAT_180ae2668;
    }
    else {
      puVar7 = (undefined8 *)FUN_1805eef10(param_2,&local_28);
    }
    uVar11 = *(undefined4 *)((longlong)puVar7 + 4);
    uVar3 = *(undefined4 *)(puVar7 + 1);
    uVar4 = *(undefined4 *)((longlong)puVar7 + 0xc);
    *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)puVar7;
    *(undefined4 *)(param_1 + 0x1b8) = uVar11;
    *(undefined4 *)(param_1 + 0x1bc) = uVar3;
    *(undefined4 *)(param_1 + 0x1c0) = uVar4;
    if ((*(uint *)(param_1 + 0x24) & 0x800) == 0) {
      *(undefined1 *)(param_1 + 0x1a0) = 1;
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
      lVar8 = *(longlong *)(param_2 + 0x588);
      *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(*(longlong *)(lVar8 + 0x25c8) + 8);
      *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(*(longlong *)(lVar8 + 0x25c0) + 0x10);
      iVar1 = *(int *)(*(longlong *)(lVar8 + 0x25c0) + 0xc);
      if (1 < iVar1) {
        lVar8 = FUN_180758490((longlong)iVar1 * 0x30 +
                              *(longlong *)(*(longlong *)(lVar8 + 0x25c0) + 0x48),0);
        uVar12 = *(undefined4 *)(lVar8 + 0x10);
      }
      goto LAB_1806921df;
    }
    lVar8 = *(longlong *)(param_2 + 0x588);
    if ((*(float *)(lVar8 + 0xa0) == 0.0) && (*(float *)(lVar8 + 0xa4) == 0.0)) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    *(undefined1 *)(param_1 + 0x1a0) = uVar6;
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(lVar8 + 0x25dc);
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(lVar8 + 0x3c04);
  }
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
LAB_1806921df:
  *(undefined4 *)(param_1 + 0x178) = uVar12;
  return;
}




/* FUN_180692210 @ 0x180692210 */

void FUN_180692210(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0x43c);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0x440);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_2 + 0x444);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0x448);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0x44c);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x464);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x468);
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_2 + 0x458);
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_2 + 0x45c);
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_2 + 0x460);
  uVar2 = FUN_180605a80(param_2);
  *(undefined4 *)(param_1 + 0x188) = uVar2;
  if ((-1 < *(int *)(param_2 + 0x55c)) &&
     (lVar1 = (longlong)*(int *)(param_2 + 0x55c) * 0xc60 + *(longlong *)(param_2 + 0xab8),
     *(int *)(lVar1 + 0x32a8) == *(int *)(param_2 + 0x10))) {
    FUN_180692680(*(undefined8 *)(lVar1 + 0x3658),lVar1 + 0x2d50,param_2);
    uVar2 = FUN_180605a80(lVar1 + 0x2d50);
    *(undefined4 *)(*(longlong *)(lVar1 + 0x3658) + 0x188) = uVar2;
  }
  return;
}




/* FUN_180692300 @ 0x180692300 */

void FUN_180692300(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x110) = 0;
    return;
  }
  lVar1 = *(longlong *)(param_2 + 0xee8);
  if (lVar1 != 0) {
    *(undefined4 *)(param_1 + 0x108) =
         *(undefined4 *)
          ((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x58 + *(longlong *)(lVar1 + 0xd0));
    *(undefined8 *)(param_1 + 0x110) =
         *(undefined8 *)
          ((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar1 + 0xd0));
    return;
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  return;
}




/* FUN_180692380 @ 0x180692380 */

void FUN_180692380(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar1 = *(int *)(param_2 + 0x560);
  *(int *)(param_1 + 0x1c4) = iVar1;
  if (((*(int *)(param_2 + 0x560) == 1) || (*(char *)(param_2 + 0xc50) == '\0')) &&
     (*(char *)(param_2 + 0xc51) == '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x1c9) = uVar3;
  if ((iVar1 != 5) && (*(char *)(param_1 + 0xc0) != '\0')) {
    lVar5 = *(longlong *)(param_2 + 0xab8) + (longlong)*(int *)(param_2 + 0x55c) * 0xc60;
    lVar2 = *(longlong *)(lVar5 + 0x3658);
    if (*(char *)(lVar2 + 0xc1) != '\0') {
      lVar4 = (longlong)*(int *)(lVar5 + 0x32a8) * 0xc60;
      if (*(int *)(lVar4 + 0x32b0 + *(longlong *)(lVar5 + 0x3808)) == 1) {
        *(undefined4 *)(lVar2 + 0x20c) =
             *(undefined4 *)(lVar4 + 0x38b0 + *(longlong *)(lVar5 + 0x3808));
        return;
      }
    }
    *(undefined4 *)(lVar2 + 0x20c) = *(undefined4 *)(lVar5 + 0x38b0);
  }
  return;
}




/* FUN_180692460 @ 0x180692460 */

void FUN_180692460(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x98) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined1 *)(param_1 + 0xac) = 0xff;
    return;
  }
  uVar1 = FUN_180617690(param_2,0);
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  uVar4 = 0;
  uVar5 = 0;
  if (*(longlong *)(param_2 + 0x2480) != 0) {
    uVar4 = (uint)*(undefined8 *)(*(longlong *)(param_2 + 0x2480) + 0x1d0);
  }
  uVar2 = 0;
  if ((char)*(undefined8 *)(param_2 + 0x2490) == '\0') {
    uVar2 = uVar4;
  }
  *(uint *)(param_1 + 0xb8) = (uVar2 | (uint)*(undefined8 *)(param_2 + 0x2490)) & 0xff;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x2470);
  uVar3 = uVar5;
  if (*(int *)(param_2 + 0x2470) != -1) {
    uVar3 = *(undefined4 *)((longlong)*(int *)(param_2 + 0x2470) * 0x68 + 0x58 + DAT_180da4e50);
  }
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  if (*(int *)(param_2 + 0x2470) == -1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)((longlong)*(int *)(param_2 + 0x2470) * 0x68 + 0x5c + DAT_180da4e50);
  }
  *(undefined4 *)(param_1 + 0xa8) = uVar3;
  uVar1 = FUN_180617690(param_2,1);
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x24b8);
  if (*(int *)(param_2 + 0x24b8) != -1) {
    uVar5 = *(undefined4 *)((longlong)*(int *)(param_2 + 0x24b8) * 0x68 + 0x58 + DAT_180da4e50);
  }
  *(undefined4 *)(param_1 + 0xa4) = uVar5;
  if (*(int *)(param_2 + 0x24b8) != -1) {
    *(undefined1 *)(param_1 + 0xac) =
         *(undefined1 *)((longlong)*(int *)(param_2 + 0x24b8) * 0x68 + 0x60 + DAT_180da4e50);
    return;
  }
  *(undefined1 *)(param_1 + 0xac) = 0xff;
  return;
}




/* FUN_180692600 @ 0x180692600 */

void FUN_180692600(longlong param_1,longlong param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 400) = param_3;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_2 + 0x10);
    *(undefined1 *)(param_1 + 0xc0) = 1;
    *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_2 + 0xa90);
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_2 + 0xa94);
    *(longlong *)(param_1 + 0x1e8) = param_2 + 0x920;
    return;
  }
  *(undefined4 *)(param_1 + 0x204) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  return;
}




/* FUN_180692680 @ 0x180692680 */

void FUN_180692680(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x168) = 0x42480000;
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_3 + 0x428);
    uVar2 = *(undefined4 *)(param_3 + 0x568);
  }
  *(undefined4 *)(param_1 + 0x1ac) = uVar2;
  *(bool *)(param_1 + 0xc1) = param_3 != 0;
  uVar2 = FUN_180605a80(param_2);
  *(undefined4 *)(param_1 + 0x188) = uVar2;
  if (*(char *)(param_1 + 0xc1) != '\0') {
    lVar1 = (longlong)*(int *)(param_2 + 0x558) * 0xc60;
    if (*(int *)(lVar1 + 0x32b0 + *(longlong *)(param_2 + 0xab8)) == 1) {
      *(undefined4 *)(param_1 + 0x20c) =
           *(undefined4 *)(lVar1 + 0x38b0 + *(longlong *)(param_2 + 0xab8));
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_2 + 0xb60);
  return;
}




/* FUN_180692740 @ 0x180692740 */

void FUN_180692740(undefined1 *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  bVar5 = false;
  lVar2 = *(longlong *)(param_1 + 0xc08);
  iVar1 = *(int *)(*(longlong *)(lVar2 + 0x588) + 0x24b8);
  if (iVar1 != -1) {
    if (((((byte)(*(char *)((longlong)iVar1 * 0x68 + 0x60 + DAT_180da4e50) - 5U) < 2) &&
         (*(int *)(lVar2 + 0x21c) == 7)) && ((*(uint *)(lVar2 + 0x564) & 0x4000) != 0)) &&
       (((lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0xad8) + 0xef0), lVar3 != 0 &&
         (0 < *(int *)(lVar3 + 0x30))) &&
        ((uVar4 = *(ulonglong *)
                   ((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar3 + 0xd0)),
         (uVar4 >> 9 & 1) == 0 || (0 < *(short *)(lVar3 + 8))))))) {
      bVar5 = false;
      if ((uVar4 >> 0x1c & 1) != 0) {
        bVar5 = true;
      }
    }
  }
  if (*(longlong *)(*(longlong *)(lVar2 + 0x810) + 0xd8) != 0) {
    if (bVar5) {
      FUN_180692850();
      *param_1 = 1;
      return;
    }
    FUN_180692bd0();
    *param_1 = 1;
    return;
  }
  if (bVar5) {
    FUN_180692f10();
    *param_1 = 1;
    return;
  }
  FUN_1806931f0(param_1);
  *param_1 = 1;
  return;
}




/* FUN_180692850 @ 0x180692850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180692850(longlong param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  longlong lVar11;
  uint *puVar12;
  int iVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_158 [32];
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar13 = 0;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x880);
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x810);
  lVar6 = *(longlong *)(lVar4 + 0x8b8);
  lVar7 = *(longlong *)(lVar4 + 0x860);
  lVar11 = *(longlong *)(lVar5 + 0xd8);
  *(undefined1 *)(param_1 + 1) = 0;
  fVar9 = DAT_180b26cac;
  fVar8 = DAT_180b26c6c;
  if ('\0' < *(char *)(lVar4 + 0x868)) {
    pfVar14 = (float *)(lVar7 + 0x24);
    lVar5 = *(longlong *)(lVar5 + 0x18);
    lVar7 = *(longlong *)(lVar11 + 0x18);
    fStack_12c = 3.4028235e+38;
    fStack_11c = 3.4028235e+38;
    do {
      lVar11 = (longlong)*(char *)(pfVar14 + 2);
      fVar19 = *(float *)(lVar7 + 4 + lVar11 * 0x10);
      fVar18 = *(float *)(lVar7 + lVar11 * 0x10);
      fVar17 = *(float *)(lVar7 + 8 + lVar11 * 0x10);
      fVar15 = fVar18;
      if (fVar19 <= fVar18) {
        if (fVar19 < fVar17) {
          fVar15 = fVar17;
          fVar19 = fVar18;
        }
      }
      else if (fVar18 <= fVar17) {
        fVar15 = fVar17;
      }
      puVar12 = (uint *)(lVar11 * 0x100 + lVar5);
      do {
        LOCK();
        uVar1 = *puVar12;
        *puVar12 = *puVar12 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_118 = puVar12[1];
      uStack_114 = puVar12[2];
      uStack_110 = puVar12[3];
      uStack_10c = puVar12[4];
      fVar18 = (float)puVar12[5];
      fVar17 = (float)puVar12[6];
      fVar16 = (float)puVar12[7];
      uStack_fc = puVar12[8];
      *puVar12 = 0;
      lVar11 = (longlong)*(char *)(param_1 + 1) * 6;
      local_108 = fVar18;
      fStack_104 = fVar17;
      fStack_100 = fVar16;
      local_d8 = local_118;
      uStack_d4 = uStack_114;
      uStack_d0 = uStack_110;
      uStack_cc = uStack_10c;
      local_c8 = fVar18;
      fStack_c4 = fVar17;
      fStack_c0 = fVar16;
      uStack_bc = uStack_fc;
      pfVar10 = (float *)FUN_1801f0cb0(&local_118,local_f8,pfVar14 + -9);
      local_138 = fVar18 + *pfVar10;
      fStack_134 = fVar17 + pfVar10[1];
      fStack_130 = fVar16 + pfVar10[2];
      pfVar10 = (float *)(param_1 + 4 + lVar11 * 8);
      *pfVar10 = local_138;
      pfVar10[1] = fStack_134;
      pfVar10[2] = fStack_130;
      pfVar10[3] = fStack_12c;
      pfVar10 = (float *)FUN_1801f0cb0(&local_118,local_e8,pfVar14 + -5);
      bVar3 = *(byte *)((longlong)pfVar14 + 10);
      local_128 = fVar18 + *pfVar10;
      fStack_124 = fVar17 + pfVar10[1];
      fStack_120 = fVar16 + pfVar10[2];
      fVar18 = *pfVar14;
      fVar17 = pfVar14[-1];
      *(float *)(param_1 + 0x28 + lVar11 * 8) = fVar18;
      fVar19 = fVar18 * (fVar19 + fVar15) * fVar8;
      pfVar10 = (float *)(param_1 + 0x14 + lVar11 * 8);
      *pfVar10 = local_128;
      pfVar10[1] = fStack_124;
      pfVar10[2] = fStack_120;
      pfVar10[3] = fStack_11c;
      *(float *)(param_1 + 0x24 + lVar11 * 8) = fVar19;
      *(float *)(param_1 + 0x2c + lVar11 * 8) = fVar17;
      if ((bVar3 & 1) != 0) {
        *(float *)(param_1 + 0x24 + lVar11 * 8) = fVar19 * fVar9;
        *(float *)(param_1 + 0x2c + lVar11 * 8) = fVar17 * fVar9;
        *(float *)(param_1 + 0x28 + lVar11 * 8) = fVar18 * fVar9;
      }
      fVar17 = *(float *)(param_1 + 0xc + lVar11 * 8);
      if (fVar18 <= fVar19) {
        fVar18 = fVar19;
      }
      fVar19 = *(float *)(param_1 + 0x1c + lVar11 * 8);
      fVar15 = *(float *)(lVar6 + 0x98);
      fVar16 = fVar17;
      if (fVar17 <= fVar19) {
        fVar16 = fVar19;
      }
      fVar2 = *(float *)(lVar6 + 0xa8);
      if (param_2 <= fVar16 * fVar15 + fVar2 + fVar18) {
        if (fVar19 <= fVar17) {
          fVar17 = fVar19;
        }
        if ((fVar17 * fVar15 + fVar2) - fVar18 <= param_3) {
          *(undefined1 *)(param_1 + 0x30 + lVar11 * 8) = *(undefined1 *)(pfVar14 + 2);
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        }
      }
      iVar13 = iVar13 + 1;
      pfVar14 = pfVar14 + 0xc;
    } while (iVar13 < *(char *)(lVar4 + 0x868));
  }
  return;
}




/* FUN_180692bd0 @ 0x180692bd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180692bd0(longlong param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  longlong lVar11;
  uint *puVar12;
  float *pfVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_148 [32];
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  uint uStack_ac;
  ulonglong local_a8;
  
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  iVar14 = 0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x880);
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x810);
  lVar5 = *(longlong *)(lVar3 + 0x8b8);
  lVar6 = *(longlong *)(lVar3 + 0x860);
  lVar11 = *(longlong *)(lVar4 + 0xd8);
  *(undefined1 *)(param_1 + 1) = 0;
  fVar9 = DAT_180b26c6c;
  if ('\0' < *(char *)(lVar3 + 0x868)) {
    pfVar13 = (float *)(lVar6 + 0x24);
    lVar4 = *(longlong *)(lVar4 + 0x18);
    lVar6 = *(longlong *)(lVar11 + 0x18);
    fStack_11c = 3.4028235e+38;
    fStack_10c = 3.4028235e+38;
    do {
      lVar11 = (longlong)*(char *)(pfVar13 + 2);
      fVar15 = *(float *)(lVar6 + 4 + lVar11 * 0x10);
      fVar18 = *(float *)(lVar6 + lVar11 * 0x10);
      fVar17 = *(float *)(lVar6 + 8 + lVar11 * 0x10);
      fVar16 = fVar18;
      if (fVar15 <= fVar18) {
        if (fVar15 < fVar17) {
          fVar16 = fVar17;
          fVar15 = fVar18;
        }
      }
      else if (fVar18 <= fVar17) {
        fVar16 = fVar17;
      }
      puVar12 = (uint *)(lVar11 * 0x100 + lVar4);
      do {
        LOCK();
        uVar1 = *puVar12;
        *puVar12 = *puVar12 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_108 = puVar12[1];
      uStack_104 = puVar12[2];
      uStack_100 = puVar12[3];
      uStack_fc = puVar12[4];
      fVar2 = (float)puVar12[5];
      fVar7 = (float)puVar12[6];
      fVar8 = (float)puVar12[7];
      uStack_ec = puVar12[8];
      *puVar12 = 0;
      lVar11 = (longlong)*(char *)(param_1 + 1);
      local_f8 = fVar2;
      fStack_f4 = fVar7;
      fStack_f0 = fVar8;
      local_c8 = local_108;
      uStack_c4 = uStack_104;
      uStack_c0 = uStack_100;
      uStack_bc = uStack_fc;
      local_b8 = fVar2;
      fStack_b4 = fVar7;
      fStack_b0 = fVar8;
      uStack_ac = uStack_ec;
      pfVar10 = (float *)FUN_1801f0cb0(&local_108,local_e8,pfVar13 + -9);
      local_128 = fVar2 + *pfVar10;
      fStack_124 = fVar7 + pfVar10[1];
      fStack_120 = fVar8 + pfVar10[2];
      pfVar10 = (float *)(param_1 + 4 + lVar11 * 0x30);
      *pfVar10 = local_128;
      pfVar10[1] = fStack_124;
      pfVar10[2] = fStack_120;
      pfVar10[3] = fStack_11c;
      pfVar10 = (float *)FUN_1801f0cb0(&local_108,local_d8,pfVar13 + -5);
      fVar18 = *pfVar13;
      fVar17 = *(float *)(param_1 + 0xc + lVar11 * 0x30);
      local_118 = fVar2 + *pfVar10;
      fStack_114 = fVar7 + pfVar10[1];
      fStack_110 = fVar8 + pfVar10[2];
      *(float *)(param_1 + 0x2c + lVar11 * 0x30) = pfVar13[-1];
      *(float *)(param_1 + 0x28 + lVar11 * 0x30) = fVar18;
      fVar15 = fVar18 * (fVar15 + fVar16) * fVar9;
      *(float *)(param_1 + 0x24 + lVar11 * 0x30) = fVar15;
      if (fVar18 <= fVar15) {
        fVar18 = fVar15;
      }
      pfVar10 = (float *)(param_1 + 0x14 + lVar11 * 0x30);
      *pfVar10 = local_118;
      pfVar10[1] = fStack_114;
      pfVar10[2] = fStack_110;
      pfVar10[3] = fStack_10c;
      fVar15 = *(float *)(lVar5 + 0x98);
      fVar16 = fVar17;
      if (fVar17 <= fStack_110) {
        fVar16 = fStack_110;
      }
      fVar2 = *(float *)(lVar5 + 0xa8);
      if (param_2 <= fVar16 * fVar15 + fVar2 + fVar18) {
        if (fStack_110 <= fVar17) {
          fVar17 = fStack_110;
        }
        if ((fVar17 * fVar15 + fVar2) - fVar18 <= param_3) {
          *(undefined1 *)(param_1 + 0x30 + lVar11 * 0x30) = *(undefined1 *)(pfVar13 + 2);
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        }
      }
      iVar14 = iVar14 + 1;
      pfVar13 = pfVar13 + 0xc;
    } while (iVar14 < *(char *)(lVar3 + 0x868));
  }
  return;
}




/* FUN_180692f10 @ 0x180692f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180692f10(longlong param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float *pfVar10;
  uint *puVar11;
  int iVar12;
  longlong lVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_128 [32];
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  uint local_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  uint uStack_cc;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  uint uStack_8c;
  ulonglong local_88;
  
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  iVar12 = 0;
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x880);
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x810);
  lVar8 = *(longlong *)(lVar6 + 0x8b8);
  lVar13 = *(longlong *)(lVar6 + 0x860);
  *(undefined1 *)(param_1 + 1) = 0;
  fVar9 = DAT_180b26cac;
  if ('\0' < *(char *)(lVar6 + 0x868)) {
    lVar7 = *(longlong *)(lVar7 + 0x18);
    pfVar14 = (float *)(lVar13 + 0x24);
    fStack_fc = 3.4028235e+38;
    fStack_ec = 3.4028235e+38;
    do {
      puVar11 = (uint *)((longlong)*(char *)(pfVar14 + 2) * 0x100 + lVar7);
      do {
        LOCK();
        uVar1 = *puVar11;
        *puVar11 = *puVar11 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_e8 = puVar11[1];
      uStack_e4 = puVar11[2];
      uStack_e0 = puVar11[3];
      uStack_dc = puVar11[4];
      fVar2 = (float)puVar11[5];
      fVar17 = (float)puVar11[6];
      fVar15 = (float)puVar11[7];
      uStack_cc = puVar11[8];
      *puVar11 = 0;
      lVar13 = (longlong)*(char *)(param_1 + 1) * 6;
      local_d8 = fVar2;
      fStack_d4 = fVar17;
      fStack_d0 = fVar15;
      local_a8 = local_e8;
      uStack_a4 = uStack_e4;
      uStack_a0 = uStack_e0;
      uStack_9c = uStack_dc;
      local_98 = fVar2;
      fStack_94 = fVar17;
      fStack_90 = fVar15;
      uStack_8c = uStack_cc;
      pfVar10 = (float *)FUN_1801f0cb0(&local_e8,local_c8,pfVar14 + -9);
      local_108 = fVar2 + *pfVar10;
      fStack_104 = fVar17 + pfVar10[1];
      fStack_100 = fVar15 + pfVar10[2];
      pfVar10 = (float *)(param_1 + 4 + lVar13 * 8);
      *pfVar10 = local_108;
      pfVar10[1] = fStack_104;
      pfVar10[2] = fStack_100;
      pfVar10[3] = fStack_fc;
      pfVar10 = (float *)FUN_1801f0cb0(&local_e8,local_b8,pfVar14 + -5);
      bVar5 = *(byte *)((longlong)pfVar14 + 10);
      local_f8 = fVar2 + *pfVar10;
      fStack_f4 = fVar17 + pfVar10[1];
      fStack_f0 = fVar15 + pfVar10[2];
      fVar2 = *pfVar14;
      fVar17 = pfVar14[-1];
      *(float *)(param_1 + 0x24 + lVar13 * 8) = fVar2;
      *(float *)(param_1 + 0x28 + lVar13 * 8) = fVar2;
      *(float *)(param_1 + 0x2c + lVar13 * 8) = fVar17;
      pfVar10 = (float *)(param_1 + 0x14 + lVar13 * 8);
      *pfVar10 = local_f8;
      pfVar10[1] = fStack_f4;
      pfVar10[2] = fStack_f0;
      pfVar10[3] = fStack_ec;
      if ((bVar5 & 1) != 0) {
        fVar15 = fVar2 * fVar9;
        *(float *)(param_1 + 0x2c + lVar13 * 8) = fVar17 * fVar9;
        *(float *)(param_1 + 0x24 + lVar13 * 8) = fVar15;
        *(float *)(param_1 + 0x28 + lVar13 * 8) = fVar15;
      }
      fVar17 = *(float *)(param_1 + 0xc + lVar13 * 8);
      fVar15 = *(float *)(param_1 + 0x1c + lVar13 * 8);
      fVar3 = *(float *)(lVar8 + 0x98);
      fVar16 = fVar17;
      if (fVar17 <= fVar15) {
        fVar16 = fVar15;
      }
      fVar4 = *(float *)(lVar8 + 0xa8);
      if (param_2 <= fVar16 * fVar3 + fVar4 + fVar2) {
        if (fVar15 <= fVar17) {
          fVar17 = fVar15;
        }
        if ((fVar17 * fVar3 + fVar4) - fVar2 <= param_3) {
          *(undefined1 *)(param_1 + 0x30 + lVar13 * 8) = *(undefined1 *)(pfVar14 + 2);
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        }
      }
      iVar12 = iVar12 + 1;
      pfVar14 = pfVar14 + 0xc;
    } while (iVar12 < *(char *)(lVar6 + 0x868));
  }
  return;
}




/* FUN_1806931f0 @ 0x1806931f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806931f0(longlong param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  uint *puVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_118 [32];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  uint uStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  iVar12 = 0;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x880);
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xc08) + 0x810);
  lVar7 = *(longlong *)(lVar5 + 0x8b8);
  lVar8 = *(longlong *)(lVar5 + 0x860);
  *(undefined1 *)(param_1 + 1) = 0;
  if ('\0' < *(char *)(lVar5 + 0x868)) {
    lVar6 = *(longlong *)(lVar6 + 0x18);
    pfVar11 = (float *)(lVar8 + 0x24);
    fStack_ec = 3.4028235e+38;
    fStack_dc = 3.4028235e+38;
    do {
      puVar10 = (uint *)((longlong)*(char *)(pfVar11 + 2) * 0x100 + lVar6);
      do {
        LOCK();
        uVar1 = *puVar10;
        *puVar10 = *puVar10 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_d8 = puVar10[1];
      uStack_d4 = puVar10[2];
      uStack_d0 = puVar10[3];
      uStack_cc = puVar10[4];
      fVar14 = (float)puVar10[5];
      fVar4 = (float)puVar10[6];
      fVar3 = (float)puVar10[7];
      uStack_bc = puVar10[8];
      *puVar10 = 0;
      lVar8 = (longlong)*(char *)(param_1 + 1);
      local_c8 = fVar14;
      fStack_c4 = fVar4;
      fStack_c0 = fVar3;
      local_98 = local_d8;
      uStack_94 = uStack_d4;
      uStack_90 = uStack_d0;
      uStack_8c = uStack_cc;
      local_88 = fVar14;
      fStack_84 = fVar4;
      fStack_80 = fVar3;
      uStack_7c = uStack_bc;
      pfVar9 = (float *)FUN_1801f0cb0(&local_d8,local_b8,pfVar11 + -9);
      local_f8 = fVar14 + *pfVar9;
      fStack_f4 = fVar4 + pfVar9[1];
      fStack_f0 = fVar3 + pfVar9[2];
      pfVar9 = (float *)(param_1 + 4 + lVar8 * 0x30);
      *pfVar9 = local_f8;
      pfVar9[1] = fStack_f4;
      pfVar9[2] = fStack_f0;
      pfVar9[3] = fStack_ec;
      pfVar9 = (float *)FUN_1801f0cb0(&local_d8,local_a8,pfVar11 + -5);
      fVar2 = *pfVar11;
      local_e8 = fVar14 + *pfVar9;
      fStack_e4 = fVar4 + pfVar9[1];
      fStack_e0 = fVar3 + pfVar9[2];
      fVar14 = *(float *)(param_1 + 0xc + lVar8 * 0x30);
      fVar4 = pfVar11[-1];
      *(float *)(param_1 + 0x24 + lVar8 * 0x30) = fVar2;
      *(float *)(param_1 + 0x28 + lVar8 * 0x30) = fVar2;
      *(float *)(param_1 + 0x2c + lVar8 * 0x30) = fVar4;
      pfVar9 = (float *)(param_1 + 0x14 + lVar8 * 0x30);
      *pfVar9 = local_e8;
      pfVar9[1] = fStack_e4;
      pfVar9[2] = fStack_e0;
      pfVar9[3] = fStack_dc;
      fVar4 = *(float *)(lVar7 + 0x98);
      fVar3 = *(float *)(lVar7 + 0xa8);
      fVar13 = fVar14;
      if (fVar14 <= fStack_e0) {
        fVar13 = fStack_e0;
      }
      if (param_2 <= fVar13 * fVar4 + fVar3 + fVar2) {
        if (fStack_e0 <= fVar14) {
          fVar14 = fStack_e0;
        }
        if ((fVar14 * fVar4 + fVar3) - fVar2 <= param_3) {
          *(undefined1 *)(param_1 + 0x30 + lVar8 * 0x30) = *(undefined1 *)(pfVar11 + 2);
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        }
      }
      iVar12 = iVar12 + 1;
      pfVar11 = pfVar11 + 0xc;
    } while (iVar12 < *(char *)(lVar5 + 0x868));
  }
  return;
}




/* FUN_1806934a0 @ 0x1806934a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806934a0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  param_1[0x17] = param_2;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  *(undefined1 *)((longlong)param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x19) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x2c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x34) = uVar1;
  *(undefined **)((longlong)param_1 + 0x3c) = PTR_180ae1378;
  *(undefined **)((longlong)param_1 + 0x44) = PTR_180ae1378;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
  uVar1 = _DAT_180ae2668;
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  param_1[2] = PTR_180ae1378;
  param_1[3] = PTR_180ae1378;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x84) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x8c) = uVar1;
  *(undefined **)((longlong)param_1 + 0x94) = PTR_180ae1378;
  *(undefined **)((longlong)param_1 + 0x9c) = PTR_180ae1378;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0xffffffff;
  uVar1 = _DAT_180ae2668;
  param_1[0xb] = _DAT_180ae2660;
  param_1[0xc] = uVar1;
  param_1[0xd] = PTR_180ae1378;
  param_1[0xe] = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16) = 0;
  return;
}




/* FUN_1806935b0 @ 0x1806935b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1806935b0(undefined8 *param_1,undefined4 param_2,longlong param_3,char param_4,
                       undefined1 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  int local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined2 local_8e;
  undefined1 local_8c;
  
  fVar14 = DAT_180b27614;
  fVar3 = DAT_180b26e1c;
  lVar6 = param_1[0x17];
  if (DAT_180da11d4 == 1) {
    fVar13 = (float)(*(double *)(lVar6 + 0xad0) * DAT_180b26d48);
  }
  else if ((*(longlong **)(lVar6 + 0xac8) == (longlong *)0x0) ||
          (lVar1 = **(longlong **)(lVar6 + 0xac8), lVar1 == 0)) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = (float)(*(double *)(lVar1 + 0x58e8) * DAT_180b26d48);
  }
  fVar15 = 0.0;
  *(char *)((longlong)param_1 + 0xd4) = param_4;
  if (DAT_180b26a90 <= fVar13) {
    fVar13 = DAT_180b26a90;
  }
  if (param_4 != '\0') {
    if (param_3 == 0) {
      iVar7 = -1;
LAB_1806936b8:
      if (iVar7 != -1) {
        lVar1 = *(longlong *)(*(longlong *)(lVar6 + 0xad8) + 0xee8);
        fVar11 = fVar3;
        if (lVar1 != 0) {
          fVar11 = (float)*(int *)((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x6c +
                                  *(longlong *)(lVar1 + 0xd0)) * DAT_180b26924;
        }
        fVar11 = fVar11 * *(float *)(lVar6 + 0x3f0) * DAT_180da5130;
        if (*(char *)(param_3 + 5) != '\0') {
          fVar11 = fVar11 * _DAT_180da5134;
        }
        if (*(int *)(param_3 + 0x108) == 1) {
          fVar12 = 0.0;
        }
        else {
          fVar12 = fVar3;
          if (lVar1 != 0) {
            fVar12 = *(float *)((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x8c +
                               *(longlong *)(lVar1 + 0xd0));
          }
        }
        iVar4 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(lVar6 + 0x588) + 0xc0),
                              iVar7);
        iVar4 = *(int *)(DAT_180da4c58 + (longlong)iVar4 * 4);
        if (iVar4 == -1) {
          lVar6 = 0;
        }
        else {
          lVar6 = *(longlong *)(DAT_180da4c78 + (longlong)iVar4 * 8);
        }
        fVar9 = *(float *)(lVar6 + 0x188);
        if (*(int *)(lVar6 + 0x1ec) != -1) {
          fVar15 = DAT_180b269d0;
          if ((DAT_180b269d0 <= fVar12) && (fVar15 = fVar12, DAT_180b26db4 <= fVar12)) {
            fVar15 = DAT_180b26db4;
          }
          fVar15 = fVar3 - fVar15;
          iVar4 = FUN_1805a1120(&DAT_180da4c20,
                                *(undefined4 *)(*(longlong *)(param_1[0x17] + 0x588) + 0xc0));
          iVar4 = *(int *)(DAT_180da4c58 + (longlong)iVar4 * 4);
          if (iVar4 == -1) {
            lVar6 = 0;
          }
          else {
            lVar6 = *(longlong *)(DAT_180da4c78 + (longlong)iVar4 * 8);
          }
          fVar9 = fVar15 * *(float *)(lVar6 + 0x188) + (fVar3 - fVar15) * fVar9;
        }
        if (((0.0 < fVar13) && (*(int *)(param_1[0x17] + 0x568) == 2)) && (DAT_180da11d4 == 1)) {
          fVar11 = fVar11 * (fVar9 / (fVar9 + fVar13));
        }
        goto LAB_180693954;
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x19);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_3 + 0x20);
        goto LAB_1806936b8;
      }
      if (iVar7 == 1) {
        iVar7 = *(int *)(param_3 + 0x24);
        goto LAB_1806936b8;
      }
      if (iVar7 == 2) {
        iVar7 = *(int *)(param_3 + 0x28);
        goto LAB_1806936b8;
      }
      if (iVar7 == 3) {
        iVar7 = *(int *)(param_3 + 0x2c);
        goto LAB_1806936b8;
      }
    }
    *(undefined1 *)((longlong)param_1 + 0xd4) = 0;
  }
  if (param_3 == 0) {
    iVar7 = -1;
  }
  else {
    iVar7 = *(int *)(param_3 + 0x1c);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar6 + 0xad8) + 0xee8);
  if (lVar1 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(lVar1 + 0x4c);
  }
  uVar8 = FUN_1805edf90(lVar6,*(undefined4 *)(param_3 + 0x108));
  local_e8 = *param_1;
  uStack_e0 = param_1[1];
  local_c0 = *(undefined4 *)(param_1 + 5);
  local_d8 = param_1[2];
  uStack_d0 = param_1[3];
  local_c8 = param_1[4];
  fVar9 = (float)FUN_180694e70(DAT_180b26b34,uVar8,DAT_180da512c,&local_e8,param_3 + 0x58,uVar10,
                               DAT_180b26b34);
  fVar14 = fVar9;
  fVar11 = fVar3;
  if (((0.0 < fVar13) && (*(int *)(param_1[0x17] + 0x568) == 2)) &&
     ((DAT_180da11d4 == 1 && (fVar14 = fVar9 + fVar13, fVar3 <= fVar9 + fVar13)))) {
    fVar14 = fVar3;
  }
LAB_180693954:
  local_90 = param_5;
  local_8f = *(undefined1 *)((longlong)param_1 + 0xd4);
  local_94 = DAT_180b26c00;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = 0xbe4ccccd;
  local_8e = 0x100;
  local_8c = 0;
  local_b8 = param_2;
  local_b4 = iVar7;
  local_a4 = fVar15;
  local_a0 = fVar11;
  local_9c = fVar14;
  uVar5 = FUN_1805ff4f0(param_1[0x17],&local_b8);
  if ((char)uVar5 == '\0') {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    uVar2 = *(undefined8 *)(param_3 + 0x60);
    *(undefined8 *)((longlong)param_1 + 0x2c) = *(undefined8 *)(param_3 + 0x58);
    *(undefined8 *)((longlong)param_1 + 0x34) = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x70);
    *(undefined8 *)((longlong)param_1 + 0x3c) = *(undefined8 *)(param_3 + 0x68);
    *(undefined8 *)((longlong)param_1 + 0x44) = uVar2;
    *(undefined8 *)((longlong)param_1 + 0x4c) = *(undefined8 *)(param_3 + 0x78);
    *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)(param_3 + 0x80);
    uVar2 = *(undefined8 *)(param_3 + 0xb8);
    *(undefined8 *)((longlong)param_1 + 0x84) = *(undefined8 *)(param_3 + 0xb0);
    *(undefined8 *)((longlong)param_1 + 0x8c) = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 200);
    *(undefined8 *)((longlong)param_1 + 0x94) = *(undefined8 *)(param_3 + 0xc0);
    *(undefined8 *)((longlong)param_1 + 0x9c) = uVar2;
    *(undefined8 *)((longlong)param_1 + 0xa4) = *(undefined8 *)(param_3 + 0xd0);
    uVar10 = *(undefined4 *)(param_3 + 0xd8);
    *(undefined4 *)((longlong)param_1 + 0xac) = uVar10;
    uVar5 = CONCAT71((uint7)(uint3)((uint)uVar10 >> 8),1);
    *(float *)(param_1 + 0x16) = fVar9;
    *(undefined4 *)((longlong)param_1 + 0xc4) = 1;
  }
  return uVar5;
}




/* FUN_180693ac0 @ 0x180693ac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180693ac0(longlong param_1,undefined4 param_2,char param_3,char param_4,
                       undefined4 *param_5,undefined8 param_6,undefined1 param_7)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int *piVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  longlong lVar16;
  uint uVar17;
  char cVar18;
  undefined8 *puVar19;
  bool bVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 local_res20 [2];
  undefined4 local_178;
  undefined4 local_174;
  undefined8 local_170;
  undefined4 local_168;
  float local_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  undefined1 local_150;
  undefined1 local_14f;
  undefined2 local_14e;
  undefined1 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined *puStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  
  lVar11 = *(longlong *)(param_1 + 0xb8);
  iVar9 = param_5[0x42];
  lVar13 = *(longlong *)(*(longlong *)(lVar11 + 0xad8) + 0xee8);
  fVar23 = DAT_180b26e1c;
  if (lVar13 != 0) {
    lVar16 = (longlong)*(int *)(lVar13 + 0xf0) * 0xa0;
    if (iVar9 == 0) {
      iVar10 = *(int *)(lVar16 + 0x6c + *(longlong *)(lVar13 + 0xd0));
    }
    else {
      iVar10 = *(int *)(lVar16 + 0x68 + *(longlong *)(lVar13 + 0xd0));
    }
    fVar23 = (float)iVar10 * DAT_180b26924;
  }
  if (iVar9 == 0) {
    fVar23 = fVar23 * *(float *)(lVar11 + 0x3f0);
  }
  else if (iVar9 == 1) {
    fVar23 = fVar23 * *(float *)(lVar11 + 0x3f4);
  }
  fVar23 = fVar23 * DAT_180da5130;
  if (*(char *)((longlong)param_5 + 5) != '\0') {
    fVar23 = fVar23 * _DAT_180da5134;
  }
  uVar25 = 0;
  if (iVar9 == 1) {
    fVar24 = 0.0;
  }
  else {
    fVar21 = DAT_180b26e1c;
    if (((lVar13 == 0) ||
        (fVar21 = *(float *)((longlong)*(int *)(lVar13 + 0xf0) * 0xa0 + 0x8c +
                            *(longlong *)(lVar13 + 0xd0)), fVar24 = DAT_180b269d0,
        DAT_180b269d0 <= fVar21)) && (fVar24 = fVar21, DAT_180b26db4 <= fVar21)) {
      fVar24 = DAT_180b26db4;
    }
  }
  if (param_3 == '\0') {
    uVar15 = param_5[0xc];
  }
  else {
    uVar15 = param_5[0xd];
  }
  uVar8 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(lVar11 + 0x588) + 0xc0),uVar15)
  ;
  lVar11 = FUN_18066a5a0(&DAT_180da4ee0,uVar8,fVar24);
  fVar21 = *(float *)(lVar11 + 0x1e8);
  fVar1 = *(float *)(lVar11 + 0x188);
  uVar8 = DAT_180da515c;
  uVar26 = DAT_180b27614;
  if (((param_4 == '\0') && (uVar8 = 0, *(char *)(param_1 + 0xd4) != '\0')) && (param_3 == '\0')) {
    uVar8 = DAT_180da5160;
    uVar26 = DAT_180da5164;
  }
  cVar7 = FUN_180694230(param_1,param_5,param_3);
  if (cVar7 != '\0') {
    lVar11 = *(longlong *)(param_1 + 0xb8);
    uVar17 = *(uint *)(lVar11 + 0x564) & 0x800;
    if (((uVar17 == 0) || (lVar13 = *(longlong *)(lVar11 + 0x588), lVar13 == 0)) ||
       (*(char *)(lVar13 + 0x3514) == '\0')) {
      lVar13 = *(longlong *)(lVar11 + 0x588);
      cVar18 = '\x01';
    }
    else {
      cVar18 = '\0';
    }
    if (((lVar13 != 0) && (uVar17 != 0)) && (*(char *)(lVar13 + 0x3514) != cVar18)) {
      if (cVar18 != '\0') {
        if ((*(int *)(lVar11 + 0x55c) < 0) && ((*(byte *)(lVar13 + 0x346c) & 0x10) == 0)) {
          if ((*(uint *)(lVar11 + 0x564) >> 0xe & 1) == 0) goto LAB_180693d57;
          lVar11 = FUN_1805f6a10(lVar11,*(undefined8 *)(*(longlong *)(lVar11 + 0xad8) + 0xee8));
          bVar20 = *(char *)(lVar11 + 0x134) == '\0';
        }
        else {
          bVar20 = false;
        }
        if (!bVar20) goto LAB_180693d5e;
      }
LAB_180693d57:
      *(char *)(lVar13 + 0x3514) = cVar18;
    }
  }
LAB_180693d5e:
  uVar3 = *param_5;
  iVar9 = FUN_180694b80(param_1,uVar3,1);
  lVar11 = FUN_180694d30(param_1,iVar9,param_6);
  if (lVar11 == 0) {
    iVar10 = -1;
  }
  else {
    iVar10 = *(int *)(lVar11 + 0xc);
  }
  if (iVar10 == -1) {
    *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x588) + 0x2548) = param_6;
    lVar13 = *(longlong *)(param_1 + 0xb8);
    lVar16 = *(longlong *)(*(longlong *)(lVar13 + 0xad8) + 0xef0);
    if (lVar16 == 0) {
      uVar22 = 0xffffffff;
    }
    else {
      uVar22 = *(undefined4 *)
                ((longlong)*(int *)(lVar16 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar16 + 0xd0));
    }
    iVar10 = FUN_18064e460(*(undefined8 *)(lVar13 + 0x588),uVar22);
    if (iVar10 == -1) {
      local_res20[0] = 0x3f800000;
      iVar10 = FUN_1805ebfd0(lVar13,local_res20,0xffffffff);
      if (iVar10 == -1) {
        lVar13 = *(longlong *)
                  ((longlong)*(int *)(*(longlong *)(param_1 + 0xb8) + 0x55c) * 0xc60 + 0x32e0 +
                  *(longlong *)(*(longlong *)(param_1 + 0xb8) + 0xab8));
        lVar16 = *(longlong *)(lVar13 + 0xc0);
        for (piVar12 = *(int **)(lVar16 + SUB168((ZEXT816(0) << 0x40 | ZEXT816(1)) %
                                                 ZEXT416(*(uint *)(lVar13 + 200)),0) * 8);
            piVar12 != (int *)0x0; piVar12 = *(int **)(piVar12 + 2)) {
          if (*piVar12 == 1) goto LAB_180693e90;
        }
        piVar12 = (int *)0x0;
LAB_180693e90:
        if (piVar12 == (int *)0x0) {
          piVar12 = *(int **)(lVar16 + *(longlong *)(lVar13 + 200) * 8);
        }
        if (piVar12 == *(int **)(lVar16 + *(longlong *)(lVar13 + 200) * 8)) {
          iVar10 = -1;
        }
        else {
          iVar10 = piVar12[1];
        }
      }
    }
  }
  if (cVar7 == '\0') goto LAB_180693f68;
  lVar13 = *(longlong *)(param_1 + 0xb8);
  uVar17 = *(uint *)(lVar13 + 0x564) & 0x800;
  if (((uVar17 == 0) || (lVar16 = *(longlong *)(lVar13 + 0x588), lVar16 == 0)) ||
     (*(char *)(lVar16 + 0x3514) == '\0')) {
    lVar16 = *(longlong *)(lVar13 + 0x588);
    cVar7 = '\x01';
  }
  else {
    cVar7 = '\0';
  }
  if (((lVar16 == 0) || (uVar17 == 0)) || (*(char *)(lVar16 + 0x3514) == cVar7)) goto LAB_180693f68;
  if (cVar7 != '\0') {
    if ((*(int *)(lVar13 + 0x55c) < 0) && ((*(byte *)(lVar16 + 0x346c) & 0x10) == 0)) {
      if ((*(uint *)(lVar13 + 0x564) >> 0xe & 1) == 0) goto LAB_180693f61;
      lVar13 = FUN_1805f6a10(lVar13,*(undefined8 *)(*(longlong *)(lVar13 + 0xad8) + 0xee8),iVar10);
      bVar20 = *(char *)(lVar13 + 0x134) == '\0';
    }
    else {
      bVar20 = false;
    }
    if (!bVar20) goto LAB_180693f68;
  }
LAB_180693f61:
  *(char *)(lVar16 + 0x3514) = cVar7;
LAB_180693f68:
  iVar10 = FUN_1805a1120(&DAT_180da4c20,
                         *(undefined4 *)
                          (*(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x588) + 0xc0));
  iVar10 = *(int *)(DAT_180da4c58 + (longlong)iVar10 * 4);
  if (iVar10 == -1) {
    lVar13 = 0;
  }
  else {
    lVar13 = *(longlong *)(DAT_180da4c78 + (longlong)iVar10 * 8);
  }
  fVar2 = *(float *)(lVar13 + 0x1e4);
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xb8) + 0xad8) + 0xee8);
  if (lVar13 != 0) {
    uVar25 = *(undefined4 *)(lVar13 + 0x4c);
  }
  if (lVar11 == 0) {
    puVar19 = &local_118;
    local_138 = PTR_180ae1378;
    puVar6 = local_138;
    puStack_130 = PTR_180ae1378;
    local_118 = 0;
    uStack_110 = 0;
    local_138._0_4_ = SUB84(PTR_180ae1378,0);
    local_138._4_4_ = (undefined4)((ulonglong)PTR_180ae1378 >> 0x20);
    local_128 = (ulonglong)local_128._5_3_ << 0x28;
    local_108 = (undefined4)local_138;
    uStack_104 = local_138._4_4_;
    uStack_100 = (undefined4)local_138;
    uStack_fc = local_138._4_4_;
    local_f0 = 0xffffffff;
    local_f8 = local_128;
    local_138 = puVar6;
  }
  else {
    local_148 = *(undefined8 *)(lVar11 + 0x10);
    uStack_140 = *(undefined8 *)(lVar11 + 0x18);
    local_120 = *(undefined4 *)(lVar11 + 0x38);
    puVar19 = &local_148;
    puStack_130 = *(undefined **)(lVar11 + 0x28);
    local_128 = *(longlong *)(lVar11 + 0x30);
    local_138 = *(undefined **)(lVar11 + 0x20);
  }
  uVar22 = FUN_1805edf90(*(longlong *)(param_1 + 0xb8),param_5[0x42]);
  local_e8 = *(undefined8 *)(param_5 + 0x21);
  uStack_e0 = *(undefined8 *)(param_5 + 0x23);
  local_c0 = param_5[0x2b];
  local_d8 = param_5[0x25];
  uStack_d4 = param_5[0x26];
  uStack_d0 = param_5[0x27];
  uStack_cc = param_5[0x28];
  local_c8 = *(undefined8 *)(param_5 + 0x29);
  local_154 = (float)FUN_180694e70(uVar22,uVar22,DAT_180b26e1c,&local_e8,puVar19,uVar25,fVar2);
  if (local_154 <= fVar2) {
    local_154 = fVar2;
  }
  local_170 = 0;
  local_14e = 0x100;
  local_150 = param_7;
  local_14f = 1;
  local_14c = 1;
  local_178 = param_2;
  local_174 = uVar15;
  local_168 = uVar8;
  local_164 = fVar24;
  local_160 = fVar23;
  local_15c = uVar26;
  local_158 = fVar21;
  uVar14 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0xb8),&local_178);
  if ((char)uVar14 == '\0') {
    uVar14 = uVar14 & 0xffffffffffffff00;
  }
  else {
    uVar5 = *(undefined8 *)(param_5 + 0x23);
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_5 + 0x21);
    *(undefined8 *)(param_1 + 0x34) = uVar5;
    uVar5 = *(undefined8 *)(param_5 + 0x27);
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_5 + 0x25);
    *(undefined8 *)(param_1 + 0x44) = uVar5;
    *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_5 + 0x29);
    *(undefined4 *)(param_1 + 0x54) = param_5[0x2b];
    uVar5 = *(undefined8 *)(param_5 + 0x39);
    *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(param_5 + 0x37);
    *(undefined8 *)(param_1 + 0x8c) = uVar5;
    uVar25 = param_5[0x3c];
    uVar15 = param_5[0x3d];
    uVar8 = param_5[0x3e];
    *(undefined4 *)(param_1 + 0x94) = param_5[0x3b];
    *(undefined4 *)(param_1 + 0x98) = uVar25;
    *(undefined4 *)(param_1 + 0x9c) = uVar15;
    *(undefined4 *)(param_1 + 0xa0) = uVar8;
    *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(param_5 + 0x3f);
    uVar25 = param_5[0x41];
    *(float *)(param_1 + 0xb0) = fVar1 - fVar21;
    *(undefined4 *)(param_1 + 0xac) = uVar25;
    *(undefined4 *)(param_1 + 0xc4) = 2;
    *(int *)(param_1 + 0xd0) = iVar9;
    if (iVar9 != -1) {
      FUN_180694de0(param_1);
    }
    plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x588);
    uVar25 = (**(code **)(*plVar4 + 0x88))(plVar4,param_2);
    *(undefined4 *)(param_1 + 200) = uVar3;
    *(undefined4 *)(param_1 + 0xc0) = uVar25;
    uVar25 = param_5[0x42];
    *(undefined4 *)(param_1 + 0xcc) = uVar25;
    uVar14 = CONCAT71((uint7)(uint3)((uint)uVar25 >> 8),1);
  }
  return uVar14;
}




/* FUN_180694230 @ 0x180694230 */

undefined1 FUN_180694230(longlong param_1,uint *param_2,char param_3)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  
  if ((((param_3 != '\0') && (lVar2 = *(longlong *)(param_1 + 0xb8), *(int *)(lVar2 + 0x55c) < 0))
      && ((*(uint *)(lVar2 + 0x564) & 0x800) != 0)) &&
     ((*(byte *)(*(longlong *)(lVar2 + 0x588) + 0x346c) & 0x10) == 0)) {
    uVar1 = *param_2;
    if (uVar1 == 3) {
      cVar3 = FUN_1806062f0();
      if (cVar3 != '\0') {
        return 0;
      }
    }
    else if (uVar1 == 2) {
      cVar3 = FUN_1806062f0();
      if (cVar3 == '\0') {
        return 0;
      }
    }
    else if (1 < uVar1) {
      return 0;
    }
    return 1;
  }
  return 0;
}




/* FUN_1806942a0 @ 0x1806942a0 */

ulonglong FUN_1806942a0(undefined8 *param_1,undefined8 param_2)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  byte bVar6;
  longlong lVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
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
  undefined8 local_res8;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined *local_f8;
  undefined *puStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  int local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  
  lVar7 = param_1[0x17];
  lVar2 = *(longlong *)(lVar7 + 0x588);
  if (*(longlong *)(lVar2 + 0x24c8) == 0) {
    bVar8 = 0;
  }
  else {
    bVar8 = (byte)*(undefined8 *)(*(longlong *)(lVar2 + 0x24c8) + 0x1d0);
  }
  bVar6 = (byte)*(undefined8 *)(lVar2 + 0x24d8);
  if (bVar6 == 0) {
    bVar6 = bVar8;
  }
  uVar5 = (ulonglong)bVar6;
  if (uVar5 < 2) {
    lVar4 = FUN_180694d30(param_1,*(undefined4 *)(param_1 + 0x1a),param_2);
    uVar9 = 0xffffffff;
    if (lVar4 == 0) {
      iVar10 = -1;
    }
    else {
      iVar10 = *(int *)(lVar4 + 0xc);
    }
    if (*(int *)(lVar2 + 0x24b8) == iVar10) {
      uVar5 = FUN_180694690(param_1,param_2);
    }
    else {
      local_res8 = 0;
      iVar3 = iVar10;
      if (iVar10 == -1) {
        *(undefined8 *)(lVar2 + 0x2548) = param_2;
        lVar7 = param_1[0x17];
        local_res8 = 0x2001;
        lVar2 = *(longlong *)(*(longlong *)(lVar7 + 0xad8) + 0xef0);
        if (lVar2 == 0) {
          uVar12 = 0xffffffff;
        }
        else {
          uVar12 = *(undefined4 *)
                    ((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar2 + 0xd0));
        }
        iVar3 = FUN_18064e460(*(undefined8 *)(lVar7 + 0x588),uVar12);
      }
      iVar3 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(lVar7 + 0x588) + 0xc0),
                            iVar3);
      iVar3 = *(int *)(DAT_180da4c58 + (longlong)iVar3 * 4);
      if (iVar3 == -1) {
        lVar7 = 0;
      }
      else {
        lVar7 = *(longlong *)(DAT_180da4c78 + (longlong)iVar3 * 8);
      }
      fVar1 = *(float *)(lVar7 + 0x1e4);
      uVar12 = 0;
      if (lVar4 == 0) {
        uVar13 = 0;
        uVar14 = 0;
        uVar15 = 0;
        uVar16 = 0;
        local_98._0_4_ = SUB84(PTR_180ae1378,0);
        local_98._4_4_ = (undefined4)((ulonglong)PTR_180ae1378 >> 0x20);
        local_88 = (ulonglong)local_88._5_3_ << 0x28;
        uVar21 = 0;
        uVar22 = (undefined4)((ulonglong)local_88 >> 0x20);
        local_108 = 0;
        uStack_100 = 0;
        local_f8 = PTR_180ae1378;
        puStack_f0 = PTR_180ae1378;
        local_e8 = (ulonglong)local_e8._5_3_ << 0x28;
        local_e0 = 0xffffffff;
        uVar17 = (undefined4)local_98;
        uVar18 = local_98._4_4_;
        uVar19 = (undefined4)local_98;
        uVar20 = local_98._4_4_;
      }
      else {
        local_108 = *(undefined8 *)(lVar4 + 0x10);
        uStack_100 = *(undefined8 *)(lVar4 + 0x18);
        local_e0 = *(undefined4 *)(lVar4 + 0x38);
        local_f8 = *(undefined **)(lVar4 + 0x20);
        puStack_f0 = *(undefined **)(lVar4 + 0x28);
        uVar9 = *(undefined4 *)(lVar4 + 100);
        uVar13 = *(undefined4 *)(lVar4 + 0x3c);
        uVar14 = *(undefined4 *)(lVar4 + 0x40);
        uVar15 = *(undefined4 *)(lVar4 + 0x44);
        uVar16 = *(undefined4 *)(lVar4 + 0x48);
        uVar21 = (undefined4)*(undefined8 *)(lVar4 + 0x5c);
        uVar22 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x5c) >> 0x20);
        local_e8 = *(longlong *)(lVar4 + 0x30);
        uVar17 = *(undefined4 *)(lVar4 + 0x4c);
        uVar18 = *(undefined4 *)(lVar4 + 0x50);
        uVar19 = *(undefined4 *)(lVar4 + 0x54);
        uVar20 = *(undefined4 *)(lVar4 + 0x58);
      }
      lVar7 = *(longlong *)(*(longlong *)(param_1[0x17] + 0xad8) + 0xee8);
      if (lVar7 != 0) {
        uVar12 = *(undefined4 *)(lVar7 + 0x4c);
      }
      local_a8 = *param_1;
      uStack_a0 = param_1[1];
      local_80 = *(undefined4 *)(param_1 + 5);
      local_98 = param_1[2];
      uStack_90 = param_1[3];
      local_88 = param_1[4];
      fVar11 = (float)FUN_180694e70((int)local_88,lVar7,DAT_180b26e1c,&local_a8,&local_108,uVar12,
                                    fVar1);
      if (fVar11 <= fVar1) {
        fVar11 = fVar1;
      }
      local_b8 = DAT_180b27614;
      local_b4 = DAT_180b26c00;
      local_c8 = 0;
      local_b0 = 0x1000000;
      local_c0 = 0x3f800000;
      local_ac = 0;
      local_d8 = 1;
      local_d0 = local_res8;
      local_d4 = iVar10;
      local_bc = fVar11;
      uVar5 = FUN_1805ff4f0(param_1[0x17],&local_d8);
      if ((char)uVar5 != '\0') {
        *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
        *(undefined8 *)((longlong)param_1 + 0x2c) = local_108;
        *(undefined8 *)((longlong)param_1 + 0x34) = uStack_100;
        *(undefined4 *)((longlong)param_1 + 0x84) = uVar13;
        *(undefined4 *)(param_1 + 0x11) = uVar14;
        *(undefined4 *)((longlong)param_1 + 0x8c) = uVar15;
        *(undefined4 *)(param_1 + 0x12) = uVar16;
        *(undefined **)((longlong)param_1 + 0x3c) = local_f8;
        *(undefined **)((longlong)param_1 + 0x44) = puStack_f0;
        *(undefined4 *)((longlong)param_1 + 0x94) = uVar17;
        *(undefined4 *)(param_1 + 0x13) = uVar18;
        *(undefined4 *)((longlong)param_1 + 0x9c) = uVar19;
        *(undefined4 *)(param_1 + 0x14) = uVar20;
        *(longlong *)((longlong)param_1 + 0x4c) = local_e8;
        *(undefined4 *)((longlong)param_1 + 0x54) = local_e0;
        *(ulonglong *)((longlong)param_1 + 0xa4) = CONCAT44(uVar22,uVar21);
        *(float *)(param_1 + 0x16) = fVar11;
        *(undefined4 *)((longlong)param_1 + 0xac) = uVar9;
        return CONCAT71((uint7)(uint3)((uint)local_e0 >> 8),1);
      }
    }
  }
  return uVar5 & 0xffffffffffffff00;
}




/* FUN_180694690 @ 0x180694690 */

void FUN_180694690(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  longlong lVar3;
  undefined4 uStack_14;
  
  if ((*(char *)(param_1 + 0x50) != '\0') && (*(int *)(param_1 + 0x54) == *(int *)(param_1 + 0xd0)))
  {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    return;
  }
  lVar3 = FUN_180694d30(param_1,*(undefined4 *)(param_1 + 0xd0),param_2);
  puVar2 = PTR_180ae1378;
  if (lVar3 == 0) {
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined8 *)(param_1 + 0x84) = 0;
    *(undefined8 *)(param_1 + 0x8c) = 0;
    uStack_14 = uStack_14 & 0xffffff00;
    *(undefined **)(param_1 + 0x3c) = puVar2;
    *(undefined **)(param_1 + 0x44) = puVar2;
    *(undefined **)(param_1 + 0x94) = puVar2;
    *(undefined **)(param_1 + 0x9c) = puVar2;
    *(ulonglong *)(param_1 + 0x4c) = (ulonglong)uStack_14 << 0x20;
    *(ulonglong *)(param_1 + 0xa4) = (ulonglong)uStack_14 << 0x20;
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  }
  else {
    uVar1 = *(undefined8 *)(lVar3 + 0x18);
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(lVar3 + 0x10);
    *(undefined8 *)(param_1 + 0x34) = uVar1;
    uVar1 = *(undefined8 *)(lVar3 + 0x28);
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(lVar3 + 0x20);
    *(undefined8 *)(param_1 + 0x44) = uVar1;
    *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(lVar3 + 0x30);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(lVar3 + 0x38);
    uVar1 = *(undefined8 *)(lVar3 + 0x44);
    *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(lVar3 + 0x3c);
    *(undefined8 *)(param_1 + 0x8c) = uVar1;
    uVar1 = *(undefined8 *)(lVar3 + 0x54);
    *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(lVar3 + 0x4c);
    *(undefined8 *)(param_1 + 0x9c) = uVar1;
    *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(lVar3 + 0x5c);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(lVar3 + 100);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}




/* FUN_180694790 @ 0x180694790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180694790(longlong param_1,undefined4 param_2,undefined4 *param_3,undefined8 param_4,
             char param_5,float param_6,float param_7,undefined1 param_8)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uStack_84;
  undefined4 local_78;
  int local_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  uint uStack_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined2 local_4e;
  undefined1 local_4c;
  
  fVar15 = DAT_180b26e1c;
  if (param_5 == '\0') {
    if (param_3 != (undefined4 *)0x0) {
      iVar13 = param_3[0xf];
      goto LAB_1806947dd;
    }
  }
  else if (param_3 != (undefined4 *)0x0) {
    iVar13 = param_3[0xe];
    goto LAB_1806947dd;
  }
  iVar13 = -1;
LAB_1806947dd:
  if (iVar13 != -1) {
    if (param_3[0x42] == 1) {
      fVar17 = 0.0;
    }
    else {
      lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xb8) + 0xad8) + 0xee8);
      fVar14 = DAT_180b26e1c;
      if (((lVar11 == 0) ||
          (fVar14 = *(float *)((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 0x8c +
                              *(longlong *)(lVar11 + 0xd0)), fVar17 = DAT_180b269d0,
          DAT_180b269d0 <= fVar14)) && (fVar17 = fVar14, DAT_180b26db4 <= fVar14)) {
        fVar17 = DAT_180b26db4;
      }
    }
    uVar8 = FUN_1805a1120(&DAT_180da4c20,
                          *(undefined4 *)
                           (*(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x588) + 0xc0),iVar13);
    lVar10 = FUN_18066a5a0(&DAT_180da4ee0,uVar8,fVar17);
    lVar11 = *(longlong *)(param_1 + 0xb8);
    iVar1 = param_3[0x42];
    fVar14 = *(float *)(lVar10 + 0x188);
    lVar2 = *(longlong *)(*(longlong *)(lVar11 + 0xad8) + 0xee8);
    local_58 = fVar15;
    if (lVar2 != 0) {
      lVar12 = (longlong)*(int *)(lVar2 + 0xf0) * 0xa0;
      if (iVar1 == 0) {
        iVar9 = *(int *)(lVar12 + 0x6c + *(longlong *)(lVar2 + 0xd0));
      }
      else {
        iVar9 = *(int *)(lVar12 + 0x68 + *(longlong *)(lVar2 + 0xd0));
      }
      local_58 = (float)iVar9 * DAT_180b26924;
    }
    if (iVar1 == 0) {
      local_58 = local_58 * *(float *)(lVar11 + 0x3f0);
    }
    else if (iVar1 == 1) {
      local_58 = local_58 * *(float *)(lVar11 + 0x3f4);
    }
    local_58 = local_58 * DAT_180b26b00;
    local_70 = 0;
    local_4e = 0x100;
    local_50 = param_8;
    local_4f = 1;
    local_4c = 1;
    fVar16 = (fVar15 - param_6) - (local_58 * *(float *)(lVar10 + 0x1e4) * param_7) / fVar14;
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    _local_68 = CONCAT44(fVar17,fVar16);
    fVar17 = (fVar15 - fVar16) * fVar14 * (fVar15 / local_58);
    fVar15 = fVar17 - fVar14 * param_6 * (fVar15 / local_58);
    _fStack_60 = CONCAT44(fVar15 * local_58,local_58);
    uStack_54 = DAT_180b26b48;
    local_58 = ((fVar17 - fVar15) - _DAT_180da5174) * local_58;
    if (local_58 <= 0.0) {
      local_58 = 0.0;
    }
    local_78 = param_2;
    local_74 = iVar13;
    cVar7 = FUN_1805ff4f0(lVar11,&local_78);
    if (cVar7 != '\0') {
      if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
        uVar8 = FUN_180694b80(param_1,*param_3,0);
        lVar11 = FUN_180694d30(param_1,uVar8,param_4);
        puVar6 = PTR_180ae1378;
        if (lVar11 == 0) {
          *(undefined8 *)(param_1 + 0x2c) = 0;
          *(undefined8 *)(param_1 + 0x34) = 0;
          *(undefined8 *)(param_1 + 0x84) = 0;
          *(undefined8 *)(param_1 + 0x8c) = 0;
          *(undefined **)(param_1 + 0x3c) = puVar6;
          *(undefined **)(param_1 + 0x44) = puVar6;
          uStack_84 = uStack_84 & 0xffffff00;
          *(ulonglong *)(param_1 + 0x4c) = (ulonglong)uStack_84 << 0x20;
          *(undefined **)(param_1 + 0x94) = puVar6;
          *(undefined **)(param_1 + 0x9c) = puVar6;
          uStack_54 = uStack_54 & 0xffffff00;
          *(ulonglong *)(param_1 + 0xa4) = (ulonglong)uStack_54 << 0x20;
          *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
          *(float *)(param_1 + 0xb0) = fVar17;
          *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
        }
        else {
          uVar5 = *(undefined8 *)(lVar11 + 0x18);
          *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(lVar11 + 0x10);
          *(undefined8 *)(param_1 + 0x34) = uVar5;
          uVar5 = *(undefined8 *)(lVar11 + 0x28);
          *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(lVar11 + 0x20);
          *(undefined8 *)(param_1 + 0x44) = uVar5;
          *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(lVar11 + 0x30);
          *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(lVar11 + 0x38);
          uVar5 = *(undefined8 *)(lVar11 + 0x44);
          *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(lVar11 + 0x3c);
          *(undefined8 *)(param_1 + 0x8c) = uVar5;
          uVar8 = *(undefined4 *)(lVar11 + 0x50);
          uVar3 = *(undefined4 *)(lVar11 + 0x54);
          uVar4 = *(undefined4 *)(lVar11 + 0x58);
          *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(lVar11 + 0x4c);
          *(undefined4 *)(param_1 + 0x98) = uVar8;
          *(undefined4 *)(param_1 + 0x9c) = uVar3;
          *(undefined4 *)(param_1 + 0xa0) = uVar4;
          *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(lVar11 + 0x5c);
          uVar8 = *(undefined4 *)(lVar11 + 100);
          *(float *)(param_1 + 0xb0) = fVar17;
          *(undefined4 *)(param_1 + 0xac) = uVar8;
          iVar13 = *(int *)(lVar11 + 0x38);
          *(int *)(param_1 + 0xd0) = iVar13;
          if (iVar13 != -1) {
            FUN_180694de0(param_1);
            *(undefined4 *)(param_1 + 0xc4) = 3;
            return 1;
          }
        }
      }
      *(undefined4 *)(param_1 + 0xc4) = 3;
      return 1;
    }
  }
  return 0;
}




/* FUN_180694b80 @ 0x180694b80 */

uint FUN_180694b80(longlong param_1,int param_2,byte param_3)

{
  int iVar1;
  longlong lVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  lVar2 = *(longlong *)(param_1 + 0xb8);
  if ((((*(uint *)(lVar2 + 0x564) & 0x800) == 0) ||
      ((*(byte *)(*(longlong *)(lVar2 + 0x588) + 0x346c) & 0x10) == 0)) &&
     (*(int *)(lVar2 + 0x55c) < 0)) {
    if (param_2 == 8) {
      return *(uint *)(param_1 + 0xd0);
    }
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    iVar7 = -1;
    uVar8 = 3;
    switch(param_2) {
    case 0:
      uVar5 = (uint)param_3;
      iVar7 = param_3 + 4;
      break;
    case 1:
      uVar5 = param_3 ^ 1;
      iVar7 = uVar5 + 4;
      break;
    case 2:
      uVar5 = param_3 + 2;
      iVar7 = param_3 + 6;
      break;
    case 3:
      uVar5 = (param_3 ^ 1) + 2;
      iVar7 = (param_3 ^ 1) + 6;
      break;
    case 4:
      uVar5 = 0;
      iVar7 = 4;
      break;
    case 5:
      uVar5 = 1;
      iVar7 = 5;
      break;
    case 6:
      uVar5 = 2;
      iVar7 = 6;
      break;
    case 7:
      uVar5 = 3;
      iVar7 = 7;
      break;
    case 9:
      uVar5 = 9;
    }
    puVar3 = (uint *)FUN_180682430(lVar2 + 0x28,uVar5);
    bVar9 = false;
    if (puVar3 != (uint *)0x0) {
      uVar6 = *puVar3;
      bVar9 = uVar6 == uVar5;
    }
    uVar5 = *(uint *)(param_1 + 0xd0);
    if (((bVar9) ||
        (piVar4 = (int *)FUN_180682430(*(longlong *)(param_1 + 0xb8) + 0x28,iVar7),
        piVar4 == (int *)0x0)) || ((iVar1 = *piVar4, iVar1 != iVar7 && (puVar3 != (uint *)0x0)))) {
      uVar8 = uVar5;
      if ((puVar3 != (uint *)0x0) && (uVar8 = uVar6, uVar6 == 9)) {
        uVar8 = 3;
      }
    }
    else if (iVar1 != 8) {
      uVar8 = iVar1 - 4;
    }
    return uVar8;
  }
  return 0xffffffff;
}




/* FUN_180694d30 @ 0x180694d30 */

undefined8 FUN_180694d30(longlong param_1,int param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0xb8);
  if (((-1 < *(int *)(lVar1 + 0x55c)) ||
      ((*(byte *)(*(longlong *)(lVar1 + 0x588) + 0x346c) & 0x10) != 0)) && (param_2 != -1)) {
    return 0;
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0xad8) + 0xef0);
  if ((((*(uint *)(lVar1 + 0x564) & 0x800) == 0) || (*(longlong *)(lVar1 + 0x588) == 0)) ||
     (*(char *)(*(longlong *)(lVar1 + 0x588) + 0x3514) == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  if (lVar2 != 0) {
    uVar3 = FUN_18062b570(param_3,param_2,
                          *(undefined4 *)
                           ((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 100 +
                           *(longlong *)(lVar2 + 0xd0)),uVar3);
    return uVar3;
  }
  uVar3 = FUN_18062b570(param_3,param_2,0xffffffff,uVar3);
  return uVar3;
}




/* FUN_180694de0 @ 0x180694de0 */

void FUN_180694de0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0xb8);
  if (*(int *)(lVar2 + 0x568) == 2) {
    iVar1 = *(int *)(param_1 + 0xd0);
    if (iVar1 == 0) {
      FUN_180695880(*(undefined8 *)(lVar2 + 0xab8),0,DAT_180b27708);
      return;
    }
    if (iVar1 == 1) {
      FUN_180695880(*(undefined8 *)(lVar2 + 0xab8),0,DAT_180b270fc);
      return;
    }
    if (iVar1 == 2) {
      FUN_180695880(*(undefined8 *)(lVar2 + 0xab8),DAT_180b27708,0);
      return;
    }
    if (iVar1 == 3) {
      FUN_180695880(*(undefined8 *)(lVar2 + 0xab8),DAT_180b270fc,0);
      return;
    }
  }
  return;
}




/* FUN_180694e70 @ 0x180694e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_180694e70(undefined8 param_1,float param_2,float param_3,float *param_4,float *param_5,
                   float param_6,float param_7)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_res8;
  float local_res20;
  float local_e0;
  float local_dc;
  float local_d8;
  
  pfVar1 = param_5;
  fVar4 = param_5[4];
  fVar16 = 0.0;
  fVar10 = param_4[4];
  if (((fVar4 * fVar10 < 0.0) &&
      (fVar12 = param_4[5], DAT_180b27104 < (float)((uint)(fVar12 - param_5[5]) & DAT_180b28950)))
     && (fVar9 = param_5[8] * param_5[7] - param_4[8] * param_4[7],
        fVar11 = param_5[8] * param_5[6] - param_4[8] * param_4[6],
        fVar11 * fVar11 + fVar9 * fVar9 < _DAT_180b26bdc)) {
    fVar9 = DAT_180b27724;
    if (fVar12 < 0.0) {
      fVar9 = DAT_180b271fc;
    }
    param_4[5] = fVar12 + fVar9;
  }
  iVar2 = 0;
  local_res20 = local_d8;
  param_5._0_4_ = local_dc;
  uVar3 = 7;
  local_res8 = local_e0;
  do {
    fVar15 = (float)(int)uVar3 * _DAT_180b26a88;
    fVar14 = DAT_180b26e1c - fVar15;
    uVar5 = FUN_1809dd4e0(pfVar1[5] * fVar14 + param_4[5] * fVar15);
    fVar13 = (float)((ulonglong)uVar5 >> 0x20) * param_6;
    uVar6 = FUN_1809dd4e0(fVar4 * fVar14 + fVar10 * fVar15);
    fVar12 = param_4[8] * fVar15 + pfVar1[8] * fVar14;
    uVar7 = FUN_1809dd4e0(param_4[6] * fVar15 + pfVar1[6] * fVar14);
    fVar11 = (float)((ulonglong)uVar7 >> 0x20) * fVar12;
    uVar8 = FUN_1809dd4e0(param_4[7] * fVar15 + pfVar1[7] * fVar14);
    fVar9 = ((float)uVar6 * fVar13 - (float)uVar7 * fVar12) + *param_4 * fVar15 + *pfVar1 * fVar14;
    fVar12 = ((float)((ulonglong)uVar8 >> 0x20) * fVar11 - (float)uVar5 * param_6) +
             param_4[1] * fVar15 + pfVar1[1] * fVar14;
    fVar11 = (float)((ulonglong)uVar6 >> 0x20) * fVar13 + (float)uVar8 * fVar11 +
             param_4[2] * fVar15 + pfVar1[2] * fVar14;
    if (0 < iVar2) {
      local_res20 = fVar11 - local_res20;
      local_res8 = fVar9 - local_res8;
      param_5._0_4_ = fVar12 - param_5._0_4_;
      fVar16 = fVar16 + SQRT(param_5._0_4_ * param_5._0_4_ + local_res8 * local_res8 +
                             local_res20 * local_res20);
    }
    iVar2 = iVar2 + 1;
    uVar3 = uVar3 - 1;
    local_res20 = fVar11;
    param_5._0_4_ = fVar12;
    local_res8 = fVar9;
  } while (uVar3 < 0x80000000);
  fVar4 = SQRT((DAT_180b2698c / (param_2 * param_3)) * fVar16);
  fVar10 = SQRT((float)((uint)(fVar10 - pfVar1[4]) & DAT_180b28950) *
                (DAT_180b26940 / (param_2 * param_3)));
  fVar4 = fVar4 + fVar4;
  fVar10 = fVar10 + fVar10;
  if (fVar4 <= fVar10) {
    fVar4 = fVar10;
  }
  if (fVar4 <= param_7) {
    fVar4 = param_7;
  }
  return fVar4;
}




/* FUN_180695260 @ 0x180695260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180695260(longlong param_1,float *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  
  iVar3 = FUN_1805a1120(&DAT_180da4c20,
                        *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x588) + 0xc0)
                       );
  iVar3 = *(int *)(DAT_180da4c58 + (longlong)iVar3 * 4);
  if (iVar3 == -1) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(longlong *)(DAT_180da4c78 + (longlong)iVar3 * 8);
  }
  lVar1 = *(longlong *)(param_1 + 0xb8);
  iVar3 = *(int *)(param_3 + 0x108);
  lVar7 = (longlong)*(short *)(lVar6 + 0x7e) * 0x68 + DAT_180da4bc0;
  lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0xad8) + 0xee8);
  fVar8 = DAT_180b26e1c;
  if (lVar2 != 0) {
    lVar5 = (longlong)*(int *)(lVar2 + 0xf0) * 0xa0;
    if (iVar3 == 0) {
      iVar4 = *(int *)(lVar5 + 0x6c + *(longlong *)(lVar2 + 0xd0));
    }
    else {
      iVar4 = *(int *)(lVar5 + 0x68 + *(longlong *)(lVar2 + 0xd0));
    }
    fVar8 = (float)iVar4 * DAT_180b26924;
  }
  if (iVar3 == 0) {
    fVar8 = fVar8 * *(float *)(lVar1 + 0x3f0);
  }
  else if (iVar3 == 1) {
    fVar8 = fVar8 * *(float *)(lVar1 + 0x3f4);
  }
  fVar8 = DAT_180da5130 * fVar8;
  if (*(char *)(param_3 + 5) != '\0') {
    fVar8 = fVar8 * _DAT_180da5134;
  }
  fVar8 = *(float *)(lVar6 + 0x188) / fVar8;
  param_2[2] = *(float *)(lVar7 + 0x24);
  param_2[3] = *(float *)(lVar7 + 0x28);
  param_2[1] = fVar8;
  *param_2 = fVar8 * DAT_180b26c00;
  return param_2;
}




/* FUN_1806953b0 @ 0x1806953b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1806953b0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0xc) == -1)) {
    return (ulonglong)DAT_180b27698;
  }
  fVar7 = DAT_180da513c;
  if (*(char *)(param_2 + 5) == '\0') {
    fVar7 = DAT_180da513c * _DAT_180da5140;
  }
  lVar1 = param_1[0x17];
  lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0xad8) + 0xef0);
  if ((lVar2 != 0) &&
     ((*(uint *)((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar2 + 0xd0)) >>
       0x1c & 1) != 0)) {
    local_38 = param_1[0xb];
    uStack_30 = param_1[0xc];
    local_10 = *(undefined4 *)(param_1 + 0x10);
    local_28 = param_1[0xd];
    uStack_20 = param_1[0xe];
    uVar6 = *(undefined4 *)(lVar2 + 0x4c);
    local_18 = param_1[0xf];
    fVar3 = (float)FUN_1805edef0(lVar1);
    uVar5 = FUN_180694e70(DAT_180b26ad8,fVar3 * *(float *)(lVar1 + 0x46c),fVar7,&local_38,
                          param_2 + 0xb0,uVar6,DAT_180b26ad8);
    return uVar5;
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0xad8) + 0xee8);
  if (lVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(lVar2 + 0x4c);
  }
  uVar4 = FUN_1805edef0(lVar1);
  local_38 = *param_1;
  uStack_30 = param_1[1];
  local_10 = *(undefined4 *)(param_1 + 5);
  local_28 = param_1[2];
  uStack_20 = param_1[3];
  local_18 = param_1[4];
  uVar5 = FUN_180694e70(uVar4,uVar4,fVar7,&local_38,param_2 + 0x58,uVar6,DAT_180b26ad8);
  return uVar5;
}




/* FUN_180695540 @ 0x180695540 */

undefined8 *
FUN_180695540(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
             undefined8 *param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 6) = 0xbe4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xbe4ccccd;
  param_1[7] = 0x3ecccccd;
  *(undefined2 *)(param_1 + 8) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 10) = param_3;
  uVar1 = param_4[1];
  *(undefined8 *)((longlong)param_1 + 0x54) = *param_4;
  *(undefined8 *)((longlong)param_1 + 0x5c) = uVar1;
  uVar1 = *param_5;
  uVar2 = param_5[1];
  *(undefined4 *)((longlong)param_1 + 0x7c) = param_6;
  *(undefined1 *)(param_1 + 0x10) = param_7;
  *(undefined8 *)((longlong)param_1 + 100) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x74) = param_9;
  *(undefined4 *)((longlong)param_1 + 0x84) = param_8;
  *(undefined4 *)(param_1 + 0xf) = param_10;
  *(undefined4 *)((longlong)param_1 + 0x8c) = param_11;
  *(undefined4 *)(param_1 + 0x11) = 0;
  return param_1;
}




/* FUN_1806955f0 @ 0x1806955f0 */

void FUN_1806955f0(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 6) = 0xbe4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xbe4ccccd;
  param_1[7] = 0x3ecccccd;
  *(undefined2 *)(param_1 + 8) = 0x100;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0xffffffffffffffff;
  param_1[0xf] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x10) = 0xff;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x3f800000;
  return;
}




/* FUN_180695680 @ 0x180695680 */

undefined8 FUN_180695680(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  
  if ((((((char)param_1[0x12] == (char)param_2[0x12]) &&
        ((((param_3 == '\0' || (param_1[0x22] == param_2[0x22])) && (*param_1 == *param_2)) &&
         ((param_1[2] == param_2[2] && (*(longlong *)(param_1 + 8) == *(longlong *)(param_2 + 8)))))
        )) && ((float)param_2[0xb] == (float)param_1[0xb])) &&
      ((((float)param_2[10] == (float)param_1[10] && ((float)param_2[0xc] == (float)param_1[0xc]))
       && (((float)param_2[0xd] == (float)param_1[0xd] &&
           ((((char)param_1[0x10] == (char)param_2[0x10] &&
             ((float)param_2[0xe] == (float)param_1[0xe])) &&
            ((float)param_2[0xf] == (float)param_1[0xf])))))))) &&
     (((param_1[0x13] == param_2[0x13] && (param_1[0x14] == param_2[0x14])) &&
      ((param_1[0x1f] == param_2[0x1f] &&
       ((((char)param_1[0x20] == (char)param_2[0x20] &&
         ((float)param_2[0x21] == (float)param_1[0x21])) &&
        ((param_1[0x1d] == param_2[0x1d] && (param_1[0x1e] == param_2[0x1e])))))))))) {
    cVar1 = FUN_180266b30(param_1 + 0x15,param_2 + 0x15);
    if (cVar1 != '\0') {
      cVar1 = FUN_180266b30(param_1 + 0x19,param_2 + 0x19);
      if ((cVar1 != '\0') && ((float)param_2[0x23] == (float)param_1[0x23])) {
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_1806957d0 @ 0x1806957d0 */

void FUN_1806957d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  uVar1 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar1;
  uVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar1;
  param_1[8] = param_2[8];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x5c);
  *(undefined8 *)((longlong)param_1 + 0x54) = *(undefined8 *)((longlong)param_2 + 0x54);
  *(undefined8 *)((longlong)param_1 + 0x5c) = uVar1;
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x6c);
  *(undefined8 *)((longlong)param_1 + 100) = *(undefined8 *)((longlong)param_2 + 100);
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x7c);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_2 + 0x84);
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  uVar2 = *(int *)(param_1 + 0x11) + 1U & 0x8000000f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
  }
  *(uint *)(param_1 + 0x11) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  return;
}




/* FUN_180695870 @ 0x180695870 */

void FUN_180695870(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}




/* FUN_180695880 @ 0x180695880 */

void FUN_180695880(longlong param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = DAT_180b28980;
  if (param_2 <= 0.0) {
    if (param_2 < 0.0) {
      fVar2 = (float)((uint)param_2 ^ DAT_180b28980);
      if ((float)((uint)param_2 ^ DAT_180b28980) <= *(float *)(param_1 + 0x1184398)) {
        fVar2 = *(float *)(param_1 + 0x1184398);
      }
      *(float *)(param_1 + 0x1184398) = fVar2;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x1184394);
    if (*(float *)(param_1 + 0x1184394) <= param_2) {
      fVar2 = param_2;
    }
    *(float *)(param_1 + 0x1184394) = fVar2;
  }
  if (0.0 < param_3) {
    fVar2 = *(float *)(param_1 + 0x118439c);
    if (*(float *)(param_1 + 0x118439c) <= param_3) {
      fVar2 = param_3;
    }
    *(float *)(param_1 + 0x118439c) = fVar2;
    return;
  }
  if (param_3 < 0.0) {
    fVar2 = (float)((uint)param_3 ^ uVar1);
    if ((float)((uint)param_3 ^ uVar1) <= *(float *)(param_1 + 0x11843a0)) {
      fVar2 = *(float *)(param_1 + 0x11843a0);
    }
    *(float *)(param_1 + 0x11843a0) = fVar2;
  }
  return;
}




/* FUN_1806958f0 @ 0x1806958f0 */

void FUN_1806958f0(float *param_1,float param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  param_4 = DAT_180b26e1c / param_4;
  fVar1 = param_3[1];
  *param_1 = (*param_3 - *param_1) * param_2 * param_4 + *param_1;
  fVar2 = param_3[2];
  param_1[1] = (fVar1 - param_1[1]) * param_2 * param_4 + param_1[1];
  fVar1 = param_3[5];
  param_1[2] = (fVar2 - param_1[2]) * param_2 * param_4 + param_1[2];
  param_1[4] = (param_3[4] - param_1[4]) * param_2 * param_4 + param_1[4];
  fVar2 = param_3[6];
  param_1[5] = (fVar1 - param_1[5]) * param_2 * param_4 + param_1[5];
  fVar1 = param_3[7];
  param_1[6] = (fVar2 - param_1[6]) * param_2 * param_4 + param_1[6];
  param_1[7] = (fVar1 - param_1[7]) * param_2 * param_4 + param_1[7];
  param_1[8] = (param_3[8] - param_1[8]) * param_2 * param_4 + param_1[8];
  return;
}




/* FUN_180695a00 @ 0x180695a00 */

void FUN_180695a00(longlong *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = (int)param_1[1];
  if (iVar1 < param_2) {
    lVar2 = *param_1;
    FUN_180695af0();
    if (lVar2 != 0) {
      iVar3 = 0;
      if (0 < iVar1) {
        uVar6 = 0;
        do {
          if (iVar3 < iVar1) {
            iVar4 = iVar3;
            uVar5 = uVar6;
            do {
              FUN_180695b40(param_1,iVar3,iVar4,
                            ((&DAT_180ada9d8)[uVar5 & 7] &
                            *(byte *)(((iVar4 >> 3) + (iVar1 >> 3) * iVar3) + lVar2)) != 0);
              iVar4 = iVar4 + 1;
              uVar5 = uVar5 + 1;
            } while (iVar4 < iVar1);
          }
          uVar6 = uVar6 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
    }
  }
  return;
}




/* FUN_180695af0 @ 0x180695af0 */

void FUN_180695af0(undefined8 *param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  *(int *)(param_1 + 1) = param_2;
  iVar1 = param_2 * param_2 >> 3;
  if (iVar1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar1,3);
  }
  *param_1 = _Dst;
  memset(_Dst,0,(longlong)iVar1);
  return;
}




/* FUN_180695b40 @ 0x180695b40 */

void FUN_180695b40(longlong *param_1,uint param_2,uint param_3,char param_4)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)((longlong)(int)(((int)param_1[1] >> 3) * param_2 + ((int)param_3 >> 3)) +
                   *param_1);
  if (param_4 == '\0') {
    *pbVar1 = (&DAT_180adacb8)[param_3 & 7] & *pbVar1;
    pbVar1 = (byte *)((longlong)(int)(((int)param_1[1] >> 3) * param_3 + ((int)param_2 >> 3)) +
                     *param_1);
    *pbVar1 = *pbVar1 & (&DAT_180adacb8)[param_2 & 7];
  }
  else {
    *pbVar1 = (&DAT_180ada9d8)[param_3 & 7] | *pbVar1;
    pbVar1 = (byte *)((longlong)(int)(((int)param_1[1] >> 3) * param_3 + ((int)param_2 >> 3)) +
                     *param_1);
    *pbVar1 = *pbVar1 | (&DAT_180ada9d8)[param_2 & 7];
  }
  return;
}




/* FUN_180695c10 @ 0x180695c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180695c10(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if ((ulonglong)(longlong)(int)param_2 <
      (ulonglong)((*(longlong *)(param_1 + 0x760) - *(longlong *)(param_1 + 0x758)) / 0xd08)) {
    puVar2 = (undefined8 *)((longlong)(int)param_2 * 0xd08 + *(longlong *)(param_1 + 0x758));
    puVar2[0x1a0] = DAT_180da5428;
    uVar1 = _UNK_180b28628;
    param_2 = param_2 & 0x8000000f;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffff0) + 1;
    }
    switch(param_2) {
    case 0:
    case 9:
      FUN_1806955f0(puVar2 + 2);
      FUN_1806955f0(puVar2 + 0x14);
      return;
    case 1:
      puVar2[0x26] = 0xffffffffffffffff;
      *(undefined2 *)(puVar2 + 0x2b) = 0xff;
      puVar2[0x27] = 0;
      puVar2[0x28] = 0;
      puVar2[0x29] = 0;
      puVar2[0x2a] = 0;
      *(undefined4 *)((longlong)puVar2 + 0x15c) = 0;
      return;
    case 2:
      *puVar2 = _DAT_180b28620;
      puVar2[1] = uVar1;
      return;
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined4 *)puVar2 = 0;
      return;
    case 6:
      *(undefined4 *)puVar2 = 1;
      return;
    case 0xf:
      *(undefined4 *)puVar2 = 0xffffffff;
    }
  }
  return;
}




/* FUN_180695d70 @ 0x180695d70 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180695d70(longlong param_1,undefined8 param_2,longlong *param_3,longlong *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  double *pdVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  longlong lVar25;
  int iVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_5fc88 [32];
  longlong *plStack_5fc68;
  longlong *plStack_5fc60;
  undefined8 uStack_5fc50;
  int iStack_5fc48;
  LARGE_INTEGER LStack_5fc38;
  undefined8 uStack_5fc30;
  longlong *plStack_5fc28;
  undefined8 uStack_5fc20;
  longlong lStack_5fc18;
  longlong lStack_5fc10;
  DWORD DStack_5fc08;
  int iStack_5fc04;
  undefined8 uStack_5fbf8;
  undefined8 uStack_5fbe8;
  int aiStack_5fbe0 [97918];
  int local_1e8;
  int local_1d8 [63];
  int local_dc;
  ulonglong local_d8;
  undefined8 local_48;
  
  local_48 = 0x180695d87;
  uStack_5fbf8 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_5fc88;
  uStack_5fc30 = param_6;
  lVar15 = DAT_180d9d9e0;
  plStack_5fc28 = param_3;
  uStack_5fc20 = param_2;
  lStack_5fc10 = param_1;
  if (DAT_180d9d9e0 == 0) {
    QueryPerformanceCounter(&LStack_5fc38);
    lVar15 = CONCAT44(LStack_5fc38.s.HighPart,LStack_5fc38.s.LowPart);
  }
  dVar3 = (double)(lVar15 - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  iVar26 = 0;
  local_1e8 = 0;
  memset(local_1d8,0,0x100);
  uVar4 = (param_3[1] - *param_3) / 0xd08;
  iVar16 = (int)uVar4;
  FUN_18063bbc0(param_4,uVar4 & 0xffffffff);
  uVar11 = DAT_180b28950;
  fVar10 = DAT_180b273c8;
  fVar9 = DAT_180b271b8;
  fVar8 = DAT_180b270e8;
  fVar7 = DAT_180b27070;
  fVar6 = DAT_180b26e1c;
  fVar5 = DAT_180b26978;
  LStack_5fc38.s.LowPart = 0;
  lVar15 = (longlong)iVar16;
  lStack_5fc18 = lVar15;
  if (0 < iVar16) {
    lVar18 = 0;
    lVar25 = 0;
    lVar13 = param_4[4];
    dVar30 = DAT_180b26f18;
    fVar31 = DAT_180b26e64;
    fVar32 = DAT_180b26f08;
    do {
      uVar1 = *(ushort *)(lVar13 + 4 + lVar18 * 8);
      if (uVar1 != 0) {
        lVar15 = 0;
        uVar20 = LStack_5fc38.s.LowPart;
        do {
          if ((uVar1 & 1) != 0) {
            pdVar12 = (double *)((lVar15 + lVar25) * 0x20 + *param_4);
            if (((lVar18 != -1) || ((&DAT_180adc7b4)[lVar15 * 8] != '\0')) &&
               ((*(char *)(pdVar12 + 1) == '\0' || (*pdVar12 + dVar30 <= dVar3)))) {
              fVar28 = ((float)(dVar3 - *pdVar12) - fVar5) * fVar10 - fVar9;
              fVar28 = fVar28 / ((float)((uint)fVar28 & uVar11) + fVar6);
              fVar29 = fVar28 * fVar7 + fVar8;
              if (*(char *)(pdVar12 + 1) != '\0') {
                fVar29 = fVar28 * fVar31 + fVar32;
              }
              fVar28 = (float)(&DAT_180adc7b0)[lVar15 * 2];
              lVar13 = (lVar15 + lVar25) * 0xd08 + *plStack_5fc28;
              if (lVar15 == 2) {
                iStack_5fc04 = FUN_1806e7960(uStack_5fc30,lVar13);
              }
              else if ((lVar18 == -1) && ((lVar15 == 9 || (lVar15 == 0)))) {
                iStack_5fc04 = *(int *)(lVar13 + 0xcf8);
              }
              else {
                iStack_5fc04 = *(int *)(lVar13 + 0x728);
              }
              *(ulonglong *)((longlong)&uStack_5fbe8 + (longlong)iVar26 * 0xc) =
                   CONCAT44(iStack_5fc04,uVar20);
              aiStack_5fbe0[(longlong)iVar26 * 3] = (int)(fVar29 * fVar28);
              iVar26 = local_1e8 + 1;
              local_1d8[(int)(fVar29 * fVar28)] =
                   local_1d8[(int)(fVar29 * fVar28)] + iStack_5fc04 + 7;
              DStack_5fc08 = uVar20;
              local_1e8 = iVar26;
            }
          }
          uVar20 = uVar20 + 1;
          lVar15 = lVar15 + 1;
          bVar27 = 1 < uVar1;
          uVar1 = uVar1 >> 1;
        } while (bVar27);
        lVar13 = param_4[4];
        lVar15 = lStack_5fc18;
      }
      lVar18 = lVar18 + 1;
      LStack_5fc38.s.LowPart = LStack_5fc38.s.LowPart + 0x10;
      lVar25 = lVar25 + 0x10;
      param_3 = plStack_5fc28;
    } while (lVar25 < lVar15);
  }
  lVar15 = lStack_5fc10;
  iVar16 = *(int *)(lStack_5fc10 + 0x5c8);
  FUN_18063b560(lStack_5fc10,iVar16 + 0x8340);
  uVar19 = uStack_5fc30;
  iVar24 = (iVar16 + 0x8340) - *(int *)(lVar15 + 0x5c8);
  iVar26 = 0x40;
  iVar22 = 0;
  iVar21 = 0x40;
  iVar17 = 0;
  iVar14 = 0x3f;
  piVar23 = &local_dc;
  do {
    iVar2 = *piVar23;
    if (iVar2 + iVar17 + iVar22 < iVar24 + -10) {
      iVar22 = iVar22 + iVar2;
      iVar26 = iVar14;
    }
    else {
      if (iVar24 + -5 <= iVar17 + iVar22) break;
      iVar17 = iVar17 + iVar2;
      iVar21 = iVar14;
    }
    piVar23 = piVar23 + -1;
    iVar14 = iVar14 + -1;
  } while (-1 < iVar14);
  if (iVar22 < 1) {
    FUN_18070e370(lVar15,0);
    uVar19 = uStack_5fc30;
  }
  else {
    iStack_5fc48 = iVar16 + 0x8336;
    uStack_5fc50 = uStack_5fc30;
    plStack_5fc68 = param_3;
    plStack_5fc60 = param_4;
    FUN_180696220(&uStack_5fbe8,iVar26,lVar15,uStack_5fc20);
  }
  if (iVar17 < 1) {
    FUN_18070e370(lVar15,0);
  }
  else {
    iStack_5fc48 = iVar16 + 0x833b;
    plStack_5fc68 = param_3;
    plStack_5fc60 = param_4;
    uStack_5fc50 = uVar19;
    FUN_180696220(&uStack_5fbe8,iVar21,lVar15,uStack_5fc20);
  }
  return;
}




/* FUN_180696210 @ 0x180696210 */

void FUN_180696210(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x5fa00) = 0;
  return;
}




/* FUN_180696220 @ 0x180696220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180696220(int *param_1,int param_2,longlong param_3,longlong param_4,longlong *param_5,
                  longlong *param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  uint uVar4;
  LARGE_INTEGER LVar5;
  longlong lVar6;
  int iVar7;
  double *pdVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  LARGE_INTEGER local_res8;
  
  LVar5 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res8);
    LVar5 = local_res8;
  }
  lVar12 = (longlong)param_1[0x17e80];
  lVar13 = 0xffffffff;
  dVar3 = (double)(LVar5.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  if (0 < lVar12) {
    do {
      if (param_2 <= param_1[2]) {
        iVar1 = *param_1;
        lVar10 = (longlong)iVar1;
        iVar11 = iVar1 - (int)lVar13;
        lVar6 = 0;
        do {
          if (iVar11 < (int)(&DAT_180adccc0)[lVar6]) {
            iVar7 = (&DAT_180adccd0)[lVar6];
            goto LAB_1806962e0;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < 4);
        iVar7 = 0x19;
LAB_1806962e0:
        if (param_1[1] + *(int *)(param_3 + 0x5c8) + iVar7 < param_9) {
          param_1[2] = -1;
          uVar2 = *(undefined8 *)(param_3 + 0x5a0);
          pdVar8 = (double *)(lVar10 * 0x20 + *param_6);
          *pdVar8 = dVar3;
          *(undefined8 *)((longlong)pdVar8 + 0xc) = uVar2;
          *(undefined1 *)(pdVar8 + 1) = 1;
          FUN_180696400(param_6);
          FUN_18070e370(param_3,iVar11);
          *(short *)(param_4 + 0x18 + (longlong)*(int *)(param_4 + 0x14) * 2) = (short)iVar1;
          *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + 1;
          lVar6 = lVar10 * 0xd08 + *param_5;
          uVar9 = iVar1 >> 0x1f & 0xf;
          uVar4 = iVar1 + uVar9 & 0xf;
          iVar11 = uVar4 - uVar9;
          lVar13 = lVar10;
          if (iVar11 == 2) {
            validate_scaled_written_position(param_8,param_3,lVar6);
          }
          else {
            if (((iVar11 == 9) || (uVar4 == uVar9)) && ((int)(iVar1 + uVar9) >> 4 == -1)) {
              lVar10 = 0x730;
            }
            else {
              lVar10 = 0x160;
            }
            lVar10 = lVar10 + lVar6;
            FUN_180742b80(param_3,lVar10,*(undefined4 *)(lVar10 + 0x5c8));
          }
        }
      }
      param_1 = param_1 + 3;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  FUN_18070e370(param_3,0);
  return;
}




/* FUN_180696400 @ 0x180696400 */

void FUN_180696400(longlong *param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  iVar1 = *param_3;
  lVar4 = (longlong)param_2 * 0x20 + *param_1;
  if ((*(int *)(lVar4 + 0x14) < iVar1) ||
     ((iVar1 == *(int *)(lVar4 + 0x14) && (*(int *)(lVar4 + 0x18) < param_3[1])))) {
    if ((*(char *)(lVar4 + 8) != '\0') &&
       ((*(int *)(lVar4 + 0xc) == iVar1 && (*(int *)(lVar4 + 0x10) == param_3[1])))) {
      *(undefined1 *)(lVar4 + 9) = 1;
    }
    *(undefined8 *)(lVar4 + 0x14) = *(undefined8 *)param_3;
    if (*(char *)(lVar4 + 9) != '\0') {
      uVar3 = param_2 >> 0x1f & 0xf;
      uVar2 = param_2 + uVar3;
      lVar4 = (longlong)((int)uVar2 >> 4);
      *(ushort *)(param_1[4] + lVar4 * 8 + 4) =
           *(ushort *)(param_1[4] + 4 + lVar4 * 8) & ~(ushort)(1 << ((uVar2 & 0xf) - uVar3 & 0x1f));
    }
  }
  return;
}




/* FUN_180696480 @ 0x180696480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180696480(undefined4 *param_1,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  LARGE_INTEGER local_res8;
  
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(longlong **)(param_1 + 0x163e) = param_2;
  if (*(char *)((longlong)param_1 + 0x31) == '\0') {
    uVar4 = 0;
    param_1[6] = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    *param_1 = param_3;
    uVar2 = DAT_180d00908 << 0xd ^ DAT_180d00908;
    uVar2 = uVar2 >> 0x11 ^ uVar2;
    DAT_180d00908 = uVar2 << 5 ^ uVar2;
    param_1[0xe] = (DAT_180d00908 - 1) % 4000 + 1;
    *(undefined8 *)(param_1 + 0xf) = DAT_180da5420;
    lVar1 = DAT_180d9d9e0;
    if (DAT_180d9d9e0 == 0) {
      QueryPerformanceCounter(&local_res8);
      lVar1 = CONCAT44(local_res8.s.HighPart,local_res8.s.LowPart);
    }
    plVar5 = (longlong *)(param_1 + 0x20);
    lVar3 = 0x960;
    *(double *)(param_1 + 8) = (double)(lVar1 - _DAT_180d9d9d0) * _DAT_180d9d9e8;
    *(undefined8 *)(param_1 + 0x164a) = 0;
    *(undefined8 *)(param_1 + 0x1640) = 0;
    *(undefined8 *)(param_1 + 0x1642) = 0;
    *(undefined **)(param_1 + 0x1648) = PTR_180ae1378;
    param_1[0x164c] = 0;
    *(undefined8 *)(param_1 + 0x164d) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 10) = 0;
    do {
      if (*plVar5 != 0) {
        FUN_18074b280();
        *plVar5 = 0;
      }
      plVar5 = plVar5 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    lVar1 = *(longlong *)(param_1 + 0x14);
    uVar6 = uVar4;
    if (*(longlong *)(param_1 + 0x16) - lVar1 >> 3 != 0) {
      do {
        if (*(longlong *)(uVar6 + lVar1) != 0) {
          FUN_18074b280();
          *(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x14)) = 0;
          lVar1 = *(longlong *)(param_1 + 0x14);
        }
        uVar2 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar2;
        uVar6 = uVar6 + 8;
      } while ((ulonglong)(longlong)(int)uVar2 <
               (ulonglong)(*(longlong *)(param_1 + 0x16) - lVar1 >> 3));
    }
    *(longlong *)(param_1 + 0x16) = lVar1;
    *(undefined8 *)(param_1 + 0x12e0) = 0;
    *(undefined8 *)(param_1 + 0x12e2) = 0;
    *(undefined8 *)(param_1 + 0x12e4) = 0;
    *(undefined8 *)(param_1 + 0x12e6) = 0x3fb999999999999a;
    if (*(longlong *)(param_1 + 0x1c) != 0) {
      FUN_18074b280();
      *(undefined8 *)(param_1 + 0x1c) = 0;
    }
    lVar1 = FUN_1806eacd0();
    local_res8.s.LowPart = param_1[0x12e0];
    *(longlong *)(param_1 + 0x1c) = lVar1;
    local_res8.s.HighPart = 0;
    *(ulonglong *)(lVar1 + 0x5a0) = (ulonglong)local_res8.s.LowPart;
    param_1[0x1e] = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x1c) + 0x5c0) = 0;
    *(undefined8 *)(param_1 + 0x163a) = 0;
    *(undefined8 *)(param_1 + 0x1638) = 0;
    param_1[0x163d] = 1;
    param_1[0x163c] = 10;
    FUN_180698d00(param_1 + 0x1602);
    FUN_180698d00(param_1 + 0x1612);
    param_1[0xd] = 0;
    *(undefined8 *)(param_1 + 0x1652) = *(undefined8 *)(param_1 + 0x1650);
    *(undefined8 *)(param_1 + 0x165a) = *(undefined8 *)(param_1 + 0x1658);
    param_1[0x1660] = 0xffffffff;
    *param_2 = (longlong)param_1;
    *(undefined1 *)((longlong)param_1 + 0x31) = *(undefined1 *)((longlong)param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x1622) = param_4;
  }
  return;
}




/* FUN_180696700 @ 0x180696700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180696700(longlong param_1)

{
  double dVar1;
  int iVar2;
  int *_Src;
  double dVar3;
  LARGE_INTEGER LVar4;
  void *_Dst;
  void *pvVar5;
  undefined8 *_Dst_00;
  void *pvVar6;
  void *pvVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar13;
  int iVar14;
  void *pvVar15;
  ulonglong uVar16;
  undefined8 *local_res8;
  LARGE_INTEGER local_res10;
  void *pvVar12;
  
  LVar4 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res10);
    LVar4 = local_res10;
  }
  lVar10 = *(longlong *)(param_1 + 0x5828);
  pvVar7 = (void *)0x0;
  dVar1 = *(double *)(param_1 + 0x58b8);
  dVar3 = (double)(LVar4.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  pvVar15 = pvVar7;
  if ((int)(*(longlong *)(param_1 + 0x5830) - lVar10 >> 3) != 0) {
    do {
      iVar14 = (int)pvVar15;
      _Src = *(int **)(lVar10 + (longlong)pvVar15 * 8);
      if (dVar1 + *(double *)(_Src + 2) < dVar3) {
        iVar2 = *_Src;
        if ((iVar2 != DAT_180d009c8) || (_Src[1] != DAT_180d009cc)) {
          piVar8 = *(int **)(param_1 + 0x5890);
          uVar13 = *(longlong *)(param_1 + 0x5898) - (longlong)piVar8 >> 5;
          pvVar12 = pvVar7;
          if (uVar13 != 0) {
            do {
              if ((*piVar8 == iVar2) && (piVar8[1] == _Src[1])) {
                *(undefined1 *)(piVar8 + 7) = 1;
                break;
              }
              uVar11 = (int)pvVar12 + 1;
              pvVar12 = (void *)(ulonglong)uVar11;
              piVar8 = piVar8 + 8;
            } while ((ulonglong)(longlong)(int)uVar11 < uVar13);
          }
          pvVar12 = *(void **)(param_1 + 0x5848);
          pvVar6 = *(void **)(param_1 + 0x5850);
          if (pvVar12 == pvVar6) {
            _Dst_00 = (undefined8 *)
                      crash_write_dump(DAT_180d9d9a8,0xc98,8,
                                    CONCAT71((uint7)(uint3)((uint)iVar2 >> 8),3));
            *_Dst_00 = 0;
            *_Dst_00 = DAT_180da5428;
            _Dst_00[1] = 0;
            _Dst_00[2] = 0;
            local_res8 = _Dst_00;
          }
          else {
            uVar9 = (longlong)pvVar6 - (longlong)pvVar12 >> 3;
            _Dst_00 = *(undefined8 **)((longlong)pvVar12 + uVar9 * 8 + -8);
            uVar13 = uVar9 - 1;
            local_res8 = _Dst_00;
            if (uVar9 < uVar13) {
              if (*(longlong *)(param_1 + 0x5858) - (longlong)pvVar6 >> 3 == -1) {
                memset(pvVar6,0,0xfffffffffffffff8);
                *(longlong *)(param_1 + 0x5850) = *(longlong *)(param_1 + 0x5850) + -8;
              }
              else {
                uVar16 = uVar9 * 2;
                if (uVar9 == 0) {
                  uVar16 = 1;
                }
                if (uVar16 < uVar13) {
                  uVar16 = uVar13;
                }
                _Dst = pvVar7;
                if (uVar16 != 0) {
                  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar16 * 8,
                                               *(undefined1 *)(param_1 + 0x5860));
                  pvVar12 = *(void **)(param_1 + 0x5848);
                  pvVar6 = *(void **)(param_1 + 0x5850);
                }
                pvVar5 = _Dst;
                if (pvVar12 != pvVar6) {
                  pvVar5 = memmove(_Dst,pvVar12,(longlong)pvVar6 - (longlong)pvVar12);
                  pvVar5 = (void *)((longlong)pvVar5 +
                                   ((longlong)pvVar6 - (longlong)pvVar12 >> 3) * 8);
                }
                memset(pvVar5,0,0xfffffffffffffff8);
                if (*(longlong *)(param_1 + 0x5848) != 0) {
                  FUN_18074b280();
                }
                *(void **)(param_1 + 0x5848) = _Dst;
                *(void **)(param_1 + 0x5858) = (void *)((longlong)_Dst + uVar16 * 8);
                *(longlong *)(param_1 + 0x5850) = (longlong)pvVar5 + -8;
              }
            }
            else {
              *(void **)(param_1 + 0x5850) = (void *)((longlong)pvVar12 + uVar13 * 8);
            }
          }
          vector_push_back(param_1 + 0x5868,&local_res8);
          memcpy(_Dst_00,_Src,0xc98);
        }
        pvVar12 = (void *)(*(longlong *)(param_1 + 0x5828) + (longlong)pvVar15 * 8);
        local_res8 = *(undefined8 **)(*(longlong *)(param_1 + 0x5828) + (longlong)pvVar15 * 8);
        pvVar15 = (void *)((longlong)pvVar12 + 8);
        if (pvVar12 != pvVar15) {
          pvVar6 = *(void **)(param_1 + 0x5830);
          if (pvVar15 != pvVar6) {
            memmove(pvVar12,pvVar15,(longlong)pvVar6 - (longlong)pvVar15);
            pvVar6 = *(void **)(param_1 + 0x5830);
          }
          *(longlong *)(param_1 + 0x5830) = (longlong)pvVar6 + -8;
        }
        vector_push_back(param_1 + 0x5808,&local_res8);
        iVar14 = iVar14 + -1;
      }
      lVar10 = *(longlong *)(param_1 + 0x5828);
      pvVar15 = (void *)(ulonglong)(iVar14 + 1U);
    } while (iVar14 + 1U < (uint)(*(longlong *)(param_1 + 0x5830) - lVar10 >> 3));
  }
  dVar1 = DAT_180b27068;
  lVar10 = *(longlong *)(param_1 + 0x5868);
  if ((int)(*(longlong *)(param_1 + 0x5870) - lVar10 >> 3) != 0) {
    do {
      iVar14 = (int)pvVar7;
      if (*(double *)(*(longlong *)(lVar10 + (longlong)pvVar7 * 8) + 8) + dVar1 < dVar3) {
        pvVar12 = (void *)(*(longlong *)(param_1 + 0x5868) + (longlong)pvVar7 * 8);
        local_res8 = *(undefined8 **)(*(longlong *)(param_1 + 0x5868) + (longlong)pvVar7 * 8);
        pvVar15 = (void *)((longlong)pvVar12 + 8);
        if (pvVar12 != pvVar15) {
          pvVar7 = *(void **)(param_1 + 0x5870);
          if (pvVar15 != pvVar7) {
            memmove(pvVar12,pvVar15,(longlong)pvVar7 - (longlong)pvVar15);
            pvVar7 = *(void **)(param_1 + 0x5870);
          }
          *(longlong *)(param_1 + 0x5870) = (longlong)pvVar7 + -8;
        }
        vector_push_back(param_1 + 0x5848,&local_res8);
        iVar14 = iVar14 + -1;
      }
      lVar10 = *(longlong *)(param_1 + 0x5868);
      pvVar7 = (void *)(ulonglong)(iVar14 + 1U);
    } while (iVar14 + 1U < (uint)(*(longlong *)(param_1 + 0x5870) - lVar10 >> 3));
  }
  return;
}




/* FUN_180696b10 @ 0x180696b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180696b10(longlong param_1,longlong param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  char cVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint *puVar13;
  byte bVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_118 [32];
  uint local_f8 [2];
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  uint local_b0 [4];
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88 [4];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  ulonglong local_60;
  
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  if (*(char *)(param_1 + 0x31) != '\0') {
    return local_60 & 0xffffffffffffff00;
  }
  iVar15 = *(int *)(param_1 + 0x18);
  if ((iVar15 == 0) && (*(short *)(param_1 + 0x14) == 0)) {
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_3 + 4);
    iVar15 = *(int *)(param_1 + 0x18);
  }
  local_d8 = param_2;
  if ((iVar15 != param_3[5]) || (*(short *)(param_1 + 0x14) != *(short *)(param_3 + 4))) {
    log_message_level(DAT_180d91db0,2);
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_3 + 4);
  }
  if (((*(longlong *)(param_1 + 0x58f8) == 0) || (DAT_180da4d60 == 0)) ||
     (iVar15 = *(int *)(*(longlong *)(param_1 + 0x58f8) + 0x18), iVar15 < 0)) {
    local_c8 = 0;
  }
  else {
    local_c8 = DAT_180da4d60 + 0x2d50 + (longlong)iVar15 * 0xc60;
  }
  local_d0 = 0;
  cVar9 = FUN_1807434d0();
  uVar8 = local_d0;
  *(undefined8 *)(param_2 + 0x5a0) = local_d0;
  if ((cVar9 == '\0') || (cVar9 = FUN_1806ea070(), cVar9 == '\0')) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
  }
  bVar17 = false;
  if (!bVar16) goto LAB_180696db6;
LAB_180696c52:
  if ((*(int *)(param_1 + 0x4b94) < *(int *)(param_1 + 0x4b88)) &&
     (lVar2 = *(longlong *)(param_1 + 0x80 + (longlong)(*(int *)(param_1 + 0x4b94) % 0x960) * 8),
     lVar2 != 0)) {
    bVar17 = true;
    *(undefined4 *)(lVar2 + 0x5c4) = 0;
    bVar16 = true;
LAB_180696cb0:
    if (*(int *)(lVar2 + 0x5c8) <= *(int *)(lVar2 + 0x5c4)) goto LAB_180696da5;
    if (bVar16) {
      local_f8[0] = 0;
      cVar9 = integer_compression_decode_safe(lVar2);
      if (cVar9 == '\0') goto LAB_180696da2;
      if (local_f8[0] != 0) {
        DAT_180da4a88 = lVar2;
        cVar9 = (**(code **)(DAT_180d9d970 + 0x148))
                          (*(undefined4 *)(*(longlong *)(param_1 + 0x58f8) + 0x4c));
        bVar16 = cVar9 != '\0';
        DAT_180da4a88 = 0;
LAB_180696d7a:
        if (!bVar16) goto LAB_180696da5;
        goto LAB_180696cb0;
      }
      local_f8[0] = 0xffff;
      cVar9 = integer_compression_decode_safe(lVar2);
      bVar16 = cVar9 != '\0';
      if (3 < (ushort)local_f8[0]) goto LAB_180696da2;
      lVar10 = (ulonglong)(local_f8[0] & 0xffff) * 0x10;
      if ((*(longlong *)(&DAT_180da1958 + lVar10) == 0) &&
         (*(longlong *)(&DAT_180da1960 + lVar10) == 0)) goto LAB_180696d7a;
      if ((bVar16) && (cVar9 = (**(code **)(&DAT_180da1960 + lVar10))(), cVar9 != '\0')) {
        bVar16 = true;
        goto LAB_180696cb0;
      }
    }
LAB_180696da2:
    bVar16 = false;
    goto LAB_180696da5;
  }
  bVar17 = false;
  goto LAB_180696e4c;
LAB_180696da5:
  FUN_1806ea460();
  if (bVar16) {
LAB_180696e4c:
    bVar16 = true;
  }
  else {
LAB_180696db6:
    bVar16 = false;
  }
  if ((!bVar17) || (!bVar16)) goto LAB_180696dc5;
  goto LAB_180696c52;
LAB_180696dc5:
  iVar15 = 0;
  local_b8 = 0;
  *(int *)(param_1 + 0x5980) = *(int *)(param_1 + 0x4b84) + -1;
  if ((bVar16) && (cVar9 = compression_decode_int64_safe(), cVar9 != '\0')) {
    local_f0 = 0;
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe();
    if (local_f8[0] == 0) {
      local_f8[0] = 0;
      if ((cVar9 == '\0') || (cVar9 = integer_compression_decode_safe(param_2), cVar9 == '\0')) {
        bVar16 = false;
      }
      else {
        bVar16 = true;
      }
      uVar12 = (longlong)(int)local_f8[0] * 100;
      if (!bVar16) goto LAB_180696e99;
    }
    else if ((cVar9 == '\0') || (cVar9 = compression_decode_int64_safe(), uVar12 = local_f0, cVar9 == '\0'))
    goto LAB_180696e99;
    bVar16 = true;
    if ((longlong)uVar12 < (longlong)*(ulonglong *)(param_1 + 0x28)) {
      uVar12 = *(ulonglong *)(param_1 + 0x28);
    }
    *(ulonglong *)(param_1 + 0x28) = uVar12;
  }
  else {
LAB_180696e99:
    bVar16 = false;
  }
  bVar17 = false;
  if (bVar16) {
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe(param_2,local_f8);
    bVar17 = local_f8[0] != 0;
    if (cVar9 == '\0') goto LAB_180696ec9;
    bVar16 = true;
  }
  else {
LAB_180696ec9:
    bVar16 = false;
  }
  iVar7 = (int)local_d0;
  if ((bVar17) && (bVar16)) {
    if ((local_c8 == 0) || (*(int *)(local_c8 + 0x560) != 1)) {
      bVar17 = false;
    }
    else {
      bVar17 = true;
    }
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe(param_2,local_f8);
    if (local_f8[0] == 0) {
      if (((((cVar9 == '\0') || (cVar9 = compression_decode_float_safe(param_2,&local_e8), cVar9 == '\0')) ||
           (cVar9 = compression_decode_float_safe(param_2,&fStack_e4), cVar9 == '\0')) ||
          ((cVar9 = compression_decode_float_safe(param_2,&fStack_e0), cVar9 == '\0' ||
           (cVar9 = compression_decode_float_safe(param_2,&local_c8), cVar9 == '\0')))) ||
         ((cVar9 = compression_decode_float_safe(param_2,(longlong)&local_c8 + 4), cVar9 == '\0' ||
          (cVar9 = compression_decode_float_safe(param_2,&uStack_c0), cVar9 == '\0')))) {
        bVar16 = false;
      }
      else {
        bVar16 = true;
      }
      uVar3 = DAT_180b27598;
      if ((!bVar17) &&
         (((*(int *)(param_1 + 0x3c) < iVar7 ||
           ((iVar7 == *(int *)(param_1 + 0x3c) && (*(int *)(param_1 + 0x40) < local_d0._4_4_)))) &&
          (bVar16)))) {
        fVar22 = DAT_180b27760;
        if ((DAT_180b27760 <= fStack_e0) && (fVar22 = fStack_e0, DAT_180b274b8 <= fStack_e0)) {
          fVar22 = DAT_180b274b8;
        }
        fVar19 = DAT_180b27760;
        if ((DAT_180b27760 <= fStack_e4) && (fVar19 = fStack_e4, DAT_180b274f4 <= fStack_e4)) {
          fVar19 = DAT_180b274f4;
        }
        fVar20 = DAT_180b27760;
        if ((DAT_180b27760 <= local_e8) && (fVar20 = local_e8, DAT_180b274f4 <= local_e8)) {
          fVar20 = DAT_180b274f4;
        }
        *(undefined4 *)(param_1 + 0x5910) = (undefined4)local_c8;
        *(undefined4 *)(param_1 + 0x5914) = local_c8._4_4_;
        *(undefined4 *)(param_1 + 0x5918) = uStack_c0;
        *(undefined4 *)(param_1 + 0x591c) = uStack_bc;
        *(float *)(param_1 + 0x5900) = fVar20;
        *(float *)(param_1 + 0x5904) = fVar19;
        *(float *)(param_1 + 0x5908) = fVar22;
        *(undefined4 *)(param_1 + 0x590c) = uVar3;
        *(undefined **)(param_1 + 0x5920) = PTR_180ae1378;
        *(undefined4 *)(param_1 + 0x5930) = 0;
        *(undefined8 *)(param_1 + 0x5934) = 0xffffffffffffffff;
      }
      goto LAB_180697c4c;
    }
    if ((((cVar9 != '\0') &&
         (cVar9 = compression_decode_float_safe(param_2,&local_e8,&DAT_180adc870), cVar9 != '\0')) &&
        (cVar9 = compression_decode_float_safe(param_2,&fStack_e4,&DAT_180adc870), cVar9 != '\0')) &&
       (cVar9 = compression_decode_float_safe(param_2,&fStack_e0,&DAT_180adc880), cVar9 != '\0')) {
      local_f0 = 0;
      cVar9 = compression_decode_float_safe(param_2,&local_f0,&DAT_180adc890);
      if ((cVar9 != '\0') &&
         (cVar9 = compression_decode_float_safe(param_2,(longlong)&local_f0 + 4,&DAT_180adc890), cVar9 != '\0')) {
        puVar13 = local_b0;
        do {
          if (9 < iVar15) {
            local_f8[0] = 0;
            cVar9 = integer_compression_decode_safe(param_2,local_f8,&DAT_180adc860);
            param_2 = local_d8;
            bVar18 = local_f8[0] != 0;
            if (cVar9 != '\0') {
              local_f8[0] = 0;
              cVar9 = integer_compression_decode_safe(local_d8,local_f8,&DAT_180adc860);
              bVar16 = local_f8[0] != 0;
              if (cVar9 != '\0') {
                local_f8[0] = 0xffffffff;
                if ((bVar16) && (cVar9 = integer_compression_decode_safe(param_2,local_f8), cVar9 == '\0')) {
                  bVar16 = false;
                  goto LAB_180697c4c;
                }
                lVar2 = local_c8;
                uVar11 = local_f8[0];
                fVar22 = DAT_180b27760;
                if ((iVar7 <= *(int *)(param_1 + 0x3c)) &&
                   ((iVar7 != *(int *)(param_1 + 0x3c) ||
                    (local_d0._4_4_ <= *(int *)(param_1 + 0x40))))) goto LAB_180697c5c;
                fVar19 = local_e8 * local_e8 + fStack_e4 * fStack_e4 + fStack_e0 * fStack_e0;
                if ((fVar19 <= DAT_180b26df4) || (DAT_180b26e2c <= fVar19)) {
                  if (fVar19 <= DAT_180b267b0) {
                    local_e8 = 0.0;
                    fStack_e0 = 0.0;
                    fStack_e4 = DAT_180b26e1c;
                  }
                  else {
                    fVar19 = DAT_180b26e1c / SQRT(fVar19);
                    fStack_e4 = fStack_e4 * fVar19;
                    fStack_e0 = fStack_e0 * fVar19;
                    local_e8 = local_e8 * fVar19;
                  }
                }
                fVar21 = local_f0._4_4_ * local_f0._4_4_ + (float)local_f0 * (float)local_f0;
                fVar19 = (float)local_f0;
                fVar20 = local_f0._4_4_;
                if (DAT_180b26e1c < fVar21) {
                  fVar20 = DAT_180b26e1c / SQRT(fVar21);
                  fVar19 = (float)local_f0 * fVar20;
                  fVar20 = local_f0._4_4_ * fVar20;
                  local_f0 = CONCAT44(fVar20,fVar19);
                }
                if ((float)((uint)fVar19 & DAT_180b28950) < DAT_180b26ad8) {
                  local_f0 = local_f0 & 0xffffffff00000000;
                }
                if ((float)((uint)fVar20 & DAT_180b28950) < DAT_180b26ad8) {
                  local_f0 = local_f0 & 0xffffffff;
                }
                if (bVar17) {
                  uVar6 = *(undefined8 *)(*(longlong *)(local_c8 + 0x20) + 0x14);
                  *(undefined8 *)(param_1 + 0x5900) =
                       *(undefined8 *)(*(longlong *)(local_c8 + 0x20) + 0xc);
                  *(undefined8 *)(param_1 + 0x5908) = uVar6;
                  uVar3 = DAT_180b27598;
                  fVar19 = *(float *)(param_1 + 0x5908);
                  fVar20 = fVar22;
                  if ((fVar22 <= fVar19) && (fVar20 = fVar19, DAT_180b274b8 <= fVar19)) {
                    fVar20 = DAT_180b274b8;
                  }
                  fVar19 = *(float *)(param_1 + 0x5904);
                  fVar21 = fVar22;
                  if ((fVar22 <= fVar19) && (fVar21 = fVar19, DAT_180b274f4 <= fVar19)) {
                    fVar21 = DAT_180b274f4;
                  }
                  fVar19 = *(float *)(param_1 + 0x5900);
                  if ((fVar22 <= fVar19) && (fVar22 = fVar19, DAT_180b274f4 <= fVar19)) {
                    fVar22 = DAT_180b274f4;
                  }
                  *(float *)(param_1 + 0x5900) = fVar22;
                  *(float *)(param_1 + 0x5904) = fVar21;
                  *(float *)(param_1 + 0x5908) = fVar20;
                  *(undefined4 *)(param_1 + 0x590c) = uVar3;
                  fVar19 = DAT_180b27740;
                  *(undefined8 *)(param_1 + 0x5920) =
                       *(undefined8 *)(*(longlong *)(local_c8 + 0x20) + 0x1c);
                  fVar22 = *(float *)(param_1 + 0x5920);
                  if ((fVar19 <= fVar22) && (fVar19 = fVar22, DAT_180b27264 <= fVar22)) {
                    fVar19 = DAT_180b27264;
                  }
                  fVar22 = *(float *)(param_1 + 0x5924);
                  *(float *)(param_1 + 0x5920) = fVar19;
                  fVar19 = DAT_180b2774c;
                  if ((DAT_180b2774c <= fVar22) && (fVar19 = fVar22, DAT_180b27388 <= fVar22)) {
                    fVar19 = DAT_180b27388;
                  }
                  *(float *)(param_1 + 0x5924) = fVar19;
                  *(undefined4 *)(param_1 + 0x5930) =
                       *(undefined4 *)(*(longlong *)(local_c8 + 0x20) + 0x34);
                  *(ulonglong *)(param_1 + 0x5910) = CONCAT44(fStack_e4,local_e8);
                  *(ulonglong *)(param_1 + 0x5918) = CONCAT44(uStack_dc,fStack_e0);
                  *(undefined4 *)(param_1 + 0x5934) = *(undefined4 *)(local_c8 + 0x220);
                  *(undefined4 *)(param_1 + 0x5938) = *(undefined4 *)(local_c8 + 0x224);
                }
                bVar16 = true;
                if (local_c8 == 0) goto LAB_180697c4c;
                fVar22 = (float)((uint)local_e8 ^ DAT_180b28980);
                uVar1 = *(uint *)(*(longlong *)(param_1 + 0x58f8) + 0x20);
                *(ulonglong *)(local_c8 + 0x474) = CONCAT44(fStack_e4,local_e8);
                *(ulonglong *)(local_c8 + 0x47c) = CONCAT44(uStack_dc,fStack_e0);
                fVar22 = atan2f(fVar22,fStack_e4);
                *(float *)(lVar2 + 0x484) = fVar22;
                *(undefined4 *)(lVar2 + 0x488) = 0;
                *(ulonglong *)(lVar2 + 0x4a4) = local_f0;
                *(bool *)(lVar2 + 0x4ac) = bVar18;
                *(uint *)(lVar2 + 0x49c) = *(uint *)(lVar2 + 0x49c) | uVar1;
                *(uint *)(lVar2 + 0x498) = uVar11;
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[0]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[0])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[0];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[1]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[1])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[1];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[2]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[2])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[2];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[3]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[3])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[3];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_a0) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_78)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_78;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_9c) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_74)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_74;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_98) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_70)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_70;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_94) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_6c)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_6c;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_90) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_68)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_68;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                bVar16 = true;
                param_2 = local_d8;
                if (local_8c <= *(int *)(param_1 + 0x3c)) goto LAB_180697c4c;
                lVar2 = *(longlong *)(lVar2 + 0xac0);
                iVar15 = *(int *)(lVar2 + 0x30);
                if ((iVar15 != 0) &&
                   (*(int *)(lVar2 + 8 + (longlong)((*(int *)(lVar2 + 0x34) + -1 + iVar15) % 10) * 4
                            ) == local_64)) goto LAB_180697c4c;
                *(int *)(lVar2 + 8 + (longlong)((*(int *)(lVar2 + 0x34) + iVar15) % 10) * 4) =
                     local_64;
                if (*(int *)(lVar2 + 0x30) < 10) {
                  bVar16 = true;
                  *(int *)(lVar2 + 0x30) = *(int *)(lVar2 + 0x30) + 1;
                  goto LAB_180697c4c;
                }
                *(int *)(lVar2 + 0x34) = (*(int *)(lVar2 + 0x34) + 1) % 10;
                goto LAB_180697c5c;
              }
            }
            break;
          }
          cVar9 = compression_decode_uint_safe(param_2,local_88 + iVar15,&DAT_180adc8a0);
          if (cVar9 == '\0') {
            uVar11 = 0;
LAB_180697024:
            bVar16 = false;
          }
          else {
            local_f8[0] = 0;
            cVar9 = FUN_1807433e0(param_2,*(undefined4 *)(param_1 + 0x3c),local_f8);
            uVar11 = local_f8[0];
            if (cVar9 == '\0') goto LAB_180697024;
            bVar16 = true;
          }
          *puVar13 = uVar11;
          iVar15 = iVar15 + 1;
          puVar13 = puVar13 + 1;
        } while (bVar16);
      }
    }
    bVar17 = false;
LAB_180697a29:
    bVar14 = 0;
  }
  else {
LAB_180697c4c:
    bVar17 = false;
    if (!bVar16) goto LAB_180697a29;
LAB_180697c5c:
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe(param_2,local_f8,&DAT_180adc860);
    bVar17 = local_f8[0] != 0;
    if (cVar9 == '\0') goto LAB_180697a29;
    bVar14 = 1;
  }
  if (bVar14 != 0) {
    if (bVar17) {
      cVar9 = FUN_180698ba0(param_1,param_2);
      if (cVar9 == '\0') {
        bVar14 = 0;
        goto LAB_180697a8e;
      }
      bVar14 = 1;
    }
    if ((*(int *)(param_1 + 0x3c) < iVar7) ||
       ((iVar7 == *(int *)(param_1 + 0x3c) && (*(int *)(param_1 + 0x40) < local_d0._4_4_)))) {
      *(undefined8 *)(param_1 + 0x5928) = local_b8;
      *(undefined8 *)(param_1 + 0x3c) = uVar8;
    }
  }
LAB_180697a8e:
  FUN_180696700(param_1);
  if (bVar14 != 0) {
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x5a8);
  }
  return (ulonglong)bVar14;
}




/* FUN_180697ca0 @ 0x180697ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180697ca0(longlong param_1,double param_2,longlong param_3,ulonglong param_4)

{
  void *pvVar1;
  void *pvVar2;
  ushort uVar3;
  int *piVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  LARGE_INTEGER LVar8;
  void *pvVar9;
  char *pcVar10;
  longlong lVar11;
  ushort *puVar12;
  longlong lVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  double dVar21;
  undefined4 uVar22;
  double dVar23;
  double dVar24;
  ulonglong local_res8;
  LARGE_INTEGER local_98 [12];
  
  dVar6 = DAT_180b26d48;
  if (*(char *)(param_1 + 0x31) == '\0') {
    uVar19 = 0;
    uVar20 = (undefined4)DAT_180b27198;
    uVar22 = (undefined4)((ulonglong)DAT_180b27198 >> 0x20);
    param_4 = param_4 & 0xffff;
    local_res8 = param_4;
    if (param_4 != 0) {
      lVar13 = 0;
      do {
        if ((uint)(*(longlong *)(param_1 + 0x5830) - *(longlong *)(param_1 + 0x5828) >> 3) <=
            (uint)uVar19) break;
        piVar4 = *(int **)(*(longlong *)(param_1 + 0x5828) + uVar19 * 8);
        iVar14 = *(int *)(param_3 + lVar13 * 8);
        iVar16 = *piVar4;
        if ((iVar14 < iVar16) ||
           ((iVar14 == iVar16 && (*(int *)(param_3 + 4 + lVar13 * 8) < piVar4[1])))) {
LAB_180697e4c:
          lVar13 = lVar13 + 1;
        }
        else {
          if ((iVar14 <= iVar16) &&
             ((iVar14 != iVar16 || (*(int *)(param_3 + 4 + lVar13 * 8) <= piVar4[1])))) {
            if ((*(longlong *)(param_1 + 0x5948) - *(longlong *)(param_1 + 0x5940) >> 5 != 0) &&
               (iVar14 = 0, 0 < piVar4[5])) {
              piVar15 = piVar4 + 6;
              do {
                FUN_180696400(param_1 + 0x5940,(short)*piVar15);
                iVar14 = iVar14 + 1;
                piVar15 = (int *)((longlong)piVar15 + 2);
                param_4 = local_res8;
              } while (iVar14 < piVar4[5]);
            }
            FUN_180638090(param_1 + 0x5888,piVar4);
            pvVar2 = (void *)(*(longlong *)(param_1 + 0x5828) + uVar19 * 8);
            local_98[0] = *(LARGE_INTEGER *)(*(longlong *)(param_1 + 0x5828) + uVar19 * 8);
            pvVar1 = (void *)((longlong)pvVar2 + 8);
            dVar21 = param_2 - *(double *)(piVar4 + 2);
            if (param_2 - *(double *)(piVar4 + 2) <= dVar6) {
              dVar21 = dVar6;
            }
            if ((double)CONCAT44(uVar22,uVar20) <= dVar21) {
              dVar21 = (double)CONCAT44(uVar22,uVar20);
            }
            uVar20 = SUB84(dVar21,0);
            uVar22 = (undefined4)((ulonglong)dVar21 >> 0x20);
            if (pvVar2 != pvVar1) {
              pvVar9 = *(void **)(param_1 + 0x5830);
              if (pvVar1 != pvVar9) {
                memmove(pvVar2,pvVar1,(longlong)pvVar9 - (longlong)pvVar1);
                pvVar9 = *(void **)(param_1 + 0x5830);
              }
              *(longlong *)(param_1 + 0x5830) = (longlong)pvVar9 + -8;
            }
            vector_push_back(param_1 + 0x5808);
            goto LAB_180697e4c;
          }
          uVar19 = (ulonglong)((uint)uVar19 + 1);
        }
      } while (lVar13 < (longlong)param_4);
    }
    LVar8 = DAT_180d9d9e0;
    if (DAT_180d9d9e0.QuadPart == 0) {
      QueryPerformanceCounter(local_98);
      LVar8 = local_98[0];
    }
    uVar19 = local_res8;
    dVar21 = DAT_180b27018;
    iVar17 = 0;
    iVar16 = 0;
    iVar14 = 0;
    uVar18 = *(longlong *)(param_1 + 0x5898) - *(longlong *)(param_1 + 0x5890) >> 5;
    if (uVar18 != 0) {
      pcVar10 = (char *)(*(longlong *)(param_1 + 0x5890) + 0x1c);
      do {
        if ((*(double *)(pcVar10 + -0x14) + DAT_180b27018 <
             (double)(LVar8.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8) &&
           (iVar16 = iVar16 + 1, *pcVar10 != '\0')) {
          iVar17 = iVar17 + 1;
        }
        iVar14 = iVar14 + 1;
        pcVar10 = pcVar10 + 0x20;
      } while ((ulonglong)(longlong)iVar14 < uVar18);
    }
    if (iVar16 < 1) {
      dVar23 = 0.0;
    }
    else {
      dVar23 = (double)iVar17 / (double)iVar16;
    }
    *(double *)(param_1 + 0x58c0) = dVar23;
    if ((double)CONCAT44(uVar22,uVar20) < DAT_180b27188) {
      *(double *)(param_1 + 0x58e8) =
           *(double *)(param_1 + 0x58e8) * _DAT_180b26fe8 +
           (double)CONCAT44(uVar22,uVar20) * _DAT_180b27158;
    }
    uVar18 = 0;
    *(double *)(param_1 + 0x58e0) = dVar23;
    dVar7 = DAT_180b26ee0;
    dVar23 = DAT_180b26e88;
    if (param_4 != 0) {
      lVar13 = 0;
      do {
        if ((uint)(*(longlong *)(param_1 + 0x5870) - *(longlong *)(param_1 + 0x5868) >> 3) <=
            (uint)uVar18) {
          return;
        }
        piVar4 = *(int **)(*(longlong *)(param_1 + 0x5868) + uVar18 * 8);
        iVar14 = *(int *)(param_3 + lVar13 * 8);
        iVar16 = *piVar4;
        if ((iVar14 < iVar16) ||
           ((iVar14 == iVar16 && (*(int *)(param_3 + 4 + lVar13 * 8) < piVar4[1])))) {
LAB_180698141:
          lVar13 = lVar13 + 1;
        }
        else {
          if ((iVar14 <= iVar16) &&
             ((iVar14 != iVar16 || (*(int *)(param_3 + 4 + lVar13 * 8) <= piVar4[1])))) {
            if ((*(longlong *)(param_1 + 0x5948) - *(longlong *)(param_1 + 0x5940) >> 5 != 0) &&
               (iVar14 = 0, 0 < piVar4[5])) {
              puVar12 = (ushort *)(piVar4 + 6);
              do {
                uVar3 = *puVar12;
                lVar5 = *(longlong *)(param_1 + 0x5940);
                iVar17 = *piVar4;
                lVar11 = (ulonglong)uVar3 * 0x20;
                iVar16 = *(int *)(lVar11 + 0x14 + lVar5);
                if ((iVar16 < iVar17) ||
                   ((iVar17 == iVar16 && (*(int *)(lVar11 + 0x18 + lVar5) < piVar4[1])))) {
                  if ((*(char *)(lVar11 + 8 + lVar5) != '\0') &&
                     ((*(int *)(lVar11 + 0xc + lVar5) == iVar17 &&
                      (*(int *)(lVar11 + 0x10 + lVar5) == piVar4[1])))) {
                    *(undefined1 *)(lVar11 + 9 + lVar5) = 1;
                  }
                  *(undefined8 *)(lVar11 + 0x14 + lVar5) = *(undefined8 *)piVar4;
                  if (*(char *)(lVar11 + 9 + lVar5) != '\0') {
                    *(ushort *)(*(longlong *)(param_1 + 0x5960) + 4 + (ulonglong)(uVar3 >> 4) * 8) =
                         *(ushort *)
                          (*(longlong *)(param_1 + 0x5960) + 4 + (ulonglong)(uVar3 >> 4) * 8) &
                         ~(ushort)(1 << (uVar3 & 0xf));
                  }
                }
                iVar14 = iVar14 + 1;
                puVar12 = puVar12 + 1;
              } while (iVar14 < piVar4[5]);
            }
            dVar24 = param_2 - *(double *)(piVar4 + 2);
            if (param_2 - *(double *)(piVar4 + 2) <= dVar6) {
              dVar24 = dVar6;
            }
            dVar24 = ((dVar24 + dVar23) - *(double *)(param_1 + 0x58b8)) * dVar7 +
                     *(double *)(param_1 + 0x58b8);
            *(double *)(param_1 + 0x58b8) = dVar24;
            if (dVar21 < dVar24) {
              *(undefined8 *)(param_1 + 0x58b8) = 0x3ff0000000000000;
            }
            pvVar2 = (void *)(*(longlong *)(param_1 + 0x5868) + uVar18 * 8);
            local_res8 = *(ulonglong *)(*(longlong *)(param_1 + 0x5868) + uVar18 * 8);
            pvVar1 = (void *)((longlong)pvVar2 + 8);
            if (pvVar2 != pvVar1) {
              pvVar9 = *(void **)(param_1 + 0x5870);
              if (pvVar1 != pvVar9) {
                memmove(pvVar2,pvVar1,(longlong)pvVar9 - (longlong)pvVar1);
                pvVar9 = *(void **)(param_1 + 0x5870);
              }
              *(longlong *)(param_1 + 0x5870) = (longlong)pvVar9 + -8;
            }
            vector_push_back(param_1 + 0x5848,&local_res8);
            goto LAB_180698141;
          }
          uVar18 = (ulonglong)((uint)uVar18 + 1);
        }
      } while (lVar13 < (longlong)uVar19);
    }
  }
  return;
}




/* FUN_1806981b0 @ 0x1806981b0 */

void FUN_1806981b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0x31) == '\0') {
    iVar1 = _Mtx_lock(param_1 + 0x5998);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_lock(param_1 + 0x57b8);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    FUN_18070dca0(param_1 + 0x4bf8,param_2,param_3,param_4,uVar2);
    iVar1 = _Mtx_unlock(param_1 + 0x57b8);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_unlock(param_1 + 0x5998);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}




/* FUN_180698270 @ 0x180698270 */

undefined8 FUN_180698270(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x31) != '\0') {
    return 0;
  }
  iVar1 = _Mtx_lock(param_1 + 0x5998);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  uVar2 = FUN_180646630(param_1 + 0x4bf8);
  return uVar2;
}




/* FUN_1806982c0 @ 0x1806982c0 */

void FUN_1806982c0(longlong param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x31) == '\0') {
    *(undefined4 *)(param_1 + 0x51dc) = 0;
    FUN_18070dca0(param_1 + 0x4bf8,param_1 + 0x4c18);
    iVar1 = _Mtx_unlock(param_1 + 0x57b8);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_unlock(param_1 + 0x5998);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180698327. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      std::_Throw_C_error(iVar1);
      return;
    }
  }
  return;
}




/* FUN_180698340 @ 0x180698340 */

void FUN_180698340(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x31) == '\0') {
    iVar1 = _Mtx_lock(param_1 + 0x5998);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = *(int *)(param_2 + 0x5c8);
    iVar2 = _Mtx_lock(param_1 + 0x4ba8);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    lVar3 = *(longlong *)(param_1 + 0x70);
    if (*(int *)(param_1 + 0x4ba0) * 8 + -0x21 <= *(int *)(lVar3 + 0x5c8) + iVar1) {
      FUN_1806eaa00(param_1 + 0x50);
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x58) + -8) + 0x5c4) = 0;
      lVar3 = *(longlong *)(param_1 + 0x70);
    }
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(lVar3 + 0x5c8);
    FUN_180742b80(lVar3,param_2,*(undefined4 *)(param_2 + 0x5c8));
    FUN_1806eabb0(param_1 + 0x50);
    iVar1 = _Mtx_unlock(param_1 + 0x5998);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}




/* FUN_180698440 @ 0x180698440 */

undefined8 FUN_180698440(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x31) != '\0') {
    return 0;
  }
  iVar1 = _Mtx_lock(param_1 + 0x5998);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  uVar2 = FUN_1806eab30(param_1 + 0x50,0x28);
  return uVar2;
}




/* FUN_180698490 @ 0x180698490 */

void FUN_180698490(longlong param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x31) == '\0') {
    FUN_1806eabb0(param_1 + 0x50);
    iVar1 = _Mtx_unlock(param_1 + 0x5998);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001806984c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      std::_Throw_C_error(iVar1);
      return;
    }
  }
  return;
}




/* server_behavior_inactive_check @ 0x1806984d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void server_behavior_inactive_check(longlong param_1,float param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_728 [32];
  undefined4 local_708;
  longlong local_700;
  undefined4 local_6f8;
  undefined8 local_6f0;
  undefined8 local_6e8;
  char local_6d8;
  undefined8 local_6d0;
  float local_6c8;
  float fStack_6c4;
  undefined8 uStack_6c0;
  longlong *local_6b8;
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  float local_690;
  undefined8 local_668;
  longlong local_660;
  undefined8 local_658;
  undefined1 local_648 [1416];
  longlong local_c0;
  int local_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_88;
  int iStack_84;
  uint local_80;
  int local_78 [4];
  ulonglong local_68;
  
  local_658 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_728;
  local_660 = param_6;
  if (*(char *)(param_1 + 0x31) != '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x18) == 0) && (*(short *)(param_1 + 0x14) == 0)) {
    return;
  }
  if (*(longlong *)(param_1 + 0x58f8) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x58f8) + 0x20) = 0;
    if (*(longlong *)(param_1 + 0x58f8) != 0) {
      iVar10 = *(int *)(*(longlong *)(param_1 + 0x58f8) + 0x18);
      goto LAB_180698570;
    }
  }
  iVar10 = -1;
LAB_180698570:
  if (((param_3 == 0) || (iVar10 < 0)) ||
     (*(int *)(param_3 + 0x32b0 + (longlong)iVar10 * 0xc60) != 1)) {
    local_6c8 = *(float *)(param_1 + 0x5900);
    fStack_6c4 = *(float *)(param_1 + 0x5904);
    uVar11 = *(undefined4 *)(param_1 + 0x5908);
    uVar12 = *(undefined4 *)(param_1 + 0x590c);
    cVar4 = '\0';
  }
  else {
    lVar2 = *(longlong *)(param_3 + 0x2d70 + (longlong)iVar10 * 0xc60);
    local_6c8 = *(float *)(lVar2 + 0xc);
    fStack_6c4 = *(float *)(lVar2 + 0x10);
    uVar11 = *(undefined4 *)(lVar2 + 0x14);
    uVar12 = *(undefined4 *)(lVar2 + 0x18);
    cVar4 = '\x01';
  }
  uStack_6c0 = (undefined1 *)CONCAT44(uVar12,uVar11);
  local_6d8 = cVar4;
  local_668 = param_4;
  validate_position_limits(&local_6c8);
  dVar13 = *(double *)(param_1 + 0x58b0) - (double)param_2;
  *(double *)(param_1 + 0x58b0) = dVar13;
  if (dVar13 < DAT_180b276b8) {
    *(undefined8 *)(param_1 + 0x58b0) = 0xbfb1111111111111;
  }
  *(undefined8 *)(param_1 + 0x4b98) = *(undefined8 *)(param_1 + 0x58b8);
  *(undefined4 *)(param_1 + 0x4ba0) = 0x348;
  if (*(double *)(param_1 + 0x58b0) <= 0.0) {
LAB_18069891c:
    *(undefined4 *)(param_1 + 0x34) = 0;
    dVar13 = DAT_180b26ec8;
    if (cVar4 != '\0') {
      dVar13 = *(double *)(*(longlong *)(param_1 + 0x5888) + 0x28) *
               *(double *)(*(longlong *)(param_1 + 0x5888) + 8);
    }
    if (0.0 < *(double *)(param_1 + 0x58b0)) {
      *(double *)(param_1 + 0x58b0) = dVar13;
    }
    else {
      *(double *)(param_1 + 0x58b0) = *(double *)(param_1 + 0x58b0) + dVar13;
    }
    local_c0 = 0;
    local_a8 = DAT_180da5428;
    local_88 = 0;
    iStack_84 = 0;
    local_b0 = local_648;
    local_b8 = 0x2c40;
    local_80 = 0;
    memset(local_648,0,0x588);
    local_a0 = 0;
    iVar10 = 0;
    FUN_1806e77d0(&local_6b8,param_4,&local_6c8);
    uVar8 = (ulonglong)(iVar10 + 0x1e);
    do {
      FUN_180722320("Server behavior is inactive in this build!");
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    if ((*(longlong *)(param_1 + 0x4c00) - *(longlong *)(param_1 + 0x4bf8)) / 0x5d8 != 0) {
      do {
        iStack_84 = 0;
        local_80 = 0;
        memset(local_b0,0,(longlong)(local_b8 >> 3));
        bVar5 = (byte)iStack_84 & 0x1f;
        iVar10 = iStack_84;
        if (iStack_84 < 0) {
          iVar10 = iStack_84 + 0x1f;
          bVar5 = bVar5 - 0x20;
        }
        *(ulonglong *)(local_b0 + (longlong)(iVar10 >> 5) * 4) =
             *(ulonglong *)(local_b0 + (longlong)(iVar10 >> 5) * 4) | 1L << (bVar5 & 0x3f);
        iStack_84 = iStack_84 + 2;
        local_80 = local_80 + 2;
        FUN_18070de60(param_1 + 0x4bf8,local_648,0x2bbe,0);
        local_6c8 = (float)((uint)((local_80 & 7) != 0) + ((int)local_80 >> 3));
        uStack_6c0 = local_b0;
        local_6e8 = 0;
        local_6f0 = 0;
        local_6f8 = 0x10;
        local_708 = 0;
        local_700 = param_1 + 4;
        iVar10 = WSASendTo(*(undefined8 *)(param_6 + 8),&local_6c8,1);
        if (iVar10 == -1) {
          WSAGetLastError();
        }
      } while ((*(longlong *)(param_1 + 0x4c00) - *(longlong *)(param_1 + 0x4bf8)) / 0x5d8 != 0);
    }
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + local_80;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    if (local_c0 != 0) {
      FUN_18074b280();
    }
  }
  else if (((param_3 != 0) && (*(int *)(param_3 + 0x10448d8) == 2)) &&
          (*(longlong *)(param_1 + 0x58f8) != 0)) {
    local_6b8 = (longlong *)0x0;
    local_698 = CONCAT44(fStack_6c4,local_6c8);
    local_690 = DAT_180b272e0;
    fVar15 = (local_6c8 - DAT_180b271b8) * DAT_180b26cd4;
    if (fVar15 <= 0.0) {
      fVar15 = fVar15 - DAT_180b26e14;
    }
    fVar14 = (fStack_6c4 - DAT_180b271b8) * DAT_180b26cd4;
    if (fVar14 <= 0.0) {
      fVar14 = fVar14 - DAT_180b26e14;
    }
    local_6d0 = CONCAT44((int)fVar14,(int)fVar15);
    local_6b0 = local_6d0;
    local_6a8 = local_6d0;
    fVar15 = (local_6c8 + DAT_180b271b8) * DAT_180b26cd4;
    if (fVar15 <= 0.0) {
      fVar15 = fVar15 - DAT_180b26e14;
    }
    fVar14 = (fStack_6c4 + DAT_180b271b8) * DAT_180b26cd4;
    if (fVar14 <= 0.0) {
      fVar14 = fVar14 - DAT_180b26e14;
    }
    local_6d0 = CONCAT44((int)fVar14,(int)fVar15);
    local_6a0 = local_6d0;
    FUN_1805d8bf0(param_3 + 0x1184378,&local_6b8);
    if (local_6b8 != (longlong *)0x0) {
      lVar2 = *(longlong *)(param_1 + 0x5960);
      lVar3 = *(longlong *)(param_1 + 0x5968);
      do {
        iVar10 = *(int *)(*local_6b8 + 0x10);
        if ((ulonglong)(longlong)iVar10 < (ulonglong)(lVar3 - lVar2 >> 3)) {
          local_78[0] = 9;
          local_78[1] = 0;
          local_78[2] = 1;
          if ((*(ushort *)(lVar2 + 4 + (longlong)iVar10 * 8) & 0x203) != 0) {
            if ((ulonglong)(longlong)(iVar10 * 0x10 + 0x10) <=
                (ulonglong)(*(longlong *)(param_1 + 0x5948) - *(longlong *)(param_1 + 0x5940) >> 5))
            {
              lVar7 = 0;
              do {
                param_4 = local_668;
                param_6 = local_660;
                cVar4 = local_6d8;
                if (*(char *)((longlong)(local_78[lVar7] + iVar10 * 0x10) * 0x20 + 8 +
                             *(longlong *)(param_1 + 0x5940)) == '\0') goto LAB_18069891c;
                lVar7 = lVar7 + 1;
              } while (lVar7 < 3);
            }
          }
        }
        cVar4 = FUN_1805da4e0(param_3 + 0x1184378,&local_6b8);
        if (cVar4 != '\0') {
          iVar10 = local_6b0._4_4_;
          iVar9 = (int)local_6b0;
          do {
            fVar15 = local_698._4_4_ - *(float *)((longlong)local_6b8 + 0xc);
            if (((float)local_698 - *(float *)(local_6b8 + 1)) *
                ((float)local_698 - *(float *)(local_6b8 + 1)) + fVar15 * fVar15 <= local_690)
            break;
            local_6b8 = (longlong *)local_6b8[3];
            while (local_6b8 == (longlong *)0x0) {
              if (iVar9 == (int)local_6a0) {
                if (iVar10 == local_6a0._4_4_) break;
                iVar10 = iVar10 + 1;
                local_6b0 = CONCAT44(iVar10,(int)local_6a8);
                iVar9 = (int)local_6a8;
              }
              else {
                iVar9 = iVar9 + 1;
                local_6b0._4_4_ = (int)((ulonglong)local_6b0 >> 0x20);
                local_6b0 = CONCAT44(local_6b0._4_4_,iVar9);
              }
              iVar1 = *(int *)(param_3 + 0x1184378);
              iVar6 = iVar9 % iVar1;
              if (iVar6 < 0) {
                iVar6 = iVar6 + iVar1;
              }
              local_6d0._4_4_ = (int)((ulonglong)local_6b0 >> 0x20);
              local_6d0._4_4_ = local_6d0._4_4_ % *(int *)(param_3 + 0x118437c);
              if (local_6d0._4_4_ < 0) {
                local_6d0._4_4_ = local_6d0._4_4_ + *(int *)(param_3 + 0x118437c);
              }
              local_6d0 = CONCAT44(local_6d0._4_4_,iVar6);
              local_6b8 = *(longlong **)
                           ((longlong)(local_6d0._4_4_ * iVar1 + iVar6) * 9 +
                           *(longlong *)(param_3 + 0x1184380));
            }
          } while (local_6b8 != (longlong *)0x0);
        }
      } while (local_6b8 != (longlong *)0x0);
    }
  }
  return;
}




/* FUN_180698ba0 @ 0x180698ba0 */

ulonglong FUN_180698ba0(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  bool bVar7;
  uint local_res18 [4];
  
  iVar6 = 0;
  local_res18[0] = 0;
  cVar2 = integer_compression_decode_safe(param_2,local_res18,&DAT_180adcc30);
  bVar7 = cVar2 != '\0';
  plVar3 = (longlong *)FUN_180640530(param_2);
  uVar1 = local_res18[0];
  if ((int)local_res18[0] < 1) {
    return (ulonglong)bVar7;
  }
  do {
    if (bVar7 == false) goto LAB_180698ce8;
    local_res18[0] = 0;
    uVar4 = integer_compression_decode_safe(param_2,local_res18,&DAT_180adcc00);
    bVar7 = (char)uVar4 != '\0';
    plVar3 = (longlong *)CONCAT71((int7)((ulonglong)uVar4 >> 8),bVar7);
    if (local_res18[0] == 0) {
      if (!bVar7) {
LAB_180698ce8:
        return (ulonglong)plVar3 & 0xffffffffffffff00;
      }
      local_res18[0] = 0xffff;
      plVar3 = (longlong *)integer_compression_decode_safe(param_2,local_res18,&DAT_180adccb0);
      if ((char)plVar3 == '\0') goto LAB_180698ce8;
      plVar3 = (longlong *)(ulonglong)local_res18[0];
      bVar7 = true;
      if ((ushort)local_res18[0] < 4) {
        lVar5 = (ulonglong)(local_res18[0] & 0xffff) * 0x10;
        plVar3 = (longlong *)(&DAT_180da1958 + lVar5);
        if ((*plVar3 != 0) || (*(longlong *)(&DAT_180da1960 + lVar5) != 0)) {
          plVar3 = (longlong *)(**(code **)(&DAT_180da1960 + lVar5))(*plVar3,param_1,param_2);
          goto LAB_180698cc0;
        }
      }
      else {
        bVar7 = false;
      }
    }
    else {
      if (!bVar7) goto LAB_180698ce8;
      DAT_180da4a88 = param_2;
      plVar3 = (longlong *)
               (**(code **)(DAT_180d9d970 + 0x148))
                         (*(undefined4 *)(*(longlong *)(param_1 + 0x58f8) + 0x4c));
      DAT_180da4a88 = 0;
LAB_180698cc0:
      bVar7 = (char)plVar3 != '\0';
    }
    iVar6 = iVar6 + 1;
    if ((int)uVar1 <= iVar6) {
      return (ulonglong)bVar7;
    }
  } while( true );
}




/* FUN_180698d00 @ 0x180698d00 */

void FUN_180698d00(longlong *param_1)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *_Src;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  
  lVar4 = param_1[4];
  iVar6 = 0;
  if (param_1[5] - lVar4 >> 3 == 0) {
    param_1[5] = lVar4;
    return;
  }
  lVar7 = 0;
  do {
    puVar5 = (undefined8 *)param_1[1];
    if (puVar5 < (undefined8 *)param_1[2]) {
      param_1[1] = (longlong)(puVar5 + 1);
      *puVar5 = *(undefined8 *)(lVar7 + lVar4);
    }
    else {
      _Src = (undefined8 *)*param_1;
      lVar1 = (longlong)puVar5 - (longlong)_Src >> 3;
      if (lVar1 == 0) {
        lVar1 = 1;
LAB_180698d87:
        _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,(char)param_1[3]);
        _Src = (undefined8 *)*param_1;
        puVar5 = (undefined8 *)param_1[1];
      }
      else {
        lVar1 = lVar1 * 2;
        if (lVar1 != 0) goto LAB_180698d87;
        _Dst = (undefined8 *)0x0;
      }
      puVar3 = _Dst;
      if (_Src != puVar5) {
        pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
        puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8);
      }
      *puVar3 = *(undefined8 *)(lVar7 + lVar4);
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)_Dst;
      param_1[2] = (longlong)(_Dst + lVar1);
      param_1[1] = (longlong)(puVar3 + 1);
    }
    lVar4 = param_1[4];
    iVar6 = iVar6 + 1;
    lVar7 = lVar7 + 8;
    if ((ulonglong)(param_1[5] - lVar4 >> 3) <= (ulonglong)(longlong)iVar6) {
      param_1[5] = lVar4;
      return;
    }
  } while( true );
}




/* FUN_180698e40 @ 0x180698e40 */

undefined8 FUN_180698e40(float *param_1,longlong param_2,longlong param_3,float param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_1[10] != 0.0) {
    if ((float)((&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_2 + 0xab8) + 0x10448c0)] -
               *(longlong *)(*(longlong *)(param_2 + 0xab8) + 0x10448b8)) * DAT_180b26804 - *param_1
        <= param_4) {
      return 0;
    }
    lVar1 = *(longlong *)(param_3 + 0x20);
    fVar4 = param_1[5] - *(float *)(lVar1 + 0xc);
    fVar3 = param_1[6] - *(float *)(lVar1 + 0x10);
    fVar2 = param_1[7] - *(float *)(lVar1 + 0x14);
    if ((fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 <= DAT_180b2716c) &&
       (lVar1 = *(longlong *)(param_2 + 0x20), fVar4 = param_1[1] - *(float *)(lVar1 + 0xc),
       fVar3 = param_1[2] - *(float *)(lVar1 + 0x10), fVar2 = param_1[3] - *(float *)(lVar1 + 0x14),
       fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 <= DAT_180b2716c)) {
      return 0;
    }
  }
  return 1;
}




/* FUN_180698f20 @ 0x180698f20 */

undefined4 * FUN_180698f20(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 0xd) = 0x7149f2ca;
  param_1[4] = 0;
  *param_1 = 0xffffffff;
  param_1[2] = 0xf149f2ca;
  param_1[1] = 0xf149f2ca;
  return param_1;
}




/* FUN_180698f50 @ 0x180698f50 */

undefined4 * FUN_180698f50(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 0xd) = 0x7149f2ca;
  param_1[4] = 0;
  param_1[2] = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0xf149f2ca;
  return param_1;
}




/* FUN_180698f80 @ 0x180698f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_180698f80(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x28) = param_2;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x80) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x90) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  *(undefined **)(param_1 + 0xa0) = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x120) = 1;
  uVar1 = DAT_180d9d9c8;
  *(undefined8 *)(param_1 + 0x118) = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x130) = 1;
  *(undefined8 *)(param_1 + 0x128) = uVar1;
  *(undefined4 *)(param_1 + 0x140) = 1;
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  *(undefined8 *)(param_1 + 0x1148) = 0;
  *(undefined8 *)(param_1 + 0x1150) = 0;
  *(undefined8 *)(param_1 + 0x1158) = 0;
  *(undefined4 *)(param_1 + 0x1160) = 3;
  *(undefined1 *)(param_1 + 0x116c) = 1;
  *(undefined4 *)(param_1 + 0x1168) = 0;
  *(undefined8 *)(param_1 + 0x1178) = 0;
  *(undefined8 *)(param_1 + 0x1188) = 0;
  *(undefined8 *)(param_1 + 0x1198) = 0;
  *(undefined8 *)(param_1 + 0x11ac) = 0;
  *(undefined8 *)(param_1 + 0x11b8) = 0;
  *(undefined8 *)(param_1 + 0x11c0) = 0;
  *(undefined8 *)(param_1 + 0x11e0) = 0;
  *(undefined4 *)(param_1 + 0x11f0) = 1;
  *(undefined8 *)(param_1 + 0x11e8) = uVar1;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1190) = 0;
  return param_1;
}




/* FUN_1806990d0 @ 0x1806990d0 */

void FUN_1806990d0(longlong param_1)

{
  FUN_1804dd7b0(param_1 + 0x148);
  return;
}




/* FUN_180699100 @ 0x180699100 */

ulonglong FUN_180699100(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x116c) != '\0') {
    return (ulonglong)
           CONCAT31((int3)((uint)*(int *)(param_1 + 0x1168) >> 8),0 < *(int *)(param_1 + 0x1168));
  }
  lVar1 = *(longlong *)(param_1 + 0x1150) - *(longlong *)(param_1 + 0x1148);
  return CONCAT71((int7)(lVar1 >> 0xd),0 < (int)(lVar1 >> 5));
}




/* FUN_180699130 @ 0x180699130 */

longlong FUN_180699130(longlong param_1)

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
  float fVar11;
  longlong lVar12;
  undefined4 uVar13;
  
  uVar13 = DAT_180b27598;
  lVar12 = *(longlong *)(param_1 + 0x60);
  if (lVar12 != 0) {
    fVar1 = *(float *)(param_1 + 0x6c);
    fVar2 = *(float *)(param_1 + 0x68);
    fVar3 = *(float *)(param_1 + 0x70);
    fVar4 = *(float *)(lVar12 + 0x74);
    fVar5 = *(float *)(lVar12 + 0x78);
    fVar6 = *(float *)(lVar12 + 0x84);
    fVar7 = *(float *)(lVar12 + 0x88);
    fVar8 = *(float *)(lVar12 + 0x94);
    fVar9 = *(float *)(lVar12 + 0x98);
    fVar10 = *(float *)(lVar12 + 0xa4);
    fVar11 = *(float *)(lVar12 + 0xa8);
    *(float *)(param_1 + 0x18) =
         fVar1 * *(float *)(lVar12 + 0x80) + fVar2 * *(float *)(lVar12 + 0x70) +
         fVar3 * *(float *)(lVar12 + 0x90) + *(float *)(lVar12 + 0xa0);
    *(float *)(param_1 + 0x1c) = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar8 + fVar10;
    *(float *)(param_1 + 0x20) = fVar2 * fVar5 + fVar1 * fVar7 + fVar3 * fVar9 + fVar11;
    *(undefined4 *)(param_1 + 0x24) = uVar13;
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x18);
  }
  return param_1;
}




/* FUN_180699220 @ 0x180699220 */

float * FUN_180699220(longlong param_1,float *param_2)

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
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float local_res8;
  float local_resc;
  
  if (*(longlong *)(param_1 + 0x60) == 0) {
    FUN_180554760(param_1,2);
    fVar13 = DAT_180b2759c;
    if (1 < *(int *)(param_1 + 0x40)) {
      fVar13 = *(float *)(param_1 + 0x20);
    }
    fVar10 = *(float *)(param_1 + 0x18);
    param_2[1] = *(float *)(param_1 + 0x1c);
    param_2[2] = fVar13;
    *param_2 = fVar10;
  }
  else {
    if (*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x20) == 0) {
      *(undefined8 *)(param_1 + 0x60) = 0;
      FUN_180555250(param_1);
      return param_2;
    }
    FUN_1805e6470(param_1,&local_res8);
    lVar11 = FUN_180699130();
    FUN_180554760(lVar11,2);
    if (*(int *)(lVar11 + 0x40) < 2) {
      lVar12 = 0;
    }
    else {
      lVar12 = *(longlong *)(lVar11 + 8);
    }
    if (lVar12 == 0) {
      FUN_1805552b0(lVar11);
      lVar12 = *(longlong *)(lVar11 + 0x10);
      if (lVar12 == 0) {
        lVar11 = *(longlong *)(param_1 + 0x60);
        fVar13 = *(float *)(param_1 + 0x68);
        fVar10 = *(float *)(param_1 + 0x70);
        fVar1 = *(float *)(param_1 + 0x6c);
        fVar2 = *(float *)(lVar11 + 0x74);
        fVar3 = *(float *)(lVar11 + 0x70);
        fVar4 = *(float *)(lVar11 + 0x80);
        fVar5 = *(float *)(lVar11 + 0x84);
        fVar6 = *(float *)(lVar11 + 0x90);
        fVar7 = *(float *)(lVar11 + 0x94);
        fVar8 = *(float *)(lVar11 + 0xa0);
        fVar9 = *(float *)(lVar11 + 0xa4);
        param_2[2] = fVar13 * *(float *)(lVar11 + 0x78) + fVar1 * *(float *)(lVar11 + 0x88) +
                     fVar10 * *(float *)(lVar11 + 0x98) + *(float *)(lVar11 + 0xa8);
        *param_2 = fVar1 * fVar4 + fVar13 * fVar3 + fVar10 * fVar6 + fVar8;
        param_2[1] = fVar13 * fVar2 + fVar1 * fVar5 + fVar10 * fVar7 + fVar9;
        goto LAB_1806993b4;
      }
    }
    fVar13 = (float)FUN_180413960(lVar12,&local_res8);
    param_2[1] = local_resc;
    *param_2 = local_res8;
    param_2[2] = fVar13;
  }
LAB_1806993b4:
  param_2[3] = 3.4028235e+38;
  return param_2;
}




/* FUN_1806993d0 @ 0x1806993d0 */

longlong FUN_1806993d0(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_1806b7f80();
    return param_1 + 0x48;
  }
  return param_1 + 0x48;
}




/* FUN_180699400 @ 0x180699400 */

longlong FUN_180699400(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_1806b7f80();
    return param_1 + 0x58;
  }
  return param_1 + 0x58;
}




/* FUN_180699430 @ 0x180699430 */

longlong FUN_180699430(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_1806b7f80();
    return param_1 + 0x60;
  }
  return param_1 + 0x60;
}




/* FUN_180699460 @ 0x180699460 */

longlong FUN_180699460(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    FUN_1806b82a0();
    return param_1 + 100;
  }
  return param_1 + 100;
}




/* FUN_180699490 @ 0x180699490 */

float * FUN_180699490(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 1);
  if ((uVar2 & 4) != 0) {
    return (float *)((longlong)param_1 + 0x6c);
  }
  if ((uVar2 >> 9 & 1) == 0) {
    FUN_1806b9b30();
    uVar2 = *(uint *)(param_1 + 1);
  }
  if ((param_1[0x1d] == 0) &&
     ((lVar1 = *param_1, *(longlong *)(lVar1 + 0x2188) == 0 ||
      (((*(int *)(lVar1 + 0x14f8) != 5 && (*(int *)(lVar1 + 0x14f8) != 6)) &&
       (((*(byte *)(lVar1 + 0x2114) & 1) == 0 || ((*(byte *)(lVar1 + 0x2110) & 1) == 0)))))))) {
    *(float *)((longlong)param_1 + 0x6c) = 0.0;
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 4;
    return (float *)((longlong)param_1 + 0x6c);
  }
  if (((uVar2 & 1) == 0) && (FUN_1806b7f80(param_1), (*(uint *)(param_1 + 1) & 1) == 0)) {
    FUN_1806b7f80(param_1);
  }
  *(float *)((longlong)param_1 + 0x6c) = *(float *)(param_1 + 10) - *(float *)(param_1 + 8);
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 4;
  return (float *)((longlong)param_1 + 0x6c);
}




/* FUN_180699550 @ 0x180699550 */

float * FUN_180699550(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(param_1 + 1);
  if ((uVar1 >> 0xf & 1) != 0) {
    return (float *)(param_1 + 0xe);
  }
  if ((uVar1 >> 9 & 1) == 0) {
    FUN_1806b9b30();
    uVar1 = *(uint *)(param_1 + 1);
  }
  if ((param_1[0x1d] == 0) &&
     ((lVar2 = *param_1, *(longlong *)(lVar2 + 0x2188) == 0 ||
      ((1 < *(int *)(lVar2 + 0x14f8) - 5U &&
       (((*(byte *)(lVar2 + 0x2114) & 1) == 0 || ((*(byte *)(lVar2 + 0x2110) & 1) == 0)))))))) {
    *(float *)(param_1 + 0xe) = 0.0;
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x8000;
    return (float *)(param_1 + 0xe);
  }
  if ((uVar1 & 1) == 0) {
    FUN_1806b7f80(param_1);
  }
  uVar3 = FUN_1809dd4e0(*(undefined4 *)(*(longlong *)(*(longlong *)*param_1 + 0x20) + 0x34));
  *(float *)(param_1 + 0xe) =
       (float)((ulonglong)uVar3 >> 0x20) * *(float *)((longlong)param_1 + 0x5c) -
       (float)uVar3 * *(float *)(param_1 + 0xb);
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x8000;
  return (float *)(param_1 + 0xe);
}




/* FUN_180699620 @ 0x180699620 */

float * FUN_180699620(longlong param_1)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  
  if ((*(uint *)(param_1 + 8) >> 0x10 & 1) != 0) {
    return (float *)(param_1 + 0x74);
  }
  if ((*(uint *)(param_1 + 8) >> 9 & 1) == 0) {
    FUN_1806b9b30();
  }
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    fVar5 = 0.0;
  }
  else {
    uVar4 = *(uint *)(param_1 + 8);
    if ((uVar4 & 1) == 0) {
      FUN_1806b7f80(param_1);
      uVar4 = *(uint *)(param_1 + 8);
    }
    fVar7 = *(float *)(param_1 + 0x58);
    fVar2 = *(float *)(param_1 + 0x5c);
    if ((uVar4 >> 9 & 1) == 0) {
      FUN_1806b9b30(param_1);
    }
    uVar6 = FUN_1809dd4e0(*(undefined4 *)
                           (*(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x20) + 0x34));
    fVar5 = DAT_180b27698;
    pfVar1 = (float *)(param_1 + 0x74);
    fVar7 = (float)uVar6 * fVar7 - (float)((ulonglong)uVar6 >> 0x20) * fVar2;
    bVar3 = DAT_180b27698 <= fVar7;
    *pfVar1 = fVar7;
    if (bVar3) {
      if (DAT_180b26e1c <= fVar7) {
        fVar7 = DAT_180b26e1c;
      }
      *pfVar1 = fVar7;
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
      return pfVar1;
    }
  }
  *(float *)(param_1 + 0x74) = fVar5;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
  return (float *)(param_1 + 0x74);
}




/* FUN_180699710 @ 0x180699710 */

undefined8 * FUN_180699710(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((*(uint *)(param_1 + 8) >> 0x12 & 1) != 0) {
    return (undefined8 *)(param_1 + 0x7c);
  }
  if ((*(uint *)(param_1 + 8) >> 9 & 1) == 0) {
    FUN_1806b9b30();
  }
  lVar2 = *(longlong *)(param_1 + 0xe8);
  if (lVar2 != 0) {
    if ((*(uint *)(param_1 + 8) & 0x200) == 0) {
      FUN_1806b9b30(param_1);
      lVar2 = *(longlong *)(param_1 + 0xe8);
    }
    uVar1 = *(undefined8 *)(*(longlong *)(lVar2 + 0x20) + 0x204);
    *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(*(longlong *)(lVar2 + 0x20) + 0x1fc);
    *(undefined8 *)(param_1 + 0x84) = uVar1;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40000;
    return (undefined8 *)(param_1 + 0x7c);
  }
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40000;
  return (undefined8 *)(param_1 + 0x7c);
}




/* FUN_1806997a0 @ 0x1806997a0 */

undefined8 * FUN_1806997a0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((*(uint *)(param_1 + 8) >> 0x11 & 1) != 0) {
    return (undefined8 *)(param_1 + 0x8c);
  }
  if ((*(uint *)(param_1 + 8) >> 9 & 1) == 0) {
    FUN_1806b9b30();
  }
  lVar2 = *(longlong *)(param_1 + 0xe8);
  if (lVar2 != 0) {
    if ((*(uint *)(param_1 + 8) & 0x200) == 0) {
      FUN_1806b9b30(param_1);
      lVar2 = *(longlong *)(param_1 + 0xe8);
    }
    uVar1 = *(undefined8 *)(*(longlong *)(lVar2 + 0x20) + 0x2c);
    *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(*(longlong *)(lVar2 + 0x20) + 0x24);
    *(undefined8 *)(param_1 + 0x94) = uVar1;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20000;
    return (undefined8 *)(param_1 + 0x8c);
  }
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20000;
  return (undefined8 *)(param_1 + 0x8c);
}




/* FUN_180699830 @ 0x180699830 */

float * FUN_180699830(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    return (float *)(param_1 + 0x9c);
  }
  if ((*(uint *)(param_1 + 8) >> 9 & 1) == 0) {
    FUN_1806b9b30();
  }
  lVar2 = *(longlong *)(param_1 + 0xe8);
  if (lVar2 != 0) {
    if ((*(uint *)(param_1 + 8) >> 0x12 & 1) == 0) {
      if ((*(uint *)(param_1 + 8) >> 9 & 1) == 0) {
        FUN_1806b9b30(param_1);
        lVar2 = *(longlong *)(param_1 + 0xe8);
      }
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0x7c) = 0;
        *(undefined8 *)(param_1 + 0x84) = 0;
      }
      else {
        if ((*(uint *)(param_1 + 8) & 0x200) == 0) {
          FUN_1806b9b30(param_1);
          lVar2 = *(longlong *)(param_1 + 0xe8);
        }
        uVar1 = *(undefined8 *)(*(longlong *)(lVar2 + 0x20) + 0x204);
        *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(*(longlong *)(lVar2 + 0x20) + 0x1fc);
        *(undefined8 *)(param_1 + 0x84) = uVar1;
      }
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40000;
    }
    *(float *)(param_1 + 0x9c) =
         SQRT(*(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x7c) +
              *(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x80) +
              *(float *)(param_1 + 0x84) * *(float *)(param_1 + 0x84));
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
    return (float *)(param_1 + 0x9c);
  }
  *(float *)(param_1 + 0x9c) = 0.0;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
  return (float *)(param_1 + 0x9c);
}




/* FUN_180699930 @ 0x180699930 */

longlong FUN_180699930(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    FUN_1806b8510();
    return param_1 + 0xa0;
  }
  return param_1 + 0xa0;
}




/* FUN_180699960 @ 0x180699960 */

undefined8 FUN_180699960(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((*(uint *)(param_1 + 1) & 0x20) == 0) {
    uVar1 = *(undefined8 *)(*(longlong *)(*(longlong *)*param_1 + 0xad8) + 0xee8);
    param_1[0x15] = uVar1;
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x20;
    return uVar1;
  }
  return param_1[0x15];
}




/* FUN_1806999a0 @ 0x1806999a0 */

undefined8 * FUN_1806999a0(undefined8 *param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(param_1 + 1);
  if ((uVar1 >> 0x1e & 1) == 0) {
    lVar2 = *(longlong *)*param_1;
    if ((uVar1 & 0x20) == 0) {
      uVar3 = *(undefined8 *)(*(longlong *)(lVar2 + 0xad8) + 0xee8);
      param_1[0x15] = uVar3;
      *(uint *)(param_1 + 1) = uVar1 | 0x20;
    }
    else {
      uVar3 = param_1[0x15];
    }
    FUN_1805ed520(lVar2,uVar3,param_1 + 0x16,(longlong)param_1 + 0xb4,param_1 + 0x17,0xffffffff);
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x40000000;
  }
  return param_1 + 0x16;
}




/* FUN_180699a30 @ 0x180699a30 */

longlong FUN_180699a30(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  
  if ((*(uint *)(param_1 + 1) & 0x20000000) != 0) {
    return (longlong)param_1 + 0xbc;
  }
  lVar1 = *(longlong *)*param_1;
  *(undefined1 *)((longlong)param_1 + 0xbc) = 0;
  if ((*(uint *)(lVar1 + 0x564) & 0x4000) != 0) {
    lVar8 = 0;
    do {
      if (*(char *)((longlong)param_1 + 0xbc) != '\0') break;
      lVar9 = *(longlong *)(lVar1 + 0xad8) + lVar8;
      if (0 < *(int *)(lVar9 + 0x38)) {
        lVar2 = *(longlong *)(lVar9 + 0xd8);
        uVar3 = *(ulonglong *)((longlong)*(int *)(lVar9 + 0xf8) * 0xa0 + 0x50 + lVar2);
        uVar10 = (uint)uVar3;
        if (((((uVar3 >> 9 & 1) == 0) || (0 < *(short *)(lVar9 + 0x10))) &&
            ((cVar5 = FUN_180617850(lVar9 + 8), cVar5 == '\0' || (0 < *(short *)(lVar9 + 0x10)))))
           && ((uVar10 & 0x103) != 0x100)) {
          lVar7 = 0;
          iVar4 = (int)((*(longlong *)(lVar9 + 0xe0) - lVar2) / 0xa0);
          if (0 < iVar4) {
            pbVar6 = (byte *)(lVar2 + 0x50);
            do {
              if ((*pbVar6 & 0x40) != 0) {
                *(undefined1 *)((longlong)param_1 + 0xbc) = 1;
                break;
              }
              lVar7 = lVar7 + 1;
              pbVar6 = pbVar6 + 0xa0;
            } while (lVar7 < iVar4);
          }
        }
      }
      lVar8 = lVar8 + 0x2f8;
    } while (lVar8 < 0xed8);
  }
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x20000000;
  return (longlong)param_1 + 0xbc;
}




/* FUN_180699b90 @ 0x180699b90 */

void FUN_180699b90(undefined8 *param_1)

{
  if ((*(uint *)(param_1 + 1) >> 0x19 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(longlong *)*param_1 + 0x9b0);
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x2000000;
  }
  return;
}




/* FUN_180699bc0 @ 0x180699bc0 */

void FUN_180699bc0(undefined8 *param_1)

{
  if ((*(uint *)(param_1 + 1) >> 0x1a & 1) == 0) {
    *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)(*(longlong *)*param_1 + 0x9b4);
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x4000000;
  }
  return;
}




/* FUN_180699bf0 @ 0x180699bf0 */

longlong FUN_180699bf0(undefined8 *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int *piVar3;
  longlong *plVar4;
  
  uVar1 = *(uint *)(param_1 + 1);
  if ((uVar1 >> 0x17 & 1) != 0) {
    return (longlong)param_1 + 0xcc;
  }
  *(undefined1 *)((longlong)param_1 + 0xcc) = 0;
  if ((uVar1 & 0x20) == 0) {
    plVar4 = *(longlong **)(*(longlong *)(*(longlong *)*param_1 + 0xad8) + 0xee8);
    param_1[0x15] = plVar4;
    *(uint *)(param_1 + 1) = uVar1 | 0x20;
  }
  else {
    plVar4 = (longlong *)param_1[0x15];
  }
  if ((plVar4 != (longlong *)0x0) &&
     (uVar2 = *(ulonglong *)((longlong)(int)plVar4[0x1e] * 0xa0 + 0x50 + plVar4[0x1a]),
     (uVar2 >> 0x13 & 1) != 0)) {
    if ((uVar2 >> 8 & 1) == 0) {
      if ((*plVar4 != 0) && (0 < *(short *)(*plVar4 + 8))) goto LAB_180699cb0;
    }
    else if (*(short *)((longlong)plVar4 + 10) != 0) {
      *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x800000;
      return (longlong)param_1 + 0xcc;
    }
    piVar3 = (int *)FUN_1806999a0(param_1);
    if (0 < *piVar3) {
      *(undefined1 *)((longlong)param_1 + 0xcc) = 1;
    }
  }
LAB_180699cb0:
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x800000;
  return (longlong)param_1 + 0xcc;
}




/* FUN_180699ce0 @ 0x180699ce0 */

longlong FUN_180699ce0(undefined8 *param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 1) & 0x1000000) == 0) {
    iVar1 = *(int *)(*(longlong *)(*(longlong *)*param_1 + 0x588) + 0x24b8);
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50);
    }
    *(bool *)((longlong)param_1 + 0xcd) = iVar1 == 0x12;
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x1000000;
    return (longlong)param_1 + 0xcd;
  }
  return (longlong)param_1 + 0xcd;
}




/* FUN_180699d40 @ 0x180699d40 */

longlong FUN_180699d40(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x4000) == 0) {
    FUN_1806ba200();
    return param_1 + 0xcf;
  }
  return param_1 + 0xcf;
}




/* FUN_180699d80 @ 0x180699d80 */

undefined8 FUN_180699d80(undefined8 *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if ((*(uint *)(param_1 + 1) & 0x100000) == 0) {
    lVar1 = *(longlong *)(*(longlong *)(*(longlong *)*param_1 + 0xad8) + 0xef0);
    param_1[0x1a] = lVar1;
    if ((lVar1 != 0) &&
       ((*(int *)(lVar1 + 0x30) < 1 ||
        (((uVar2 = *(ulonglong *)
                    ((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar1 + 0xd0)),
          (uVar2 >> 9 & 1) != 0 && (*(short *)(lVar1 + 8) < 1)) || ((uVar2 >> 0x1c & 1) == 0)))))) {
      param_1[0x1a] = 0;
    }
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x100000;
    return param_1[0x1a];
  }
  return param_1[0x1a];
}




/* FUN_180699e10 @ 0x180699e10 */

longlong FUN_180699e10(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    FUN_1806b9260();
    return param_1 + 0xdc;
  }
  return param_1 + 0xdc;
}




/* FUN_180699e40 @ 0x180699e40 */

longlong FUN_180699e40(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    FUN_1806b9260();
    return param_1 + 0xdd;
  }
  return param_1 + 0xdd;
}




/* FUN_180699e70 @ 0x180699e70 */

longlong FUN_180699e70(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    FUN_1806b9260();
    return param_1 + 0xde;
  }
  return param_1 + 0xde;
}




/* FUN_180699ea0 @ 0x180699ea0 */

longlong FUN_180699ea0(longlong param_1)

{
  if ((*(byte *)(param_1 + 8) & 0x80) == 0) {
    FUN_1806b9260();
    return param_1 + 0xdf;
  }
  return param_1 + 0xdf;
}




/* FUN_180699ed0 @ 0x180699ed0 */

longlong FUN_180699ed0(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x100) == 0) {
    FUN_1806b99a0();
    return param_1 + 0xe4;
  }
  return param_1 + 0xe4;
}




/* FUN_180699f10 @ 0x180699f10 */

undefined8 FUN_180699f10(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x200) == 0) {
    FUN_1806b9b30();
    return *(undefined8 *)(param_1 + 0xe8);
  }
  return *(undefined8 *)(param_1 + 0xe8);
}




/* FUN_180699f50 @ 0x180699f50 */

undefined8 FUN_180699f50(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x200) == 0) {
    FUN_1806b9b30();
    return *(undefined8 *)(param_1 + 0xf0);
  }
  return *(undefined8 *)(param_1 + 0xf0);
}




/* FUN_180699f90 @ 0x180699f90 */

longlong FUN_180699f90(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x200) == 0) {
    FUN_1806b9b30();
    return param_1 + 0x100;
  }
  return param_1 + 0x100;
}




/* FUN_180699fd0 @ 0x180699fd0 */

undefined4 * FUN_180699fd0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(param_1 + 1);
  if ((uVar2 >> 10 & 1) == 0) {
    lVar1 = *param_1;
    if ((*(longlong *)(lVar1 + 0x2188) == 0) ||
       ((uVar3 = DAT_180b27698, 1 < *(int *)(lVar1 + 0x14f8) - 5U &&
        (((*(byte *)(lVar1 + 0x2114) & 1) == 0 || ((*(byte *)(lVar1 + 0x2110) & 1) == 0)))))) {
      if ((uVar2 >> 9 & 1) == 0) {
        FUN_1806b9b30(param_1);
        uVar2 = *(uint *)(param_1 + 1);
      }
      lVar1 = param_1[0x1d];
      uVar3 = DAT_180b27698;
      if (lVar1 != 0) {
        if ((uVar2 >> 9 & 1) == 0) {
          FUN_1806b9b30(param_1);
          lVar1 = param_1[0x1d];
          uVar2 = *(uint *)(param_1 + 1);
        }
        if ((*(uint *)(lVar1 + 0x564) & 0x4000) == 0) {
          uVar3 = 0;
        }
        else {
          if ((uVar2 >> 9 & 1) == 0) {
            FUN_1806b9b30(param_1);
            lVar1 = param_1[0x1d];
          }
          uVar3 = *(undefined4 *)(lVar1 + 0x9b0);
        }
      }
    }
    *(undefined4 *)((longlong)param_1 + 0x104) = uVar3;
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x400;
    return (undefined4 *)((longlong)param_1 + 0x104);
  }
  return (undefined4 *)((longlong)param_1 + 0x104);
}




/* FUN_18069a0b0 @ 0x18069a0b0 */

longlong * FUN_18069a0b0(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 1);
  if ((uVar3 >> 0xb & 1) != 0) {
    return param_1 + 0x21;
  }
  lVar1 = *param_1;
  if ((*(longlong *)(lVar1 + 0x2188) == 0) ||
     ((1 < *(int *)(lVar1 + 0x14f8) - 5U &&
      (((*(byte *)(lVar1 + 0x2114) & 1) == 0 || ((*(byte *)(lVar1 + 0x2110) & 1) == 0)))))) {
    if ((uVar3 >> 9 & 1) == 0) {
      FUN_1806b9b30();
      uVar3 = *(uint *)(param_1 + 1);
    }
    lVar1 = param_1[0x1d];
    if (lVar1 != 0) {
      if ((uVar3 >> 9 & 1) == 0) {
        FUN_1806b9b30(param_1);
        lVar1 = param_1[0x1d];
      }
      uVar2 = *(undefined4 *)(lVar1 + 0x21c);
      goto LAB_18069a12b;
    }
  }
  uVar2 = 0;
LAB_18069a12b:
  *(undefined4 *)(param_1 + 0x21) = uVar2;
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x800;
  return param_1 + 0x21;
}




/* FUN_18069a150 @ 0x18069a150 */

longlong FUN_18069a150(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x1000) == 0) {
    FUN_1806b9c50();
    return param_1 + 0x110;
  }
  return param_1 + 0x110;
}




/* FUN_18069a190 @ 0x18069a190 */

longlong FUN_18069a190(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x10000000) == 0) {
    FUN_1806ba4e0();
    return param_1 + 0x120;
  }
  return param_1 + 0x120;
}




/* FUN_18069a1d0 @ 0x18069a1d0 */

float FUN_18069a1d0(longlong *param_1)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  
  if (0.0 < *(float *)(param_1 + 0x448)) {
    return *(float *)(param_1 + 0x448);
  }
  lVar2 = *param_1;
  if (-1 < *(int *)(lVar2 + 0x55c)) {
    fVar3 = *(float *)(*(longlong *)
                        ((longlong)*(int *)(lVar2 + 0x55c) * 0xc60 + 0x2d70 + param_1[0x29b]) +
                      0x1d0);
    fVar1 = *(float *)(*(longlong *)(lVar2 + 0x20) + 0x1d0);
    if (fVar3 <= fVar1) {
      fVar3 = fVar1;
    }
    *(float *)(param_1 + 0x448) = fVar3;
    return fVar3;
  }
  fVar3 = *(float *)(*(longlong *)(lVar2 + 0x20) + 0x1d0);
  *(float *)(param_1 + 0x448) = fVar3;
  return fVar3;
}




/* agent_ai_set_ranged_mode_available @ 0x18069a240 */

void agent_ai_set_ranged_mode_available(longlong param_1,char param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  
  if (*(char *)(param_1 + 0x1ca8) != param_2) {
    puVar2 = &DAT_180b18f60;
    puVar1 = &DAT_180b18f60;
    if (param_2 != '\0') {
      puVar1 = &DAT_180b18f04;
    }
    if (*(char *)(param_1 + 0x1ca8) != '\0') {
      puVar2 = &DAT_180b18f04;
    }
    FUN_1805e6670(param_1,"%s | %s -> %s","Agent_ai::set_ranged_mode_available",puVar2,puVar1);
    *(char *)(param_1 + 0x1ca8) = param_2;
    if (param_2 == '\0') {
      *(undefined4 *)(param_1 + 0x1c84) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c8c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c94) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c9c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1ca4) = 0;
      *(undefined4 *)(param_1 + 0x2084) = 0;
      *(undefined1 *)(param_1 + 0x1cc0) = 0;
      *(undefined8 *)(param_1 + 0x1cb0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x1cb8)];
    }
    else if ((*(char *)(param_1 + 0x1cc0) == '\0') &&
            (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x1cb8)] -
                          *(longlong *)(param_1 + 0x1cb0)) * DAT_180b26804)) {
      if ((*(uint *)(param_1 + 0x2114) >> 0xb & 1) == 0) {
        FUN_1805e6890();
      }
      *(undefined4 *)(param_1 + 0x1c84) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c8c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c94) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c9c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1ca4) = 0;
      *(undefined4 *)(param_1 + 0x2084) = 0;
      *(undefined1 *)(param_1 + 0x1cc0) = 0;
      *(undefined8 *)(param_1 + 0x1cb0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x1cb8)];
      agent_ai_reset_simple_behavior_humanlike_delay(param_1);
      return;
    }
  }
  return;
}




/* FUN_18069a3c0 @ 0x18069a3c0 */

undefined8 * FUN_18069a3c0(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if ((*(uint *)(param_1 + 2) & 0x20) == 0) {
    lVar9 = *(longlong *)(*(longlong *)(*(longlong *)param_1[1] + 0xad8) + 0xee8);
    param_1[0x16] = lVar9;
    *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | 0x20;
  }
  else {
    lVar9 = param_1[0x16];
  }
  uVar1 = *(undefined4 *)(lVar9 + 0xa4);
  lVar8 = (longlong)*(int *)(lVar9 + 0xf0) * 0xa0;
  iVar3 = *(int *)(lVar8 + 0x70 + *(longlong *)(lVar9 + 0xd0));
  uVar5 = *(undefined8 *)(lVar8 + 0x50 + *(longlong *)(lVar9 + 0xd0));
  uVar6 = FUN_1806824b0(*param_1 + 0x28,9,lVar9,
                        *(undefined8 *)(*(longlong *)(*param_1 + 0xad8) + 0xef0),0,
                        *(int *)(lVar9 + 0xf0));
  uVar7 = *(uint *)(param_1 + 2);
  uVar4 = *(undefined4 *)(*(longlong *)(*param_1 + 0xad8) + 0xee0);
  if ((uVar7 >> 0xc & 1) == 0) {
    FUN_1806b9c50(param_1 + 1);
    uVar7 = *(uint *)(param_1 + 2);
  }
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x114);
  if ((uVar7 >> 0xc & 1) == 0) {
    FUN_1806b9c50(param_1 + 1);
  }
  *(int *)(param_2 + 3) = (int)param_1[0x23];
  *(undefined4 *)(param_2 + 2) = uVar1;
  *(float *)((longlong)param_2 + 0x14) = (float)iVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
  *param_2 = uVar5;
  param_2[1] = uVar6;
  *(undefined4 *)(param_2 + 4) = uVar4;
  return param_2;
}




/* FUN_18069a510 @ 0x18069a510 */

undefined1 FUN_18069a510(longlong *param_1)

{
  float *pfVar1;
  char cVar2;
  float fVar3;
  
  if ((*(uint *)(param_1 + 2) & 0x200) == 0) {
    FUN_1806b9b30(param_1 + 1);
  }
  if (param_1[0x1e] != 0) {
    if ((*(uint *)(param_1 + 2) & 0x200) == 0) {
      FUN_1806b9b30(param_1 + 1);
    }
    if ((char)param_1[0x21] == '\0') {
      if ((*(byte *)(param_1 + 2) & 1) == 0) {
        FUN_1806b7f80(param_1 + 1);
      }
      fVar3 = (float)FUN_1806bd0e0(param_1);
      if (*(float *)(param_1 + 0xd) <= fVar3) {
        pfVar1 = (float *)FUN_180699550(param_1 + 1);
        if ((DAT_180b26db4 < *pfVar1) && (*(int *)(*param_1 + 0x55c) < 0)) {
          cVar2 = FUN_18067c3b0(*param_1 + 0x28);
          if (cVar2 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}




/* FUN_18069a5c0 @ 0x18069a5c0 */

void FUN_18069a5c0(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if ((*(uint *)(param_1 + 0x10) & 0x20) == 0) {
    uVar1 = *(undefined8 *)(*(longlong *)(**(longlong **)(param_1 + 8) + 0xad8) + 0xee8);
    *(undefined8 *)(param_1 + 0xb0) = uVar1;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0xb0);
  }
  FUN_1806a0d60(param_1,param_2,*(undefined4 *)(param_2 + 0xf0),uVar1,param_3,1);
  return;
}




/* FUN_18069a620 @ 0x18069a620 */

ulonglong FUN_18069a620(longlong param_1)

{
  uint uVar1;
  ulonglong in_RAX;
  
  if (*(longlong *)(param_1 + 0x2188) != 0) {
    uVar1 = *(int *)(param_1 + 0x14f8) - 5;
    in_RAX = (ulonglong)uVar1;
    if ((uVar1 < 2) ||
       (((*(byte *)(param_1 + 0x2114) & 1) != 0 && ((*(byte *)(param_1 + 0x2110) & 1) != 0)))) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18069a650 @ 0x18069a650 */

ulonglong FUN_18069a650(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((uVar1 >> 0x1b & 1) == 0) {
    uVar3 = (ulonglong)(*(uint *)(**(longlong **)(param_1 + 8) + 0x55c) >> 0x1f) ^ 1;
    *(char *)(param_1 + 0x124) = (char)uVar3;
  }
  else {
    uVar3 = (ulonglong)*(byte *)(param_1 + 0x124);
  }
  if ((char)uVar3 == '\0') {
    if ((uVar1 & 0x20) == 0) {
      uVar3 = *(ulonglong *)(**(longlong **)(param_1 + 8) + 0xad8);
      *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(uVar3 + 0xee8);
      *(uint *)(param_1 + 0x10) = uVar1 | 0x20;
    }
    lVar2 = *(longlong *)(param_1 + 0xb0);
    if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x30))) {
      lVar4 = (longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + *(longlong *)(lVar2 + 0xd0);
      uVar3 = *(ulonglong *)(lVar4 + 0x50);
      if ((((uVar3 >> 9 & 1) == 0) || (0 < *(short *)(lVar2 + 8))) &&
         (((uVar3 & 0x40) != 0 &&
          (uVar3 = DAT_180da4ce0,
          (*(byte *)((longlong)*(int *)(lVar4 + 100) * 0x170 + 0x140 + DAT_180da4ce0) & 0x10) != 0))
         )) {
        return CONCAT71((int7)(DAT_180da4ce0 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}




/* FUN_18069a720 @ 0x18069a720 */

ulonglong FUN_18069a720(longlong param_1)

{
  uint uVar1;
  ulonglong in_RAX;
  
  if ((*(int *)(param_1 + 0x1800) != 0) &&
     (in_RAX = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x17e8)] - *(longlong *)(param_1 + 0x17e0),
     0.0 <= (float)(longlong)in_RAX * DAT_180b26804)) {
    uVar1 = *(uint *)(param_1 + 0x1804);
    in_RAX = (ulonglong)uVar1;
    if ((uVar1 < 10) && ((0x241U >> (uVar1 & 0x1f) & 1) != 0)) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18069a780 @ 0x18069a780 */

ulonglong FUN_18069a780(longlong param_1)

{
  uint uVar1;
  ulonglong in_RAX;
  
  if ((*(int *)(param_1 + 0x1800) != 0) &&
     (in_RAX = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x17e8)] - *(longlong *)(param_1 + 0x17e0),
     DAT_180b27760 <= (float)(longlong)in_RAX * DAT_180b26804)) {
    uVar1 = *(uint *)(param_1 + 0x1804);
    in_RAX = (ulonglong)uVar1;
    if ((uVar1 < 10) && ((0x241U >> (uVar1 & 0x1f) & 1) != 0)) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18069a7e0 @ 0x18069a7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18069a7e0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  ulonglong in_RAX;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  undefined8 local_res8;
  longlong *local_78;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_60;
  int local_5c;
  undefined8 local_58;
  float local_50;
  
  if ((*(byte *)(param_1 + 2) & 0x80) == 0) {
    in_RAX = FUN_1806b9260(param_1 + 1);
  }
  if (*(char *)((longlong)param_1 + 0xe4) == '\0') {
    if ((*(byte *)(param_1 + 2) & 0x80) == 0) {
      in_RAX = FUN_1806b9260(param_1 + 1);
    }
    if (*(char *)((longlong)param_1 + 0xe5) == '\0') {
      lVar3 = *param_1;
      if (*(int *)(lVar3 + 0x82c) != 0) {
        return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
      }
      local_res8 = *(undefined8 *)(*(longlong *)(lVar3 + 0x20) + 0xc);
      fVar12 = (float)FUN_18069a1d0(param_1);
      fVar12 = fVar12 * _DAT_180b27224;
      lVar3 = param_1[0x29b];
      local_58 = 0;
      local_78 = (longlong *)0x0;
      fVar13 = fVar12;
      if (DAT_180b27290 <= fVar12) {
        fVar13 = DAT_180b27290;
      }
      FUN_1805d4890(lVar3 + 0x1184378,&local_res8,fVar13,&local_78);
      fVar13 = DAT_180b26f2c;
      if (local_78 != (longlong *)0x0) {
        lVar4 = *param_1;
        iVar1 = *(int *)(lVar4 + 0x10);
        uVar16 = DAT_180b28950;
        do {
          lVar5 = *local_78;
          if ((((*(int *)(lVar5 + 0x10) != iVar1) && ((*(uint *)(lVar5 + 0x564) & 0x800) != 0)) &&
              (*(int *)(lVar5 + 0x560) == 1)) &&
             ((cVar7 = FUN_1805e6bf0(lVar4,lVar5), cVar7 != '\0' && (0 < *(int *)(lVar5 + 0x82c)))))
          {
            lVar5 = *(longlong *)(lVar5 + 0x20);
            lVar6 = *(longlong *)(lVar4 + 0x20);
            if (((float)((uint)(*(float *)(lVar5 + 0x14) - *(float *)(lVar6 + 0x14)) & uVar16) <
                 fVar13) &&
               (fVar14 = *(float *)(lVar6 + 0xc) - *(float *)(lVar5 + 0xc),
               fVar15 = *(float *)(lVar6 + 0x10) - *(float *)(lVar5 + 0x10),
               fVar14 * fVar14 + fVar15 * fVar15 < fVar12 * fVar12)) {
              return CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
            }
          }
          cVar7 = FUN_1805da4e0(lVar3 + 0x1184378,&local_78);
          if (cVar7 != '\0') {
            iVar11 = iStack_6c;
            iVar10 = local_70;
            do {
              fVar14 = local_58._4_4_ - *(float *)((longlong)local_78 + 0xc);
              if (((float)local_58 - *(float *)(local_78 + 1)) *
                  ((float)local_58 - *(float *)(local_78 + 1)) + fVar14 * fVar14 <= local_50) break;
              local_78 = (longlong *)local_78[3];
              while (local_78 == (longlong *)0x0) {
                if (iVar10 == local_60) {
                  if (iVar11 == local_5c) break;
                  iVar11 = iVar11 + 1;
                  iVar10 = local_68;
                  iStack_6c = iVar11;
                }
                else {
                  iVar10 = iVar10 + 1;
                }
                iVar2 = *(int *)(lVar3 + 0x1184378);
                iVar8 = iVar10 % iVar2;
                if (iVar8 < 0) {
                  iVar8 = iVar8 + iVar2;
                }
                iVar9 = iStack_6c % *(int *)(lVar3 + 0x118437c);
                if (iVar9 < 0) {
                  iVar9 = iVar9 + *(int *)(lVar3 + 0x118437c);
                }
                local_res8 = CONCAT44(iVar9,iVar8);
                local_70 = iVar10;
                local_78 = *(longlong **)
                            ((longlong)(iVar9 * iVar2 + iVar8) * 9 +
                            *(longlong *)(lVar3 + 0x1184380));
              }
            } while (local_78 != (longlong *)0x0);
          }
        } while (local_78 != (longlong *)0x0);
      }
      return 0;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18069aae0 @ 0x18069aae0 */

bool FUN_18069aae0(longlong param_1)

{
  ulonglong uVar1;
  int *piVar2;
  longlong *plVar3;
  
  if ((*(uint *)(param_1 + 0x10) & 0x20) == 0) {
    plVar3 = *(longlong **)(*(longlong *)(**(longlong **)(param_1 + 8) + 0xad8) + 0xee8);
    *(longlong **)(param_1 + 0xb0) = plVar3;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  else {
    plVar3 = *(longlong **)(param_1 + 0xb0);
  }
  if (((((plVar3 != (longlong *)0x0) && (0 < (int)plVar3[6])) &&
       ((uVar1 = *(ulonglong *)((longlong)(int)plVar3[0x1e] * 0xa0 + 0x50 + plVar3[0x1a]),
        (uVar1 >> 9 & 1) == 0 || (0 < (short)plVar3[1])))) && (((byte)uVar1 >> 1 & 1) != 0)) &&
     ((*plVar3 == 0 || (*(short *)(*plVar3 + 8) == 0)))) {
    piVar2 = (int *)FUN_1806999a0((undefined8 *)(param_1 + 8));
    return 0 < *piVar2;
  }
  return false;
}




/* FUN_18069aba0 @ 0x18069aba0 */

undefined8 FUN_18069aba0(longlong *param_1,float param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  char cVar8;
  byte bVar9;
  undefined8 uVar10;
  longlong lVar11;
  float *pfVar12;
  
  if ((*(uint *)(param_1 + 0x422) >> 8 & 1) != 0) {
    return 0;
  }
  lVar11 = *param_1;
  if ((*(uint *)(lVar11 + 0x564) & 0x4008) != 0x4008) {
    return 0;
  }
  if ((*(byte *)((longlong)param_1 + 0x14d4) & 0x20) != 0) {
    return 0;
  }
  if ((*(ushort *)(*(longlong *)(lVar11 + 0x8f8) + 0x5aa) & 0x400) != 0) {
    return 0;
  }
  cVar8 = FUN_1806b6af0(param_1);
  if (cVar8 != '\0') {
    uVar10 = FUN_1806b6b40(param_1);
    cVar8 = FUN_1805e6ad0(lVar11,uVar10);
    if (cVar8 == '\0') {
      return 0;
    }
  }
  if (((*(int *)(*(longlong *)(lVar11 + 0xad8) + 0xee0) == 4) &&
      (lVar11 = FUN_180699960(param_1 + 1),
      (*(byte *)((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar11 + 0xd0)) &
      0x10) != 0)) && ((*(byte *)((longlong)param_1 + 0x14d4) & 0x70) != 0)) {
    return 0;
  }
  lVar11 = FUN_180699960(param_1 + 1);
  if ((lVar11 == 0) || (*(int *)(lVar11 + 0x30) < 1)) {
LAB_18069ad1a:
    bVar4 = false;
LAB_18069ad1d:
    bVar5 = false;
    bVar6 = false;
    if (!bVar4) goto LAB_18069aef3;
  }
  else {
    uVar2 = *(ulonglong *)
             ((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar11 + 0xd0));
    if (((uVar2 >> 9 & 1) != 0) && (*(short *)(lVar11 + 8) < 1)) goto LAB_18069ad1a;
    iVar1 = (int)param_1[0x29f];
    bVar4 = true;
    if (((((iVar1 == 1) || (iVar1 == 3)) ||
         ((iVar1 == 5 || (*(int *)((longlong)param_1 + 0x2204) == 1)))) && ((uVar2 & 1) == 0)) ||
       (((((iVar1 - 2U & 0xfffffff9) == 0 && (iVar1 != 8)) &&
         (*(int *)((longlong)param_1 + 0x2204) == 0)) && (((byte)uVar2 >> 1 & 1) == 0))))
    goto LAB_18069ad1d;
    bVar5 = true;
  }
  if ((*(int *)(*(longlong *)(*param_1 + 0xad8) + 0xee0) == (int)param_1[0x449]) ||
     (bVar6 = false, (int)param_1[0x449] == -2)) {
    iVar1 = (int)param_1[0x44a];
    if (iVar1 == -1) {
      iVar1 = *(int *)(lVar11 + 0xf0);
    }
    lVar3 = *(longlong *)(lVar11 + 0xd0);
    bVar6 = false;
    if (((iVar1 < (int)((*(longlong *)(lVar11 + 0xd8) - lVar3) / 0xa0)) &&
        ((*(byte *)((longlong)*(int *)((longlong)iVar1 * 0xa0 + 100 + lVar3) * 0x170 + 0x140 +
                   DAT_180da4ce0) & 0x10) != 0)) &&
       (cVar8 = FUN_1806ae850(param_1,lVar11,iVar1,
                              *(byte *)((longlong)
                                        *(int *)((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 100 +
                                                lVar3) * 0x170 + 0x140 + DAT_180da4ce0) >> 4 & 1),
       cVar8 == '\0')) {
      bVar6 = true;
    }
  }
  if (!bVar5) {
    return 1;
  }
  cVar8 = FUN_1806b6af0(param_1);
  fVar7 = DAT_180b2704c;
  bVar5 = true;
  if ((cVar8 != '\0') && (!bVar6)) {
    if (((*(byte *)((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar11 + 0xd0))
         & 1) != 0) &&
       ((pfVar12 = (float *)FUN_180699b90(param_1 + 1), *pfVar12 * DAT_180b26d34 < param_2 &&
        (pfVar12 = (float *)FUN_180699930(param_1 + 1), *pfVar12 <= fVar7 && fVar7 != *pfVar12)))) {
      return 0;
    }
    if ((*(uint *)(param_1 + 2) & 0x8000000) == 0) {
      bVar9 = (byte)((uint)*(undefined4 *)(*(longlong *)param_1[1] + 0x55c) >> 0x1f) ^ 1;
      *(byte *)((longlong)param_1 + 0x124) = bVar9;
    }
    else {
      bVar9 = *(byte *)((longlong)param_1 + 0x124);
    }
    if (((bVar9 != 0) &&
        (*(float *)(*(longlong *)(*param_1 + 0x20) + 0x84) * DAT_180b26ad8 <
         *(float *)(*(longlong *)(*param_1 + 0x20) + 0x28))) &&
       (pfVar12 = (float *)FUN_180699930(param_1 + 1), *pfVar12 <= fVar7 && fVar7 != *pfVar12)) {
      return 0;
    }
  }
LAB_18069aef3:
  fVar7 = DAT_180b271b8;
  if (((bVar5) && (!bVar6)) &&
     ((((float)((&DAT_180d9d9c0)[(int)param_1[0x2ff]] - param_1[0x2fe]) * DAT_180b26804 <
        DAT_180b271b8 &&
       ((pfVar12 = (float *)FUN_180699930(param_1 + 1), fVar7 < *pfVar12 &&
        (lVar11 = *(longlong *)(*(longlong *)(*param_1 + 0xad8) + 0xef0), lVar11 != 0)))) &&
      ((*(uint *)(*(longlong *)(lVar11 + 0xd0) +
                 ((longlong)*(int *)(lVar11 + 0xf0) * 0x28 + 0x14) * 4) >> 0x1c & 1) != 0)))) {
    return 0;
  }
  return 1;
}




/* FUN_18069afa0 @ 0x18069afa0 */

void FUN_18069afa0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = *param_2;
  fVar5 = (float)((&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x14d8) + 0x10448c0)] -
                 *(longlong *)(*(longlong *)(param_1 + 0x14d8) + 0x10448b8)) * DAT_180b26804;
  iVar2 = FUN_1806a3000(param_1,iVar1);
  param_2[3] = (int)fVar5;
  param_2[2] = iVar2;
  if ((iVar2 - 1U < 2) || ((iVar2 == 4 && (*(int *)(param_1 + 0x14f8) == 2)))) {
    iVar2 = *(int *)(param_1 + 0x1c80);
    iVar4 = 0;
    if (0 < iVar2) {
      piVar3 = (int *)(param_1 + 0x1c00);
      do {
        if (*piVar3 == iVar1) break;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 2;
      } while (iVar4 < iVar2);
      if (0xf < iVar4) {
        return;
      }
    }
    if (iVar4 == iVar2) {
      *(int *)(param_1 + 0x1c80) = iVar2 + 1;
    }
    *(float *)(param_1 + 0x1c04 + (longlong)iVar4 * 8) = fVar5 + DAT_180b2721c;
    *(int *)(param_1 + 0x1c00 + (longlong)iVar4 * 8) = iVar1;
  }
  return;
}




/* FUN_18069b080 @ 0x18069b080 */

undefined8 FUN_18069b080(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  
  if ((((*(int *)(param_1 + 0x14f8) - 1U & 0xfffffff9) == 0) && (*(int *)(param_1 + 0x14f8) != 7))
     || (*(int *)(param_1 + 0x2204) == 1)) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x10) & 0x20) == 0) {
    lVar3 = *(longlong *)(*(longlong *)(**(longlong **)(param_1 + 8) + 0xad8) + 0xee8);
    *(longlong *)(param_1 + 0xb0) = lVar3;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0xb0);
  }
  if (((((lVar3 != 0) && (0 < *(int *)(lVar3 + 0x30))) &&
       ((uVar1 = *(ulonglong *)
                  ((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar3 + 0xd0)),
        (uVar1 >> 9 & 1) == 0 || (0 < *(short *)(lVar3 + 8))))) &&
      ((((byte)uVar1 >> 1 & 1) != 0 && (-1 < *(int *)(param_1 + 0x1520))))) &&
     (cVar2 = FUN_1806ab780(param_1,*(longlong *)(param_1 + 0x14d8) + 0x2d50 +
                                    (longlong)*(int *)(param_1 + 0x1520) * 0xc60), cVar2 != '\0')) {
    return 1;
  }
  return 0;
}




/* FUN_18069b160 @ 0x18069b160 */

undefined8 FUN_18069b160(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  
  if ((((*(int *)(param_1 + 0x14f8) - 2U & 0xfffffff9) != 0) || (*(int *)(param_1 + 0x14f8) == 8))
     || (*(int *)(param_1 + 0x2204) != 0)) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x10) & 0x20) == 0) {
    lVar3 = *(longlong *)(*(longlong *)(**(longlong **)(param_1 + 8) + 0xad8) + 0xee8);
    *(longlong *)(param_1 + 0xb0) = lVar3;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0xb0);
  }
  if (((((lVar3 != 0) && (0 < *(int *)(lVar3 + 0x30))) &&
       ((uVar1 = *(ulonglong *)
                  ((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar3 + 0xd0)),
        (uVar1 >> 9 & 1) == 0 || (0 < *(short *)(lVar3 + 8))))) &&
      ((((byte)uVar1 >> 1 & 1) != 0 && (-1 < *(int *)(param_1 + 0x1520))))) &&
     (cVar2 = FUN_1806ab780(param_1,*(longlong *)(param_1 + 0x14d8) + 0x2d50 +
                                    (longlong)*(int *)(param_1 + 0x1520) * 0xc60), cVar2 != '\0')) {
    return 0;
  }
  return 1;
}




/* FUN_18069b250 @ 0x18069b250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18069b250(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  
  uVar9 = 0xfffffffffffffffe;
  *param_1 = param_2;
  param_1[1] = param_1;
  param_1[0xc] = 0;
  *(undefined8 *)((longlong)param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xbf800000;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  FUN_180698f80(param_1 + 0x30,param_1,param_3,param_4,0xfffffffffffffffe);
  param_1[0x270] = param_1;
  *(undefined4 *)((longlong)param_1 + 0x138c) = 0;
  param_1[0x272] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x273) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x278) = 0x41c64e6d;
  *(undefined4 *)(param_1 + 0x27a) = 1;
  uVar11 = DAT_180d9d9c8;
  param_1[0x279] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x27c) = 1;
  param_1[0x27b] = uVar11;
  *(undefined4 *)(param_1 + 0x27f) = 1;
  param_1[0x27e] = uVar11;
  param_1[0x284] = 0;
  param_1[0x285] = 0;
  param_1[0x286] = 0;
  uVar10 = _DAT_180ae2668;
  param_1[0x287] = _DAT_180ae2660;
  param_1[0x288] = uVar10;
  uVar10 = _DAT_180ae2668;
  param_1[0x289] = _DAT_180ae2660;
  param_1[0x28a] = uVar10;
  param_1[0x28b] = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x290) = 1;
  param_1[0x28f] = uVar11;
  *(undefined4 *)(param_1 + 0x293) = 1;
  param_1[0x292] = uVar11;
  *(undefined4 *)(param_1 + 0x296) = 1;
  param_1[0x295] = uVar11;
  *(undefined4 *)(param_1 + 0x299) = 1;
  param_1[0x298] = uVar11;
  *(undefined4 *)(param_1 + 0x29d) = 1;
  param_1[0x29c] = uVar11;
  *(undefined4 *)(param_1 + 0x2a3) = 1;
  param_1[0x2a2] = uVar11;
  param_1[0x2a5] = 0;
  param_1[0x2a6] = 0;
  param_1[0x2a7] = 0;
  uVar10 = _DAT_180ae2668;
  param_1[0x2a8] = _DAT_180ae2660;
  param_1[0x2a9] = uVar10;
  uVar10 = _DAT_180ae2668;
  param_1[0x2aa] = _DAT_180ae2660;
  param_1[0x2ab] = uVar10;
  param_1[0x2ac] = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0x2ad) = 0;
  param_1[0x2ae] = 0;
  param_1[0x2af] = 0;
  param_1[0x2b0] = 0;
  uVar17 = DAT_180b08a78;
  uVar14 = _UNK_180b00a88;
  uVar13 = _DAT_180b00a80;
  uVar16 = _DAT_180ae2668;
  uVar15 = _DAT_180ae2660;
  uVar10 = 0;
  uVar11 = 0;
  uVar12 = 0;
  uVar18 = 0;
  param_1[0x2a5] = 0;
  param_1[0x2a6] = 0;
  param_1[0x2a7] = 0;
  param_1[0x2a8] = uVar13;
  param_1[0x2a9] = uVar14;
  param_1[0x2aa] = uVar15;
  param_1[0x2ab] = uVar16;
  param_1[0x2ac] = uVar17;
  *(undefined4 *)(param_1 + 0x2ad) = 0;
  param_1[0x2ae] = DAT_180b08a78;
  param_1[0x2af] = DAT_180b08a78;
  param_1[0x2b0] = DAT_180b08a78;
  param_1[0x2b1] = 0;
  uVar3 = _UNK_180b00a88;
  param_1[0x2b2] = _DAT_180b00a80;
  param_1[0x2b3] = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x15ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15cc) = 0;
  param_1[0x2c1] = 0;
  param_1[0x2c0] = 0;
  param_1[0x2c1] = PTR_180ae1378;
  param_1[699] = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 700) = 0;
  fVar8 = atan2f(DAT_180b275a8,DAT_180b26e1c);
  *(float *)(param_1 + 0x2bd) = fVar8;
  *(undefined1 *)(param_1 + 0x2c2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15f4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x15fc) = 0xffffffff;
  plVar2 = param_1 + 0x2c3;
  memset(plVar2,0,0x58);
  *plVar2 = 0;
  param_1[0x2c5] = 0;
  param_1[0x2c6] = 0;
  param_1[0x2c7] = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = 0;
  *(undefined4 *)(param_1 + 0x2cd) = 3;
  param_1[0x2c4] = 8;
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x2cd),param_4,uVar9,uVar10,
                        uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18);
  *plVar2 = lVar4;
  plVar1 = (longlong *)(lVar4 + (param_1[0x2c4] - 1 >> 1) * 8);
  plVar2 = plVar1;
  for (uVar5 = (ulonglong)(plVar1 <= plVar1 + 1); uVar5 != 0; uVar5 = uVar5 - 1) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x120,*(undefined1 *)(param_1 + 0x2cd),param_4,uVar9,uVar10,
                          uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18);
    *plVar2 = lVar4;
    plVar2 = plVar2 + 1;
  }
  param_1[0x2c8] = plVar1;
  lVar4 = *plVar1;
  param_1[0x2c6] = lVar4;
  param_1[0x2c7] = lVar4 + 0x120;
  param_1[0x2c5] = param_1[0x2c6];
  param_1[0x2cc] = plVar1;
  lVar4 = *plVar1;
  param_1[0x2ca] = lVar4;
  param_1[0x2cb] = lVar4 + 0x120;
  param_1[0x2c9] = param_1[0x2ca];
  *(undefined4 *)(param_1 + 0x2ec) = 1;
  uVar9 = DAT_180d9d9c8;
  param_1[0x2eb] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x2ee) = 1;
  param_1[0x2ed] = uVar9;
  *(undefined4 *)(param_1 + 0x2f0) = 1;
  param_1[0x2ef] = uVar9;
  *(undefined4 *)(param_1 + 0x2f2) = 1;
  param_1[0x2f1] = uVar9;
  *(undefined8 *)((longlong)param_1 + 0x17ac) = 0;
  *(undefined4 *)(param_1 + 0x2f9) = 1;
  param_1[0x2f8] = uVar9;
  *(undefined4 *)(param_1 + 0x2fb) = 1;
  param_1[0x2fa] = uVar9;
  *(undefined4 *)(param_1 + 0x2fd) = 1;
  param_1[0x2fc] = uVar9;
  *(undefined4 *)(param_1 + 0x2ff) = 1;
  param_1[0x2fe] = uVar9;
  *(undefined4 *)(param_1 + 0x303) = 1;
  param_1[0x302] = uVar9;
  lVar4 = (longlong)param_1 + 0x1824;
  lVar7 = 0x10;
  lVar6 = 0x10;
  do {
    FUN_180698f20(lVar4);
    lVar4 = lVar4 + 0x3c;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *(undefined4 *)(param_1 + 0x37f) = 1;
  uVar9 = DAT_180d9d9c8;
  param_1[0x37e] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x397) = 1;
  param_1[0x396] = uVar9;
  lVar4 = (longlong)param_1 + 0x1cc4;
  do {
    FUN_180698f50(lVar4);
    lVar4 = lVar4 + 0x3c;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined4 *)(param_1 + 0x421) = 0;
  param_1[0x417] = 0;
  param_1[0x418] = 0;
  param_1[0x419] = 0;
  param_1[0x41a] = 0;
  param_1[0x41b] = 0;
  param_1[0x41c] = 0;
  param_1[0x41d] = 0;
  param_1[0x41e] = 0;
  param_1[0x41f] = 0;
  param_1[0x420] = 0;
  param_1[0x426] = 0;
  param_1[0x427] = 0;
  param_1[0x428] = 0;
  uVar9 = _DAT_180ae2668;
  param_1[0x429] = _DAT_180ae2660;
  param_1[0x42a] = uVar9;
  uVar9 = _DAT_180ae2668;
  param_1[0x42b] = _DAT_180ae2660;
  param_1[0x42c] = uVar9;
  param_1[0x42d] = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0x42e) = 0;
  param_1[0x431] = 0;
  param_1[0x437] = 0;
  param_1[0x438] = 0;
  param_1[0x439] = 0;
  *(undefined4 *)(param_1 + 0x43a) = 3;
  *(undefined4 *)(param_1 + 0x442) = 1;
  param_1[0x441] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x44e) = 1;
  *(undefined8 *)((longlong)param_1 + 0x228c) = 0;
  *(undefined4 *)(param_1 + 0x449) = 0xfffffffe;
  *(undefined8 *)((longlong)param_1 + 0x224c) = 0xfffffffffffffffe;
  *(undefined1 *)(param_1 + 1099) = 0;
  param_1[0x44d] = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x44e)];
  *(undefined4 *)(param_1 + 0x44f) = 0;
  *(undefined1 *)(param_1 + 0x450) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2294) = 0;
  *(undefined1 *)(param_1 + 0x453) = 0;
  *(undefined4 *)((longlong)param_1 + 0x229c) = 0xc0000000;
  *(undefined2 *)((longlong)param_1 + 0x22a1) = 0;
  return param_1;
}




/* FUN_18069b8c0 @ 0x18069b8c0 */

void FUN_18069b8c0(void)

{
  FUN_1806bdd20();
  return;
}




/* FUN_18069b8e0 @ 0x18069b8e0 */

void FUN_18069b8e0(void)

{
  FUN_1806bdd20();
  return;
}




/* FUN_18069b900 @ 0x18069b900 */

void FUN_18069b900(void)

{
  FUN_1806bdd20();
  return;
}




/* agent_ai_set_ranged_mode_available_2 @ 0x18069b920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void agent_ai_set_ranged_mode_available_2(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  undefined8 local_res8;
  
  param_1[0x29b] = *(longlong *)(*param_1 + 0xab8);
  *(undefined4 *)(param_1 + 0x29e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x180c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x13ec) = 1;
  *(undefined4 *)(param_1 + 0x27d) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x297) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x294) = 0x3e800000;
  *(undefined4 *)(param_1 + 0x291) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x14bc) = 0x3e4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x14a4) = 0x3e800000;
  *(undefined4 *)((longlong)param_1 + 0x148c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x43f) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x21fc) = 0x7149f2ca;
  param_1[0x298] = (&DAT_180d9d9c0)[(int)param_1[0x299]];
  param_1[0x279] = (&DAT_180d9d9c0)[(int)param_1[0x27a]];
  param_1[0x27b] = (&DAT_180d9d9c0)[(int)param_1[0x27c]];
  param_1[0x292] = (&DAT_180d9d9c0)[(int)param_1[0x293]];
  param_1[0x295] = (&DAT_180d9d9c0)[(int)param_1[0x296]];
  param_1[0x28f] = (&DAT_180d9d9c0)[(int)param_1[0x290]];
  param_1[0x2f8] = (&DAT_180d9d9c0)[(int)param_1[0x2f9]];
  param_1[0x2fa] = (&DAT_180d9d9c0)[(int)param_1[0x2fb]];
  param_1[0x2eb] = (&DAT_180d9d9c0)[(int)param_1[0x2ec]];
  param_1[0x2ed] = (&DAT_180d9d9c0)[(int)param_1[0x2ee]];
  param_1[0x2ef] = (&DAT_180d9d9c0)[(int)param_1[0x2f0]];
  param_1[0x2f1] = (&DAT_180d9d9c0)[(int)param_1[0x2f2]];
  *(undefined8 *)((longlong)param_1 + 0x174c) = 0;
  param_1[0x2fe] = (&DAT_180d9d9c0)[(int)param_1[0x2ff]] - (longlong)_DAT_180b27574;
  *(undefined4 *)(param_1 + 0x300) = 0;
  param_1[0x2fc] = (&DAT_180d9d9c0)[(int)param_1[0x2fd]] - (longlong)_DAT_180b277d8;
  param_1[0x29c] = (&DAT_180d9d9c0)[(int)param_1[0x29d]];
  param_1[0x441] = (&DAT_180d9d9c0)[(int)param_1[0x442]];
  lVar2 = _DAT_180ae2668;
  param_1[0x443] = _DAT_180ae2660;
  param_1[0x444] = lVar2;
  *(undefined2 *)(param_1 + 0x445) = 0;
  *(undefined1 *)((longlong)param_1 + 0x222a) = 1;
  *(undefined4 *)((longlong)param_1 + 0x14d4) = 0;
  param_1[0x29f] = 7;
  *(undefined4 *)(param_1 + 0x2a0) = 0x3c23d70a;
  param_1[0x2f4] = -1;
  *(undefined4 *)(param_1 + 0x28e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1474) = 0xfffe7960;
  *(undefined8 *)((longlong)param_1 + 0x1504) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x2a4) = 0xffffffff;
  param_1[0x2a2] = (&DAT_180d9d9c0)[(int)param_1[0x2a3]];
  *(undefined4 *)(param_1 + 0x2f5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1804) = 0;
  local_res8._4_4_ = (float)((ulonglong)*(undefined8 *)(*param_1 + 0x474) >> 0x20);
  local_res8._0_4_ = (float)*(undefined8 *)(*param_1 + 0x474);
  fVar11 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
  auVar10 = rsqrtss(ZEXT416((uint)((float)local_res8 * (float)local_res8)),ZEXT416((uint)fVar11));
  fVar12 = auVar10._0_4_;
  fVar12 = _DAT_180b27fa0 * fVar12 * (_DAT_180b28510 - fVar11 * fVar12 * fVar12);
  local_res8._0_4_ = (float)local_res8 * fVar12;
  local_res8._4_4_ = local_res8._4_4_ * fVar12;
  param_1[0x2c0] = 0;
  param_1[0x2c1] = (longlong)PTR_180ae1378;
  param_1[699] = local_res8;
  *(undefined4 *)(param_1 + 700) = 0;
  fVar12 = atan2f((float)((uint)(float)local_res8 ^ DAT_180b28980),local_res8._4_4_);
  *(float *)(param_1 + 0x2bd) = fVar12;
  *(undefined1 *)(param_1 + 0x2c2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15f4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x15fc) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1614) = 0;
  param_1[0x422] = 0;
  param_1[0x423] = 0;
  lVar2 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
  param_1[0x424] = CONCAT44(DAT_180b00a84,DAT_180b00a80);
  param_1[0x425] = lVar2;
  lVar8 = DAT_180b08a78;
  uVar7 = _UNK_180b00a8c;
  uVar6 = _UNK_180b00a88;
  uVar5 = DAT_180b00a84;
  uVar4 = DAT_180b00a80;
  lVar3 = _DAT_180ae2668;
  lVar2 = _DAT_180ae2660;
  param_1[0x426] = 0;
  param_1[0x427] = 0;
  param_1[0x428] = 0;
  *(undefined4 *)(param_1 + 0x429) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x214c) = uVar5;
  *(undefined4 *)(param_1 + 0x42a) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x2154) = uVar7;
  param_1[0x42b] = lVar2;
  param_1[0x42c] = lVar3;
  param_1[0x42d] = lVar8;
  *(undefined4 *)(param_1 + 0x42e) = 0;
  *(undefined1 *)(param_1 + 0x42f) = 0;
  *(undefined4 *)(param_1 + 0x430) = 0;
  plVar1 = (longlong *)param_1[0x431];
  param_1[0x431] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar2 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
  param_1[0x432] = CONCAT44(DAT_180b00a84,DAT_180b00a80);
  param_1[0x433] = lVar2;
  uVar6 = _UNK_180b00a8c;
  uVar5 = _UNK_180b00a88;
  uVar4 = DAT_180b00a84;
  *(undefined4 *)(param_1 + 0x434) = DAT_180b00a80;
  *(undefined4 *)((longlong)param_1 + 0x21a4) = uVar4;
  *(undefined4 *)(param_1 + 0x435) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x21ac) = uVar6;
  *(undefined4 *)(param_1 + 0x436) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x43e) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x301) = 5;
  FUN_1806bd800(param_1 + 0x302);
  FUN_1806bd320(param_1 + 0x396);
  *(undefined4 *)(param_1 + 0x421) = 0;
  param_1[0x417] = 0;
  param_1[0x418] = 0;
  param_1[0x419] = 0;
  param_1[0x41a] = 0;
  param_1[0x41b] = 0;
  param_1[0x41c] = 0;
  param_1[0x41d] = 0;
  param_1[0x41e] = 0;
  param_1[0x41f] = 0;
  param_1[0x420] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c84) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1c8c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1c94) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1c9c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1ca4) = 0;
  *(undefined4 *)(param_1 + 0x413) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x21f4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2244) = 0;
  param_1[0x440] = 0;
  if ((int)param_1[0x412] != 0) {
    *(undefined4 *)(param_1 + 0x412) = 0;
    agent_ai_reset_simple_behavior_humanlike_delay(param_1);
  }
  *(undefined4 *)((longlong)param_1 + 0x2094) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x209c) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined1 *)(param_1 + 0x2b4) = 0;
  *(undefined4 *)(param_1 + 0x2b5) = 0;
  *(longlong *)((longlong)param_1 + 0x15ac) = DAT_180b08a78;
  *(longlong *)((longlong)param_1 + 0x15cc) = DAT_180b08a78;
  *(undefined8 *)((longlong)param_1 + 0x15c4) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x15bc) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x15b4) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x15a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x43b) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0xbf800000;
  FUN_1806cd0b0(param_1 + 0x30,*(undefined8 *)(param_1[0x29b] + 0x18));
  uVar9 = _UNK_180b28698;
  *(undefined8 *)((longlong)param_1 + 0x138c) = _DAT_180b28690;
  *(undefined8 *)((longlong)param_1 + 0x1394) = uVar9;
  *(undefined4 *)(param_1 + 0x271) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x26f) = 0;
  *(undefined1 *)((longlong)param_1 + 0x13ac) = 0;
  param_1[0x276] = 0;
  param_1[0x277] = 0;
  random_seed_generate(param_1 + 0x278);
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xbf800000;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  uVar9 = _UNK_180b28888;
  *(undefined8 *)((longlong)param_1 + 0x222c) = _DAT_180b28880;
  *(undefined8 *)((longlong)param_1 + 0x2234) = uVar9;
  *(undefined1 *)((longlong)param_1 + 0x223c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x17b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x29a) = 0;
  *(undefined1 *)((longlong)param_1 + 0x13ee) = 0;
  *(undefined4 *)(param_1 + 0x2ce) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1674) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2cf) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x167c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d0) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1684) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d1) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x168c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d2) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1694) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d3) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x169c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d4) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16a4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d5) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16ac) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d6) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16b4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d7) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16bc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d8) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16c4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2d9) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16cc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2da) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16d4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2db) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16dc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2dc) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16e4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2dd) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16ec) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2de) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16f4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2df) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x16fc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e0) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1704) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e1) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x170c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e2) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1714) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e3) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x171c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e4) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1724) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e5) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x172c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e6) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1734) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e7) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x173c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e8) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1744) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2e9) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x14c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2f7) = 0;
  *(undefined1 *)((longlong)param_1 + 0x14f4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1be4) = 0;
  if ((char)param_1[0x395] != '\0') {
    FUN_1805e6670(param_1,"%s | %s -> %s","Agent_ai::set_ranged_mode_available",&DAT_180b18f04,
                  &DAT_180b18f60);
    *(undefined1 *)(param_1 + 0x395) = 0;
    *(undefined4 *)((longlong)param_1 + 0x1c84) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1c8c) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1c94) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1c9c) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1ca4) = 0;
    *(undefined4 *)((longlong)param_1 + 0x2084) = 0;
    *(undefined1 *)(param_1 + 0x398) = 0;
    param_1[0x396] = (&DAT_180d9d9c0)[(int)param_1[0x397]];
  }
  *(undefined1 *)((longlong)param_1 + 0x1ca9) = 0;
  param_1[0x37e] = (&DAT_180d9d9c0)[(int)param_1[0x37f]];
  *(undefined4 *)(param_1 + 0x380) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x381) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x382) = 0xffffffff;
  *(undefined4 *)(param_1 + 899) = 0xffffffff;
  *(undefined4 *)(param_1 + 900) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x385) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x386) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x387) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x388) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x389) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38b) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38f) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(ushort *)(param_1 + 0x27) = *(ushort *)(param_1 + 0x27) | 0x400;
  lVar2 = *(longlong *)(*param_1 + 0x908);
  if (lVar2 != 0) {
    FUN_1806918e0(lVar2,*param_1,1);
  }
  return;
}




/* FUN_18069c300 @ 0x18069c300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18069c300(longlong *param_1,char param_2,longlong *param_3,longlong param_4,undefined8 param_5,
             undefined8 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res20;
  float fStackX_24;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  char local_64;
  
  bVar11 = param_2 == (char)param_1[0x2b4];
  local_res20 = (float)param_4;
  fStackX_24 = (float)((ulonglong)param_4 >> 0x20);
  *(bool *)param_6 = !bVar11;
  if (bVar11) {
    param_6._0_4_ = (float)param_1[0x2af];
    if (((float)param_6 == *(float *)(param_3 + 3)) &&
       (param_6._4_4_ = (float)((ulonglong)param_1[0x2af] >> 0x20),
       param_6._4_4_ == *(float *)((longlong)param_3 + 0x1c))) {
      param_6._0_4_ = (float)param_1[0x2b0];
      if (((float)param_6 == local_res20) &&
         (((param_6._4_4_ = (float)((ulonglong)param_1[0x2b0] >> 0x20), param_6._4_4_ == fStackX_24
           && ((float)param_5 == *(float *)((longlong)param_1 + 0x15ac))) &&
          (param_5._4_4_ == *(float *)(param_1 + 0x2b6))))) {
        return 0;
      }
    }
  }
  else {
    *(char *)(param_1 + 0x2b4) = param_2;
  }
  fVar14 = DAT_180b2759c;
  lVar8 = 0;
  lVar9 = 0;
  lVar10 = lVar8;
  if (*param_3 != 0) {
    FUN_180554760(param_3,2);
    if ((1 < (int)param_3[8]) && (param_3[1] != 0)) {
      FUN_180554760(param_3,2);
      lVar7 = lVar8;
      if (1 < (int)param_3[8]) {
        lVar7 = param_3[1];
      }
      if ((*(byte *)(lVar7 + 0x139) & 4) != 0) {
        lVar8 = *param_3;
        local_88 = _DAT_180b28730;
        uStack_80 = _UNK_180b28738;
        local_64 = '\0';
        local_68 = 0;
        local_78 = 0;
        uStack_70 = 0;
        FUN_180554760(param_3,2);
        fStack_a0 = fVar14;
        if (1 < (int)param_3[8]) {
          fStack_a0 = *(float *)(param_3 + 4);
        }
        local_a8 = *(float *)(param_3 + 3);
        fStack_a4 = *(float *)((longlong)param_3 + 0x1c);
        uStack_9c = 0x7f7fffff;
        scene_get_height_at_position(lVar8,&local_a8,0,local_98,0x2051b189,1);
        if ((local_64 != '\0') && (local_78 != 0)) {
          lVar10 = *(longlong *)(local_78 + 0x10);
        }
        goto LAB_18069c51e;
      }
    }
    lVar10 = lVar9;
    if (*(char *)(*(longlong *)(*param_1 + 0x20) + 0xd4) != '\0') {
      lVar9 = *(longlong *)(*(longlong *)(*param_1 + 0x20) + 0xc0);
      if (lVar9 != 0) {
        lVar8 = *(longlong *)(lVar9 + 0x10);
      }
      if (((lVar8 != 0) && (*(longlong *)(lVar8 + 0x278) != 0)) &&
         ((*(byte *)(*(longlong *)(lVar8 + 0x278) + 0x18) & 0x10) != 0)) {
        lVar10 = lVar8;
      }
    }
  }
LAB_18069c51e:
  param_1[0x2a5] = *param_3;
  param_1[0x2a6] = param_3[1];
  param_1[0x2a7] = param_3[2];
  lVar8 = param_3[4];
  param_1[0x2a8] = param_3[3];
  param_1[0x2a9] = lVar8;
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x2c);
  lVar8 = param_3[6];
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x34);
  *(int *)(param_1 + 0x2aa) = (int)param_3[5];
  *(undefined4 *)((longlong)param_1 + 0x1554) = uVar4;
  *(int *)(param_1 + 0x2ab) = (int)lVar8;
  *(undefined4 *)((longlong)param_1 + 0x155c) = uVar5;
  param_1[0x2ac] = param_3[7];
  *(int *)(param_1 + 0x2ad) = (int)param_3[8];
  param_1[0x2ae] = param_4;
  param_1[0x2af] = param_3[3];
  param_1[0x2b0] = param_4;
  param_1[0x2b1] = lVar10;
  uVar6 = _UNK_180b00a8c;
  uVar5 = _UNK_180b00a88;
  uVar4 = DAT_180b00a84;
  if (lVar10 == 0) {
    *(undefined4 *)(param_1 + 0x2b2) = DAT_180b00a80;
    *(undefined4 *)((longlong)param_1 + 0x1594) = uVar4;
    *(undefined4 *)(param_1 + 0x2b3) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0x159c) = uVar6;
  }
  else {
    FUN_180554760(param_1 + 0x2a5,3);
    if (2 < (int)param_1[0x2ad]) {
      fVar14 = *(float *)(param_1 + 0x2a9);
    }
    fVar13 = *(float *)((longlong)param_1 + 0x1544) - *(float *)(lVar10 + 0xa4);
    fVar12 = *(float *)(param_1 + 0x2a8) - *(float *)(lVar10 + 0xa0);
    fVar14 = fVar14 - *(float *)(lVar10 + 0xa8);
    fVar1 = *(float *)(lVar10 + 0x84);
    fVar2 = *(float *)(lVar10 + 0x80);
    fVar3 = *(float *)(lVar10 + 0x88);
    fStack_a0 = fVar13 * *(float *)(lVar10 + 0x94) + fVar12 * *(float *)(lVar10 + 0x90) +
                fVar14 * *(float *)(lVar10 + 0x98);
    uStack_9c = 0x7f7fffff;
    *(float *)(param_1 + 0x2b2) =
         fVar13 * *(float *)(lVar10 + 0x74) + fVar12 * *(float *)(lVar10 + 0x70) +
         fVar14 * *(float *)(lVar10 + 0x78);
    *(float *)((longlong)param_1 + 0x1594) = fVar13 * fVar1 + fVar12 * fVar2 + fVar14 * fVar3;
    *(float *)(param_1 + 0x2b3) = fStack_a0;
    *(undefined4 *)((longlong)param_1 + 0x159c) = 0x7f7fffff;
    local_a8 = local_res20 * *(float *)(lVar10 + 0x70) + fStackX_24 * *(float *)(lVar10 + 0x74);
    fStack_a4 = local_res20 * *(float *)(lVar10 + 0x80) + fStackX_24 * *(float *)(lVar10 + 0x84);
    param_1[0x2ae] = CONCAT44(fStack_a4,local_a8);
    FUN_18031eba0(param_1 + 0x2ae);
  }
  *(undefined8 *)((longlong)param_1 + 0x15ac) = param_5;
  agent_ai_reset_simple_behavior_humanlike_delay(param_1);
  return 1;
}




/* FUN_18069c700 @ 0x18069c700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18069c700(longlong *param_1,char param_2)

{
  short sVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  byte bVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 local_res8 [2];
  undefined1 local_res10;
  undefined8 local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  
  if ((char)param_1[1099] == '\0') {
    iVar19 = *(int *)((longlong)param_1 + 0x1504);
  }
  else {
    iVar19 = *(int *)((longlong)param_1 + 0x225c);
  }
  if ((int)param_1[0x29f] != 9) {
    if ((char)param_1[1099] == '\0') {
      iVar4 = *(int *)((longlong)param_1 + 0x1504);
    }
    else {
      iVar4 = *(int *)((longlong)param_1 + 0x225c);
    }
    if (-1 < iVar4) {
      lVar9 = *(longlong *)((longlong)iVar4 * 0xc60 + 0x35d0 + param_1[0x29b]);
      if (((lVar9 != 0) && (*(char *)(lVar9 + 0x8ce) != '\0')) &&
         (*(int *)((longlong)iVar19 * 0xc60 + 0x32b0 + param_1[0x29b]) == 1)) goto LAB_18069c7a0;
    }
  }
  iVar19 = -1;
LAB_18069c7a0:
  iVar4 = *(int *)(param_1[0x29b] + 0x62da44);
  iVar20 = 0x32;
  if (param_2 != '\0') {
    iVar20 = iVar4;
  }
  if ((int)param_1[0x37d] < 0) {
    iVar11 = 0;
    iVar12 = iVar4;
    if (0 < iVar4) {
      lVar9 = 0;
      piVar5 = (int *)(param_1[0x29b] + 0x2d60);
      do {
        iVar12 = iVar11;
        if (-1 < *piVar5) break;
        iVar11 = iVar11 + 1;
        lVar9 = lVar9 + 1;
        piVar5 = piVar5 + 0x318;
        iVar12 = iVar4;
      } while (lVar9 < iVar4);
    }
    *(int *)(param_1 + 0x37d) = iVar12;
  }
  local_res10 = FUN_18069a650(param_1);
  lVar9 = *param_1;
  local_a8 = *(longlong *)(lVar9 + 3000);
  lVar18 = *(longlong *)(lVar9 + 0x20);
  if ((local_a8 == 0) || (cVar3 = FUN_180413700(local_a8), local_b0 = local_a8, cVar3 == '\0')) {
    local_b0 = 0;
  }
  local_b8 = *(undefined8 *)(*(longlong *)(lVar9 + 0xab8) + 0x18);
  local_a0 = *(undefined4 *)(lVar18 + 0xc);
  uStack_9c = *(undefined4 *)(lVar18 + 0x10);
  local_80 = *(undefined8 *)(lVar18 + 0xc);
  uStack_98 = *(undefined4 *)(lVar18 + 0x14);
  uStack_94 = *(undefined4 *)(lVar18 + 0x18);
  local_90 = *(undefined4 *)(lVar18 + 0xb0);
  uStack_8c = *(undefined4 *)(lVar18 + 0xb4);
  uStack_88 = *(undefined4 *)(lVar18 + 0xb8);
  uStack_84 = *(undefined4 *)(lVar18 + 0xbc);
  local_78 = 3;
  FUN_1805552b0(&local_b8);
  lVar9 = local_a8;
  fVar2 = DAT_180b26804;
  uVar8 = *(uint *)(param_1 + 0x37d);
  uVar10 = (ulonglong)uVar8;
  while ((int)uVar8 < iVar4) {
    lVar18 = *param_1;
    lVar16 = param_1[0x29b] + 0x2d50 + (longlong)(int)uVar10 * 0xc60;
    cVar3 = FUN_1805e6ad0(lVar18,lVar16);
    if (((cVar3 != '\0') && (*(int *)(lVar16 + 0x560) == 1)) &&
       ((iVar12 = *(int *)(lVar16 + 0x10), iVar12 != *(int *)(lVar18 + 0x10) &&
        (*(int *)(lVar16 + 0x558) < 0)))) {
      uVar21 = FUN_18069def0(param_1,lVar16,0,local_res10,lVar9,local_res8);
      fVar22 = (float)FUN_18069ff20(param_1,lVar16,uVar21);
      if ((0.0 < fVar22) || (iVar12 == iVar19)) {
        iVar11 = *(int *)((longlong)param_1 + 0x1be4);
        if ((iVar11 == 0x10) && (iVar19 == (int)param_1[0x375])) {
          bVar17 = 1;
        }
        else {
          bVar17 = 0;
        }
        if ((iVar12 == iVar19) && (bVar17 != 0)) {
          lVar18 = (&DAT_180d9d9c0)[*(int *)(param_1[0x29b] + 0x10448c0)];
          lVar16 = *(longlong *)(param_1[0x29b] + 0x10448b8);
          *(undefined4 *)((longlong)param_1 + 0x1bac) = uVar21;
          *(float *)(param_1 + 0x376) = fVar22;
          *(float *)((longlong)param_1 + 0x1bb4) = (float)(lVar18 - lVar16) * fVar2;
          if ((int)param_1[0x37c] != 1) {
            *(undefined4 *)((longlong)param_1 + 0x1bdc) = local_res8[0];
            *(undefined4 *)(param_1 + 0x37c) = 0;
            *(undefined4 *)(param_1 + 0x377) = 0;
          }
        }
        else {
          uVar13 = 0;
          uVar10 = uVar13;
          if (0 < iVar11) {
            pfVar6 = (float *)((longlong)param_1 + 0x182c);
            do {
              if (*pfVar6 <= fVar22) break;
              uVar8 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar8;
              uVar10 = uVar10 + 1;
              pfVar6 = pfVar6 + 0xf;
            } while ((int)uVar8 < iVar11);
          }
          if (iVar12 == iVar19) {
            if ((bVar17 == 0) && (uVar10 == 0x10)) {
              uVar10 = 0xf;
            }
            else {
LAB_18069ca62:
              if (0xf < (longlong)uVar10) goto LAB_18069cb43;
            }
            if (iVar11 < 0x10) {
              iVar11 = iVar11 + 1;
              *(int *)((longlong)param_1 + 0x1be4) = iVar11;
            }
            lVar18 = (longlong)(int)((iVar11 - (uint)bVar17) + -1);
            if ((longlong)uVar10 < lVar18) {
              puVar14 = (undefined8 *)((lVar18 + 0x67) * 0x3c + (longlong)param_1);
              lVar18 = lVar18 - uVar10;
              do {
                *puVar14 = *(undefined8 *)((longlong)puVar14 + -0x3c);
                puVar14[1] = *(undefined8 *)((longlong)puVar14 + -0x34);
                puVar14[2] = *(undefined8 *)((longlong)puVar14 + -0x2c);
                puVar14[3] = *(undefined8 *)((longlong)puVar14 + -0x24);
                puVar14[4] = *(undefined8 *)((longlong)puVar14 + -0x1c);
                puVar14[5] = *(undefined8 *)((longlong)puVar14 + -0x14);
                puVar14[6] = *(undefined8 *)((longlong)puVar14 + -0xc);
                *(undefined4 *)(puVar14 + 7) = *(undefined4 *)((longlong)puVar14 + -4);
                puVar14 = (undefined8 *)((longlong)puVar14 + -0x3c);
                lVar18 = lVar18 + -1;
              } while (lVar18 != 0);
            }
            lVar15 = (uVar10 + 0x67) * 0x3c;
            *(undefined4 *)(lVar15 + (longlong)param_1) = *(undefined4 *)(lVar16 + 0x10);
            lVar18 = (&DAT_180d9d9c0)[*(int *)(param_1[0x29b] + 0x10448c0)];
            lVar16 = *(longlong *)(param_1[0x29b] + 0x10448b8);
            *(undefined4 *)(lVar15 + 4 + (longlong)param_1) = uVar21;
            *(float *)(lVar15 + 8 + (longlong)param_1) = fVar22;
            lVar7 = uVar10 * 0x3c;
            *(float *)(lVar15 + 0xc + (longlong)param_1) = (float)(lVar18 - lVar16) * fVar2;
            *(undefined4 *)(lVar7 + 0x1858 + (longlong)param_1) = local_res8[0];
            *(undefined4 *)(lVar7 + 0x185c + (longlong)param_1) = 0;
            *(undefined4 *)(lVar7 + 0x1834 + (longlong)param_1) = 0;
          }
          else if ((bVar17 == 0) || (uVar10 != 0xf)) goto LAB_18069ca62;
        }
      }
LAB_18069cb43:
      iVar20 = iVar20 + -1;
      if (iVar20 == 0) break;
    }
    lVar18 = param_1[0x29b];
    uVar8 = *(uint *)(param_1 + 0x37d);
    uVar10 = (ulonglong)(int)uVar8;
    sVar1 = *(short *)(lVar18 + 0x62ca50 + uVar10 * 2);
    if (sVar1 == -1) {
      if ((int)uVar8 < *(int *)(lVar18 + 0x62da44)) {
        do {
          if (*(short *)(lVar18 + 0x62ca50 + (longlong)(int)uVar8 * 2) != -1) break;
          uVar8 = uVar8 + 1;
          uVar10 = (ulonglong)uVar8;
          *(uint *)(param_1 + 0x37d) = uVar8;
        } while ((int)uVar8 < *(int *)(lVar18 + 0x62da44));
      }
    }
    else {
      uVar10 = (ulonglong)(uint)(int)sVar1;
      *(int *)(param_1 + 0x37d) = (int)sVar1;
    }
    uVar8 = (uint)uVar10;
  }
  if (iVar4 <= (int)param_1[0x37d]) {
    *(undefined1 *)(param_1 + 0x304) = 0;
    uVar8 = *(uint *)(param_1 + 0x278) << 0xd ^ *(uint *)(param_1 + 0x278);
    uVar8 = uVar8 ^ uVar8 >> 0x11;
    uVar8 = uVar8 ^ uVar8 << 5;
    *(uint *)(param_1 + 0x278) = uVar8;
    param_1[0x302] =
         (&DAT_180d9d9c0)[(int)param_1[0x303]] -
         (longlong)((float)(uVar8 - 1) * _DAT_180b267f8 - _DAT_180b27544);
  }
  return;
}




/* agent_ai_fill_enemy_cache_ranged @ 0x18069cc70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void agent_ai_fill_enemy_cache_ranged(longlong *param_1,char param_2)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  float fVar10;
  ulonglong uVar11;
  char cVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  longlong *plVar16;
  int *piVar17;
  float *pfVar18;
  int iVar19;
  longlong lVar20;
  byte *pbVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  int iVar26;
  longlong lVar27;
  ulonglong uVar28;
  undefined4 *puVar29;
  uint uVar30;
  char *pcVar31;
  longlong lVar32;
  ulonglong uVar33;
  uint uVar34;
  ulonglong uVar35;
  uint uVar36;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  undefined1 auVar41 [16];
  int iVar42;
  float fVar43;
  float fVar44;
  uint local_res8 [2];
  char local_res10;
  uint local_res18 [2];
  int local_res20;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  undefined8 local_1c8;
  float local_1c0;
  float fStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined4 uStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 uStack_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  undefined4 uStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  undefined4 uStack_164;
  float local_160;
  undefined8 local_158;
  longlong lStack_150;
  undefined4 local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_f8;
  ulonglong uVar37;
  
  if ((char)param_1[1099] == '\0') {
    local_res20 = *(int *)((longlong)param_1 + 0x1504);
  }
  else {
    local_res20 = *(int *)((longlong)param_1 + 0x225c);
  }
  if ((int)param_1[0x29f] == 9) {
LAB_18069cd31:
    bVar9 = false;
    local_res20 = -1;
  }
  else {
    if ((char)param_1[1099] == '\0') {
      iVar14 = *(int *)((longlong)param_1 + 0x1504);
    }
    else {
      iVar14 = *(int *)((longlong)param_1 + 0x225c);
    }
    if (iVar14 < 0) goto LAB_18069cd31;
    lVar20 = *(longlong *)((longlong)iVar14 * 0xc60 + 0x35d0 + param_1[0x29b]);
    if (((lVar20 == 0) || (*(char *)(lVar20 + 0x8ce) == '\0')) ||
       (*(int *)((longlong)local_res20 * 0xc60 + 0x32b0 + param_1[0x29b]) != 1)) goto LAB_18069cd31;
    bVar9 = true;
  }
  uVar30 = *(uint *)(param_1 + 2);
  plVar16 = param_1 + 1;
  if ((uVar30 >> 0x1b & 1) == 0) {
    bVar13 = (byte)((uint)*(undefined4 *)(*(longlong *)*plVar16 + 0x55c) >> 0x1f) ^ 1;
    *(byte *)((longlong)param_1 + 0x124) = bVar13;
  }
  else {
    bVar13 = *(byte *)((longlong)param_1 + 0x124);
  }
  lVar20 = *param_1;
  lVar27 = *(longlong *)(lVar20 + 0x20);
  local_1c0 = *(float *)(lVar27 + 0xc);
  fStack_1bc = *(float *)(lVar27 + 0x10);
  uStack_1b8 = *(undefined4 *)(lVar27 + 0x14);
  uStack_1b4 = *(undefined4 *)(lVar27 + 0x18);
  local_res10 = param_2;
  if (bVar13 != 0) {
    if (((*(uint *)(lVar20 + 0x564) & 0x2000) != 0) && (-1 < *(int *)(lVar20 + 0x55c))) {
      lVar27 = (longlong)*(int *)(lVar20 + 0x55c) * 0xc60;
      if (*(int *)(lVar27 + 0x32b0 + *(longlong *)(lVar20 + 0xab8)) == 1) {
        lVar20 = *(longlong *)(lVar20 + 0xab8) + 0x2d50 + lVar27;
      }
    }
    uVar39 = FUN_1809dd4e0(*(undefined4 *)(*(longlong *)(lVar20 + 0x20) + 0x34));
    local_1c0 = local_1c0 + (float)uVar39 * DAT_180b276f0;
    fStack_1bc = fStack_1bc + (float)((ulonglong)uVar39 >> 0x20) * DAT_180b27088;
  }
  cVar12 = false;
  local_res18[0] = local_res18[0] & 0xffffff00;
  if ((uVar30 & 0x20) == 0) {
    param_1[0x16] = *(longlong *)(*(longlong *)(*(longlong *)*plVar16 + 0xad8) + 0xee8);
    *(uint *)(param_1 + 2) = uVar30 | 0x20;
  }
  lVar20 = param_1[0x16];
  if ((((lVar20 != 0) && (0 < *(int *)(lVar20 + 0x30))) &&
      ((uVar23 = *(ulonglong *)
                  ((longlong)*(int *)(lVar20 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar20 + 0xd0)),
       (uVar23 >> 9 & 1) == 0 || (0 < *(short *)(lVar20 + 8))))) && ((uVar23 >> 1 & 1) != 0)) {
    lVar27 = *param_1;
    if ((*(longlong *)(lVar27 + 0x620) == lVar20) && (*(int *)(lVar27 + 0x63c) == -1)) {
      uVar30 = *(uint *)(lVar27 + 0x630);
    }
    else {
      local_res18[0] = 0xffffffff;
      local_res8[0] = 0xffffffff;
      local_1d4 = -1;
      FUN_1805ecfd0(lVar27,lVar20,local_res8,&local_1d4,local_res18,&local_1c8,0xffffffff);
      uVar30 = local_res8[0];
    }
    cVar12 = 0 < (int)uVar30;
    local_res18[0] = CONCAT31(local_res18[0]._1_3_,cVar12);
  }
  pcVar31 = "false";
  if (param_2 != '\0') {
    pcVar31 = "true";
  }
  FUN_1805e6670(param_1,"fill_enemy_cache_ranged(%s) is_wielded_item_ranged_weapon_and_has_ammo: %d"
                ,pcVar31,cVar12);
  if (cVar12 == '\0') {
    local_148 = (undefined4)param_1[5];
    fStack_144 = *(float *)((longlong)param_1 + 0x2c);
    fStack_140 = *(float *)(param_1 + 6);
    uStack_13c = *(undefined4 *)((longlong)param_1 + 0x34);
    local_158 = param_1[3];
    lStack_150 = param_1[4];
    if (fStack_144 < 0.0) {
      FUN_1806ba8b0(plVar16);
      local_158 = param_1[3];
      lStack_150 = param_1[4];
      local_148 = (undefined4)param_1[5];
      fStack_144 = *(float *)((longlong)param_1 + 0x2c);
      fStack_140 = *(float *)(param_1 + 6);
      uStack_13c = *(undefined4 *)((longlong)param_1 + 0x34);
    }
    lVar20 = *(longlong *)(*param_1 + 0xad8) + 8 + (longlong)(int)param_1[0x43f] * 0x2f8;
    if (0 < *(int *)(lVar20 + 0x30)) {
      local_1d8 = *(int *)(lVar20 + 0xf0);
      uVar23 = *(ulonglong *)((longlong)local_1d8 * 0xa0 + 0x50 + *(longlong *)(lVar20 + 0xd0));
      if ((((uVar23 >> 9 & 1) == 0) || (0 < *(short *)(lVar20 + 8))) &&
         (((byte)uVar23 >> 1 & 1) != 0)) goto LAB_18069d05c;
    }
    local_1d8 = 0;
    iVar14 = (int)((*(longlong *)(lVar20 + 0xd8) - *(longlong *)(lVar20 + 0xd0)) / 0xa0);
    if (0 < iVar14) {
      pbVar21 = (byte *)(*(longlong *)(lVar20 + 0xd0) + 0x50);
      lVar27 = 0;
      do {
        if ((*pbVar21 >> 1 & 1) != 0) goto LAB_18069d05c;
        local_1d8 = local_1d8 + 1;
        lVar27 = lVar27 + 1;
        pbVar21 = pbVar21 + 0xa0;
      } while (lVar27 < iVar14);
    }
    local_1d8 = -1;
  }
  else {
    local_1d8 = *(int *)(lVar20 + 0xf0);
    plVar16 = (longlong *)FUN_18069a3c0();
    local_158 = *plVar16;
    lStack_150 = plVar16[1];
    local_148 = (undefined4)plVar16[2];
    fStack_144 = *(float *)((longlong)plVar16 + 0x14);
    fStack_140 = *(float *)(plVar16 + 3);
    uStack_13c = *(undefined4 *)((longlong)plVar16 + 0x1c);
  }
LAB_18069d05c:
  lVar27 = param_1[0x29b];
  iVar14 = *(int *)(lVar27 + 0x62da44);
  local_1d0 = 0x40;
  if (param_2 != '\0') {
    local_1d0 = iVar14;
  }
  fVar44 = (float)((&DAT_180d9d9c0)[*(int *)(lVar27 + 0x10448c0)] -
                  *(longlong *)(lVar27 + 0x10448b8)) * DAT_180b26804;
  if ((int)param_1[0x411] < 0) {
    iVar26 = 0;
    iVar42 = iVar14;
    if (0 < iVar14) {
      lVar22 = 0;
      piVar17 = (int *)(lVar27 + 0x2d60);
      do {
        iVar42 = iVar26;
        if (-1 < *piVar17) break;
        iVar26 = iVar26 + 1;
        lVar22 = lVar22 + 1;
        piVar17 = piVar17 + 0x318;
        iVar42 = iVar14;
      } while (lVar22 < iVar14);
    }
    *(int *)(param_1 + 0x411) = iVar42;
  }
  local_1d4 = iVar14;
  FUN_180609770(*param_1,&local_190,lStack_150,lVar20);
  fVar10 = DAT_180b2766c;
  if ((bVar9) && (0 < *(int *)((longlong)param_1 + 0x2084))) {
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
    if (local_res20 == *(int *)((longlong)param_1 + 0x1cc4)) goto LAB_18069d121;
  }
  local_res8[0] = local_res8[0] & 0xffffff00;
LAB_18069d121:
  uVar23 = (ulonglong)*(uint *)(param_1 + 0x411);
  if ((int)*(uint *)(param_1 + 0x411) < iVar14) {
    iVar42 = local_1c8._4_4_;
    iVar26 = local_res20;
    iVar15 = (int)local_1c8;
    do {
      lVar27 = param_1[0x29b] + 0x2d50 + (longlong)(int)uVar23 * 0xc60;
      if (((*(int *)(lVar27 + 0x560) == 1) &&
          (iVar3 = *(int *)(lVar27 + 0x10), iVar3 != *(int *)(*param_1 + 0x10))) &&
         ((*(int *)(lVar27 + 0x558) < 0 && (cVar12 = FUN_1805e6ad0(), cVar12 != '\0')))) {
        bVar9 = false;
        if (iVar3 != iVar26) {
          iVar14 = (int)param_1[0x390];
          lVar32 = (longlong)iVar14;
          iVar19 = 0;
          lVar22 = 0;
          if (0 < iVar14) {
            plVar16 = param_1 + 0x380;
            do {
              if ((int)*plVar16 == iVar3) {
                if (*(float *)((longlong)param_1 + lVar22 * 8 + 0x1c04) <= fVar44) {
                  *(int *)(param_1 + lVar22 + 0x380) = (int)param_1[lVar32 + 0x37f];
                  *(undefined4 *)((longlong)param_1 + lVar22 * 8 + 0x1c04) =
                       *(undefined4 *)((longlong)param_1 + lVar32 * 8 + 0x1bfc);
                  *(undefined4 *)(param_1 + lVar32 + 0x37f) = 0xffffffff;
                  *(int *)(param_1 + 0x390) = (int)param_1[0x390] + -1;
                }
                else {
                  bVar9 = true;
                }
                break;
              }
              iVar19 = iVar19 + 1;
              lVar22 = lVar22 + 1;
              plVar16 = plVar16 + 1;
            } while (iVar19 < iVar14);
          }
        }
        fVar38 = (float)FUN_1806a0240(param_1,lVar27,&local_1c0,lVar20,(undefined1)local_res18[0],
                                      local_1d8);
        if (DAT_180b277d4 < fVar38) {
          if (iVar3 == iVar26) {
            uVar30 = 0;
            local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
          }
          else {
            uVar30 = (uint)((char)local_res8[0] != '\0');
            uVar23 = (ulonglong)uVar30;
            if ((int)uVar30 < *(int *)((longlong)param_1 + 0x2084)) {
              pfVar18 = (float *)((longlong)param_1 + uVar23 * 0x3c + 0x1cc8);
              do {
                uVar30 = (uint)uVar23;
                if (*pfVar18 <= fVar38) break;
                uVar30 = uVar30 + 1;
                uVar23 = (ulonglong)uVar30;
                pfVar18 = pfVar18 + 0xf;
              } while ((int)uVar30 < *(int *)((longlong)param_1 + 0x2084));
            }
            iVar26 = local_res20;
            if (0xf < (int)uVar30) goto LAB_18069d690;
          }
LAB_18069d2ef:
          if (iVar3 == local_res20) {
            if (!bVar9) {
LAB_18069d585:
              iVar14 = *(int *)((longlong)param_1 + 0x2084);
              if (iVar14 < 0x10) {
                iVar14 = iVar14 + 1;
                *(int *)((longlong)param_1 + 0x2084) = iVar14;
              }
              lVar22 = (longlong)(int)uVar30;
              lVar32 = (longlong)(iVar14 + -1);
              if (lVar22 < lVar32) {
                puVar25 = (undefined8 *)((longlong)param_1 + lVar32 * 0x3c + 0x1cc4);
                lVar32 = lVar32 - lVar22;
                do {
                  *puVar25 = *(undefined8 *)((longlong)puVar25 + -0x3c);
                  puVar25[1] = *(undefined8 *)((longlong)puVar25 + -0x34);
                  puVar25[2] = *(undefined8 *)((longlong)puVar25 + -0x2c);
                  puVar25[3] = *(undefined8 *)((longlong)puVar25 + -0x24);
                  *(undefined4 *)(puVar25 + 4) = *(undefined4 *)((longlong)puVar25 + -0x1c);
                  *(undefined4 *)((longlong)puVar25 + 0x24) = *(undefined4 *)(puVar25 + -3);
                  *(undefined4 *)(puVar25 + 5) = *(undefined4 *)((longlong)puVar25 + -0x14);
                  *(undefined4 *)((longlong)puVar25 + 0x2c) = *(undefined4 *)(puVar25 + -2);
                  puVar25[6] = *(undefined8 *)((longlong)puVar25 + -0xc);
                  *(undefined4 *)(puVar25 + 7) = *(undefined4 *)((longlong)puVar25 + -4);
                  puVar25 = (undefined8 *)((longlong)puVar25 + -0x3c);
                  lVar32 = lVar32 + -1;
                } while (lVar32 != 0);
              }
              lVar22 = lVar22 * 0x3c;
              *(undefined4 *)(lVar22 + 0x1cc4 + (longlong)param_1) = *(undefined4 *)(lVar27 + 0x10);
              *(undefined4 *)(lVar22 + 0x1ccc + (longlong)param_1) = 0;
              *(float *)(lVar22 + 0x1cc8 + (longlong)param_1) = fVar38;
              *(undefined4 *)(lVar22 + 0x1cd0 + (longlong)param_1) = 0xf149f2ca;
              *(undefined8 *)(lVar22 + 0x1cf8 + (longlong)param_1) = 0x7149f2ca;
              *(undefined4 *)(lVar22 + 0x1cd4 + (longlong)param_1) = 0;
              iVar26 = local_res20;
              goto LAB_18069d690;
            }
          }
          else if (!bVar9) {
            lVar22 = *(longlong *)(lVar27 + 0x880);
            lVar32 = *(longlong *)(*param_1 + 0x880);
            local_180 = *(float *)(lVar32 + 0x8f4);
            fStack_17c = *(float *)(lVar32 + 0x8f8);
            fStack_178 = *(float *)(lVar32 + 0x8fc);
            uStack_174 = *(undefined4 *)(lVar32 + 0x900);
            local_1b0 = *(float *)(lVar22 + 0x8d4) - local_180;
            fStack_1ac = *(float *)(lVar22 + 0x8d8) - fStack_17c;
            fVar43 = *(float *)(lVar22 + 0x8dc) - fStack_178;
            local_160 = local_1b0 * local_1b0 + fStack_1ac * fStack_1ac + fVar43 * fVar43;
            auVar41 = rsqrtss(ZEXT416((uint)local_160),ZEXT416((uint)local_160));
            fVar40 = auVar41._0_4_;
            fStack_1a8 = _DAT_180b27fa0 * fVar40 * (_DAT_180b28510 - local_160 * fVar40 * fVar40);
            local_1b0 = fStack_1a8 * local_1b0;
            local_160 = fStack_1a8 * local_160;
            fStack_1ac = fStack_1a8 * fStack_1ac;
            fStack_1a8 = fStack_1a8 * fVar43;
            uStack_1a4 = 0x7f7fffff;
            local_170 = local_1b0;
            fStack_16c = fStack_1ac;
            fStack_168 = fStack_1a8;
            if ((local_160 < fStack_140) && (fVar43 < fVar10)) {
              local_1a0 = *(float *)(lVar22 + 0x8d4) - local_190;
              fStack_19c = *(float *)(lVar22 + 0x8d8) - local_18c;
              fStack_198 = *(float *)(lVar22 + 0x8dc) - local_188;
              fVar43 = fStack_19c * fStack_19c + local_1a0 * local_1a0 + fStack_198 * fStack_198;
              auVar41 = rsqrtss(ZEXT416((uint)fVar43),ZEXT416((uint)fVar43));
              fVar40 = auVar41._0_4_;
              local_160 = _DAT_180b27fa0 * fVar40 * (_DAT_180b28510 - fVar43 * fVar40 * fVar40);
              local_1a0 = local_160 * local_1a0;
              fStack_19c = local_160 * fStack_19c;
              fStack_198 = local_160 * fStack_198;
              local_160 = local_160 * fVar43;
              local_180 = local_190;
              fStack_17c = local_18c;
              fStack_178 = local_188;
              uStack_174 = local_184;
              uStack_194 = 0x7f7fffff;
              local_170 = local_1a0;
              fStack_16c = fStack_19c;
              fStack_168 = fStack_198;
              local_f8 = local_160;
            }
            uStack_164 = 0x7f7fffff;
            iVar14 = FUN_18070e410(param_1 + 0x417,&local_180);
            if (iVar14 == 4) goto LAB_18069d585;
          }
          bVar9 = false;
          piVar17 = (int *)((longlong)param_1 + 0x1c84);
          lVar32 = 0;
          pfVar18 = (float *)(param_1 + 0x391);
          lVar22 = 0;
          do {
            if (bVar9) {
              if (iVar15 < 0) break;
              iVar26 = *piVar17;
              *piVar17 = iVar15;
              iVar14 = piVar17[1];
              piVar17[1] = iVar42;
              iVar42 = iVar14;
              iVar15 = iVar26;
            }
            else if (((int)pfVar18[-1] < 0) || (*pfVar18 <= fVar38)) {
              uVar39 = *(undefined8 *)piVar17;
              bVar9 = true;
              iVar15 = (int)uVar39;
              local_1c8._4_4_ = (int)((ulonglong)uVar39 >> 0x20);
              iVar42 = local_1c8._4_4_;
              local_1c8 = uVar39;
            }
            else {
              lVar32 = lVar32 + 1;
              pfVar18 = pfVar18 + 2;
            }
            lVar22 = lVar22 + 1;
            piVar17 = piVar17 + 2;
          } while (lVar22 < 4);
          iVar26 = local_res20;
          if (lVar32 < 4) {
            uVar4 = *(undefined4 *)(lVar27 + 0x10);
            *(float *)(param_1 + lVar32 + 0x391) = fVar38;
            *(undefined4 *)((longlong)param_1 + lVar32 * 8 + 0x1c84) = uVar4;
          }
        }
        else if (iVar3 == iVar26) {
          uVar30 = 0;
          local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
          goto LAB_18069d2ef;
        }
LAB_18069d690:
        local_1d0 = local_1d0 + -1;
        iVar14 = local_1d4;
        param_2 = local_res10;
        if (local_1d0 == 0) break;
      }
      uVar30 = *(uint *)(param_1 + 0x411);
      uVar23 = (ulonglong)(int)uVar30;
      lVar27 = param_1[0x29b];
      sVar2 = *(short *)(lVar27 + 0x62ca50 + uVar23 * 2);
      if (sVar2 == -1) {
        if ((int)uVar30 < *(int *)(lVar27 + 0x62da44)) {
          do {
            if (*(short *)(lVar27 + 0x62ca50 + (longlong)(int)uVar30 * 2) != -1) break;
            uVar30 = uVar30 + 1;
            uVar23 = (ulonglong)uVar30;
            *(uint *)(param_1 + 0x411) = uVar30;
          } while ((int)uVar30 < *(int *)(lVar27 + 0x62da44));
        }
      }
      else {
        uVar23 = (ulonglong)(uint)(int)sVar2;
        *(int *)(param_1 + 0x411) = (int)sVar2;
      }
      param_2 = local_res10;
    } while ((int)uVar23 < iVar14);
  }
  if (iVar14 <= (int)param_1[0x411]) {
    *(undefined1 *)(param_1 + 0x398) = 0;
    if ((*(uint *)(param_1 + 2) & 0x8000000) == 0) {
      bVar13 = (byte)((uint)*(undefined4 *)(*(longlong *)param_1[1] + 0x55c) >> 0x1f) ^ 1;
      *(byte *)((longlong)param_1 + 0x124) = bVar13;
    }
    else {
      bVar13 = *(byte *)((longlong)param_1 + 0x124);
    }
    fVar44 = DAT_180b277b0;
    if (bVar13 != 0) {
      fVar44 = DAT_180b277a0;
    }
    uVar30 = *(uint *)(param_1 + 0x278) << 0xd ^ *(uint *)(param_1 + 0x278);
    uVar30 = uVar30 ^ uVar30 >> 0x11;
    uVar30 = uVar30 ^ uVar30 << 5;
    *(uint *)(param_1 + 0x278) = uVar30;
    uVar23 = 0;
    param_1[0x396] =
         (&DAT_180d9d9c0)[(int)param_1[0x397]] -
         (longlong)(((float)(uVar30 - 1) * _DAT_180b267f8 + fVar44) - DAT_180b274e8);
    uVar24 = uVar23;
    uVar28 = uVar23;
    uVar33 = uVar23;
    uVar35 = uVar23;
    uVar37 = uVar23;
    do {
      uVar34 = (uint)uVar35;
      uVar30 = uVar34;
      if (*(int *)((longlong)param_1 + uVar33 * 8 + 0x1c84) < 0) break;
      if ((int)uVar24 < *(int *)((longlong)param_1 + 0x2084)) {
        fVar44 = *(float *)(uVar28 * 0x3c + 0x1cc8 + (longlong)param_1);
      }
      else {
        fVar44 = 0.0;
      }
      uVar36 = (int)uVar37 + 1;
      uVar37 = (ulonglong)uVar36;
      uVar30 = uVar34 + 1;
      if (*(float *)(param_1 + uVar33 + 0x391) <= fVar44) {
        uVar24 = (ulonglong)((int)uVar24 + 1);
        uVar30 = uVar34;
      }
      uVar35 = (ulonglong)uVar30;
      uVar11 = uVar33 + 1;
      if (*(float *)(param_1 + uVar33 + 0x391) <= fVar44) {
        uVar28 = uVar28 + 1;
        uVar11 = uVar33;
      }
      uVar33 = uVar11;
    } while ((int)uVar36 < 4);
    if (uVar30 != 0) {
      lVar20 = (longlong)(int)uVar30;
      iVar14 = 0x10 - uVar30;
      if ((int)(uVar30 + *(int *)((longlong)param_1 + 0x2084)) < 0x11) {
        iVar14 = *(int *)((longlong)param_1 + 0x2084);
      }
      if (3 < lVar20) {
        lVar22 = (lVar20 - 4U >> 2) + 1;
        uVar23 = lVar22 * 4;
        lVar27 = (longlong)param_1 + (longlong)iVar14 * 0x3c + 0x1cfc;
        puVar29 = (undefined4 *)((longlong)param_1 + 0x1c84);
        do {
          uVar4 = puVar29[1];
          *(undefined4 *)(lVar27 + -0x38) = *puVar29;
          *(undefined4 *)(lVar27 + -0x34) = uVar4;
          *(undefined4 *)(lVar27 + -0x30) = 0;
          *(undefined4 *)(lVar27 + -0x2c) = 0xf149f2ca;
          *(undefined8 *)(lVar27 + -4) = 0x7149f2ca;
          *(undefined4 *)(lVar27 + -0x28) = 0;
          uVar4 = puVar29[3];
          *(undefined4 *)(lVar27 + 4) = puVar29[2];
          *(undefined4 *)(lVar27 + 8) = uVar4;
          *(undefined4 *)(lVar27 + 0xc) = 0;
          *(undefined4 *)(lVar27 + 0x10) = 0xf149f2ca;
          *(undefined8 *)(lVar27 + 0x38) = 0x7149f2ca;
          *(undefined4 *)(lVar27 + 0x14) = 0;
          uVar4 = puVar29[5];
          *(undefined4 *)(lVar27 + 0x40) = puVar29[4];
          *(undefined4 *)(lVar27 + 0x44) = uVar4;
          *(undefined4 *)(lVar27 + 0x48) = 0;
          *(undefined4 *)(lVar27 + 0x4c) = 0xf149f2ca;
          *(undefined8 *)(lVar27 + 0x74) = 0x7149f2ca;
          *(undefined4 *)(lVar27 + 0x50) = 0;
          uVar4 = puVar29[7];
          *(undefined4 *)(lVar27 + 0x7c) = puVar29[6];
          *(undefined4 *)(lVar27 + 0x80) = uVar4;
          *(undefined4 *)(lVar27 + 0x84) = 0;
          *(undefined4 *)(lVar27 + 0x88) = 0xf149f2ca;
          *(undefined8 *)(lVar27 + 0xb0) = 0x7149f2ca;
          *(undefined4 *)(lVar27 + 0x8c) = 0;
          lVar22 = lVar22 + -1;
          lVar27 = lVar27 + 0xf0;
          puVar29 = puVar29 + 8;
        } while (lVar22 != 0);
      }
      if ((longlong)uVar23 < lVar20) {
        puVar29 = (undefined4 *)((longlong)param_1 + uVar23 * 8 + 0x1c84);
        lVar20 = lVar20 - uVar23;
        lVar27 = (longlong)param_1 + ((longlong)iVar14 + uVar23) * 0x3c + 0x1cfc;
        do {
          puVar1 = puVar29 + 1;
          uVar4 = *puVar29;
          puVar29 = puVar29 + 2;
          *(undefined4 *)(lVar27 + -0x34) = *puVar1;
          *(undefined4 *)(lVar27 + -0x38) = uVar4;
          *(undefined4 *)(lVar27 + -0x30) = 0;
          *(undefined4 *)(lVar27 + -0x2c) = 0xf149f2ca;
          *(undefined8 *)(lVar27 + -4) = 0x7149f2ca;
          *(undefined4 *)(lVar27 + -0x28) = 0;
          lVar20 = lVar20 + -1;
          lVar27 = lVar27 + 0x3c;
        } while (lVar20 != 0);
      }
      *(uint *)((longlong)param_1 + 0x1ca4) = uVar30;
      *(uint *)((longlong)param_1 + 0x2084) = iVar14 + uVar30;
    }
    if ((char)local_res8[0] != '\0') {
      plVar16 = (longlong *)((longlong)param_1 + 0x1cc4);
      iVar14 = 1;
      lVar20 = *plVar16;
      lStack_150 = *(longlong *)((longlong)param_1 + 0x1ccc);
      uVar4 = *(undefined4 *)((longlong)param_1 + 0x1cfc);
      uVar5 = *(undefined8 *)((longlong)param_1 + 0x1cd4);
      uVar6 = *(undefined8 *)((longlong)param_1 + 0x1cdc);
      lVar27 = (longlong)
               (*(int *)((longlong)param_1 + 0x2084) - *(int *)((longlong)param_1 + 0x1ca4));
      uVar39 = *(undefined8 *)((longlong)param_1 + 0x1cf4);
      uVar7 = *(undefined8 *)((longlong)param_1 + 0x1ce4);
      uVar8 = *(undefined8 *)((longlong)param_1 + 0x1cec);
      if (1 < lVar27) {
        local_158._4_4_ = (float)((ulonglong)lVar20 >> 0x20);
        lVar22 = 1;
        if (4 < lVar27) {
          do {
            if (*(float *)(plVar16 + 8) <= local_158._4_4_) goto LAB_18069dc1e;
            *plVar16 = *(longlong *)((longlong)plVar16 + 0x3c);
            plVar16[1] = *(longlong *)((longlong)plVar16 + 0x44);
            plVar16[2] = *(longlong *)((longlong)plVar16 + 0x4c);
            plVar16[3] = *(longlong *)((longlong)plVar16 + 0x54);
            *(undefined4 *)(plVar16 + 4) = *(undefined4 *)((longlong)plVar16 + 0x5c);
            *(int *)((longlong)plVar16 + 0x24) = (int)plVar16[0xc];
            *(undefined4 *)(plVar16 + 5) = *(undefined4 *)((longlong)plVar16 + 100);
            *(int *)((longlong)plVar16 + 0x2c) = (int)plVar16[0xd];
            plVar16[6] = *(longlong *)((longlong)plVar16 + 0x6c);
            *(undefined4 *)(plVar16 + 7) = *(undefined4 *)((longlong)plVar16 + 0x74);
            if (*(float *)((longlong)plVar16 + 0x7c) <= local_158._4_4_) {
              iVar14 = iVar14 + 1;
              goto LAB_18069dc1e;
            }
            *(longlong *)((longlong)plVar16 + 0x3c) = plVar16[0xf];
            *(longlong *)((longlong)plVar16 + 0x44) = plVar16[0x10];
            *(longlong *)((longlong)plVar16 + 0x4c) = plVar16[0x11];
            *(longlong *)((longlong)plVar16 + 0x54) = plVar16[0x12];
            *(int *)((longlong)plVar16 + 0x5c) = (int)plVar16[0x13];
            *(undefined4 *)(plVar16 + 0xc) = *(undefined4 *)((longlong)plVar16 + 0x9c);
            *(int *)((longlong)plVar16 + 100) = (int)plVar16[0x14];
            *(undefined4 *)(plVar16 + 0xd) = *(undefined4 *)((longlong)plVar16 + 0xa4);
            *(longlong *)((longlong)plVar16 + 0x6c) = plVar16[0x15];
            *(int *)((longlong)plVar16 + 0x74) = (int)plVar16[0x16];
            if (*(float *)(plVar16 + 0x17) <= local_158._4_4_) {
              iVar14 = iVar14 + 2;
              goto LAB_18069dc1e;
            }
            plVar16[0xf] = *(longlong *)((longlong)plVar16 + 0xb4);
            plVar16[0x10] = *(longlong *)((longlong)plVar16 + 0xbc);
            plVar16[0x11] = *(longlong *)((longlong)plVar16 + 0xc4);
            plVar16[0x12] = *(longlong *)((longlong)plVar16 + 0xcc);
            *(undefined4 *)(plVar16 + 0x13) = *(undefined4 *)((longlong)plVar16 + 0xd4);
            *(int *)((longlong)plVar16 + 0x9c) = (int)plVar16[0x1b];
            *(undefined4 *)(plVar16 + 0x14) = *(undefined4 *)((longlong)plVar16 + 0xdc);
            *(int *)((longlong)plVar16 + 0xa4) = (int)plVar16[0x1c];
            plVar16[0x15] = *(longlong *)((longlong)plVar16 + 0xe4);
            *(undefined4 *)(plVar16 + 0x16) = *(undefined4 *)((longlong)plVar16 + 0xec);
            if (*(float *)((longlong)plVar16 + 0xf4) <= local_158._4_4_) {
              iVar14 = iVar14 + 3;
              goto LAB_18069dc1e;
            }
            iVar14 = iVar14 + 4;
            lVar22 = lVar22 + 4;
            *(longlong *)((longlong)plVar16 + 0xb4) = plVar16[0x1e];
            *(longlong *)((longlong)plVar16 + 0xbc) = plVar16[0x1f];
            *(longlong *)((longlong)plVar16 + 0xc4) = plVar16[0x20];
            *(longlong *)((longlong)plVar16 + 0xcc) = plVar16[0x21];
            *(int *)((longlong)plVar16 + 0xd4) = (int)plVar16[0x22];
            *(undefined4 *)(plVar16 + 0x1b) = *(undefined4 *)((longlong)plVar16 + 0x114);
            *(int *)((longlong)plVar16 + 0xdc) = (int)plVar16[0x23];
            *(undefined4 *)(plVar16 + 0x1c) = *(undefined4 *)((longlong)plVar16 + 0x11c);
            *(longlong *)((longlong)plVar16 + 0xe4) = plVar16[0x24];
            *(int *)((longlong)plVar16 + 0xec) = (int)plVar16[0x25];
            plVar16 = plVar16 + 0x1e;
          } while (lVar22 < lVar27 + -3);
        }
        if (lVar22 < lVar27) {
          puVar25 = (undefined8 *)((longlong)param_1 + lVar22 * 0x3c + 0x1cc4);
          do {
            if (*(float *)((longlong)puVar25 + 4) <= local_158._4_4_) break;
            iVar14 = iVar14 + 1;
            lVar22 = lVar22 + 1;
            *(undefined8 *)((longlong)puVar25 + -0x3c) = *puVar25;
            *(undefined8 *)((longlong)puVar25 + -0x34) = puVar25[1];
            *(undefined8 *)((longlong)puVar25 + -0x2c) = puVar25[2];
            *(undefined8 *)((longlong)puVar25 + -0x24) = puVar25[3];
            *(undefined4 *)((longlong)puVar25 + -0x1c) = *(undefined4 *)(puVar25 + 4);
            *(undefined4 *)(puVar25 + -3) = *(undefined4 *)((longlong)puVar25 + 0x24);
            *(undefined4 *)((longlong)puVar25 + -0x14) = *(undefined4 *)(puVar25 + 5);
            *(undefined4 *)(puVar25 + -2) = *(undefined4 *)((longlong)puVar25 + 0x2c);
            *(undefined8 *)((longlong)puVar25 + -0xc) = puVar25[6];
            *(undefined4 *)((longlong)puVar25 + -4) = *(undefined4 *)(puVar25 + 7);
            puVar25 = (undefined8 *)((longlong)puVar25 + 0x3c);
          } while (lVar22 < lVar27);
        }
      }
LAB_18069dc1e:
      local_158 = lVar20;
      if (iVar14 != 1) {
        lVar27 = (longlong)iVar14 * 0x3c;
        plVar16 = (longlong *)(lVar27 + 0x1c88 + (longlong)param_1);
        *plVar16 = lVar20;
        plVar16[1] = lStack_150;
        puVar25 = (undefined8 *)(lVar27 + 0x1c98 + (longlong)param_1);
        *puVar25 = uVar5;
        puVar25[1] = uVar6;
        puVar25 = (undefined8 *)(lVar27 + 0x1ca8 + (longlong)param_1);
        *puVar25 = uVar7;
        puVar25[1] = uVar8;
        *(undefined8 *)(lVar27 + 0x1cb8 + (longlong)param_1) = uVar39;
        *(undefined4 *)(lVar27 + 0x1cc0 + (longlong)param_1) = uVar4;
      }
    }
    *(undefined4 *)((longlong)param_1 + 0x1c84) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1c8c) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1c94) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1c9c) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1ca4) = 0;
  }
  if (param_2 != '\0') {
    FUN_1806a2400(param_1);
  }
  return;
}




/* FUN_18069dce0 @ 0x18069dce0 */

void FUN_18069dce0(longlong *param_1)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  longlong lVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar17 = 0;
  lVar8 = param_1[0x29b];
  *(undefined4 *)((longlong)param_1 + 0x1be4) = 0;
  uVar5 = DAT_180b28980;
  fVar4 = DAT_180b277d4;
  fVar1 = *(float *)(*param_1 + 900);
  uVar2 = *(uint *)(lVar8 + 0x62da44);
  if (0 < (int)uVar2) {
    piVar10 = (int *)(lVar8 + 0x2d60);
    uVar15 = uVar17;
    uVar12 = uVar17;
    do {
      if (-1 < *piVar10) goto LAB_18069dd40;
      uVar15 = (ulonglong)((int)uVar15 + 1);
      uVar12 = uVar12 + 1;
      piVar10 = piVar10 + 0x318;
    } while ((longlong)uVar12 < (longlong)(int)uVar2);
  }
  uVar15 = (ulonglong)uVar2;
LAB_18069dd40:
  uVar9 = (uint)uVar15;
  do {
    if ((int)uVar2 <= (int)uVar9) {
      return;
    }
    iVar6 = (int)uVar15;
    lVar14 = (longlong)iVar6 * 0xc60;
    if (((*(int *)(lVar14 + 0x32b0 + lVar8) == 1) && (iVar6 != *(int *)(*param_1 + 0x10))) &&
       ((int)fVar1 == (int)*(float *)(lVar14 + 0x30d4 + lVar8))) {
      lVar16 = *(longlong *)(*param_1 + 0x20);
      lVar3 = *(longlong *)(lVar14 + 0x2d70 + lVar8);
      fVar20 = *(float *)(lVar16 + 0xc) - *(float *)(lVar3 + 0xc);
      fVar19 = *(float *)(lVar16 + 0x10) - *(float *)(lVar3 + 0x10);
      fVar18 = *(float *)(lVar16 + 0x14) - *(float *)(lVar3 + 0x14);
      fVar18 = (float)((uint)(fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18) ^ uVar5);
      if (fVar4 < fVar18) {
        iVar11 = *(int *)((longlong)param_1 + 0x1be4);
        uVar15 = uVar17;
        if (0 < iVar11) {
          pfVar7 = (float *)((longlong)param_1 + 0x182c);
          uVar12 = uVar17;
          do {
            if (*pfVar7 <= fVar18) break;
            uVar9 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar9;
            uVar15 = uVar15 + 1;
            pfVar7 = pfVar7 + 0xf;
          } while ((int)uVar9 < iVar11);
          if (0xf < (longlong)uVar15) goto LAB_18069debd;
        }
        if (iVar11 < 0x10) {
          iVar11 = iVar11 + 1;
          *(int *)((longlong)param_1 + 0x1be4) = iVar11;
        }
        lVar16 = (longlong)(iVar11 + -1);
        if ((longlong)uVar15 < lVar16) {
          puVar13 = (undefined8 *)((lVar16 + 0x67) * 0x3c + (longlong)param_1);
          lVar16 = lVar16 - uVar15;
          do {
            *puVar13 = *(undefined8 *)((longlong)puVar13 + -0x3c);
            puVar13[1] = *(undefined8 *)((longlong)puVar13 + -0x34);
            puVar13[2] = *(undefined8 *)((longlong)puVar13 + -0x2c);
            puVar13[3] = *(undefined8 *)((longlong)puVar13 + -0x24);
            puVar13[4] = *(undefined8 *)((longlong)puVar13 + -0x1c);
            puVar13[5] = *(undefined8 *)((longlong)puVar13 + -0x14);
            puVar13[6] = *(undefined8 *)((longlong)puVar13 + -0xc);
            *(undefined4 *)(puVar13 + 7) = *(undefined4 *)((longlong)puVar13 + -4);
            puVar13 = (undefined8 *)((longlong)puVar13 + -0x3c);
            lVar16 = lVar16 + -1;
          } while (lVar16 != 0);
        }
        lVar16 = (uVar15 + 0x67) * 0x3c;
        iVar11 = *(int *)(lVar14 + 0x2d60 + lVar8);
        if (*(int *)(lVar16 + (longlong)param_1) != iVar11) {
          *(int *)(lVar16 + (longlong)param_1) = iVar11;
          lVar8 = uVar15 * 0x3c;
          *(float *)(lVar8 + 0x182c + (longlong)param_1) = fVar18;
          *(undefined8 *)(lVar8 + 0x1858 + (longlong)param_1) = 0x7149f2ca;
          *(undefined4 *)(lVar8 + 0x1834 + (longlong)param_1) = 0;
        }
      }
    }
LAB_18069debd:
    lVar8 = param_1[0x29b];
    uVar9 = (uint)*(short *)(lVar8 + 0x62ca50 + (longlong)iVar6 * 2);
    uVar15 = (ulonglong)uVar9;
  } while( true );
}




/* FUN_18069def0 @ 0x18069def0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18069def0(longlong *param_1,longlong param_2,char param_3,char param_4,longlong param_5,
             float *param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  bool bVar3;
  undefined7 uVar4;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  float *pfVar8;
  char *pcVar9;
  float *pfVar10;
  byte bVar11;
  int iVar12;
  longlong lVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  longlong *plVar18;
  longlong lVar19;
  char cVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 local_res8;
  longlong local_res10;
  char local_res18;
  char local_res20;
  float local_1c8;
  float local_1c4;
  uint local_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float local_194;
  undefined1 local_188 [16];
  float local_178;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  undefined1 local_138 [248];
  
  bVar11 = *(byte *)(*(longlong *)(param_2 + 0x20) + 0x40) & 3;
  if ((*(byte *)(*(longlong *)(*param_1 + 0x20) + 0x40) & 3) != 1) {
LAB_18069df3c:
    *param_6 = 1e+30;
    return 0;
  }
  if (*(int *)(param_2 + 0x568) == 1) {
    if (bVar11 != 1) goto LAB_18069df3c;
  }
  else if (1 < bVar11) goto LAB_18069df3c;
  if ((*(uint *)(param_2 + 0x564) & 0x8000000) != 0) goto LAB_18069df3c;
  local_res18 = param_3;
  local_res20 = param_4;
  lVar7 = FUN_1805f6df0(param_2,local_138);
  FUN_1805552b0(lVar7);
  if (((param_5 == 0) || (*(longlong *)(lVar7 + 0x10) == 0)) ||
     (*(int *)(param_5 + 0x128) != *(int *)(*(longlong *)(lVar7 + 0x10) + 0x128))) {
    fVar21 = 0.0;
    fVar42 = 0.0;
    *param_6 = 1e+30;
    goto LAB_18069fef7;
  }
  plVar18 = param_1 + 1;
  lVar7 = FUN_180699960(plVar18);
  fVar33 = DAT_180b26734;
  if (((lVar7 == 0) || (*(int *)(lVar7 + 0x30) < 1)) ||
     (((*(uint *)((longlong)*(int *)(lVar7 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar7 + 0xd0)) >> 9
       & 1) != 0 && (*(short *)(lVar7 + 8) < 1)))) {
    local_res10 = (ulonglong)local_res10._1_7_ << 8;
  }
  else {
    local_res10 = CONCAT71(local_res10._1_7_,1);
  }
  lVar7 = *(longlong *)(*(longlong *)(param_2 + 0xad8) + 0xee8);
  if (((lVar7 == 0) || (*(int *)(lVar7 + 0x30) < 1)) ||
     ((uVar1 = *(ulonglong *)
                ((longlong)*(int *)(lVar7 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar7 + 0xd0)),
      (uVar1 >> 9 & 1) != 0 && (*(short *)(lVar7 + 8) < 1)))) {
    bVar3 = false;
LAB_18069e0d2:
    bVar6 = bVar3;
    bVar5 = false;
  }
  else {
    bVar6 = true;
    bVar5 = true;
    bVar3 = true;
    if ((uVar1 >> 1 & 1) == 0) goto LAB_18069e0d2;
  }
  lVar13 = *param_1;
  lVar19 = *(longlong *)(param_2 + 0x20);
  fVar42 = *(float *)(lVar19 + 0x10);
  pfVar8 = (float *)(lVar19 + 0xc);
  local_1a8 = *pfVar8;
  lVar2 = *(longlong *)(lVar13 + 0x20);
  fStack_1a0 = *(float *)(lVar19 + 0x14);
  local_144 = *(float *)(lVar2 + 0x10);
  local_148 = *(float *)(lVar2 + 0xc);
  fVar37 = fVar42 - local_144;
  local_140 = *(float *)(lVar2 + 0x14);
  fVar46 = local_1a8 - local_148;
  fVar45 = fStack_1a0 - local_140;
  local_1c0 = *(uint *)(lVar13 + 0x55c) >> 0x1f ^ 1;
  fVar24 = fVar46 * fVar46 + fVar37 * fVar37;
  local_188 = ZEXT416((uint)DAT_180b26734);
  local_198 = SQRT(fVar45 * fVar45 + fVar24);
  uStack_1ac = 0x7f7fffff;
  local_178 = fVar37 * fVar37 + fVar46 * fVar46;
  uStack_15c = 0x7f7fffff;
  fVar21 = fVar45 * fVar45 + local_178;
  if (fVar21 <= DAT_180b26734) {
    fVar21 = DAT_180b26734;
  }
  auVar29 = rsqrtss(ZEXT416((uint)fVar21),ZEXT416((uint)fVar21));
  fVar31 = auVar29._0_4_;
  fVar31 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar21 * fVar31 * fVar31);
  fVar47 = fVar45 * fVar31;
  local_1b8 = fVar31 * fVar46;
  fVar31 = fVar37 * fVar31;
  bVar11 = (byte)((uint)*(undefined4 *)(param_2 + 0x55c) >> 0x1f) ^ 1;
  if (*(int *)(param_2 + 0x568) == 1) {
    local_res8 = CONCAT71(local_res8._1_7_,1);
    if (*(int *)(param_2 + 0x508) != 8) goto LAB_18069e271;
  }
  else {
LAB_18069e271:
    local_res8 = local_res8 & 0xffffffffffffff00;
  }
  if (((local_res18 == '\0') && (*param_6 = local_198, fVar45 != 0.0)) &&
     (DAT_180b26b48 < (float)((uint)fVar45 & DAT_180b28950) / SQRT(fVar24))) {
    *param_6 = (float)((uint)fVar45 & DAT_180b28950) + local_198;
  }
  fVar44 = DAT_180b26e1c;
  fVar22 = DAT_180b26c6c;
  fVar26 = DAT_180b269d0;
  fVar21 = *(float *)(lVar2 + 0x24);
  fVar24 = *(float *)(lVar2 + 0x28);
  local_13c = 0x7f7fffff;
  fStack_19c = 3.4028235e+38;
  fVar27 = *(float *)(param_1 + 0x27d);
  if (*(float *)(param_1 + 0x27d) <= DAT_180b26c6c) {
    fVar27 = DAT_180b26c6c;
  }
  fVar28 = fVar24 * fVar27;
  fVar25 = fVar21 * fVar27;
  fVar38 = *(float *)(lVar19 + 0x2c) * fVar27;
  fVar32 = *(float *)(lVar2 + 0x2c) * fVar27;
  local_148 = local_148 + fVar25;
  fVar34 = *(float *)(lVar19 + 0x28);
  local_144 = local_144 + fVar28;
  local_140 = local_140 + fVar32;
  fVar30 = *(float *)(lVar19 + 0x24);
  fVar36 = fVar30 * fVar27;
  fVar35 = fVar34 * fVar27;
  local_1a8 = local_1a8 + fVar36;
  fStack_1a4 = fVar42 + fVar35;
  fStack_1a0 = fStack_1a0 + fVar38;
  fVar40 = local_1a8 - local_148;
  fVar39 = fStack_1a4 - local_144;
  fVar43 = fStack_1a0 - local_140;
  if (local_res18 == '\0') {
    fVar41 = 0.0;
  }
  else {
    fVar41 = *param_6 - local_198;
  }
  if (fVar41 <= 0.0) {
    fVar41 = 0.0;
  }
  fVar41 = fVar41 + SQRT(fVar39 * fVar39 + fVar40 * fVar40 + fVar43 * fVar43);
  cVar20 = (char)local_res8;
  local_1c8 = fVar25;
  fStack_1b4 = fVar31;
  fStack_1b0 = fVar45;
  local_168 = fVar46;
  fStack_164 = fVar37;
  fStack_160 = fVar45;
  local_158 = fVar40;
  fStack_154 = fVar39;
  if ((char)local_1c0 == '\0') {
    if (bVar11 == 0) {
      fVar45 = (float)((uint)fVar45 & DAT_180b28950);
      fVar33 = DAT_180b273b0 / (fVar41 + DAT_180b26c6c);
      if (bVar5) {
        fVar24 = DAT_180b26e1c;
        if ((char)local_res8 == '\0') {
          fVar42 = *(float *)(param_2 + 0x4f0);
          fVar21 = DAT_180b26b20;
          if ((0.0 < fVar42) && (fVar21 = DAT_180b26f00, fVar42 * DAT_180b26ad8 < fVar41)) {
            fVar21 = fVar42;
            if (fVar41 <= fVar42) {
              fVar21 = fVar41;
            }
            fVar42 = (fVar21 - fVar42 * DAT_180b26ad8) * (DAT_180b26ec0 / fVar42);
            if (0.0 <= fVar42) {
              if (DAT_180b26e1c <= fVar42) {
                fVar42 = DAT_180b26e1c;
              }
            }
            else {
              fVar42 = 0.0;
            }
            fVar21 = (DAT_180b26e1c - fVar42) * DAT_180b26e1c + DAT_180b26c00;
          }
          fVar24 = (float)((uint)(fVar31 * *(float *)(param_2 + 0x478) +
                                  local_1b8 * *(float *)(param_2 + 0x474) +
                                 fVar47 * *(float *)(param_2 + 0x47c)) ^ DAT_180b28980);
          fVar42 = DAT_180b26a64;
          if (DAT_180b26c6c < fVar24) {
            fVar42 = fVar24 * fVar24 * fVar24;
            if (0.0 <= fVar42) {
              if (DAT_180b26e1c <= fVar42) {
                fVar42 = DAT_180b26e1c;
              }
            }
            else {
              fVar42 = 0.0;
            }
          }
          if (*(char *)(lVar13 + 0x5f5) == '\0') {
            fVar24 = *(float *)(lVar13 + 0x5f8);
          }
          else {
            fVar24 = *(float *)(lVar2 + 0x84) * *(float *)(lVar13 + 0x5f8);
          }
          fVar24 = (DAT_180b26bb0 / fVar24) * *param_6;
          if (fVar45 * DAT_180b26bb0 <= fVar24) {
            fVar24 = fVar45 * DAT_180b26bb0;
          }
          fVar24 = fVar24 - DAT_180b26d34;
          fVar37 = DAT_180b26e1c;
          if ((0.0 < fVar24) &&
             (fVar37 = DAT_180b26e1c - fVar24 * DAT_180b27244 * fVar24, fVar37 <= DAT_180b269d0)) {
            fVar37 = DAT_180b269d0;
          }
          fVar24 = fVar21 * fVar42 * fVar37;
        }
        pfVar8 = (float *)FUN_180699b90(plVar18,fVar24);
        fVar42 = *param_6;
        fVar21 = *pfVar8;
        if (fVar21 < fVar42) {
          fVar37 = (float)FUN_180600430(*param_1);
          if (fVar42 <= fVar37 * fVar27 + fVar21) {
            fVar24 = fVar24 * DAT_180b26f2c;
          }
        }
        else {
          fVar24 = fVar24 + fVar24;
        }
      }
      else {
        fVar42 = DAT_180b26e1c;
        if ((char)local_res8 == '\0') {
          fVar21 = *(float *)(param_2 + 0x9b0);
          fVar24 = *param_6;
          if (fVar21 < fVar24) {
            fVar37 = (float)FUN_180600430(param_2);
            if (fVar24 <= fVar37 + fVar21) {
              fVar42 = DAT_180b26eb8;
            }
          }
          else {
            fVar24 = DAT_180b271e0;
            fVar42 = DAT_180b26f2c;
            if ((int)param_1[0x413] == *(int *)(param_2 + 0x10)) goto LAB_18069e672;
          }
        }
        fVar24 = fVar42;
        fVar26 = DAT_180b269d0;
      }
LAB_18069e672:
      fVar42 = 0.0;
      fVar21 = DAT_180b273f8 / (fVar45 * fVar45 * fVar45 * fVar45 * _DAT_180b26ad4 + DAT_180b273f8);
      if (fVar21 <= DAT_180b26a2c) {
        fVar21 = DAT_180b26a2c;
      }
      fVar21 = fVar21 * fVar33 * fVar24;
    }
    else {
      bVar3 = fVar34 * fVar34 + fVar30 * fVar30 <=
              *(float *)(lVar19 + 0x84) * *(float *)(lVar19 + 0x84) * DAT_180b269b0;
      if (fVar24 * fVar24 + fVar21 * fVar21 <=
          *(float *)(lVar2 + 0x84) * *(float *)(lVar2 + 0x84) * DAT_180b269b0) {
        fVar21 = fVar41;
        if (!bVar3) {
          fVar21 = (float)FUN_1806be590(pfVar8);
          fVar33 = (fVar35 * fVar21 + fVar42) - *(float *)(lVar2 + 0x10);
          fVar24 = (fVar36 * fVar21 + *pfVar8) - *(float *)(lVar2 + 0xc);
          fVar42 = (fVar21 * fVar38 + *(float *)(lVar19 + 0x14)) - *(float *)(lVar2 + 0x14);
          fVar21 = SQRT(fVar33 * fVar33 + fVar24 * fVar24 + fVar42 * fVar42);
        }
      }
      else if (bVar3) {
        fVar21 = (float)FUN_1806be590(lVar2 + 0xc);
        fVar42 = (fVar21 * fVar28 + *(float *)(lVar2 + 0x10)) - fVar42;
        fVar33 = (fVar21 * fVar32 + *(float *)(lVar2 + 0x14)) - *(float *)(lVar19 + 0x14);
        fVar21 = (fVar21 * local_1c8 + *(float *)(lVar2 + 0xc)) - *pfVar8;
        fVar21 = SQRT(fVar42 * fVar42 + fVar21 * fVar21 + fVar33 * fVar33);
      }
      else {
        local_1c4 = fVar28;
        local_198 = fVar36;
        local_194 = fVar35;
        fVar21 = (float)FUN_18041d240(lVar2 + 0xc,&local_1c8,pfVar8,&local_198);
        if (0.0 <= fVar21) {
          if (fVar44 <= fVar21) {
            fVar21 = fVar44;
          }
        }
        else {
          fVar21 = 0.0;
        }
        plVar18 = param_1 + 1;
        fVar24 = (fVar21 * fVar25 + *(float *)(lVar2 + 0xc)) - (fVar21 * fVar36 + *pfVar8);
        fVar33 = (fVar21 * fVar32 + *(float *)(lVar2 + 0x14)) -
                 (fVar21 * fVar38 + *(float *)(lVar19 + 0x14));
        fVar42 = (fVar21 * fVar28 + *(float *)(lVar2 + 0x10)) - (fVar21 * fVar35 + fVar42);
        fVar21 = SQRT(fVar42 * fVar42 + fVar24 * fVar24 + fVar33 * fVar33);
      }
      fVar33 = DAT_180b273b0;
      fVar26 = DAT_180b273b0 / (fVar21 * DAT_180b27244 + DAT_180b26c6c);
      pfVar8 = (float *)FUN_180699b90(plVar18);
      plVar18 = param_1 + 1;
      fVar42 = *pfVar8;
      fVar24 = fVar42;
      if (((char)local_res10 == '\0') ||
         (lVar7 = FUN_180699960(plVar18),
         (*(byte *)((longlong)*(int *)(lVar7 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar7 + 0xd0)) &
         0x40) == 0)) {
        cVar15 = '\0';
      }
      else {
        cVar15 = '\x01';
      }
      fVar30 = fStack_164;
      fVar34 = local_168;
      fVar22 = DAT_180b26f2c;
      uVar23 = 0;
      if (bVar5) {
        cVar20 = (char)local_res8;
        bVar3 = false;
        fVar33 = *(float *)(param_2 + 0x4f0);
        fVar25 = *param_6;
        if (fVar41 <= *param_6) {
          fVar25 = fVar41;
        }
        fVar21 = fVar44;
        if ((((char)local_res8 == '\0') && (fVar21 = DAT_180b26b20, 0.0 < fVar33)) &&
           (fVar21 = DAT_180b26f00, fVar33 * DAT_180b26ad8 < fVar25)) {
          fVar21 = fVar25;
          if (fVar33 <= fVar25) {
            fVar21 = fVar33;
          }
          fVar21 = (fVar21 - fVar33 * DAT_180b26ad8) * (DAT_180b26ec0 / fVar33);
          if (0.0 <= fVar21) {
            if (fVar44 <= fVar21) {
              fVar21 = fVar44;
            }
          }
          else {
            fVar21 = 0.0;
          }
          bVar3 = fVar25 <= fVar33;
          fVar21 = (fVar44 - fVar21) * fVar44 + DAT_180b26c00;
        }
        cVar14 = '\0';
        cVar16 = '\0';
        if (fVar24 < fVar25) {
          if (fVar39 * fVar31 + fVar40 * local_1b8 + fVar47 * fVar43 < 0.0) {
            fVar24 = *(float *)(lVar19 + 0x24);
            fVar47 = *(float *)(lVar19 + 0x28);
            fVar25 = *(float *)(lVar19 + 0x2c);
            fVar28 = fVar47 * fVar47 + fVar24 * fVar24 + fVar25 * fVar25;
            if (fVar28 <= (float)local_188._0_4_) {
              fVar28 = (float)local_188._0_4_;
            }
            auVar29 = rsqrtss(ZEXT416((uint)fVar28),ZEXT416((uint)fVar28));
            fVar32 = auVar29._0_4_;
            fVar32 = _DAT_180b27fa0 * fVar32 * (_DAT_180b28510 - fVar28 * fVar32 * fVar32);
            fVar28 = fVar39 * fVar47 * fVar32 + fVar40 * fVar24 * fVar32 + fVar43 * fVar25 * fVar32;
            fVar43 = fVar43 - fVar28 * fVar25 * fVar32;
            fVar40 = fVar40 - fVar28 * fVar24 * fVar32;
            fVar39 = fVar39 - fVar28 * fVar47 * fVar32;
            fVar24 = SQRT(fVar39 * fVar39 + fVar40 * fVar40 + fVar43 * fVar43);
            if ((!bVar3) && (fVar24 < fVar33)) {
              fVar21 = fVar21 * DAT_180b26f2c;
            }
            if (fVar42 <= fVar24) {
              cVar16 = '\0';
              fVar33 = (float)FUN_180600430(*param_1);
              if (fVar24 < fVar33 * fVar27 + fVar42) {
                cVar16 = '\x01';
                fVar21 = fVar21 * fVar22;
              }
            }
            else {
              cVar14 = '\x01';
              fVar21 = fVar21 + fVar21;
            }
          }
        }
        else {
          cVar14 = '\x01';
          fVar21 = fVar21 + fVar21;
        }
        cVar17 = local_res20;
        if (cVar15 != '\0') {
          if (cVar14 == '\0') {
            if (cVar16 != '\0') {
              fVar21 = fVar21 * fVar22;
            }
          }
          else {
            fVar21 = fVar21 + fVar21;
          }
          if (local_res20 != '\0') {
            uVar4 = (undefined7)((ulonglong)uVar23 >> 8);
            fVar42 = fVar30 * fVar30 + fVar34 * fVar34;
            uVar1 = *(ulonglong *)(lVar19 + 0x24);
            local_res8._4_4_ = (float)(uVar1 >> 0x20);
            local_res8._0_4_ = (float)uVar1;
            fVar42 = (float)(int)CONCAT71(uVar4,fVar42 <= DAT_180b26734) * DAT_180b26734 + fVar42;
            auVar29 = rsqrtss(ZEXT416((uint)fVar42),ZEXT416((uint)fVar42));
            fVar33 = auVar29._0_4_;
            fVar24 = _DAT_180b27fa0 * fVar33 * (_DAT_180b28510 - fVar42 * fVar33 * fVar33);
            fVar42 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
            fVar42 = (float)(int)CONCAT71(uVar4,fVar42 <= DAT_180b26734) * DAT_180b26734 + fVar42;
            auVar29 = rsqrtss(ZEXT416((uint)fVar42),ZEXT416((uint)fVar42));
            fVar33 = auVar29._0_4_;
            fVar42 = _DAT_180b27fa0 * fVar33 * (_DAT_180b28510 - fVar42 * fVar33 * fVar33);
            fVar33 = local_res8._4_4_ * fVar42;
            fVar42 = (float)local_res8 * fVar42;
            local_res8 = uVar1;
            if (fVar33 * fVar30 * fVar24 + fVar42 * fVar34 * fVar24 < _DAT_180b27688) {
              fVar21 = (fVar21 + fVar21) * fVar26;
              goto LAB_18069efc5;
            }
          }
        }
        fVar21 = fVar21 * fVar26;
      }
      else {
        fVar22 = (float)FUN_180600430();
        cVar20 = (char)local_res8;
        bVar3 = false;
        bVar5 = false;
        fVar21 = fVar44;
        if ((char)local_res8 == '\0') {
          if ((*param_6 <= *(float *)(param_2 + 0x9b0)) || (fVar41 <= *(float *)(param_2 + 0x9b0)))
          {
            bVar3 = true;
            fVar21 = DAT_180b26f2c;
          }
          if (cVar15 != '\0') {
            if (fVar24 < fVar41) {
              if (fVar41 <= fVar22 * fVar27 + fVar24) {
                fVar21 = fVar21 * DAT_180b26f2c;
              }
            }
            else {
              bVar5 = true;
              fVar21 = fVar21 + fVar21;
            }
          }
          if (!bVar3) goto LAB_18069e9a6;
          if (!bVar5) goto LAB_18069e99d;
        }
        else {
LAB_18069e99d:
          if (cVar15 != '\0') {
LAB_18069e9a6:
            if (fVar39 * fVar31 + fVar40 * local_1b8 + fVar47 * fVar43 < 0.0) {
              fVar33 = *(float *)(lVar19 + 0x24);
              fVar24 = *(float *)(lVar19 + 0x28);
              fVar47 = *(float *)(lVar19 + 0x2c);
              fVar25 = fVar24 * fVar24 + fVar33 * fVar33 + fVar47 * fVar47;
              if (fVar25 <= (float)local_188._0_4_) {
                fVar25 = (float)local_188._0_4_;
              }
              auVar29 = rsqrtss(ZEXT416((uint)fVar25),ZEXT416((uint)fVar25));
              fVar28 = auVar29._0_4_;
              fVar28 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar25 * fVar28 * fVar28);
              fVar25 = fVar39 * fVar24 * fVar28 + fVar40 * fVar33 * fVar28 +
                       fVar43 * fVar47 * fVar28;
              fVar43 = fVar43 - fVar25 * fVar47 * fVar28;
              fVar40 = fVar40 - fVar25 * fVar33 * fVar28;
              fVar39 = fVar39 - fVar25 * fVar24 * fVar28;
              fVar24 = SQRT(fVar39 * fVar39 + fVar40 * fVar40 + fVar43 * fVar43);
              if ((((char)local_res8 == '\0') && (!bVar3)) && (fVar24 < *(float *)(param_2 + 0x9b0))
                 ) {
                fVar21 = DAT_180b26f2c;
              }
              fVar33 = DAT_180b273b0;
              if (cVar15 != '\0') {
                if ((bVar5) || (fVar42 <= fVar24)) {
                  if (fVar24 <= fVar22 * fVar27 * fVar27) {
                    fVar21 = fVar21 * DAT_180b26f2c;
                  }
                }
                else {
                  fVar21 = fVar21 + fVar21;
                }
              }
            }
          }
        }
        fVar21 = fVar21 * fVar26;
        cVar17 = local_res20;
        if ((local_res20 != '\0') && ((int)uVar23 <= *(int *)((longlong)param_1 + 0x15a4))) {
          pfVar8 = (float *)FUN_1805e6510(param_1 + 0x2a5,&local_res10);
          fVar42 = fStack_1b4 * fStack_1b4 + local_1b8 * local_1b8;
          fVar42 = (float)(int)CONCAT71((int7)((ulonglong)uVar23 >> 8),fVar42 <= DAT_180b26734) *
                   DAT_180b26734 + fVar42;
          auVar29 = rsqrtss(ZEXT416((uint)fVar42),ZEXT416((uint)fVar42));
          fVar24 = auVar29._0_4_;
          fVar42 = _DAT_180b27fa0 * fVar24 * (_DAT_180b28510 - fVar42 * fVar24 * fVar24);
          fVar42 = fStack_1b4 * fVar42 * pfVar8[1] + local_1b8 * fVar42 * *pfVar8;
          local_res8 = CONCAT44(fStack_1b4,local_1b8);
          if (_DAT_180b26dc8 < fVar42) {
            fVar21 = fVar21 * (fVar42 - DAT_180b26dc4) * fVar33;
          }
        }
      }
LAB_18069efc5:
      fVar42 = 0.0;
      fVar33 = *(float *)(lVar2 + 0x28);
      fVar24 = *(float *)(lVar2 + 0x24);
      fVar47 = *(float *)(lVar19 + 0x28);
      fVar27 = *(float *)(lVar19 + 0x24);
      fVar25 = *(float *)(lVar2 + 0x2c);
      fVar28 = *(float *)(lVar19 + 0x2c);
      fVar26 = DAT_180b269d0;
      fVar22 = DAT_180b26c6c;
      if (0.0 <= (fVar37 * fVar33 + fVar46 * fVar24 + fVar25 * fVar45) -
                 (fVar37 * fVar47 + fVar46 * fVar27 + fVar28 * fVar45)) {
        fVar37 = *(float *)(*(longlong *)(*param_1 + 0x20) + 0x84);
        if (fVar33 * fVar33 + fVar24 * fVar24 + fVar25 * fVar25 < fVar37 * fVar37 * DAT_180b26aa0) {
          fVar33 = *(float *)(*(longlong *)(param_2 + 0x20) + 0x84);
          if (fVar47 * fVar47 + fVar27 * fVar27 + fVar28 * fVar28 < fVar33 * fVar33 * DAT_180b26aa0)
          {
            if ((cVar15 != '\0') ||
               (pcVar9 = (char *)FUN_180699a30(plVar18), fVar22 = DAT_180b26c6c,
               fVar26 = DAT_180b269d0, *pcVar9 != '\0')) {
              fVar33 = SQRT(local_178) * (DAT_180b27708 / (fVar33 + fVar37)) - _DAT_180b27744;
              fVar26 = DAT_180b269d0;
              fVar22 = DAT_180b26c6c;
              if (fVar44 <= fVar33) {
                if (DAT_180b27214 <= fVar33) {
                  fVar33 = DAT_180b27214;
                }
                fVar21 = fVar21 * fVar33;
              }
              else {
                fVar21 = fVar21 * fVar44;
              }
            }
          }
          else {
            fVar33 = DAT_180b27678;
            if (cVar17 != '\0') {
              fVar33 = DAT_180b27674;
            }
            uVar4 = (undefined7)((ulonglong)uVar23 >> 8);
            fVar24 = fVar30 * fVar30 + fVar34 * fVar34;
            uVar1 = *(ulonglong *)(lVar19 + 0x24);
            local_res8._4_4_ = (float)(uVar1 >> 0x20);
            local_res8._0_4_ = (float)uVar1;
            fVar24 = (float)(int)CONCAT71(uVar4,fVar24 <= DAT_180b26734) * DAT_180b26734 + fVar24;
            auVar29 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar37 = auVar29._0_4_;
            fVar45 = _DAT_180b27fa0 * fVar37 * (_DAT_180b28510 - fVar24 * fVar37 * fVar37);
            fVar24 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
            fVar24 = (float)(int)CONCAT71(uVar4,fVar24 <= DAT_180b26734) * DAT_180b26734 + fVar24;
            auVar29 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
            fVar37 = auVar29._0_4_;
            fVar24 = _DAT_180b27fa0 * fVar37 * (_DAT_180b28510 - fVar24 * fVar37 * fVar37);
            local_res8 = uVar1;
            if (local_res8._4_4_ * fVar24 * fVar30 * fVar45 +
                (float)local_res8 * fVar24 * fVar34 * fVar45 <= fVar33) {
              if ((cVar15 != '\0') ||
                 (pcVar9 = (char *)FUN_180699a30(plVar18), fVar22 = DAT_180b26c6c,
                 fVar26 = DAT_180b269d0, *pcVar9 != '\0')) {
                fVar21 = fVar21 * _DAT_180b27224;
                fVar22 = DAT_180b26c6c;
                fVar26 = DAT_180b269d0;
              }
            }
            else {
              fVar21 = fVar21 * DAT_180b26b00;
            }
          }
        }
      }
      else {
        fVar21 = fVar21 * DAT_180b26b00;
      }
    }
  }
  else {
    fVar42 = 0.0;
    fVar21 = DAT_180b273b0 / (fVar41 + DAT_180b26c6c);
    if (bVar11 == 0) {
      local_res10 = CONCAT44(fVar39,fVar40);
      fVar33 = fVar39 * fVar39 + fVar40 * fVar40;
      fVar33 = (float)(fVar33 <= DAT_180b26734) * DAT_180b26734 + fVar33;
      auVar29 = rsqrtss(ZEXT416((uint)fVar33),ZEXT416((uint)fVar33));
      fVar26 = auVar29._0_4_;
      fVar33 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar33 * fVar26 * fVar26);
      uVar23 = FUN_1809dd4e0(*(undefined4 *)(lVar2 + 0x34));
      fVar44 = DAT_180b26e1c;
      fVar33 = (float)((ulonglong)uVar23 >> 0x20) * fVar39 * fVar33 -
               (float)uVar23 * fVar40 * fVar33;
      if (fVar33 <= _DAT_180b26dc0) {
        if (_DAT_180b26d74 < fVar33) {
          fVar42 = fVar33 * _DAT_180b270ec - _DAT_180b26f38;
          goto LAB_18069f397;
        }
        if (0.0 < fVar33) {
          fVar42 = fVar33 * DAT_180b26a2c + DAT_180b26e1c;
          goto LAB_18069f397;
        }
      }
      else {
        fVar42 = fVar33 * _DAT_180b27274 - _DAT_180b27258;
LAB_18069f397:
        fVar21 = fVar42 * fVar21;
        fVar42 = (float)uVar23;
      }
      cVar20 = (char)local_res8;
      fVar33 = DAT_180b26e1c;
      if (bVar5) {
        if ((((char)local_res8 == '\0') &&
            (fVar24 = *(float *)(param_2 + 0x4f0), fVar33 = DAT_180b26b20, 0.0 < fVar24)) &&
           (fVar33 = DAT_180b26f00, fVar24 * DAT_180b26ad8 < fVar41)) {
          fVar33 = fVar24;
          if (fVar41 <= fVar24) {
            fVar33 = fVar41;
          }
          fVar33 = (fVar33 - fVar24 * DAT_180b26ad8) * (DAT_180b26ec0 / fVar24);
          if (0.0 <= fVar33) {
            if (DAT_180b26e1c <= fVar33) {
              fVar33 = DAT_180b26e1c;
            }
          }
          else {
            fVar33 = 0.0;
          }
          fVar33 = (DAT_180b26e1c - fVar33) * DAT_180b26e1c + DAT_180b26c00;
        }
        pfVar8 = (float *)FUN_180699b90(param_1 + 1);
        if (fVar41 <= *pfVar8) {
LAB_18069f759:
          fVar33 = fVar33 + fVar33;
        }
        else if (0.0 <= fVar31 * *(float *)(lVar2 + 0x28) + local_1b8 * *(float *)(lVar2 + 0x24) +
                        fVar47 * *(float *)(lVar2 + 0x2c)) {
          fVar24 = *(float *)(lVar2 + 0x24);
          fVar47 = *(float *)(lVar2 + 0x28);
          fVar26 = *(float *)(lVar2 + 0x2c);
          fVar22 = fVar47 * fVar47 + fVar24 * fVar24 + fVar26 * fVar26;
          if (fVar22 <= (float)local_188._0_4_) {
            fVar22 = (float)local_188._0_4_;
          }
          auVar29 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
          fVar27 = auVar29._0_4_;
          fVar27 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar22 * fVar27 * fVar27);
          fVar22 = fVar37 * fVar47 * fVar27 + fVar46 * fVar24 * fVar27 + fVar26 * fVar27 * fVar45;
          fVar46 = fVar46 - fVar22 * fVar24 * fVar27;
          fVar37 = fVar37 - fVar22 * fVar47 * fVar27;
          fVar45 = fVar45 - fVar22 * fVar26 * fVar27;
          if (SQRT(fVar37 * fVar37 + fVar46 * fVar46 + fVar45 * fVar45) < *pfVar8)
          goto LAB_18069f759;
        }
      }
      else {
        if ((char)local_res8 != '\0') goto LAB_18069f766;
        fVar26 = *(float *)(param_2 + 0x9b0);
        fVar22 = DAT_180b26f2c;
        if (fVar41 <= fVar26) {
LAB_18069f539:
          fVar33 = fVar22;
        }
        else {
          fVar33 = (float)FUN_180600430(param_2);
          fVar26 = fVar33 * fVar27 + fVar26;
          local_res8 = CONCAT44(local_res8._4_4_,fVar26);
          fVar33 = DAT_180b26eb8;
          if (fVar26 < fVar41) {
            fVar22 = fVar44;
            if (0.0 <= fVar31 * fVar24 + local_1b8 * *(float *)(lVar2 + 0x24) +
                       fVar47 * *(float *)(lVar2 + 0x2c)) {
              fVar24 = *(float *)(lVar2 + 0x24);
              fVar47 = *(float *)(lVar2 + 0x28);
              fVar22 = *(float *)(lVar2 + 0x2c);
              fVar27 = fVar47 * fVar47 + fVar24 * fVar24 + fVar22 * fVar22;
              if (fVar27 <= (float)local_188._0_4_) {
                fVar27 = (float)local_188._0_4_;
              }
              auVar29 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
              fVar34 = auVar29._0_4_;
              fVar34 = _DAT_180b27fa0 * fVar34 * (_DAT_180b28510 - fVar27 * fVar34 * fVar34);
              fVar27 = fVar37 * fVar47 * fVar34 + fVar46 * fVar24 * fVar34 +
                       fVar22 * fVar34 * fVar45;
              fVar46 = fVar46 - fVar27 * fVar24 * fVar34;
              fVar37 = fVar37 - fVar27 * fVar47 * fVar34;
              fVar45 = fVar45 - fVar27 * fVar22 * fVar34;
              fVar24 = SQRT(fVar37 * fVar37 + fVar46 * fVar46 + fVar45 * fVar45);
              fVar22 = DAT_180b26f2c;
              if ((*(float *)(param_2 + 0x9b0) <= fVar24) && (fVar22 = fVar44, fVar24 <= fVar26))
              goto LAB_18069f541;
            }
            goto LAB_18069f539;
          }
        }
LAB_18069f541:
        if (bVar6) {
          lVar13 = (longlong)*(int *)(lVar7 + 0xf0) * 0xa0;
          if ((*(byte *)(lVar13 + 0x50 + *(longlong *)(lVar7 + 0xd0)) & 0x40) != 0) {
            if ((*(byte *)((longlong)*(int *)(lVar13 + 100 + *(longlong *)(lVar7 + 0xd0)) * 0x170 +
                           0x140 + DAT_180da4ce0) & 0x10) == 0) {
              fVar21 = fVar21 * fVar33 * DAT_180b26b00;
            }
            else {
              fVar21 = fVar21 * fVar33 * DAT_180b26924;
            }
            goto LAB_18069fd64;
          }
        }
      }
LAB_18069f766:
      fVar21 = fVar21 * fVar33;
    }
    else {
      fVar37 = DAT_180b26e1c;
      if (bVar5) {
        if ((((char)local_res8 == '\0') &&
            (fVar42 = *(float *)(param_2 + 0x4f0), fVar37 = DAT_180b26b20, 0.0 < fVar42)) &&
           (fVar37 = DAT_180b26f00, fVar42 * DAT_180b26ad8 < fVar41)) {
          fVar24 = fVar42;
          if (fVar41 <= fVar42) {
            fVar24 = fVar41;
          }
          fVar42 = (fVar24 - fVar42 * DAT_180b26ad8) * (DAT_180b26ec0 / fVar42);
          if (0.0 <= fVar42) {
            if (DAT_180b26e1c <= fVar42) {
              fVar42 = DAT_180b26e1c;
            }
          }
          else {
            fVar42 = 0.0;
          }
          fVar37 = (DAT_180b26e1c - fVar42) * DAT_180b26e1c + DAT_180b26c00;
        }
        fVar42 = *(float *)(lVar2 + 0x24);
        fVar24 = *(float *)(lVar2 + 0x28);
        fStack_1a4 = *(float *)(lVar2 + 0x2c);
        fVar45 = *(float *)(lVar19 + 0x24);
        fVar46 = *(float *)(lVar19 + 0x28);
        fVar47 = *(float *)(lVar19 + 0x2c);
        fVar26 = fVar24 * fVar24 + fVar42 * fVar42 + fStack_1a4 * fStack_1a4;
        if (fVar26 <= fVar33) {
          fVar26 = fVar33;
        }
        auVar29 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
        fVar22 = auVar29._0_4_;
        fVar22 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar26 * fVar22 * fVar22);
        fVar34 = fStack_1a4 * fVar22;
        fVar26 = fVar46 * fVar46 + fVar45 * fVar45 + fVar47 * fVar47;
        if (fVar26 <= fVar33) {
          fVar26 = fVar33;
        }
        auVar29 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
        fVar33 = auVar29._0_4_;
        fVar26 = _DAT_180b27fa0 * fVar33 * (_DAT_180b28510 - fVar26 * fVar33 * fVar33);
        local_1a8 = fVar34;
        fStack_1a0 = fStack_1a4;
        fStack_19c = fStack_1a4;
        pfVar10 = (float *)FUN_180699b90(plVar18);
        fVar33 = local_1a8;
        if ((*param_6 <= *pfVar10) || (fVar33 = fVar34, fVar41 <= *pfVar10)) {
LAB_18069fd1a:
          fVar42 = (float)((uint)(fVar46 * fVar26 * fVar24 * fVar22 +
                                  fVar45 * fVar26 * fVar42 * fVar22 + fVar47 * fVar26 * fVar33) &
                          DAT_180b28950);
          if (fVar44 <= fVar42) {
            fVar42 = fVar44;
          }
          fVar37 = fVar37 * (fVar42 * DAT_180b26c6c + DAT_180b26f2c);
        }
        else {
          iVar12 = 1;
          fVar30 = SQRT(*(float *)(lVar2 + 0x24) * *(float *)(lVar2 + 0x24) +
                        *(float *)(lVar2 + 0x28) * *(float *)(lVar2 + 0x28) +
                        *(float *)(lVar2 + 0x2c) * *(float *)(lVar2 + 0x2c)) * fVar27;
          local_res8 = CONCAT44(local_res8._4_4_,fVar30);
          fVar27 = SQRT(*(float *)(lVar19 + 0x24) * *(float *)(lVar19 + 0x24) +
                        *(float *)(lVar19 + 0x28) * *(float *)(lVar19 + 0x28) +
                        *(float *)(lVar19 + 0x2c) * *(float *)(lVar19 + 0x2c)) * fVar27;
          local_res10 = CONCAT44(local_res10._4_4_,fVar27);
          do {
            fVar40 = (float)iVar12 * DAT_180b26b00 * fVar30;
            fVar25 = (float)iVar12 * DAT_180b26b00 * fVar27;
            fVar39 = (fVar45 * fVar26 * fVar25 + *pfVar8) -
                     (fVar42 * fVar22 * fVar40 + *(float *)(lVar2 + 0xc));
            fVar28 = (fVar46 * fVar26 * fVar25 + *(float *)(lVar19 + 0x10)) -
                     (fVar24 * fVar22 * fVar40 + *(float *)(lVar2 + 0x10));
            fVar25 = (fVar47 * fVar26 * fVar25 + *(float *)(lVar19 + 0x14)) -
                     (fVar34 * fVar40 + *(float *)(lVar2 + 0x14));
            fVar25 = SQRT(fVar28 * fVar28 + fVar39 * fVar39 + fVar25 * fVar25);
            if (fVar25 < *pfVar10 || fVar25 == *pfVar10) goto LAB_18069fd1a;
            iVar12 = iVar12 + 1;
          } while (iVar12 < 4);
        }
LAB_18069fd53:
        fVar42 = 0.0;
      }
      else {
        if ((char)local_res8 != '\0') goto LAB_18069fd53;
        fVar45 = *(float *)(lVar2 + 0x24);
        fStack_154 = *(float *)(lVar2 + 0x28);
        fStack_1a4 = *(float *)(lVar2 + 0x2c);
        fVar42 = fStack_154 * fStack_154 + fVar45 * fVar45 + fStack_1a4 * fStack_1a4;
        if (fVar42 <= fVar33) {
          fVar42 = fVar33;
        }
        auVar29 = rsqrtss(ZEXT416((uint)fVar42),ZEXT416((uint)fVar42));
        fVar46 = auVar29._0_4_;
        fVar22 = _DAT_180b27fa0 * fVar46 * (_DAT_180b28510 - fVar42 * fVar46 * fVar46);
        local_158 = fStack_154 * fVar22;
        local_1a8 = fStack_1a4 * fVar22;
        fVar46 = *(float *)(lVar19 + 0x24);
        fVar42 = *(float *)(lVar19 + 0x28);
        fVar47 = *(float *)(lVar19 + 0x2c);
        fVar26 = fVar42 * fVar42 + fVar46 * fVar46 + fVar47 * fVar47;
        if (fVar26 <= fVar33) {
          fVar26 = fVar33;
        }
        auVar29 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
        fVar33 = auVar29._0_4_;
        fVar33 = _DAT_180b27fa0 * fVar33 * (_DAT_180b28510 - fVar26 * fVar33 * fVar33);
        fStack_1a0 = fStack_1a4;
        fStack_19c = fStack_1a4;
        fStack_150 = fStack_154;
        fStack_14c = fStack_154;
        if ((*(float *)(param_2 + 0x9b0) < *param_6) && (*(float *)(param_2 + 0x9b0) < fVar41)) {
          iVar12 = 1;
          do {
            fVar25 = (float)iVar12 * DAT_180b26b00 *
                     SQRT(fVar24 * fVar24 + *(float *)(lVar2 + 0x24) * *(float *)(lVar2 + 0x24) +
                          *(float *)(lVar2 + 0x2c) * *(float *)(lVar2 + 0x2c)) * fVar27;
            fVar26 = (float)iVar12 * DAT_180b26b00 *
                     SQRT(fVar34 * fVar34 + *(float *)(lVar19 + 0x24) * *(float *)(lVar19 + 0x24) +
                          *(float *)(lVar19 + 0x2c) * *(float *)(lVar19 + 0x2c)) * fVar27;
            fVar28 = (fVar46 * fVar33 * fVar26 + *pfVar8) -
                     (fVar45 * fVar22 * fVar25 + *(float *)(lVar2 + 0xc));
            fVar30 = (fVar42 * fVar33 * fVar26 + *(float *)(lVar19 + 0x10)) -
                     (local_158 * fVar25 + *(float *)(lVar2 + 0x10));
            fVar26 = (fVar47 * fVar33 * fVar26 + *(float *)(lVar19 + 0x14)) -
                     (local_1a8 * fVar25 + *(float *)(lVar2 + 0x14));
            fVar26 = SQRT(fVar30 * fVar30 + fVar28 * fVar28 + fVar26 * fVar26);
            if (fVar26 < *(float *)(param_2 + 0x9b0) || fVar26 == *(float *)(param_2 + 0x9b0))
            goto LAB_18069f9d0;
            iVar12 = iVar12 + 1;
          } while (iVar12 < 4);
          goto LAB_18069fd53;
        }
LAB_18069f9d0:
        fVar33 = (float)((uint)(fVar42 * fVar33 * local_158 + fVar46 * fVar33 * fVar45 * fVar22 +
                               fVar47 * fVar33 * local_1a8) & DAT_180b28950);
        fVar42 = (float)((uint)fVar42 & _UNK_180b28954);
        if (DAT_180b26e1c <= fVar33) {
          fVar33 = DAT_180b26e1c;
        }
        fVar37 = fVar33 * _DAT_180b26b40 + DAT_180b26eb8;
        if ((*(uint *)(param_1 + 0x413) ^ 0x80000000) == *(uint *)(param_2 + 0x10)) {
          fVar37 = fVar33 * _DAT_180b26bd8 + DAT_180b26f0c;
        }
      }
      fVar21 = fVar37 * fVar21;
    }
LAB_18069fd64:
    if ((char)param_1[1099] == '\0') {
      iVar12 = *(int *)((longlong)param_1 + 0x1504);
    }
    else {
      iVar12 = *(int *)((longlong)param_1 + 0x225c);
    }
    fVar22 = DAT_180b26c6c;
    fVar26 = DAT_180b269d0;
    if (*(int *)(param_2 + 0x10) == iVar12) {
      fVar21 = fVar21 * DAT_180b26eb8;
    }
  }
  if (((char)param_1[0x2b4] != '\0') && (0.0 < *(float *)(param_1 + 0x2b5))) {
    fVar37 = *(float *)(param_1 + 0x2b5) * DAT_180b26c00;
    FUN_1805e6510(param_1 + 0x2a5,&local_res8);
    fVar24 = local_1b8 * (float)local_res8 + fVar31 * local_res8._4_4_;
    fVar33 = DAT_180b27648;
    if ((DAT_180b27648 <= fVar24) && (fVar33 = fVar24, fVar22 <= fVar24)) {
      fVar33 = fVar22;
    }
    fVar24 = fVar44 - fVar37;
    fVar21 = fVar21 * (((fVar37 + fVar44) - fVar24) * (fVar33 + fVar22) + fVar24);
  }
  if (cVar20 != '\0') {
    fVar33 = (float)FUN_180600430(*param_1);
    fVar24 = (float)FUN_180600430(param_2);
    if (fVar33 < fVar24) {
      fVar21 = fVar21 * fVar26;
    }
  }
  if (((-1 < *(int *)((longlong)param_1 + 0x15a4)) && (-1 < *(int *)((longlong)param_1 + 0x2094)))
     && (*(int *)(param_2 + 0x4fc) == *(int *)((longlong)param_1 + 0x2094))) {
    if ((char)local_1c0 == '\0') {
      fVar21 = fVar21 + fVar21 + DAT_180b27364;
    }
    else {
      fVar21 = fVar21 + fVar21 + _DAT_180b27218;
    }
  }
LAB_18069fef7:
  return CONCAT44(fVar42,fVar21);
}



