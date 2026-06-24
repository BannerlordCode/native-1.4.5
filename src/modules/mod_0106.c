/* Module 106: address range 0x180900530 .. 0x18091d670 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180900530 @ 0x180900530 */

void FUN_180900530(undefined2 *param_1,float *param_2,uint param_3,int param_4,int param_5,
                  float param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  lVar7 = (longlong)param_4;
  uVar2 = param_3 >> 2;
  if (param_3 >> 2 != 0) {
    do {
      iVar3 = (int)(param_6 * *param_2);
      iVar1 = (int)(param_6 * param_2[param_5]);
      iVar5 = (int)(param_6 * param_2[param_5 * 2]);
      iVar6 = (int)(param_6 * param_2[param_5 * 3]);
      if (iVar3 < -0x8000) {
        iVar3 = -0x8000;
      }
      else if (0x7fff < iVar3) {
        iVar3 = 0x7fff;
      }
      *param_1 = (short)iVar3;
      if (iVar1 < -0x8000) {
        uVar4 = 0x8000;
      }
      else if (iVar1 < 0x8000) {
        uVar4 = (undefined2)iVar1;
      }
      else {
        uVar4 = 0x7fff;
      }
      param_1[lVar7] = uVar4;
      if (iVar5 < -0x8000) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x7fff;
        if (iVar5 < 0x8000) {
          uVar4 = (undefined2)iVar5;
        }
      }
      param_1[lVar7 * 2] = uVar4;
      if (iVar6 < -0x8000) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x7fff;
        if (iVar6 < 0x8000) {
          uVar4 = (undefined2)iVar6;
        }
      }
      param_1[lVar7 * 3] = uVar4;
      param_2 = param_2 + param_5 * 4;
      param_1 = param_1 + param_4 * 4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    do {
      iVar1 = (int)(param_6 * *param_2);
      if (iVar1 < -0x8000) {
        iVar1 = 0x8000;
      }
      else if (0x7fff < iVar1) {
        iVar1 = 0x7fff;
      }
      *param_1 = (short)iVar1;
      param_2 = param_2 + param_5;
      param_1 = param_1 + param_4;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}




/* FUN_180900720 @ 0x180900720 */

void FUN_180900720(undefined2 *param_1,float *param_2,int param_3,int param_4,int param_5,
                  float param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar8 = 0;
  lVar7 = (longlong)param_4;
  if (0 < param_3 + -3) {
    uVar4 = (param_3 - 4U >> 2) + 1;
    uVar5 = (ulonglong)uVar4;
    iVar8 = uVar4 * 4;
    do {
      pfVar1 = param_2 + param_5;
      fVar13 = *param_2;
      pfVar2 = param_2 + param_5 * 2;
      pfVar3 = param_2 + param_5 * 3;
      param_2 = param_2 + param_5 * 4;
      auVar9._0_4_ = (int)(fVar13 * param_6);
      auVar9._4_4_ = (int)(*pfVar1 * param_6);
      auVar9._8_4_ = (int)(*pfVar2 * param_6);
      auVar9._12_4_ = (int)(*pfVar3 * param_6);
      auVar9 = packssdw(auVar9,auVar9);
      *param_1 = auVar9._0_2_;
      param_1[lVar7] = auVar9._2_2_;
      param_1[lVar7 * 2] = auVar9._4_2_;
      param_1[lVar7 * 3] = auVar9._6_2_;
      param_1 = param_1 + param_4 * 4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  iVar6 = param_3 - iVar8;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  if (param_3 == iVar8) {
    return;
  }
  if (iVar6 != 1) {
    if (iVar6 != 2) {
      if (iVar6 != 3) goto LAB_180900874;
      fVar13 = param_2[param_5 * 2];
    }
    fVar12 = param_2[param_5];
  }
  fVar11 = *param_2;
LAB_180900874:
  auVar10._0_4_ = (int)(fVar11 * param_6);
  auVar10._4_4_ = (int)(fVar12 * param_6);
  auVar10._8_4_ = (int)(fVar13 * param_6);
  auVar10._12_4_ = (int)(param_6 * 0.0);
  auVar9 = packssdw(auVar10,auVar10);
  if (iVar6 != 1) {
    if (iVar6 != 2) {
      if (iVar6 != 3) {
        return;
      }
      param_1[param_4 * 2] = auVar9._4_2_;
    }
    param_1[lVar7] = auVar9._2_2_;
  }
  *param_1 = auVar9._0_2_;
  return;
}




/* FUN_1809008d0 @ 0x1809008d0 */

void FUN_1809008d0(undefined2 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                  float param_6)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  
  lVar5 = (longlong)param_4;
  iVar4 = 0;
  if (0 < param_3 + -7) {
    uVar3 = (param_3 - 8U >> 3) + 1;
    uVar6 = (ulonglong)uVar3;
    iVar4 = uVar3 * 8;
    do {
      uVar1 = *param_2;
      auVar7._4_4_ = uVar1;
      auVar7._0_4_ = uVar1;
      auVar7._8_4_ = uVar1;
      auVar7._12_4_ = uVar1;
      auVar7._16_4_ = uVar1;
      auVar7._20_4_ = uVar1;
      auVar7._24_4_ = uVar1;
      auVar7._28_4_ = uVar1;
      uVar1 = param_2[param_5];
      auVar18._4_4_ = uVar1;
      auVar18._0_4_ = uVar1;
      auVar18._8_4_ = uVar1;
      auVar18._12_4_ = uVar1;
      auVar18._16_4_ = uVar1;
      auVar18._20_4_ = uVar1;
      auVar18._24_4_ = uVar1;
      auVar18._28_4_ = uVar1;
      auVar7 = vblendps_avx(ZEXT1232(ZEXT812(0)),auVar7,1);
      auVar7 = vblendps_avx(auVar7,auVar18,2);
      uVar1 = param_2[param_5 * 7];
      auVar24._4_4_ = uVar1;
      auVar24._0_4_ = uVar1;
      auVar24._8_4_ = uVar1;
      auVar24._12_4_ = uVar1;
      auVar24._16_4_ = uVar1;
      auVar24._20_4_ = uVar1;
      auVar24._24_4_ = uVar1;
      auVar24._28_4_ = uVar1;
      uVar1 = param_2[param_5 * 6];
      auVar23._4_4_ = uVar1;
      auVar23._0_4_ = uVar1;
      auVar23._8_4_ = uVar1;
      auVar23._12_4_ = uVar1;
      auVar23._16_4_ = uVar1;
      auVar23._20_4_ = uVar1;
      auVar23._24_4_ = uVar1;
      auVar23._28_4_ = uVar1;
      uVar1 = param_2[param_5 * 5];
      auVar22._4_4_ = uVar1;
      auVar22._0_4_ = uVar1;
      auVar22._8_4_ = uVar1;
      auVar22._12_4_ = uVar1;
      auVar22._16_4_ = uVar1;
      auVar22._20_4_ = uVar1;
      auVar22._24_4_ = uVar1;
      auVar22._28_4_ = uVar1;
      uVar1 = param_2[param_5 * 4];
      auVar21._4_4_ = uVar1;
      auVar21._0_4_ = uVar1;
      auVar21._8_4_ = uVar1;
      auVar21._12_4_ = uVar1;
      auVar21._16_4_ = uVar1;
      auVar21._20_4_ = uVar1;
      auVar21._24_4_ = uVar1;
      auVar21._28_4_ = uVar1;
      uVar1 = param_2[param_5 * 3];
      auVar20._4_4_ = uVar1;
      auVar20._0_4_ = uVar1;
      auVar20._8_4_ = uVar1;
      auVar20._12_4_ = uVar1;
      auVar20._16_4_ = uVar1;
      auVar20._20_4_ = uVar1;
      auVar20._24_4_ = uVar1;
      auVar20._28_4_ = uVar1;
      uVar1 = param_2[param_5 * 2];
      auVar19._4_4_ = uVar1;
      auVar19._0_4_ = uVar1;
      auVar19._8_4_ = uVar1;
      auVar19._12_4_ = uVar1;
      auVar19._16_4_ = uVar1;
      auVar19._20_4_ = uVar1;
      auVar19._24_4_ = uVar1;
      auVar19._28_4_ = uVar1;
      auVar7 = vblendps_avx(auVar7,auVar19,4);
      auVar7 = vblendps_avx(auVar7,auVar20,8);
      auVar7 = vblendps_avx(auVar7,auVar21,0x10);
      auVar7 = vblendps_avx(auVar7,auVar22,0x20);
      auVar7 = vblendps_avx(auVar7,auVar23,0x40);
      auVar7 = vblendps_avx(auVar7,auVar24,0x80);
      auVar17._0_4_ = auVar7._0_4_ * param_6;
      auVar17._4_4_ = auVar7._4_4_ * param_6;
      auVar17._8_4_ = auVar7._8_4_ * param_6;
      auVar17._12_4_ = auVar7._12_4_ * param_6;
      auVar17._16_4_ = auVar7._16_4_ * param_6;
      auVar17._20_4_ = auVar7._20_4_ * param_6;
      auVar17._24_4_ = auVar7._24_4_ * param_6;
      auVar17._28_4_ = auVar7._28_4_ * param_6;
      auVar7 = vcvtps2dq_avx(auVar17);
      auVar16 = vpackssdw_avx(auVar7._0_16_,auVar7._0_16_);
      *param_1 = auVar16._0_2_;
      param_2 = param_2 + param_5 * 8;
      param_1[lVar5] = auVar16._2_2_;
      param_1[lVar5 * 2] = auVar16._4_2_;
      param_1[lVar5 * 3] = auVar16._6_2_;
      auVar16 = vpackssdw_avx(auVar7._16_16_,auVar7._16_16_);
      param_1[lVar5 * 4] = auVar16._0_2_;
      param_1[lVar5 * 5] = auVar16._2_2_;
      param_1[lVar5 * 6] = auVar16._4_2_;
      param_1[lVar5 * 7] = auVar16._6_2_;
      param_1 = param_1 + param_4 * 8;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (param_3 - iVar4 != 0) {
    iVar4 = (param_3 - iVar4) + -1;
    auVar16._0_12_ = ZEXT812(0);
    auVar16._12_4_ = 0;
    auVar17 = ZEXT1632(auVar16);
    auVar7 = ZEXT1632(auVar16);
    switch(iVar4) {
    case 6:
      uVar1 = param_2[param_5 * 6];
      auVar8._4_4_ = uVar1;
      auVar8._0_4_ = uVar1;
      auVar8._8_4_ = uVar1;
      auVar8._12_4_ = uVar1;
      auVar8._16_4_ = uVar1;
      auVar8._20_4_ = uVar1;
      auVar8._24_4_ = uVar1;
      auVar8._28_4_ = uVar1;
      auVar7 = vblendps_avx(ZEXT1632(auVar16),auVar8,0x40);
    case 5:
      uVar1 = param_2[param_5 * 5];
      auVar9._4_4_ = uVar1;
      auVar9._0_4_ = uVar1;
      auVar9._8_4_ = uVar1;
      auVar9._12_4_ = uVar1;
      auVar9._16_4_ = uVar1;
      auVar9._20_4_ = uVar1;
      auVar9._24_4_ = uVar1;
      auVar9._28_4_ = uVar1;
      auVar7 = vblendps_avx(auVar7,auVar9,0x20);
    case 4:
      uVar1 = param_2[param_5 * 4];
      auVar10._4_4_ = uVar1;
      auVar10._0_4_ = uVar1;
      auVar10._8_4_ = uVar1;
      auVar10._12_4_ = uVar1;
      auVar10._16_4_ = uVar1;
      auVar10._20_4_ = uVar1;
      auVar10._24_4_ = uVar1;
      auVar10._28_4_ = uVar1;
      auVar7 = vblendps_avx(auVar7,auVar10,0x10);
    case 3:
      uVar1 = param_2[param_5 * 3];
      auVar11._4_4_ = uVar1;
      auVar11._0_4_ = uVar1;
      auVar11._8_4_ = uVar1;
      auVar11._12_4_ = uVar1;
      auVar11._16_4_ = uVar1;
      auVar11._20_4_ = uVar1;
      auVar11._24_4_ = uVar1;
      auVar11._28_4_ = uVar1;
      auVar7 = vblendps_avx(auVar7,auVar11,8);
    case 2:
      uVar1 = param_2[param_5 * 2];
      auVar12._4_4_ = uVar1;
      auVar12._0_4_ = uVar1;
      auVar12._8_4_ = uVar1;
      auVar12._12_4_ = uVar1;
      auVar12._16_4_ = uVar1;
      auVar12._20_4_ = uVar1;
      auVar12._24_4_ = uVar1;
      auVar12._28_4_ = uVar1;
      auVar7 = vblendps_avx(auVar7,auVar12,4);
    case 1:
      uVar1 = param_2[param_5];
      auVar13._4_4_ = uVar1;
      auVar13._0_4_ = uVar1;
      auVar13._8_4_ = uVar1;
      auVar13._12_4_ = uVar1;
      auVar13._16_4_ = uVar1;
      auVar13._20_4_ = uVar1;
      auVar13._24_4_ = uVar1;
      auVar13._28_4_ = uVar1;
      auVar7 = vblendps_avx(auVar7,auVar13,2);
    case 0:
      uVar1 = *param_2;
      auVar14._4_4_ = uVar1;
      auVar14._0_4_ = uVar1;
      auVar14._8_4_ = uVar1;
      auVar14._12_4_ = uVar1;
      auVar14._16_4_ = uVar1;
      auVar14._20_4_ = uVar1;
      auVar14._24_4_ = uVar1;
      auVar14._28_4_ = uVar1;
      auVar17 = vblendps_avx(auVar7,auVar14,1);
    }
    auVar15._0_4_ = auVar17._0_4_ * param_6;
    auVar15._4_4_ = auVar17._4_4_ * param_6;
    auVar15._8_4_ = auVar17._8_4_ * param_6;
    auVar15._12_4_ = auVar17._12_4_ * param_6;
    auVar15._16_4_ = auVar17._16_4_ * param_6;
    auVar15._20_4_ = auVar17._20_4_ * param_6;
    auVar15._24_4_ = auVar17._24_4_ * param_6;
    auVar15._28_4_ = auVar17._28_4_ * param_6;
    auVar7 = vcvtps2dq_avx(auVar15);
    auVar16 = vpackssdw_avx(auVar7._16_16_,auVar7._16_16_);
    auVar2 = vpackssdw_avx(auVar7._0_16_,auVar7._0_16_);
    switch(iVar4) {
    case 6:
      param_1[param_4 * 6] = auVar16._4_2_;
    case 5:
      param_1[param_4 * 5] = auVar16._2_2_;
    case 4:
      param_1[param_4 * 4] = auVar16._0_2_;
    case 3:
      param_1[param_4 * 3] = auVar2._6_2_;
    case 2:
      param_1[param_4 * 2] = auVar2._4_2_;
    case 1:
      param_1[lVar5] = auVar2._2_2_;
    case 0:
      *param_1 = auVar2._0_2_;
    }
  }
  return;
}




/* FUN_180900d40 @ 0x180900d40 */

undefined8 FUN_180900d40(longlong param_1)

{
  longlong *plVar1;
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [32];
  longlong lVar9;
  undefined1 auVar10 [32];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 (*pauVar15) [32];
  uint uVar16;
  uint *puVar17;
  undefined8 uVar18;
  float *pfVar19;
  longlong lVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  float *pfVar26;
  longlong lVar27;
  float *pfVar28;
  int iVar29;
  float *pfVar30;
  int iVar31;
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  
  iVar24 = 0;
  plVar1 = (longlong *)(param_1 + 0x78);
  iVar31 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      iVar23 = *(int *)(param_1 + 0x10) + 1;
      iVar22 = ((*(int *)(param_1 + 0x18) + iVar31 + *(int *)(param_1 + 0x54)) %
               *(int *)(param_1 + 0x20)) * iVar23;
      iVar23 = iVar23 * iVar31;
      pauVar2 = (undefined1 (*) [32])(*(longlong *)(param_1 + 0x60) + (longlong)iVar22 * 8);
      pauVar3 = (undefined1 (*) [32])(*(longlong *)(param_1 + 0x70) + (longlong)iVar23 * 8);
      pauVar15 = (undefined1 (*) [32])*plVar1;
      for (iVar29 = *(int *)(param_1 + 0x10) >> 2; iVar29 != 0; iVar29 = iVar29 + -1) {
        auVar8 = *pauVar2;
        pauVar2 = pauVar2 + 1;
        auVar35 = *pauVar3;
        pauVar3 = pauVar3 + 1;
        auVar32 = vshufps_avx(auVar8,auVar8,0xf5);
        auVar10 = vshufps_avx(auVar35,auVar35,0xb1);
        auVar34._0_4_ = auVar32._0_4_ * auVar10._0_4_;
        auVar34._4_4_ = auVar32._4_4_ * auVar10._4_4_;
        auVar34._8_4_ = auVar32._8_4_ * auVar10._8_4_;
        auVar34._12_4_ = auVar32._12_4_ * auVar10._12_4_;
        auVar34._16_4_ = auVar32._16_4_ * auVar10._16_4_;
        auVar34._20_4_ = auVar32._20_4_ * auVar10._20_4_;
        auVar34._24_4_ = auVar32._24_4_ * auVar10._24_4_;
        auVar34._28_4_ = auVar32._28_4_ * auVar10._28_4_;
        auVar8 = vshufps_avx(auVar8,auVar8,0xa0);
        auVar32._0_4_ = auVar8._0_4_ * auVar35._0_4_;
        auVar32._4_4_ = auVar8._4_4_ * auVar35._4_4_;
        auVar32._8_4_ = auVar8._8_4_ * auVar35._8_4_;
        auVar32._12_4_ = auVar8._12_4_ * auVar35._12_4_;
        auVar32._16_4_ = auVar8._16_4_ * auVar35._16_4_;
        auVar32._20_4_ = auVar8._20_4_ * auVar35._20_4_;
        auVar32._24_4_ = auVar8._24_4_ * auVar35._24_4_;
        auVar32._28_4_ = auVar8._28_4_ * auVar35._28_4_;
        auVar8 = vaddsubps_avx(auVar32,auVar34);
        auVar35._0_4_ = auVar8._0_4_ + *(float *)*pauVar15;
        auVar35._4_4_ = auVar8._4_4_ + *(float *)(*pauVar15 + 4);
        auVar35._8_4_ = auVar8._8_4_ + *(float *)(*pauVar15 + 8);
        auVar35._12_4_ = auVar8._12_4_ + *(float *)(*pauVar15 + 0xc);
        auVar35._16_4_ = auVar8._16_4_ + *(float *)(*pauVar15 + 0x10);
        auVar35._20_4_ = auVar8._20_4_ + *(float *)(*pauVar15 + 0x14);
        auVar35._24_4_ = auVar8._24_4_ + *(float *)(*pauVar15 + 0x18);
        auVar35._28_4_ = auVar8._28_4_ + *(float *)(*pauVar15 + 0x1c);
        *pauVar15 = auVar35;
        pauVar15 = pauVar15 + 1;
      }
      iVar29 = *(int *)(param_1 + 0x10);
      lVar27 = (longlong)iVar29;
      iVar31 = iVar31 + 1;
      lVar9 = *(longlong *)(param_1 + 0x60);
      lVar25 = (longlong)(iVar29 + iVar22);
      lVar20 = (longlong)(iVar29 + iVar23);
      fVar4 = *(float *)(*(longlong *)(param_1 + 0x70) + lVar20 * 8);
      fVar5 = *(float *)(*(longlong *)(param_1 + 0x70) + 4 + lVar20 * 8);
      fVar6 = *(float *)(lVar9 + lVar25 * 8);
      fVar7 = *(float *)(lVar9 + 4 + lVar25 * 8);
      lVar20 = *plVar1;
      *(float *)(lVar20 + lVar27 * 8) =
           (fVar4 * *(float *)(lVar9 + lVar25 * 8) - fVar5 * *(float *)(lVar9 + 4 + lVar25 * 8)) +
           *(float *)(lVar20 + lVar27 * 8);
      *(float *)(lVar20 + 4 + lVar27 * 8) =
           fVar5 * fVar6 + fVar4 * fVar7 + *(float *)(lVar20 + 4 + lVar27 * 8);
    } while (iVar31 < *(int *)(param_1 + 0x14));
  }
  uVar16 = DAT_180b28980;
  lVar9 = *plVar1;
  lVar20 = (longlong)*(int *)(param_1 + 0x24);
  iVar31 = *(int *)(param_1 + 0x10);
  puVar21 = (uint *)(lVar20 * 8 + -0xc + lVar9);
  *puVar21 = *(uint *)(lVar9 + 0x14) ^ DAT_180b28980;
  *(uint *)(lVar9 + -0x14 + lVar20 * 8) = *(uint *)(lVar9 + 0x1c) ^ uVar16;
  *(uint *)(lVar9 + -0x1c + lVar20 * 8) = *(uint *)(lVar9 + 0x24) ^ uVar16;
  iVar31 = (iVar31 >> 2) + -1;
  if (iVar31 != 0) {
    puVar17 = (uint *)(lVar9 + 0x34);
    do {
      puVar21[-6] = puVar17[-2] ^ uVar16;
      puVar21[-8] = *puVar17 ^ uVar16;
      puVar21[-10] = puVar17[2] ^ uVar16;
      puVar21[-0xc] = puVar17[4] ^ uVar16;
      iVar31 = iVar31 + -1;
      puVar17 = puVar17 + 8;
      puVar21 = puVar21 + -8;
    } while (iVar31 != 0);
  }
  uVar18 = FUN_1808653e0(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x78),
                         *(undefined8 *)(param_1 + 0x80),0,1);
  if ((int)uVar18 == 0) {
    pfVar26 = *(float **)(param_1 + 0x80);
    pfVar30 = (float *)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x5c) * 4);
    pfVar19 = *(float **)(param_1 + 0x40);
    pfVar28 = pfVar26 + *(int *)(param_1 + 0x10);
    auVar33 = ZEXT416((uint)(DAT_180b26e1c / (float)*(int *)(param_1 + 0x24)));
    auVar33 = vshufps_avx(auVar33,auVar33,0);
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        fVar4 = *pfVar19;
        fVar5 = pfVar19[1];
        fVar6 = pfVar19[2];
        fVar7 = pfVar19[3];
        fVar11 = *pfVar26;
        fVar12 = pfVar26[1];
        fVar13 = pfVar26[2];
        fVar14 = pfVar26[3];
        uVar18 = *(undefined8 *)(pfVar28 + 2);
        *(undefined8 *)pfVar19 = *(undefined8 *)pfVar28;
        *(undefined8 *)(pfVar19 + 2) = uVar18;
        *pfVar30 = (fVar4 + fVar11) * auVar33._0_4_;
        pfVar30[1] = (fVar5 + fVar12) * auVar33._4_4_;
        pfVar30[2] = (fVar6 + fVar13) * auVar33._8_4_;
        pfVar30[3] = (fVar7 + fVar14) * auVar33._12_4_;
        iVar24 = iVar24 + 4;
        pfVar26 = pfVar26 + 4;
        pfVar28 = pfVar28 + 4;
        pfVar30 = pfVar30 + 4;
        pfVar19 = pfVar19 + 4;
      } while (iVar24 < *(int *)(param_1 + 0x10));
    }
    uVar18 = 0;
  }
  return uVar18;
}




/* FUN_180900fc0 @ 0x180900fc0 */

undefined8 FUN_180900fc0(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  float fVar6;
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
  uint uVar18;
  uint *puVar19;
  undefined8 uVar20;
  float *pfVar21;
  longlong lVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  float *pfVar29;
  longlong lVar30;
  float *pfVar31;
  int iVar32;
  float *pfVar33;
  float fVar34;
  
  iVar26 = 0;
  plVar1 = (longlong *)(param_1 + 0x78);
  iVar25 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      iVar32 = *(int *)(param_1 + 0x10) + 1;
      iVar24 = ((*(int *)(param_1 + 0x18) + iVar25 + *(int *)(param_1 + 0x54)) %
               *(int *)(param_1 + 0x20)) * iVar32;
      iVar32 = iVar32 * iVar25;
      pfVar33 = (float *)(*(longlong *)(param_1 + 0x60) + (longlong)iVar24 * 8);
      pfVar31 = (float *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar32 * 8);
      pfVar29 = (float *)*plVar1;
      for (iVar27 = *(int *)(param_1 + 0x10) >> 2; iVar27 != 0; iVar27 = iVar27 + -1) {
        fVar34 = *pfVar33;
        fVar2 = pfVar33[1];
        fVar3 = pfVar33[2];
        fVar4 = pfVar33[3];
        fVar6 = pfVar33[4];
        fVar7 = pfVar33[5];
        fVar8 = pfVar33[6];
        fVar9 = pfVar33[7];
        pfVar33 = pfVar33 + 8;
        fVar10 = *pfVar31;
        fVar11 = pfVar31[1];
        fVar12 = pfVar31[2];
        fVar13 = pfVar31[3];
        fVar14 = pfVar31[4];
        fVar15 = pfVar31[5];
        fVar16 = pfVar31[6];
        fVar17 = pfVar31[7];
        pfVar31 = pfVar31 + 8;
        *pfVar29 = (fVar34 * fVar10 - fVar11 * fVar2) + *pfVar29;
        pfVar29[1] = fVar34 * fVar11 + fVar10 * fVar2 + pfVar29[1];
        pfVar29[2] = (fVar3 * fVar12 - fVar13 * fVar4) + pfVar29[2];
        pfVar29[3] = fVar3 * fVar13 + fVar12 * fVar4 + pfVar29[3];
        pfVar29[4] = (fVar6 * fVar14 - fVar15 * fVar7) + pfVar29[4];
        pfVar29[5] = fVar6 * fVar15 + fVar14 * fVar7 + pfVar29[5];
        pfVar29[6] = (fVar8 * fVar16 - fVar17 * fVar9) + pfVar29[6];
        pfVar29[7] = fVar8 * fVar17 + fVar16 * fVar9 + pfVar29[7];
        pfVar29 = pfVar29 + 8;
      }
      iVar27 = *(int *)(param_1 + 0x10);
      lVar30 = (longlong)iVar27;
      iVar25 = iVar25 + 1;
      lVar28 = (longlong)(iVar27 + iVar24);
      lVar22 = (longlong)(iVar27 + iVar32);
      lVar5 = *(longlong *)(param_1 + 0x70);
      fVar34 = *(float *)(*(longlong *)(param_1 + 0x60) + 4 + lVar28 * 8);
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x60) + lVar28 * 8);
      fVar3 = *(float *)(lVar5 + lVar22 * 8);
      fVar4 = *(float *)(lVar5 + 4 + lVar22 * 8);
      lVar28 = *plVar1;
      *(float *)(lVar28 + 4 + lVar30 * 8) =
           fVar2 * *(float *)(lVar5 + 4 + lVar22 * 8) + fVar34 * *(float *)(lVar5 + lVar22 * 8) +
           *(float *)(lVar28 + 4 + lVar30 * 8);
      *(float *)(lVar28 + lVar30 * 8) =
           (fVar2 * fVar3 - fVar34 * fVar4) + *(float *)(lVar28 + lVar30 * 8);
    } while (iVar25 < *(int *)(param_1 + 0x14));
  }
  uVar18 = DAT_180b28980;
  lVar5 = *plVar1;
  lVar28 = (longlong)*(int *)(param_1 + 0x24);
  iVar25 = *(int *)(param_1 + 0x10);
  puVar23 = (uint *)(lVar28 * 8 + -0xc + lVar5);
  *puVar23 = *(uint *)(lVar5 + 0x14) ^ DAT_180b28980;
  *(uint *)(lVar5 + -0x14 + lVar28 * 8) = *(uint *)(lVar5 + 0x1c) ^ uVar18;
  *(uint *)(lVar5 + -0x1c + lVar28 * 8) = *(uint *)(lVar5 + 0x24) ^ uVar18;
  iVar25 = (iVar25 >> 2) + -1;
  if (iVar25 != 0) {
    puVar19 = (uint *)(lVar5 + 0x34);
    do {
      puVar23[-6] = puVar19[-2] ^ uVar18;
      puVar23[-8] = *puVar19 ^ uVar18;
      puVar23[-10] = puVar19[2] ^ uVar18;
      puVar23[-0xc] = puVar19[4] ^ uVar18;
      iVar25 = iVar25 + -1;
      puVar19 = puVar19 + 8;
      puVar23 = puVar23 + -8;
    } while (iVar25 != 0);
  }
  uVar20 = FUN_1808653e0(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x78),
                         *(undefined8 *)(param_1 + 0x80),0,1);
  if ((int)uVar20 == 0) {
    pfVar29 = *(float **)(param_1 + 0x80);
    pfVar33 = (float *)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x5c) * 4);
    pfVar21 = *(float **)(param_1 + 0x40);
    pfVar31 = pfVar29 + *(int *)(param_1 + 0x10);
    fVar34 = DAT_180b26e1c / (float)*(int *)(param_1 + 0x24);
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        fVar2 = *pfVar21;
        fVar3 = pfVar21[1];
        fVar4 = pfVar21[2];
        fVar6 = pfVar21[3];
        iVar26 = iVar26 + 4;
        fVar7 = *pfVar29;
        fVar8 = pfVar29[1];
        fVar9 = pfVar29[2];
        fVar10 = pfVar29[3];
        uVar20 = *(undefined8 *)(pfVar31 + 2);
        pfVar29 = pfVar29 + 4;
        *(undefined8 *)pfVar21 = *(undefined8 *)pfVar31;
        *(undefined8 *)(pfVar21 + 2) = uVar20;
        pfVar31 = pfVar31 + 4;
        pfVar21 = pfVar21 + 4;
        *pfVar33 = (fVar2 + fVar7) * fVar34;
        pfVar33[1] = (fVar3 + fVar8) * fVar34;
        pfVar33[2] = (fVar4 + fVar9) * fVar34;
        pfVar33[3] = (fVar6 + fVar10) * fVar34;
        pfVar33 = pfVar33 + 4;
      } while (iVar26 < *(int *)(param_1 + 0x10));
    }
    uVar20 = 0;
  }
  return uVar20;
}




/* FUN_180901250 @ 0x180901250 */

void FUN_180901250(undefined4 *param_1)

{
  param_1[1] = 2;
  *param_1 = 0;
  return;
}




/* FUN_180901260 @ 0x180901260 */

int FUN_180901260(longlong param_1)

{
  return 8 - (*(uint *)(param_1 + 0x18) & 7);
}




/* FUN_180901270 @ 0x180901270 */

undefined8 FUN_180901270(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return 1;
}




/* FUN_180901280 @ 0x180901280 */

void FUN_180901280(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
                    /* WARNING: Could not recover jumptable at 0x0001809012b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(param_1);
  return;
}




/* FUN_1809012c0 @ 0x1809012c0 */

void FUN_1809012c0(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}




/* FUN_180901300 @ 0x180901300 */

int FUN_180901300(longlong param_1)

{
  return (*(int *)(param_1 + 0x10) + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) * 4) * 8 -
         *(int *)(param_1 + 0x18);
}




/* FUN_180901320 @ 0x180901320 */

undefined2 FUN_180901320(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 3);
  if (uVar1 == 0) {
    return *(undefined2 *)((longlong)param_1 + 0x1c);
  }
  uVar5 = *(uint *)(param_1 + 4);
  if (uVar5 < uVar1) {
    uVar4 = *(uint *)((longlong)param_1 + 0x1c);
    uVar2 = *(uint *)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0x14) * 4);
    do {
      cVar3 = (char)uVar5;
      uVar5 = uVar5 + 8;
      uVar4 = (uVar4 & 0xff) << 8 ^
              *(uint *)(&DAT_180cf5f50 +
                       ((ulonglong)(byte)(uVar2 >> (0x18U - cVar3 & 0x3f)) ^ (ulonglong)(uVar4 >> 8)
                       ) * 4);
      *(uint *)((longlong)param_1 + 0x1c) = uVar4;
      *(uint *)(param_1 + 4) = uVar5;
    } while (uVar5 < uVar1);
  }
  return *(undefined2 *)((longlong)param_1 + 0x1c);
}




/* FUN_1809013c0 @ 0x1809013c0 */

undefined8
FUN_1809013c0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  
  *(undefined4 *)(param_2 + 1) = 0x800;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  pvVar6 = malloc(0x2000);
  *param_2 = pvVar6;
  if (pvVar6 == (void *)0x0) {
    return 0;
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  param_2[5] = param_4;
  param_2[7] = uVar1;
  param_2[8] = uVar2;
  param_2[6] = param_5;
  uVar2 = param_3[4];
  uVar5 = param_3[5];
  param_2[9] = uVar3;
  param_2[10] = uVar4;
  uVar1 = param_3[6];
  param_2[0xb] = uVar2;
  param_2[0xc] = uVar5;
  param_2[0xd] = uVar1;
  return 1;
}




/* FUN_180901450 @ 0x180901450 */

bool FUN_180901450(longlong param_1)

{
  return (*(byte *)(param_1 + 0x18) & 7) == 0;
}




/* FUN_180901460 @ 0x180901460 */

void FUN_180901460(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018090146a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  calloc(1,0x70);
  return;
}




/* FUN_180901480 @ 0x180901480 */

undefined8 FUN_180901480(undefined8 param_1,longlong *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_res20 [8];
  
  while( true ) {
    if (param_4 == 0) {
      return 1;
    }
    if ((int)param_2[3] == 0) break;
    iVar3 = FUN_1809015f0(param_1,param_2,local_res20,8);
    if (iVar3 == 0) {
      return 0;
    }
    *param_3 = local_res20[0];
    param_3 = param_3 + 1;
    param_4 = param_4 - 1;
  }
  if (param_4 < 4) goto LAB_180901560;
  do {
    uVar1 = *(uint *)((longlong)param_2 + 0x14);
    if (uVar1 < *(uint *)((longlong)param_2 + 0xc)) {
      uVar2 = *(undefined4 *)(*param_2 + (ulonglong)uVar1 * 4);
      *(uint *)((longlong)param_2 + 0x14) = uVar1 + 1;
      *param_3 = (char)((uint)uVar2 >> 0x18);
      param_3[1] = (char)((uint)uVar2 >> 0x10);
      param_3[2] = (char)((uint)uVar2 >> 8);
      param_3[3] = (char)uVar2;
      param_3 = param_3 + 4;
      param_4 = param_4 - 4;
    }
    else {
      iVar3 = FUN_1809022f0(param_1,param_2);
      if (iVar3 == 0) {
        return 0;
      }
    }
  } while (3 < param_4);
  while( true ) {
    if (param_4 == 0) {
      return 1;
    }
LAB_180901560:
    iVar3 = FUN_1809015f0(param_1,param_2,local_res20,8);
    if (iVar3 == 0) break;
    *param_3 = local_res20[0];
    param_3 = param_3 + 1;
    param_4 = param_4 - 1;
  }
  return 0;
}




/* FUN_1809015a0 @ 0x1809015a0 */

undefined8 FUN_1809015a0(undefined8 param_1,undefined8 param_2,int *param_3,char param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1809015f0();
  if ((int)uVar1 == 0) {
    return uVar1;
  }
  *param_3 = (*param_3 << (0x20U - param_4 & 0x1f)) >> (0x20U - param_4 & 0x1f);
  return 1;
}




/* FUN_1809015f0 @ 0x1809015f0 */

undefined8 FUN_1809015f0(undefined8 param_1,longlong *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    *param_3 = 0;
    return 1;
  }
  uVar5 = *(uint *)((longlong)param_2 + 0xc);
  uVar2 = *(uint *)((longlong)param_2 + 0x14);
  iVar4 = (int)param_2[3];
  uVar8 = ((int)param_2[2] + (uVar5 - uVar2) * 4) * 8 - iVar4;
  while (uVar8 < param_4) {
    iVar4 = FUN_1809022f0(param_1,param_2);
    if (iVar4 == 0) {
      return 0;
    }
    uVar5 = *(uint *)((longlong)param_2 + 0xc);
    uVar2 = *(uint *)((longlong)param_2 + 0x14);
    iVar4 = (int)param_2[3];
    uVar8 = ((int)param_2[2] + (uVar5 - uVar2) * 4) * 8 - iVar4;
  }
  bVar7 = (byte)iVar4;
  cVar3 = (char)param_4;
  if (uVar2 < uVar5) {
    puVar1 = (uint *)(*param_2 + (ulonglong)uVar2 * 4);
    if (iVar4 == 0) {
      uVar5 = *puVar1;
      if (param_4 < 0x20) {
        *param_3 = uVar5 >> (0x20U - cVar3 & 0x1f);
        *(uint *)(param_2 + 3) = param_4;
        return 1;
      }
      *param_3 = uVar5;
      FUN_180902410(param_2);
      *(int *)((longlong)param_2 + 0x14) = *(int *)((longlong)param_2 + 0x14) + 1;
      return 1;
    }
    uVar2 = *puVar1;
    cVar6 = '\0';
    uVar8 = 0x20 - iVar4;
    uVar5 = 0xffffffffU >> (bVar7 & 0x1f) & uVar2;
    if (uVar8 <= param_4) {
      iVar4 = param_4 - uVar8;
      *param_3 = uVar5;
      FUN_180902410(param_2,uVar2);
      *(int *)((longlong)param_2 + 0x14) = *(int *)((longlong)param_2 + 0x14) + 1;
      *(undefined4 *)(param_2 + 3) = 0;
      if (iVar4 == 0) {
        return 1;
      }
      *param_3 = *param_3 << ((byte)iVar4 & 0x1f);
      *param_3 = *param_3 |
                 *(uint *)(*param_2 + (ulonglong)*(uint *)((longlong)param_2 + 0x14) * 4) >>
                 (cVar6 - (byte)iVar4 & 0x1f);
      *(int *)(param_2 + 3) = iVar4;
      return 1;
    }
    bVar7 = (char)uVar8 - cVar3;
  }
  else {
    puVar1 = (uint *)(*param_2 + (ulonglong)uVar2 * 4);
    if (iVar4 == 0) {
      uVar5 = *puVar1;
      cVar6 = '\0';
    }
    else {
      uVar5 = 0xffffffffU >> (bVar7 & 0x1f) & *puVar1;
      cVar6 = ' ' - bVar7;
    }
    bVar7 = cVar6 - cVar3;
  }
  *param_3 = uVar5 >> (bVar7 & 0x1f);
  *(uint *)(param_2 + 3) = (int)param_2[3] + param_4;
  return 1;
}




/* FUN_180901770 @ 0x180901770 */

undefined8 FUN_180901770(undefined8 param_1,undefined8 param_2,ulonglong *param_3,uint param_4)

{
  int iVar1;
  ulonglong uVar2;
  uint local_res20 [2];
  undefined4 local_18 [4];
  
  if (param_4 < 0x21) {
    iVar1 = FUN_1809015f0(param_1,param_2,local_res20);
    if (iVar1 != 0) {
      uVar2 = (ulonglong)local_res20[0];
LAB_1809017ef:
      *param_3 = uVar2;
      return 1;
    }
  }
  else {
    iVar1 = FUN_1809015f0(param_1,param_2,local_18,param_4 - 0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_1809015f0(param_1,param_2,local_res20,0x20);
      if (iVar1 != 0) {
        uVar2 = CONCAT44(local_18[0],local_res20[0]);
        goto LAB_1809017ef;
      }
    }
  }
  return 0;
}




/* FUN_180901810 @ 0x180901810 */

undefined8
FUN_180901810(undefined8 param_1,longlong *param_2,uint *param_3,int param_4,uint param_5)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  byte bVar3;
  
  if (param_4 == 0) {
    return 1;
  }
  uVar12 = (ulonglong)*(uint *)((longlong)param_2 + 0x14);
  uVar9 = *(uint *)(param_2 + 3);
LAB_180901865:
  iVar7 = 0;
  do {
    if ((uint)uVar12 < *(uint *)((longlong)param_2 + 0xc)) {
      do {
        iVar10 = (int)uVar12;
        uVar1 = *(int *)(*param_2 + uVar12 * 4) << ((byte)uVar9 & 0x1f);
        if (uVar1 != 0) {
          if (uVar1 < 0x10000) {
            if (uVar1 < 0x100) {
              uVar1 = (byte)(&DAT_180a62040)[uVar1] + 0x18;
            }
            else {
              uVar1 = (byte)(&DAT_180a62040)[uVar1 >> 8] + 0x10;
            }
          }
          else if (uVar1 < 0x1000000) {
            uVar1 = (byte)(&DAT_180a62040)[uVar1 >> 0x10] + 8;
          }
          else {
            uVar1 = (uint)(byte)(&DAT_180a62040)[uVar1 >> 0x18];
          }
          uVar8 = iVar7 + uVar1;
          uVar9 = uVar9 + 1 + uVar1;
          if (uVar9 == 0x20) {
            FUN_180902410(param_2);
            uVar12 = (ulonglong)(iVar10 + 1);
            uVar9 = 0;
          }
          goto LAB_1809019a8;
        }
        iVar7 = iVar7 + (0x20 - uVar9);
        FUN_180902410(param_2);
        uVar12 = (ulonglong)(iVar10 + 1U);
        uVar9 = 0;
      } while (iVar10 + 1U < *(uint *)((longlong)param_2 + 0xc));
    }
    if ((int)param_2[2] != 0) {
      iVar10 = (int)param_2[2] * 8;
      uVar1 = (-1 << (0x20U - (char)iVar10 & 0x1f) & *(uint *)(*param_2 + uVar12 * 4)) <<
              ((byte)uVar9 & 0x1f);
      if (uVar1 != 0) break;
      iVar7 = iVar7 + (iVar10 - uVar9);
      uVar9 = uVar9 + iVar10;
    }
    *(uint *)(param_2 + 3) = uVar9;
    *(int *)((longlong)param_2 + 0x14) = (int)uVar12;
    iVar10 = FUN_1809022f0(param_1,param_2);
    if (iVar10 == 0) {
      return 0;
    }
    uVar12 = (ulonglong)*(uint *)((longlong)param_2 + 0x14);
  } while( true );
  if (uVar1 < 0x10000) {
    if (uVar1 < 0x100) {
      uVar1 = (byte)(&DAT_180a62040)[uVar1] + 0x18;
    }
    else {
      uVar1 = (byte)(&DAT_180a62040)[uVar1 >> 8] + 0x10;
    }
  }
  else if (uVar1 < 0x1000000) {
    uVar1 = (byte)(&DAT_180a62040)[uVar1 >> 0x10] + 8;
  }
  else {
    uVar1 = (uint)(byte)(&DAT_180a62040)[uVar1 >> 0x18];
  }
  uVar8 = iVar7 + uVar1;
  uVar9 = uVar9 + 1 + uVar1;
LAB_1809019a8:
  if (param_5 != 0) {
    uVar1 = *(uint *)((longlong)param_2 + 0xc);
    uVar4 = ((int)param_2[2] + (uVar1 - (int)uVar12) * 4) * 8 - uVar9;
    while (uVar11 = (uint)uVar12, uVar4 < param_5) {
      *(uint *)(param_2 + 3) = uVar9;
      *(uint *)((longlong)param_2 + 0x14) = uVar11;
      iVar7 = FUN_1809022f0(param_1,param_2);
      if (iVar7 == 0) {
        return 0;
      }
      uVar1 = *(uint *)((longlong)param_2 + 0xc);
      uVar12 = (ulonglong)*(uint *)((longlong)param_2 + 0x14);
      uVar4 = ((int)param_2[2] + (uVar1 - *(uint *)((longlong)param_2 + 0x14)) * 4) * 8 - uVar9;
    }
    uVar4 = *(uint *)(*param_2 + uVar12 * 4);
    bVar2 = (byte)uVar9;
    bVar3 = (byte)param_5;
    if (uVar11 < uVar1) {
      if (uVar9 == 0) {
        uVar8 = uVar4 >> (0x20 - bVar3 & 0x1f) | uVar8 << (bVar3 & 0x1f);
        uVar9 = param_5;
      }
      else {
        uVar5 = 0xffffffffU >> (bVar2 & 0x1f) & uVar4;
        uVar1 = 0x20 - uVar9;
        if (param_5 < uVar1) {
          uVar8 = uVar5 >> ((byte)uVar1 - bVar3 & 0x1f) | uVar8 << (bVar3 & 0x1f);
          uVar9 = uVar9 + param_5;
        }
        else {
          uVar6 = param_5 - uVar1;
          uVar8 = uVar8 << ((byte)uVar1 & 0x1f) | uVar5;
          FUN_180902410(param_2,uVar4);
          uVar12 = (ulonglong)(uVar11 + 1);
          uVar9 = 0;
          if (uVar6 != 0) {
            uVar8 = *(uint *)(*param_2 + uVar12 * 4) >> (0x20 - (byte)uVar6 & 0x1f) |
                    uVar8 << ((byte)uVar6 & 0x1f);
            uVar9 = uVar6;
          }
        }
      }
    }
    else {
      uVar8 = uVar8 << (bVar3 & 0x1f);
      if (uVar9 == 0) {
        uVar8 = uVar8 | uVar4 >> (0x20 - bVar3 & 0x1f);
        uVar9 = uVar9 + param_5;
      }
      else {
        uVar8 = uVar8 | (0xffffffffU >> (bVar2 & 0x1f) & uVar4) >> ((0x20 - bVar3) - bVar2 & 0x1f);
        uVar9 = uVar9 + param_5;
      }
    }
  }
  *param_3 = uVar8 >> 1 ^ -(uVar8 & 1);
  param_4 = param_4 + -1;
  if (param_4 == 0) {
    *(uint *)(param_2 + 3) = uVar9;
    *(int *)((longlong)param_2 + 0x14) = (int)uVar12;
    return 1;
  }
  param_3 = param_3 + 1;
  goto LAB_180901865;
}




/* FUN_180901b40 @ 0x180901b40 */

undefined8 FUN_180901b40(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_res20 [2];
  uint local_28 [4];
  
  local_28[0] = 0;
  iVar1 = FUN_1809015f0(param_1,param_2,local_28,8);
  if ((iVar1 != 0) && (iVar1 = FUN_1809015f0(param_1,param_2,local_res20,8), iVar1 != 0)) {
    uVar3 = local_res20[0] << 8 | local_28[0];
    iVar1 = FUN_1809015f0(param_1,param_2,local_res20,8);
    if (iVar1 != 0) {
      uVar2 = local_res20[0] << 0x10;
      iVar1 = FUN_1809015f0(param_1,param_2,local_res20,8);
      if (iVar1 != 0) {
        *param_3 = local_res20[0] << 0x18 | uVar2 | uVar3;
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_180901c10 @ 0x180901c10 */

undefined8 FUN_180901c10(undefined8 param_1,longlong *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  uint uVar5;
  
  *param_3 = 0;
  do {
    uVar5 = *(uint *)((longlong)param_2 + 0x14);
    if (uVar5 < *(uint *)((longlong)param_2 + 0xc)) {
      do {
        iVar2 = (int)param_2[3];
        uVar5 = *(int *)(*param_2 + (ulonglong)uVar5 * 4) << ((byte)iVar2 & 0x1f);
        if (uVar5 != 0) {
          if (uVar5 < 0x10000) {
            if (uVar5 < 0x100) {
              uVar5 = (byte)(&DAT_180a62040)[uVar5] + 0x18;
            }
            else {
              uVar5 = (byte)(&DAT_180a62040)[uVar5 >> 8] + 0x10;
            }
          }
          else if (uVar5 < 0x1000000) {
            uVar5 = (byte)(&DAT_180a62040)[uVar5 >> 0x10] + 8;
          }
          else {
            uVar5 = (uint)(byte)(&DAT_180a62040)[uVar5 >> 0x18];
          }
          *param_3 = *param_3 + uVar5;
          uVar5 = uVar5 + (int)param_2[3] + 1;
          *(uint *)(param_2 + 3) = uVar5;
          if (0x1f < uVar5) {
            FUN_180902410(param_2,*(undefined4 *)
                                   (*param_2 + (ulonglong)*(uint *)((longlong)param_2 + 0x14) * 4));
            *(int *)((longlong)param_2 + 0x14) = *(int *)((longlong)param_2 + 0x14) + 1;
            *(undefined4 *)(param_2 + 3) = 0;
          }
          return 1;
        }
        *param_3 = *param_3 + (0x20 - iVar2);
        FUN_180902410(param_2,*(undefined4 *)
                               (*param_2 + (ulonglong)*(uint *)((longlong)param_2 + 0x14) * 4));
        uVar5 = *(int *)((longlong)param_2 + 0x14) + 1;
        *(int *)(param_2 + 3) = 0;
        *(uint *)((longlong)param_2 + 0x14) = uVar5;
      } while (uVar5 < *(uint *)((longlong)param_2 + 0xc));
    }
    plVar4 = param_2 + 3;
    iVar2 = (int)param_2[2];
    if (iVar2 != 0) {
      uVar5 = (-1 << ((char)iVar2 * -8 + 0x20U & 0x1f) & *(uint *)(*param_2 + (ulonglong)uVar5 * 4))
              << ((byte)(int)*plVar4 & 0x1f);
      if (uVar5 != 0) {
        if (0xffff < uVar5) {
          if (uVar5 < 0x1000000) {
            bVar1 = (&DAT_180a62040)[uVar5 >> 0x10];
            *param_3 = *param_3 + bVar1 + 8;
            *(uint *)plVar4 = (int)*plVar4 + bVar1 + 9;
            return 1;
          }
          bVar1 = (&DAT_180a62040)[uVar5 >> 0x18];
          *param_3 = *param_3 + (uint)bVar1;
          *(uint *)plVar4 = (int)*plVar4 + bVar1 + 1;
          return 1;
        }
        if (uVar5 < 0x100) {
          bVar1 = (&DAT_180a62040)[uVar5];
          *param_3 = *param_3 + bVar1 + 0x18;
          *(uint *)plVar4 = (int)*plVar4 + bVar1 + 0x19;
          return 1;
        }
        bVar1 = (&DAT_180a62040)[uVar5 >> 8];
        *param_3 = *param_3 + bVar1 + 0x10;
        *(uint *)plVar4 = (int)*plVar4 + bVar1 + 0x11;
        return 1;
      }
      *param_3 = *param_3 + (iVar2 * 8 - (int)*plVar4);
      *(int *)plVar4 = (int)*plVar4 + iVar2 * 8;
    }
    uVar3 = FUN_1809022f0(param_1,param_2);
    if ((int)uVar3 == 0) {
      return uVar3;
    }
  } while( true );
}




/* FUN_180901e20 @ 0x180901e20 */

undefined8
FUN_180901e20(undefined8 param_1,undefined8 param_2,uint *param_3,longlong param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint local_28 [4];
  
  iVar1 = FUN_1809015f0(param_1,param_2,local_28,8);
  if (iVar1 == 0) {
LAB_180901f3c:
    uVar3 = 0;
  }
  else {
    if (param_4 != 0) {
      *(char *)((ulonglong)*param_5 + param_4) = (char)local_28[0];
      *param_5 = *param_5 + 1;
    }
    uVar4 = local_28[0];
    if ((char)local_28[0] < '\0') {
      if (((local_28[0] & 0xc0) == 0) || ((local_28[0] & 0x20) != 0)) {
        if (((local_28[0] & 0xe0) == 0) || ((local_28[0] & 0x10) != 0)) {
          if (((local_28[0] & 0xf0) == 0) || ((local_28[0] & 8) != 0)) {
            if (((local_28[0] & 0xf8) == 0) || ((local_28[0] & 4) != 0)) {
              if (((local_28[0] & 0xfc) == 0) || ((local_28[0] & 2) != 0)) {
LAB_180901f2e:
                *param_3 = 0xffffffff;
                return 1;
              }
              uVar4 = local_28[0] & 1;
              iVar1 = 5;
            }
            else {
              uVar4 = local_28[0] & 3;
              iVar1 = 4;
            }
          }
          else {
            uVar4 = local_28[0] & 7;
            iVar1 = 3;
          }
        }
        else {
          uVar4 = local_28[0] & 0xf;
          iVar1 = 2;
        }
      }
      else {
        uVar4 = local_28[0] & 0x1f;
        iVar1 = 1;
      }
      do {
        iVar2 = FUN_1809015f0(param_1,param_2,local_28,8);
        if (iVar2 == 0) goto LAB_180901f3c;
        if (param_4 != 0) {
          *(byte *)((ulonglong)*param_5 + param_4) = (byte)local_28[0];
          *param_5 = *param_5 + 1;
        }
        if (((byte)local_28[0] & 0xc0) != 0x80) goto LAB_180901f2e;
        uVar4 = local_28[0] & 0x3f | uVar4 << 6;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    *param_3 = uVar4;
    uVar3 = 1;
  }
  return uVar3;
}




/* FUN_180901f60 @ 0x180901f60 */

undefined8
FUN_180901f60(undefined8 param_1,undefined8 param_2,ulonglong *param_3,longlong param_4,
             uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint local_28 [4];
  
  iVar1 = FUN_1809015f0(param_1,param_2,local_28,8);
  if (iVar1 == 0) {
LAB_1809020bf:
    uVar3 = 0;
  }
  else {
    if (param_4 != 0) {
      *(char *)((ulonglong)*param_5 + param_4) = (char)local_28[0];
      *param_5 = *param_5 + 1;
    }
    if ((char)local_28[0] < '\0') {
      if (((local_28[0] & 0xc0) == 0) || ((local_28[0] & 0x20) != 0)) {
        if (((local_28[0] & 0xe0) == 0) || ((local_28[0] & 0x10) != 0)) {
          if (((local_28[0] & 0xf0) == 0) || ((local_28[0] & 8) != 0)) {
            if (((local_28[0] & 0xf8) == 0) || ((local_28[0] & 4) != 0)) {
              if (((local_28[0] & 0xfc) == 0) || ((local_28[0] & 2) != 0)) {
                if (((local_28[0] & 0xfe) == 0) || ((local_28[0] & 1) != 0)) {
LAB_1809020b1:
                  *param_3 = 0xffffffffffffffff;
                  return 1;
                }
                uVar4 = 0;
                iVar1 = 6;
              }
              else {
                iVar1 = 5;
                uVar4 = (ulonglong)(local_28[0] & 1);
              }
            }
            else {
              iVar1 = 4;
              uVar4 = (ulonglong)(local_28[0] & 3);
            }
          }
          else {
            iVar1 = 3;
            uVar4 = (ulonglong)(local_28[0] & 7);
          }
        }
        else {
          iVar1 = 2;
          uVar4 = (ulonglong)(local_28[0] & 0xf);
        }
      }
      else {
        iVar1 = 1;
        uVar4 = (ulonglong)(local_28[0] & 0x1f);
      }
      do {
        iVar2 = FUN_1809015f0(param_1,param_2,local_28,8);
        if (iVar2 == 0) goto LAB_1809020bf;
        if (param_4 != 0) {
          *(byte *)((ulonglong)*param_5 + param_4) = (byte)local_28[0];
          *param_5 = *param_5 + 1;
        }
        if (((byte)local_28[0] & 0xc0) != 0x80) goto LAB_1809020b1;
        uVar4 = (ulonglong)(local_28[0] & 0x3f) | uVar4 << 6;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *param_3 = uVar4;
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
      *param_3 = (ulonglong)local_28[0];
    }
  }
  return uVar3;
}




/* FUN_1809020e0 @ 0x1809020e0 */

void FUN_1809020e0(longlong param_1,ushort param_2)

{
  *(uint *)(param_1 + 0x1c) = (uint)param_2;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
  return;
}




/* FUN_1809020f0 @ 0x1809020f0 */

bool FUN_1809020f0(undefined8 param_1,longlong param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  
  if (param_3 == 0) {
    return true;
  }
  uVar2 = *(uint *)(param_2 + 0x18) & 7;
  if (uVar2 != 0) {
    uVar2 = 8 - uVar2;
    uVar3 = param_3;
    if (uVar2 < param_3) {
      uVar3 = uVar2;
    }
    iVar1 = FUN_1809015f0(param_1,param_2,local_res20,uVar3);
    if (iVar1 == 0) {
      return false;
    }
    param_3 = param_3 - uVar3;
  }
  uVar2 = param_3 >> 3;
  if (param_3 >> 3 == 0) {
LAB_1809021d2:
    if (param_3 == 0) {
      return true;
    }
    iVar1 = FUN_1809015f0(param_1,param_2,local_res20,param_3);
    return iVar1 != 0;
  }
  while (*(int *)(param_2 + 0x18) != 0) {
    iVar1 = FUN_1809015f0(param_1,param_2,local_res18,8);
    if (iVar1 == 0) {
      return false;
    }
    uVar2 = uVar2 - 1;
    if (uVar2 == 0) goto LAB_1809021cf;
  }
  if (uVar2 < 4) goto LAB_1809021b0;
  do {
    if (*(uint *)(param_2 + 0x14) < *(uint *)(param_2 + 0xc)) {
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) + 1;
      uVar2 = uVar2 - 4;
    }
    else {
      iVar1 = FUN_1809022f0(param_1,param_2);
      if (iVar1 == 0) {
        return false;
      }
    }
  } while (3 < uVar2);
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
LAB_1809021b0:
    iVar1 = FUN_1809015f0(param_1,param_2,local_res18,8);
    if (iVar1 == 0) {
      return false;
    }
  }
LAB_1809021cf:
  param_3 = param_3 & 7;
  goto LAB_1809021d2;
}




/* FUN_180902220 @ 0x180902220 */

undefined8 FUN_180902220(undefined8 param_1,longlong param_2,uint param_3)

{
  int iVar1;
  undefined1 local_res18 [16];
  
  while( true ) {
    if (param_3 == 0) {
      return 1;
    }
    if (*(int *)(param_2 + 0x18) == 0) break;
    iVar1 = FUN_1809015f0(param_1,param_2,local_res18,8);
    if (iVar1 == 0) {
      return 0;
    }
    param_3 = param_3 - 1;
  }
  if (param_3 < 4) goto LAB_1809022b0;
  do {
    if (*(uint *)(param_2 + 0x14) < *(uint *)(param_2 + 0xc)) {
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) + 1;
      param_3 = param_3 - 4;
    }
    else {
      iVar1 = FUN_1809022f0(param_1,param_2);
      if (iVar1 == 0) {
        return 0;
      }
    }
  } while (3 < param_3);
  while( true ) {
    if (param_3 == 0) {
      return 1;
    }
LAB_1809022b0:
    iVar1 = FUN_1809015f0(param_1,param_2,local_res18,8);
    if (iVar1 == 0) break;
    param_3 = param_3 - 1;
  }
  return 0;
}




/* FUN_1809022f0 @ 0x1809022f0 */

undefined8 FUN_1809022f0(undefined8 param_1,longlong *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong local_res10;
  
  uVar5 = *(uint *)((longlong)param_2 + 0x14);
  puVar1 = (uint *)((longlong)param_2 + 0xc);
  puVar2 = (uint *)(param_2 + 2);
  if (uVar5 != 0) {
    memmove((void *)*param_2,(void *)(*param_2 + (ulonglong)uVar5 * 4),
            (ulonglong)((((*puVar2 != 0) - uVar5) + *puVar1) * 4));
    *puVar1 = *puVar1 - uVar5;
    *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  }
  uVar7 = (ulonglong)*puVar1;
  uVar5 = *puVar2;
  uVar3 = ((int)param_2[1] - *puVar1) * 4 - uVar5;
  local_res10 = (ulonglong)uVar3;
  if (uVar3 != 0) {
    lVar6 = *param_2;
    if (uVar5 != 0) {
      uVar3 = *(uint *)(lVar6 + uVar7 * 4);
      *(uint *)(lVar6 + uVar7 * 4) =
           uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    }
    iVar4 = (*(code *)param_2[5])
                      (param_1,(ulonglong)uVar5 + uVar7 * 4 + lVar6,&local_res10,param_2[6]);
    if (iVar4 != 0) {
      uVar5 = *puVar1;
      uVar3 = (int)local_res10 + 3 + *puVar2 + uVar5 * 4 >> 2;
      if (uVar5 < uVar3) {
        lVar6 = (ulonglong)uVar5 * 4;
        uVar7 = (ulonglong)(uVar3 - uVar5);
        do {
          lVar6 = lVar6 + 4;
          uVar5 = *(uint *)(*param_2 + -4 + lVar6);
          *(uint *)(*param_2 + -4 + lVar6) =
               uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      uVar5 = (int)local_res10 + *(uint *)((longlong)param_2 + 0xc) * 4 + *(uint *)(param_2 + 2);
      *(uint *)((longlong)param_2 + 0xc) = uVar5 >> 2;
      *(uint *)(param_2 + 2) = uVar5 & 3;
      return 1;
    }
  }
  return 0;
}




/* FUN_180902410 @ 0x180902410 */

void FUN_180902410(longlong param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x20);
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = (ulonglong)uVar2;
  if (iVar1 == 0) {
    uVar3 = (ulonglong)
            ((uVar2 & 0xff) << 8 ^
            *(uint *)(&DAT_180cf5f50 +
                     ((ulonglong)(uVar2 >> 8) ^ (param_2 & 0xffffffff) >> 0x18) * 4));
LAB_180902466:
    uVar3 = (ulonglong)
            (((uint)uVar3 & 0xff) << 8 ^
            *(uint *)(&DAT_180cf5f50 + (((uint)(param_2 >> 8) & 0xff00 ^ uVar3) >> 8) * 4));
  }
  else {
    if (iVar1 == 8) goto LAB_180902466;
    if (iVar1 != 0x10) {
      if (iVar1 != 0x18) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        return;
      }
      goto LAB_1809024a8;
    }
  }
  uVar3 = (ulonglong)
          (((uint)uVar3 & 0xff) << 8 ^
          *(uint *)(&DAT_180cf5f50 + (((uint)param_2 & 0xff00 ^ uVar3) >> 8) * 4));
LAB_1809024a8:
  *(uint *)(param_1 + 0x1c) =
       ((uint)uVar3 & 0xff) << 8 ^ *(uint *)(&DAT_180cf5f50 + (uVar3 >> 8 ^ param_2 & 0xff) * 4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}




/* FUN_1809024d0 @ 0x1809024d0 */

int FUN_1809024d0(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 = param_1 >> 1, param_1 != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}




/* FUN_1809024e0 @ 0x1809024e0 */

void FUN_1809024e0(undefined8 param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
  }
  return;
}




/* FUN_180902510 @ 0x180902510 */

void FUN_180902510(int *param_1,uint param_2,int param_3,void *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  
  lVar6 = (longlong)(int)param_2;
  if (param_3 == 0) {
    memcpy(param_4,param_1,(ulonglong)param_2 << 2);
    return;
  }
  if (param_3 == 1) {
    if (0 < (int)param_2) {
      lVar4 = (longlong)param_4 - (longlong)param_1;
      do {
        *(int *)(lVar4 + (longlong)param_1) = *(int *)(lVar4 + -4 + (longlong)param_1) + *param_1;
        param_1 = param_1 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      return;
    }
  }
  else if (param_3 == 2) {
    if (0 < (int)param_2) {
      lVar4 = (longlong)param_4 + -8;
      iVar3 = *(int *)((longlong)param_4 + -8);
      do {
        piVar5 = (int *)(lVar4 + 4);
        *(int *)(lVar4 + 8) =
             (*(int *)((longlong)param_1 + lVar4 + (8 - (longlong)param_4)) + *piVar5 * 2) - iVar3;
        lVar6 = lVar6 + -1;
        lVar4 = lVar4 + 4;
        iVar3 = *piVar5;
      } while (lVar6 != 0);
      return;
    }
  }
  else if (param_3 == 3) {
    if (0 < (int)param_2) {
      lVar4 = (longlong)param_4 + -8;
      iVar3 = *(int *)((longlong)param_4 + -8);
      do {
        iVar2 = *(int *)(lVar4 + 4);
        *(int *)(lVar4 + 8) =
             *(int *)((longlong)param_1 + lVar4 + (8 - (longlong)param_4)) + iVar2 * 2 + iVar3 * -3
             + *(int *)(lVar4 + -4) + iVar2;
        lVar6 = lVar6 + -1;
        lVar4 = lVar4 + 4;
        iVar3 = iVar2;
      } while (lVar6 != 0);
      return;
    }
  }
  else if ((param_3 == 4) && (0 < (int)param_2)) {
    iVar3 = *(int *)((longlong)param_4 + -4);
    piVar5 = (int *)((longlong)param_4 + -4);
    do {
      piVar1 = piVar5 + 1;
      iVar3 = *(int *)(((longlong)param_1 - (longlong)param_4) + (longlong)piVar1) +
              (((piVar5[-2] + iVar3) * 4 + piVar5[-1] * -6) - piVar5[-3]);
      *piVar1 = iVar3;
      lVar6 = lVar6 + -1;
      piVar5 = piVar1;
    } while (lVar6 != 0);
  }
  return;
}




/* FUN_180902680 @ 0x180902680 */

void FUN_180902680(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}




/* FUN_1809026c0 @ 0x1809026c0 */

undefined8 FUN_1809026c0(undefined8 *param_1,uint param_2)

{
  void *pvVar1;
  size_t _NewSize;
  
  if (param_2 <= *(uint *)(param_1 + 2)) {
    return 1;
  }
  _NewSize = (ulonglong)(uint)(1 << ((byte)param_2 & 0x1f)) << 2;
  pvVar1 = realloc((void *)*param_1,_NewSize);
  *param_1 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    pvVar1 = realloc((void *)param_1[1],_NewSize);
    param_1[1] = pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,_NewSize);
      *(uint *)(param_1 + 2) = param_2;
      return 1;
    }
  }
  return 0;
}




/* FUN_180902750 @ 0x180902750 */

void FUN_180902750(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}




/* FUN_180902760 @ 0x180902760 */

void FUN_180902760(int *param_1,uint param_2,int *param_3,uint param_4,byte param_5,longlong param_6
                  )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  ulonglong uVar5;
  
  if (0 < (int)param_2) {
    if (param_4 < 0xd) {
      if (8 < param_4) {
        uVar5 = (ulonglong)param_2;
        if (param_4 < 0xb) {
          if (param_4 != 10) {
            iVar1 = *(int *)(param_6 + -0x20);
            piVar4 = (int *)(param_6 + -0x20);
            do {
              iVar2 = iVar1 * param_3[7];
              piVar3 = piVar4 + 1;
              iVar1 = *piVar3;
              piVar4[8] = (piVar4[6] * param_3[1] + piVar4[5] * param_3[2] + piVar4[4] * param_3[3]
                           + piVar4[3] * param_3[4] + piVar4[2] * param_3[5] +
                           piVar4[-1] * param_3[8] + piVar4[7] * *param_3 + *piVar3 * param_3[6] +
                           iVar2 >> (param_5 & 0x1f)) +
                          *(int *)((longlong)param_1 + (0x20 - param_6) + (longlong)piVar4);
              uVar5 = uVar5 - 1;
              piVar4 = piVar3;
            } while (uVar5 != 0);
            return;
          }
          iVar1 = *(int *)(param_6 + -0x24);
          piVar4 = (int *)(param_6 + -0x24);
          do {
            iVar2 = iVar1 * param_3[8];
            piVar3 = piVar4 + 1;
            iVar1 = *piVar3;
            piVar4[9] = (piVar4[7] * param_3[1] + piVar4[6] * param_3[2] + piVar4[5] * param_3[3] +
                         piVar4[4] * param_3[4] + piVar4[3] * param_3[5] + piVar4[2] * param_3[6] +
                         piVar4[-1] * param_3[9] + piVar4[8] * *param_3 + iVar2 +
                         *piVar3 * param_3[7] >> (param_5 & 0x1f)) +
                        *(int *)((longlong)param_1 + (0x24 - param_6) + (longlong)piVar4);
            uVar5 = uVar5 - 1;
            piVar4 = piVar3;
          } while (uVar5 != 0);
          return;
        }
        if (param_4 != 0xc) {
          iVar1 = *(int *)(param_6 + -0x28);
          piVar4 = (int *)(param_6 + -0x28);
          do {
            iVar2 = iVar1 * param_3[9];
            piVar3 = piVar4 + 1;
            iVar1 = *piVar3;
            piVar4[10] = (piVar4[8] * param_3[1] + piVar4[7] * param_3[2] + piVar4[6] * param_3[3] +
                          piVar4[5] * param_3[4] + piVar4[4] * param_3[5] + piVar4[3] * param_3[6] +
                          piVar4[2] * param_3[7] + piVar4[-1] * param_3[10] + piVar4[9] * *param_3 +
                          *piVar3 * param_3[8] + iVar2 >> (param_5 & 0x1f)) +
                         *(int *)((longlong)param_1 + (0x28 - param_6) + (longlong)piVar4);
            uVar5 = uVar5 - 1;
            piVar4 = piVar3;
          } while (uVar5 != 0);
          return;
        }
        iVar1 = *(int *)(param_6 + -0x2c);
        piVar4 = (int *)(param_6 + -0x2c);
        do {
          iVar2 = iVar1 * param_3[10];
          piVar3 = piVar4 + 1;
          iVar1 = *piVar3;
          piVar4[0xb] = (piVar4[9] * param_3[1] + piVar4[8] * param_3[2] + piVar4[7] * param_3[3] +
                         piVar4[6] * param_3[4] + piVar4[5] * param_3[5] + piVar4[4] * param_3[6] +
                         piVar4[3] * param_3[7] + piVar4[2] * param_3[8] + piVar4[10] * *param_3 +
                         piVar4[-1] * param_3[0xb] + iVar2 + *piVar3 * param_3[9] >>
                        (param_5 & 0x1f)) +
                        *(int *)((longlong)param_1 + (0x2c - param_6) + (longlong)piVar4);
          uVar5 = uVar5 - 1;
          piVar4 = piVar3;
        } while (uVar5 != 0);
        return;
      }
      if (4 < param_4) {
        uVar5 = (ulonglong)param_2;
        if (param_4 < 7) {
          if (param_4 != 6) {
            iVar1 = *(int *)(param_6 + -0x10);
            piVar4 = (int *)(param_6 + -0x10);
            do {
              iVar2 = iVar1 * param_3[3];
              piVar3 = piVar4 + 1;
              iVar1 = *piVar3;
              piVar4[4] = (piVar4[2] * param_3[1] + piVar4[-1] * param_3[4] + piVar4[3] * *param_3 +
                           iVar2 + *piVar3 * param_3[2] >> (param_5 & 0x1f)) +
                          *(int *)((longlong)param_1 + (0x10 - param_6) + (longlong)piVar4);
              uVar5 = uVar5 - 1;
              piVar4 = piVar3;
            } while (uVar5 != 0);
            return;
          }
          iVar1 = *(int *)(param_6 + -0x14);
          piVar4 = (int *)(param_6 + -0x14);
          do {
            iVar2 = iVar1 * param_3[4];
            piVar3 = piVar4 + 1;
            iVar1 = *piVar3;
            piVar4[5] = (piVar4[3] * param_3[1] + piVar4[2] * param_3[2] + piVar4[-1] * param_3[5] +
                         piVar4[4] * *param_3 + iVar2 + *piVar3 * param_3[3] >> (param_5 & 0x1f)) +
                        *(int *)((longlong)param_1 + (0x14 - param_6) + (longlong)piVar4);
            uVar5 = uVar5 - 1;
            piVar4 = piVar3;
          } while (uVar5 != 0);
          return;
        }
        if (param_4 != 8) {
          iVar1 = *(int *)(param_6 + -0x18);
          piVar4 = (int *)(param_6 + -0x18);
          do {
            iVar2 = iVar1 * param_3[5];
            piVar3 = piVar4 + 1;
            iVar1 = *piVar3;
            piVar4[6] = (piVar4[4] * param_3[1] + piVar4[3] * param_3[2] + piVar4[2] * param_3[3] +
                         piVar4[-1] * param_3[6] + piVar4[5] * *param_3 + iVar2 +
                         *piVar3 * param_3[4] >> (param_5 & 0x1f)) +
                        *(int *)((longlong)param_1 + (0x18 - param_6) + (longlong)piVar4);
            uVar5 = uVar5 - 1;
            piVar4 = piVar3;
          } while (uVar5 != 0);
          return;
        }
        iVar1 = *(int *)(param_6 + -0x1c);
        piVar4 = (int *)(param_6 + -0x1c);
        do {
          iVar2 = iVar1 * param_3[6];
          piVar3 = piVar4 + 1;
          iVar1 = *piVar3;
          piVar4[7] = (piVar4[5] * param_3[1] + piVar4[4] * param_3[2] + piVar4[3] * param_3[3] +
                       piVar4[2] * param_3[4] + piVar4[-1] * param_3[7] + piVar4[6] * *param_3 +
                       iVar2 + *piVar3 * param_3[5] >> (param_5 & 0x1f)) +
                      *(int *)((longlong)param_1 + (0x1c - param_6) + (longlong)piVar4);
          uVar5 = uVar5 - 1;
          piVar4 = piVar3;
        } while (uVar5 != 0);
        return;
      }
      if (param_4 < 3) {
        if (param_4 != 2) {
          uVar5 = (ulonglong)param_2;
          piVar4 = param_1;
          do {
            *(int *)((param_6 - (longlong)param_1) + -4 + (longlong)(piVar4 + 1)) =
                 (*(int *)((param_6 - (longlong)param_1) + -4 + (longlong)piVar4) * *param_3 >>
                 (param_5 & 0x1f)) + *piVar4;
            uVar5 = uVar5 - 1;
            piVar4 = piVar4 + 1;
          } while (uVar5 != 0);
          return;
        }
        uVar5 = (ulonglong)param_2;
        piVar4 = (int *)(param_6 + -4);
        iVar1 = *(int *)(param_6 + -4);
        do {
          piVar3 = piVar4 + -1;
          piVar4 = piVar4 + 1;
          iVar1 = *(int *)(((longlong)param_1 - param_6) + (longlong)piVar4) +
                  (*piVar3 * param_3[1] + iVar1 * *param_3 >> (param_5 & 0x1f));
          *piVar4 = iVar1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        return;
      }
      uVar5 = (ulonglong)param_2;
      if (param_4 != 4) {
        iVar1 = *(int *)(param_6 + -8);
        piVar4 = (int *)(param_6 + -8);
        do {
          iVar2 = iVar1 * param_3[1];
          piVar3 = piVar4 + 1;
          iVar1 = *piVar3;
          piVar4[2] = (piVar4[-1] * param_3[2] + iVar2 + *piVar3 * *param_3 >> (param_5 & 0x1f)) +
                      *(int *)((longlong)param_1 + (8 - param_6) + (longlong)piVar4);
          uVar5 = uVar5 - 1;
          piVar4 = piVar3;
        } while (uVar5 != 0);
        return;
      }
      iVar1 = *(int *)(param_6 + -0xc);
      piVar4 = (int *)(param_6 + -0xc);
      do {
        iVar2 = iVar1 * param_3[2];
        piVar3 = piVar4 + 1;
        iVar1 = *piVar3;
        piVar4[3] = (piVar4[2] * *param_3 + piVar4[-1] * param_3[3] + *piVar3 * param_3[1] + iVar2
                    >> (param_5 & 0x1f)) +
                    *(int *)((longlong)param_1 + (0xc - param_6) + (longlong)piVar4);
        uVar5 = uVar5 - 1;
        piVar4 = piVar3;
      } while (uVar5 != 0);
      return;
    }
    uVar5 = (ulonglong)param_2;
    piVar4 = (int *)(param_6 + -0x7c);
    do {
      iVar1 = 0;
      switch(param_4) {
      case 0x20:
        iVar1 = piVar4[-1] * param_3[0x1f];
      case 0x1f:
        iVar1 = iVar1 + param_3[0x1e] * *piVar4;
      case 0x1e:
        iVar1 = iVar1 + piVar4[1] * param_3[0x1d];
      case 0x1d:
        iVar1 = iVar1 + piVar4[2] * param_3[0x1c];
      case 0x1c:
        iVar1 = iVar1 + piVar4[3] * param_3[0x1b];
      case 0x1b:
        iVar1 = iVar1 + piVar4[4] * param_3[0x1a];
      case 0x1a:
        iVar1 = iVar1 + piVar4[5] * param_3[0x19];
      case 0x19:
        iVar1 = iVar1 + piVar4[6] * param_3[0x18];
      case 0x18:
        iVar1 = iVar1 + piVar4[7] * param_3[0x17];
      case 0x17:
        iVar1 = iVar1 + piVar4[8] * param_3[0x16];
      case 0x16:
        iVar1 = iVar1 + piVar4[9] * param_3[0x15];
      case 0x15:
        iVar1 = iVar1 + piVar4[10] * param_3[0x14];
      case 0x14:
        iVar1 = iVar1 + piVar4[0xb] * param_3[0x13];
      case 0x13:
        iVar1 = iVar1 + piVar4[0xc] * param_3[0x12];
      case 0x12:
        iVar1 = iVar1 + piVar4[0xd] * param_3[0x11];
      case 0x11:
        iVar1 = iVar1 + piVar4[0xe] * param_3[0x10];
      case 0x10:
        iVar1 = iVar1 + piVar4[0xf] * param_3[0xf];
      case 0xf:
        iVar1 = iVar1 + piVar4[0x10] * param_3[0xe];
      case 0xe:
        iVar1 = iVar1 + piVar4[0x11] * param_3[0xd];
      case 0xd:
        iVar1 = iVar1 + piVar4[0x1e] * *param_3 +
                piVar4[0x12] * param_3[0xc] + piVar4[0x13] * param_3[0xb] +
                piVar4[0x14] * param_3[10] + piVar4[0x15] * param_3[9] + piVar4[0x16] * param_3[8] +
                piVar4[0x17] * param_3[7] + piVar4[0x18] * param_3[6] + piVar4[0x19] * param_3[5] +
                piVar4[0x1a] * param_3[4] + piVar4[0x1b] * param_3[3] + piVar4[0x1c] * param_3[2] +
                piVar4[0x1d] * param_3[1];
      }
      piVar4[0x1f] = (iVar1 >> (param_5 & 0x1f)) +
                     *(int *)((longlong)param_1 + (0x7c - param_6) + (longlong)piVar4);
      piVar4 = piVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}




/* FUN_180903030 @ 0x180903030 */

void FUN_180903030(int *param_1,uint param_2,int *param_3,uint param_4,byte param_5,longlong param_6
                  )

{
  int *piVar1;
  ulonglong uVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  
  if (0 < (int)param_2) {
    if (param_4 < 0xd) {
      if (param_4 < 9) {
        if (param_4 < 5) {
          if (param_4 < 3) {
            if (param_4 == 2) {
              iVar5 = *(int *)(param_6 + -4);
              piVar3 = (int *)(param_6 + -4);
              uVar2 = (ulonglong)param_2;
              do {
                piVar1 = piVar3 + -1;
                piVar3 = piVar3 + 1;
                iVar5 = (int)((longlong)iVar5 * (longlong)*param_3 +
                              (longlong)*piVar1 * (longlong)param_3[1] >> (param_5 & 0x3f)) +
                        *(int *)(((longlong)param_1 - param_6) + (longlong)piVar3);
                *piVar3 = iVar5;
                uVar2 = uVar2 - 1;
              } while (uVar2 != 0);
            }
            else {
              uVar2 = (ulonglong)param_2;
              piVar3 = param_1;
              do {
                *(int *)((longlong)piVar3 + (param_6 - (longlong)param_1)) =
                     (int)((longlong)*(int *)((longlong)piVar3 + (param_6 - (longlong)param_1) + -4)
                           * (longlong)*param_3 >> (param_5 & 0x3f)) + *piVar3;
                uVar2 = uVar2 - 1;
                piVar3 = piVar3 + 1;
              } while (uVar2 != 0);
            }
          }
          else {
            uVar2 = (ulonglong)param_2;
            if (param_4 == 4) {
              lVar4 = param_6 + -0xc;
              iVar5 = *(int *)(param_6 + -0xc);
              do {
                piVar3 = (int *)(lVar4 + 4);
                *(int *)(lVar4 + 0xc) =
                     (int)((longlong)*(int *)(lVar4 + 8) * (longlong)*param_3 +
                           (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[3] +
                           (longlong)param_3[1] * (longlong)*piVar3 +
                           (longlong)param_3[2] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                     *(int *)((longlong)param_1 + lVar4 + (0xc - param_6));
                uVar2 = uVar2 - 1;
                lVar4 = lVar4 + 4;
                iVar5 = *piVar3;
              } while (uVar2 != 0);
            }
            else {
              lVar4 = param_6 + -8;
              iVar5 = *(int *)(param_6 + -8);
              do {
                piVar3 = (int *)(lVar4 + 4);
                *(int *)(lVar4 + 8) =
                     (int)((longlong)*(int *)(lVar4 + -4) * (longlong)param_3[2] +
                           (longlong)*piVar3 * (longlong)*param_3 +
                           (longlong)param_3[1] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                     *(int *)((longlong)param_1 + lVar4 + (8 - param_6));
                uVar2 = uVar2 - 1;
                lVar4 = lVar4 + 4;
                iVar5 = *piVar3;
              } while (uVar2 != 0);
            }
          }
        }
        else {
          uVar2 = (ulonglong)param_2;
          if (param_4 < 7) {
            if (param_4 == 6) {
              lVar4 = param_6 + -0x14;
              iVar5 = *(int *)(param_6 + -0x14);
              do {
                piVar3 = (int *)(lVar4 + 4);
                *(int *)(lVar4 + 0x14) =
                     (int)((longlong)*(int *)(lVar4 + 0x10) * (longlong)*param_3 +
                           (longlong)*(int *)(lVar4 + 0xc) * (longlong)param_3[1] +
                           (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[2] +
                           (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[5] +
                           (longlong)param_3[3] * (longlong)*piVar3 +
                           (longlong)param_3[4] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                     *(int *)((longlong)param_1 + lVar4 + (0x14 - param_6));
                uVar2 = uVar2 - 1;
                lVar4 = lVar4 + 4;
                iVar5 = *piVar3;
              } while (uVar2 != 0);
            }
            else {
              lVar4 = param_6 + -0x10;
              iVar5 = *(int *)(param_6 + -0x10);
              do {
                piVar3 = (int *)(lVar4 + 4);
                *(int *)(lVar4 + 0x10) =
                     (int)((longlong)*(int *)(lVar4 + 0xc) * (longlong)*param_3 +
                           (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[1] +
                           (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[4] +
                           (longlong)*piVar3 * (longlong)param_3[2] +
                           (longlong)param_3[3] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                     *(int *)((longlong)param_1 + lVar4 + (0x10 - param_6));
                uVar2 = uVar2 - 1;
                lVar4 = lVar4 + 4;
                iVar5 = *piVar3;
              } while (uVar2 != 0);
            }
          }
          else if (param_4 == 8) {
            lVar4 = param_6 + -0x1c;
            iVar5 = *(int *)(param_6 + -0x1c);
            do {
              piVar3 = (int *)(lVar4 + 4);
              *(int *)(lVar4 + 0x1c) =
                   (int)((longlong)*(int *)(lVar4 + 0x18) * (longlong)*param_3 +
                         (longlong)*(int *)(lVar4 + 0x14) * (longlong)param_3[1] +
                         (longlong)*(int *)(lVar4 + 0x10) * (longlong)param_3[2] +
                         (longlong)*(int *)(lVar4 + 0xc) * (longlong)param_3[3] +
                         (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[4] +
                         (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[7] +
                         (longlong)*piVar3 * (longlong)param_3[5] +
                         (longlong)param_3[6] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                   *(int *)((longlong)param_1 + lVar4 + (0x1c - param_6));
              uVar2 = uVar2 - 1;
              lVar4 = lVar4 + 4;
              iVar5 = *piVar3;
            } while (uVar2 != 0);
          }
          else {
            lVar4 = param_6 + -0x18;
            iVar5 = *(int *)(param_6 + -0x18);
            do {
              piVar3 = (int *)(lVar4 + 4);
              *(int *)(lVar4 + 0x18) =
                   (int)((longlong)*(int *)(lVar4 + 0x14) * (longlong)*param_3 +
                         (longlong)*(int *)(lVar4 + 0x10) * (longlong)param_3[1] +
                         (longlong)*(int *)(lVar4 + 0xc) * (longlong)param_3[2] +
                         (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[3] +
                         (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[6] +
                         (longlong)*piVar3 * (longlong)param_3[4] +
                         (longlong)param_3[5] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                   *(int *)((longlong)param_1 + lVar4 + (0x18 - param_6));
              uVar2 = uVar2 - 1;
              lVar4 = lVar4 + 4;
              iVar5 = *piVar3;
            } while (uVar2 != 0);
          }
        }
      }
      else {
        uVar2 = (ulonglong)param_2;
        if (param_4 < 0xb) {
          if (param_4 == 10) {
            lVar4 = param_6 + -0x24;
            iVar5 = *(int *)(param_6 + -0x24);
            do {
              piVar3 = (int *)(lVar4 + 4);
              *(int *)(lVar4 + 0x24) =
                   (int)((longlong)*(int *)(lVar4 + 0x20) * (longlong)*param_3 +
                         (longlong)*(int *)(lVar4 + 0x1c) * (longlong)param_3[1] +
                         (longlong)*(int *)(lVar4 + 0x18) * (longlong)param_3[2] +
                         (longlong)*(int *)(lVar4 + 0x14) * (longlong)param_3[3] +
                         (longlong)*(int *)(lVar4 + 0x10) * (longlong)param_3[4] +
                         (longlong)*(int *)(lVar4 + 0xc) * (longlong)param_3[5] +
                         (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[6] +
                         (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[9] +
                         (longlong)param_3[7] * (longlong)*piVar3 +
                         (longlong)param_3[8] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                   *(int *)((longlong)param_1 + lVar4 + (0x24 - param_6));
              uVar2 = uVar2 - 1;
              lVar4 = lVar4 + 4;
              iVar5 = *piVar3;
            } while (uVar2 != 0);
          }
          else {
            lVar4 = param_6 + -0x20;
            iVar5 = *(int *)(param_6 + -0x20);
            do {
              piVar3 = (int *)(lVar4 + 4);
              *(int *)(lVar4 + 0x20) =
                   (int)((longlong)*(int *)(lVar4 + 0x1c) * (longlong)*param_3 +
                         (longlong)*(int *)(lVar4 + 0x18) * (longlong)param_3[1] +
                         (longlong)*(int *)(lVar4 + 0x14) * (longlong)param_3[2] +
                         (longlong)*(int *)(lVar4 + 0x10) * (longlong)param_3[3] +
                         (longlong)*(int *)(lVar4 + 0xc) * (longlong)param_3[4] +
                         (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[5] +
                         (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[8] +
                         (longlong)param_3[6] * (longlong)*piVar3 +
                         (longlong)param_3[7] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                   *(int *)((longlong)param_1 + lVar4 + (0x20 - param_6));
              uVar2 = uVar2 - 1;
              lVar4 = lVar4 + 4;
              iVar5 = *piVar3;
            } while (uVar2 != 0);
          }
        }
        else if (param_4 == 0xc) {
          lVar4 = param_6 + -0x2c;
          iVar5 = *(int *)(param_6 + -0x2c);
          do {
            piVar3 = (int *)(lVar4 + 4);
            *(int *)(lVar4 + 0x2c) =
                 (int)((longlong)*(int *)(lVar4 + -4) * (longlong)param_3[0xb] +
                       (longlong)*(int *)(lVar4 + 0x28) * (longlong)*param_3 +
                       (longlong)*(int *)(lVar4 + 0x24) * (longlong)param_3[1] +
                       (longlong)*(int *)(lVar4 + 0x20) * (longlong)param_3[2] +
                       (longlong)*(int *)(lVar4 + 0x1c) * (longlong)param_3[3] +
                       (longlong)*(int *)(lVar4 + 0x18) * (longlong)param_3[4] +
                       (longlong)*(int *)(lVar4 + 0x14) * (longlong)param_3[5] +
                       (longlong)*(int *)(lVar4 + 0x10) * (longlong)param_3[6] +
                       (longlong)*(int *)(lVar4 + 0xc) * (longlong)param_3[7] +
                       (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[8] +
                       (longlong)*piVar3 * (longlong)param_3[9] +
                       (longlong)param_3[10] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                 *(int *)((longlong)param_1 + lVar4 + (0x2c - param_6));
            uVar2 = uVar2 - 1;
            lVar4 = lVar4 + 4;
            iVar5 = *piVar3;
          } while (uVar2 != 0);
        }
        else {
          lVar4 = param_6 + -0x28;
          iVar5 = *(int *)(param_6 + -0x28);
          do {
            piVar3 = (int *)(lVar4 + 4);
            *(int *)(lVar4 + 0x28) =
                 (int)((longlong)*(int *)(lVar4 + 0x24) * (longlong)*param_3 +
                       (longlong)*(int *)(lVar4 + 0x20) * (longlong)param_3[1] +
                       (longlong)*(int *)(lVar4 + 0x1c) * (longlong)param_3[2] +
                       (longlong)*(int *)(lVar4 + 0x18) * (longlong)param_3[3] +
                       (longlong)*(int *)(lVar4 + 0x14) * (longlong)param_3[4] +
                       (longlong)*(int *)(lVar4 + 0x10) * (longlong)param_3[5] +
                       (longlong)*(int *)(lVar4 + 0xc) * (longlong)param_3[6] +
                       (longlong)*(int *)(lVar4 + 8) * (longlong)param_3[7] +
                       (longlong)*(int *)(lVar4 + -4) * (longlong)param_3[10] +
                       (longlong)*piVar3 * (longlong)param_3[8] +
                       (longlong)param_3[9] * (longlong)iVar5 >> (param_5 & 0x3f)) +
                 *(int *)((longlong)param_1 + lVar4 + (0x28 - param_6));
            uVar2 = uVar2 - 1;
            lVar4 = lVar4 + 4;
            iVar5 = *piVar3;
          } while (uVar2 != 0);
        }
      }
    }
    else {
      uVar2 = (ulonglong)param_2;
      piVar3 = (int *)(param_6 + -0x7c);
      do {
        lVar4 = 0;
        switch(param_4) {
        case 0x20:
          lVar4 = (longlong)piVar3[-1] * (longlong)param_3[0x1f];
        case 0x1f:
          lVar4 = lVar4 + (longlong)param_3[0x1e] * (longlong)*piVar3;
        case 0x1e:
          lVar4 = lVar4 + (longlong)piVar3[1] * (longlong)param_3[0x1d];
        case 0x1d:
          lVar4 = lVar4 + (longlong)piVar3[2] * (longlong)param_3[0x1c];
        case 0x1c:
          lVar4 = lVar4 + (longlong)piVar3[3] * (longlong)param_3[0x1b];
        case 0x1b:
          lVar4 = lVar4 + (longlong)piVar3[4] * (longlong)param_3[0x1a];
        case 0x1a:
          lVar4 = lVar4 + (longlong)piVar3[5] * (longlong)param_3[0x19];
        case 0x19:
          lVar4 = lVar4 + (longlong)piVar3[6] * (longlong)param_3[0x18];
        case 0x18:
          lVar4 = lVar4 + (longlong)piVar3[7] * (longlong)param_3[0x17];
        case 0x17:
          lVar4 = lVar4 + (longlong)piVar3[8] * (longlong)param_3[0x16];
        case 0x16:
          lVar4 = lVar4 + (longlong)piVar3[9] * (longlong)param_3[0x15];
        case 0x15:
          lVar4 = lVar4 + (longlong)piVar3[10] * (longlong)param_3[0x14];
        case 0x14:
          lVar4 = lVar4 + (longlong)piVar3[0xb] * (longlong)param_3[0x13];
        case 0x13:
          lVar4 = lVar4 + (longlong)piVar3[0xc] * (longlong)param_3[0x12];
        case 0x12:
          lVar4 = lVar4 + (longlong)piVar3[0xd] * (longlong)param_3[0x11];
        case 0x11:
          lVar4 = lVar4 + (longlong)piVar3[0xe] * (longlong)param_3[0x10];
        case 0x10:
          lVar4 = lVar4 + (longlong)piVar3[0xf] * (longlong)param_3[0xf];
        case 0xf:
          lVar4 = lVar4 + (longlong)piVar3[0x10] * (longlong)param_3[0xe];
        case 0xe:
          lVar4 = lVar4 + (longlong)piVar3[0x11] * (longlong)param_3[0xd];
        case 0xd:
          lVar4 = lVar4 + (longlong)piVar3[0x1e] * (longlong)*param_3 +
                  (longlong)piVar3[0x12] * (longlong)param_3[0xc] +
                  (longlong)piVar3[0x13] * (longlong)param_3[0xb] +
                  (longlong)piVar3[0x14] * (longlong)param_3[10] +
                  (longlong)piVar3[0x15] * (longlong)param_3[9] +
                  (longlong)piVar3[0x16] * (longlong)param_3[8] +
                  (longlong)piVar3[0x17] * (longlong)param_3[7] +
                  (longlong)piVar3[0x18] * (longlong)param_3[6] +
                  (longlong)piVar3[0x19] * (longlong)param_3[5] +
                  (longlong)piVar3[0x1a] * (longlong)param_3[4] +
                  (longlong)piVar3[0x1b] * (longlong)param_3[3] +
                  (longlong)piVar3[0x1c] * (longlong)param_3[2] +
                  (longlong)piVar3[0x1d] * (longlong)param_3[1];
        }
        piVar3[0x1f] = (int)(lVar4 >> (param_5 & 0x3f)) +
                       *(int *)((longlong)param_1 + (0x7c - param_6) + (longlong)piVar3);
        piVar3 = piVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  return;
}




/* FUN_180903a50 @ 0x180903a50 */

undefined8
FUN_180903a50(undefined8 *param_1,undefined8 param_2,ulonglong param_3,uint param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 *_Dst;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong _NewSize;
  undefined8 *_Src;
  
  uVar11 = param_3 & 0xffffffff;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = CONCAT44(0,param_5);
  _NewSize = CONCAT44(0,param_5) * (ulonglong)param_4 * uVar11;
  if ((SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar1,0) < uVar11) ||
     (uVar5 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / ZEXT416(param_4),0),
     uVar9 = (ulonglong)param_5 * (param_3 & 0xffffffff), uVar5 <= uVar9 && uVar9 - uVar5 != 0)) {
LAB_180903bca:
    uVar8 = 0;
  }
  else {
    if ((ulonglong)param_1[0xc] < _NewSize) {
      pvVar6 = realloc((void *)param_1[0xb],_NewSize);
      if (pvVar6 == (void *)0x0) {
        free((void *)param_1[0xb]);
        uVar5 = _NewSize;
        if (_NewSize == 0) {
          uVar5 = 1;
        }
        pvVar7 = malloc(uVar5);
        param_1[0xb] = pvVar7;
        if (pvVar7 == (void *)0x0) goto LAB_180903bca;
      }
      param_1[0xb] = pvVar6;
      param_1[0xc] = _NewSize;
    }
    FUN_1809044d0(param_1[0xb],param_2,uVar11,param_4,param_5);
    uVar10 = *(uint *)(param_1 + 10);
    _Src = (undefined8 *)param_1[0xb];
    uVar12 = (uint)_NewSize;
    *(uint *)(param_1 + 10) = uVar10 + uVar12;
    if (uVar10 + uVar12 < uVar10) {
      *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + 1;
    }
    uVar10 = 0x40 - (uVar10 & 0x3f);
    uVar11 = (ulonglong)uVar10;
    _Dst = (undefined8 *)((longlong)param_1 + (0x40 - uVar11));
    if (uVar10 <= uVar12) {
      memcpy(_Dst,_Src,uVar11);
      FUN_180903ce0(param_1 + 8,param_1);
      _Src = (undefined8 *)((longlong)_Src + uVar11);
      uVar12 = uVar12 - uVar10;
      _NewSize = (ulonglong)uVar12;
      _Dst = param_1;
      if (0x3f < uVar12) {
        uVar11 = (ulonglong)(uVar12 >> 6);
        do {
          uVar8 = _Src[1];
          *param_1 = *_Src;
          param_1[1] = uVar8;
          uVar8 = _Src[3];
          param_1[2] = _Src[2];
          param_1[3] = uVar8;
          uVar2 = *(undefined4 *)((longlong)_Src + 0x24);
          uVar3 = *(undefined4 *)(_Src + 5);
          uVar4 = *(undefined4 *)((longlong)_Src + 0x2c);
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(_Src + 4);
          *(undefined4 *)((longlong)param_1 + 0x24) = uVar2;
          *(undefined4 *)(param_1 + 5) = uVar3;
          *(undefined4 *)((longlong)param_1 + 0x2c) = uVar4;
          uVar2 = *(undefined4 *)((longlong)_Src + 0x34);
          uVar3 = *(undefined4 *)(_Src + 7);
          uVar4 = *(undefined4 *)((longlong)_Src + 0x3c);
          *(undefined4 *)(param_1 + 6) = *(undefined4 *)(_Src + 6);
          *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
          *(undefined4 *)(param_1 + 7) = uVar3;
          *(undefined4 *)((longlong)param_1 + 0x3c) = uVar4;
          FUN_180903ce0(param_1 + 8,param_1);
          _Src = _Src + 8;
          _NewSize = (ulonglong)((int)_NewSize - 0x40);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    memcpy(_Dst,_Src,_NewSize & 0xffffffff);
    uVar8 = 1;
  }
  return uVar8;
}




/* FUN_180903bf0 @ 0x180903bf0 */

void FUN_180903bf0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *_Dst;
  
  uVar2 = *(uint *)(param_2 + 10) & 0x3f;
  *(undefined1 *)((longlong)param_2 + (ulonglong)uVar2) = 0x80;
  _Dst = (undefined8 *)((longlong)param_2 + (ulonglong)uVar2 + 1);
  uVar3 = -uVar2 + 0x37;
  if ((int)uVar3 < 0) {
    memset(_Dst,0,(longlong)(int)(-uVar2 + 0x3f));
    FUN_180903ce0(param_2 + 8);
    uVar3 = 0x38;
    _Dst = param_2;
  }
  memset(_Dst,0,(ulonglong)uVar3);
  *(uint *)(param_2 + 7) = *(uint *)(param_2 + 10) * 8;
  *(uint *)((longlong)param_2 + 0x3c) =
       *(int *)((longlong)param_2 + 0x54) << 3 | *(uint *)(param_2 + 10) >> 0x1d;
  FUN_180903ce0(param_2 + 8,param_2);
  uVar1 = param_2[9];
  *param_1 = param_2[8];
  param_1[1] = uVar1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  return;
}




/* FUN_180903cb0 @ 0x180903cb0 */

void FUN_180903cb0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0x67452301;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xefcdab89;
  *(undefined4 *)(param_1 + 0x48) = 0x98badcfe;
  *(undefined8 *)(param_1 + 0x4c) = 0x10325476;
  return;
}




/* FUN_180903ce0 @ 0x180903ce0 */

void FUN_180903ce0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  uVar20 = param_1[1];
  uVar19 = param_1[2];
  uVar18 = param_1[3];
  iVar1 = *param_2;
  iVar2 = param_2[5];
  iVar3 = param_2[1];
  uVar17 = *param_1 + -0x28955b88 + ((uVar18 ^ uVar19) & uVar20 ^ uVar18) + iVar1;
  uVar17 = (uVar17 >> 0x19 | uVar17 * 0x80) + uVar20;
  iVar4 = param_2[2];
  uVar18 = uVar18 + 0xe8c7b756 + ((uVar19 ^ uVar20) & uVar17 ^ uVar19) + iVar3;
  uVar18 = (uVar18 >> 0x14 | uVar18 * 0x1000) + uVar17;
  iVar5 = param_2[3];
  uVar19 = uVar19 + 0x242070db + ((uVar20 ^ uVar17) & uVar18 ^ uVar20) + iVar4;
  uVar19 = (uVar19 >> 0xf | uVar19 * 0x20000) + uVar18;
  iVar6 = param_2[4];
  uVar20 = uVar20 + 0xc1bdceee + ((uVar18 ^ uVar17) & uVar19 ^ uVar17) + iVar5;
  uVar21 = (uVar20 >> 10 | uVar20 * 0x400000) + uVar19;
  uVar20 = uVar17 + 0xf57c0faf + ((uVar18 ^ uVar19) & uVar21 ^ uVar18) + iVar6;
  iVar7 = param_2[6];
  uVar17 = (uVar20 >> 0x19 | uVar20 * 0x80) + uVar21;
  uVar20 = uVar18 + 0x4787c62a + ((uVar19 ^ uVar21) & uVar17 ^ uVar19) + iVar2;
  uVar20 = (uVar20 >> 0x14 | uVar20 * 0x1000) + uVar17;
  uVar19 = uVar19 + 0xa8304613 + ((uVar21 ^ uVar17) & uVar20 ^ uVar21) + iVar7;
  uVar19 = (uVar19 >> 0xf | uVar19 * 0x20000) + uVar20;
  iVar8 = param_2[7];
  iVar9 = param_2[8];
  iVar10 = param_2[10];
  iVar11 = param_2[0xc];
  iVar12 = param_2[0xd];
  iVar13 = param_2[0xe];
  iVar14 = param_2[9];
  uVar18 = uVar21 + 0xfd469501 + ((uVar20 ^ uVar17) & uVar19 ^ uVar17) + iVar8;
  uVar18 = (uVar18 >> 10 | uVar18 * 0x400000) + uVar19;
  uVar17 = uVar17 + 0x698098d8 + ((uVar20 ^ uVar19) & uVar18 ^ uVar20) + iVar9;
  uVar21 = (uVar17 >> 0x19 | uVar17 * 0x80) + uVar18;
  uVar20 = uVar20 + 0x8b44f7af + ((uVar19 ^ uVar18) & uVar21 ^ uVar19) + iVar14;
  iVar15 = param_2[0xb];
  uVar17 = (uVar20 >> 0x14 | uVar20 * 0x1000) + uVar21;
  uVar20 = (uVar19 - 0xa44f) + ((uVar18 ^ uVar21) & uVar17 ^ uVar18) + iVar10;
  uVar20 = (uVar20 >> 0xf | uVar20 * 0x20000) + uVar17;
  uVar19 = uVar18 + 0x895cd7be + ((uVar17 ^ uVar21) & uVar20 ^ uVar21) + iVar15;
  uVar19 = (uVar19 >> 10 | uVar19 * 0x400000) + uVar20;
  uVar18 = uVar21 + 0x6b901122 + ((uVar17 ^ uVar20) & uVar19 ^ uVar17) + iVar11;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar19;
  uVar17 = ((uVar20 ^ uVar19) & uVar18 ^ uVar20) + 0xfd987193 + iVar12 + uVar17;
  uVar17 = (uVar17 >> 0x14 | uVar17 * 0x1000) + uVar18;
  uVar20 = uVar20 + 0xa679438e + ((uVar19 ^ uVar18) & uVar17 ^ uVar19) + iVar13;
  iVar16 = param_2[0xf];
  uVar21 = (uVar20 >> 0xf | uVar20 * 0x20000) + uVar17;
  uVar19 = ((uVar17 ^ uVar18) & uVar21 ^ uVar18) + 0x49b40821 + iVar16 + uVar19;
  uVar20 = (uVar19 >> 10 | uVar19 * 0x400000) + uVar21;
  uVar18 = uVar18 + ((uVar21 ^ uVar20) & uVar17 ^ uVar21) + 0xf61e2562 + iVar3;
  uVar19 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar20;
  uVar17 = uVar17 + ((uVar20 ^ uVar19) & uVar21 ^ uVar20) + 0xc040b340 + iVar7;
  uVar18 = (uVar17 >> 0x17 | uVar17 * 0x200) + uVar19;
  uVar21 = uVar21 + ((uVar18 ^ uVar19) & uVar20 ^ uVar19) + 0x265e5a51 + iVar15;
  uVar17 = (uVar21 >> 0x12 | uVar21 * 0x4000) + uVar18;
  uVar20 = uVar20 + 0xe9b6c7aa + ((uVar18 ^ uVar17) & uVar19 ^ uVar18) + iVar1;
  uVar21 = (uVar20 >> 0xc | uVar20 * 0x100000) + uVar17;
  uVar20 = uVar19 + 0xd62f105d + ((uVar17 ^ uVar21) & uVar18 ^ uVar17) + iVar2;
  uVar20 = (uVar20 >> 0x1b | uVar20 * 0x20) + uVar21;
  uVar19 = uVar18 + 0x2441453 + ((uVar21 ^ uVar20) & uVar17 ^ uVar21) + iVar10;
  uVar19 = (uVar19 >> 0x17 | uVar19 * 0x200) + uVar20;
  uVar18 = uVar17 + 0xd8a1e681 + ((uVar19 ^ uVar20) & uVar21 ^ uVar20) + iVar16;
  uVar18 = (uVar18 >> 0x12 | uVar18 * 0x4000) + uVar19;
  uVar17 = uVar21 + 0xe7d3fbc8 + ((uVar19 ^ uVar18) & uVar20 ^ uVar19) + iVar6;
  uVar17 = (uVar17 >> 0xc | uVar17 * 0x100000) + uVar18;
  uVar20 = uVar20 + 0x21e1cde6 + ((uVar18 ^ uVar17) & uVar19 ^ uVar18) + iVar14;
  uVar21 = (uVar20 >> 0x1b | uVar20 * 0x20) + uVar17;
  uVar20 = uVar19 + 0xc33707d6 + ((uVar17 ^ uVar21) & uVar18 ^ uVar17) + iVar13;
  uVar20 = (uVar20 >> 0x17 | uVar20 * 0x200) + uVar21;
  uVar19 = uVar18 + 0xf4d50d87 + ((uVar20 ^ uVar21) & uVar17 ^ uVar21) + iVar5;
  uVar19 = (uVar19 >> 0x12 | uVar19 * 0x4000) + uVar20;
  uVar18 = uVar17 + 0x455a14ed + ((uVar20 ^ uVar19) & uVar21 ^ uVar20) + iVar9;
  uVar22 = (uVar18 >> 0xc | uVar18 * 0x100000) + uVar19;
  uVar18 = uVar21 + 0xa9e3e905 + ((uVar19 ^ uVar22) & uVar20 ^ uVar19) + iVar12;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar22;
  uVar20 = uVar20 + 0xfcefa3f8 + ((uVar22 ^ uVar18) & uVar19 ^ uVar22) + iVar4;
  uVar17 = (uVar20 >> 0x17 | uVar20 * 0x200) + uVar18;
  uVar20 = uVar19 + 0x676f02d9 + ((uVar17 ^ uVar18) & uVar22 ^ uVar18) + iVar8;
  uVar21 = (uVar20 >> 0x12 | uVar20 * 0x4000) + uVar17;
  uVar20 = uVar22 + 0x8d2a4c8a + ((uVar17 ^ uVar21) & uVar18 ^ uVar17) + iVar11;
  uVar20 = (uVar20 >> 0xc | uVar20 * 0x100000) + uVar21;
  uVar18 = uVar18 + ((uVar17 ^ uVar21 ^ uVar20) - 0x5c6be) + iVar2;
  uVar19 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar20;
  uVar17 = uVar17 + (uVar21 ^ uVar20 ^ uVar19) + 0x8771f681 + iVar9;
  uVar18 = (uVar17 >> 0x15 | uVar17 * 0x800) + uVar19;
  uVar21 = uVar21 + (uVar18 ^ uVar20 ^ uVar19) + 0x6d9d6122 + iVar15;
  uVar17 = (uVar21 >> 0x10 | uVar21 * 0x10000) + uVar18;
  uVar20 = uVar20 + 0xfde5380c + (uVar18 ^ uVar17 ^ uVar19) + iVar13;
  uVar21 = (uVar20 >> 9 | uVar20 * 0x800000) + uVar17;
  uVar20 = uVar19 + 0xa4beea44 + (uVar18 ^ uVar17 ^ uVar21) + iVar3;
  uVar20 = (uVar20 >> 0x1c | uVar20 * 0x10) + uVar21;
  uVar19 = uVar18 + 0x4bdecfa9 + (uVar17 ^ uVar21 ^ uVar20) + iVar6;
  uVar19 = (uVar19 >> 0x15 | uVar19 * 0x800) + uVar20;
  uVar18 = uVar17 + 0xf6bb4b60 + (uVar19 ^ uVar21 ^ uVar20) + iVar8;
  uVar17 = (uVar18 >> 0x10 | uVar18 * 0x10000) + uVar19;
  uVar18 = uVar21 + 0xbebfbc70 + (uVar19 ^ uVar17 ^ uVar20) + iVar10;
  uVar21 = (uVar18 >> 9 | uVar18 * 0x800000) + uVar17;
  uVar20 = uVar20 + 0x289b7ec6 + (uVar19 ^ uVar17 ^ uVar21) + iVar12;
  uVar22 = (uVar20 >> 0x1c | uVar20 * 0x10) + uVar21;
  uVar19 = uVar19 + (uVar17 ^ uVar21 ^ uVar22) + 0xeaa127fa + iVar1;
  uVar18 = (uVar19 >> 0x15 | uVar19 * 0x800) + uVar22;
  uVar17 = uVar17 + (uVar18 ^ uVar21 ^ uVar22) + 0xd4ef3085 + iVar5;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar18;
  uVar20 = uVar21 + 0x4881d05 + (uVar18 ^ uVar17 ^ uVar22) + iVar7;
  uVar19 = (uVar20 >> 9 | uVar20 * 0x800000) + uVar17;
  uVar22 = (uVar18 ^ uVar17 ^ uVar19) + iVar14 + -0x262b2fc7 + uVar22;
  uVar21 = (uVar22 >> 0x1c | uVar22 * 0x10) + uVar19;
  uVar20 = uVar18 + 0xe6db99e5 + (uVar17 ^ uVar19 ^ uVar21) + iVar11;
  uVar20 = (uVar20 >> 0x15 | uVar20 * 0x800) + uVar21;
  uVar18 = uVar17 + 0x1fa27cf8 + (uVar20 ^ uVar19 ^ uVar21) + iVar16;
  uVar18 = (uVar18 >> 0x10 | uVar18 * 0x10000) + uVar20;
  uVar19 = uVar19 + 0xc4ac5665 + (uVar20 ^ uVar18 ^ uVar21) + iVar4;
  uVar17 = (uVar19 >> 9 | uVar19 * 0x800000) + uVar18;
  uVar19 = uVar21 + 0xf4292244 + ((~uVar20 | uVar17) ^ uVar18) + iVar1;
  uVar19 = (uVar19 >> 0x1a | uVar19 * 0x40) + uVar17;
  uVar20 = uVar20 + 0x432aff97 + ((~uVar18 | uVar19) ^ uVar17) + iVar8;
  uVar21 = (uVar20 >> 0x16 | uVar20 * 0x400) + uVar19;
  uVar20 = uVar18 + 0xab9423a7 + ((~uVar17 | uVar21) ^ uVar19) + iVar13;
  uVar20 = (uVar20 >> 0x11 | uVar20 * 0x8000) + uVar21;
  uVar18 = uVar17 + 0xfc93a039 + ((~uVar19 | uVar20) ^ uVar21) + iVar2;
  uVar18 = (uVar18 >> 0xb | uVar18 * 0x200000) + uVar20;
  uVar19 = uVar19 + 0x655b59c3 + ((~uVar21 | uVar18) ^ uVar20) + iVar11;
  uVar17 = (uVar19 >> 0x1a | uVar19 * 0x40) + uVar18;
  uVar19 = uVar21 + 0x8f0ccc92 + ((~uVar20 | uVar17) ^ uVar18) + iVar5;
  uVar19 = (uVar19 >> 0x16 | uVar19 * 0x400) + uVar17;
  uVar20 = (uVar20 - 0x100b83) + ((~uVar18 | uVar19) ^ uVar17) + iVar10;
  uVar22 = (uVar20 >> 0x11 | uVar20 * 0x8000) + uVar19;
  uVar20 = uVar18 + 0x85845dd1 + ((~uVar17 | uVar22) ^ uVar19) + iVar3;
  uVar20 = (uVar20 >> 0xb | uVar20 * 0x200000) + uVar22;
  uVar18 = uVar17 + 0x6fa87e4f + ((~uVar19 | uVar20) ^ uVar22) + iVar9;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar20;
  uVar19 = ((~uVar22 | uVar18) ^ uVar20) + 0xfe2ce6e0 + iVar16 + uVar19;
  uVar21 = (uVar19 >> 0x16 | uVar19 * 0x400) + uVar18;
  uVar19 = uVar22 + 0xa3014314 + ((~uVar20 | uVar21) ^ uVar18) + iVar7;
  uVar19 = (uVar19 >> 0x11 | uVar19 * 0x8000) + uVar21;
  uVar20 = uVar20 + 0x4e0811a1 + ((~uVar18 | uVar19) ^ uVar21) + iVar12;
  uVar22 = (uVar20 >> 0xb | uVar20 * 0x200000) + uVar19;
  uVar18 = uVar18 + ((~uVar21 | uVar22) ^ uVar19) + 0xf7537e82 + iVar6;
  uVar17 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar22;
  uVar20 = uVar21 + 0xbd3af235 + ((~uVar19 | uVar17) ^ uVar22) + iVar15;
  uVar18 = (uVar20 >> 0x16 | uVar20 * 0x400) + uVar17;
  *param_1 = *param_1 + uVar17;
  uVar19 = ((~uVar22 | uVar18) ^ uVar17) + 0x2ad7d2bb + iVar4 + uVar19;
  uVar19 = (uVar19 >> 0x11 | uVar19 * 0x8000) + uVar18;
  param_1[2] = param_1[2] + uVar19;
  uVar20 = uVar22 + 0xeb86d391 + ((~uVar17 | uVar19) ^ uVar18) + iVar14;
  param_1[3] = param_1[3] + uVar18;
  param_1[1] = (uVar20 >> 0xb | uVar20 * 0x200000) + param_1[1] + uVar19;
  return;
}




/* FUN_1809044d0 @ 0x1809044d0 */

void FUN_1809044d0(undefined2 *param_1,longlong *param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = (ulonglong)param_4;
  uVar6 = (ulonglong)param_3;
  if (param_5 == 2) {
    if (param_3 == 2) {
      memcpy(param_1,(void *)*param_2,uVar2 * 4);
      if (param_4 != 0) {
        puVar3 = param_1 + 1;
        lVar4 = 0;
        do {
          *puVar3 = *(undefined2 *)(lVar4 + param_2[1]);
          uVar2 = uVar2 - 1;
          puVar3 = puVar3 + 2;
          lVar4 = lVar4 + 4;
        } while (uVar2 != 0);
      }
    }
    else if (param_3 == 1) {
      if (param_4 != 0) {
        lVar4 = 0;
        do {
          *param_1 = *(undefined2 *)(lVar4 + *param_2);
          uVar2 = uVar2 - 1;
          param_1 = param_1 + 1;
          lVar4 = lVar4 + 4;
        } while (uVar2 != 0);
        return;
      }
    }
    else if (param_4 != 0) {
      lVar4 = 0;
      do {
        plVar5 = param_2;
        uVar7 = uVar6;
        if (param_3 != 0) {
          do {
            uVar1 = *(undefined4 *)(lVar4 + *plVar5);
            *(char *)param_1 = (char)uVar1;
            *(char *)((longlong)param_1 + 1) = (char)((uint)uVar1 >> 8);
            param_1 = param_1 + 1;
            uVar7 = uVar7 - 1;
            plVar5 = plVar5 + 1;
          } while (uVar7 != 0);
        }
        lVar4 = lVar4 + 4;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      return;
    }
  }
  else if (param_4 != 0) {
    lVar4 = 0;
    if (param_5 != 3) {
      if (param_5 != 1) {
        do {
          plVar5 = param_2;
          uVar7 = uVar6;
          if (param_3 != 0) {
            do {
              uVar1 = *(undefined4 *)(lVar4 + *plVar5);
              *(char *)param_1 = (char)uVar1;
              *(char *)((longlong)param_1 + 1) = (char)((uint)uVar1 >> 8);
              *(char *)(param_1 + 1) = (char)((uint)uVar1 >> 0x10);
              *(char *)((longlong)param_1 + 3) = (char)((uint)uVar1 >> 0x18);
              param_1 = param_1 + 2;
              uVar7 = uVar7 - 1;
              plVar5 = plVar5 + 1;
            } while (uVar7 != 0);
          }
          lVar4 = lVar4 + 4;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
        return;
      }
      if (param_3 != 2) {
        if (param_3 != 1) {
          do {
            plVar5 = param_2;
            uVar7 = uVar6;
            if (param_3 != 0) {
              do {
                *(undefined1 *)param_1 = *(undefined1 *)(lVar4 + *plVar5);
                param_1 = (undefined2 *)((longlong)param_1 + 1);
                uVar7 = uVar7 - 1;
                plVar5 = plVar5 + 1;
              } while (uVar7 != 0);
            }
            lVar4 = lVar4 + 4;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
          return;
        }
        do {
          *(undefined1 *)param_1 = *(undefined1 *)(lVar4 + *param_2);
          uVar2 = uVar2 - 1;
          param_1 = (undefined2 *)((longlong)param_1 + 1);
          lVar4 = lVar4 + 4;
        } while (uVar2 != 0);
        return;
      }
      do {
        *(undefined1 *)param_1 = *(undefined1 *)(lVar4 + *param_2);
        *(undefined1 *)((longlong)param_1 + 1) = *(undefined1 *)(lVar4 + param_2[1]);
        uVar2 = uVar2 - 1;
        param_1 = param_1 + 1;
        lVar4 = lVar4 + 4;
      } while (uVar2 != 0);
      return;
    }
    if (param_3 == 2) {
      do {
        uVar1 = *(undefined4 *)(lVar4 + *param_2);
        *(char *)param_1 = (char)uVar1;
        *(char *)((longlong)param_1 + 1) = (char)((uint)uVar1 >> 8);
        *(char *)(param_1 + 1) = (char)((uint)uVar1 >> 0x10);
        uVar1 = *(undefined4 *)(lVar4 + param_2[1]);
        *(char *)((longlong)param_1 + 3) = (char)uVar1;
        *(char *)(param_1 + 2) = (char)((uint)uVar1 >> 8);
        *(char *)((longlong)param_1 + 5) = (char)((uint)uVar1 >> 0x10);
        uVar2 = uVar2 - 1;
        param_1 = param_1 + 3;
        lVar4 = lVar4 + 4;
      } while (uVar2 != 0);
      return;
    }
    if (param_3 != 1) {
      do {
        plVar5 = param_2;
        uVar7 = uVar6;
        if (param_3 != 0) {
          do {
            uVar1 = *(undefined4 *)(lVar4 + *plVar5);
            *(char *)param_1 = (char)uVar1;
            *(char *)((longlong)param_1 + 1) = (char)((uint)uVar1 >> 8);
            *(char *)(param_1 + 1) = (char)((uint)uVar1 >> 0x10);
            param_1 = (undefined2 *)((longlong)param_1 + 3);
            uVar7 = uVar7 - 1;
            plVar5 = plVar5 + 1;
          } while (uVar7 != 0);
        }
        lVar4 = lVar4 + 4;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      return;
    }
    do {
      uVar1 = *(undefined4 *)(lVar4 + *param_2);
      *(char *)param_1 = (char)uVar1;
      *(char *)((longlong)param_1 + 1) = (char)((uint)uVar1 >> 8);
      *(char *)(param_1 + 1) = (char)((uint)uVar1 >> 0x10);
      uVar2 = uVar2 - 1;
      param_1 = (undefined2 *)((longlong)param_1 + 3);
      lVar4 = lVar4 + 4;
    } while (uVar2 != 0);
    return;
  }
  return;
}




/* FUN_1809047d0 @ 0x1809047d0 */

undefined8 FUN_1809047d0(ulonglong param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t sVar1;
  void *pvVar2;
  size_t _Size;
  
  sVar1 = (param_1 & 0xffffffff) * 4;
  _Size = sVar1 + 1;
  if ((param_1 & 0xffffffff) != 0) {
    _Size = sVar1;
  }
  pvVar2 = malloc(_Size);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  if ((void *)*param_2 != (void *)0x0) {
    free((void *)*param_2);
  }
  *param_2 = pvVar2;
  *param_3 = pvVar2;
  return 1;
}




/* FUN_180904850 @ 0x180904850 */

int FUN_180904850(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = *(uint *)*param_2 >> ((byte)(int)param_2[2] & 0x1f);
  uVar1 = *(ushort *)
           (*(longlong *)(param_1 + 0x30) + (ulonglong)(*(uint *)(param_1 + 0x70) & uVar5) * 2);
  uVar6 = (uint)uVar1;
  if (0x7fff < uVar1) {
    uVar3 = uVar1 & 0x7fff;
    lVar2 = *(longlong *)(param_1 + 0x40);
    uVar5 = *(uint *)(param_1 + 0x68) & uVar5;
    uVar7 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8;
    uVar6 = (uint)*(short *)(param_1 + 0x62);
    uVar5 = (uVar7 & 0xff0f0f0f | uVar5 << 0x18) << 4 | (uVar7 | uVar5 << 0x18) >> 4 & 0xf0f0f0f;
    uVar7 = uVar6 - uVar3;
    puVar4 = (uint *)(lVar2 + (ulonglong)uVar3 * 4);
    uVar5 = (uVar5 & 0xf3333333) << 2 | uVar5 >> 2 & 0x33333333;
    uVar3 = uVar5 >> 1 & 0x55555555 | (uVar5 & 0xd5555555) * 2;
    for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (uVar3 < *puVar4) goto LAB_180904994;
      if (uVar3 < puVar4[1]) {
        uVar6 = (uint)((longlong)puVar4 + (4 - lVar2) >> 2);
        goto LAB_180904935;
      }
      if (uVar3 < puVar4[2]) {
        uVar6 = (uint)((longlong)puVar4 + (8 - lVar2) >> 2);
        goto LAB_180904935;
      }
      if (uVar3 < puVar4[3]) {
        uVar6 = (uint)((longlong)puVar4 + (0xc - lVar2) >> 2);
        goto LAB_180904935;
      }
      puVar4 = puVar4 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      if (uVar3 < *puVar4) goto LAB_180904994;
      puVar4 = puVar4 + 1;
    }
  }
LAB_180904935:
  uVar5 = (int)*(char *)((ulonglong)(uVar6 & 0x7fff) + *(longlong *)(param_1 + 0x38)) +
          (int)param_2[2];
  *(uint *)(param_2 + 2) = uVar5 & 7;
  *param_2 = ((longlong)(int)uVar5 >> 3) + *param_2;
  return (int)*(short *)(*(longlong *)(param_1 + 0x50) + (ulonglong)(uVar6 - 1) * 2);
LAB_180904994:
  uVar6 = (uint)((longlong)puVar4 - lVar2 >> 2);
  goto LAB_180904935;
}




/* FUN_1809049a0 @ 0x1809049a0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1809049a0(longlong *param_1)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  byte bVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 uStack_70;
  undefined1 auStack_68 [32];
  char local_48 [8];
  uint local_40;
  char *local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)local_48;
  uVar20 = 0;
  uVar19 = 0;
  uVar21 = 0;
  uStack_70 = 0x1809049e3;
  iVar4 = FUN_1808e7e00(param_1,0x18);
  puVar17 = auStack_68;
  if (iVar4 == 0x564342) {
    uStack_70 = 0x1809049fb;
    local_40 = FUN_1808e7e00(param_1,0x10);
    uStack_70 = 0x180904a0b;
    uVar5 = FUN_1808e7e00(param_1,0x18);
    uVar14 = (ulonglong)(int)uVar5;
    puVar17 = auStack_68;
    if (uVar5 != 0xffffffff) {
      uStack_70 = 0x180904a27;
      iVar4 = FUN_1808e7e00(param_1,1);
      if (iVar4 == 0) {
        uVar10 = uVar14 + 0xf;
        if (uVar10 <= uVar14) {
          uVar10 = 0xffffffffffffff0;
        }
        uStack_70 = 0x180904af2;
        lVar13 = -(uVar10 & 0xfffffffffffffff0);
        puVar17 = auStack_68 + lVar13;
        pcVar2 = local_48 + lVar13;
        *(undefined8 *)(auStack_68 + lVar13 + -8) = 0x180904b07;
        iVar4 = FUN_1808e7e00(param_1,1);
        if (iVar4 == 0) {
          uVar21 = (ulonglong)uVar5;
          uVar10 = uVar20;
          puVar16 = auStack_68 + lVar13;
          if (0 < (int)uVar5) {
            do {
              *(undefined8 *)(auStack_68 + lVar13 + -8) = 0x180904b6e;
              iVar4 = FUN_1808e7e00(param_1,5);
              if (iVar4 == -1) goto LAB_180904d20;
              pcVar2[uVar10] = (char)iVar4 + '\x01';
              uVar10 = uVar10 + 1;
              puVar16 = auStack_68 + lVar13;
            } while ((longlong)uVar10 < (longlong)uVar14);
          }
        }
        else {
          pcVar15 = pcVar2;
          puVar16 = auStack_68 + lVar13;
          uVar10 = uVar20;
          if (0 < (int)uVar5) {
            do {
              uVar21 = uVar10;
              *(undefined8 *)(auStack_68 + lVar13 + -8) = 0x180904b1f;
              iVar4 = FUN_1808e7e00(param_1,1);
              if (iVar4 == 0) {
                cVar3 = '\0';
              }
              else {
                *(undefined8 *)(auStack_68 + lVar13 + -8) = 0x180904b30;
                iVar4 = FUN_1808e7e00(param_1,5);
                puVar17 = auStack_68 + lVar13;
                if (iVar4 == -1) goto LAB_180904d20;
                uVar21 = (ulonglong)((int)uVar21 + 1);
                cVar3 = (char)iVar4 + '\x01';
              }
              *pcVar15 = cVar3;
              pcVar15 = pcVar15 + 1;
              puVar16 = auStack_68 + lVar13;
              uVar10 = uVar21;
            } while ((longlong)pcVar15 - (longlong)pcVar2 < (longlong)uVar14);
          }
        }
      }
      else {
        puVar17 = auStack_68;
        if (iVar4 != 1) goto LAB_180904d20;
        uStack_70 = 0x180904a45;
        cVar3 = FUN_1808e7e00(param_1,5);
        uVar21 = uVar14 + 0xf;
        if (uVar21 <= uVar14) {
          uVar21 = 0xffffffffffffff0;
        }
        uStack_70 = 0x180904a65;
        lVar13 = -(uVar21 & 0xfffffffffffffff0);
        local_38 = local_48 + lVar13;
        uVar21 = uVar20;
        uVar10 = uVar20;
        if ((int)uVar5 < 1) {
          uVar21 = (ulonglong)uVar5;
          puVar16 = auStack_68 + lVar13;
        }
        else {
          do {
            cVar3 = cVar3 + '\x01';
            uVar12 = uVar20;
            for (uVar6 = uVar5 - (int)uVar10; uVar6 != 0; uVar6 = uVar6 >> 1) {
              uVar12 = (ulonglong)((int)uVar12 + 1);
            }
            *(undefined8 *)(auStack_68 + lVar13 + -8) = 0x180904a9e;
            iVar4 = FUN_1808e7e00(param_1,uVar12);
            puVar17 = auStack_68 + lVar13;
            if (iVar4 == -1) goto LAB_180904d20;
            uVar12 = uVar20;
            if (0 < iVar4) {
              do {
                if ((longlong)uVar14 <= (longlong)uVar21) break;
                local_38[uVar21] = cVar3;
                uVar6 = (int)uVar12 + 1;
                uVar21 = uVar21 + 1;
                uVar10 = (ulonglong)((int)uVar10 + 1);
                uVar12 = (ulonglong)uVar6;
              } while ((int)uVar6 < iVar4);
            }
          } while ((longlong)uVar21 < (longlong)uVar14);
          uVar21 = (ulonglong)uVar5;
          puVar16 = auStack_68 + lVar13;
        }
      }
      *(undefined8 *)(puVar16 + -8) = 0x180904b96;
      iVar4 = FUN_1808e7e00(param_1,4);
      puVar1 = (uint *)(param_1 + 2);
      uVar6 = uVar19;
      if (0 < iVar4) {
        uVar6 = *puVar1;
        *puVar1 = uVar6 + 0x20 & 7;
        *param_1 = *param_1 + ((longlong)(int)(uVar6 + 0x20) >> 3) + 4;
        *(undefined8 *)(puVar16 + -8) = 0x180904bcb;
        iVar7 = FUN_1808e7e00(param_1,4);
        uVar6 = *puVar1;
        *puVar1 = uVar6 + 1 & 7;
        *param_1 = *param_1 + ((longlong)(int)(uVar6 + 1) >> 3);
        uVar6 = iVar7 + 1;
      }
      if (iVar4 != 0) {
        if (iVar4 == 1) {
          uVar8 = 0;
          uVar14 = uVar20;
          for (uVar11 = uVar5; uVar11 != 0; uVar11 = uVar11 >> 1) {
            uVar8 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar8;
          }
          uVar11 = (int)uVar5 >>
                   ((byte)((int)((uVar8 - 1) * (local_40 - 1)) / (int)local_40) & 0x1f);
          iVar4 = uVar11 + 1;
          while( true ) {
            while( true ) {
              iVar9 = 1;
              iVar7 = 1;
              uVar14 = (ulonglong)local_40;
              if (0 < (int)local_40) {
                do {
                  iVar9 = iVar9 * uVar11;
                  iVar7 = iVar7 * iVar4;
                  uVar14 = uVar14 - 1;
                } while (uVar14 != 0);
              }
              if (iVar9 <= (int)uVar5) break;
              uVar11 = uVar11 - 1;
              iVar4 = iVar4 + -1;
            }
            if ((int)uVar5 < iVar7) break;
            uVar11 = uVar11 + 1;
            iVar4 = iVar4 + 1;
          }
        }
        else if (iVar4 == 2) {
          uVar11 = uVar5 * local_40;
        }
        else {
          uVar11 = uVar19;
          if (iVar4 == 0) goto LAB_180904cb2;
        }
        if (0 < (int)uVar11) {
          uVar5 = *(uint *)(param_1 + 2);
          lVar13 = *param_1;
          uVar14 = (ulonglong)uVar11;
          do {
            uVar11 = uVar5 + uVar6;
            uVar5 = uVar11 & 7;
            lVar13 = ((longlong)(int)uVar11 >> 3) + lVar13;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          *param_1 = lVar13;
          *(uint *)(param_1 + 2) = uVar5;
        }
      }
LAB_180904cb2:
      uVar5 = (uint)uVar21;
      uVar6 = (uVar5 * 2 + 0xf + (uVar5 * 4 + 0x13 & 0xfffffff0) & 0xfffffff0) + 0x10 + uVar5;
      while (uVar5 != 0) {
        uVar19 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar19;
        uVar5 = (uint)uVar21 >> 1;
        uVar21 = (ulonglong)uVar5;
      }
      iVar4 = (int)(uVar19 * 5 + ((int)(uVar19 * 5) >> 0x1f & 3U)) >> 2;
      if (iVar4 < 5) {
        bVar18 = 5;
      }
      else {
        bVar18 = (byte)iVar4;
        if (8 < iVar4) {
          bVar18 = 8;
        }
      }
      *(undefined8 *)(puVar16 + -8) = 0x180904d0d;
      iVar4 = FUN_1808e7dd0(param_1);
      puVar17 = puVar16;
      if (iVar4 == 0) {
        iVar4 = (2 << (bVar18 & 0x1f)) + (uVar6 & 0xfffffff0);
        goto LAB_180904d25;
      }
    }
  }
LAB_180904d20:
  iVar4 = -1;
LAB_180904d25:
  *(undefined8 *)(puVar17 + -8) = 0x180904d31;
  return iVar4;
}




/* FUN_180904d50 @ 0x180904d50 */

ulonglong FUN_180904d50(longlong param_1,undefined8 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  param_4 = *(uint *)(param_1 + 0x68) & param_4;
  lVar1 = *(longlong *)(param_1 + 0x40);
  uVar4 = param_4 >> 0x18 | (param_4 & 0xff0000) >> 8 | (param_4 & 0xff00) << 8;
  uVar3 = (int)*(short *)(param_1 + 0x62) - (param_3 & 0x7fff);
  uVar4 = (uVar4 & 0xff0f0f0f | param_4 << 0x18) << 4 | (uVar4 | param_4 << 0x18) >> 4 & 0xf0f0f0f;
  uVar4 = (uVar4 & 0xf3333333) << 2 | uVar4 >> 2 & 0x33333333;
  uVar5 = uVar4 >> 1 & 0x55555555 | (uVar4 & 0xd5555555) * 2;
  puVar2 = (uint *)(lVar1 + (ulonglong)(param_3 & 0x7fff) * 4);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    if (uVar5 < *puVar2) goto LAB_180904e17;
    if (uVar5 < puVar2[1]) {
      return (longlong)puVar2 + (4 - lVar1) >> 2;
    }
    if (uVar5 < puVar2[2]) {
      return (longlong)puVar2 + (8 - lVar1) >> 2;
    }
    if (uVar5 < puVar2[3]) {
      return (longlong)puVar2 + (0xc - lVar1) >> 2;
    }
    puVar2 = puVar2 + 4;
  }
  uVar3 = uVar3 & 3;
  while( true ) {
    if (uVar3 == 0) {
      return (ulonglong)(uint)(int)*(short *)(param_1 + 0x62);
    }
    if (uVar5 < *puVar2) break;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 - 1;
  }
LAB_180904e17:
  return (longlong)puVar2 - lVar1 >> 2;
}




/* FUN_180904e20 @ 0x180904e20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180904e20(undefined8 param_1,int *param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  byte *pbVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  longlong lVar18;
  byte *pbVar19;
  ulonglong uVar20;
  double dVar21;
  undefined8 uStack_70;
  undefined1 auStack_68 [32];
  int local_48;
  uint local_44;
  undefined1 *local_40;
  int *local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_48;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  uVar20 = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  iVar11 = 0;
  local_48 = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  local_40 = (undefined1 *)0x0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  uStack_70 = 0x180904e90;
  local_38 = param_2;
  iVar8 = FUN_1808e7e00(param_1,0x18);
  puVar16 = auStack_68;
  if (iVar8 == 0x564342) {
    uStack_70 = 0x180904ea8;
    uVar3 = FUN_1808e7e00(param_1,0x10);
    *(undefined1 *)(param_2 + 0x19) = uVar3;
    uStack_70 = 0x180904eb8;
    sVar6 = FUN_1808e7e00(param_1,0x18);
    *(short *)(param_2 + 0x18) = sVar6;
    puVar16 = auStack_68;
    if (sVar6 != -1) {
      uStack_70 = 0x180904ed7;
      iVar8 = FUN_1808e7e00(param_1,1);
      if (iVar8 == 0) {
        uVar12 = (longlong)(short)param_2[0x18] + 0xf;
        if (uVar12 <= (ulonglong)(longlong)(short)param_2[0x18]) {
          uVar12 = 0xffffffffffffff0;
        }
        uStack_70 = 0x1809050ca;
        lVar18 = -(uVar12 & 0xfffffffffffffff0);
        puVar16 = auStack_68 + lVar18;
        pbVar19 = (byte *)((longlong)&local_48 + lVar18);
        *(undefined8 *)(auStack_68 + lVar18 + -8) = 0x1809050dd;
        iVar8 = FUN_1808e7e00(param_1,1);
        sVar6 = (short)param_2[0x18];
        if (iVar8 == 0) {
          *(short *)((longlong)param_2 + 0x62) = sVar6;
          uVar12 = uVar20;
          puVar15 = auStack_68 + lVar18;
          pbVar13 = pbVar19;
          if (0 < sVar6) {
            do {
              *(undefined8 *)(auStack_68 + lVar18 + -8) = 0x18090517d;
              iVar8 = FUN_1808e7e00(param_1,5);
              if (iVar8 == -1) goto LAB_180905078;
              bVar4 = (char)iVar8 + 1;
              *pbVar13 = bVar4;
              if ((int)*(char *)((longlong)param_2 + 0x67) < iVar8 + 1) {
                *(byte *)((longlong)param_2 + 0x67) = bVar4;
                param_2[0x1a] = (1 << (bVar4 & 0x1f)) + -1;
              }
              uVar9 = (int)uVar12 + 1;
              uVar12 = (ulonglong)uVar9;
              puVar15 = auStack_68 + lVar18;
              pbVar13 = pbVar13 + 1;
            } while ((int)uVar9 < (int)(short)param_2[0x18]);
          }
        }
        else {
          pbVar13 = pbVar19;
          puVar15 = auStack_68 + lVar18;
          uVar12 = uVar20;
          if (0 < sVar6) {
            do {
              *(undefined8 *)(auStack_68 + lVar18 + -8) = 0x180905100;
              iVar8 = FUN_1808e7e00(param_1,1);
              if (iVar8 == 0) {
                *pbVar13 = 0;
              }
              else {
                *(undefined8 *)(auStack_68 + lVar18 + -8) = 0x180905111;
                iVar8 = FUN_1808e7e00(param_1,5);
                puVar16 = auStack_68 + lVar18;
                if (iVar8 == -1) goto LAB_180905078;
                bVar4 = (char)iVar8 + 1;
                *pbVar13 = bVar4;
                *(short *)((longlong)param_2 + 0x62) = *(short *)((longlong)param_2 + 0x62) + 1;
                if ((int)*(char *)((longlong)param_2 + 0x67) < iVar8 + 1) {
                  *(byte *)((longlong)param_2 + 0x67) = bVar4;
                  param_2[0x1a] = (1 << (bVar4 & 0x1f)) + -1;
                }
              }
              uVar9 = (int)uVar12 + 1;
              pbVar13 = pbVar13 + 1;
              puVar15 = auStack_68 + lVar18;
              uVar12 = (ulonglong)uVar9;
            } while ((int)uVar9 < (int)(short)param_2[0x18]);
          }
        }
      }
      else {
        puVar16 = auStack_68;
        if (iVar8 != 1) goto LAB_180905078;
        uStack_70 = 0x180904ef5;
        bVar4 = FUN_1808e7e00(param_1,5);
        sVar6 = (short)param_2[0x18];
        uVar14 = (ulonglong)sVar6;
        *(short *)((longlong)param_2 + 0x62) = sVar6;
        uVar12 = uVar14 + 0xf;
        if (uVar12 <= uVar14) {
          uVar12 = 0xffffffffffffff0;
        }
        uStack_70 = 0x180904f21;
        lVar18 = -(uVar12 & 0xfffffffffffffff0);
        pbVar19 = (byte *)((longlong)&local_48 + lVar18);
        uVar12 = uVar20;
        puVar15 = auStack_68 + lVar18;
        uVar17 = uVar20;
        if (0 < sVar6) {
          do {
            bVar4 = bVar4 + 1;
            uVar9 = (int)(short)uVar14 - (int)uVar12;
            uVar14 = uVar20;
            for (; uVar9 != 0; uVar9 = uVar9 >> 1) {
              uVar14 = (ulonglong)((int)uVar14 + 1);
            }
            *(undefined8 *)(auStack_68 + lVar18 + -8) = 0x180904f4e;
            iVar8 = FUN_1808e7e00(param_1,uVar14);
            puVar16 = auStack_68 + lVar18;
            if (iVar8 == -1) goto LAB_180905078;
            uVar14 = uVar20;
            if (0 < iVar8) {
              do {
                if ((int)(short)param_2[0x18] <= (int)uVar12) break;
                pbVar19[uVar17] = bVar4;
                uVar9 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar9;
                uVar17 = uVar17 + 1;
                uVar12 = (ulonglong)((int)uVar12 + 1);
              } while ((int)uVar9 < iVar8);
            }
            *(byte *)((longlong)param_2 + 0x67) = bVar4;
            param_2[0x1a] = (1 << (bVar4 & 0x1f)) + -1;
            uVar14 = (ulonglong)(uint)(int)(short)param_2[0x18];
            puVar15 = auStack_68 + lVar18;
          } while ((int)uVar12 < (int)(short)param_2[0x18]);
        }
      }
      *(undefined8 *)(puVar15 + -8) = 0x180904fa9;
      iVar8 = FUN_1808e7e00(param_1,4);
      puVar16 = puVar15;
      if (0 < iVar8) {
        *(undefined8 *)(puVar15 + -8) = 0x180904fc0;
        uVar9 = FUN_1808e7e00(param_1,0x20);
        *(undefined8 *)(puVar15 + -8) = 0x180904fcf;
        local_44 = FUN_1808e7e00(param_1,0x20);
        dVar21 = (double)(uVar9 & 0x1fffff);
        if ((int)uVar9 < 0) {
          dVar21 = (double)CONCAT44((uint)((ulonglong)dVar21 >> 0x20) ^ DAT_180b28970._4_4_,
                                    SUB84(dVar21,0) ^ (uint)DAT_180b28970);
        }
        *(undefined8 *)(puVar15 + -8) = 0x180905004;
        dVar21 = ldexp(dVar21,((int)uVar9 >> 0x15 & 0x3ffU) - 0x314);
        uVar9 = (int)local_44 >> 0x15;
        param_2[0x16] = (int)(float)dVar21;
        dVar21 = (double)(local_44 & 0x1fffff);
        if ((int)local_44 < 0) {
          dVar21 = (double)CONCAT44((uint)((ulonglong)dVar21 >> 0x20) ^ DAT_180b28970._4_4_,
                                    SUB84(dVar21,0) ^ (uint)DAT_180b28970);
        }
        *(undefined8 *)(puVar15 + -8) = 0x180905044;
        dVar21 = ldexp(dVar21,(uVar9 & 0x3ff) - 0x314);
        param_2[0x17] = (int)(float)dVar21;
        *(undefined8 *)(puVar15 + -8) = 0x180905061;
        cVar5 = FUN_1808e7e00(param_1,4);
        *(char *)((longlong)param_2 + 0x66) = cVar5 + '\x01';
        *(undefined8 *)(puVar15 + -8) = 0x180905070;
        iVar10 = FUN_1808e7e00(param_1,1);
        if (iVar10 != 0) goto LAB_180905078;
      }
      pbVar13 = (byte *)((longlong)param_2 + 0x66);
      *(char *)((longlong)param_2 + 0x65) = (char)iVar8;
      if (iVar8 == 0) {
        local_48 = 0;
      }
      else {
        if (iVar8 == 1) {
          iVar8 = param_2[0x19];
          iVar11 = param_2[0x18];
          *(undefined8 *)(puVar15 + -8) = 0x1809051ee;
          iVar11 = FUN_180905850((int)(short)iVar11,(int)(char)iVar8);
          local_48 = iVar11;
        }
        else {
          if (iVar8 == 2) goto LAB_180905078;
          if (iVar8 == 0) goto LAB_180905259;
        }
        lVar18 = (longlong)iVar11;
        uVar12 = lVar18 * 2 + 0xf;
        if (uVar12 <= (ulonglong)(lVar18 * 2)) {
          uVar12 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar15 + -8) = 0x180905214;
        lVar2 = -(uVar12 & 0xfffffffffffffff0);
        puVar1 = puVar15 + lVar2 + 0x20;
        puVar16 = puVar15 + lVar2;
        local_40 = puVar1;
        if (0 < lVar18) {
          do {
            bVar4 = *pbVar13;
            *(undefined8 *)(puVar15 + lVar2 + -8) = 0x18090523b;
            uVar7 = FUN_1808e7e00(param_1,(int)(char)bVar4);
            *(undefined2 *)(puVar1 + uVar20 * 2) = uVar7;
            uVar20 = uVar20 + 1;
          } while ((longlong)uVar20 < lVar18);
          pbVar13 = (byte *)((longlong)local_38 + 0x66);
          puVar16 = puVar15 + lVar2;
          param_2 = local_38;
        }
      }
LAB_180905259:
      puVar15 = local_40;
      iVar11 = local_48;
      iVar8 = (1 << (*pbVar13 & 0x1f)) + -1;
      *param_2 = iVar8;
      param_2[1] = iVar8;
      param_2[2] = iVar8;
      param_2[3] = iVar8;
      iVar8 = param_2[0x16];
      param_2[4] = iVar8;
      param_2[5] = iVar8;
      param_2[6] = iVar8;
      param_2[7] = iVar8;
      iVar8 = param_2[0x17];
      param_2[8] = iVar8;
      param_2[9] = iVar8;
      param_2[10] = iVar8;
      param_2[0xb] = iVar8;
      *(undefined8 *)(puVar16 + -8) = 0x18090529a;
      FUN_1809052b0(pbVar19,iVar11,puVar15,param_2);
      *(undefined8 *)(puVar16 + -8) = 0x1809052a2;
      iVar8 = FUN_1808e7dd0(param_1);
      iVar8 = -(uint)(iVar8 != 0);
      goto LAB_18090507d;
    }
  }
LAB_180905078:
  iVar8 = -1;
LAB_18090507d:
  *(undefined8 *)(puVar16 + -8) = 0x180905089;
  return iVar8;
}




/* FUN_1809052b0 @ 0x1809052b0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809052b0(char *param_1,int param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  void *pvVar9;
  longlong lVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  short sVar15;
  uint *puVar16;
  undefined1 *puVar17;
  int *piVar18;
  ulonglong uVar19;
  int *piVar20;
  ushort uVar21;
  longlong lVar22;
  longlong lVar23;
  uint uVar24;
  ulonglong uVar25;
  char *pcVar26;
  undefined8 uStack_70;
  undefined1 auStack_68 [32];
  longlong local_48;
  int *local_40;
  char *local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_48;
  puVar17 = auStack_68;
  if (0 < *(short *)(param_4 + 0x62)) {
    uVar7 = (longlong)*(short *)(param_4 + 0x62) * 4;
    uVar19 = uVar7 + 0xf;
    if (uVar19 <= uVar7) {
      uVar19 = 0xffffffffffffff0;
    }
    uStack_70 = 0x180905326;
    lVar3 = -(uVar19 & 0xfffffffffffffff0);
    sVar15 = *(short *)(param_4 + 0x60);
    lVar10 = (longlong)&local_48 + lVar3;
    local_48 = param_3;
    local_38 = param_1;
    *(undefined8 *)(auStack_68 + lVar3 + -8) = 0x18090533e;
    iVar5 = FUN_1809058d0(lVar10,param_1,(int)sVar15);
    sVar15 = *(short *)(param_4 + 0x62);
    uVar19 = (longlong)sVar15 * 8 + 0xf;
    if (uVar19 <= (ulonglong)((longlong)sVar15 * 8)) {
      uVar19 = 0xffffffffffffff0;
    }
    *(undefined8 *)(auStack_68 + lVar3 + -8) = 0x180905362;
    lVar4 = -(uVar19 & 0xfffffffffffffff0);
    puVar17 = auStack_68 + lVar4 + lVar3;
    pvVar9 = (void *)((longlong)&local_48 + lVar4 + lVar3);
    if (iVar5 < 0) {
      uVar8 = 0xffffffff;
      goto LAB_18090582a;
    }
    uVar7 = 0;
    uVar6 = 0;
    uVar19 = uVar7;
    if (0 < sVar15) {
      do {
        lVar22 = (longlong)(int)uVar19;
        uVar24 = (int)uVar19 + 1;
        uVar12 = *(uint *)(lVar10 + lVar22 * 4);
        puVar16 = (uint *)(lVar10 + lVar22 * 4);
        uVar1 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8;
        uVar12 = (uVar1 & 0xff0f0f0f | uVar12 << 0x18) << 4 |
                 (uVar1 | uVar12 << 0x18) >> 4 & 0xf0f0f0f;
        uVar12 = (uVar12 & 0xf3333333) << 2 | uVar12 >> 2 & 0x33333333;
        *puVar16 = uVar12 >> 1 & 0x55555555 | (uVar12 & 0xd5555555) * 2;
        *(uint **)((longlong)pvVar9 + lVar22 * 8) = puVar16;
        sVar15 = *(short *)(param_4 + 0x62);
        uVar19 = (ulonglong)uVar24;
      } while ((int)uVar24 < (int)sVar15);
    }
    *(undefined8 *)(auStack_68 + lVar4 + lVar3 + -8) = 0x180905408;
    qsort(pvVar9,(longlong)sVar15,8,(_PtFuncCompare *)&LAB_180905ab0);
    sVar15 = *(short *)(param_4 + 0x62);
    uVar19 = (longlong)sVar15 * 4 + 0xf;
    if (uVar19 <= (ulonglong)((longlong)sVar15 * 4)) {
      uVar19 = 0xffffffffffffff0;
    }
    *(undefined8 *)(auStack_68 + lVar4 + lVar3 + -8) = 0x18090542c;
    lVar22 = -(uVar19 & 0xfffffffffffffff0);
    piVar20 = (int *)((longlong)&local_48 + lVar22 + lVar4 + lVar3);
    local_40 = piVar20;
    uVar19 = uVar7;
    if (0 < sVar15) {
      do {
        iVar5 = (int)uVar19;
        piVar20[(int)(*(longlong *)((longlong)pvVar9 + (longlong)iVar5 * 8) - lVar10 >> 2)] = iVar5;
        uVar19 = (ulonglong)(iVar5 + 1U);
        sVar15 = *(short *)(param_4 + 0x62);
      } while ((int)(iVar5 + 1U) < (int)sVar15);
    }
    *(undefined8 *)(auStack_68 + lVar22 + lVar4 + lVar3 + -8) = 0x180905471;
    uVar8 = FUN_18088d7b0(0x10,sVar15 * 4 + 4);
    sVar15 = *(short *)(param_4 + 0x62);
    *(undefined8 *)(param_4 + 0x40) = uVar8;
    uVar19 = uVar7;
    if (0 < sVar15) {
      do {
        iVar5 = (int)uVar19;
        uVar19 = (ulonglong)(iVar5 + 1U);
        *(undefined4 *)(*(longlong *)(param_4 + 0x40) + (longlong)piVar20[iVar5] * 4) =
             *(undefined4 *)(lVar10 + (longlong)iVar5 * 4);
        sVar15 = *(short *)(param_4 + 0x62);
      } while ((int)(iVar5 + 1U) < (int)sVar15);
    }
    if ((int)uVar19 < (int)((int)sVar15 + 4U & 0xfffffffc)) {
      do {
        iVar5 = (int)uVar19;
        uVar12 = iVar5 + 1;
        uVar19 = (ulonglong)uVar12;
        *(undefined4 *)(*(longlong *)(param_4 + 0x40) + (longlong)iVar5 * 4) = 0xffffffff;
        sVar15 = *(short *)(param_4 + 0x62);
      } while ((int)uVar12 < (int)((int)sVar15 + 4U & 0xfffffffc));
    }
    piVar18 = piVar20;
    if (*(char *)(param_4 + 0x65) == '\0') {
      *(undefined8 *)(auStack_68 + lVar22 + lVar4 + lVar3 + -8) = 0x180905585;
      uVar8 = FUN_18088d7b0(0x10,sVar15 * 2);
      *(undefined8 *)(param_4 + 0x50) = uVar8;
      uVar19 = uVar7;
      if (0 < *(short *)(param_4 + 0x60)) {
        do {
          if ('\0' < param_1[(int)uVar19]) {
            iVar5 = *piVar20;
            piVar20 = piVar20 + 1;
            *(short *)(*(longlong *)(param_4 + 0x50) + (longlong)iVar5 * 2) = (short)uVar19;
          }
          uVar12 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar12;
        } while ((int)uVar12 < (int)*(short *)(param_4 + 0x60));
      }
    }
    else {
      *(undefined8 *)(auStack_68 + lVar22 + lVar4 + lVar3 + -8) = 0x1809054e9;
      uVar8 = FUN_18088d7b0(0x10,sVar15 * 2);
      *(undefined8 *)(param_4 + 0x48) = uVar8;
      uVar19 = uVar7;
      pcVar26 = param_1;
      if (0 < *(short *)(param_4 + 0x60)) {
        do {
          if (*pcVar26 != '\0') {
            iVar5 = 1;
            uVar21 = 0;
            if ('\0' < *(char *)(param_4 + 100)) {
              uVar25 = (ulonglong)(uint)(int)*(char *)(param_4 + 100);
              uVar14 = uVar7;
              do {
                uVar2 = (longlong)(int)uVar19 / (longlong)iVar5;
                iVar5 = iVar5 * param_2;
                bVar11 = (byte)uVar14;
                uVar14 = (ulonglong)(uint)((int)uVar14 + (int)*(char *)(param_4 + 0x66));
                uVar21 = uVar21 | *(short *)(local_48 +
                                            (longlong)
                                            (int)((longlong)
                                                  ((ulonglong)(uint)((int)uVar2 >> 0x1f) << 0x20 |
                                                  uVar2 & 0xffffffff) % (longlong)param_2) * 2) <<
                                  (bVar11 & 0x1f);
                uVar25 = uVar25 - 1;
              } while (uVar25 != 0);
            }
            iVar5 = *piVar20;
            piVar20 = piVar20 + 1;
            *(ushort *)(*(longlong *)(param_4 + 0x48) + (longlong)iVar5 * 2) = uVar21;
          }
          uVar12 = (int)uVar19 + 1;
          piVar18 = local_40;
          uVar19 = (ulonglong)uVar12;
          param_1 = local_38;
          pcVar26 = pcVar26 + 1;
        } while ((int)uVar12 < (int)*(short *)(param_4 + 0x60));
      }
    }
    sVar15 = *(short *)(param_4 + 0x62);
    *(undefined8 *)(auStack_68 + lVar22 + lVar4 + lVar3 + -8) = 0x1809055c6;
    uVar8 = FUN_18088d7b0(0x10,sVar15 + 1);
    *(undefined8 *)(param_4 + 0x38) = uVar8;
    uVar19 = uVar7;
    if (0 < *(short *)(param_4 + 0x60)) {
      do {
        if ('\0' < param_1[(int)uVar19]) {
          iVar5 = *piVar18;
          piVar18 = piVar18 + 1;
          *(char *)((longlong)iVar5 + *(longlong *)(param_4 + 0x38)) = param_1[(int)uVar19];
        }
        uVar12 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar12;
      } while ((int)uVar12 < (int)*(short *)(param_4 + 0x60));
    }
    uVar12 = (uint)*(short *)(param_4 + 0x62);
    uVar19 = uVar7;
    if (*(short *)(param_4 + 0x62) != 0) {
      do {
        uVar6 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar6;
        uVar12 = uVar12 >> 1;
      } while (uVar12 != 0);
    }
    iVar5 = (int)(uVar6 * 5 + ((int)(uVar6 * 5) >> 0x1f & 3U)) >> 2;
    if (iVar5 < 5) {
      bVar11 = 5;
    }
    else {
      bVar11 = (byte)iVar5;
      if (8 < iVar5) {
        bVar11 = 8;
      }
    }
    iVar5 = 1 << (bVar11 & 0x1f);
    *(int *)(param_4 + 0x6c) = (int)(char)bVar11;
    *(int *)(param_4 + 0x70) = iVar5 + -1;
    *(undefined8 *)(auStack_68 + lVar22 + lVar4 + lVar3 + -8) = 0x18090564f;
    pvVar9 = (void *)FUN_18088d7b0(0x10);
    *(void **)(param_4 + 0x30) = pvVar9;
    *(undefined8 *)(auStack_68 + lVar22 + lVar4 + lVar3 + -8) = 0x180905663;
    memset(pvVar9,0,(longlong)iVar5 * 2);
    uVar19 = uVar7;
    if (0 < *(short *)(param_4 + 0x62)) {
      do {
        lVar10 = *(longlong *)(param_4 + 0x38);
        lVar23 = (longlong)(int)uVar19;
        if ((int)*(char *)(lVar10 + lVar23) <= *(int *)(param_4 + 0x6c)) {
          uVar6 = *(uint *)(*(longlong *)(param_4 + 0x40) + lVar23 * 4);
          uVar12 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8;
          uVar6 = (uVar12 | uVar6 << 0x18) >> 4 & 0xf0f0f0f |
                  (uVar12 & 0xff0f0f0f | uVar6 << 0x18) << 4;
          uVar6 = (uVar6 & 0xf3333333) << 2 | uVar6 >> 2 & 0x33333333;
          if (0 < 1 << ((char)*(int *)(param_4 + 0x6c) - *(char *)(lVar10 + lVar23) & 0x1fU)) {
            uVar14 = uVar7;
            do {
              iVar13 = (int)uVar14;
              uVar12 = iVar13 + 1;
              uVar14 = (ulonglong)uVar12;
              *(short *)(*(longlong *)(param_4 + 0x30) +
                        (ulonglong)
                        (iVar13 << (*(byte *)(lVar10 + lVar23) & 0x1f) |
                        uVar6 >> 1 & 0x55555555 | (uVar6 & 0xd5555555) * 2) * 2) = (short)uVar19 + 1
              ;
              lVar10 = *(longlong *)(param_4 + 0x38);
            } while ((int)uVar12 <
                     1 << ((char)*(undefined4 *)(param_4 + 0x6c) - *(char *)(lVar10 + lVar23) &
                          0x1fU));
          }
        }
        uVar6 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar6;
      } while ((int)uVar6 < (int)*(short *)(param_4 + 0x62));
    }
    uVar19 = uVar7;
    uVar14 = uVar7;
    if (0 < iVar5) {
      do {
        uVar12 = (int)uVar14 << (0x20U - (char)*(undefined4 *)(param_4 + 0x6c) & 0x1f);
        uVar6 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8;
        uVar6 = (uVar6 | uVar12 << 0x18) >> 4 & 0xf0f0f0f |
                (uVar6 & 0xff0f0f0f | uVar12 << 0x18) << 4;
        uVar6 = (uVar6 & 0xf3333333) << 2 | uVar6 >> 2 & 0x33333333;
        uVar25 = (ulonglong)(uVar6 >> 1 & 0x55555555 | (uVar6 & 0xd5555555) * 2);
        if (*(short *)(*(longlong *)(param_4 + 0x30) + uVar25 * 2) == 0) {
          iVar13 = (int)uVar7 + 1;
          if (iVar13 < *(short *)(param_4 + 0x62)) {
            puVar16 = (uint *)(*(longlong *)(param_4 + 0x40) + 4 + uVar19 * 4);
            do {
              if (uVar12 < *puVar16) break;
              uVar7 = (ulonglong)((int)uVar7 + 1);
              iVar13 = iVar13 + 1;
              uVar19 = uVar19 + 1;
              puVar16 = puVar16 + 1;
            } while (iVar13 < *(short *)(param_4 + 0x62));
          }
          uVar21 = (ushort)uVar7;
          if (0x7fff < (uint)uVar7) {
            uVar21 = 0x7fff;
          }
          *(ushort *)(*(longlong *)(param_4 + 0x30) + uVar25 * 2) = uVar21 | 0x8000;
        }
        uVar6 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar6;
      } while ((int)uVar6 < iVar5);
    }
    sVar15 = *(short *)(param_4 + 0x62);
    lVar10 = (longlong)sVar15;
    iVar5 = (int)sVar15;
    puVar17 = auStack_68 + lVar22 + lVar4 + lVar3;
    if (0 < sVar15) {
      do {
        lVar10 = lVar10 + -1;
        iVar5 = iVar5 + -1;
        *(undefined1 *)(*(longlong *)(param_4 + 0x38) + 1 + lVar10) =
             *(undefined1 *)(*(longlong *)(param_4 + 0x38) + lVar10);
        puVar17 = auStack_68 + lVar22 + lVar4 + lVar3;
      } while (0 < iVar5);
    }
  }
  uVar8 = 0;
LAB_18090582a:
  *(undefined8 *)(puVar17 + -8) = 0x180905836;
  return uVar8;
}




/* FUN_180905850 @ 0x180905850 */

int FUN_180905850(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  
  iVar2 = 0;
  for (uVar6 = param_1; uVar6 != 0; uVar6 = uVar6 >> 1) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = (int)param_1 >> ((byte)((int)((iVar2 + -1) * (param_2 - 1)) / (int)param_2) & 0x1f);
  while( true ) {
    iVar1 = iVar2 + 1;
    iVar3 = 1;
    iVar4 = 1;
    uVar5 = (ulonglong)param_2;
    if (0 < (int)param_2) {
      do {
        iVar3 = iVar3 * iVar2;
        iVar4 = iVar4 * iVar1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    if ((iVar3 <= (int)param_1) && ((int)param_1 < iVar4)) break;
    iVar2 = iVar2 + -1;
    if (iVar3 <= (int)param_1) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}




/* FUN_1809058d0 @ 0x1809058d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809058d0(uint *param_1,char *param_2,int param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  uint *puVar10;
  int iStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)&local_b8;
  lVar7 = (longlong)param_3;
  local_38 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  if (0 < param_3) {
    lVar6 = 0;
    puVar10 = param_1;
    do {
      bVar4 = param_2[lVar6];
      lVar9 = (longlong)(char)bVar4;
      if ((char)bVar4 < '\x01') {
        if (param_4 == 0) {
          puVar10 = puVar10 + 1;
        }
      }
      else {
        uVar8 = *(uint *)((longlong)&local_b8 + lVar9 * 4);
        iVar5 = (int)(char)bVar4;
        if ((iVar5 < 0x20) && (uVar8 >> (bVar4 & 0x1f) != 0)) {
          return 0xffffffff;
        }
        *puVar10 = uVar8;
        puVar10 = puVar10 + 1;
        if (0 < iVar5) {
          do {
            uVar1 = *(uint *)((longlong)&local_b8 + lVar9 * 4);
            if ((uVar1 & 1) != 0) {
              if (iVar5 == 1) {
                local_b8 = CONCAT44(local_b8._4_4_ + 1,(undefined4)local_b8);
              }
              else {
                *(int *)((longlong)&local_b8 + (longlong)iVar5 * 4) = (&iStack_bc)[iVar5] * 2;
              }
              break;
            }
            iVar5 = iVar5 + -1;
            *(uint *)((longlong)&local_b8 + lVar9 * 4) = uVar1 + 1;
            lVar9 = lVar9 + -1;
          } while (0 < lVar9);
        }
        iVar5 = (char)bVar4 + 1;
        if (iVar5 < 0x21) {
          puVar3 = (uint *)((longlong)&local_b8 + (longlong)iVar5 * 4);
          do {
            uVar1 = *puVar3;
            if (uVar1 >> 1 != uVar8) break;
            iVar5 = iVar5 + 1;
            *puVar3 = puVar3[-1] * 2;
            puVar3 = puVar3 + 1;
            uVar8 = uVar1;
          } while (iVar5 < 0x21);
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < lVar7);
  }
  if (param_4 != 1) {
    lVar6 = 1;
    bVar4 = 0x1f;
    do {
      if ((*(uint *)((longlong)&local_b8 + lVar6 * 4) & 0xffffffffU >> (bVar4 & 0x1f)) != 0) {
        return 0xffffffff;
      }
      bVar4 = bVar4 - 1;
      lVar6 = lVar6 + 1;
    } while (lVar6 < 0x21);
  }
  if (0 < lVar7) {
    do {
      cVar2 = *param_2;
      uVar8 = 0;
      iVar5 = 0;
      if ('\0' < cVar2) {
        do {
          bVar4 = (byte)iVar5;
          iVar5 = iVar5 + 1;
          uVar8 = *param_1 >> (bVar4 & 0x1f) & 1 | uVar8 * 2;
        } while (iVar5 < cVar2);
        cVar2 = *param_2;
      }
      if ((param_4 == 0) || (cVar2 != '\0')) {
        *param_1 = uVar8;
        param_1 = param_1 + 1;
      }
      param_2 = param_2 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return 0;
}




/* FUN_180905ad0 @ 0x180905ad0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_180905ad0(undefined8 param_1,longlong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined8 auStack_70 [5];
  longlong local_48;
  ulonglong local_40;
  uint local_34;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_48;
  uVar16 = 0;
  uVar18 = 0;
  iVar8 = -1;
  auStack_70[0] = 0x180905b15;
  iVar7 = FUN_1808e7e00(param_2,5);
  uVar19 = (ulonglong)iVar7;
  uVar10 = uVar19 + 0xf;
  if (uVar10 <= uVar19) {
    uVar10 = 0xffffffffffffff0;
  }
  auStack_70[0] = 0x180905b43;
  lVar3 = -(uVar10 & 0xfffffffffffffff0);
  lVar4 = (longlong)&local_48 + lVar3;
  uVar10 = uVar16;
  local_48 = lVar4;
  local_40 = uVar19;
  if (0 < (longlong)uVar19) {
    do {
      *(undefined8 *)((longlong)auStack_70 + lVar3) = 0x180905b6d;
      cVar6 = FUN_1808e7e00(param_2,4);
      *(char *)(lVar4 + uVar10) = cVar6;
      iVar14 = (int)cVar6;
      if (cVar6 <= iVar8) {
        iVar14 = iVar8;
      }
      iVar8 = iVar14;
      uVar10 = uVar10 + 1;
    } while ((longlong)uVar10 < (longlong)uVar19);
  }
  local_34 = iVar8 * 0xb + (iVar7 + 0x43U & 0xfffffffc) + 0xe & 0xfffffffc;
  uVar19 = (longlong)iVar8 + 1;
  uVar10 = (longlong)iVar8 + 0x10;
  if (uVar10 <= uVar19) {
    uVar10 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_70 + lVar3) = 0x180905bb8;
  lVar4 = -(uVar10 & 0xfffffffffffffff0);
  lVar5 = lVar4 + lVar3 + -0x48;
  uVar10 = uVar16;
  if (0 < (longlong)uVar19) {
    do {
      puVar13 = (uint *)(param_2 + 2);
      *(undefined8 *)((longlong)auStack_70 + lVar4 + lVar3) = 0x180905bdd;
      cVar6 = FUN_1808e7e00(param_2,3);
      *(char *)((longlong)&local_48 + uVar10 + lVar5 + 0x48) = cVar6 + '\x01';
      *(undefined8 *)((longlong)auStack_70 + lVar4 + lVar3) = 0x180905bf0;
      iVar8 = FUN_1808e7e00(param_2,2);
      if (iVar8 != 0) {
        uVar9 = *puVar13;
        *puVar13 = uVar9 + 8 & 7;
        *param_2 = *param_2 + ((longlong)(int)(uVar9 + 8) >> 3);
      }
      uVar9 = 1 << ((byte)iVar8 & 0x1f);
      if (0 < (int)uVar9) {
        uVar12 = *puVar13;
        lVar11 = *param_2;
        uVar15 = (ulonglong)uVar9;
        do {
          uVar9 = uVar12 + 8;
          uVar12 = uVar9 & 7;
          lVar11 = ((longlong)(int)uVar9 >> 3) + lVar11;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
        *param_2 = lVar11;
        *puVar13 = uVar12;
      }
      uVar10 = uVar10 + 1;
    } while ((longlong)uVar10 < (longlong)uVar19);
  }
  uVar9 = *(uint *)(param_2 + 2) + 2;
  uVar12 = 0;
  *(uint *)(param_2 + 2) = uVar9 & 7;
  *param_2 = *param_2 + ((longlong)(int)uVar9 >> 3);
  *(undefined8 *)((longlong)auStack_70 + lVar4 + lVar3) = 0x180905c77;
  iVar8 = FUN_1808e7e00(param_2,4);
  uVar10 = uVar16;
  uVar9 = uVar12;
  if (1 < (longlong)local_40) {
    uVar19 = uVar16;
    uVar15 = uVar16;
    do {
      pcVar1 = (char *)(local_48 + uVar10);
      pcVar2 = (char *)(local_48 + 1 + uVar10);
      uVar10 = uVar10 + 2;
      uVar9 = (int)uVar15 + (int)*(char *)((longlong)&local_48 + *pcVar1 + lVar5 + 0x48);
      uVar15 = (ulonglong)uVar9;
      uVar18 = (int)uVar19 + (int)*(char *)((longlong)&local_48 + *pcVar2 + lVar5 + 0x48);
      uVar19 = (ulonglong)uVar18;
    } while ((longlong)uVar10 < (longlong)(local_40 - 1));
  }
  if ((longlong)uVar10 < (longlong)local_40) {
    uVar12 = (uint)*(char *)((longlong)&local_48 + *(char *)(uVar10 + local_48) + lVar5 + 0x48);
  }
  iVar14 = uVar12 + uVar9 + uVar18;
  iVar7 = local_34 + 7;
  uVar10 = uVar16;
  uVar19 = uVar16;
  if (0 < (longlong)local_40) {
    do {
      uVar18 = (int)uVar19 +
               (int)*(char *)((longlong)&local_48 + *(char *)(local_48 + uVar16) + lVar5 + 0x48);
      iVar17 = (int)uVar10;
      if (iVar17 < (int)uVar18) {
        uVar9 = *(uint *)(param_2 + 2);
        lVar11 = *param_2;
        uVar19 = (ulonglong)(uVar18 - iVar17);
        uVar10 = (ulonglong)(iVar17 + (uVar18 - iVar17));
        do {
          uVar12 = uVar9 + iVar8;
          uVar9 = uVar12 & 7;
          lVar11 = ((longlong)(int)uVar12 >> 3) + lVar11;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
        *param_2 = lVar11;
        *(uint *)(param_2 + 2) = uVar9;
      }
      uVar16 = uVar16 + 1;
      uVar19 = (ulonglong)uVar18;
    } while ((longlong)uVar16 < (longlong)local_40);
  }
  *(undefined8 *)((longlong)auStack_70 + lVar4 + lVar3) = 0x180905d84;
  iVar8 = FUN_1808e7dd0(param_2);
  uVar18 = iVar14 + 3 +
           (iVar14 + 3 + ((iVar7 + iVar14 * 2 & 0xfffffffcU) + 5 + iVar14 & 0xfffffffc) & 0xfffffffc
           ) & 0xfffffffc;
  if (iVar8 != 0) {
    uVar18 = 0xffffffff;
  }
  *(undefined8 *)((longlong)auStack_70 + lVar4 + lVar3) = 0x180905d9e;
  return uVar18;
}




/* FUN_180905dc0 @ 0x180905dc0 */

longlong * FUN_180905dc0(longlong param_1,undefined8 param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  char cVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  undefined1 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  longlong lVar22;
  
  lVar12 = *(longlong *)(param_1 + 0x20);
  iVar8 = -1;
  plVar9 = (longlong *)FUN_18088d700(1,0x40);
  uVar7 = FUN_1808e7e00(param_2,5);
  *(undefined4 *)(plVar9 + 6) = uVar7;
  lVar10 = FUN_18088d760(uVar7);
  iVar18 = 0;
  plVar9[1] = lVar10;
  if (0 < (int)plVar9[6]) {
    do {
      uVar4 = FUN_1808e7e00(param_2,4);
      *(undefined1 *)((longlong)iVar18 + plVar9[1]) = uVar4;
      iVar13 = (int)*(char *)((longlong)iVar18 + plVar9[1]);
      if (iVar13 <= iVar8) {
        iVar13 = iVar8;
      }
      iVar8 = iVar13;
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)plVar9[6]);
  }
  lVar10 = FUN_18088d760((iVar8 + 1) * 0xb);
  iVar18 = 0;
  *plVar9 = lVar10;
  if (0 < iVar8 + 1) {
    do {
      cVar5 = FUN_1808e7e00(param_2,3);
      lVar22 = (longlong)iVar18 * 0xb;
      *(char *)(lVar22 + *plVar9) = cVar5 + '\x01';
      lVar10 = *plVar9;
      uVar4 = FUN_1808e7e00(param_2,2);
      *(undefined1 *)(lVar10 + 1 + lVar22) = uVar4;
      iVar13 = FUN_1808e7dd0(param_2);
      if (iVar13 < 0) goto LAB_180906082;
      lVar10 = *plVar9;
      if (*(char *)(lVar10 + 1 + lVar22) == '\0') {
        *(undefined1 *)(lVar10 + lVar22 + 2) = 0;
      }
      else {
        uVar4 = FUN_1808e7e00(param_2,8);
        *(undefined1 *)(lVar10 + 2 + lVar22) = uVar4;
      }
      if (*(int *)(lVar12 + 0x18) <= (int)(uint)*(byte *)(*plVar9 + 2 + lVar22)) goto LAB_180906082;
      iVar13 = 0;
      lVar10 = lVar22;
      if (0 < 1 << (*(byte *)(*plVar9 + 1 + lVar22) & 0x1f)) {
        do {
          cVar5 = FUN_1808e7e00(param_2,8);
          *(char *)(*plVar9 + 3 + lVar10) = cVar5 + -1;
          bVar2 = *(byte *)(*plVar9 + 3 + lVar10);
          if ((*(int *)(lVar12 + 0x18) <= (int)(uint)bVar2) && (bVar2 != 0xff)) goto LAB_180906082;
          iVar13 = iVar13 + 1;
          lVar10 = lVar10 + 1;
        } while (iVar13 < 1 << (*(byte *)(*plVar9 + 1 + lVar22) & 0x1f));
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar8 + 1);
  }
  iVar18 = 0;
  iVar8 = FUN_1808e7e00(param_2,2);
  *(int *)(plVar9 + 7) = iVar8 + 1;
  uVar7 = FUN_1808e7e00(param_2,4);
  uVar11 = (ulonglong)*(uint *)(plVar9 + 6);
  if (0 < (int)*(uint *)(plVar9 + 6)) {
    pcVar21 = (char *)plVar9[1];
    do {
      cVar5 = *pcVar21;
      pcVar21 = pcVar21 + 1;
      iVar18 = iVar18 + *(char *)((longlong)cVar5 * 0xb + *plVar9);
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  lVar12 = FUN_18088d760((iVar18 + 2) * 2);
  plVar9[2] = lVar12;
  lVar12 = FUN_18088d760(iVar18 + 2);
  plVar9[3] = lVar12;
  lVar12 = FUN_18088d760(iVar18);
  plVar9[5] = lVar12;
  lVar12 = FUN_18088d760(iVar18);
  iVar18 = 0;
  lVar10 = 0;
  plVar9[4] = lVar12;
  iVar8 = iVar18;
  if (0 < (int)plVar9[6]) {
    do {
      iVar18 = iVar18 + *(char *)((longlong)*(char *)((longlong)iVar8 + plVar9[1]) * 0xb + *plVar9);
      if (lVar10 < iVar18) {
        lVar12 = lVar10 * 2 + 4;
        bVar2 = (byte)uVar7 & 0x1f;
        do {
          uVar6 = FUN_1808e7e00(param_2,uVar7);
          *(ushort *)(lVar12 + plVar9[2]) = uVar6;
          if ((int)(1 << bVar2 | 1U >> 0x20 - bVar2) <= (int)(uint)uVar6) goto LAB_180906082;
          lVar10 = lVar10 + 1;
          lVar12 = lVar12 + 2;
        } while (lVar10 < iVar18);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)plVar9[6]);
  }
  iVar13 = 0;
  iVar8 = FUN_1808e7dd0(param_2);
  if (iVar8 == 0) {
    *(undefined2 *)plVar9[2] = 0;
    *(short *)(plVar9[2] + 2) = 1 << ((byte)uVar7 & 0x1f);
    uVar20 = iVar18 + 2;
    *(uint *)((longlong)plVar9 + 0x34) = uVar20;
    iVar8 = iVar13;
    if (0 < (int)uVar20) {
      do {
        *(char *)((longlong)iVar8 + plVar9[3]) = (char)iVar8;
        iVar8 = iVar8 + 1;
        uVar20 = *(uint *)((longlong)plVar9 + 0x34);
      } while (iVar8 < (int)uVar20);
    }
    FUN_180906610(plVar9[3],plVar9[2],uVar20 & 0xffff);
    if (0 < *(int *)((longlong)plVar9 + 0x34) + -2) {
      do {
        uVar20 = 0;
        puVar15 = (ushort *)plVar9[2];
        uVar17 = 0;
        uVar16 = 1;
        uVar4 = 1;
        uVar6 = puVar15[1];
        puVar1 = puVar15 + (longlong)iVar13 + 2;
        uVar14 = uVar20;
        uVar19 = uVar20;
        if (0 < iVar13 + 2) {
          do {
            uVar3 = *puVar15;
            if ((uVar20 < uVar3) && (uVar3 < *puVar1)) {
              uVar20 = (uint)uVar3;
              uVar19 = uVar14;
            }
            uVar17 = (undefined1)uVar19;
            if ((uVar3 < uVar6) && (*puVar1 < uVar3)) {
              uVar16 = uVar14;
              uVar6 = uVar3;
            }
            uVar4 = (undefined1)uVar16;
            uVar14 = uVar14 + 1;
            puVar15 = puVar15 + 1;
          } while ((int)uVar14 < iVar13 + 2);
        }
        lVar12 = (longlong)iVar13;
        iVar13 = iVar13 + 1;
        *(undefined1 *)(lVar12 + plVar9[5]) = uVar17;
        *(undefined1 *)(lVar12 + plVar9[4]) = uVar4;
      } while (iVar13 < *(int *)((longlong)plVar9 + 0x34) + -2);
    }
  }
  else {
LAB_180906082:
    plVar9 = (longlong *)0x0;
  }
  return plVar9;
}




/* FUN_180906180 @ 0x180906180 */

undefined4 *
FUN_180906180(longlong *param_1,undefined8 param_2,longlong *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  ulonglong uVar21;
  int local_res8;
  int local_68;
  longlong local_58;
  
  lVar19 = *(longlong *)(*(longlong *)(*param_1 + 0x20) + 0x48);
  iVar5 = *(int *)(&DAT_180cf635c + (longlong)(int)param_3[7] * 4);
  iVar6 = FUN_1808e7e00(param_2,1);
  if (iVar6 == 1) {
    uVar17 = iVar5 - 1;
    iVar6 = 0;
    uVar7 = uVar17;
    if (uVar17 == 0) {
      uVar8 = FUN_1808e7e00(param_2,0);
      *param_4 = uVar8;
      iVar6 = 0;
    }
    else {
      do {
        iVar6 = iVar6 + 1;
        uVar7 = uVar7 >> 1;
      } while (uVar7 != 0);
      uVar8 = FUN_1808e7e00(param_2,iVar6);
      *param_4 = uVar8;
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        uVar17 = uVar17 >> 1;
      } while (uVar17 != 0);
    }
    uVar8 = FUN_1808e7e00(param_2,iVar6);
    param_4[1] = uVar8;
    local_68 = 0;
    local_res8 = 2;
    if (0 < (int)param_3[6]) {
      local_58 = 0;
      do {
        lVar12 = *param_3;
        iVar6 = 0;
        lVar14 = (longlong)*(char *)(param_3[1] + local_58) * 0xb;
        iVar10 = (int)*(char *)(lVar14 + lVar12);
        lVar18 = lVar14 + lVar12;
        bVar1 = *(byte *)(lVar14 + 1 + lVar12);
        iVar20 = 1 << (bVar1 & 0x1f);
        if (bVar1 != 0) {
          iVar6 = FUN_180904850((ulonglong)*(byte *)(lVar14 + 2 + lVar12) * 0x78 + lVar19,param_2);
          if (iVar6 == -1) goto LAB_1809065e9;
        }
        if (iVar10 == 4) {
          uVar21 = (longlong)iVar20 - 1;
          bVar2 = *(byte *)(((longlong)iVar6 & uVar21) + 3 + lVar18);
          uVar15 = (ulonglong)(iVar6 >> (bVar1 & 0x1f));
          uVar16 = (longlong)uVar15 >> (bVar1 & 0x3f);
          bVar3 = *(byte *)((uVar21 & uVar15) + 3 + lVar18);
          bVar4 = *(byte *)((uVar16 & uVar21) + 3 + lVar18);
          bVar1 = *(byte *)(((longlong)uVar16 >> (bVar1 & 0x3f) & uVar21) + 3 + lVar18);
          if (bVar2 == 0xff) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_180904850((ulonglong)bVar2 * 0x78 + lVar19,param_2);
          }
          lVar18 = (longlong)local_res8;
          param_4[lVar18] = uVar8;
          if (bVar3 == 0xff) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_180904850((ulonglong)bVar3 * 0x78 + lVar19,param_2);
          }
          param_4[lVar18 + 1] = uVar8;
          if (bVar4 == 0xff) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_180904850((ulonglong)bVar4 * 0x78 + lVar19,param_2);
          }
          param_4[lVar18 + 2] = uVar8;
          if (bVar1 == 0xff) {
            param_4[lVar18 + 3] = 0;
          }
          else {
            uVar8 = FUN_180904850((ulonglong)bVar1 * 0x78 + lVar19,param_2);
            param_4[lVar18 + 3] = uVar8;
          }
        }
        else if (iVar10 == 3) {
          uVar15 = (longlong)iVar20 - 1;
          uVar16 = (longlong)iVar6 >> (bVar1 & 0x3f);
          bVar2 = *(byte *)((uVar15 & (longlong)iVar6) + 3 + lVar18);
          bVar3 = *(byte *)((uVar16 & uVar15) + 3 + lVar18);
          bVar1 = *(byte *)(((longlong)uVar16 >> (bVar1 & 0x3f) & uVar15) + 3 + lVar18);
          if (bVar2 == 0xff) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_180904850((ulonglong)bVar2 * 0x78 + lVar19,param_2);
          }
          lVar18 = (longlong)local_res8;
          param_4[lVar18] = uVar8;
          if (bVar3 == 0xff) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_180904850((ulonglong)bVar3 * 0x78 + lVar19,param_2);
          }
          param_4[lVar18 + 1] = uVar8;
          if (bVar1 == 0xff) {
            param_4[lVar18 + 2] = 0;
          }
          else {
            uVar8 = FUN_180904850((ulonglong)bVar1 * 0x78 + lVar19,param_2);
            param_4[lVar18 + 2] = uVar8;
          }
        }
        else if (0 < iVar10) {
          lVar12 = 0;
          do {
            uVar15 = (ulonglong)iVar6;
            iVar6 = iVar6 >> (bVar1 & 0x1f);
            bVar2 = *(byte *)((uVar15 & (longlong)iVar20 - 1U) + 3 + lVar18);
            if (bVar2 == 0xff) {
              param_4[local_res8 + lVar12] = 0;
            }
            else {
              iVar9 = FUN_180904850((ulonglong)bVar2 * 0x78 + lVar19,param_2);
              param_4[local_res8 + lVar12] = iVar9;
              if (iVar9 == -1) goto LAB_1809065e9;
            }
            lVar12 = lVar12 + 1;
          } while (lVar12 < iVar10);
        }
        local_68 = local_68 + 1;
        local_res8 = local_res8 + iVar10;
        local_58 = local_58 + 1;
      } while (local_68 < (int)param_3[6]);
    }
    iVar6 = 2;
    if (2 < *(int *)((longlong)param_3 + 0x34)) {
      lVar19 = 2;
      do {
        lVar18 = param_3[2];
        lVar12 = (longlong)*(char *)(param_3[5] + -2 + lVar19);
        lVar14 = (longlong)*(char *)(param_3[4] + -2 + lVar19);
        iVar20 = (param_4[lVar14] & 0x7fff) - (param_4[lVar12] & 0x7fff);
        iVar10 = -iVar20;
        if (-iVar20 < 0) {
          iVar10 = iVar20;
        }
        uVar17 = (uint)*(ushort *)(lVar18 + lVar12 * 2);
        iVar9 = (int)(iVar10 * (*(ushort *)(lVar18 + lVar19 * 2) - uVar17)) /
                (int)(*(ushort *)(lVar18 + lVar14 * 2) - uVar17);
        uVar17 = param_4[lVar19];
        iVar10 = -iVar9;
        if (-1 < iVar20) {
          iVar10 = iVar9;
        }
        uVar7 = (param_4[lVar12] & 0x7fff) + iVar10;
        uVar13 = iVar5 - uVar7;
        if (uVar17 == 0) {
          param_4[lVar19] = uVar7 | 0x8000;
        }
        else {
          uVar11 = uVar7;
          if ((int)uVar13 < (int)uVar7) {
            uVar11 = uVar13;
          }
          if ((int)uVar17 < (int)(uVar11 * 2)) {
            if ((uVar17 & 1) == 0) {
              iVar10 = (int)uVar17 >> 1;
            }
            else {
              iVar10 = -((int)(uVar17 + 1) >> 1);
            }
          }
          else if ((int)uVar7 < (int)uVar13) {
            iVar10 = uVar17 - uVar7;
          }
          else {
            iVar10 = (uVar13 - uVar17) + -1;
          }
          param_4[lVar19] = iVar10 + uVar7;
          param_4[*(char *)(param_3[5] + -2 + lVar19)] =
               param_4[*(char *)(param_3[5] + -2 + lVar19)] & 0x7fff;
          param_4[*(char *)(param_3[4] + -2 + lVar19)] =
               param_4[*(char *)(param_3[4] + -2 + lVar19)] & 0x7fff;
        }
        iVar6 = iVar6 + 1;
        lVar19 = lVar19 + 1;
      } while (iVar6 < *(int *)((longlong)param_3 + 0x34));
    }
  }
  else {
LAB_1809065e9:
    param_4 = (undefined4 *)0x0;
  }
  return param_4;
}




/* FUN_180906610 @ 0x180906610 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180906610(undefined1 *param_1,longlong param_2,ushort param_3)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  ushort uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined8 auStack_80 [5];
  ushort local_58 [2];
  uint local_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  longlong local_40;
  undefined1 *local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)local_58;
  uVar9 = (ulonglong)param_3;
  local_40 = param_2;
  uVar10 = (uint)param_3;
  local_58[0] = param_3;
  local_38 = param_1;
  uVar5 = uVar9 + 0xf;
  if (uVar5 <= uVar9) {
    uVar5 = 0xffffffffffffff0;
  }
  local_48 = 1;
  puVar16 = (undefined1 *)((longlong)local_58 + -(uVar5 & 0xfffffffffffffff0));
  if (1 < param_3) {
    local_4c = (uint)param_3;
    puVar8 = param_1;
    do {
      param_1 = puVar16;
      puVar16 = puVar8;
      uVar4 = 0;
      uVar15 = local_48 & 0xffff;
      local_44 = uVar15;
      if (uVar15 < uVar10) {
        do {
          uVar11 = (uint)uVar4;
          uVar6 = uVar15 * 2 + (uint)uVar4;
          uVar9 = (ulonglong)(uint)uVar4;
          local_54 = uVar4 + uVar15;
          if (uVar10 <= uVar6) {
            uVar6 = uVar10;
          }
          uVar14 = (ulonglong)local_54;
          uVar17 = local_54;
          if (uVar4 < uVar14) {
            uVar18 = (ulonglong)local_54;
            uVar7 = (ulonglong)uVar4;
            do {
              uVar11 = (uint)uVar7;
              uVar10 = local_4c;
              uVar17 = local_54;
              uVar15 = local_44;
              if ((longlong)(ulonglong)uVar6 <= (longlong)uVar18) break;
              uVar1 = *(ushort *)(local_40 + (longlong)(char)puVar16[uVar9] * 2);
              uVar2 = *(ushort *)(local_40 + (longlong)(char)puVar16[uVar18] * 2);
              cVar3 = puVar16[uVar9];
              uVar12 = uVar9 + 1;
              if (uVar2 <= uVar1) {
                uVar17 = local_54 + 1;
                cVar3 = puVar16[uVar18];
                uVar12 = uVar9;
              }
              uVar9 = uVar12;
              local_54 = uVar17;
              uVar12 = (ulonglong)(uVar11 + 1);
              if (uVar2 <= uVar1) {
                uVar12 = uVar7;
              }
              uVar11 = (uint)uVar12;
              uVar7 = (ulonglong)uVar4;
              uVar4 = uVar4 + 1;
              param_1[uVar7] = cVar3;
              if (uVar2 <= uVar1) {
                uVar18 = uVar18 + 1;
              }
              uVar7 = uVar12;
              uVar10 = local_4c;
              uVar15 = local_44;
            } while ((longlong)uVar9 < (longlong)uVar14);
          }
          for (lVar13 = (longlong)(int)uVar11; lVar13 < (longlong)uVar14; lVar13 = lVar13 + 1) {
            uVar9 = (ulonglong)uVar4;
            uVar4 = uVar4 + 1;
            param_1[uVar9] = puVar16[lVar13];
          }
          for (lVar13 = (longlong)(int)uVar17; lVar13 < (longlong)(ulonglong)uVar6;
              lVar13 = lVar13 + 1) {
            uVar9 = (ulonglong)uVar4;
            uVar4 = uVar4 + 1;
            param_1[uVar9] = puVar16[lVar13];
          }
        } while (uVar4 + uVar15 < uVar10);
        uVar9 = (ulonglong)local_58[0];
        if (uVar4 < local_58[0]) goto LAB_1809067b3;
      }
      else {
LAB_1809067b3:
        puVar8 = param_1 + uVar4;
        uVar14 = (ulonglong)(ushort)((short)uVar9 - uVar4);
        do {
          *puVar8 = puVar8[(longlong)puVar16 - (longlong)param_1];
          puVar8 = puVar8 + 1;
          uVar14 = uVar14 - 1;
          uVar10 = local_4c;
        } while (uVar14 != 0);
      }
      uVar4 = (short)local_48 * 2;
      local_48 = CONCAT22((short)(local_48 >> 0x10),uVar4);
      param_3 = (ushort)uVar9;
      puVar8 = param_1;
    } while (uVar4 < param_3);
  }
  if ((puVar16 == local_38) && (param_3 != 0)) {
    lVar13 = (longlong)param_1 - (longlong)puVar16;
    do {
      *puVar16 = puVar16[lVar13];
      puVar16 = puVar16 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  *(undefined8 *)((longlong)auStack_80 + -(uVar5 & 0xfffffffffffffff0)) = 0x18090683e;
  return;
}




/* FUN_180906860 @ 0x180906860 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180906860(longlong *param_1,undefined8 param_2,int *param_3,longlong *param_4,longlong param_5,
             int param_6)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  code *pcVar11;
  byte bVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  char *pcVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  longlong lVar22;
  longlong *plVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  undefined8 uStack_98;
  int aiStack_90 [2];
  undefined8 local_88;
  int local_80;
  int local_7c;
  int local_78;
  undefined8 local_70;
  longlong *local_68;
  int local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong *local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_88;
  local_70 = param_2;
  iVar25 = 0;
  local_38 = param_4;
  local_40 = *(longlong *)(*param_1 + 0x20);
  local_78 = param_3[8];
  iVar7 = param_3[6];
  local_48 = (ulonglong)*(byte *)((longlong)param_3 + 0x25) * 0x78 + *(longlong *)(local_40 + 0x48);
  cVar2 = *(char *)(local_48 + 100);
  local_88._0_4_ = (int)cVar2;
  local_50 = (longlong)cVar2;
  iVar13 = *(int *)(local_40 + (longlong)(int)param_1[5] * 4);
  lVar17 = (longlong)param_6;
  iVar9 = param_3[7];
  if (*param_3 < 2) {
    iVar13 = iVar13 >> 1;
    if (iVar13 <= iVar9) {
      iVar9 = iVar13;
    }
    puVar20 = auStack_b8;
    if (0 < iVar9 - iVar7) {
      iVar7 = (iVar9 - iVar7) / local_78;
      lVar22 = (longlong)iVar7;
      iVar7 = cVar2 + -1 + iVar7;
      puVar20 = auStack_b8;
      if (0 < lVar17) {
        lVar14 = 0;
        plVar23 = param_4;
        do {
          if (*(int *)(param_5 + lVar14 * 4) != 0) {
            iVar25 = iVar25 + 1;
            *plVar23 = param_4[lVar14];
            plVar23 = plVar23 + 1;
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 < lVar17);
        puVar20 = auStack_b8;
        if (iVar25 != 0) {
          lVar17 = (longlong)iVar25;
          uVar15 = lVar17 * 8 + 0xf;
          if (uVar15 <= (ulonglong)(lVar17 * 8)) {
            uVar15 = 0xffffffffffffff0;
          }
          uStack_c0 = 0x180906986;
          lVar14 = -(uVar15 & 0xfffffffffffffff0);
          puVar20 = auStack_b8 + lVar14;
          plVar23 = (longlong *)((longlong)&local_88 + lVar14);
          local_68 = plVar23;
          if (0 < lVar17) {
            lVar16 = 0;
            uVar15 = (ulonglong)(iVar7 - iVar7 % (int)local_88);
            puVar19 = auStack_b8 + lVar14;
            do {
              uVar10 = uVar15 + 0xf;
              if (uVar10 <= uVar15) {
                uVar10 = 0xffffffffffffff0;
              }
              *(undefined8 *)(puVar19 + -8) = 0x1809069b9;
              lVar14 = -(uVar10 & 0xfffffffffffffff0);
              puVar20 = puVar19 + lVar14;
              plVar23[lVar16] = (longlong)(puVar19 + lVar14 + 0x30);
              lVar16 = lVar16 + 1;
              puVar19 = puVar19 + lVar14;
            } while (lVar16 < lVar17);
          }
          local_58 = lVar22;
          local_80 = 0;
          if ('\0' < *(char *)((longlong)param_3 + 0x26)) {
            do {
              iVar7 = 0;
              lVar14 = 0;
              local_7c = 0;
              iVar13 = (int)local_88;
              iVar9 = local_80;
              if (0 < lVar22) {
                do {
                  if (iVar9 == 0) {
                    lVar16 = local_50 + -2;
                    *(undefined1 *)(*plVar23 + local_50 + -1 + lVar14) = 1;
                    for (; -1 < lVar16; lVar16 = lVar16 + -1) {
                      *(char *)(*plVar23 + lVar16 + lVar14) =
                           *(char *)(*plVar23 + lVar16 + 1 + lVar14) * (char)param_3[9];
                    }
                    lVar26 = 1;
                    lVar16 = local_50;
                    if (lVar17 < 2) {
                      lVar16 = 0;
                      iVar7 = local_7c;
                      iVar13 = (int)local_88;
                      iVar9 = local_80;
                      if (lVar17 < 1) goto LAB_180906af7;
                    }
                    else {
                      do {
                        while (lVar16 = lVar16 + -1, -1 < lVar16) {
                          *(undefined1 *)(lVar16 + lVar14 + plVar23[lVar26]) =
                               *(undefined1 *)(lVar16 + lVar14 + plVar23[lVar26 + -1]);
                        }
                        lVar26 = lVar26 + 1;
                        lVar16 = local_50;
                      } while (lVar26 < lVar17);
                      lVar16 = 0;
                    }
                    do {
                      lVar22 = local_48;
                      *(undefined8 *)(puVar20 + -8) = 0x180906aaf;
                      uVar8 = FUN_180904850(lVar22);
                      if (uVar8 == 0xffffffff) goto LAB_180906e4d;
                      cVar2 = *(char *)(plVar23[lVar16] + lVar14);
                      *(char *)(plVar23[lVar16] + lVar14) = (char)(uVar8 / (uint)(int)cVar2);
                      plVar1 = plVar23 + lVar16;
                      lVar16 = lVar16 + 1;
                      *(char *)(*plVar1 + 1 + lVar14) =
                           (char)uVar8 - *(char *)(*plVar1 + lVar14) * cVar2;
                      lVar22 = local_58;
                      iVar7 = local_7c;
                      iVar13 = (int)local_88;
                      iVar9 = local_80;
                    } while (lVar16 < lVar17);
                  }
LAB_180906af7:
                  local_60 = 0;
                  if (0 < iVar13) {
                    iVar25 = iVar7 * local_78;
                    local_88._4_4_ = iVar25;
                    iVar21 = local_78;
                    do {
                      plVar23 = local_68;
                      local_88._4_4_ = iVar25;
                      if (lVar22 <= lVar14) goto LAB_180906bfe;
                      lVar16 = 0;
                      if (0 < lVar17) {
                        bVar12 = (byte)iVar9;
                        lVar26 = (longlong)local_68 - (longlong)local_38;
                        plVar23 = local_38;
                        do {
                          uVar6 = local_70;
                          cVar2 = *(char *)(lVar14 + *(longlong *)(lVar26 + (longlong)plVar23));
                          if ((*(byte *)((longlong)cVar2 + *(longlong *)(param_3 + 2)) &
                              (byte)(1 << (bVar12 & 0x1f))) != 0) {
                            bVar3 = *(byte *)((longlong)(iVar9 + cVar2 * 8) +
                                             *(longlong *)(param_3 + 4));
                            iVar7 = param_3[6];
                            lVar22 = *(longlong *)(local_40 + 0x48);
                            lVar4 = *plVar23;
                            pcVar11 = (code *)PTR_FUN_180cf6370;
                            if (*param_3 == 0) {
                              pcVar11 = (code *)PTR_FUN_180cf6378;
                            }
                            *(undefined8 *)(puVar20 + -8) = 0x180906b99;
                            iVar7 = (*pcVar11)((ulonglong)bVar3 * 0x78 + lVar22,
                                               lVar4 + (longlong)(iVar7 + iVar25) * 4,uVar6);
                            iVar25 = local_88._4_4_;
                            iVar9 = local_80;
                            iVar21 = local_78;
                            if (iVar7 == -1) goto LAB_180906e4d;
                          }
                          lVar16 = lVar16 + 1;
                          plVar23 = plVar23 + 1;
                          lVar22 = local_58;
                          iVar7 = local_7c;
                          iVar13 = (int)local_88;
                        } while (lVar16 < lVar17);
                      }
                      local_60 = local_60 + 1;
                      iVar7 = iVar7 + 1;
                      iVar25 = iVar25 + iVar21;
                      lVar14 = lVar14 + 1;
                      local_7c = iVar7;
                      local_88._4_4_ = iVar25;
                      plVar23 = local_68;
                    } while (local_60 < iVar13);
                  }
                } while (lVar14 < lVar22);
              }
LAB_180906bfe:
              local_80 = iVar9 + 1;
            } while (iVar9 + 1 < (int)*(char *)((longlong)param_3 + 0x26));
          }
        }
      }
    }
  }
  else {
    iVar13 = iVar13 * param_6 >> 1;
    if (iVar13 <= iVar9) {
      iVar9 = iVar13;
    }
    puVar20 = auStack_b8;
    if (0 < iVar9 - iVar7) {
      iVar13 = (iVar9 - iVar7) / local_78;
      plVar23 = (longlong *)(longlong)iVar13;
      iVar13 = cVar2 + -1 + iVar13;
      uVar10 = (ulonglong)(iVar13 - iVar13 % (int)local_88);
      uVar15 = uVar10 + 0xf;
      if (uVar15 <= uVar10) {
        uVar15 = 0xffffffffffffff0;
      }
      uStack_c0 = 0x180906c63;
      lVar14 = -(uVar15 & 0xfffffffffffffff0);
      iVar13 = 0;
      lVar22 = (longlong)&local_88 + lVar14;
      local_88._4_4_ = (uint)((longlong)iVar7 / (longlong)param_6);
      uVar15 = (longlong)iVar7 / (longlong)param_6 & 0xffffffff;
      local_58 = lVar22;
      if (0 < lVar17) {
        lVar16 = 0;
        do {
          if (*(int *)(param_5 + lVar16 * 4) != 0) break;
          iVar13 = iVar13 + 1;
          lVar16 = lVar16 + 1;
        } while (lVar16 < lVar17);
        puVar20 = auStack_b8 + lVar14;
        if (iVar13 == param_6) goto LAB_180906e4d;
      }
      local_68 = plVar23;
      iVar7 = 0;
      iVar13 = local_78 / param_6;
      puVar20 = auStack_b8 + lVar14;
      if ('\0' < *(char *)((longlong)param_3 + 0x26)) {
        do {
          iVar25 = 0;
          lVar17 = 0;
          iVar9 = (int)local_88;
          if (0 < (longlong)plVar23) {
            do {
              lVar16 = local_50;
              uVar8 = (uint)uVar15;
              if (iVar7 == 0) {
                *(undefined1 *)(local_50 + lVar17 + -1 + lVar22) = 1;
                lVar26 = lVar16 + -2;
                if (-1 < lVar26) {
                  lVar16 = lVar16 + -1;
                  pcVar18 = (char *)(lVar17 + lVar26 + lVar22);
                  do {
                    *pcVar18 = pcVar18[1] * (char)param_3[9];
                    lVar16 = lVar16 + -1;
                    pcVar18 = pcVar18 + -1;
                  } while (lVar16 != 0);
                }
                lVar22 = local_48;
                *(undefined8 *)(auStack_b8 + lVar14 + -8) = 0x180906d36;
                uVar8 = FUN_180904850(lVar22);
                puVar20 = auStack_b8 + lVar14;
                if (uVar8 == 0xffffffff) goto LAB_180906e4d;
                cVar2 = *(char *)(lVar17 + local_58);
                cVar5 = (char)(uVar8 / (uint)(int)cVar2);
                *(char *)(lVar17 + local_58) = cVar5;
                *(char *)(lVar17 + 1 + local_58) = (char)uVar8 - cVar5 * cVar2;
                plVar23 = local_68;
                lVar22 = local_58;
                iVar9 = (int)local_88;
                uVar8 = local_88._4_4_;
              }
              iVar21 = 0;
              if (0 < iVar9) {
                iVar24 = iVar25 * iVar13 + uVar8;
                do {
                  if ((longlong)plVar23 <= lVar17) {
                    uVar15 = (ulonglong)local_88._4_4_;
                    goto LAB_180906e35;
                  }
                  cVar2 = *(char *)(lVar17 + lVar22);
                  if (((byte)(1 << ((byte)iVar7 & 0x1f)) &
                      *(byte *)((longlong)cVar2 + *(longlong *)(param_3 + 2))) != 0) {
                    lVar22 = *(longlong *)(param_3 + 4);
                    *(int *)((longlong)aiStack_90 + lVar14) = iVar13;
                    lVar16 = local_40;
                    bVar12 = *(byte *)((iVar7 + cVar2 * 8) + lVar22);
                    *(undefined8 *)((longlong)&uStack_98 + lVar14) = local_70;
                    plVar23 = local_38;
                    lVar22 = *(longlong *)(lVar16 + 0x48);
                    *(undefined8 *)(auStack_b8 + lVar14 + -8) = 0x180906df1;
                    iVar9 = (*(code *)PTR_FUN_180cf6380)
                                      ((ulonglong)bVar12 * 0x78 + lVar22,plVar23,iVar24,param_6);
                    puVar20 = auStack_b8 + lVar14;
                    plVar23 = local_68;
                    lVar22 = local_58;
                    if (iVar9 == -1) goto LAB_180906e4d;
                  }
                  iVar21 = iVar21 + 1;
                  iVar25 = iVar25 + 1;
                  iVar24 = iVar24 + iVar13;
                  lVar17 = lVar17 + 1;
                  iVar9 = (int)local_88;
                } while (iVar21 < (int)local_88);
              }
              uVar15 = (ulonglong)local_88._4_4_;
            } while (lVar17 < (longlong)plVar23);
          }
LAB_180906e35:
          iVar7 = iVar7 + 1;
          puVar20 = auStack_b8 + lVar14;
        } while (iVar7 < *(char *)((longlong)param_3 + 0x26));
      }
    }
  }
LAB_180906e4d:
  *(undefined8 *)(puVar20 + -8) = 0x180906e5b;
  return 0;
}




/* FUN_180906e80 @ 0x180906e80 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180906e80(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  byte *pbVar9;
  ulonglong uVar10;
  undefined8 auStack_50 [5];
  ulonglong local_28 [2];
  
  local_28[0] = DAT_180cfa388 ^ (ulonglong)local_28;
  uVar7 = (int)param_2[2] + 0x10;
  *(uint *)(param_2 + 2) = uVar7 & 7;
  *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3) + 9;
  auStack_50[0] = 0x180906ed9;
  iVar4 = FUN_1808e7e00(param_2,6);
  uVar7 = (int)param_2[2] + 8;
  uVar10 = (longlong)iVar4 + 1;
  *(uint *)(param_2 + 2) = uVar7 & 7;
  *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
  uVar6 = (longlong)iVar4 + 0x10;
  iVar4 = (iVar4 + 4U & 0xfffffffc) + (iVar4 + 1) * 8;
  if (uVar6 <= uVar10) {
    uVar6 = 0xffffffffffffff0;
  }
  auStack_50[0] = 0x180906f21;
  lVar1 = -(uVar6 & 0xfffffffffffffff0);
  pbVar9 = (byte *)((longlong)local_28 + lVar1);
  if (0 < (longlong)uVar10) {
    lVar8 = 0;
    do {
      *(undefined8 *)((longlong)auStack_50 + lVar1) = 0x180906f4d;
      bVar2 = FUN_1808e7e00(param_2,3);
      *(undefined8 *)((longlong)auStack_50 + lVar1) = 0x180906f5d;
      iVar5 = FUN_1808e7e00(param_2,1);
      if (iVar5 != 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar1) = 0x180906f6e;
        cVar3 = FUN_1808e7e00(param_2,5);
        bVar2 = bVar2 | cVar3 << 3;
      }
      pbVar9[lVar8] = bVar2;
      lVar8 = lVar8 + 1;
    } while (lVar8 < (longlong)uVar10);
    do {
      if ((*pbVar9 & 1) != 0) {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      if ((*pbVar9 & 2) != 0) {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      if ((*pbVar9 & 4) != 0) {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      if ((*pbVar9 & 8) != 0) {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      if ((*pbVar9 & 0x10) != 0) {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      if ((*pbVar9 & 0x20) != 0) {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      if ((*pbVar9 & 0x40) != 0) {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      if ((char)*pbVar9 < '\0') {
        uVar7 = (int)param_2[2] + 8;
        *(uint *)(param_2 + 2) = uVar7 & 7;
        *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
      }
      pbVar9 = pbVar9 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  *(undefined8 *)((longlong)auStack_50 + lVar1) = 0x18090707d;
  iVar5 = FUN_1808e7dd0(param_2);
  if (iVar5 != 0) {
    iVar4 = -1;
  }
  *(undefined8 *)((longlong)auStack_50 + lVar1) = 0x180907097;
  return iVar4;
}




/* FUN_1809070c0 @ 0x1809070c0 */

bool FUN_1809070c0(uint *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar5 = FUN_1808e7e00(param_3,0x10);
  *param_1 = uVar5;
  if (uVar5 < 3) {
    uVar5 = FUN_1808e7e00(param_3,0x18);
    param_1[6] = uVar5;
    uVar5 = FUN_1808e7e00(param_3,0x18);
    param_1[7] = uVar5;
    iVar6 = FUN_1808e7e00(param_3,0x18);
    param_1[8] = iVar6 + 1;
    cVar2 = FUN_1808e7e00(param_3,6);
    *(char *)(param_1 + 9) = cVar2 + '\x01';
    bVar3 = FUN_1808e7e00(param_3,8);
    *(byte *)((longlong)param_1 + 0x25) = bVar3;
    if ((int)(uint)bVar3 < *(int *)(lVar1 + 0x18)) {
      uVar7 = FUN_18088d760((int)(char)param_1[9]);
      *(undefined8 *)(param_1 + 2) = uVar7;
      uVar7 = FUN_18088d760((int)(char)param_1[9] << 3);
      cVar2 = (char)param_1[9];
      uVar9 = 0;
      *(undefined8 *)(param_1 + 4) = uVar7;
      uVar10 = uVar9;
      if ('\0' < cVar2) {
        do {
          bVar3 = FUN_1808e7e00(param_3,3);
          iVar6 = FUN_1808e7e00(param_3,1);
          if (iVar6 != 0) {
            cVar2 = FUN_1808e7e00(param_3,5);
            bVar3 = bVar3 | cVar2 << 3;
          }
          uVar5 = (int)uVar10 + 1;
          *(byte *)(uVar9 + *(longlong *)(param_1 + 2)) = bVar3;
          uVar9 = uVar9 + 1;
          cVar2 = (char)param_1[9];
          uVar10 = (ulonglong)uVar5;
        } while ((int)uVar5 < (int)cVar2);
      }
      uVar8 = 0;
      uVar10 = uVar8;
      uVar9 = uVar8;
      uVar12 = uVar8;
      if ('\0' < cVar2) {
        do {
          do {
            bVar3 = (byte)uVar8;
            iVar6 = (int)uVar8;
            iVar11 = (int)uVar9;
            if ((*(byte *)(uVar12 + *(longlong *)(param_1 + 2)) >> (bVar3 & 0x1f) & 1) == 0) {
              uVar8 = (ulonglong)(iVar6 + 1);
              *(undefined1 *)((longlong)(iVar11 + iVar6) + *(longlong *)(param_1 + 4)) = 0xff;
            }
            else {
              bVar4 = FUN_1808e7e00(param_3,8);
              if (*(int *)(lVar1 + 0x18) <= (int)(uint)bVar4) {
                return true;
              }
              *(byte *)((longlong)(iVar11 + iVar6) + *(longlong *)(param_1 + 4)) = bVar4;
              uVar8 = (ulonglong)(iVar6 + 1U);
              if ((int)*(char *)((longlong)param_1 + 0x26) < (int)(iVar6 + 1U)) {
                *(byte *)((longlong)param_1 + 0x26) = bVar3 + 1;
              }
            }
          } while ((int)uVar8 < 8);
          uVar5 = (int)uVar10 + 1;
          uVar8 = 0;
          uVar10 = (ulonglong)uVar5;
          uVar9 = (ulonglong)(iVar11 + 8);
          uVar12 = uVar12 + 1;
        } while ((int)uVar5 < (int)(char)param_1[9]);
      }
      iVar6 = FUN_1808e7dd0(param_3);
      return iVar6 != 0;
    }
  }
  return true;
}




/* FUN_1809072c0 @ 0x1809072c0 */

uint FUN_1809072c0(longlong param_1,longlong *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar3 = 0;
  iVar1 = FUN_1808e7e00(param_2,1);
  if (iVar1 == 0) {
    uVar4 = 1;
  }
  else {
    iVar1 = FUN_1808e7e00(param_2,4);
    uVar4 = iVar1 + 1;
  }
  iVar1 = FUN_1808e7e00(param_2,1);
  if (iVar1 != 0) {
    iVar1 = FUN_1808e7e00(param_2);
    uVar2 = iVar1 + 1;
    uVar3 = uVar2 * 2 + 3 & 0xfffffffc;
    if (0 < (int)uVar2) {
      uVar5 = *(uint *)(param_2 + 2);
      lVar6 = *param_2;
      uVar7 = (ulonglong)uVar2;
      do {
        iVar1 = 0;
        uVar2 = *(int *)(param_1 + 4) - 1;
        if (*(int *)(param_1 + 4) == 0) {
          uVar2 = 0;
        }
        for (; uVar2 != 0; uVar2 = uVar2 >> 1) {
          iVar1 = iVar1 + 1;
        }
        uVar2 = uVar5 + iVar1 * 2;
        uVar5 = uVar2 & 7;
        lVar6 = lVar6 + ((longlong)(int)uVar2 >> 3);
        *(uint *)(param_2 + 2) = uVar5;
        *param_2 = lVar6;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  iVar1 = uVar4 * 2 + 3;
  uVar5 = (int)param_2[2] + 2;
  uVar2 = uVar5 & 7;
  lVar6 = ((longlong)(int)uVar5 >> 3) + *param_2;
  *(uint *)(param_2 + 2) = uVar2;
  *param_2 = lVar6;
  if ((int)uVar4 < 2) {
    uVar3 = iVar1 + uVar3 & 0xfffffffc;
    if ((int)uVar4 < 1) {
      return uVar3;
    }
  }
  else {
    uVar2 = uVar2 + *(int *)(param_1 + 4) * 4;
    lVar6 = ((longlong)(int)uVar2 >> 3) + lVar6;
    uVar2 = uVar2 & 7;
    uVar3 = iVar1 + (*(int *)(param_1 + 4) + 3 + uVar3 & 0xfffffffc) & 0xfffffffc;
  }
  uVar7 = (ulonglong)uVar4;
  do {
    uVar4 = uVar2 + 0x18;
    uVar2 = uVar4 & 7;
    lVar6 = lVar6 + ((longlong)(int)uVar4 >> 3);
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  *param_2 = lVar6;
  *(uint *)(param_2 + 2) = uVar2;
  return uVar3;
}




/* FUN_180907420 @ 0x180907420 */

undefined8 FUN_180907420(int *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  iVar7 = FUN_1808e7e00(param_3,1);
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  else {
    iVar7 = FUN_1808e7e00(param_3,4);
    iVar7 = iVar7 + 1;
  }
  *param_1 = iVar7;
  iVar7 = FUN_1808e7e00(param_3,1);
  uVar11 = 0;
  if (iVar7 != 0) {
    iVar7 = FUN_1808e7e00(param_3,8);
    param_1[6] = iVar7 + 1;
    uVar9 = FUN_18088d760((iVar7 + 1) * 2);
    *(undefined8 *)(param_1 + 8) = uVar9;
    uVar10 = uVar11;
    uVar12 = uVar11;
    if (0 < param_1[6]) {
      do {
        uVar8 = *(int *)(param_2 + 4) - 1;
        uVar3 = uVar11;
        if (*(int *)(param_2 + 4) == 0) {
          uVar8 = 0;
        }
        for (; uVar8 != 0; uVar8 = uVar8 >> 1) {
          uVar3 = (ulonglong)((int)uVar3 + 1);
        }
        bVar4 = FUN_1808e7e00(param_3,uVar3);
        *(byte *)(uVar10 + *(longlong *)(param_1 + 8)) = bVar4;
        uVar8 = *(int *)(param_2 + 4) - 1;
        uVar3 = uVar11;
        if (*(int *)(param_2 + 4) == 0) {
          uVar8 = 0;
        }
        for (; uVar8 != 0; uVar8 = uVar8 >> 1) {
          uVar3 = (ulonglong)((int)uVar3 + 1);
        }
        bVar5 = FUN_1808e7e00(param_3,uVar3);
        *(byte *)(uVar10 + 1 + *(longlong *)(param_1 + 8)) = bVar5;
        if ((((uint)bVar4 == (uint)bVar5) || (*(int *)(param_2 + 4) <= (int)(uint)bVar4)) ||
           (*(int *)(param_2 + 4) <= (int)(uint)bVar5)) goto LAB_180907642;
        uVar8 = (int)uVar12 + 1;
        uVar10 = uVar10 + 2;
        uVar12 = (ulonglong)uVar8;
      } while ((int)uVar8 < param_1[6]);
    }
  }
  iVar7 = FUN_1808e7e00(param_3,2);
  if (iVar7 < 1) {
    if (1 < *param_1) {
      uVar9 = FUN_18088d760(*(undefined4 *)(param_2 + 4));
      *(undefined8 *)(param_1 + 2) = uVar9;
      uVar10 = uVar11;
      uVar12 = uVar11;
      if (0 < *(int *)(param_2 + 4)) {
        do {
          lVar2 = *(longlong *)(param_1 + 2);
          uVar6 = FUN_1808e7e00(param_3,4);
          *(undefined1 *)(lVar2 + uVar10) = uVar6;
          if (*param_1 <= (int)(uint)*(byte *)(uVar10 + *(longlong *)(param_1 + 2)))
          goto LAB_180907642;
          uVar8 = (int)uVar12 + 1;
          uVar10 = uVar10 + 1;
          uVar12 = (ulonglong)uVar8;
        } while ((int)uVar8 < *(int *)(param_2 + 4));
      }
    }
    uVar9 = FUN_18088d760(*param_1 * 2);
    *(undefined8 *)(param_1 + 4) = uVar9;
    uVar10 = uVar11;
    if (0 < *param_1) {
      do {
        FUN_1808e7e00(param_3,8);
        lVar2 = *(longlong *)(param_1 + 4);
        uVar6 = FUN_1808e7e00(param_3,8);
        *(undefined1 *)(lVar2 + uVar10) = uVar6;
        lVar2 = *(longlong *)(param_1 + 4);
        if (*(int *)(lVar1 + 0x10) <= (int)*(char *)(uVar10 + lVar2)) goto LAB_180907642;
        uVar6 = FUN_1808e7e00(param_3,8);
        *(undefined1 *)(lVar2 + 1 + uVar10) = uVar6;
        if (*(int *)(lVar1 + 0x14) <= (int)*(char *)(uVar10 + 1 + *(longlong *)(param_1 + 4)))
        goto LAB_180907642;
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
        uVar10 = uVar10 + 2;
      } while ((int)uVar8 < *param_1);
    }
    uVar9 = 0;
  }
  else {
LAB_180907642:
    uVar9 = 0xffffffff;
  }
  return uVar9;
}




/* FUN_180907670 @ 0x180907670 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180907670(longlong *param_1,undefined8 param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  uint *puVar8;
  undefined **ppuVar9;
  longlong *plVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  longlong *plVar21;
  uint *puVar22;
  uint *puVar23;
  longlong lVar24;
  undefined4 uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [48];
  uint local_98 [2];
  uint *local_90;
  int local_88;
  undefined **local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  uint *local_60;
  longlong *local_58;
  undefined8 local_50;
  uint *local_48;
  longlong local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)local_98;
  lVar24 = *param_1;
  local_78 = *(longlong *)(lVar24 + 0x20);
  local_88 = *(int *)(local_78 + (longlong)(int)param_1[5] * 4);
  uVar26 = (longlong)*(int *)(lVar24 + 4) * 8;
  uVar12 = uVar26 + 0xf;
  if (uVar12 <= uVar26) {
    uVar12 = 0xffffffffffffff0;
  }
  uStack_d0 = 0x1809076f7;
  lVar17 = -(uVar12 & 0xfffffffffffffff0);
  uVar18 = (longlong)*(int *)(lVar24 + 4) * 4;
  local_58 = (longlong *)((longlong)local_98 + lVar17);
  uVar12 = uVar18 + 0xf;
  if (uVar12 <= uVar18) {
    uVar12 = 0xffffffffffffff0;
  }
  local_50 = param_2;
  local_40 = lVar24;
  *(undefined8 *)(auStack_c8 + lVar17 + -8) = 0x180907720;
  lVar16 = -(uVar12 & 0xfffffffffffffff0);
  local_60 = (uint *)((longlong)local_98 + lVar16 + lVar17);
  uVar12 = uVar18 + 0xf;
  if (uVar12 <= uVar18) {
    uVar12 = 0xffffffffffffff0;
  }
  *(undefined8 *)(auStack_c8 + lVar16 + lVar17 + -8) = 0x180907741;
  lVar6 = -(uVar12 & 0xfffffffffffffff0);
  uVar12 = uVar26 + 0xf;
  puVar23 = (uint *)((longlong)local_98 + lVar6 + lVar16 + lVar17);
  if (uVar12 <= uVar26) {
    uVar12 = 0xffffffffffffff0;
  }
  local_48 = puVar23;
  *(undefined8 *)(auStack_c8 + lVar6 + lVar16 + lVar17 + -8) = 0x180907762;
  lVar7 = -(uVar12 & 0xfffffffffffffff0);
  puVar19 = auStack_c8 + lVar7 + lVar6 + lVar16 + lVar17;
  local_70 = (longlong)local_98 + lVar7 + lVar6 + lVar16 + lVar17;
  *(undefined8 *)(auStack_c8 + lVar7 + lVar6 + lVar16 + lVar17 + -8) = 0x180907778;
  iVar11 = FUN_180842160(3);
  if (iVar11 == 0) {
    *(undefined8 *)(auStack_c8 + lVar7 + lVar6 + lVar16 + lVar17 + -8) = 0x180907793;
    iVar11 = FUN_180842160(2);
    if (iVar11 == 0) {
      *(undefined8 *)(auStack_c8 + lVar7 + lVar6 + lVar16 + lVar17 + -8) = 0x1809077ae;
      iVar11 = FUN_180842160(1);
      local_80 = &PTR_FUN_180cf6388;
      if (iVar11 != 0) {
        local_80 = &PTR_FUN_180cf63a0;
      }
    }
    else {
      local_80 = &PTR_FUN_180cf63b8;
    }
  }
  else {
    local_80 = &PTR_FUN_180cf63d0;
  }
  uVar12 = 0;
  puVar20 = auStack_c8 + lVar7 + lVar6 + lVar16 + lVar17;
  if (0 < *(int *)(lVar24 + 4)) {
    uVar13 = (ulonglong)local_88;
    local_98[0] = 0;
    uVar26 = uVar12;
    uVar18 = uVar12;
    local_90 = puVar23;
    do {
      uVar14 = uVar12;
      if (1 < *param_3) {
        uVar14 = (ulonglong)*(byte *)(*(longlong *)(param_3 + 2) + uVar26);
      }
      lVar17 = (longlong)*(char *)(*(longlong *)(param_3 + 4) + uVar14 * 2);
      if (*(char *)(lVar17 + *(longlong *)(local_78 + 0x30)) != '\0') {
        local_68 = lVar17 * 8;
        uVar15 = *(undefined8 *)(local_68 + *(longlong *)(local_78 + 0x38));
        *(undefined8 *)(puVar19 + -8) = 0x180907830;
        iVar11 = FUN_1804d1b80(uVar15);
        uVar14 = (longlong)iVar11 * 4 + 0xf;
        if (uVar14 <= (ulonglong)((longlong)iVar11 * 4)) {
          uVar14 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar19 + -8) = 0x180907853;
        uVar5 = local_50;
        lVar17 = -(uVar14 & 0xfffffffffffffff0);
        *(undefined1 **)(local_70 + uVar26 * 8) = puVar19 + lVar17 + 0x30;
        uVar15 = *(undefined8 *)(*(longlong *)(local_78 + 0x38) + local_68);
        *(undefined8 *)(puVar19 + lVar17 + -8) = 0x18090787f;
        uVar15 = FUN_180906180(param_1,uVar5,uVar15);
        *(undefined8 *)(local_70 + uVar26 * 8) = uVar15;
        puVar19 = puVar19 + lVar17;
      }
      *local_90 = (uint)(*(longlong *)(local_70 + uVar26 * 8) != 0);
      lVar17 = param_1[1];
      lVar16 = (longlong)(int)local_98[0];
      *(undefined8 *)(puVar19 + -8) = 0x1809078b2;
      memset((void *)(lVar17 + lVar16 * 4),0,(uVar13 & 0x3fffffffffffffff) << 1);
      local_98[0] = local_98[0] + 0x400;
      uVar28 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar28;
      local_90 = local_90 + 1;
      uVar26 = uVar26 + 1;
      puVar20 = puVar19;
      puVar23 = local_48;
    } while ((int)uVar28 < *(int *)(lVar24 + 4));
  }
  uVar26 = uVar12;
  uVar18 = uVar12;
  if (0 < param_3[6]) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_3 + 8) + uVar26);
      if ((puVar23[bVar1] != 0) ||
         (puVar23[*(byte *)(*(longlong *)(param_3 + 8) + 1 + uVar26)] != 0)) {
        puVar23[bVar1] = 1;
        puVar23[*(byte *)(uVar26 + 1 + *(longlong *)(param_3 + 8))] = 1;
      }
      uVar28 = (int)uVar18 + 1;
      uVar26 = uVar26 + 2;
      uVar18 = (ulonglong)uVar28;
    } while ((int)uVar28 < param_3[6]);
  }
  if (0 < *param_3) {
    local_90 = (uint *)0x0;
    uVar26 = uVar12;
    do {
      plVar10 = local_58;
      puVar8 = local_90;
      uVar18 = uVar12;
      uVar13 = uVar12;
      uVar14 = uVar12;
      plVar21 = local_58;
      puVar22 = local_60;
      uVar27 = uVar12;
      uVar25 = 0;
      if (0 < *(int *)(lVar24 + 4)) {
        do {
          if ((*(longlong *)(param_3 + 2) == 0) ||
             ((uint)*(byte *)(*(longlong *)(param_3 + 2) + uVar18) == (uint)uVar26)) {
            uVar27 = (ulonglong)((int)uVar27 + 1);
            *puVar22 = (uint)(puVar23[uVar18] != 0);
            puVar22 = puVar22 + 1;
            *plVar21 = param_1[1] + (longlong)(int)uVar14 * 4;
            plVar21 = plVar21 + 1;
          }
          uVar25 = (undefined4)uVar27;
          uVar28 = (int)uVar13 + 1;
          uVar18 = uVar18 + 1;
          uVar13 = (ulonglong)uVar28;
          uVar14 = (ulonglong)((int)uVar14 + 0x400);
        } while ((int)uVar28 < *(int *)(lVar24 + 4));
      }
      lVar17 = *(longlong *)(param_3 + 4);
      *(undefined4 *)(puVar20 + 0x28) = uVar25;
      uVar15 = local_50;
      cVar2 = *(char *)((longlong)puVar8 + lVar17 + 1);
      lVar17 = *(longlong *)(local_78 + 0x40);
      *(uint **)(puVar20 + 0x20) = local_60;
      *(undefined8 *)(puVar20 + -8) = 0x1809079d6;
      FUN_180906860(param_1,uVar15,lVar17 + (longlong)cVar2 * 0x28,plVar10);
      local_90 = (uint *)((longlong)local_90 + 2);
      uVar28 = (uint)uVar26 + 1;
      uVar26 = (ulonglong)uVar28;
    } while ((int)uVar28 < *param_3);
  }
  ppuVar9 = local_80;
  lVar17 = (longlong)(param_3[6] + -1);
  if (-1 < param_3[6] + -1) {
    iVar11 = local_88 >> 1;
    do {
      bVar1 = *(byte *)(*(longlong *)(param_3 + 8) + 1 + lVar17 * 2);
      bVar3 = *(byte *)(*(longlong *)(param_3 + 8) + lVar17 * 2);
      pcVar4 = (code *)ppuVar9[2];
      lVar24 = param_1[1];
      lVar16 = param_1[1];
      *(undefined8 *)(puVar20 + -8) = 0x180907a28;
      (*pcVar4)((ulonglong)bVar3 * 0x1000 + lVar16,(ulonglong)bVar1 * 0x1000 + lVar24,iVar11);
      lVar17 = lVar17 + -1;
      lVar24 = local_40;
    } while (-1 < lVar17);
  }
  uVar26 = uVar12;
  uVar18 = uVar12;
  uVar13 = uVar12;
  if (0 < *(int *)(lVar24 + 4)) {
    do {
      uVar14 = uVar12;
      if (1 < *param_3) {
        uVar14 = (ulonglong)*(byte *)(*(longlong *)(param_3 + 2) + uVar18);
      }
      lVar17 = (longlong)*(char *)(*(longlong *)(param_3 + 4) + uVar14 * 2);
      if (*(char *)(lVar17 + *(longlong *)(local_78 + 0x30)) != '\0') {
        lVar16 = param_1[1];
        uVar15 = *(undefined8 *)(*(longlong *)(local_78 + 0x38) + lVar17 * 8);
        uVar5 = *(undefined8 *)(local_70 + uVar18 * 8);
        pcVar4 = (code *)*local_80;
        *(undefined8 *)(puVar20 + -8) = 0x180907a96;
        (*pcVar4)(param_1,uVar15,uVar5,lVar16 + (longlong)(int)uVar26 * 4);
      }
      uVar28 = (int)uVar13 + 1;
      uVar26 = (ulonglong)((int)uVar26 + 0x400);
      uVar18 = uVar18 + 1;
      uVar13 = (ulonglong)uVar28;
    } while ((int)uVar28 < *(int *)(lVar24 + 4));
    uVar26 = uVar12;
    if (0 < *(int *)(lVar24 + 4)) {
      do {
        lVar17 = param_1[1];
        lVar16 = param_1[5];
        pcVar4 = (code *)local_80[1];
        *(undefined8 *)(puVar20 + -8) = 0x180907ad8;
        (*pcVar4)((int)lVar16,lVar17 + (longlong)(int)uVar26 * 4);
        uVar28 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar28;
        uVar26 = (ulonglong)((int)uVar26 + 0x400);
      } while ((int)uVar28 < *(int *)(lVar24 + 4));
    }
  }
  *(undefined8 *)(puVar20 + -8) = 0x180907af4;
  return 0;
}




/* FUN_180907b20 @ 0x180907b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180907b20(longlong param_1,float *param_2,longlong param_3,float *param_4,int param_5,
                  int param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  float *pfVar4;
  float *pfVar5;
  float fVar6;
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
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *pfVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *pfVar29;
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
  undefined1 (*pauVar43) [16];
  undefined1 (*pauVar44) [16];
  undefined1 (*pauVar45) [16];
  undefined1 (*pauVar46) [16];
  uint uVar47;
  undefined1 (*pauVar48) [16];
  float *pfVar49;
  undefined1 (*pauVar50) [16];
  float *pfVar51;
  longlong lVar52;
  float *pfVar53;
  longlong lVar54;
  longlong lVar55;
  float *pfVar56;
  uint uVar57;
  float *pfVar58;
  int iVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  longlong local_68;
  
  lVar54 = (longlong)(int)param_7;
  pfVar51 = (float *)(*(longlong *)(param_1 + 0x10) + (longlong)param_5 * 4);
  pfVar58 = (float *)(*(longlong *)(param_1 + 8) + (longlong)param_6 * 4);
  if (param_7 == 1) {
    FUN_180908610(param_2,param_3,param_4,pfVar51,pfVar58,param_8,param_9,param_10,param_11);
    return;
  }
  if (param_7 == 2) {
    FUN_180908860(param_2,param_3,param_4);
    return;
  }
  iVar59 = (int)param_8 >> 2;
  uVar47 = (int)param_7 >> 2;
  if (iVar59 != 0) {
    pfVar49 = pfVar51;
    do {
      pfVar51 = pfVar49 + -4;
      lVar55 = 0;
      if (uVar47 != 0) {
        pauVar48 = (undefined1 (*) [16])(pfVar49 + 0x3fc);
        pauVar50 = (undefined1 (*) [16])(param_2 + lVar54 * 3);
        lVar52 = lVar54;
        uVar57 = uVar47;
        do {
          pauVar1 = pauVar48 + -0x80;
          fVar9 = *(float *)((longlong)pauVar48[-0x80] + 4);
          pauVar43 = pauVar48 + -0x80;
          fVar6 = *(float *)((longlong)pauVar48[-0x80] + 0xc);
          lVar55 = lVar55 + 4;
          pauVar2 = pauVar48 + 0x80;
          fVar7 = *(float *)((longlong)pauVar48[0x80] + 4);
          pauVar44 = pauVar48 + 0x80;
          fVar8 = *(float *)((longlong)pauVar48[0x80] + 0xc);
          pauVar3 = pauVar48 + -0x100;
          fVar10 = *(float *)((longlong)pauVar48[-0x100] + 4);
          pauVar45 = pauVar48 + -0x100;
          pauVar46 = pauVar48 + -0x100;
          auVar61 = *pauVar48;
          pauVar48 = pauVar48 + 0x200;
          auVar64._4_4_ = *(float *)*pauVar1;
          auVar64._0_4_ = *(float *)*pauVar3;
          auVar64._8_4_ = auVar61._0_4_;
          auVar64._12_4_ = *(float *)*pauVar2;
          auVar60._4_4_ = *(float *)((longlong)*pauVar43 + 8);
          auVar60._0_4_ = *(float *)((longlong)*pauVar45 + 8);
          auVar60._8_4_ = auVar61._8_4_;
          auVar60._12_4_ = *(float *)((longlong)*pauVar44 + 8);
          pfVar49 = (float *)((longlong)pauVar50 + lVar54 * -0xc);
          *pfVar49 = *(float *)((longlong)*pauVar46 + 0xc);
          pfVar49[1] = fVar6;
          pfVar49[2] = auVar61._12_4_;
          pfVar49[3] = fVar8;
          *(undefined1 (*) [16])(param_2 + lVar52) = auVar60;
          pfVar49 = (float *)((longlong)pauVar50 + lVar54 * -4);
          *pfVar49 = fVar10;
          pfVar49[1] = fVar9;
          pfVar49[2] = auVar61._4_4_;
          pfVar49[3] = fVar7;
          *pauVar50 = auVar64;
          uVar57 = uVar57 - 1;
          pauVar50 = pauVar50 + 1;
          lVar52 = lVar52 + 4;
        } while (uVar57 != 0);
      }
      if ((param_7 & 3) != 0) {
        pauVar48 = (undefined1 (*) [16])(pfVar51 + lVar55 * 0x200);
        pfVar49 = param_2 + lVar54 * 3 + lVar55;
        lVar55 = lVar55 + lVar54;
        uVar57 = param_7 & 3;
        do {
          auVar61 = *pauVar48;
          pauVar48 = pauVar48 + 0x80;
          pfVar49[lVar54 * -3] = auVar61._12_4_;
          param_2[lVar55] = auVar61._8_4_;
          pfVar49[-lVar54] = auVar61._4_4_;
          *pfVar49 = auVar61._0_4_;
          uVar57 = uVar57 - 1;
          pfVar49 = pfVar49 + 1;
          lVar55 = lVar55 + 1;
        } while (uVar57 != 0);
      }
      param_2 = param_2 + (int)(param_7 * 4);
      iVar59 = iVar59 + -1;
      pfVar49 = pfVar51;
    } while (iVar59 != 0);
  }
  for (param_8 = param_8 & 3; param_8 != 0; param_8 = param_8 - 1) {
    pfVar51 = pfVar51 + -1;
    pfVar49 = pfVar51;
    for (uVar57 = param_7; uVar57 != 0; uVar57 = uVar57 - 1) {
      fVar9 = *pfVar49;
      pfVar49 = pfVar49 + 0x200;
      *param_2 = fVar9;
      param_2 = param_2 + 1;
    }
  }
  local_68 = (longlong)(int)param_7;
  iVar59 = (int)param_9 >> 2;
  if (iVar59 != 0) {
    pfVar49 = pfVar51;
    do {
      fVar9 = *(float *)(param_3 + -0x10);
      fVar6 = *(float *)(param_3 + -0xc);
      fVar7 = *(float *)(param_3 + -8);
      fVar8 = *(float *)(param_3 + -4);
      param_3 = param_3 + -0x10;
      pfVar51 = pfVar49 + -4;
      fVar10 = *param_4;
      fVar11 = param_4[1];
      fVar12 = param_4[2];
      fVar13 = param_4[3];
      lVar55 = 0;
      if (uVar47 != 0) {
        pauVar48 = (undefined1 (*) [16])(param_2 + lVar54 * 2);
        pfVar53 = pfVar58 + 0x800;
        pfVar49 = pfVar49 + 0x3fc;
        lVar55 = (ulonglong)uVar47 << 2;
        uVar57 = uVar47;
        do {
          fVar14 = *pfVar49;
          fVar15 = pfVar49[1];
          fVar16 = pfVar49[2];
          pfVar17 = pfVar49 + 3;
          fVar18 = pfVar49[-0x400];
          fVar19 = pfVar49[-0x3ff];
          fVar20 = pfVar49[-0x3fe];
          pfVar21 = pfVar49 + -0x3fd;
          fVar22 = pfVar49[-0x200];
          fVar23 = pfVar49[-0x1ff];
          fVar24 = pfVar49[-0x1fe];
          pfVar25 = pfVar49 + -0x1fd;
          fVar26 = pfVar49[0x200];
          fVar27 = pfVar49[0x201];
          fVar28 = pfVar49[0x202];
          pfVar29 = pfVar49 + 0x203;
          pfVar49 = pfVar49 + 0x800;
          pfVar56 = pfVar53 + -0x800;
          fVar30 = pfVar53[-0x7ff];
          fVar31 = pfVar53[-0x7fe];
          fVar32 = pfVar53[-0x7fd];
          pfVar4 = pfVar53 + -0x400;
          fVar33 = pfVar53[-0x3ff];
          fVar34 = pfVar53[-0x3fe];
          fVar35 = pfVar53[-0x3fd];
          fVar36 = *pfVar53;
          fVar37 = pfVar53[1];
          fVar38 = pfVar53[2];
          fVar39 = pfVar53[3];
          pfVar5 = pfVar53 + 0x400;
          fVar40 = pfVar53[0x401];
          fVar41 = pfVar53[0x402];
          fVar42 = pfVar53[0x403];
          pfVar53 = pfVar53 + 0x1000;
          auVar65._4_4_ = *pfVar25 * fVar8 + *pfVar4 * fVar10;
          auVar65._0_4_ = *pfVar21 * fVar8 + *pfVar56 * fVar10;
          auVar65._8_4_ = fVar8 * *pfVar17 + fVar36 * fVar10;
          auVar65._12_4_ = *pfVar29 * fVar8 + *pfVar5 * fVar10;
          *(undefined1 (*) [16])((longlong)pauVar48 + lVar54 * -8) = auVar65;
          auVar68._4_4_ = fVar24 * fVar7 + fVar33 * fVar11;
          auVar68._0_4_ = fVar20 * fVar7 + fVar30 * fVar11;
          auVar68._8_4_ = fVar7 * fVar16 + fVar37 * fVar11;
          auVar68._12_4_ = fVar28 * fVar7 + fVar40 * fVar11;
          *(undefined1 (*) [16])((longlong)pauVar48 + lVar54 * -4) = auVar68;
          auVar61._4_4_ = fVar23 * fVar6 + fVar34 * fVar12;
          auVar61._0_4_ = fVar19 * fVar6 + fVar31 * fVar12;
          auVar61._8_4_ = fVar6 * fVar15 + fVar38 * fVar12;
          auVar61._12_4_ = fVar27 * fVar6 + fVar41 * fVar12;
          *pauVar48 = auVar61;
          pfVar56 = (float *)((longlong)*pauVar48 + lVar54 * 4);
          *pfVar56 = fVar18 * fVar9 + fVar32 * fVar13;
          pfVar56[1] = fVar22 * fVar9 + fVar35 * fVar13;
          pfVar56[2] = fVar9 * fVar14 + fVar39 * fVar13;
          pfVar56[3] = fVar26 * fVar9 + fVar42 * fVar13;
          pauVar48 = pauVar48 + 1;
          uVar57 = uVar57 - 1;
        } while (uVar57 != 0);
      }
      if ((param_7 & 3) != 0) {
        pfVar49 = param_2 + lVar54 * 2 + lVar55;
        pfVar53 = pfVar58 + lVar55 * 0x400;
        pfVar56 = pfVar51 + lVar55 * 0x200;
        uVar57 = param_7 & 3;
        do {
          fVar14 = *pfVar56;
          fVar15 = pfVar56[1];
          fVar16 = pfVar56[2];
          pfVar4 = pfVar56 + 3;
          pfVar56 = pfVar56 + 0x200;
          fVar18 = *pfVar53;
          fVar19 = pfVar53[1];
          fVar20 = pfVar53[2];
          fVar22 = pfVar53[3];
          pfVar53 = pfVar53 + 0x400;
          pfVar49[lVar54 * -2] = *pfVar4 * fVar8 + fVar18 * fVar10;
          pfVar49[local_68 + lVar54 * -2] = fVar16 * fVar7 + fVar19 * fVar11;
          *pfVar49 = fVar15 * fVar6 + fVar20 * fVar12;
          pfVar49[lVar54] = fVar14 * fVar9 + fVar22 * fVar13;
          pfVar49 = pfVar49 + 1;
          uVar57 = uVar57 - 1;
        } while (uVar57 != 0);
      }
      param_2 = param_2 + (int)(param_7 * 4);
      pfVar58 = pfVar58 + 4;
      param_4 = param_4 + 4;
      iVar59 = iVar59 + -1;
      pfVar49 = pfVar51;
    } while (iVar59 != 0);
  }
  for (param_9 = param_9 & 3; param_9 != 0; param_9 = param_9 - 1) {
    fVar9 = *(float *)(param_3 + -4);
    param_3 = param_3 + -4;
    fVar6 = *param_4;
    pfVar51 = pfVar51 + -1;
    pfVar49 = pfVar51;
    pfVar53 = pfVar58;
    for (uVar57 = param_7; uVar57 != 0; uVar57 = uVar57 - 1) {
      fVar7 = *pfVar49;
      pfVar49 = pfVar49 + 0x200;
      fVar8 = *pfVar53;
      pfVar53 = pfVar53 + 0x400;
      *param_2 = fVar9 * fVar7 + fVar6 * fVar8;
      param_2 = param_2 + 1;
    }
    pfVar58 = pfVar58 + 1;
    param_4 = param_4 + 1;
  }
  local_68 = (longlong)(int)param_7;
  iVar59 = (int)param_10 >> 2;
  if (iVar59 != 0) {
    pfVar49 = pfVar58;
    do {
      fVar9 = *(float *)(param_3 + -0x10);
      fVar6 = *(float *)(param_3 + -0xc);
      fVar7 = *(float *)(param_3 + -8);
      fVar8 = *(float *)(param_3 + -4);
      param_3 = param_3 + -0x10;
      pfVar58 = pfVar49 + -4;
      fVar10 = *param_4;
      fVar11 = param_4[1];
      fVar12 = param_4[2];
      fVar13 = param_4[3];
      lVar55 = 0;
      if (uVar47 != 0) {
        pauVar48 = (undefined1 (*) [16])(param_2 + lVar54 * 2);
        pfVar49 = pfVar49 + 0x7fc;
        pfVar53 = pfVar51 + 0x400;
        lVar55 = (ulonglong)uVar47 << 2;
        uVar57 = uVar47;
        do {
          fVar14 = pfVar49[-0x800];
          fVar15 = pfVar49[-0x7ff];
          fVar16 = pfVar49[-0x7fe];
          pfVar17 = pfVar49 + -0x7fd;
          fVar18 = pfVar49[-0x400];
          fVar19 = pfVar49[-0x3ff];
          fVar20 = pfVar49[-0x3fe];
          pfVar21 = pfVar49 + -0x3fd;
          pfVar56 = pfVar53 + -0x400;
          fVar22 = pfVar53[-0x3ff];
          fVar23 = pfVar53[-0x3fe];
          fVar24 = pfVar53[-0x3fd];
          pfVar4 = pfVar53 + -0x200;
          fVar26 = pfVar53[-0x1ff];
          fVar27 = pfVar53[-0x1fe];
          fVar28 = pfVar53[-0x1fd];
          fVar30 = *pfVar49;
          fVar31 = pfVar49[1];
          fVar32 = pfVar49[2];
          pfVar25 = pfVar49 + 3;
          fVar33 = pfVar49[0x400];
          fVar34 = pfVar49[0x401];
          fVar35 = pfVar49[0x402];
          pfVar29 = pfVar49 + 0x403;
          pfVar49 = pfVar49 + 0x1000;
          fVar36 = *pfVar53;
          fVar37 = pfVar53[1];
          fVar38 = pfVar53[2];
          fVar39 = pfVar53[3];
          pfVar5 = pfVar53 + 0x200;
          fVar40 = pfVar53[0x201];
          fVar41 = pfVar53[0x202];
          fVar42 = pfVar53[0x203];
          pfVar53 = pfVar53 + 0x800;
          auVar66._4_4_ = *pfVar4 * fVar8 - *pfVar21 * fVar10;
          auVar66._0_4_ = *pfVar56 * fVar8 - *pfVar17 * fVar10;
          auVar66._8_4_ = fVar8 * fVar36 - *pfVar25 * fVar10;
          auVar66._12_4_ = *pfVar5 * fVar8 - *pfVar29 * fVar10;
          *(undefined1 (*) [16])((longlong)pauVar48 + lVar54 * -8) = auVar66;
          auVar69._4_4_ = fVar26 * fVar7 - fVar20 * fVar11;
          auVar69._0_4_ = fVar22 * fVar7 - fVar16 * fVar11;
          auVar69._8_4_ = fVar7 * fVar37 - fVar32 * fVar11;
          auVar69._12_4_ = fVar40 * fVar7 - fVar35 * fVar11;
          *(undefined1 (*) [16])((longlong)pauVar48 + lVar54 * -4) = auVar69;
          auVar62._4_4_ = fVar27 * fVar6 - fVar19 * fVar12;
          auVar62._0_4_ = fVar23 * fVar6 - fVar15 * fVar12;
          auVar62._8_4_ = fVar6 * fVar38 - fVar31 * fVar12;
          auVar62._12_4_ = fVar41 * fVar6 - fVar34 * fVar12;
          *pauVar48 = auVar62;
          pfVar56 = (float *)((longlong)*pauVar48 + lVar54 * 4);
          *pfVar56 = fVar24 * fVar9 - fVar14 * fVar13;
          pfVar56[1] = fVar28 * fVar9 - fVar18 * fVar13;
          pfVar56[2] = fVar9 * fVar39 - fVar30 * fVar13;
          pfVar56[3] = fVar42 * fVar9 - fVar33 * fVar13;
          pauVar48 = pauVar48 + 1;
          uVar57 = uVar57 - 1;
        } while (uVar57 != 0);
      }
      if ((param_7 & 3) != 0) {
        pfVar49 = param_2 + lVar54 * 2 + lVar55;
        pfVar53 = pfVar58 + lVar55 * 0x400;
        pfVar56 = pfVar51 + lVar55 * 0x200;
        uVar57 = param_7 & 3;
        do {
          fVar14 = *pfVar56;
          fVar15 = pfVar56[1];
          fVar16 = pfVar56[2];
          fVar18 = pfVar56[3];
          pfVar56 = pfVar56 + 0x200;
          fVar19 = *pfVar53;
          fVar20 = pfVar53[1];
          fVar22 = pfVar53[2];
          pfVar4 = pfVar53 + 3;
          pfVar53 = pfVar53 + 0x400;
          pfVar49[lVar54 * -2] = fVar8 * fVar14 - *pfVar4 * fVar10;
          pfVar49[local_68 + lVar54 * -2] = fVar7 * fVar15 - fVar22 * fVar11;
          *pfVar49 = fVar6 * fVar16 - fVar20 * fVar12;
          pfVar49[lVar54] = fVar9 * fVar18 - fVar19 * fVar13;
          pfVar49 = pfVar49 + 1;
          uVar57 = uVar57 - 1;
        } while (uVar57 != 0);
      }
      param_2 = param_2 + (int)(param_7 * 4);
      pfVar51 = pfVar51 + 4;
      param_4 = param_4 + 4;
      iVar59 = iVar59 + -1;
      pfVar49 = pfVar58;
    } while (iVar59 != 0);
  }
  param_10 = param_10 & 3;
  if (param_10 != 0) {
    param_3 = param_3 - (longlong)pfVar58;
    lVar55 = (longlong)pfVar51 - (longlong)param_4;
    do {
      fVar9 = *(float *)(param_3 + -4 + (longlong)pfVar58);
      pfVar58 = pfVar58 + -1;
      fVar6 = *param_4;
      if (param_7 != 0) {
        pfVar51 = (float *)(lVar55 + (longlong)param_4);
        pfVar49 = pfVar58;
        uVar57 = param_7;
        do {
          fVar7 = *pfVar51;
          pfVar51 = pfVar51 + 0x200;
          fVar8 = *pfVar49;
          pfVar49 = pfVar49 + 0x400;
          *param_2 = fVar9 * fVar7 - fVar6 * fVar8;
          param_2 = param_2 + 1;
          uVar57 = uVar57 - 1;
        } while (uVar57 != 0);
      }
      param_4 = param_4 + 1;
      param_10 = param_10 - 1;
    } while (param_10 != 0);
  }
  fVar8 = _UNK_180b28a5c;
  fVar7 = _UNK_180b28a58;
  fVar6 = _UNK_180b28a54;
  fVar9 = _DAT_180b28a50;
  local_68 = (longlong)(int)param_7;
  iVar59 = (int)param_11 >> 2;
  if (iVar59 != 0) {
    pfVar51 = pfVar58;
    do {
      pfVar58 = pfVar51 + -4;
      lVar55 = 0;
      if (uVar47 != 0) {
        pauVar48 = (undefined1 (*) [16])(param_2 + lVar54 * 2);
        pfVar51 = pfVar51 + 0x7fc;
        lVar55 = (ulonglong)uVar47 << 2;
        uVar57 = uVar47;
        do {
          pfVar49 = pfVar51 + -0x800;
          pfVar4 = pfVar51 + -0x7ff;
          fVar10 = pfVar51[-0x7fe];
          pfVar5 = pfVar51 + -0x7fd;
          pfVar53 = pfVar51 + -0x400;
          pfVar17 = pfVar51 + -0x3ff;
          fVar11 = pfVar51[-0x3fe];
          fVar12 = pfVar51[-0x3fd];
          fVar13 = *pfVar51;
          pfVar21 = pfVar51 + 1;
          fVar14 = pfVar51[2];
          fVar15 = pfVar51[3];
          pfVar56 = pfVar51 + 0x400;
          pfVar25 = pfVar51 + 0x401;
          fVar16 = pfVar51[0x402];
          fVar18 = pfVar51[0x403];
          pfVar51 = pfVar51 + 0x1000;
          auVar67._4_4_ = *pfVar53 * fVar9;
          auVar67._0_4_ = *pfVar49 * fVar9;
          auVar67._8_4_ = fVar13 * fVar9;
          auVar67._12_4_ = *pfVar56 * fVar9;
          auVar70._4_4_ = *pfVar17 * fVar6;
          auVar70._0_4_ = *pfVar4 * fVar6;
          auVar70._8_4_ = *pfVar21 * fVar6;
          auVar70._12_4_ = *pfVar25 * fVar6;
          pfVar49 = (float *)((longlong)pauVar48 + lVar54 * -8);
          *pfVar49 = *pfVar5 * fVar8;
          pfVar49[1] = fVar12 * fVar8;
          pfVar49[2] = fVar15 * fVar8;
          pfVar49[3] = fVar18 * fVar8;
          auVar63._4_4_ = fVar11 * fVar7;
          auVar63._0_4_ = fVar10 * fVar7;
          auVar63._8_4_ = fVar14 * fVar7;
          auVar63._12_4_ = fVar16 * fVar7;
          *(undefined1 (*) [16])((longlong)pauVar48 + lVar54 * -4) = auVar63;
          *pauVar48 = auVar70;
          *(undefined1 (*) [16])((longlong)*pauVar48 + lVar54 * 4) = auVar67;
          pauVar48 = pauVar48 + 1;
          uVar57 = uVar57 - 1;
        } while (uVar57 != 0);
      }
      if ((param_7 & 3) != 0) {
        pfVar51 = pfVar58 + lVar55 * 0x400;
        pfVar49 = param_2 + lVar54 * 2 + lVar55;
        uVar57 = param_7 & 3;
        do {
          fVar10 = *pfVar51;
          fVar11 = pfVar51[1];
          fVar12 = pfVar51[2];
          pfVar53 = pfVar51 + 3;
          pfVar51 = pfVar51 + 0x400;
          pfVar49[lVar54 * -2] = *pfVar53 * fVar8;
          pfVar49[local_68 + lVar54 * -2] = fVar12 * fVar7;
          *pfVar49 = fVar11 * fVar6;
          pfVar49[lVar54] = fVar10 * fVar9;
          uVar57 = uVar57 - 1;
          pfVar49 = pfVar49 + 1;
        } while (uVar57 != 0);
      }
      param_2 = param_2 + (int)(param_7 * 4);
      iVar59 = iVar59 + -1;
      pfVar51 = pfVar58;
    } while (iVar59 != 0);
  }
  uVar47 = DAT_180b28980;
  for (param_11 = param_11 & 3; param_11 != 0; param_11 = param_11 - 1) {
    pfVar58 = pfVar58 + -1;
    pfVar51 = pfVar58;
    for (uVar57 = param_7; uVar57 != 0; uVar57 = uVar57 - 1) {
      fVar9 = *pfVar51;
      pfVar51 = pfVar51 + 0x400;
      *param_2 = (float)((uint)fVar9 ^ uVar47);
      param_2 = param_2 + 1;
    }
  }
  return;
}




/* FUN_180908610 @ 0x180908610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180908610(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  uint param_6,uint param_7,uint param_8,uint param_9)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  for (iVar25 = (int)param_6 >> 3; iVar25 != 0; iVar25 = iVar25 + -1) {
    fVar29 = param_4[-8];
    fVar30 = param_4[-7];
    fVar31 = param_4[-6];
    fVar32 = param_4[-4];
    fVar33 = param_4[-3];
    fVar34 = param_4[-2];
    fVar35 = param_4[-1];
    param_1[4] = param_4[-5];
    param_1[5] = fVar31;
    param_1[6] = fVar30;
    param_1[7] = fVar29;
    *param_1 = fVar35;
    param_1[1] = fVar34;
    param_1[2] = fVar33;
    param_1[3] = fVar32;
    param_1 = param_1 + 8;
    param_4 = param_4 + -8;
  }
  for (param_6 = param_6 & 7; param_6 != 0; param_6 = param_6 - 1) {
    pfVar1 = param_4 + -1;
    param_4 = param_4 + -1;
    *param_1 = *pfVar1;
    param_1 = param_1 + 1;
  }
  for (iVar25 = (int)param_7 >> 3; iVar25 != 0; iVar25 = iVar25 + -1) {
    pfVar1 = param_3 + 4;
    fVar29 = param_3[5];
    fVar30 = param_3[6];
    fVar31 = param_3[7];
    fVar32 = param_4[-8];
    fVar33 = param_4[-7];
    fVar34 = param_4[-6];
    fVar35 = param_2[-8];
    fVar3 = param_2[-7];
    fVar4 = param_2[-6];
    fVar5 = param_4[-4];
    fVar6 = param_4[-3];
    fVar7 = param_4[-2];
    fVar8 = param_4[-1];
    fVar9 = param_2[-4];
    fVar10 = param_2[-3];
    fVar11 = param_2[-2];
    fVar12 = param_2[-1];
    pfVar2 = param_5 + 4;
    fVar13 = param_5[5];
    fVar14 = param_5[6];
    fVar15 = param_5[7];
    fVar16 = *param_5;
    fVar17 = param_5[1];
    fVar18 = param_5[2];
    fVar19 = param_5[3];
    param_5 = param_5 + 8;
    fVar20 = *param_3;
    fVar21 = param_3[1];
    fVar22 = param_3[2];
    fVar23 = param_3[3];
    param_3 = param_3 + 8;
    param_1[4] = param_2[-5] * param_4[-5] + *pfVar1 * *pfVar2;
    param_1[5] = fVar4 * fVar34 + fVar29 * fVar13;
    param_1[6] = fVar3 * fVar33 + fVar30 * fVar14;
    param_1[7] = fVar35 * fVar32 + fVar31 * fVar15;
    *param_1 = fVar12 * fVar8 + fVar20 * fVar16;
    param_1[1] = fVar11 * fVar7 + fVar21 * fVar17;
    param_1[2] = fVar10 * fVar6 + fVar22 * fVar18;
    param_1[3] = fVar9 * fVar5 + fVar23 * fVar19;
    param_1 = param_1 + 8;
    param_2 = param_2 + -8;
    param_4 = param_4 + -8;
  }
  for (param_7 = param_7 & 7; param_7 != 0; param_7 = param_7 - 1) {
    fVar29 = *param_3;
    param_4 = param_4 + -1;
    fVar30 = *param_5;
    param_2 = param_2 + -1;
    param_3 = param_3 + 1;
    param_5 = param_5 + 1;
    *param_1 = *param_4 * *param_2 + fVar29 * fVar30;
    param_1 = param_1 + 1;
  }
  for (iVar25 = (int)param_8 >> 3; iVar25 != 0; iVar25 = iVar25 + -1) {
    pfVar1 = param_3 + 4;
    fVar29 = param_3[5];
    fVar30 = param_3[6];
    fVar31 = param_3[7];
    fVar32 = param_5[-8];
    fVar33 = param_5[-7];
    fVar34 = param_5[-6];
    fVar35 = param_2[-8];
    fVar3 = param_2[-7];
    fVar4 = param_2[-6];
    fVar5 = param_2[-4];
    fVar6 = param_2[-3];
    fVar7 = param_2[-2];
    fVar8 = param_2[-1];
    fVar9 = param_5[-4];
    fVar10 = param_5[-3];
    fVar11 = param_5[-2];
    fVar12 = param_5[-1];
    pfVar2 = param_4 + 4;
    fVar13 = param_4[5];
    fVar14 = param_4[6];
    fVar15 = param_4[7];
    fVar16 = *param_4;
    fVar17 = param_4[1];
    fVar18 = param_4[2];
    fVar19 = param_4[3];
    param_4 = param_4 + 8;
    fVar20 = *param_3;
    fVar21 = param_3[1];
    fVar22 = param_3[2];
    fVar23 = param_3[3];
    param_3 = param_3 + 8;
    param_1[4] = param_2[-5] * *pfVar2 - param_5[-5] * *pfVar1;
    param_1[5] = fVar4 * fVar13 - fVar34 * fVar29;
    param_1[6] = fVar3 * fVar14 - fVar33 * fVar30;
    param_1[7] = fVar35 * fVar15 - fVar32 * fVar31;
    *param_1 = fVar8 * fVar16 - fVar12 * fVar20;
    param_1[1] = fVar7 * fVar17 - fVar11 * fVar21;
    param_1[2] = fVar6 * fVar18 - fVar10 * fVar22;
    param_1[3] = fVar5 * fVar19 - fVar9 * fVar23;
    param_1 = param_1 + 8;
    param_5 = param_5 + -8;
    param_2 = param_2 + -8;
  }
  param_8 = param_8 & 7;
  if (param_8 != 0) {
    lVar28 = (longlong)param_4 - (longlong)param_1;
    lVar26 = (longlong)param_2 - (longlong)param_5;
    lVar27 = (longlong)param_3 - (longlong)param_1;
    do {
      param_5 = param_5 + -1;
      *param_1 = *(float *)(lVar28 + (longlong)param_1) * *(float *)(lVar26 + (longlong)param_5) -
                 *(float *)(lVar27 + (longlong)param_1) * *param_5;
      param_1 = param_1 + 1;
      param_8 = param_8 - 1;
    } while (param_8 != 0);
  }
  uVar24 = DAT_180b28980;
  for (iVar25 = (int)param_9 >> 3; DAT_180b28980 = uVar24, iVar25 != 0; iVar25 = iVar25 + -1) {
    fVar32 = (float)((uint)param_5[-5] ^ _DAT_180a62800);
    fVar33 = (float)((uint)param_5[-6] ^ _UNK_180a62804);
    fVar34 = (float)((uint)param_5[-7] ^ _UNK_180a62808);
    fVar35 = (float)((uint)param_5[-8] ^ _UNK_180a6280c);
    fVar29 = (float)((uint)param_5[-2] ^ _UNK_180a62804);
    fVar30 = (float)((uint)param_5[-3] ^ _UNK_180a62808);
    fVar31 = (float)((uint)param_5[-4] ^ _UNK_180a6280c);
    *param_1 = (float)((uint)param_5[-1] ^ _DAT_180a62800);
    param_1[1] = fVar29;
    param_1[2] = fVar30;
    param_1[3] = fVar31;
    param_1[4] = fVar32;
    param_1[5] = fVar33;
    param_1[6] = fVar34;
    param_1[7] = fVar35;
    param_1 = param_1 + 8;
    param_5 = param_5 + -8;
    uVar24 = DAT_180b28980;
  }
  for (param_9 = param_9 & 7; param_9 != 0; param_9 = param_9 - 1) {
    pfVar1 = param_5 + -1;
    param_5 = param_5 + -1;
    *param_1 = (float)((uint)*pfVar1 ^ uVar24);
    param_1 = param_1 + 1;
  }
  return;
}




/* FUN_180908860 @ 0x180908860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180908860(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7,uint param_8,uint param_9,uint param_10,
                  uint param_11)

{
  uint *puVar1;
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  longlong lVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  for (iVar22 = (int)param_8 >> 2; iVar22 != 0; iVar22 = iVar22 + -1) {
    fVar26 = param_4[-4];
    fVar27 = param_4[-3];
    fVar28 = param_4[-2];
    pfVar23 = param_4 + -1;
    param_4 = param_4 + -4;
    fVar29 = param_5[-4];
    fVar30 = param_5[-3];
    fVar31 = param_5[-2];
    fVar32 = param_5[-1];
    *param_1 = *pfVar23;
    param_1[1] = fVar32;
    param_1[2] = fVar28;
    param_1[3] = fVar31;
    param_1[4] = fVar27;
    param_1[5] = fVar30;
    param_1[6] = fVar26;
    param_1[7] = fVar29;
    param_1 = param_1 + 8;
    param_5 = param_5 + -4;
  }
  for (param_8 = param_8 & 3; param_8 != 0; param_8 = param_8 - 1) {
    pfVar23 = param_4 + -1;
    param_4 = param_4 + -1;
    param_5 = param_5 + -1;
    *param_1 = *pfVar23;
    param_1[1] = *param_5;
    param_1 = param_1 + 2;
  }
  for (iVar22 = (int)param_9 >> 2; iVar22 != 0; iVar22 = iVar22 + -1) {
    fVar26 = *param_3;
    fVar27 = param_3[1];
    fVar28 = param_3[2];
    fVar29 = param_3[3];
    fVar30 = *param_6;
    fVar31 = param_6[1];
    fVar32 = param_6[2];
    fVar2 = param_6[3];
    param_3 = param_3 + 4;
    param_6 = param_6 + 4;
    fVar3 = param_4[-4];
    fVar4 = param_4[-3];
    fVar5 = param_4[-2];
    fVar6 = param_2[-4];
    fVar7 = param_2[-3];
    fVar8 = param_2[-2];
    fVar9 = param_2[-1];
    fVar10 = param_5[-4];
    fVar11 = param_5[-3];
    fVar12 = param_5[-2];
    fVar13 = param_5[-1];
    fVar14 = *param_7;
    fVar15 = param_7[1];
    fVar16 = param_7[2];
    fVar17 = param_7[3];
    param_7 = param_7 + 4;
    *param_1 = param_4[-1] * fVar9 + fVar30 * fVar26;
    param_1[1] = fVar13 * fVar9 + fVar14 * fVar26;
    param_1[2] = fVar5 * fVar8 + fVar31 * fVar27;
    param_1[3] = fVar12 * fVar8 + fVar15 * fVar27;
    param_1[4] = fVar4 * fVar7 + fVar32 * fVar28;
    param_1[5] = fVar11 * fVar7 + fVar16 * fVar28;
    param_1[6] = fVar3 * fVar6 + fVar2 * fVar29;
    param_1[7] = fVar10 * fVar6 + fVar17 * fVar29;
    param_1 = param_1 + 8;
    param_4 = param_4 + -4;
    param_5 = param_5 + -4;
    param_2 = param_2 + -4;
  }
  for (param_9 = param_9 & 3; param_9 != 0; param_9 = param_9 - 1) {
    fVar26 = *param_6;
    param_2 = param_2 + -1;
    param_4 = param_4 + -1;
    param_5 = param_5 + -1;
    param_6 = param_6 + 1;
    *param_1 = *param_2 * *param_4 + fVar26 * *param_3;
    fVar26 = *param_7;
    param_7 = param_7 + 1;
    fVar27 = *param_3;
    param_3 = param_3 + 1;
    param_1[1] = fVar26 * fVar27 + *param_5 * *param_2;
    param_1 = param_1 + 2;
  }
  for (iVar22 = (int)param_10 >> 2; iVar22 != 0; iVar22 = iVar22 + -1) {
    fVar26 = *param_3;
    fVar27 = param_3[1];
    fVar28 = param_3[2];
    fVar29 = param_3[3];
    fVar30 = *param_4;
    fVar31 = param_4[1];
    fVar32 = param_4[2];
    fVar2 = param_4[3];
    param_3 = param_3 + 4;
    param_4 = param_4 + 4;
    fVar3 = param_2[-4];
    fVar4 = param_2[-3];
    fVar5 = param_2[-2];
    fVar6 = param_2[-1];
    fVar7 = param_6[-4];
    fVar8 = param_6[-3];
    fVar9 = param_6[-2];
    fVar10 = param_7[-4];
    fVar11 = param_7[-3];
    fVar12 = param_7[-2];
    fVar13 = param_7[-1];
    fVar14 = *param_5;
    fVar15 = param_5[1];
    fVar16 = param_5[2];
    fVar17 = param_5[3];
    param_5 = param_5 + 4;
    *param_1 = fVar6 * fVar30 - param_6[-1] * fVar26;
    param_1[1] = fVar14 * fVar6 - fVar13 * fVar26;
    param_1[2] = fVar5 * fVar31 - fVar9 * fVar27;
    param_1[3] = fVar15 * fVar5 - fVar12 * fVar27;
    param_1[4] = fVar4 * fVar32 - fVar8 * fVar28;
    param_1[5] = fVar16 * fVar4 - fVar11 * fVar28;
    param_1[6] = fVar3 * fVar2 - fVar7 * fVar29;
    param_1[7] = fVar17 * fVar3 - fVar10 * fVar29;
    param_1 = param_1 + 8;
    param_7 = param_7 + -4;
    param_6 = param_6 + -4;
    param_2 = param_2 + -4;
  }
  param_10 = param_10 & 3;
  if (param_10 != 0) {
    lVar24 = (longlong)param_4 - (longlong)param_3;
    lVar25 = (longlong)param_5 - (longlong)param_3;
    do {
      pfVar23 = param_6 + -1;
      param_2 = param_2 + -1;
      param_6 = param_6 + -1;
      param_7 = param_7 + -1;
      *param_1 = *(float *)(lVar24 + (longlong)param_3) * *param_2 - *pfVar23 * *param_3;
      pfVar23 = (float *)(lVar25 + (longlong)param_3);
      fVar26 = *param_3;
      param_3 = param_3 + 1;
      param_1[1] = *pfVar23 * *param_2 - *param_7 * fVar26;
      param_1 = param_1 + 2;
      param_10 = param_10 - 1;
    } while (param_10 != 0);
  }
  uVar21 = DAT_180b28980;
  for (iVar22 = (int)param_11 >> 2; DAT_180b28980 = uVar21, iVar22 != 0; iVar22 = iVar22 + -1) {
    pfVar23 = param_6 + -4;
    pfVar18 = param_6 + -3;
    pfVar19 = param_6 + -2;
    pfVar20 = param_6 + -1;
    param_6 = param_6 + -4;
    fVar30 = (float)((uint)*pfVar19 ^ _UNK_180a62804);
    fVar31 = (float)((uint)*pfVar18 ^ _UNK_180a62808);
    fVar32 = (float)((uint)*pfVar23 ^ _UNK_180a6280c);
    fVar26 = (float)((uint)param_7[-1] ^ _DAT_180a62800);
    fVar27 = (float)((uint)param_7[-2] ^ _UNK_180a62804);
    fVar28 = (float)((uint)param_7[-3] ^ _UNK_180a62808);
    fVar29 = (float)((uint)param_7[-4] ^ _UNK_180a6280c);
    *param_1 = (float)((uint)*pfVar20 ^ _DAT_180a62800);
    param_1[1] = fVar26;
    param_1[2] = fVar30;
    param_1[3] = fVar27;
    param_1[4] = fVar31;
    param_1[5] = fVar28;
    param_1[6] = fVar32;
    param_1[7] = fVar29;
    param_1 = param_1 + 8;
    param_7 = param_7 + -4;
    uVar21 = DAT_180b28980;
  }
  param_11 = param_11 & 3;
  if (param_11 != 0) {
    pfVar23 = param_7;
    do {
      puVar1 = (uint *)((longlong)param_6 + (-4 - (longlong)param_7) + (longlong)pfVar23);
      pfVar23 = pfVar23 + -1;
      *param_1 = (float)(*puVar1 ^ uVar21);
      param_1[1] = (float)((uint)*pfVar23 ^ uVar21);
      param_11 = param_11 - 1;
      param_1 = param_1 + 2;
    } while (param_11 != 0);
  }
  return;
}




/* FUN_180908b60 @ 0x180908b60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180908b60(longlong param_1,float *param_2,longlong param_3,undefined1 (*param_4) [32],
                  int param_5,int param_6,uint param_7,uint param_8,uint param_9,uint param_10,
                  uint param_11)

{
  undefined1 (*pauVar1) [32];
  float *pfVar2;
  undefined1 auVar3 [32];
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [32];
  float *pfVar17;
  int iVar18;
  uint *puVar19;
  undefined1 (*pauVar20) [32];
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  float *pfVar28;
  longlong lVar29;
  float *pfVar30;
  undefined1 (*pauVar31) [32];
  int iVar32;
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  int local_9c;
  
  uVar22 = (ulonglong)(int)param_7;
  pfVar17 = (float *)(*(longlong *)(param_1 + 0x10) + (longlong)param_5 * 4);
  pfVar30 = (float *)(*(longlong *)(param_1 + 8) + (longlong)param_6 * 4);
  if (param_7 == 1) {
    FUN_180909490(param_2,param_3,param_4,pfVar17,pfVar30,param_8,param_9,param_10,param_11);
  }
  else if (param_7 == 2) {
    FUN_180909660(param_2,param_3,param_4,pfVar17,pfVar17 + 0x200,pfVar30,pfVar30 + 0x400,param_8,
                  param_9,param_10,param_11);
  }
  else if (((uVar22 & 3) == 0) && ((((byte)pfVar30 | (byte)pfVar17) & 0x1f) == 0)) {
    iVar32 = (int)param_7 >> 2;
    iVar18 = (int)param_8 >> 3;
    uVar23 = uVar22;
    if (iVar18 != 0) {
      pfVar28 = pfVar17;
      do {
        pfVar17 = pfVar28 + -8;
        if (iVar32 != 0) {
          pauVar16 = (undefined1 (*) [32])(pfVar28 + 0x3f8);
          pauVar15 = (undefined1 (*) [16])(param_2 + uVar22 * 3);
          uVar23 = uVar22;
          iVar24 = iVar32;
          do {
            pauVar20 = pauVar16 + -0x80;
            pauVar31 = pauVar16 + -0x40;
            auVar3 = *pauVar16;
            pauVar1 = pauVar16 + 0x40;
            pauVar16 = pauVar16 + 0x100;
            auVar37 = vshufps_avx(*pauVar20,*pauVar31,0x44);
            auVar33 = vshufps_avx(*pauVar20,*pauVar31,0xee);
            auVar34 = vshufps_avx(auVar3,*pauVar1,0x44);
            auVar35 = vshufps_avx(auVar37,auVar34,0x88);
            auVar3 = vshufps_avx(auVar3,*pauVar1,0xee);
            auVar36 = vshufps_avx(auVar33,auVar3,0xdd);
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -0xc) = auVar36._16_16_;
            auVar3 = vshufps_avx(auVar33,auVar3,0x88);
            *(undefined1 (*) [16])(param_2 + uVar23) = auVar3._16_16_;
            auVar37 = vshufps_avx(auVar37,auVar34,0xdd);
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -4) = auVar37._16_16_;
            *pauVar15 = auVar35._16_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 4) = auVar36._0_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 2 * 4) = auVar3._0_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 3 * 4) = auVar37._0_16_;
            pauVar15[uVar22] = auVar35._0_16_;
            iVar24 = iVar24 + -1;
            pauVar15 = pauVar15 + 1;
            uVar23 = uVar23 + 4;
          } while (iVar24 != 0);
        }
        param_2 = param_2 + (int)(param_7 * 8);
        iVar18 = iVar18 + -1;
        pfVar28 = pfVar17;
      } while (iVar18 != 0);
      uVar23 = (ulonglong)param_7;
    }
    param_8 = param_8 & 7;
    uVar21 = (uint)uVar23;
    local_9c = iVar32;
    if (param_8 != 0) {
      do {
        pfVar17 = pfVar17 + -1;
        uVar27 = uVar23 & 0xffffffff;
        pfVar28 = pfVar17;
        uVar25 = uVar21;
        while (uVar25 != 0) {
          fVar4 = *pfVar28;
          pfVar28 = pfVar28 + 0x200;
          *param_2 = fVar4;
          param_2 = param_2 + 1;
          uVar25 = (int)uVar27 - 1;
          uVar27 = (ulonglong)uVar25;
        }
        param_8 = param_8 - 1;
      } while (param_8 != 0);
      local_9c = (int)uVar21 >> 2;
    }
    auVar3 = _DAT_180a62860;
    iVar18 = (int)param_9 >> 3;
    if (iVar18 != 0) {
      pauVar16 = (undefined1 (*) [32])(pfVar30 + 0x800);
      pfVar28 = pfVar17;
      do {
        fVar4 = *(float *)(param_3 + -0x20);
        fVar8 = *(float *)(param_3 + -0x1c);
        fVar9 = *(float *)(param_3 + -0x18);
        fVar10 = *(float *)(param_3 + -0x14);
        fVar11 = *(float *)(param_3 + -0x10);
        fVar12 = *(float *)(param_3 + -0xc);
        fVar13 = *(float *)(param_3 + -8);
        fVar14 = *(float *)(param_3 + -4);
        auVar37 = *param_4;
        param_3 = param_3 + -0x20;
        pfVar17 = pfVar28 + -8;
        if (local_9c != 0) {
          pauVar15 = (undefined1 (*) [16])(param_2 + uVar22 * 2);
          pfVar28 = pfVar28 + 0x3f8;
          pauVar20 = pauVar16;
          iVar24 = local_9c;
          do {
            auVar33._0_4_ = fVar4 * pfVar28[-0x400];
            auVar33._4_4_ = fVar8 * pfVar28[-0x3ff];
            auVar33._8_4_ = fVar9 * pfVar28[-0x3fe];
            auVar33._12_4_ = fVar10 * pfVar28[-0x3fd];
            auVar33._16_4_ = fVar11 * pfVar28[-0x3fc];
            auVar33._20_4_ = fVar12 * pfVar28[-0x3fb];
            auVar33._24_4_ = fVar13 * pfVar28[-0x3fa];
            auVar33._28_4_ = fVar14 * pfVar28[-0x3f9];
            auVar33 = vpermps_avx2(auVar3,auVar33);
            auVar5 = vfmadd231ps_fma(auVar33,auVar37,pauVar20[-0x100]);
            auVar34._0_4_ = fVar4 * pfVar28[-0x200];
            auVar34._4_4_ = fVar8 * pfVar28[-0x1ff];
            auVar34._8_4_ = fVar9 * pfVar28[-0x1fe];
            auVar34._12_4_ = fVar10 * pfVar28[-0x1fd];
            auVar34._16_4_ = fVar11 * pfVar28[-0x1fc];
            auVar34._20_4_ = fVar12 * pfVar28[-0x1fb];
            auVar34._24_4_ = fVar13 * pfVar28[-0x1fa];
            auVar34._28_4_ = fVar14 * pfVar28[-0x1f9];
            auVar33 = vpermps_avx2(auVar3,auVar34);
            auVar6 = vfmadd231ps_fma(auVar33,auVar37,pauVar20[-0x80]);
            auVar35._0_4_ = fVar4 * *pfVar28;
            auVar35._4_4_ = fVar8 * pfVar28[1];
            auVar35._8_4_ = fVar9 * pfVar28[2];
            auVar35._12_4_ = fVar10 * pfVar28[3];
            auVar35._16_4_ = fVar11 * pfVar28[4];
            auVar35._20_4_ = fVar12 * pfVar28[5];
            auVar35._24_4_ = fVar13 * pfVar28[6];
            auVar35._28_4_ = fVar14 * pfVar28[7];
            auVar33 = vshufps_avx(ZEXT1632(auVar5),ZEXT1632(auVar6),0x44);
            auVar34 = vpermps_avx2(auVar3,auVar35);
            auVar7 = vfmadd231ps_fma(auVar34,auVar37,*pauVar20);
            auVar36._0_4_ = fVar4 * pfVar28[0x200];
            auVar36._4_4_ = fVar8 * pfVar28[0x201];
            auVar36._8_4_ = fVar9 * pfVar28[0x202];
            auVar36._12_4_ = fVar10 * pfVar28[0x203];
            auVar36._16_4_ = fVar11 * pfVar28[0x204];
            auVar36._20_4_ = fVar12 * pfVar28[0x205];
            auVar36._24_4_ = fVar13 * pfVar28[0x206];
            auVar36._28_4_ = fVar14 * pfVar28[0x207];
            auVar34 = vshufps_avx(ZEXT1632(auVar5),ZEXT1632(auVar6),0xee);
            auVar35 = vpermps_avx2(auVar3,auVar36);
            auVar5 = vfmadd231ps_fma(auVar35,auVar37,pauVar20[0x80]);
            auVar35 = vshufps_avx(ZEXT1632(auVar7),ZEXT1632(auVar5),0x44);
            auVar36 = vshufps_avx(auVar33,auVar35,0x88);
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -8) = auVar36._0_16_;
            auVar38 = vshufps_avx(ZEXT1632(auVar7),ZEXT1632(auVar5),0xee);
            auVar33 = vshufps_avx(auVar33,auVar35,0xdd);
            auVar35 = vshufps_avx(auVar34,auVar38,0x88);
            pfVar28 = pfVar28 + 0x800;
            auVar34 = vshufps_avx(auVar34,auVar38,0xdd);
            pauVar20 = pauVar20 + 0x200;
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -4) = auVar33._0_16_;
            *pauVar15 = auVar35._0_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 4) = auVar34._0_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 2 * 4) = auVar36._16_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 3 * 4) = auVar33._16_16_;
            pauVar15[uVar22] = auVar35._16_16_;
            *(undefined1 (*) [16])(uVar22 * 0x14 + (longlong)pauVar15) = auVar34._16_16_;
            pauVar15 = pauVar15 + 1;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
        }
        param_2 = param_2 + (int)(uVar21 * 8);
        pauVar16 = pauVar16 + 1;
        pfVar30 = pfVar30 + 8;
        param_4 = param_4 + 1;
        iVar18 = iVar18 + -1;
        pfVar28 = pfVar17;
      } while (iVar18 != 0);
      uVar23 = (ulonglong)param_7;
      local_9c = iVar32;
    }
    param_9 = param_9 & 7;
    uVar21 = (uint)uVar23;
    if (param_9 != 0) {
      do {
        fVar4 = *(float *)(param_3 + -4);
        uVar25 = *(uint *)*param_4;
        param_3 = param_3 + -4;
        pfVar17 = pfVar17 + -1;
        uVar27 = uVar23 & 0xffffffff;
        pfVar2 = pfVar17;
        pfVar28 = pfVar30;
        uVar26 = uVar21;
        while (uVar26 != 0) {
          auVar5 = vfmadd231ss_fma(ZEXT416((uint)(fVar4 * *pfVar2)),ZEXT416(uVar25),
                                   ZEXT416((uint)*pfVar28));
          *param_2 = auVar5._0_4_;
          param_2 = param_2 + 1;
          pfVar28 = pfVar28 + 0x400;
          pfVar2 = pfVar2 + 0x200;
          uVar26 = (int)uVar27 - 1;
          uVar27 = (ulonglong)uVar26;
        }
        pfVar30 = pfVar30 + 1;
        param_4 = (undefined1 (*) [32])(*param_4 + 4);
        param_9 = param_9 - 1;
      } while (param_9 != 0);
      local_9c = (int)uVar21 >> 2;
    }
    iVar18 = (int)param_10 >> 3;
    if (iVar18 != 0) {
      pauVar16 = (undefined1 (*) [32])(pfVar17 + 0x400);
      pfVar28 = pfVar30;
      do {
        auVar37 = vpermps_avx2(auVar3,*(undefined1 (*) [32])(param_3 + -0x20));
        fVar4 = *(float *)*param_4;
        fVar8 = *(float *)(*param_4 + 4);
        fVar9 = *(float *)(*param_4 + 8);
        fVar10 = *(float *)(*param_4 + 0xc);
        fVar11 = *(float *)(*param_4 + 0x10);
        fVar12 = *(float *)(*param_4 + 0x14);
        fVar13 = *(float *)(*param_4 + 0x18);
        fVar14 = *(float *)(*param_4 + 0x1c);
        param_3 = param_3 + -0x20;
        pfVar30 = pfVar28 + -8;
        if (local_9c != 0) {
          pauVar20 = (undefined1 (*) [32])(pfVar28 + 0x7f8);
          pauVar15 = (undefined1 (*) [16])(param_2 + uVar22 * 2);
          pauVar31 = pauVar16;
          iVar24 = local_9c;
          do {
            auVar33 = vpermps_avx2(auVar3,pauVar20[-0x100]);
            auVar44._0_4_ = auVar33._0_4_ * fVar4;
            auVar44._4_4_ = auVar33._4_4_ * fVar8;
            auVar44._8_4_ = auVar33._8_4_ * fVar9;
            auVar44._12_4_ = auVar33._12_4_ * fVar10;
            auVar44._16_4_ = auVar33._16_4_ * fVar11;
            auVar44._20_4_ = auVar33._20_4_ * fVar12;
            auVar44._24_4_ = auVar33._24_4_ * fVar13;
            auVar44._28_4_ = auVar33._28_4_ * fVar14;
            auVar5 = vfmsub231ps_fma(auVar44,auVar37,pauVar31[-0x80]);
            auVar33 = vpermps_avx2(auVar3,pauVar20[-0x80]);
            auVar40._0_4_ = auVar33._0_4_ * fVar4;
            auVar40._4_4_ = auVar33._4_4_ * fVar8;
            auVar40._8_4_ = auVar33._8_4_ * fVar9;
            auVar40._12_4_ = auVar33._12_4_ * fVar10;
            auVar40._16_4_ = auVar33._16_4_ * fVar11;
            auVar40._20_4_ = auVar33._20_4_ * fVar12;
            auVar40._24_4_ = auVar33._24_4_ * fVar13;
            auVar40._28_4_ = auVar33._28_4_ * fVar14;
            auVar6 = vfmsub231ps_fma(auVar40,auVar37,pauVar31[-0x40]);
            auVar34 = vpermps_avx2(auVar3,*pauVar20);
            auVar33 = vshufps_avx(ZEXT1632(auVar5),ZEXT1632(auVar6),0x44);
            auVar42._0_4_ = auVar34._0_4_ * fVar4;
            auVar42._4_4_ = auVar34._4_4_ * fVar8;
            auVar42._8_4_ = auVar34._8_4_ * fVar9;
            auVar42._12_4_ = auVar34._12_4_ * fVar10;
            auVar42._16_4_ = auVar34._16_4_ * fVar11;
            auVar42._20_4_ = auVar34._20_4_ * fVar12;
            auVar42._24_4_ = auVar34._24_4_ * fVar13;
            auVar42._28_4_ = auVar34._28_4_ * fVar14;
            auVar7 = vfmsub231ps_fma(auVar42,auVar37,*pauVar31);
            auVar35 = vpermps_avx2(auVar3,pauVar20[0x80]);
            auVar34 = vshufps_avx(ZEXT1632(auVar5),ZEXT1632(auVar6),0xee);
            auVar38._0_4_ = auVar35._0_4_ * fVar4;
            auVar38._4_4_ = auVar35._4_4_ * fVar8;
            auVar38._8_4_ = auVar35._8_4_ * fVar9;
            auVar38._12_4_ = auVar35._12_4_ * fVar10;
            auVar38._16_4_ = auVar35._16_4_ * fVar11;
            auVar38._20_4_ = auVar35._20_4_ * fVar12;
            auVar38._24_4_ = auVar35._24_4_ * fVar13;
            auVar38._28_4_ = auVar35._28_4_ * fVar14;
            auVar5 = vfmsub231ps_fma(auVar38,auVar37,pauVar31[0x40]);
            auVar35 = vshufps_avx(ZEXT1632(auVar7),ZEXT1632(auVar5),0x44);
            auVar36 = vshufps_avx(auVar33,auVar35,0x88);
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -8) = auVar36._0_16_;
            auVar38 = vshufps_avx(ZEXT1632(auVar7),ZEXT1632(auVar5),0xee);
            auVar33 = vshufps_avx(auVar33,auVar35,0xdd);
            auVar35 = vshufps_avx(auVar34,auVar38,0x88);
            pauVar31 = pauVar31 + 0x100;
            auVar34 = vshufps_avx(auVar34,auVar38,0xdd);
            pauVar20 = pauVar20 + 0x200;
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -4) = auVar33._0_16_;
            *pauVar15 = auVar35._0_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 4) = auVar34._0_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 2 * 4) = auVar36._16_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 3 * 4) = auVar33._16_16_;
            pauVar15[uVar22] = auVar35._16_16_;
            *(undefined1 (*) [16])(uVar22 * 0x14 + (longlong)pauVar15) = auVar34._16_16_;
            pauVar15 = pauVar15 + 1;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
        }
        param_2 = param_2 + (int)(uVar21 * 8);
        pauVar16 = pauVar16 + 1;
        pfVar17 = pfVar17 + 8;
        param_4 = param_4 + 1;
        iVar18 = iVar18 + -1;
        pfVar28 = pfVar30;
      } while (iVar18 != 0);
      uVar23 = (ulonglong)param_7;
      local_9c = iVar32;
    }
    param_10 = param_10 & 7;
    uVar21 = (uint)uVar23;
    if (param_10 != 0) {
      param_3 = param_3 - (longlong)pfVar30;
      lVar29 = (longlong)pfVar17 - (longlong)param_4;
      do {
        uVar25 = *(uint *)(param_3 + -4 + (longlong)pfVar30);
        fVar4 = *(float *)*param_4;
        pfVar30 = pfVar30 + -1;
        uVar27 = uVar23 & 0xffffffff;
        if (uVar21 != 0) {
          puVar19 = (uint *)(lVar29 + (longlong)param_4);
          pfVar17 = pfVar30;
          do {
            auVar5 = vfmsub231ss_fma(ZEXT416((uint)(fVar4 * *pfVar17)),ZEXT416(uVar25),
                                     ZEXT416(*puVar19));
            *param_2 = auVar5._0_4_;
            param_2 = param_2 + 1;
            puVar19 = puVar19 + 0x200;
            pfVar17 = pfVar17 + 0x400;
            uVar26 = (int)uVar27 - 1;
            uVar27 = (ulonglong)uVar26;
          } while (uVar26 != 0);
        }
        param_4 = (undefined1 (*) [32])(*param_4 + 4);
        param_10 = param_10 - 1;
      } while (param_10 != 0);
      local_9c = (int)uVar21 >> 2;
    }
    fVar14 = _UNK_180a6289c;
    fVar13 = _UNK_180a62898;
    fVar12 = _UNK_180a62894;
    fVar11 = _UNK_180a62890;
    fVar10 = _UNK_180a6288c;
    fVar9 = _UNK_180a62888;
    fVar8 = _UNK_180a62884;
    fVar4 = _DAT_180a62880;
    iVar18 = (int)param_11 >> 3;
    if (iVar18 != 0) {
      pfVar17 = pfVar30;
      do {
        pfVar30 = pfVar17 + -8;
        if (local_9c != 0) {
          pauVar15 = (undefined1 (*) [16])(param_2 + uVar22 * 2);
          pfVar17 = pfVar17 + 0x7f8;
          iVar32 = local_9c;
          do {
            auVar37._0_4_ = fVar4 * pfVar17[-0x400];
            auVar37._4_4_ = fVar8 * pfVar17[-0x3ff];
            auVar37._8_4_ = fVar9 * pfVar17[-0x3fe];
            auVar37._12_4_ = fVar10 * pfVar17[-0x3fd];
            auVar37._16_4_ = fVar11 * pfVar17[-0x3fc];
            auVar37._20_4_ = fVar12 * pfVar17[-0x3fb];
            auVar37._24_4_ = fVar13 * pfVar17[-0x3fa];
            auVar37._28_4_ = fVar14 * pfVar17[-0x3f9];
            auVar41._0_4_ = fVar4 * *pfVar17;
            auVar41._4_4_ = fVar8 * pfVar17[1];
            auVar41._8_4_ = fVar9 * pfVar17[2];
            auVar41._12_4_ = fVar10 * pfVar17[3];
            auVar41._16_4_ = fVar11 * pfVar17[4];
            auVar41._20_4_ = fVar12 * pfVar17[5];
            auVar41._24_4_ = fVar13 * pfVar17[6];
            auVar41._28_4_ = fVar14 * pfVar17[7];
            auVar43._0_4_ = fVar4 * pfVar17[-0x800];
            auVar43._4_4_ = fVar8 * pfVar17[-0x7ff];
            auVar43._8_4_ = fVar9 * pfVar17[-0x7fe];
            auVar43._12_4_ = fVar10 * pfVar17[-0x7fd];
            auVar43._16_4_ = fVar11 * pfVar17[-0x7fc];
            auVar43._20_4_ = fVar12 * pfVar17[-0x7fb];
            auVar43._24_4_ = fVar13 * pfVar17[-0x7fa];
            auVar43._28_4_ = fVar14 * pfVar17[-0x7f9];
            auVar39._0_4_ = fVar4 * pfVar17[0x400];
            auVar39._4_4_ = fVar8 * pfVar17[0x401];
            auVar39._8_4_ = fVar9 * pfVar17[0x402];
            auVar39._12_4_ = fVar10 * pfVar17[0x403];
            auVar39._16_4_ = fVar11 * pfVar17[0x404];
            auVar39._20_4_ = fVar12 * pfVar17[0x405];
            auVar39._24_4_ = fVar13 * pfVar17[0x406];
            auVar39._28_4_ = fVar14 * pfVar17[0x407];
            auVar3 = vshufps_avx(auVar43,auVar37,0x44);
            auVar37 = vshufps_avx(auVar43,auVar37,0xee);
            auVar33 = vshufps_avx(auVar41,auVar39,0x44);
            auVar34 = vshufps_avx(auVar41,auVar39,0xee);
            auVar35 = vshufps_avx(auVar3,auVar33,0x88);
            auVar3 = vshufps_avx(auVar3,auVar33,0xdd);
            auVar33 = vshufps_avx(auVar37,auVar34,0xdd);
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -8) = auVar33._16_16_;
            pfVar17 = pfVar17 + 0x1000;
            auVar37 = vshufps_avx(auVar37,auVar34,0x88);
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * -4) = auVar37._16_16_;
            *pauVar15 = auVar3._16_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 4) = auVar35._16_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 2 * 4) = auVar33._0_16_;
            *(undefined1 (*) [16])((longlong)*pauVar15 + uVar22 * 3 * 4) = auVar37._0_16_;
            pauVar15[uVar22] = auVar3._0_16_;
            *(undefined1 (*) [16])((longlong)pauVar15 + uVar22 * 0x14) = auVar35._0_16_;
            pauVar15 = pauVar15 + 1;
            iVar32 = iVar32 + -1;
          } while (iVar32 != 0);
        }
        param_2 = param_2 + (int)(uVar21 * 8);
        iVar18 = iVar18 + -1;
        pfVar17 = pfVar30;
      } while (iVar18 != 0);
    }
    uVar25 = DAT_180b28980;
    for (param_11 = param_11 & 7; param_11 != 0; param_11 = param_11 - 1) {
      pfVar30 = pfVar30 + -1;
      uVar22 = uVar23 & 0xffffffff;
      pfVar17 = pfVar30;
      uVar26 = uVar21;
      while (uVar26 != 0) {
        *param_2 = (float)((uint)*pfVar17 ^ uVar25);
        param_2 = param_2 + 1;
        pfVar17 = pfVar17 + 0x400;
        uVar26 = (int)uVar22 - 1;
        uVar22 = (ulonglong)uVar26;
      }
    }
  }
  else {
    FUN_180907b20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                  param_11);
  }
  return;
}




/* FUN_180909490 @ 0x180909490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180909490(undefined1 (*param_1) [32],longlong param_2,undefined1 (*param_3) [32],
                  undefined1 (*param_4) [32],undefined1 (*param_5) [32],uint param_6,uint param_7,
                  uint param_8,uint param_9)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [32];
  uint uVar3;
  undefined1 auVar4 [32];
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  
  auVar4 = _DAT_180a62860;
  for (iVar13 = (int)param_6 >> 3; iVar13 != 0; iVar13 = iVar13 + -1) {
    auVar16 = vpermps_avx2(auVar4,param_4[-1]);
    param_4 = param_4 + -1;
    *param_1 = auVar16;
    param_1 = param_1 + 1;
  }
  for (param_6 = param_6 & 7; param_6 != 0; param_6 = param_6 - 1) {
    pauVar2 = param_4 + -1;
    param_4 = (undefined1 (*) [32])(param_4[-1] + 0x1c);
    *(undefined4 *)*param_1 = *(undefined4 *)(*pauVar2 + 0x1c);
    param_1 = (undefined1 (*) [32])(*param_1 + 4);
  }
  for (iVar13 = (int)param_7 >> 3; iVar13 != 0; iVar13 = iVar13 + -1) {
    auVar16._0_4_ = *(float *)param_4[-1] * *(float *)(param_2 + -0x20);
    auVar16._4_4_ = *(float *)(param_4[-1] + 4) * *(float *)(param_2 + -0x1c);
    auVar16._8_4_ = *(float *)(param_4[-1] + 8) * *(float *)(param_2 + -0x18);
    auVar16._12_4_ = *(float *)(param_4[-1] + 0xc) * *(float *)(param_2 + -0x14);
    auVar16._16_4_ = *(float *)(param_4[-1] + 0x10) * *(float *)(param_2 + -0x10);
    auVar16._20_4_ = *(float *)(param_4[-1] + 0x14) * *(float *)(param_2 + -0xc);
    auVar16._24_4_ = *(float *)(param_4[-1] + 0x18) * *(float *)(param_2 + -8);
    auVar16._28_4_ = *(float *)(param_4[-1] + 0x1c) * *(float *)(param_2 + -4);
    param_4 = param_4 + -1;
    param_2 = param_2 + -0x20;
    auVar16 = vpermps_avx2(auVar4,auVar16);
    auVar1 = vfmadd231ps_fma(auVar16,*param_3,*param_5);
    *param_1 = ZEXT1632(auVar1);
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    param_5 = param_5 + 1;
  }
  for (param_7 = param_7 & 7; param_7 != 0; param_7 = param_7 - 1) {
    auVar1 = vfmadd231ss_fma(ZEXT416((uint)(*(float *)*param_3 * *(float *)*param_5)),
                             ZEXT416(*(uint *)(param_2 + -4)),ZEXT416(*(uint *)(param_4[-1] + 0x1c))
                            );
    param_2 = param_2 + -4;
    param_4 = (undefined1 (*) [32])(param_4[-1] + 0x1c);
    *(int *)*param_1 = auVar1._0_4_;
    param_1 = (undefined1 (*) [32])(*param_1 + 4);
    param_3 = (undefined1 (*) [32])(*param_3 + 4);
    param_5 = (undefined1 (*) [32])(*param_5 + 4);
  }
  for (iVar13 = (int)param_8 >> 3; iVar13 != 0; iVar13 = iVar13 + -1) {
    auVar16 = vpermps_avx2(auVar4,param_5[-1]);
    auVar17._0_4_ = auVar16._0_4_ * *(float *)*param_3;
    auVar17._4_4_ = auVar16._4_4_ * *(float *)(*param_3 + 4);
    auVar17._8_4_ = auVar16._8_4_ * *(float *)(*param_3 + 8);
    auVar17._12_4_ = auVar16._12_4_ * *(float *)(*param_3 + 0xc);
    auVar17._16_4_ = auVar16._16_4_ * *(float *)(*param_3 + 0x10);
    auVar17._20_4_ = auVar16._20_4_ * *(float *)(*param_3 + 0x14);
    auVar17._24_4_ = auVar16._24_4_ * *(float *)(*param_3 + 0x18);
    auVar17._28_4_ = auVar16._28_4_ * *(float *)(*param_3 + 0x1c);
    auVar16 = vpermps_avx2(auVar4,*(undefined1 (*) [32])(param_2 + -0x20));
    auVar1 = vfmsub231ps_fma(auVar17,auVar16,*param_4);
    param_5 = param_5 + -1;
    param_2 = param_2 + -0x20;
    *param_1 = ZEXT1632(auVar1);
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  }
  param_8 = param_8 & 7;
  if (param_8 != 0) {
    lVar15 = (longlong)param_4 - (longlong)param_1;
    param_2 = param_2 - (longlong)param_5;
    lVar14 = (longlong)param_3 - (longlong)param_1;
    do {
      auVar1 = vfmsub231ss_fma(ZEXT416((uint)(*(float *)(lVar14 + (longlong)param_1) *
                                             *(float *)(param_5[-1] + 0x1c))),
                               ZEXT416(*(uint *)(param_2 + -4 + (longlong)param_5)),
                               ZEXT416(*(uint *)(lVar15 + (longlong)param_1)));
      param_5 = (undefined1 (*) [32])(param_5[-1] + 0x1c);
      *(int *)*param_1 = auVar1._0_4_;
      param_1 = (undefined1 (*) [32])(*param_1 + 4);
      param_8 = param_8 - 1;
    } while (param_8 != 0);
  }
  uVar12 = _UNK_180b28cbc;
  uVar11 = _UNK_180b28cb8;
  uVar10 = _UNK_180b28cb4;
  uVar9 = _UNK_180b28cb0;
  uVar8 = _UNK_180b28cac;
  uVar7 = _UNK_180b28ca8;
  uVar6 = _UNK_180b28ca4;
  uVar5 = _DAT_180b28ca0;
  uVar3 = DAT_180b28980;
  for (iVar13 = (int)param_9 >> 3; DAT_180b28980 = uVar3, iVar13 != 0; iVar13 = iVar13 + -1) {
    auVar16 = vpermps_avx2(auVar4,param_5[-1]);
    param_5 = param_5 + -1;
    *(uint *)*param_1 = auVar16._0_4_ ^ uVar5;
    *(uint *)(*param_1 + 4) = auVar16._4_4_ ^ uVar6;
    *(uint *)(*param_1 + 8) = auVar16._8_4_ ^ uVar7;
    *(uint *)(*param_1 + 0xc) = auVar16._12_4_ ^ uVar8;
    *(uint *)(*param_1 + 0x10) = auVar16._16_4_ ^ uVar9;
    *(uint *)(*param_1 + 0x14) = auVar16._20_4_ ^ uVar10;
    *(uint *)(*param_1 + 0x18) = auVar16._24_4_ ^ uVar11;
    *(uint *)(*param_1 + 0x1c) = auVar16._28_4_ ^ uVar12;
    param_1 = param_1 + 1;
    uVar3 = DAT_180b28980;
  }
  for (param_9 = param_9 & 7; param_9 != 0; param_9 = param_9 - 1) {
    param_5 = (undefined1 (*) [32])(param_5[-1] + 0x1c);
    *(uint *)*param_1 = *(uint *)*param_5 ^ uVar3;
    param_1 = (undefined1 (*) [32])(*param_1 + 4);
  }
  return;
}




/* FUN_180909660 @ 0x180909660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180909660(undefined1 (*param_1) [32],uint *param_2,undefined1 (*param_3) [32],
                  undefined1 (*param_4) [32],undefined1 (*param_5) [32],undefined1 (*param_6) [32],
                  undefined1 (*param_7) [32],uint param_8,uint param_9,uint param_10,uint param_11)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [32];
  uint uVar4;
  undefined1 auVar5 [32];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  
  auVar5 = _DAT_180a62860;
  for (iVar14 = (int)param_8 >> 3; iVar14 != 0; iVar14 = iVar14 + -1) {
    auVar17 = vpermps_avx2(auVar5,param_5[-1]);
    auVar20 = vpermps_avx2(auVar5,param_4[-1]);
    auVar18 = vunpcklps_avx(auVar20,auVar17);
    param_4 = param_4 + -1;
    param_5 = param_5 + -1;
    auVar17 = vunpckhps_avx(auVar20,auVar17);
    auVar20 = vperm2f128_avx(auVar18,auVar17,0x20);
    *param_1 = auVar20;
    auVar17 = vperm2f128_avx(auVar18,auVar17,0x31);
    param_1[1] = auVar17;
    param_1 = param_1 + 2;
  }
  for (param_8 = param_8 & 7; param_8 != 0; param_8 = param_8 - 1) {
    pauVar3 = param_4 + -1;
    param_4 = (undefined1 (*) [32])(param_4[-1] + 0x1c);
    param_5 = (undefined1 (*) [32])(param_5[-1] + 0x1c);
    *(undefined4 *)*param_1 = *(undefined4 *)(*pauVar3 + 0x1c);
    *(undefined4 *)(*param_1 + 4) = *(undefined4 *)*param_5;
    param_1 = (undefined1 (*) [32])(*param_1 + 8);
  }
  for (iVar14 = (int)param_9 >> 3; iVar14 != 0; iVar14 = iVar14 + -1) {
    auVar17._0_4_ = (float)param_2[-8] * *(float *)param_4[-1];
    auVar17._4_4_ = (float)param_2[-7] * *(float *)(param_4[-1] + 4);
    auVar17._8_4_ = (float)param_2[-6] * *(float *)(param_4[-1] + 8);
    auVar17._12_4_ = (float)param_2[-5] * *(float *)(param_4[-1] + 0xc);
    auVar17._16_4_ = (float)param_2[-4] * *(float *)(param_4[-1] + 0x10);
    auVar17._20_4_ = (float)param_2[-3] * *(float *)(param_4[-1] + 0x14);
    auVar17._24_4_ = (float)param_2[-2] * *(float *)(param_4[-1] + 0x18);
    auVar17._28_4_ = (float)param_2[-1] * *(float *)(param_4[-1] + 0x1c);
    auVar17 = vpermps_avx2(auVar5,auVar17);
    auVar18._0_4_ = (float)param_2[-8] * *(float *)param_5[-1];
    auVar18._4_4_ = (float)param_2[-7] * *(float *)(param_5[-1] + 4);
    auVar18._8_4_ = (float)param_2[-6] * *(float *)(param_5[-1] + 8);
    auVar18._12_4_ = (float)param_2[-5] * *(float *)(param_5[-1] + 0xc);
    auVar18._16_4_ = (float)param_2[-4] * *(float *)(param_5[-1] + 0x10);
    auVar18._20_4_ = (float)param_2[-3] * *(float *)(param_5[-1] + 0x14);
    auVar18._24_4_ = (float)param_2[-2] * *(float *)(param_5[-1] + 0x18);
    auVar18._28_4_ = (float)param_2[-1] * *(float *)(param_5[-1] + 0x1c);
    auVar1 = vfmadd231ps_fma(auVar17,*param_3,*param_6);
    param_2 = param_2 + -8;
    param_4 = param_4 + -1;
    param_5 = param_5 + -1;
    param_6 = param_6 + 1;
    auVar17 = vpermps_avx2(auVar5,auVar18);
    auVar2 = vfmadd231ps_fma(auVar17,*param_3,*param_7);
    auVar18 = vunpcklps_avx(ZEXT1632(auVar1),ZEXT1632(auVar2));
    auVar17 = vunpckhps_avx(ZEXT1632(auVar1),ZEXT1632(auVar2));
    auVar20 = vperm2f128_avx(auVar18,auVar17,0x20);
    *param_1 = auVar20;
    auVar17 = vperm2f128_avx(auVar18,auVar17,0x31);
    param_1[1] = auVar17;
    param_1 = param_1 + 2;
    param_7 = param_7 + 1;
    param_3 = param_3 + 1;
  }
  for (param_9 = param_9 & 7; param_9 != 0; param_9 = param_9 - 1) {
    auVar1 = vfmadd231ss_fma(ZEXT416((uint)(*(float *)*param_6 * *(float *)*param_3)),
                             ZEXT416(*(uint *)(param_4[-1] + 0x1c)),ZEXT416(param_2[-1]));
    *(int *)*param_1 = auVar1._0_4_;
    auVar1 = vfmadd231ss_fma(ZEXT416((uint)(*(float *)(param_5[-1] + 0x1c) * (float)param_2[-1])),
                             ZEXT416(*(uint *)*param_3),ZEXT416(*(uint *)*param_7));
    param_2 = param_2 + -1;
    param_4 = (undefined1 (*) [32])(param_4[-1] + 0x1c);
    param_5 = (undefined1 (*) [32])(param_5[-1] + 0x1c);
    param_6 = (undefined1 (*) [32])(*param_6 + 4);
    *(int *)(*param_1 + 4) = auVar1._0_4_;
    param_1 = (undefined1 (*) [32])(*param_1 + 8);
    param_7 = (undefined1 (*) [32])(*param_7 + 4);
    param_3 = (undefined1 (*) [32])(*param_3 + 4);
  }
  for (iVar14 = (int)param_10 >> 3; iVar14 != 0; iVar14 = iVar14 + -1) {
    auVar17 = vpermps_avx2(auVar5,*(undefined1 (*) [32])(param_2 + -8));
    auVar18 = vpermps_avx2(auVar5,param_6[-1]);
    auVar21._0_4_ = auVar18._0_4_ * *(float *)*param_3;
    auVar21._4_4_ = auVar18._4_4_ * *(float *)(*param_3 + 4);
    auVar21._8_4_ = auVar18._8_4_ * *(float *)(*param_3 + 8);
    auVar21._12_4_ = auVar18._12_4_ * *(float *)(*param_3 + 0xc);
    auVar21._16_4_ = auVar18._16_4_ * *(float *)(*param_3 + 0x10);
    auVar21._20_4_ = auVar18._20_4_ * *(float *)(*param_3 + 0x14);
    auVar21._24_4_ = auVar18._24_4_ * *(float *)(*param_3 + 0x18);
    auVar21._28_4_ = auVar18._28_4_ * *(float *)(*param_3 + 0x1c);
    auVar1 = vfmsub231ps_fma(auVar21,auVar17,*param_4);
    auVar18 = vpermps_avx2(auVar5,param_7[-1]);
    auVar20._0_4_ = auVar18._0_4_ * *(float *)*param_3;
    auVar20._4_4_ = auVar18._4_4_ * *(float *)(*param_3 + 4);
    auVar20._8_4_ = auVar18._8_4_ * *(float *)(*param_3 + 8);
    auVar20._12_4_ = auVar18._12_4_ * *(float *)(*param_3 + 0xc);
    auVar20._16_4_ = auVar18._16_4_ * *(float *)(*param_3 + 0x10);
    auVar20._20_4_ = auVar18._20_4_ * *(float *)(*param_3 + 0x14);
    auVar20._24_4_ = auVar18._24_4_ * *(float *)(*param_3 + 0x18);
    auVar20._28_4_ = auVar18._28_4_ * *(float *)(*param_3 + 0x1c);
    auVar2 = vfmsub231ps_fma(auVar20,auVar17,*param_5);
    auVar18 = vunpcklps_avx(ZEXT1632(auVar1),ZEXT1632(auVar2));
    param_6 = param_6 + -1;
    param_7 = param_7 + -1;
    param_2 = param_2 + -8;
    param_4 = param_4 + 1;
    auVar17 = vunpckhps_avx(ZEXT1632(auVar1),ZEXT1632(auVar2));
    auVar20 = vperm2f128_avx(auVar18,auVar17,0x20);
    *param_1 = auVar20;
    auVar17 = vperm2f128_avx(auVar18,auVar17,0x31);
    param_1[1] = auVar17;
    param_1 = param_1 + 2;
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
  }
  param_10 = param_10 & 7;
  if (param_10 != 0) {
    lVar16 = (longlong)param_4 - (longlong)param_3;
    lVar15 = (longlong)param_5 - (longlong)param_3;
    do {
      pauVar3 = param_6 + -1;
      param_6 = (undefined1 (*) [32])(param_6[-1] + 0x1c);
      param_2 = param_2 + -1;
      auVar1 = vfmsub231ss_fma(ZEXT416((uint)(*(float *)(*pauVar3 + 0x1c) * *(float *)*param_3)),
                               ZEXT416(*(uint *)(lVar16 + (longlong)param_3)),ZEXT416(*param_2));
      *(int *)*param_1 = auVar1._0_4_;
      auVar1 = vfmsub231ss_fma(ZEXT416((uint)(*(float *)(param_7[-1] + 0x1c) * *(float *)*param_3)),
                               ZEXT416(*param_2),ZEXT416(*(uint *)(lVar15 + (longlong)param_3)));
      param_7 = (undefined1 (*) [32])(param_7[-1] + 0x1c);
      param_3 = (undefined1 (*) [32])(*param_3 + 4);
      *(int *)(*param_1 + 4) = auVar1._0_4_;
      param_1 = (undefined1 (*) [32])(*param_1 + 8);
      param_10 = param_10 - 1;
    } while (param_10 != 0);
  }
  fVar13 = _UNK_180a6289c;
  fVar12 = _UNK_180a62898;
  fVar11 = _UNK_180a62894;
  fVar10 = _UNK_180a62890;
  fVar9 = _UNK_180a6288c;
  fVar8 = _UNK_180a62888;
  fVar7 = _UNK_180a62884;
  fVar6 = _DAT_180a62880;
  uVar4 = DAT_180b28980;
  for (iVar14 = (int)param_11 >> 3; DAT_180b28980 = uVar4, iVar14 != 0; iVar14 = iVar14 + -1) {
    auVar17 = vpermps_avx2(auVar5,param_6[-1]);
    auVar18 = vpermps_avx2(auVar5,param_7[-1]);
    auVar22._0_4_ = auVar17._0_4_ * fVar6;
    auVar22._4_4_ = auVar17._4_4_ * fVar7;
    auVar22._8_4_ = auVar17._8_4_ * fVar8;
    auVar22._12_4_ = auVar17._12_4_ * fVar9;
    auVar22._16_4_ = auVar17._16_4_ * fVar10;
    auVar22._20_4_ = auVar17._20_4_ * fVar11;
    auVar22._24_4_ = auVar17._24_4_ * fVar12;
    auVar22._28_4_ = auVar17._28_4_ * fVar13;
    auVar19._0_4_ = auVar18._0_4_ * fVar6;
    auVar19._4_4_ = auVar18._4_4_ * fVar7;
    auVar19._8_4_ = auVar18._8_4_ * fVar8;
    auVar19._12_4_ = auVar18._12_4_ * fVar9;
    auVar19._16_4_ = auVar18._16_4_ * fVar10;
    auVar19._20_4_ = auVar18._20_4_ * fVar11;
    auVar19._24_4_ = auVar18._24_4_ * fVar12;
    auVar19._28_4_ = auVar18._28_4_ * fVar13;
    param_6 = param_6 + -1;
    param_7 = param_7 + -1;
    auVar18 = vunpcklps_avx(auVar22,auVar19);
    auVar17 = vunpckhps_avx(auVar22,auVar19);
    auVar20 = vperm2f128_avx(auVar18,auVar17,0x20);
    *param_1 = auVar20;
    auVar17 = vperm2f128_avx(auVar18,auVar17,0x31);
    param_1[1] = auVar17;
    param_1 = param_1 + 2;
    uVar4 = DAT_180b28980;
  }
  param_11 = param_11 & 7;
  if (param_11 != 0) {
    lVar15 = (longlong)param_6 - (longlong)param_7;
    do {
      param_7 = (undefined1 (*) [32])(param_7[-1] + 0x1c);
      *(uint *)*param_1 = *(uint *)(lVar15 + (longlong)param_7) ^ uVar4;
      *(uint *)(*param_1 + 4) = *(uint *)*param_7 ^ uVar4;
      param_11 = param_11 - 1;
      param_1 = (undefined1 (*) [32])(*param_1 + 8);
    } while (param_11 != 0);
  }
  return;
}




/* FUN_180909970 @ 0x180909970 */

void FUN_180909970(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 + param_1[1];
  if (param_1[6] - ((int)(uVar2 + 7) >> 3) < *param_1) {
    param_1[4] = 0;
    param_1[5] = 0;
    *param_1 = param_1[6];
    param_1[1] = 1;
    return;
  }
  iVar1 = (int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3;
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + (longlong)iVar1;
  *param_1 = iVar1 + *param_1;
  param_1[1] = uVar2 & 7;
  return;
}




/* FUN_1809099d0 @ 0x1809099d0 */

int FUN_1809099d0(int *param_1)

{
  return ((int)(param_1[1] + 7 + (param_1[1] + 7 >> 0x1f & 7U)) >> 3) + *param_1;
}




/* FUN_1809099f0 @ 0x1809099f0 */

uint FUN_1809099f0(int *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  if (0x20 < param_2) {
    return 0xffffffff;
  }
  iVar1 = param_1[1];
  iVar4 = param_2 + iVar1;
  if (param_1[6] + -4 <= *param_1) {
    if (param_1[6] - (iVar4 + 7 >> 3) < *param_1) {
      return 0xffffffff;
    }
    if (iVar4 == 0) {
      return 0;
    }
  }
  pbVar2 = *(byte **)(param_1 + 4);
  bVar3 = (byte)iVar1;
  uVar5 = (uint)(*pbVar2 >> (bVar3 & 0x1f));
  if ((((8 < iVar4) && (uVar5 = uVar5 | (uint)pbVar2[1] << (8 - bVar3 & 0x1f), 0x10 < iVar4)) &&
      (uVar5 = uVar5 | (uint)pbVar2[2] << (0x10 - bVar3 & 0x1f), 0x18 < iVar4)) &&
     ((uVar5 = uVar5 | (uint)pbVar2[3] << (0x18 - bVar3 & 0x1f), 0x20 < iVar4 && (iVar1 != 0)))) {
    uVar5 = uVar5 | (uint)pbVar2[4] << (0x20 - bVar3 & 0x1f);
  }
  return uVar5 & *(uint *)(&DAT_180a628a0 + (longlong)(int)param_2 * 4);
}




/* FUN_180909ab0 @ 0x180909ab0 */

uint FUN_180909ab0(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  if (param_2 < 0x21) {
    uVar1 = *(uint *)(&DAT_180a628a0 + (longlong)(int)param_2 * 4);
    iVar4 = param_1[1];
    param_2 = param_2 + iVar4;
    iVar2 = *param_1;
    if (param_1[6] + -4 <= iVar2) {
      if (param_1[6] - ((int)(param_2 + 7) >> 3) < iVar2) goto LAB_180909bab;
      if (param_2 == 0) {
        return 0;
      }
    }
    pbVar3 = *(byte **)(param_1 + 4);
    bVar5 = (byte)iVar4;
    uVar6 = (uint)(*pbVar3 >> (bVar5 & 0x1f));
    if ((((8 < (int)param_2) &&
         (uVar6 = uVar6 | (uint)pbVar3[1] << (8 - bVar5 & 0x1f), 0x10 < (int)param_2)) &&
        (uVar6 = uVar6 | (uint)pbVar3[2] << (0x10 - bVar5 & 0x1f), 0x18 < (int)param_2)) &&
       ((uVar6 = uVar6 | (uint)pbVar3[3] << (0x18 - bVar5 & 0x1f), 0x20 < (int)param_2 &&
        (iVar4 != 0)))) {
      uVar6 = uVar6 | (uint)pbVar3[4] << (0x20 - bVar5 & 0x1f);
    }
    param_1[1] = param_2 & 7;
    iVar4 = (int)(param_2 + ((int)param_2 >> 0x1f & 7U)) >> 3;
    *(byte **)(param_1 + 4) = pbVar3 + iVar4;
    *param_1 = iVar4 + iVar2;
    return uVar6 & uVar1;
  }
LAB_180909bab:
  *param_1 = param_1[6];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 1;
  return 0xffffffff;
}




/* FUN_180909bd0 @ 0x180909bd0 */

void FUN_180909bd0(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  param_1[2] = param_2;
  param_1[1] = param_2;
  *(undefined4 *)(param_1 + 3) = param_3;
  return;
}




/* FUN_180909bf0 @ 0x180909bf0 */

void FUN_180909bf0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2[3] != 0) {
    FUN_1808a05d0();
  }
  if (param_2[4] != 0) {
    FUN_1808a05d0(param_1);
  }
  if (param_2[5] != 0) {
    FUN_1808a05d0(param_1);
  }
  if (param_2[6] != 0) {
    FUN_1808a05d0(param_1);
  }
  if (param_2[7] != 0) {
    FUN_1808a05d0(param_1);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  return;
}




/* FUN_180909c80 @ 0x180909c80 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180909c80(undefined8 param_1,uint *param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined8 *_Base;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  void *pvVar15;
  uint uVar16;
  undefined4 extraout_EAX;
  uint uVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  longlong lVar20;
  undefined8 uVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong uVar24;
  uint *puVar25;
  uint uVar26;
  ulonglong *puVar27;
  undefined1 *puVar28;
  ulonglong uVar29;
  uint uVar30;
  undefined8 *puVar31;
  longlong lVar32;
  int *piVar33;
  ulonglong uVar34;
  longlong lVar35;
  uint uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  size_t _NumOfElements;
  int *piVar40;
  int iVar41;
  uint uVar42;
  float fVar43;
  double dVar44;
  int iVar50;
  int iVar51;
  int iVar52;
  undefined1 auVar46 [16];
  double dVar45;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  int iVar53;
  uint uVar54;
  float fVar55;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [32];
  ulonglong local_e8;
  int *local_e0;
  undefined8 local_d8;
  void *pvStack_d0;
  uint *local_c8;
  ulonglong uStack_c0;
  undefined1 auVar49 [16];
  undefined1 extraout_var [12];
  
  uStack_c0 = DAT_180cfa388 ^ (ulonglong)&local_e8;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar29 = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  uVar26 = 0;
  uVar30 = param_3[1];
  local_e8._0_4_ = 0;
  uVar18 = uVar29;
  if ((0 < (int)uVar30) && (uVar18 = 0, 7 < uVar30)) {
    iVar53 = 0;
    iVar60 = 0;
    iVar61 = 0;
    iVar62 = 0;
    iVar41 = 0;
    iVar50 = 0;
    iVar51 = 0;
    iVar52 = 0;
    uVar22 = uVar30 & 0x80000007;
    if ((int)uVar22 < 0) {
      uVar22 = (uVar22 - 1 | 0xfffffff8) + 1;
    }
    uVar18 = uVar29;
    uVar38 = uVar29;
    do {
      piVar40 = (int *)(*(longlong *)(param_3 + 2) + uVar18 * 4);
      uVar26 = (int)uVar38 + 8;
      uVar38 = (ulonglong)uVar26;
      iVar53 = iVar53 + (-(uint)(0 < *piVar40) & _DAT_180b27950);
      iVar60 = iVar60 + (-(uint)(0 < piVar40[1]) & _UNK_180b27954);
      iVar61 = iVar61 + (-(uint)(0 < piVar40[2]) & _UNK_180b27958);
      iVar62 = iVar62 + (-(uint)(0 < piVar40[3]) & _UNK_180b2795c);
      piVar40 = (int *)(*(longlong *)(param_3 + 2) + 0x10 + uVar18 * 4);
      uVar18 = uVar18 + 8;
      iVar41 = (-(uint)(0 < *piVar40) & _DAT_180b27950) + iVar41;
      iVar50 = (-(uint)(0 < piVar40[1]) & _UNK_180b27954) + iVar50;
      iVar51 = (-(uint)(0 < piVar40[2]) & _UNK_180b27958) + iVar51;
      iVar52 = (-(uint)(0 < piVar40[3]) & _UNK_180b2795c) + iVar52;
    } while ((longlong)uVar18 < (longlong)(int)(uVar30 - uVar22));
    local_e8._0_4_ = iVar53 + iVar41 + iVar61 + iVar51 + iVar60 + iVar50 + iVar62 + iVar52;
    uVar18 = (ulonglong)(uint)local_e8;
  }
  lVar23 = (longlong)(int)uVar26;
  if (lVar23 < (int)uVar30) {
    do {
      local_e8._0_4_ = (uint)uVar18 + 1;
      if (*(int *)(*(longlong *)(param_3 + 2) + lVar23 * 4) < 1) {
        local_e8._0_4_ = (uint)uVar18;
      }
      lVar23 = lVar23 + 1;
      uVar18 = (ulonglong)(uint)local_e8;
    } while (lVar23 < (int)uVar30);
  }
  param_2[1] = uVar30;
  uVar30 = (uint)uVar18;
  param_2[2] = uVar30;
  *param_2 = *param_3;
  puVar28 = auStack_108;
  if ((int)uVar30 < 1) {
LAB_18090a85d:
    uVar21 = 0;
  }
  else {
    uStack_110 = 0x180909e22;
    local_d8 = param_1;
    local_c8 = param_2;
    puVar19 = (ulonglong *)FUN_18090aad0(param_1,*(undefined8 *)(param_3 + 2),param_3[1],uVar18);
    uVar14 = _UNK_180b27bf4;
    uVar13 = _DAT_180b27bf0;
    iVar50 = _UNK_180b27a04;
    iVar41 = _DAT_180b27a00;
    uVar12 = _UNK_180a62994;
    uVar11 = _DAT_180a62990;
    uVar10 = _UNK_180a62984;
    uVar9 = _DAT_180a62980;
    uVar8 = _UNK_180a62974;
    uVar7 = _DAT_180a62970;
    uVar6 = _UNK_180a62964;
    uVar5 = _DAT_180a62960;
    uVar4 = _UNK_180a62954;
    uVar3 = _DAT_180a62950;
    uVar36 = _UNK_180a62944;
    uVar17 = _DAT_180a62940;
    uVar22 = _UNK_180a62934;
    uVar26 = _DAT_180a62930;
    _NumOfElements = (size_t)(int)uVar30;
    uVar18 = _NumOfElements * 8 + 0xf;
    if (uVar18 <= _NumOfElements * 8) {
      uVar18 = 0xffffffffffffff0;
    }
    uStack_110 = 0x180909e58;
    lVar23 = -(uVar18 & 0xfffffffffffffff0);
    _Base = (undefined8 *)((longlong)&local_e8 + lVar23);
    puVar28 = auStack_108 + lVar23;
    pvStack_d0 = _Base;
    if (puVar19 != (ulonglong *)0x0) {
      uVar18 = uVar29;
      if (((3 < uVar30) && (uVar18 = 0, 1 < DAT_180cfa390)) &&
         (((void *)((longlong)puVar19 + (longlong)(int)(uVar30 - 1) * 4) < _Base ||
          (_Base + (int)(uVar30 - 1) < puVar19)))) {
        uVar16 = uVar30 & 0x80000003;
        if ((int)uVar16 < 0) {
          uVar16 = (uVar16 - 1 | 0xfffffffc) + 1;
        }
        puVar27 = puVar19;
        puVar31 = _Base;
        uVar18 = uVar29;
        do {
          uVar42 = (uint)*puVar27;
          uVar54 = (uint)(*puVar27 >> 0x20);
          uVar38 = CONCAT44(uVar54 >> 0x10,uVar42 >> 0x10) | CONCAT44(uVar54 << 0x10,uVar42 << 0x10)
          ;
          uVar54 = (uint)uVar38;
          uVar42 = (uint)(uVar38 >> 0x20);
          uVar38 = CONCAT44((uVar12 & uVar42) << 8,(uVar11 & uVar54) << 8) |
                   CONCAT44(uVar42 >> 8 & uVar14,uVar54 >> 8 & uVar13);
          uVar54 = (uint)uVar38;
          uVar42 = (uint)(uVar38 >> 0x20);
          uVar38 = CONCAT44((uVar10 & uVar42) << 4,(uVar9 & uVar54) << 4) |
                   CONCAT44(uVar42 >> 4 & uVar22,uVar54 >> 4 & uVar26);
          uVar54 = (uint)uVar38;
          uVar42 = (uint)(uVar38 >> 0x20);
          uVar38 = CONCAT44((uVar8 & uVar42) << 2,(uVar7 & uVar54) << 2) |
                   CONCAT44(uVar42 >> 2 & uVar36,uVar54 >> 2 & uVar17);
          uVar54 = (uint)uVar38;
          uVar42 = (uint)(uVar38 >> 0x20);
          iVar52 = (int)uVar18;
          uVar18 = CONCAT44(uVar42 << 1 & uVar6,uVar54 << 1 & uVar5) |
                   CONCAT44(uVar42 >> 1 & uVar4,uVar54 >> 1 & uVar3);
          auVar56._8_8_ = 0;
          auVar56._0_8_ = uVar18;
          *puVar27 = uVar18;
          auVar57._0_4_ = iVar52 + iVar41;
          auVar57._4_4_ = iVar52 + iVar50;
          auVar57._8_4_ = iVar52;
          auVar57._12_4_ = iVar52;
          auVar57 = pmovsxdq(auVar56,auVar57);
          uVar42 = (uint)puVar27[1];
          uVar54 = (uint)(puVar27[1] >> 0x20);
          *puVar31 = (void *)(auVar57._0_8_ * 4 + (longlong)puVar19);
          puVar31[1] = (void *)(auVar57._8_8_ * 4 + (longlong)puVar19);
          uVar18 = CONCAT44(uVar54 >> 0x10,uVar42 >> 0x10) | CONCAT44(uVar54 << 0x10,uVar42 << 0x10)
          ;
          uVar54 = (uint)uVar18;
          uVar42 = (uint)(uVar18 >> 0x20);
          uVar18 = CONCAT44(uVar42 >> 8 & uVar14,uVar54 >> 8 & uVar13) |
                   CONCAT44((uVar12 & uVar42) << 8,(uVar11 & uVar54) << 8);
          uVar54 = (uint)uVar18;
          uVar42 = (uint)(uVar18 >> 0x20);
          uVar18 = CONCAT44(uVar42 >> 4 & uVar22,uVar54 >> 4 & uVar26) |
                   CONCAT44((uVar10 & uVar42) << 4,(uVar9 & uVar54) << 4);
          uVar54 = (uint)uVar18;
          uVar42 = (uint)(uVar18 >> 0x20);
          uVar18 = CONCAT44(uVar42 >> 2 & uVar36,uVar54 >> 2 & uVar17) |
                   CONCAT44((uVar8 & uVar42) << 2,(uVar7 & uVar54) << 2);
          uVar54 = (uint)uVar18;
          uVar42 = (uint)(uVar18 >> 0x20);
          uVar18 = CONCAT44(uVar42 << 1 & uVar6,uVar54 << 1 & uVar5) |
                   CONCAT44(uVar42 >> 1 & uVar4,uVar54 >> 1 & uVar3);
          auVar58._8_8_ = 0;
          auVar58._0_8_ = uVar18;
          puVar27[1] = uVar18;
          iVar51 = iVar52 + 2;
          uVar18 = (ulonglong)(iVar52 + 4U);
          puVar27 = puVar27 + 2;
          auVar46._0_4_ = iVar51 + iVar41;
          auVar46._4_4_ = iVar51 + iVar50;
          auVar46._8_4_ = iVar51;
          auVar46._12_4_ = iVar51;
          auVar57 = pmovsxdq(auVar58,auVar46);
          auVar59._0_8_ = (void *)(auVar57._0_8_ * 4 + (longlong)puVar19);
          auVar59._8_8_ = (void *)(auVar57._8_8_ * 4 + (longlong)puVar19);
          *(undefined1 (*) [16])(puVar31 + 2) = auVar59;
          puVar31 = puVar31 + 4;
        } while ((int)(iVar52 + 4U) < (int)(uVar30 - uVar16));
      }
      for (lVar32 = (longlong)(int)uVar18; lVar32 < (longlong)_NumOfElements; lVar32 = lVar32 + 1) {
        uVar26 = *(uint *)((longlong)puVar19 + lVar32 * 4);
        uVar22 = uVar26 >> 0x18 | (uVar26 & 0xff0000) >> 8 | (uVar26 & 0xff00) << 8;
        uVar26 = (uVar22 & 0xff0f0f0f | uVar26 << 0x18) << 4 |
                 (uVar22 | uVar26 << 0x18) >> 4 & 0xf0f0f0f;
        uVar26 = (uVar26 & 0xf3333333) << 2 | uVar26 >> 2 & 0x33333333;
        *(uint *)((longlong)puVar19 + lVar32 * 4) =
             uVar26 >> 1 & 0x55555555 | (uVar26 & 0xd5555555) * 2;
        iVar41 = (int)uVar18;
        uVar18 = (ulonglong)(iVar41 + 1);
        _Base[lVar32] = (void *)((longlong)puVar19 + (longlong)iVar41 * 4);
      }
      *(undefined8 *)(auStack_108 + lVar23 + -8) = 0x18090a127;
      qsort(_Base,_NumOfElements,8,(_PtFuncCompare *)&LAB_180905ab0);
      uVar18 = _NumOfElements * 4 + 0xf;
      if (uVar18 <= _NumOfElements * 4) {
        uVar18 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_108 + lVar23 + -8) = 0x18090a14e;
      uVar21 = local_d8;
      lVar32 = -(uVar18 & 0xfffffffffffffff0);
      piVar40 = (int *)((longlong)&local_e8 + lVar32 + lVar23);
      *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a167;
      lVar20 = FUN_1808a0600(uVar21,uVar30 * 4);
      pvVar15 = pvStack_d0;
      *(longlong *)(param_2 + 8) = lVar20;
      puVar28 = auStack_108 + lVar32 + lVar23;
      param_1 = local_d8;
      if (lVar20 != 0) {
        uVar18 = uVar29;
        uVar38 = uVar29;
        if (0 < (int)uVar30) {
          do {
            uVar24 = uVar18 + 1;
            piVar40[(int)(*(longlong *)((longlong)pvVar15 + uVar18 * 8) - (longlong)puVar19 >> 2)] =
                 (int)uVar38;
            uVar18 = uVar24;
            uVar38 = (ulonglong)((int)uVar38 + 1);
          } while ((longlong)uVar24 < (longlong)_NumOfElements);
          piVar33 = piVar40;
          do {
            iVar41 = *piVar33;
            puVar1 = (undefined4 *)((longlong)piVar33 + ((longlong)puVar19 - (longlong)piVar40));
            piVar33 = piVar33 + 1;
            *(undefined4 *)(*(longlong *)(param_2 + 8) + (longlong)iVar41 * 4) = *puVar1;
            _NumOfElements = _NumOfElements - 1;
          } while (_NumOfElements != 0);
        }
        uVar21 = local_d8;
        *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a1e7;
        FUN_1808a05d0(uVar21,puVar19);
        uVar26 = 0;
        uVar18 = uVar29;
        if (param_3[4] - 1 < 2) {
          uVar22 = param_3[5];
          dVar44 = (double)(uVar22 & 0x1fffff);
          uVar17 = (uint)DAT_180b28970;
          uVar36 = (uint)((ulonglong)DAT_180b28970 >> 0x20);
          if ((int)uVar22 < 0) {
            dVar44 = (double)CONCAT44((uint)((ulonglong)dVar44 >> 0x20) ^ uVar36,
                                      SUB84(dVar44,0) ^ uVar17);
          }
          *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a234;
          dVar44 = ldexp(dVar44,((int)uVar22 >> 0x15 & 0x3ffU) - 0x314);
          uVar22 = param_3[6];
          dVar45 = (double)(uVar22 & 0x1fffff);
          if ((int)uVar22 < 0) {
            dVar45 = (double)CONCAT44((uint)((ulonglong)dVar45 >> 0x20) ^ uVar36,
                                      SUB84(dVar45,0) ^ uVar17);
          }
          *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a26b;
          dVar45 = ldexp(dVar45,((int)uVar22 >> 0x15 & 0x3ffU) - 0x314);
          uVar22 = *param_3;
          *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a286;
          uVar38 = FUN_1808a0570(uVar21,uVar30 * uVar22,4);
          uVar22 = DAT_180b28950;
          if (uVar38 != 0) {
            uVar18 = uVar38;
            if (param_3[4] == 1) {
              uVar30 = *param_3;
              uVar22 = param_3[1];
              *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a389;
              auVar47._0_4_ = powf((float)(int)uVar22,DAT_180b26e1c / (float)(int)uVar30);
              uVar17 = DAT_180b28950;
              auVar47._4_12_ = extraout_var;
              iVar41 = (int)auVar47._0_4_;
              if ((iVar41 != -0x80000000) && ((float)iVar41 != auVar47._0_4_)) {
                auVar49._0_8_ = auVar47._0_8_;
                auVar49._8_4_ = extraout_var._0_4_;
                auVar49._12_4_ = extraout_var._0_4_;
                auVar48._8_8_ = auVar49._8_8_;
                auVar48._4_4_ = auVar47._0_4_;
                auVar48._0_4_ = auVar47._0_4_;
                uVar30 = movmskps(extraout_EAX,auVar48);
                auVar47 = ZEXT416((uint)(float)(int)(iVar41 - (uVar30 & 1)));
              }
              iVar50 = (int)auVar47._0_4_;
              iVar41 = iVar50 + 1;
              while( true ) {
                while( true ) {
                  iVar52 = 1;
                  iVar51 = 1;
                  uVar24 = (ulonglong)*param_3;
                  if (0 < (int)*param_3) {
                    do {
                      iVar52 = iVar52 * iVar50;
                      iVar51 = iVar51 * iVar41;
                      uVar24 = uVar24 - 1;
                    } while (uVar24 != 0);
                  }
                  if (iVar52 <= (int)uVar22) break;
                  iVar50 = iVar50 + -1;
                  iVar41 = iVar41 + -1;
                }
                if ((int)uVar22 < iVar51) break;
                iVar50 = iVar50 + 1;
                iVar41 = iVar41 + 1;
              }
              uVar22 = param_3[1];
              uVar30 = (uint)local_e8;
              if (0 < (int)uVar22) {
                pvStack_d0 = (void *)0x0;
                uVar24 = uVar29;
                uVar39 = uVar29;
                local_e0 = piVar40;
                do {
                  if ((piVar40 == (int *)0x0) ||
                     (*(int *)((longlong)pvStack_d0 + *(longlong *)(param_3 + 2)) != 0)) {
                    uVar36 = *param_3;
                    fVar55 = 0.0;
                    iVar41 = 1;
                    uVar37 = uVar29;
                    if (0 < (int)uVar36) {
                      do {
                        uVar34 = (longlong)(int)uVar39 / (longlong)iVar41;
                        fVar43 = (float)((uint)(float)*(int *)(*(longlong *)(param_3 + 10) +
                                                              (longlong)
                                                              (int)((longlong)
                                                                    ((ulonglong)
                                                                     (uint)((int)uVar34 >> 0x1f) <<
                                                                     0x20 | uVar34 & 0xffffffff) %
                                                                   (longlong)iVar50) * 4) & uVar17)
                                 * (float)dVar45 + (float)dVar44 + fVar55;
                        if (param_3[8] != 0) {
                          fVar55 = fVar43;
                        }
                        iVar51 = (int)uVar24;
                        if (piVar40 != (int *)0x0) {
                          iVar51 = *local_e0;
                        }
                        iVar41 = iVar41 * iVar50;
                        uVar22 = (int)uVar37 + 1;
                        *(float *)(uVar38 + (longlong)(int)((int)uVar37 + uVar36 * iVar51) * 4) =
                             fVar43;
                        uVar36 = *param_3;
                        uVar37 = (ulonglong)uVar22;
                      } while ((int)uVar22 < (int)uVar36);
                      uVar22 = param_3[1];
                    }
                    uVar24 = (ulonglong)((int)uVar24 + 1);
                    local_e0 = local_e0 + 1;
                  }
                  pvStack_d0 = (void *)((longlong)pvStack_d0 + 4);
                  uVar36 = (int)uVar39 + 1;
                  uVar39 = (ulonglong)uVar36;
                  param_2 = local_c8;
                } while ((int)uVar36 < (int)uVar22);
              }
            }
            else if ((param_3[4] == 2) &&
                    (uVar17 = param_3[1], uVar24 = uVar29, piVar33 = piVar40, uVar39 = uVar29,
                    uVar37 = uVar29, 0 < (int)uVar17)) {
              do {
                if (((piVar40 != (int *)0x0) && (*(int *)(uVar39 + *(longlong *)(param_3 + 2)) != 0)
                    ) || (piVar40 == (int *)0x0)) {
                  uVar36 = *param_3;
                  fVar55 = 0.0;
                  uVar34 = uVar29;
                  if (0 < (int)uVar36) {
                    do {
                      iVar41 = (int)uVar34;
                      fVar43 = (float)((uint)(float)*(int *)(*(longlong *)(param_3 + 10) +
                                                            (longlong)
                                                            (int)(uVar36 * (int)uVar24 + iVar41) * 4
                                                            ) & uVar22) * (float)dVar45 +
                               (float)dVar44 + fVar55;
                      if (param_3[8] != 0) {
                        fVar55 = fVar43;
                      }
                      iVar50 = (int)uVar37;
                      if (piVar40 != (int *)0x0) {
                        iVar50 = *piVar33;
                      }
                      *(float *)(uVar38 + (longlong)(int)(iVar41 + uVar36 * iVar50) * 4) = fVar43;
                      uVar36 = *param_3;
                      uVar34 = (ulonglong)(iVar41 + 1U);
                    } while ((int)(iVar41 + 1U) < (int)uVar36);
                    uVar17 = param_3[1];
                  }
                  uVar37 = (ulonglong)((int)uVar37 + 1);
                  piVar33 = piVar33 + 1;
                }
                uVar36 = (int)uVar24 + 1;
                uVar24 = (ulonglong)uVar36;
                uVar39 = uVar39 + 4;
              } while ((int)uVar36 < (int)uVar17);
            }
          }
        }
        param_1 = local_d8;
        *(ulonglong *)(param_2 + 6) = uVar18;
        *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a4f4;
        lVar20 = FUN_1808a0600(param_1,uVar30 * 4);
        *(longlong *)(param_2 + 10) = lVar20;
        puVar28 = auStack_108 + lVar32 + lVar23 + -0x108 + 0x108;
        if (lVar20 != 0) {
          uVar18 = uVar29;
          uVar38 = uVar29;
          uVar24 = uVar29;
          piVar33 = piVar40;
          if (0 < (int)param_3[1]) {
            do {
              if (0 < *(int *)(uVar24 + *(longlong *)(param_3 + 2))) {
                iVar41 = *piVar33;
                uVar18 = (ulonglong)((int)uVar18 + 1);
                piVar33 = piVar33 + 1;
                *(int *)(*(longlong *)(param_2 + 10) + (longlong)iVar41 * 4) = (int)uVar38;
              }
              uVar30 = (int)uVar38 + 1;
              uVar38 = (ulonglong)uVar30;
              uVar24 = uVar24 + 4;
            } while ((int)uVar30 < (int)param_3[1]);
          }
          *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a541;
          lVar20 = FUN_1808a0600(param_1,uVar18);
          uVar21 = local_d8;
          *(longlong *)(param_2 + 0xc) = lVar20;
          puVar28 = auStack_108 + lVar32 + lVar23 + -0x108 + 0x108;
          if (lVar20 != 0) {
            uVar18 = uVar29;
            uVar38 = uVar29;
            uVar24 = uVar29;
            uVar30 = uVar26;
            if (0 < (int)param_3[1]) {
              do {
                if (0 < *(int *)(uVar18 + *(longlong *)(param_3 + 2))) {
                  iVar41 = *piVar40;
                  uVar24 = (ulonglong)((int)uVar24 + 1);
                  piVar40 = piVar40 + 1;
                  *(char *)((longlong)iVar41 + *(longlong *)(param_2 + 0xc)) =
                       (char)*(int *)(uVar18 + *(longlong *)(param_3 + 2));
                }
                uVar30 = (uint)uVar24;
                uVar22 = (int)uVar38 + 1;
                uVar18 = uVar18 + 4;
                uVar38 = (ulonglong)uVar22;
              } while ((int)uVar22 < (int)param_3[1]);
            }
            uVar18 = uVar29;
            for (uVar22 = param_2[2]; uVar22 != 0; uVar22 = uVar22 >> 1) {
              uVar26 = (int)uVar18 + 1;
              uVar18 = (ulonglong)uVar26;
            }
            uVar26 = uVar26 - 4;
            param_2[0x10] = uVar26;
            if ((int)uVar26 < 5) {
              uVar26 = 5;
              param_2[0x10] = 5;
            }
            else if (8 < (int)uVar26) {
              param_2[0x10] = 8;
              uVar26 = 8;
            }
            iVar41 = 1 << ((byte)uVar26 & 0x1f);
            local_e0 = (int *)CONCAT44(local_e0._4_4_,iVar41);
            *(undefined8 *)(auStack_108 + lVar32 + lVar23 + -8) = 0x18090a5e3;
            lVar20 = FUN_1808a0570(uVar21,iVar41,4);
            *(longlong *)(param_2 + 0xe) = lVar20;
            puVar28 = auStack_108 + lVar32 + lVar23;
            param_1 = uVar21;
            if (lVar20 != 0) {
              param_2[0x11] = 0;
              lVar20 = (longlong)(int)uVar30;
              if (0 < (int)uVar30) {
                uVar26 = param_2[0x10];
                iVar41 = 1;
                uVar18 = uVar29;
                uVar38 = uVar29;
                do {
                  lVar35 = *(longlong *)(param_2 + 0xc);
                  uVar17 = (uint)*(char *)(uVar18 + lVar35);
                  uVar22 = (uint)uVar38;
                  if ((int)(uint)uVar38 < (int)uVar17) {
                    param_2[0x11] = uVar17;
                    uVar22 = uVar17;
                  }
                  uVar38 = (ulonglong)uVar22;
                  if ((int)*(char *)(uVar18 + lVar35) <= (int)uVar26) {
                    uVar38 = (ulonglong)uVar22;
                    uVar22 = *(uint *)(*(longlong *)(param_2 + 8) + uVar18 * 4);
                    uVar17 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8;
                    uVar22 = (uVar17 | uVar22 << 0x18) >> 4 & 0xf0f0f0f |
                             (uVar17 & 0xff0f0f0f | uVar22 << 0x18) << 4;
                    uVar22 = (uVar22 & 0xf3333333) << 2 | uVar22 >> 2 & 0x33333333;
                    uVar24 = uVar29;
                    if (0 < 1 << ((char)uVar26 - *(char *)(uVar18 + lVar35) & 0x1fU)) {
                      do {
                        iVar50 = (int)uVar24;
                        uVar17 = iVar50 + 1;
                        uVar24 = (ulonglong)uVar17;
                        *(int *)(*(longlong *)(param_2 + 0xe) +
                                (ulonglong)
                                (iVar50 << (*(byte *)(lVar35 + uVar18) & 0x1f) |
                                uVar22 >> 1 & 0x55555555 | (uVar22 & 0xd5555555) * 2) * 4) = iVar41;
                        lVar35 = *(longlong *)(param_2 + 0xc);
                        uVar26 = param_2[0x10];
                      } while ((int)uVar17 <
                               1 << ((char)uVar26 - *(char *)(uVar18 + lVar35) & 0x1fU));
                      uVar38 = (ulonglong)param_2[0x11];
                    }
                  }
                  iVar41 = iVar41 + 1;
                  uVar18 = uVar18 + 1;
                } while ((longlong)uVar18 < lVar20);
                iVar41 = (int)local_e0;
              }
              uVar26 = param_2[0x10];
              cVar2 = (char)uVar26;
              puVar28 = auStack_108 + lVar32 + lVar23;
              uVar18 = uVar29;
              uVar38 = uVar29;
              uVar24 = uVar29;
              uVar39 = uVar29;
              if (0 < iVar41) {
                do {
                  uVar17 = (int)uVar39 << (0x20U - (char)uVar26 & 0x1f);
                  uVar22 = uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8;
                  uVar22 = (uVar22 | uVar17 << 0x18) >> 4 & 0xf0f0f0f |
                           (uVar22 & 0xff0f0f0f | uVar17 << 0x18) << 4;
                  uVar22 = (uVar22 & 0xf3333333) << 2 | uVar22 >> 2 & 0x33333333;
                  if (*(int *)(*(longlong *)(param_2 + 0xe) +
                              (ulonglong)(uVar22 >> 1 & 0x55555555 | (uVar22 & 0xd5555555) * 2) * 4)
                      == 0) {
                    iVar50 = (int)uVar29 + 1;
                    if (iVar50 < (int)uVar30) {
                      puVar25 = (uint *)(*(longlong *)(param_2 + 8) + (uVar38 + 1) * 4);
                      do {
                        if (uVar17 < *puVar25) break;
                        uVar29 = (ulonglong)((int)uVar29 + 1);
                        iVar50 = iVar50 + 1;
                        uVar38 = uVar38 + 1;
                        puVar25 = puVar25 + 1;
                      } while (iVar50 < (int)uVar30);
                    }
                    if ((longlong)uVar18 < lVar20) {
                      puVar25 = (uint *)(*(longlong *)(param_2 + 8) + uVar18 * 4);
                      do {
                        if (uVar17 < (*puVar25 & -2 << (0x1fU - cVar2 & 0x1f))) break;
                        uVar24 = (ulonglong)((int)uVar24 + 1);
                        uVar18 = uVar18 + 1;
                        puVar25 = puVar25 + 1;
                      } while ((longlong)uVar18 < lVar20);
                    }
                    uVar26 = uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8;
                    uVar22 = uVar30 - (int)uVar24;
                    uVar36 = (uint)uVar29;
                    if (0x7fff < uVar36) {
                      uVar36 = 0x7fff;
                    }
                    if (0x7fff < uVar22) {
                      uVar22 = 0x7fff;
                    }
                    uVar26 = (uVar26 | uVar17 << 0x18) >> 4 & 0xf0f0f0f |
                             (uVar26 & 0xff0f0f0f | uVar17 << 0x18) << 4;
                    uVar26 = (uVar26 & 0xf3333333) << 2 | uVar26 >> 2 & 0x33333333;
                    *(uint *)(*(longlong *)(param_2 + 0xe) +
                             (ulonglong)(uVar26 >> 1 & 0x55555555 | (uVar26 & 0xd5555555) * 2) * 4)
                         = (uVar36 | 0xffff0000) << 0xf | uVar22;
                    uVar26 = param_2[0x10];
                  }
                  uVar22 = (int)uVar39 + 1;
                  puVar28 = auStack_108 + lVar32 + lVar23;
                  uVar39 = (ulonglong)uVar22;
                } while ((int)uVar22 < iVar41);
              }
              goto LAB_18090a85d;
            }
          }
        }
      }
    }
    if (*(longlong *)(param_2 + 6) != 0) {
      *(undefined8 *)(puVar28 + -8) = 0x18090a8e2;
      FUN_1808a05d0(param_1);
    }
    if (*(longlong *)(param_2 + 8) != 0) {
      *(undefined8 *)(puVar28 + -8) = 0x18090a8f3;
      FUN_1808a05d0(param_1);
    }
    if (*(longlong *)(param_2 + 10) != 0) {
      *(undefined8 *)(puVar28 + -8) = 0x18090a904;
      FUN_1808a05d0(param_1);
    }
    if (*(longlong *)(param_2 + 0xc) != 0) {
      *(undefined8 *)(puVar28 + -8) = 0x18090a915;
      FUN_1808a05d0(param_1);
    }
    if (*(longlong *)(param_2 + 0xe) != 0) {
      *(undefined8 *)(puVar28 + -8) = 0x18090a926;
      FUN_1808a05d0(param_1);
    }
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    uVar21 = 0xffffffff;
  }
  *(undefined8 *)(puVar28 + -8) = 0x18090a86b;
  return uVar21;
}




/* FUN_18090a950 @ 0x18090a950 */

void FUN_18090a950(undefined8 param_1,undefined8 *param_2)

{
  if (*(int *)(param_2 + 6) != 0) {
    if (param_2[5] != 0) {
      FUN_1808a05d0();
    }
    if (param_2[1] != 0) {
      FUN_1808a05d0(param_1);
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
  }
  return;
}




/* FUN_18090a9b0 @ 0x18090a9b0 */

void FUN_18090a9b0(undefined8 param_1,undefined8 *param_2)

{
  if (*(int *)(param_2 + 6) != 0) {
    if (param_2[5] != 0) {
      FUN_1808a05d0();
    }
    if (param_2[1] != 0) {
      FUN_1808a05d0(param_1);
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    FUN_1808a05d0(param_1,param_2);
  }
  return;
}




/* FUN_18090aa10 @ 0x18090aa10 */

int FUN_18090aa10(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_var [12];
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  auVar9._0_4_ = powf((float)(int)uVar3,DAT_180b26e1c / (float)(int)uVar2);
  auVar9._4_12_ = extraout_var;
  iVar6 = (int)auVar9._0_4_;
  if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar9._0_4_)) {
    auVar11._0_8_ = auVar9._0_8_;
    auVar11._8_4_ = extraout_var._0_4_;
    auVar11._12_4_ = extraout_var._0_4_;
    auVar10._8_8_ = auVar11._8_8_;
    auVar10._4_4_ = auVar9._0_4_;
    auVar10._0_4_ = auVar9._0_4_;
    uVar4 = movmskps(extraout_EAX,auVar10);
    auVar9 = ZEXT416((uint)(float)(int)(iVar6 - (uVar4 & 1)));
  }
  iVar6 = (int)auVar9._0_4_;
  while( true ) {
    iVar1 = iVar6 + 1;
    iVar5 = 1;
    iVar7 = 1;
    uVar8 = (ulonglong)uVar2;
    if (0 < (int)uVar2) {
      do {
        iVar5 = iVar5 * iVar6;
        iVar7 = iVar7 * iVar1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if ((iVar5 <= (int)uVar3) && ((int)uVar3 < iVar7)) break;
    iVar6 = iVar6 + -1;
    if (iVar5 <= (int)uVar3) {
      iVar6 = iVar1;
    }
  }
  return iVar6;
}




/* FUN_18090aac0 @ 0x18090aac0 */

int FUN_18090aac0(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 0; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}




/* FUN_18090aad0 @ 0x18090aad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint * FUN_18090aad0(undefined8 param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  uint *puVar10;
  longlong lVar11;
  undefined1 auStack_f8 [28];
  uint auStack_dc [37];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  lVar7 = (longlong)param_3;
  iVar6 = param_3;
  if (param_4 != 0) {
    iVar6 = param_4;
  }
  puVar2 = (uint *)FUN_1808a0600(param_1,iVar6 << 2);
  if (puVar2 != (uint *)0x0) {
    auStack_dc[0x21] = 0;
    auStack_dc[1] = 0;
    auStack_dc[2] = 0;
    auStack_dc[3] = 0;
    auStack_dc[4] = 0;
    auStack_dc[5] = 0;
    auStack_dc[6] = 0;
    auStack_dc[7] = 0;
    auStack_dc[8] = 0;
    auStack_dc[9] = 0;
    auStack_dc[10] = 0;
    auStack_dc[0xb] = 0;
    auStack_dc[0xc] = 0;
    auStack_dc[0xd] = 0;
    auStack_dc[0xe] = 0;
    auStack_dc[0xf] = 0;
    auStack_dc[0x10] = 0;
    auStack_dc[0x11] = 0;
    auStack_dc[0x12] = 0;
    auStack_dc[0x13] = 0;
    auStack_dc[0x14] = 0;
    auStack_dc[0x15] = 0;
    auStack_dc[0x16] = 0;
    auStack_dc[0x17] = 0;
    auStack_dc[0x18] = 0;
    auStack_dc[0x19] = 0;
    auStack_dc[0x1a] = 0;
    auStack_dc[0x1b] = 0;
    auStack_dc[0x1c] = 0;
    auStack_dc[0x1d] = 0;
    auStack_dc[0x1e] = 0;
    auStack_dc[0x1f] = 0;
    auStack_dc[0x20] = 0;
    if (0 < param_3) {
      lVar11 = 0;
      puVar10 = puVar2;
      do {
        iVar6 = param_2[lVar11];
        lVar9 = (longlong)iVar6;
        if (iVar6 < 1) {
          if (param_4 == 0) {
            puVar10 = puVar10 + 1;
          }
        }
        else {
          uVar8 = auStack_dc[lVar9 + 1];
          if ((iVar6 < 0x20) && (uVar8 >> ((byte)iVar6 & 0x1f) != 0)) goto LAB_18090acdd;
          *puVar10 = uVar8;
          puVar10 = puVar10 + 1;
          iVar5 = iVar6;
          if (0 < iVar6) {
            do {
              if ((auStack_dc[lVar9 + 1] & 1) != 0) {
                if (iVar5 == 1) {
                  auStack_dc[2] = auStack_dc[2] + 1;
                }
                else {
                  auStack_dc[(longlong)iVar5 + 1] = auStack_dc[iVar5] * 2;
                }
                break;
              }
              auStack_dc[lVar9 + 1] = auStack_dc[lVar9 + 1] + 1;
              lVar9 = lVar9 + -1;
              iVar5 = iVar5 + -1;
            } while (0 < lVar9);
          }
          iVar6 = iVar6 + 1;
          if (iVar6 < 0x21) {
            puVar3 = auStack_dc + (longlong)iVar6 + 1;
            do {
              uVar1 = *puVar3;
              if (uVar1 >> 1 != uVar8) break;
              iVar6 = iVar6 + 1;
              *puVar3 = puVar3[-1] * 2;
              puVar3 = puVar3 + 1;
              uVar8 = uVar1;
            } while (iVar6 < 0x21);
          }
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < lVar7);
    }
    if (param_4 != 1) {
      lVar11 = 1;
      bVar4 = 0x1f;
      do {
        if ((auStack_dc[lVar11 + 1] & 0xffffffffU >> (bVar4 & 0x1f)) != 0) {
LAB_18090acdd:
          FUN_1808a05d0(param_1,puVar2);
          return (uint *)0x0;
        }
        bVar4 = bVar4 - 1;
        lVar11 = lVar11 + 1;
      } while (lVar11 < 0x21);
    }
    puVar10 = puVar2;
    if (0 < param_3) {
      do {
        iVar6 = *param_2;
        uVar8 = 0;
        iVar5 = 0;
        if (0 < iVar6) {
          do {
            bVar4 = (byte)iVar5;
            iVar5 = iVar5 + 1;
            uVar8 = *puVar10 >> (bVar4 & 0x1f) & 1 | uVar8 * 2;
          } while (iVar5 < iVar6);
        }
        if ((param_4 == 0) || (iVar6 != 0)) {
          *puVar10 = uVar8;
          puVar10 = puVar10 + 1;
        }
        param_2 = param_2 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  return puVar2;
}




/* FUN_18090acf0 @ 0x18090acf0 */

undefined4 FUN_18090acf0(longlong param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 8)) {
    iVar1 = FUN_18090bad0();
    if (-1 < iVar1) {
      return *(undefined4 *)(*(longlong *)(param_1 + 0x28) + (longlong)iVar1 * 4);
    }
  }
  return 0xffffffff;
}




/* FUN_18090ad30 @ 0x18090ad30 */

undefined8 FUN_18090ad30(int *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  
  uVar10 = (ulonglong)(int)param_4;
  if (0 < param_1[2]) {
    if (*param_1 < 9) {
      uVar7 = 0;
      uVar11 = uVar7;
      if (0 < (int)param_4) {
        do {
          iVar19 = (int)uVar11;
          iVar12 = param_1[0x11];
          iVar4 = FUN_1809099f0(param_3,param_1[0x10]);
          uVar9 = 0;
          if (iVar4 < 0) {
            iVar4 = param_1[2];
            uVar5 = 0;
LAB_18090af71:
            uVar13 = FUN_1809099f0(param_3,iVar12);
            while ((int)uVar13 < 0) {
              if (iVar12 < 2) {
                return 0xffffffff;
              }
              iVar12 = iVar12 + -1;
              uVar13 = FUN_1809099f0(param_3,iVar12);
            }
            uVar14 = uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8;
            uVar13 = (uVar14 & 0xff0f0f0f | uVar13 << 0x18) << 4 |
                     (uVar14 | uVar13 << 0x18) >> 4 & 0xf0f0f0f;
            uVar14 = iVar4 - uVar5;
            uVar13 = (uVar13 & 0xf3333333) << 2 | uVar13 >> 2 & 0x33333333;
            uVar13 = uVar13 >> 1 & 0x55555555 | (uVar13 & 0xd5555555) * 2;
            if (1 < (int)uVar14) {
              do {
                uVar14 = uVar14 >> 1;
                iVar1 = uVar14 + uVar5;
                uVar6 = uVar14;
                if (uVar13 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar1 * 4)) {
                  uVar6 = uVar9;
                }
                uVar5 = uVar5 + uVar6;
                uVar6 = uVar9;
                if (uVar13 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar1 * 4)) {
                  uVar6 = uVar14;
                }
                iVar4 = iVar4 - uVar6;
                uVar14 = iVar4 - uVar5;
              } while (1 < (int)uVar14);
            }
            iVar4 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar5);
            if (iVar12 < iVar4) goto LAB_18090b19d;
            uVar10 = (ulonglong)param_4;
          }
          else {
            uVar5 = *(uint *)(*(longlong *)(param_1 + 0xe) + (longlong)iVar4 * 4);
            if ((int)uVar5 < 0) {
              iVar4 = param_1[2] - (uVar5 & 0x7fff);
              uVar5 = (int)uVar5 >> 0xf & 0x7fff;
              goto LAB_18090af71;
            }
            uVar5 = uVar5 - 1;
            iVar4 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar5);
          }
          FUN_180909970(param_3,iVar4,param_3);
          if (uVar5 == 0xffffffff) {
            return 0xffffffff;
          }
          lVar3 = *(longlong *)(param_1 + 6);
          lVar18 = (longlong)(int)(*param_1 * uVar5);
          uVar16 = uVar7;
          uVar17 = uVar7;
          switch(*param_1) {
          case 8:
            uVar9 = 1;
            lVar8 = (longlong)iVar19;
            uVar17 = 1;
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + lVar8 * 4) =
                 *(float *)(lVar3 + lVar18 * 4) + *(float *)(param_2 + lVar8 * 4);
          case 7:
            lVar8 = (longlong)iVar19;
            uVar9 = uVar9 + 1;
            uVar16 = uVar17 + 1;
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + lVar8 * 4) =
                 *(float *)(lVar3 + (lVar18 + uVar17) * 4) + *(float *)(param_2 + lVar8 * 4);
          case 6:
            lVar8 = (longlong)iVar19;
            uVar9 = uVar9 + 1;
            uVar17 = uVar16 + 1;
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + lVar8 * 4) =
                 *(float *)(lVar3 + (lVar18 + uVar16) * 4) + *(float *)(param_2 + lVar8 * 4);
          case 5:
            lVar8 = (longlong)iVar19;
            uVar9 = uVar9 + 1;
            uVar16 = uVar17 + 1;
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + lVar8 * 4) =
                 *(float *)(lVar3 + (lVar18 + uVar17) * 4) + *(float *)(param_2 + lVar8 * 4);
          case 4:
            lVar8 = (longlong)iVar19;
            uVar9 = uVar9 + 1;
            uVar17 = uVar16 + 1;
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + lVar8 * 4) =
                 *(float *)(lVar3 + (lVar18 + uVar16) * 4) + *(float *)(param_2 + lVar8 * 4);
          case 3:
            lVar8 = (longlong)iVar19;
            uVar16 = (ulonglong)(uVar9 + 1);
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + lVar8 * 4) =
                 *(float *)(lVar3 + (lVar18 + uVar17) * 4) + *(float *)(param_2 + lVar8 * 4);
          case 2:
            lVar8 = (longlong)iVar19;
            uVar9 = (int)uVar16 + 1;
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + lVar8 * 4) =
                 *(float *)(lVar3 + (uVar16 + lVar18) * 4) + *(float *)(param_2 + lVar8 * 4);
          case 1:
            uVar11 = (ulonglong)(iVar19 + 1);
            *(float *)(param_2 + (longlong)iVar19 * 4) =
                 *(float *)(lVar3 + ((int)uVar9 + lVar18) * 4) +
                 *(float *)(param_2 + (longlong)iVar19 * 4);
          }
        } while ((int)uVar11 < (int)uVar10);
      }
    }
    else if (0 < (int)param_4) {
      uVar11 = 0;
      do {
        iVar12 = param_1[0x11];
        iVar4 = FUN_1809099f0(param_3,param_1[0x10]);
        if (iVar4 < 0) {
          iVar4 = param_1[2];
          uVar9 = 0;
LAB_18090add4:
          uVar5 = FUN_1809099f0(param_3,iVar12);
          while ((int)uVar5 < 0) {
            if (iVar12 < 2) {
              return 0xffffffff;
            }
            iVar12 = iVar12 + -1;
            uVar5 = FUN_1809099f0(param_3,iVar12);
          }
          uVar13 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8;
          uVar5 = (uVar13 & 0xff0f0f0f | uVar5 << 0x18) << 4 |
                  (uVar13 | uVar5 << 0x18) >> 4 & 0xf0f0f0f;
          uVar13 = iVar4 - uVar9;
          uVar5 = (uVar5 & 0xf3333333) << 2 | uVar5 >> 2 & 0x33333333;
          uVar5 = uVar5 >> 1 & 0x55555555 | (uVar5 & 0xd5555555) * 2;
          if (1 < (int)uVar13) {
            do {
              uVar13 = uVar13 >> 1;
              iVar19 = uVar13 + uVar9;
              uVar14 = uVar13;
              if (uVar5 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar19 * 4)) {
                uVar14 = 0;
              }
              uVar9 = uVar9 + uVar14;
              uVar14 = 0;
              if (uVar5 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar19 * 4)) {
                uVar14 = uVar13;
              }
              iVar4 = iVar4 - uVar14;
              uVar13 = iVar4 - uVar9;
            } while (1 < (int)uVar13);
          }
          iVar4 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar9);
          if (iVar12 < iVar4) {
LAB_18090b19d:
            FUN_180909970(param_3,iVar12);
            return 0xffffffff;
          }
        }
        else {
          uVar9 = *(uint *)(*(longlong *)(param_1 + 0xe) + (longlong)iVar4 * 4);
          if ((int)uVar9 < 0) {
            iVar4 = param_1[2] - (uVar9 & 0x7fff);
            uVar9 = (int)uVar9 >> 0xf & 0x7fff;
            goto LAB_18090add4;
          }
          uVar9 = uVar9 - 1;
          iVar4 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar9);
        }
        FUN_180909970(param_3,iVar4,param_3);
        if (uVar9 == 0xffffffff) {
          return 0xffffffff;
        }
        pfVar15 = (float *)(*(longlong *)(param_1 + 6) + (longlong)(int)(*param_1 * uVar9) * 4);
        uVar7 = 0;
        if (0 < *param_1) {
          do {
            uVar9 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar9;
            fVar2 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            *(float *)(param_2 + uVar11 * 4) = *(float *)(param_2 + uVar11 * 4) + fVar2;
            uVar11 = uVar11 + 1;
          } while ((int)uVar9 < *param_1);
        }
      } while ((longlong)uVar11 < (longlong)uVar10);
    }
  }
  return 0;
}




/* FUN_18090b1e0 @ 0x18090b1e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18090b1e0(int *param_1,longlong param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  float *pfVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  longlong lVar19;
  longlong *plVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 uStack_80;
  undefined1 auStack_78 [32];
  longlong local_58 [6];
  
  local_58[4] = DAT_180cfa388 ^ (ulonglong)local_58;
  local_58[2] = param_2;
  puVar15 = auStack_78;
  if (0 < param_1[2]) {
    iVar7 = *param_1;
    lVar19 = (longlong)(param_4 / iVar7);
    local_58[3] = lVar19;
    uVar24 = lVar19 * 4;
    uVar10 = uVar24 + 0xf;
    if (uVar10 <= uVar24) {
      uVar10 = 0xffffffffffffff0;
    }
    uStack_80 = 0x18090b258;
    lVar4 = -(uVar10 & 0xfffffffffffffff0);
    local_58[1] = (longlong)local_58 + lVar4;
    uVar10 = lVar19 * 8 + 0xf;
    if (uVar10 <= (ulonglong)(lVar19 * 8)) {
      uVar10 = 0xffffffffffffff0;
    }
    *(undefined8 *)(auStack_78 + lVar4 + -8) = 0x18090b284;
    lVar5 = -(uVar10 & 0xfffffffffffffff0);
    puVar15 = auStack_78 + lVar5 + lVar4;
    lVar6 = lVar5 + lVar4 + -0x58;
    if (0 < param_4 / iVar7) {
      local_58[0] = 0;
      do {
        lVar13 = local_58[0];
        iVar7 = param_1[0x10];
        iVar16 = param_1[0x11];
        *(undefined8 *)(auStack_78 + lVar5 + lVar4 + -8) = 0x18090b2b0;
        iVar7 = FUN_1809099f0(param_3,iVar7);
        if (iVar7 < 0) {
          iVar7 = param_1[2];
          uVar14 = 0;
LAB_18090b2f7:
          *(undefined8 *)(auStack_78 + lVar5 + lVar4 + -8) = 0x18090b301;
          uVar8 = FUN_1809099f0(param_3,iVar16);
          lVar13 = local_58[0];
          while (local_58[0] = lVar13, (int)uVar8 < 0) {
            if (iVar16 < 2) goto LAB_18090b53c;
            iVar16 = iVar16 + -1;
            *(undefined8 *)(auStack_78 + lVar5 + lVar4 + -8) = 0x18090b31c;
            uVar8 = FUN_1809099f0(param_3,iVar16);
            lVar13 = local_58[0];
          }
          uVar18 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8;
          uVar8 = (uVar18 & 0xff0f0f0f | uVar8 << 0x18) << 4 |
                  (uVar18 | uVar8 << 0x18) >> 4 & 0xf0f0f0f;
          uVar18 = iVar7 - uVar14;
          uVar8 = (uVar8 & 0xf3333333) << 2 | uVar8 >> 2 & 0x33333333;
          uVar8 = uVar8 >> 1 & 0x55555555 | (uVar8 & 0xd5555555) * 2;
          if (1 < (int)uVar18) {
            do {
              uVar18 = uVar18 >> 1;
              iVar1 = uVar18 + uVar14;
              uVar9 = uVar18;
              if (uVar8 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar1 * 4)) {
                uVar9 = 0;
              }
              uVar14 = uVar14 + uVar9;
              uVar9 = 0;
              if (uVar8 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar1 * 4)) {
                uVar9 = uVar18;
              }
              iVar7 = iVar7 - uVar9;
              uVar18 = iVar7 - uVar14;
              lVar19 = local_58[3];
            } while (1 < (int)uVar18);
          }
          iVar7 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar14);
          if (iVar7 <= iVar16) goto LAB_18090b3ca;
          *(undefined8 *)(auStack_78 + lVar5 + lVar4 + -8) = 0x18090b53c;
          FUN_180909970(param_3,iVar16);
LAB_18090b53c:
          *(undefined4 *)(local_58[1] + local_58[0] * 4) = 0xffffffff;
LAB_18090b54b:
          uVar11 = 0xffffffff;
          goto LAB_18090b50c;
        }
        uVar8 = *(uint *)(*(longlong *)(param_1 + 0xe) + (longlong)iVar7 * 4);
        if ((int)uVar8 < 0) {
          uVar14 = (int)uVar8 >> 0xf & 0x7fff;
          iVar7 = param_1[2] - (uVar8 & 0x7fff);
          goto LAB_18090b2f7;
        }
        uVar14 = uVar8 - 1;
        iVar7 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar14);
LAB_18090b3ca:
        *(undefined8 *)(auStack_78 + lVar5 + lVar4 + -8) = 0x18090b3d5;
        FUN_180909970(param_3,iVar7,param_3);
        *(uint *)(local_58[1] + lVar13 * 4) = uVar14;
        if (uVar14 == 0xffffffff) goto LAB_18090b54b;
        *(longlong *)((longlong)local_58 + lVar13 * 8 + lVar6 + 0x58) =
             *(longlong *)(param_1 + 6) + (longlong)(int)(uVar14 * *param_1) * 4;
        local_58[0] = lVar13 + 1;
      } while (lVar13 + 1 < lVar19);
      uVar24 = lVar19 * 4;
    }
    uVar10 = 0;
    puVar15 = auStack_78 + lVar5 + lVar4;
    if (0 < *param_1) {
      pfVar17 = (float *)(local_58[2] + 8);
      uVar21 = uVar10;
      uVar23 = uVar10;
      do {
        lVar13 = 0;
        if (3 < lVar19) {
          plVar20 = (longlong *)((longlong)local_58 + lVar5 + lVar4 + 0x10);
          lVar22 = (lVar19 - 4U >> 2) + 1;
          lVar13 = lVar22 * 4;
          pfVar12 = pfVar17;
          do {
            lVar2 = plVar20[-1];
            pfVar12[-2] = *(float *)(plVar20[-2] + uVar21) + pfVar12[-2];
            lVar3 = *plVar20;
            pfVar12[-1] = *(float *)(lVar2 + uVar21) + pfVar12[-1];
            lVar2 = plVar20[1];
            plVar20 = plVar20 + 4;
            *pfVar12 = *(float *)(lVar3 + uVar21) + *pfVar12;
            pfVar12[1] = *(float *)(lVar2 + uVar21) + pfVar12[1];
            pfVar12 = pfVar12 + 4;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
        }
        if (lVar13 < lVar19) {
          pfVar12 = (float *)(local_58[2] + (uVar10 + lVar13) * 4);
          do {
            lVar22 = lVar13 * 8;
            lVar13 = lVar13 + 1;
            *pfVar12 = *(float *)(*(longlong *)((longlong)local_58 + lVar22 + lVar6 + 0x58) + uVar21
                                 ) + *pfVar12;
            pfVar12 = pfVar12 + 1;
          } while (lVar13 < lVar19);
        }
        uVar14 = (int)uVar23 + 1;
        uVar23 = (ulonglong)uVar14;
        uVar21 = uVar21 + 4;
        uVar10 = uVar10 + lVar19;
        pfVar17 = (float *)((longlong)pfVar17 + uVar24);
        puVar15 = auStack_78 + lVar5 + lVar4;
      } while ((int)uVar14 < *param_1);
    }
  }
  uVar11 = 0;
LAB_18090b50c:
  *(undefined8 *)(puVar15 + -8) = 0x18090b518;
  return uVar11;
}




/* FUN_18090b560 @ 0x18090b560 */

undefined8
FUN_18090b560(int *param_1,longlong param_2,int param_3,uint param_4,undefined8 param_5,int param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  uVar10 = 0;
  if (0 < param_1[2]) {
    lVar14 = (longlong)(param_3 / (int)param_4);
    iVar3 = (param_6 + param_3) / (int)param_4;
    if (param_3 / (int)param_4 < iVar3) {
      uVar16 = uVar10;
      do {
        uVar9 = 0;
        iVar12 = param_1[0x11];
        iVar4 = FUN_1809099f0(param_5,param_1[0x10]);
        if (iVar4 < 0) {
          iVar4 = param_1[2];
LAB_18090b622:
          uVar5 = FUN_1809099f0(param_5,iVar12);
          while ((int)uVar5 < 0) {
            if (iVar12 < 2) {
              return 0xffffffff;
            }
            iVar12 = iVar12 + -1;
            uVar5 = FUN_1809099f0(param_5,iVar12);
          }
          uVar6 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8;
          uVar6 = (uVar6 & 0xff0f0f0f | uVar5 << 0x18) << 4 |
                  (uVar6 | uVar5 << 0x18) >> 4 & 0xf0f0f0f;
          uVar5 = iVar4 - uVar9;
          uVar6 = (uVar6 & 0xf3333333) << 2 | uVar6 >> 2 & 0x33333333;
          uVar6 = uVar6 >> 1 & 0x55555555 | (uVar6 & 0xd5555555) * 2;
          if (1 < (int)uVar5) {
            do {
              uVar5 = uVar5 >> 1;
              iVar7 = uVar5 + uVar9;
              uVar8 = uVar5;
              if (uVar6 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar7 * 4)) {
                uVar8 = 0;
              }
              uVar9 = uVar9 + uVar8;
              uVar8 = 0;
              if (uVar6 < *(uint *)(*(longlong *)(param_1 + 8) + (longlong)iVar7 * 4)) {
                uVar8 = uVar5;
              }
              iVar4 = iVar4 - uVar8;
              uVar5 = iVar4 - uVar9;
            } while (1 < (int)uVar5);
          }
          iVar4 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar9);
          if (iVar12 < iVar4) {
            FUN_180909970(param_5,iVar12);
            return 0xffffffff;
          }
        }
        else {
          uVar5 = *(uint *)(*(longlong *)(param_1 + 0xe) + (longlong)iVar4 * 4);
          if ((int)uVar5 < 0) {
            uVar9 = (int)uVar5 >> 0xf & 0x7fff;
            iVar4 = param_1[2] - (uVar5 & 0x7fff);
            goto LAB_18090b622;
          }
          uVar9 = uVar5 - 1;
          iVar4 = (int)*(char *)(*(longlong *)(param_1 + 0xc) + (longlong)(int)uVar9);
        }
        FUN_180909970(param_5,iVar4,param_5);
        if (uVar9 == 0xffffffff) {
          return 0xffffffff;
        }
        uVar11 = 0;
        pfVar13 = (float *)(*(longlong *)(param_1 + 6) + (longlong)(int)(*param_1 * uVar9) * 4);
        uVar15 = uVar11;
        if (0 < *param_1) {
          do {
            lVar2 = *(longlong *)(param_2 + uVar16 * 8);
            uVar9 = (int)uVar10 + 1;
            uVar10 = uVar11;
            if (uVar9 != param_4) {
              uVar10 = (ulonglong)uVar9;
            }
            *(float *)(lVar2 + lVar14 * 4) = *(float *)(lVar2 + lVar14 * 4) + *pfVar13;
            uVar1 = uVar16 + 1;
            uVar16 = uVar11;
            lVar2 = lVar14 + 1;
            if (uVar9 != param_4) {
              uVar16 = uVar1;
              lVar2 = lVar14;
            }
            lVar14 = lVar2;
            uVar9 = (int)uVar15 + 1;
            pfVar13 = pfVar13 + 1;
            uVar15 = (ulonglong)uVar9;
          } while ((int)uVar9 < *param_1);
        }
      } while (lVar14 < iVar3);
    }
  }
  return 0;
}




/* FUN_18090b7b0 @ 0x18090b7b0 */

undefined8 FUN_18090b7b0(undefined8 param_1,undefined8 param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar8;
  
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xc] = 1;
  uVar12 = 0xffffffff;
  iVar2 = FUN_180909ab0(param_2,0x18);
  if (iVar2 != 0x564342) goto LAB_18090ba6e;
  iVar2 = FUN_180909ab0(param_2,0x10);
  *param_3 = iVar2;
  iVar2 = FUN_180909ab0(param_2,0x18);
  param_3[1] = iVar2;
  if (iVar2 == -1) goto LAB_18090ba6e;
  iVar3 = *param_3;
  iVar2 = FUN_18090aac0(iVar2);
  iVar3 = FUN_18090aac0(iVar3);
  if (0x18 < iVar2 + iVar3) goto LAB_18090ba6e;
  iVar2 = FUN_180909ab0(param_2,1);
  if (iVar2 == 0) {
    lVar5 = FUN_1808a0600(param_1,param_3[1] << 2);
    *(longlong *)(param_3 + 2) = lVar5;
    if (lVar5 != 0) {
      iVar2 = FUN_180909ab0(param_2,1);
      uVar10 = 0;
      if (iVar2 == 0) {
        uVar11 = uVar10;
        if (0 < param_3[1]) {
          do {
            iVar2 = FUN_180909ab0(param_2,5);
            if (iVar2 == -1) goto LAB_18090ba6e;
            uVar7 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar7;
            *(int *)(uVar11 + *(longlong *)(param_3 + 2)) = iVar2 + 1;
            uVar11 = uVar11 + 4;
          } while ((int)uVar7 < param_3[1]);
        }
      }
      else {
        uVar11 = uVar10;
        if (0 < param_3[1]) {
          do {
            iVar2 = FUN_180909ab0(param_2,1);
            if (iVar2 == 0) {
              *(undefined4 *)(uVar11 + *(longlong *)(param_3 + 2)) = 0;
            }
            else {
              iVar2 = FUN_180909ab0(param_2,5);
              if (iVar2 == -1) goto LAB_18090ba6e;
              *(int *)(uVar11 + *(longlong *)(param_3 + 2)) = iVar2 + 1;
            }
            uVar7 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar7;
            uVar11 = uVar11 + 4;
          } while ((int)uVar7 < param_3[1]);
        }
      }
      goto LAB_18090b9bb;
    }
  }
  else {
    if (iVar2 != 1) {
      return 0xffffffff;
    }
    iVar2 = FUN_180909ab0(param_2,5);
    lVar5 = FUN_1808a0600(param_1,param_3[1] << 2);
    *(longlong *)(param_3 + 2) = lVar5;
    if (lVar5 != 0) {
      iVar3 = param_3[1];
      uVar9 = 0;
      uVar10 = uVar9;
      uVar11 = uVar9;
      if (0 < iVar3) {
        do {
          iVar2 = iVar2 + 1;
          uVar4 = FUN_18090aac0(iVar3 - (int)uVar11);
          iVar3 = FUN_180909ab0(param_2,uVar4);
          if (iVar3 == -1) goto LAB_18090ba6e;
          uVar8 = uVar9;
          if (0 < iVar3) {
            do {
              if (param_3[1] <= (int)uVar11) break;
              uVar7 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar7;
              uVar11 = (ulonglong)((int)uVar11 + 1);
              *(int *)(*(longlong *)(param_3 + 2) + uVar10 * 4) = iVar2;
              uVar10 = uVar10 + 1;
            } while ((int)uVar7 < iVar3);
          }
          iVar3 = param_3[1];
        } while ((int)uVar11 < iVar3);
      }
LAB_18090b9bb:
      lVar5 = 0;
      iVar2 = FUN_180909ab0(param_2,4);
      param_3[4] = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      if ((iVar2 != 1) && (iVar2 != 2)) goto LAB_18090ba6e;
      iVar2 = FUN_180909ab0(param_2,0x20);
      param_3[5] = iVar2;
      iVar2 = FUN_180909ab0(param_2,0x20);
      param_3[6] = iVar2;
      iVar2 = FUN_180909ab0(param_2,4);
      param_3[7] = iVar2 + 1;
      iVar2 = FUN_180909ab0(param_2,1);
      param_3[8] = iVar2;
      if (iVar2 == -1) goto LAB_18090ba6e;
      iVar2 = 0;
      if (param_3[4] == 1) {
        if (*param_3 != 0) {
          iVar2 = FUN_18090aa10(param_3);
        }
      }
      else if (param_3[4] == 2) {
        iVar2 = *param_3 * param_3[1];
      }
      lVar6 = FUN_1808a0600(param_1,iVar2 * 4);
      *(longlong *)(param_3 + 10) = lVar6;
      if (lVar6 != 0) {
        if (0 < iVar2) {
          do {
            lVar1 = *(longlong *)(param_3 + 10);
            lVar6 = lVar5 * 4;
            uVar4 = FUN_180909ab0(param_2,param_3[7]);
            lVar5 = lVar5 + 1;
            *(undefined4 *)(lVar1 + lVar6) = uVar4;
          } while (lVar5 < iVar2);
        }
        if (iVar2 == 0) {
          return 0;
        }
        if (*(int *)(*(longlong *)(param_3 + 10) + -4 + (longlong)iVar2 * 4) != -1) {
          return 0;
        }
        goto LAB_18090ba6e;
      }
    }
  }
  uVar12 = 0xffffff75;
LAB_18090ba6e:
  FUN_18090a950(param_1,param_3);
  return uVar12;
}




/* FUN_18090bad0 @ 0x18090bad0 */

uint FUN_18090bad0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_1 + 0x44);
  iVar2 = FUN_1809099f0(param_2,*(undefined4 *)(param_1 + 0x40));
  if (iVar2 < 0) {
    iVar2 = *(int *)(param_1 + 8);
    uVar7 = 0;
  }
  else {
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar2 * 4);
    if (-1 < (int)uVar3) {
      FUN_180909970(param_2,(int)*(char *)(*(longlong *)(param_1 + 0x30) + -1 + (longlong)(int)uVar3
                                          ));
      return uVar3 - 1;
    }
    uVar7 = (int)uVar3 >> 0xf & 0x7fff;
    iVar2 = *(int *)(param_1 + 8) - (uVar3 & 0x7fff);
  }
  uVar3 = FUN_1809099f0(param_2,iVar6);
  while ((int)uVar3 < 0) {
    if (iVar6 < 2) goto LAB_18090bc1b;
    iVar6 = iVar6 + -1;
    uVar3 = FUN_1809099f0(param_2,iVar6);
  }
  uVar4 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8;
  uVar3 = (uVar4 & 0xff0f0f0f | uVar3 << 0x18) << 4 | (uVar4 | uVar3 << 0x18) >> 4 & 0xf0f0f0f;
  uVar4 = (uVar3 & 0xf3333333) << 2 | uVar3 >> 2 & 0x33333333;
  uVar3 = iVar2 - uVar7;
  uVar4 = uVar4 >> 1 & 0x55555555 | (uVar4 & 0xd5555555) * 2;
  if (1 < (int)uVar3) {
    do {
      uVar3 = uVar3 >> 1;
      iVar1 = uVar3 + uVar7;
      uVar5 = uVar3;
      if (uVar4 < *(uint *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar1 * 4)) {
        uVar5 = 0;
      }
      uVar7 = uVar7 + uVar5;
      uVar5 = 0;
      if (uVar4 < *(uint *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar1 * 4)) {
        uVar5 = uVar3;
      }
      iVar2 = iVar2 - uVar5;
      uVar3 = iVar2 - uVar7;
    } while (1 < (int)uVar3);
  }
  if (iVar6 < *(char *)(*(longlong *)(param_1 + 0x30) + (longlong)(int)uVar7)) {
    FUN_180909970(param_2,iVar6);
LAB_18090bc1b:
    uVar7 = 0xffffffff;
  }
  else {
    FUN_180909970(param_2);
  }
  return uVar7;
}




/* FUN_18090bc40 @ 0x18090bc40 */

byte FUN_18090bc40(longlong *param_1)

{
  return *(byte *)(*param_1 + 5) & 2;
}




/* FUN_18090bc50 @ 0x18090bc50 */

byte FUN_18090bc50(longlong *param_1)

{
  return *(byte *)(*param_1 + 5) & 1;
}




/* FUN_18090bc60 @ 0x18090bc60 */

byte FUN_18090bc60(longlong *param_1)

{
  return *(byte *)(*param_1 + 5) & 4;
}




/* FUN_18090bc70 @ 0x18090bc70 */

undefined8 FUN_18090bc70(longlong *param_1)

{
  return *(undefined8 *)(*param_1 + 6);
}




/* FUN_18090bcd0 @ 0x18090bcd0 */

undefined4 FUN_18090bcd0(longlong *param_1)

{
  return *(undefined4 *)(*param_1 + 0xe);
}




/* FUN_18090bd00 @ 0x18090bd00 */

undefined8 FUN_18090bd00(undefined8 param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    if (*param_2 != 0) {
      FUN_1808a05d0();
    }
    if (param_2[3] != 0) {
      FUN_1808a05d0(param_1);
    }
    if (param_2[4] != 0) {
      FUN_1808a05d0(param_1);
    }
    memset(param_2,0,0x178);
  }
  return 0;
}




/* FUN_18090bd70 @ 0x18090bd70 */

undefined8 FUN_18090bd70(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  longlong lVar1;
  
  if (param_2 != (longlong *)0x0) {
    memset(param_2,0,0x178);
    *(undefined4 *)(param_2 + 1) = 0x1200;
    *(undefined4 *)(param_2 + 5) = 0x40;
    lVar1 = FUN_1808a0600(param_1,0x1200);
    *param_2 = lVar1;
    lVar1 = FUN_1808a0600(param_1,(int)param_2[5] << 2);
    param_2[3] = lVar1;
    lVar1 = FUN_1808a0600(param_1,(int)param_2[5] << 3);
    param_2[4] = lVar1;
    if (*param_2 != 0) {
      if ((param_2[3] != 0) && (lVar1 != 0)) {
        *(undefined4 *)(param_2 + 0x2c) = param_3;
        return 0;
      }
      FUN_1808a05d0(param_1);
    }
    if (param_2[3] != 0) {
      FUN_1808a05d0(param_1);
    }
    if (param_2[4] != 0) {
      FUN_1808a05d0(param_1);
    }
    memset(param_2,0,0x178);
  }
  return 0xffffffff;
}




/* FUN_18090be60 @ 0x18090be60 */

undefined8 FUN_18090be60(longlong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    uVar1 = FUN_18090c7d0(param_1,param_2,1);
    return uVar1;
  }
  return 0;
}




/* FUN_18090be80 @ 0x18090be80 */

undefined8 FUN_18090be80(longlong *param_1,longlong *param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint *puVar9;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    uVar7 = *(uint *)((longlong)param_1 + 0x34);
    uVar8 = (ulonglong)(int)uVar7;
    if ((int)uVar7 < (int)param_1[6]) {
      puVar9 = (uint *)(param_1[3] + uVar8 * 4);
      uVar2 = *puVar9;
      if ((uVar2 >> 10 & 1) != 0) {
        param_1[0x2d] = param_1[0x2d] + 1;
        *(uint *)((longlong)param_1 + 0x34) = uVar7 + 1;
        return 0xffffffff;
      }
      if (param_2 != (longlong *)0x0) {
        uVar6 = uVar2 & 0xff;
        uVar5 = uVar2 & 0x200;
        if (uVar6 == 0xff) {
          uVar6 = 0xff;
          do {
            puVar1 = puVar9 + 1;
            puVar9 = puVar9 + 1;
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
            uVar4 = *puVar1 & 0xff;
            if ((*puVar1 & 0x200) != 0) {
              uVar5 = 0x200;
            }
            uVar6 = uVar6 + uVar4;
          } while (uVar4 == 0xff);
        }
        *(uint *)(param_2 + 2) = uVar5;
        *(uint *)((longlong)param_2 + 0xc) = uVar2 & 0x100;
        *param_2 = (longlong)(int)param_1[2] + *param_1;
        param_2[4] = param_1[0x2d];
        lVar3 = *(longlong *)(param_1[4] + (longlong)(int)uVar7 * 8);
        *(uint *)(param_2 + 1) = uVar6;
        param_2[3] = lVar3;
      }
      return 1;
    }
  }
  return 0;
}




/* FUN_18090bf80 @ 0x18090bf80 */

undefined8 FUN_18090bf80(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  void *_Dst;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  int *piVar17;
  byte bVar18;
  byte *pbVar19;
  void *_Src;
  int iVar20;
  int iVar21;
  
  _Src = (void *)param_3[2];
  iVar16 = (int)param_3[3];
  lVar15 = *param_3;
  iVar20 = 0;
  bVar3 = *(byte *)(lVar15 + 5);
  cVar4 = *(char *)(lVar15 + 4);
  uVar8 = *(undefined8 *)(lVar15 + 6);
  iVar21 = *(int *)(lVar15 + 0xe);
  iVar7 = *(int *)(lVar15 + 0x12);
  uVar9 = (uint)*(byte *)(lVar15 + 0x1a);
  if (param_2 == (longlong *)0x0) {
    return 0xffffffff;
  }
  _Dst = (void *)*param_2;
  if (_Dst == (void *)0x0) {
    return 0xffffffff;
  }
  iVar13 = (int)param_2[2];
  iVar6 = *(int *)((longlong)param_2 + 0x34);
  if (iVar13 != 0) {
    iVar10 = *(int *)((longlong)param_2 + 0xc) - iVar13;
    *(int *)((longlong)param_2 + 0xc) = iVar10;
    if (iVar10 != 0) {
      memmove(_Dst,(void *)((longlong)iVar13 + (longlong)_Dst),(longlong)iVar10);
    }
    *(undefined4 *)(param_2 + 2) = 0;
  }
  piVar17 = (int *)((longlong)param_2 + 0x2c);
  if (iVar6 != 0) {
    if (*piVar17 - iVar6 != 0) {
      memmove((void *)param_2[3],(void *)(param_2[3] + (longlong)iVar6 * 4),
              (longlong)(*piVar17 - iVar6) << 2);
      memmove((void *)param_2[4],(void *)(param_2[4] + (longlong)iVar6 * 8),
              (longlong)(*piVar17 - iVar6) << 3);
    }
    *piVar17 = *piVar17 - iVar6;
    *(int *)(param_2 + 6) = (int)param_2[6] - iVar6;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  }
  if (iVar21 != (int)param_2[0x2c]) {
    return 0xffffffff;
  }
  if (cVar4 != '\0') {
    return 0xffffffff;
  }
  plVar1 = param_2 + 3;
  iVar21 = uVar9 + 1;
  if (*piVar17 + iVar21 < (int)param_2[5]) {
LAB_18090c1a1:
    if (iVar7 != *(int *)((longlong)param_2 + 0x164)) {
      iVar21 = (int)param_2[6];
      if (iVar21 < *(int *)((longlong)param_2 + 0x2c)) {
        iVar13 = *(int *)((longlong)param_2 + 0xc);
        uVar12 = (ulonglong)(uint)(*(int *)((longlong)param_2 + 0x2c) - iVar21);
        pbVar19 = (byte *)(*plVar1 + (longlong)iVar21 * 4);
        do {
          bVar18 = *pbVar19;
          pbVar19 = pbVar19 + 4;
          iVar13 = iVar13 - (uint)bVar18;
          *(int *)((longlong)param_2 + 0xc) = iVar13;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      piVar17 = (int *)((longlong)param_2 + 0x2c);
      *piVar17 = (int)param_2[6];
      if (*(int *)((longlong)param_2 + 0x164) != -1) {
        *(undefined4 *)(param_2[3] + (longlong)(int)param_2[6] * 4) = 0x400;
        *piVar17 = *piVar17 + 1;
        *(int *)(param_2 + 6) = (int)param_2[6] + 1;
      }
    }
    lVar11 = (longlong)(int)uVar9;
    iVar21 = 0;
    bVar18 = bVar3 & 2;
    if (((bVar3 & 1) != 0) &&
       ((*(int *)((longlong)param_2 + 0x2c) < 1 ||
        (*(int *)(param_2[3] + -4 + (longlong)*(int *)((longlong)param_2 + 0x2c) * 4) == 0x400)))) {
      iVar21 = iVar20;
      bVar18 = 0;
      if (uVar9 != 0) {
        lVar14 = 0;
        do {
          bVar5 = *(byte *)(lVar15 + 0x1b + lVar14);
          _Src = (void *)((longlong)_Src + (ulonglong)bVar5);
          iVar16 = iVar16 - (uint)bVar5;
          iVar20 = iVar20 + 1;
          iVar21 = iVar20;
          bVar18 = 0;
          if (bVar5 < 0xff) break;
          lVar14 = lVar14 + 1;
        } while (lVar14 < lVar11);
      }
    }
    if (iVar16 != 0) {
      iVar20 = *(int *)((longlong)param_2 + 0xc);
      if ((int)param_2[1] <= iVar20 + iVar16) {
        lVar14 = FUN_1808a0660(param_1,*param_2,(int)param_2[1] + 0x400 + iVar16);
        if (lVar14 == 0) {
          if (*param_2 != 0) {
            FUN_1808a05d0(param_1);
          }
          lVar15 = param_2[3];
          goto LAB_18090c2b5;
        }
        *param_2 = lVar14;
        *(int *)(param_2 + 1) = (int)param_2[1] + iVar16 + 0x400;
        iVar20 = *(int *)((longlong)param_2 + 0xc);
      }
      memcpy((void *)((longlong)iVar20 + *param_2),_Src,(longlong)iVar16);
      *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + iVar16;
    }
    lVar14 = (longlong)iVar21;
    iVar16 = -1;
    if (lVar14 < lVar11) {
      do {
        bVar5 = *(byte *)(lVar14 + 0x1b + lVar15);
        *(uint *)(param_2[3] + (longlong)*(int *)((longlong)param_2 + 0x2c) * 4) = (uint)bVar5;
        *(undefined8 *)(param_2[4] + (longlong)*(int *)((longlong)param_2 + 0x2c) * 8) =
             0xffffffffffffffff;
        if (bVar18 != 0) {
          puVar2 = (uint *)(param_2[3] + (longlong)*(int *)((longlong)param_2 + 0x2c) * 4);
          *puVar2 = *puVar2 | 0x100;
          bVar18 = 0;
        }
        if (bVar5 == 0xff) {
          *(int *)((longlong)param_2 + 0x2c) = *(int *)((longlong)param_2 + 0x2c) + 1;
        }
        else {
          iVar16 = *(int *)((longlong)param_2 + 0x2c);
          *(int *)((longlong)param_2 + 0x2c) = iVar16 + 1;
          *(int *)(param_2 + 6) = iVar16 + 1;
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < lVar11);
      if (iVar16 != -1) {
        *(undefined8 *)(param_2[4] + (longlong)iVar16 * 8) = uVar8;
      }
    }
    if ((bVar3 & 4) != 0) {
      *(undefined4 *)(param_2 + 0x2b) = 1;
      if (0 < *(int *)((longlong)param_2 + 0x2c)) {
        puVar2 = (uint *)(param_2[3] + -4 + (longlong)*(int *)((longlong)param_2 + 0x2c) * 4);
        *puVar2 = *puVar2 | 0x200;
      }
    }
    *(int *)((longlong)param_2 + 0x164) = iVar7 + 1;
    return 0;
  }
  lVar11 = FUN_1808a0660(param_1,*plVar1,(iVar21 + (int)param_2[5]) * 4 + 0x80);
  if (lVar11 != 0) {
    *plVar1 = lVar11;
    lVar11 = FUN_1808a0660(param_1,param_2[4],((int)param_2[5] + iVar21) * 8 + 0x100);
    if (lVar11 != 0) {
      param_2[4] = lVar11;
      *(uint *)(param_2 + 5) = (int)param_2[5] + uVar9 + 0x21;
      goto LAB_18090c1a1;
    }
  }
  if (*param_2 != 0) {
    FUN_1808a05d0(param_1);
  }
  lVar15 = *plVar1;
LAB_18090c2b5:
  if (lVar15 != 0) {
    FUN_1808a05d0(param_1);
  }
  if (param_2[4] != 0) {
    FUN_1808a05d0(param_1);
  }
  memset(param_2,0,0x178);
  return 0xffffffff;
}




/* FUN_18090c3e0 @ 0x18090c3e0 */

undefined8 FUN_18090c3e0(longlong *param_1)

{
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    *(undefined4 *)((longlong)param_1 + 0x164) = 0xffffffff;
    *(undefined8 *)((longlong)param_1 + 0xc) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x34) = 0;
    *(undefined8 *)((longlong)param_1 + 0x154) = 0;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    return 0;
  }
  return 0xffffffff;
}




/* FUN_18090c430 @ 0x18090c430 */

undefined8 FUN_18090c430(longlong *param_1,undefined4 param_2)

{
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    *(undefined4 *)((longlong)param_1 + 0x164) = 0xffffffff;
    *(undefined8 *)((longlong)param_1 + 0xc) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x34) = 0;
    *(undefined8 *)((longlong)param_1 + 0x154) = 0;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    *(undefined4 *)(param_1 + 0x2c) = param_2;
    return 0;
  }
  return 0xffffffff;
}




/* FUN_18090c480 @ 0x18090c480 */

longlong FUN_18090c480(undefined8 param_1,longlong *param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2[1];
  if (iVar4 < 0) {
    return 0;
  }
  iVar1 = (int)param_2[2];
  if (iVar1 != 0) {
    iVar3 = *(int *)((longlong)param_2 + 0xc) - iVar1;
    *(int *)((longlong)param_2 + 0xc) = iVar3;
    if (0 < iVar3) {
      memmove((void *)*param_2,(void *)(*param_2 + (longlong)iVar1),(longlong)iVar3);
      iVar4 = (int)param_2[1];
    }
    *(undefined4 *)(param_2 + 2) = 0;
  }
  if (iVar4 - *(int *)((longlong)param_2 + 0xc) < param_3) {
    iVar4 = param_3 + 0x1000 + *(int *)((longlong)param_2 + 0xc);
    if (*param_2 == 0) {
      lVar2 = FUN_1808a0600(param_1,iVar4);
    }
    else {
      lVar2 = FUN_1808a0660(param_1,*param_2,iVar4);
    }
    if (lVar2 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      return 0;
    }
    *param_2 = lVar2;
    *(int *)(param_2 + 1) = iVar4;
  }
  return (longlong)*(int *)((longlong)param_2 + 0xc) + *param_2;
}




/* FUN_18090c550 @ 0x18090c550 */

undefined8 FUN_18090c550(undefined8 param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    if (*param_2 != 0) {
      FUN_1808a05d0();
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return 0;
}




/* FUN_18090c580 @ 0x18090c580 */

undefined8 FUN_18090c580(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return 0;
}




/* FUN_18090c5a0 @ 0x18090c5a0 */

int FUN_18090c5a0(longlong *param_1,longlong *param_2)

{
  byte *pbVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  longlong *plVar11;
  ulonglong uVar12;
  int iVar13;
  byte *pbVar14;
  ulonglong uVar15;
  
  lVar5 = *param_1;
  iVar7 = *(int *)((longlong)param_1 + 0xc) - (int)param_1[2];
  pbVar1 = (byte *)(lVar5 + (int)param_1[2]);
  if (-1 < (int)param_1[1]) {
    iVar13 = (int)param_1[3];
    if (iVar13 == 0) {
      if (iVar7 < 0x1b) {
        return 0;
      }
      if (*(int *)pbVar1 != 0x5367674f) goto LAB_18090c702;
      iVar13 = pbVar1[0x1a] + 0x1b;
      if (iVar7 < iVar13) {
        return 0;
      }
      iVar4 = 0;
      if (pbVar1[0x1a] != 0) {
        iVar6 = *(int *)((longlong)param_1 + 0x1c);
        pbVar14 = pbVar1 + 0x1b;
        do {
          bVar2 = *pbVar14;
          pbVar14 = pbVar14 + 1;
          iVar6 = iVar6 + (uint)bVar2;
          iVar4 = iVar4 + 1;
          *(int *)((longlong)param_1 + 0x1c) = iVar6;
        } while (iVar4 < (int)(uint)pbVar1[0x1a]);
      }
      *(int *)(param_1 + 3) = iVar13;
    }
    if (*(int *)((longlong)param_1 + 0x1c) + iVar13 <= iVar7) {
      iVar13 = *(int *)(pbVar1 + 0x16);
      pbVar1[0x16] = 0;
      pbVar1[0x17] = 0;
      pbVar1[0x18] = 0;
      pbVar1[0x19] = 0;
      uVar9 = 0;
      uVar8 = *(uint *)(param_1 + 3);
      uVar12 = (ulonglong)*(uint *)((longlong)param_1 + 0x1c);
      pbVar14 = pbVar1 + (int)uVar8;
      if (0 < (int)uVar8) {
        uVar15 = (ulonglong)uVar8;
        pbVar10 = pbVar1;
        do {
          bVar2 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          uVar9 = (ulonglong)
                  ((int)uVar9 << 8 ^
                  *(uint *)(&DAT_180a629d0 + (uVar9 >> 0x18 ^ (ulonglong)bVar2) * 4));
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      uVar8 = (uint)uVar9;
      if (0 < (int)*(uint *)((longlong)param_1 + 0x1c)) {
        do {
          bVar2 = *pbVar14;
          pbVar14 = pbVar14 + 1;
          uVar8 = (int)uVar9 << 8 ^
                  *(uint *)(&DAT_180a629d0 + (uVar9 >> 0x18 ^ (ulonglong)bVar2) * 4);
          uVar9 = (ulonglong)uVar8;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      plVar11 = param_1 + 3;
      pbVar1[0x16] = (byte)uVar8;
      pbVar1[0x17] = (byte)(uVar8 >> 8);
      pbVar1[0x18] = (byte)(uVar8 >> 0x10);
      pbVar1[0x19] = (byte)(uVar8 >> 0x18);
      if (iVar13 == *(int *)(pbVar1 + 0x16)) {
        lVar5 = (longlong)(int)param_1[2] + *param_1;
        if (param_2 != (longlong *)0x0) {
          *param_2 = lVar5;
          *(int *)(param_2 + 1) = (int)*plVar11;
          param_2[2] = (int)*plVar11 + lVar5;
          *(undefined4 *)(param_2 + 3) = *(undefined4 *)((longlong)param_1 + 0x1c);
        }
        iVar7 = *(int *)((longlong)param_1 + 0x1c) + (int)*plVar11;
        *(int *)(param_1 + 2) = (int)param_1[2] + iVar7;
        *(undefined4 *)((longlong)param_1 + 0x14) = 0;
        *(int *)plVar11 = 0;
        *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
        return iVar7;
      }
      *(int *)(pbVar1 + 0x16) = iVar13;
      lVar5 = *param_1;
LAB_18090c702:
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
      pvVar3 = memchr(pbVar1 + 1,0x4f,(longlong)(iVar7 + -1));
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)(*(int *)((longlong)param_1 + 0xc) + lVar5);
      }
      *(int *)(param_1 + 2) = (int)pvVar3 - (int)lVar5;
      return (int)pbVar1 - (int)pvVar3;
    }
  }
  return 0;
}




/* FUN_18090c790 @ 0x18090c790 */

undefined8 FUN_18090c790(longlong param_1)

{
  if (*(int *)(param_1 + 8) < 0) {
    return 0xffffffff;
  }
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}




/* FUN_18090c7b0 @ 0x18090c7b0 */

undefined8 FUN_18090c7b0(longlong param_1,int param_2)

{
  if ((-1 < *(int *)(param_1 + 8)) &&
     (param_2 = param_2 + *(int *)(param_1 + 0xc), param_2 <= *(int *)(param_1 + 8))) {
    *(int *)(param_1 + 0xc) = param_2;
    return 0;
  }
  return 0xffffffff;
}




/* FUN_18090c7d0 @ 0x18090c7d0 */

undefined8 FUN_18090c7d0(longlong *param_1,longlong *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  
  uVar6 = *(uint *)((longlong)param_1 + 0x34);
  uVar7 = (ulonglong)(int)uVar6;
  if ((int)param_1[6] <= (int)uVar6) {
    return 0;
  }
  puVar8 = (uint *)(param_1[3] + uVar7 * 4);
  uVar2 = *puVar8;
  if ((uVar2 >> 10 & 1) != 0) {
    param_1[0x2d] = param_1[0x2d] + 1;
    *(uint *)((longlong)param_1 + 0x34) = uVar6 + 1;
    return 0xffffffff;
  }
  if ((param_2 != (longlong *)0x0) || (param_3 != 0)) {
    uVar5 = uVar2 & 0xff;
    uVar4 = uVar2 & 0x200;
    if (uVar5 == 0xff) {
      uVar5 = 0xff;
      do {
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + 1;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
        uVar3 = *puVar1 & 0xff;
        if ((*puVar1 & 0x200) != 0) {
          uVar4 = 0x200;
        }
        uVar5 = uVar5 + uVar3;
      } while (uVar3 == 0xff);
    }
    if (param_2 != (longlong *)0x0) {
      *(uint *)(param_2 + 2) = uVar4;
      *(uint *)((longlong)param_2 + 0xc) = uVar2 & 0x100;
      *param_2 = (longlong)(int)param_1[2] + *param_1;
      param_2[4] = param_1[0x2d];
      param_2[3] = *(longlong *)(param_1[4] + (longlong)(int)uVar6 * 8);
      *(uint *)(param_2 + 1) = uVar5;
    }
    if (param_3 != 0) {
      *(uint *)(param_1 + 2) = (int)param_1[2] + uVar5;
      param_1[0x2d] = param_1[0x2d] + 1;
      *(uint *)((longlong)param_1 + 0x34) = uVar6 + 1;
    }
  }
  return 1;
}




/* FUN_18090c8e0 @ 0x18090c8e0 */

undefined4 FUN_18090c8e0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined8 *)param_2[0xe];
  while (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)puVar3[1];
    FUN_1808a05d0(param_1,*puVar3);
    *puVar3 = 0;
    puVar3[1] = 0;
    FUN_1808a05d0(param_1,puVar3);
    puVar3 = puVar2;
  }
  plVar1 = param_2 + 0xb;
  if (*(int *)(param_2 + 0xd) == 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    param_2[0xe] = 0;
  }
  else {
    lVar4 = FUN_1808a0660(param_1,*plVar1,
                          *(int *)((longlong)param_2 + 100) + *(int *)(param_2 + 0xd));
    *(int *)((longlong)param_2 + 100) = *(int *)((longlong)param_2 + 100) + *(int *)(param_2 + 0xd);
    *plVar1 = lVar4;
    *(undefined4 *)(param_2 + 0xd) = 0;
    uVar5 = 0xffffff75;
    if (lVar4 != 0) {
      uVar5 = 0;
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
    param_2[0xe] = 0;
    if (lVar4 == 0) {
      return uVar5;
    }
  }
  if (*plVar1 != 0) {
    FUN_1808a05d0(param_1);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  return 0;
}




/* FUN_18090c9f0 @ 0x18090c9f0 */

void FUN_18090c9f0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[10] = param_2;
  return;
}




/* FUN_18090ca30 @ 0x18090ca30 */

void FUN_18090ca30(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (param_2 != (longlong *)0x0) {
    uVar3 = 0;
    lVar1 = *param_2;
    uVar6 = uVar3;
    if (lVar1 != 0) {
      uVar6 = *(ulonglong *)(lVar1 + 0x20);
    }
    lVar2 = param_2[0xe];
    if (lVar2 != 0) {
      if (*(undefined8 **)(lVar2 + 8) != (undefined8 *)0x0) {
        FUN_18091a4b0(param_1,**(undefined8 **)(lVar2 + 8));
        FUN_1808a05d0(param_1,**(undefined8 **)(lVar2 + 8));
        FUN_1808a05d0(param_1,*(undefined8 *)(lVar2 + 8));
      }
      if (*(undefined8 **)(lVar2 + 0x10) != (undefined8 *)0x0) {
        FUN_18091a4b0(param_1,**(undefined8 **)(lVar2 + 0x10));
        FUN_1808a05d0(param_1,**(undefined8 **)(lVar2 + 0x10));
        FUN_1808a05d0(param_1,*(undefined8 *)(lVar2 + 0x10));
      }
      if (*(longlong *)(lVar2 + 0x20) != 0) {
        if ((uVar6 != 0) && (0 < *(int *)(uVar6 + 0x10))) {
          piVar5 = (int *)(uVar6 + 0x520);
          uVar4 = uVar3;
          uVar8 = uVar3;
          do {
            (**(code **)(*(longlong *)(&DAT_180a629a0 + (longlong)*piVar5 * 8) + 0x20))
                      (param_1,*(undefined8 *)(*(longlong *)(lVar2 + 0x20) + uVar4));
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
            piVar5 = piVar5 + 1;
            uVar4 = uVar4 + 8;
          } while ((int)uVar7 < *(int *)(uVar6 + 0x10));
        }
        FUN_1808a05d0(param_1,*(undefined8 *)(lVar2 + 0x20));
      }
      if (*(longlong *)(lVar2 + 0x28) != 0) {
        if ((uVar6 != 0) && (0 < *(int *)(uVar6 + 0x14))) {
          piVar5 = (int *)(uVar6 + 0x820);
          uVar4 = uVar3;
          uVar8 = uVar3;
          do {
            (**(code **)((&PTR_DAT_180a629b0)[*piVar5] + 0x20))
                      (param_1,*(undefined8 *)(*(longlong *)(lVar2 + 0x28) + uVar4));
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
            piVar5 = piVar5 + 1;
            uVar4 = uVar4 + 8;
          } while ((int)uVar7 < *(int *)(uVar6 + 0x14));
        }
        FUN_1808a05d0(param_1,*(undefined8 *)(lVar2 + 0x28));
      }
    }
    if (param_2[1] != 0) {
      if ((lVar1 != 0) && (uVar6 = uVar3, 0 < *(int *)(lVar1 + 4))) {
        do {
          if (*(longlong *)(uVar6 + param_2[1]) != 0) {
            FUN_1808a05d0(param_1);
          }
          uVar7 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar7;
          uVar6 = uVar6 + 8;
        } while ((int)uVar7 < *(int *)(lVar1 + 4));
      }
      FUN_1808a05d0(param_1,param_2[1]);
      if (param_2[2] != 0) {
        FUN_1808a05d0(param_1);
      }
    }
    if (lVar2 != 0) {
      FUN_1808a05d0(param_1,lVar2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
  }
  return;
}




/* FUN_18090cc80 @ 0x18090cc80 */

undefined8 FUN_18090cc80(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  longlong lVar8;
  longlong lVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  float *pfVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  bool bVar28;
  int local_88;
  
  lVar19 = *param_1;
  piVar5 = (int *)param_1[0xe];
  piVar6 = *(int **)(lVar19 + 0x20);
  iVar15 = piVar6[0x4ca];
  if ((param_2 == (longlong *)0x0) ||
     (((int)param_1[4] < *(int *)((longlong)param_1 + 0x1c) && ((int)param_1[4] != -1)))) {
    return 0xffffff7d;
  }
  *(int *)((longlong)param_1 + 0x2c) = (int)param_1[6];
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
  if ((param_1[9] == -1) || (param_1[9] + 1 != param_2[9])) {
    param_1[8] = -1;
    piVar5[0xc] = -1;
    piVar5[0xd] = -1;
  }
  lVar25 = 0;
  param_1[9] = param_2[9];
  bVar7 = (byte)iVar15;
  if (*param_2 != 0) {
    bVar10 = bVar7 + 1;
    iVar21 = *piVar6 >> (bVar10 & 0x1f);
    iVar12 = piVar6[(int)param_1[6]];
    iVar20 = piVar6[1];
    param_1[10] = param_1[10] + (longlong)(int)param_2[0xf];
    param_1[0xb] = param_1[0xb] + (longlong)*(int *)((longlong)param_2 + 0x7c);
    param_1[0xc] = param_1[0xc] + (longlong)(int)param_2[0x10];
    param_1[0xd] = param_1[0xd] + (longlong)*(int *)((longlong)param_2 + 0x84);
    iVar20 = iVar20 >> (bVar10 & 0x1f);
    bVar28 = (int)param_1[7] == 0;
    iVar23 = 0;
    if (bVar28) {
      iVar23 = iVar20;
    }
    lVar27 = (longlong)iVar20;
    iVar11 = iVar20;
    if (bVar28) {
      iVar11 = 0;
    }
    lVar8 = (longlong)(iVar12 >> (bVar10 & 0x1f));
    local_88 = 0;
    lVar26 = (longlong)iVar21;
    if (0 < *(int *)(lVar19 + 4)) {
      do {
        lVar22 = 0;
        if (*(int *)((longlong)param_1 + 0x2c) == 0) {
          if ((int)param_1[6] == 0) {
            lVar9 = FUN_1808f7250(*piVar5 - iVar15);
            lVar1 = *(longlong *)(param_1[1] + lVar25) + (longlong)iVar23 * 4;
            lVar17 = *(longlong *)(lVar25 + *param_2);
            if (3 < lVar26) {
              pfVar14 = (float *)(lVar1 + 4);
              lVar24 = lVar17 - lVar1;
              pfVar18 = (float *)(lVar9 + (lVar26 + -2) * 4);
              lVar16 = (lVar26 - 4U >> 2) + 1;
              lVar22 = lVar16 * 4;
              do {
                pfVar2 = (float *)((lVar9 - lVar1) + (longlong)pfVar14);
                pfVar14[-1] = pfVar2[-1] * *(float *)(lVar24 + -4 + (longlong)pfVar14) +
                              pfVar18[1] * pfVar14[-1];
                *pfVar14 = *(float *)((longlong)pfVar2 + (lVar17 - lVar9)) * *pfVar2 +
                           *pfVar18 * *pfVar14;
                pfVar14[1] = *(float *)(lVar24 + 4 + (longlong)pfVar14) * pfVar2[1] +
                             pfVar18[-1] * pfVar14[1];
                pfVar3 = pfVar18 + -2;
                pfVar18 = pfVar18 + -4;
                pfVar14[2] = *(float *)(lVar24 + 8 + (longlong)pfVar14) * pfVar2[2] +
                             *pfVar3 * pfVar14[2];
                pfVar14 = pfVar14 + 4;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
            }
            if (lVar22 < lVar26) {
              pfVar14 = (float *)(lVar1 + lVar22 * 4);
              pfVar18 = (float *)(lVar9 + ((lVar26 - lVar22) + -1) * 4);
              lVar22 = lVar26 - lVar22;
              do {
                fVar4 = *pfVar18;
                pfVar3 = (float *)((longlong)pfVar14 + (lVar9 - lVar1));
                pfVar18 = pfVar18 + -1;
                *pfVar14 = *(float *)((longlong)pfVar3 + (lVar17 - lVar9)) * *pfVar3 +
                           fVar4 * *pfVar14;
                pfVar14 = pfVar14 + 1;
                lVar22 = lVar22 + -1;
              } while (lVar22 != 0);
            }
          }
          else {
            lVar9 = FUN_1808f7250(*piVar5 - iVar15);
            lVar1 = *(longlong *)(param_1[1] + lVar25) + (longlong)iVar23 * 4;
            lVar17 = *(longlong *)(*param_2 + lVar25) +
                     ((longlong)(iVar20 / 2) - (longlong)(iVar21 / 2)) * 4;
            if (3 < lVar26) {
              pfVar14 = (float *)(lVar1 + 4);
              lVar24 = lVar17 - lVar1;
              pfVar18 = (float *)(lVar9 + (lVar26 + -2) * 4);
              lVar16 = (lVar26 - 4U >> 2) + 1;
              lVar22 = lVar16 * 4;
              do {
                pfVar2 = (float *)((lVar9 - lVar1) + (longlong)pfVar14);
                pfVar14[-1] = pfVar2[-1] * *(float *)(lVar24 + -4 + (longlong)pfVar14) +
                              pfVar18[1] * pfVar14[-1];
                *pfVar14 = *(float *)((longlong)pfVar2 + (lVar17 - lVar9)) * *pfVar2 +
                           *pfVar18 * *pfVar14;
                pfVar14[1] = *(float *)(lVar24 + 4 + (longlong)pfVar14) * pfVar2[1] +
                             pfVar18[-1] * pfVar14[1];
                pfVar3 = pfVar18 + -2;
                pfVar18 = pfVar18 + -4;
                pfVar14[2] = *(float *)(lVar24 + 8 + (longlong)pfVar14) * pfVar2[2] +
                             *pfVar3 * pfVar14[2];
                pfVar14 = pfVar14 + 4;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
            }
            if (lVar22 < lVar26) {
              pfVar14 = (float *)(lVar1 + lVar22 * 4);
              lVar16 = lVar26 - lVar22;
              pfVar18 = (float *)(lVar9 + ((lVar26 - lVar22) + -1) * 4);
              lVar22 = lVar22 + lVar16;
              do {
                fVar4 = *pfVar18;
                pfVar3 = (float *)((longlong)pfVar14 + (lVar9 - lVar1));
                pfVar18 = pfVar18 + -1;
                *pfVar14 = *(float *)((lVar17 - lVar9) + (longlong)pfVar3) * *pfVar3 +
                           fVar4 * *pfVar14;
                pfVar14 = pfVar14 + 1;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
            }
            lVar9 = (longlong)(iVar20 / 2 + iVar21 / 2);
            if (lVar22 < lVar9) {
              if (3 < lVar9 - lVar22) {
                puVar13 = (undefined4 *)(lVar1 + (lVar22 + 1) * 4);
                lVar16 = lVar17 - lVar1;
                lVar24 = ((lVar9 - lVar22) - 4U >> 2) + 1;
                lVar22 = lVar22 + lVar24 * 4;
                do {
                  puVar13[-1] = *(undefined4 *)((longlong)puVar13 + lVar16 + -4);
                  *puVar13 = *(undefined4 *)((longlong)puVar13 + lVar16);
                  puVar13[1] = *(undefined4 *)((longlong)puVar13 + lVar16 + 4);
                  puVar13[2] = *(undefined4 *)((longlong)puVar13 + lVar16 + 8);
                  puVar13 = puVar13 + 4;
                  lVar24 = lVar24 + -1;
                } while (lVar24 != 0);
                if (lVar9 <= lVar22) goto LAB_18090d0bb;
              }
              puVar13 = (undefined4 *)(lVar1 + lVar22 * 4);
              lVar9 = lVar9 - lVar22;
              do {
                *puVar13 = *(undefined4 *)((longlong)puVar13 + (lVar17 - lVar1));
                puVar13 = puVar13 + 1;
                lVar9 = lVar9 + -1;
              } while (lVar9 != 0);
            }
          }
        }
        else if ((int)param_1[6] == 0) {
          lVar9 = FUN_1808f7250(*piVar5 - iVar15);
          lVar1 = *(longlong *)(param_1[1] + lVar25) +
                  (((longlong)(iVar20 / 2) - (longlong)(iVar21 / 2)) + (longlong)iVar23) * 4;
          lVar17 = *(longlong *)(lVar25 + *param_2);
          if (3 < lVar26) {
            pfVar14 = (float *)(lVar1 + 4);
            lVar24 = lVar17 - lVar1;
            pfVar18 = (float *)(lVar9 + (lVar26 + -2) * 4);
            lVar16 = (lVar26 - 4U >> 2) + 1;
            lVar22 = lVar16 * 4;
            do {
              pfVar2 = (float *)((lVar9 - lVar1) + (longlong)pfVar14);
              pfVar14[-1] = pfVar2[-1] * *(float *)(lVar24 + -4 + (longlong)pfVar14) +
                            pfVar18[1] * pfVar14[-1];
              *pfVar14 = *(float *)((longlong)pfVar2 + (lVar17 - lVar9)) * *pfVar2 +
                         *pfVar18 * *pfVar14;
              pfVar14[1] = *(float *)(lVar24 + 4 + (longlong)pfVar14) * pfVar2[1] +
                           pfVar18[-1] * pfVar14[1];
              pfVar3 = pfVar18 + -2;
              pfVar18 = pfVar18 + -4;
              pfVar14[2] = *(float *)(lVar24 + 8 + (longlong)pfVar14) * pfVar2[2] +
                           *pfVar3 * pfVar14[2];
              pfVar14 = pfVar14 + 4;
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
          if (lVar22 < lVar26) {
            pfVar14 = (float *)(lVar1 + lVar22 * 4);
            pfVar18 = (float *)(lVar9 + ((lVar26 - lVar22) + -1) * 4);
            lVar22 = lVar26 - lVar22;
            do {
              fVar4 = *pfVar18;
              pfVar3 = (float *)((longlong)pfVar14 + (lVar9 - lVar1));
              pfVar18 = pfVar18 + -1;
              *pfVar14 = *(float *)((longlong)pfVar3 + (lVar17 - lVar9)) * *pfVar3 +
                         fVar4 * *pfVar14;
              pfVar14 = pfVar14 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
          }
        }
        else {
          lVar9 = FUN_1808f7250(piVar5[1] - iVar15);
          lVar1 = *(longlong *)(param_1[1] + lVar25) + (longlong)iVar23 * 4;
          lVar17 = *(longlong *)(lVar25 + *param_2);
          if (3 < lVar27) {
            pfVar14 = (float *)(lVar1 + 4);
            lVar24 = lVar17 - lVar1;
            pfVar18 = (float *)(lVar9 + (lVar27 + -2) * 4);
            lVar16 = (lVar27 - 4U >> 2) + 1;
            lVar22 = lVar16 * 4;
            do {
              pfVar2 = (float *)((lVar9 - lVar1) + (longlong)pfVar14);
              pfVar14[-1] = pfVar2[-1] * *(float *)((longlong)pfVar14 + lVar24 + -4) +
                            pfVar18[1] * pfVar14[-1];
              *pfVar14 = *(float *)((longlong)pfVar2 + (lVar17 - lVar9)) * *pfVar2 +
                         *pfVar18 * *pfVar14;
              pfVar14[1] = *(float *)((longlong)pfVar14 + lVar24 + 4) * pfVar2[1] +
                           pfVar18[-1] * pfVar14[1];
              pfVar3 = pfVar18 + -2;
              pfVar18 = pfVar18 + -4;
              pfVar14[2] = *(float *)((longlong)pfVar14 + lVar24 + 8) * pfVar2[2] +
                           *pfVar3 * pfVar14[2];
              pfVar14 = pfVar14 + 4;
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
          if (lVar22 < lVar27) {
            pfVar14 = (float *)(lVar1 + lVar22 * 4);
            pfVar18 = (float *)(lVar9 + ((lVar27 - lVar22) + -1) * 4);
            lVar22 = lVar27 - lVar22;
            do {
              fVar4 = *pfVar18;
              pfVar3 = (float *)((longlong)pfVar14 + (lVar9 - lVar1));
              pfVar18 = pfVar18 + -1;
              *pfVar14 = *(float *)((lVar17 - lVar9) + (longlong)pfVar3) * *pfVar3 +
                         fVar4 * *pfVar14;
              pfVar14 = pfVar14 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
          }
        }
LAB_18090d0bb:
        lVar17 = 0;
        lVar22 = *(longlong *)(param_1[1] + lVar25) + (longlong)iVar11 * 4;
        lVar1 = *(longlong *)(*param_2 + lVar25) + lVar8 * 4;
        if (3 < lVar8) {
          lVar9 = lVar1 - lVar22;
          lVar16 = (lVar8 - 4U >> 2) + 1;
          puVar13 = (undefined4 *)(lVar22 + 4);
          lVar17 = lVar16 * 4;
          do {
            puVar13[-1] = *(undefined4 *)((longlong)puVar13 + lVar9 + -4);
            *puVar13 = *(undefined4 *)((longlong)puVar13 + lVar9);
            puVar13[1] = *(undefined4 *)((longlong)puVar13 + lVar9 + 4);
            puVar13[2] = *(undefined4 *)((longlong)puVar13 + lVar9 + 8);
            puVar13 = puVar13 + 4;
            lVar16 = lVar16 + -1;
          } while (lVar16 != 0);
        }
        if (lVar17 < lVar8) {
          puVar13 = (undefined4 *)(lVar22 + lVar17 * 4);
          lVar17 = lVar8 - lVar17;
          do {
            *puVar13 = *(undefined4 *)((lVar1 - lVar22) + (longlong)puVar13);
            puVar13 = puVar13 + 1;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        lVar25 = lVar25 + 8;
        local_88 = local_88 + 1;
      } while (local_88 < *(int *)(lVar19 + 4));
    }
    if ((int)param_1[7] != 0) {
      iVar20 = 0;
    }
    *(int *)(param_1 + 7) = iVar20;
    if ((int)param_1[4] == -1) {
      *(int *)(param_1 + 4) = iVar11;
      *(int *)((longlong)param_1 + 0x1c) = iVar11;
    }
    else {
      *(int *)(param_1 + 4) = iVar23;
      *(int *)((longlong)param_1 + 0x1c) =
           (((int)((piVar6[(int)param_1[6]] >> 0x1f & 3U) + piVar6[(int)param_1[6]]) >> 2) +
            ((int)(piVar6[*(int *)((longlong)param_1 + 0x2c)] +
                  (piVar6[*(int *)((longlong)param_1 + 0x2c)] >> 0x1f & 3U)) >> 2) >> (bVar7 & 0x1f)
           ) + iVar23;
    }
  }
  lVar19 = 0;
  if (*(longlong *)(piVar5 + 0xc) != -1) {
    lVar19 = (longlong)
             (((int)((piVar6[(int)param_1[6]] >> 0x1f & 3U) + piVar6[(int)param_1[6]]) >> 2) +
             ((int)(piVar6[*(int *)((longlong)param_1 + 0x2c)] +
                   (piVar6[*(int *)((longlong)param_1 + 0x2c)] >> 0x1f & 3U)) >> 2)) +
             *(longlong *)(piVar5 + 0xc);
  }
  *(longlong *)(piVar5 + 0xc) = lVar19;
  if (param_1[8] == -1) {
    lVar19 = param_2[8];
    if (lVar19 != -1) {
      param_1[8] = lVar19;
      if (lVar19 < *(longlong *)(piVar5 + 0xc)) {
        iVar15 = *(int *)((longlong)param_1 + 0x1c);
        iVar12 = (int)(*(longlong *)(piVar5 + 0xc) - lVar19 >> (bVar7 & 0x3f));
        if (*(int *)((longlong)param_2 + 0x3c) == 0) {
          iVar12 = (int)param_1[4] + iVar12;
          *(int *)(param_1 + 4) = iVar12;
          if (iVar15 < iVar12) {
            *(int *)(param_1 + 4) = iVar15;
          }
        }
        else {
          *(int *)((longlong)param_1 + 0x1c) = iVar15 - iVar12;
        }
      }
    }
  }
  else {
    lVar25 = (longlong)
             (((int)((piVar6[(int)param_1[6]] >> 0x1f & 3U) + piVar6[(int)param_1[6]]) >> 2) +
             ((int)(piVar6[*(int *)((longlong)param_1 + 0x2c)] +
                   (piVar6[*(int *)((longlong)param_1 + 0x2c)] >> 0x1f & 3U)) >> 2)) + param_1[8];
    param_1[8] = lVar25;
    lVar19 = param_2[8];
    if ((lVar19 != -1) && (lVar25 != lVar19)) {
      if ((lVar19 < lVar25) &&
         ((iVar15 = (int)lVar25 - (int)lVar19, iVar15 != 0 &&
          (*(int *)((longlong)param_2 + 0x3c) != 0)))) {
        *(int *)((longlong)param_1 + 0x1c) =
             *(int *)((longlong)param_1 + 0x1c) - (iVar15 >> (bVar7 & 0x1f));
      }
      param_1[8] = param_2[8];
    }
  }
  if (*(int *)((longlong)param_2 + 0x3c) != 0) {
    *(undefined4 *)(param_1 + 5) = 1;
  }
  return 0;
}




/* FUN_18090d6e0 @ 0x18090d6e0 */

int FUN_18090d6e0(undefined8 param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_18090da10();
  if (iVar4 != 0) {
    FUN_18090ca30(param_1,param_2);
    return iVar4;
  }
  if (((param_2[0xe] != 0) && (*param_2 != 0)) &&
     (lVar2 = *(longlong *)(*param_2 + 0x20), lVar2 != 0)) {
    uVar1 = *(undefined4 *)(lVar2 + 0x1328);
    iVar4 = *(int *)(lVar2 + 4);
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    param_2[8] = -1;
    bVar3 = (byte)uVar1;
    param_2[9] = -1;
    iVar4 = iVar4 >> (bVar3 + 1 & 0x1f);
    *(int *)(param_2 + 7) = iVar4;
    *(int *)((longlong)param_2 + 0x1c) = iVar4 >> (bVar3 & 0x1f);
    *(undefined4 *)(param_2 + 5) = 0;
    *(undefined8 *)(param_2[0xe] + 0x30) = 0xffffffffffffffff;
  }
  return 0;
}




/* FUN_18090d790 @ 0x18090d790 */

int FUN_18090d790(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if ((-1 < (int)param_1[4]) && ((int)param_1[4] < *(int *)((longlong)param_1 + 0x1c))) {
    if (param_2 != (longlong *)0x0) {
      iVar3 = 0;
      lVar1 = *param_1;
      if (0 < *(int *)(lVar1 + 4)) {
        lVar2 = 0;
        do {
          iVar3 = iVar3 + 1;
          *(longlong *)(lVar2 + param_1[2]) =
               *(longlong *)(param_1[1] + -8 + lVar2 + 8) + (longlong)(int)param_1[4] * 4;
          lVar2 = lVar2 + 8;
        } while (iVar3 < *(int *)(lVar1 + 4));
      }
      *param_2 = param_1[2];
    }
    return *(int *)((longlong)param_1 + 0x1c) - (int)param_1[4];
  }
  return 0;
}




/* FUN_18090d820 @ 0x18090d820 */

undefined8 FUN_18090d820(longlong param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x20) + param_2)) {
    return 0xffffff7d;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_2;
  return 0;
}




/* FUN_18090d840 @ 0x18090d840 */

undefined8 FUN_18090d840(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  
  if (((param_1[0xe] != 0) && (*param_1 != 0)) &&
     (lVar2 = *(longlong *)(*param_1 + 0x20), lVar2 != 0)) {
    uVar1 = *(undefined4 *)(lVar2 + 0x1328);
    iVar4 = *(int *)(lVar2 + 4);
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    param_1[8] = -1;
    bVar3 = (byte)uVar1;
    param_1[9] = -1;
    iVar4 = iVar4 >> (bVar3 + 1 & 0x1f);
    *(int *)(param_1 + 7) = iVar4;
    *(int *)((longlong)param_1 + 0x1c) = iVar4 >> (bVar3 & 0x1f);
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined8 *)(param_1[0xe] + 0x30) = 0xffffffffffffffff;
    return 0;
  }
  return 0xffffffff;
}




/* FUN_18090d8b0 @ 0x18090d8b0 */

longlong FUN_18090d8b0(undefined8 param_1,longlong param_2,int param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_2 + 0x60);
  uVar4 = param_3 + 7U & 0xfffffff8;
  if (*(int *)(param_2 + 100) < (int)(iVar3 + uVar4)) {
    if (*(longlong *)(param_2 + 0x58) == 0) {
LAB_18090d90b:
      *(uint *)(param_2 + 100) = uVar4;
      lVar2 = FUN_1808a0600(param_1);
      *(longlong *)(param_2 + 0x58) = lVar2;
      if (lVar2 != 0) {
        iVar3 = 0;
        goto LAB_18090d927;
      }
    }
    else {
      puVar1 = (undefined8 *)FUN_1808a0600(param_1,0x10);
      if (puVar1 != (undefined8 *)0x0) {
        *(int *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + *(int *)(param_2 + 0x60);
        puVar1[1] = *(undefined8 *)(param_2 + 0x70);
        *puVar1 = *(undefined8 *)(param_2 + 0x58);
        *(undefined8 **)(param_2 + 0x70) = puVar1;
        goto LAB_18090d90b;
      }
    }
    lVar2 = 0;
  }
  else {
LAB_18090d927:
    *(uint *)(param_2 + 0x60) = iVar3 + uVar4;
    lVar2 = (longlong)iVar3 + *(longlong *)(param_2 + 0x58);
  }
  return lVar2;
}




/* FUN_18090d950 @ 0x18090d950 */

undefined8 FUN_18090d950(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  puVar2 = *(undefined8 **)(param_2 + 0x70);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)puVar2[1];
    FUN_1808a05d0(param_1,*puVar2);
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_1808a05d0(param_1,puVar2);
    puVar2 = puVar1;
  }
  if (*(int *)(param_2 + 0x68) != 0) {
    lVar3 = FUN_1808a0660(param_1,*(undefined8 *)(param_2 + 0x58),
                          *(int *)(param_2 + 100) + *(int *)(param_2 + 0x68));
    *(longlong *)(param_2 + 0x58) = lVar3;
    *(int *)(param_2 + 100) = *(int *)(param_2 + 100) + *(int *)(param_2 + 0x68);
    *(undefined4 *)(param_2 + 0x68) = 0;
    uVar4 = 0xffffff75;
    if (lVar3 != 0) {
      uVar4 = 0;
    }
  }
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  return uVar4;
}




/* FUN_18090da10 @ 0x18090da10 */

undefined8 FUN_18090da10(undefined8 param_1,longlong *param_2,longlong param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  piVar1 = *(int **)(param_3 + 0x20);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  iVar4 = piVar1[0x4ca];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  piVar5 = (int *)FUN_1808a0570(0,1,0x38);
  param_2[0xe] = (longlong)piVar5;
  if (piVar5 != (int *)0x0) {
    uVar12 = 0;
    *param_2 = param_3;
    uVar9 = 0;
    uVar8 = piVar1[2] - 1;
    uVar13 = uVar9;
    uVar11 = uVar12;
    if (piVar1[2] == 0) {
      uVar8 = 0;
    }
    for (; uVar8 != 0; uVar8 = uVar8 >> 1) {
      uVar13 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar13;
    }
    piVar5[6] = uVar13;
    lVar6 = FUN_1808a0570(param_1,1,8);
    *(longlong *)(piVar5 + 2) = lVar6;
    if (lVar6 != 0) {
      lVar6 = FUN_1808a0570(param_1,1,8);
      *(longlong *)(piVar5 + 4) = lVar6;
      if (lVar6 != 0) {
        puVar2 = *(undefined8 **)(piVar5 + 2);
        uVar7 = FUN_1808a0570(param_1,1,0x20);
        *puVar2 = uVar7;
        if (**(longlong **)(piVar5 + 2) != 0) {
          puVar2 = *(undefined8 **)(piVar5 + 4);
          uVar7 = FUN_1808a0570(param_1,1,0x20);
          *puVar2 = uVar7;
          if (**(longlong **)(piVar5 + 4) != 0) {
            iVar3 = FUN_18091a500(param_1,**(undefined8 **)(piVar5 + 2),
                                  *piVar1 >> ((byte)iVar4 & 0x1f));
            if ((iVar3 == 0) &&
               (iVar4 = FUN_18091a500(param_1,**(undefined8 **)(piVar5 + 4),
                                      piVar1[1] >> ((byte)iVar4 & 0x1f)), iVar4 == 0)) {
              uVar8 = *piVar1 - 1;
              uVar11 = uVar12;
              if (*piVar1 == 0) {
                uVar8 = 0;
              }
              for (; uVar8 != 0; uVar8 = uVar8 >> 1) {
                uVar9 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar9;
              }
              uVar13 = 0;
              *piVar5 = uVar9 - 6;
              uVar8 = piVar1[1] - 1;
              uVar11 = uVar12;
              if (piVar1[1] == 0) {
                uVar8 = 0;
              }
              for (; uVar8 != 0; uVar8 = uVar8 >> 1) {
                uVar13 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar13;
              }
              piVar5[1] = uVar13 - 6;
              if (*(longlong *)(piVar1 + 0x4c8) == 0) {
                lVar6 = FUN_1808a0570(param_1,piVar1[6],0x48);
                *(longlong *)(piVar1 + 0x4c8) = lVar6;
                if (lVar6 == 0) {
                  return 0xffffff75;
                }
                if (0 < piVar1[6]) {
                  piVar10 = piVar1 + 0x2c8;
                  uVar11 = uVar12;
                  do {
                    iVar4 = FUN_180909c80(param_1,*(longlong *)(piVar1 + 0x4c8) +
                                                  (longlong)(int)uVar11 * 0x48,
                                          *(undefined8 *)piVar10);
                    if (iVar4 != 0) {
                      return 0xffffff75;
                    }
                    FUN_18090a9b0(param_1,*(undefined8 *)piVar10);
                    piVar10[0] = 0;
                    piVar10[1] = 0;
                    uVar8 = (int)uVar11 + 1;
                    uVar11 = (ulonglong)uVar8;
                    piVar10 = piVar10 + 2;
                  } while ((int)uVar8 < piVar1[6]);
                }
              }
              *(int *)(param_2 + 3) = piVar1[1];
              lVar6 = FUN_1808a0600(param_1,*(int *)(param_3 + 4) << 3);
              param_2[1] = lVar6;
              if (lVar6 != 0) {
                lVar6 = FUN_1808a0600(param_1,*(int *)(param_3 + 4) << 3);
                param_2[2] = lVar6;
                if (lVar6 != 0) {
                  uVar11 = uVar12;
                  uVar14 = uVar12;
                  if (0 < *(int *)(param_3 + 4)) {
                    do {
                      lVar6 = param_2[1];
                      uVar7 = FUN_1808a0570(param_1,(int)param_2[3],4);
                      *(undefined8 *)(lVar6 + uVar14) = uVar7;
                      if (*(longlong *)(uVar14 + param_2[1]) == 0) {
                        return 0xffffff75;
                      }
                      uVar8 = (int)uVar11 + 1;
                      uVar11 = (ulonglong)uVar8;
                      uVar14 = uVar14 + 8;
                    } while ((int)uVar8 < *(int *)(param_3 + 4));
                  }
                  *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
                  iVar4 = piVar1[1];
                  *(int *)(param_2 + 7) = iVar4 / 2;
                  *(int *)((longlong)param_2 + 0x1c) = iVar4 / 2;
                  lVar6 = FUN_1808a0570(param_1,piVar1[4],8);
                  *(longlong *)(piVar5 + 8) = lVar6;
                  if (lVar6 != 0) {
                    lVar6 = FUN_1808a0570(param_1,piVar1[5],8);
                    *(longlong *)(piVar5 + 10) = lVar6;
                    if (lVar6 != 0) {
                      if (0 < piVar1[4]) {
                        piVar10 = piVar1 + 0x148;
                        uVar11 = uVar12;
                        do {
                          uVar7 = (**(code **)(*(longlong *)
                                                (&DAT_180a629a0 + (longlong)*piVar10 * 8) + 0x10))
                                            (param_1,param_2,
                                             *(undefined8 *)((longlong)piVar1 + uVar11 + 0x620));
                          piVar10 = piVar10 + 1;
                          uVar8 = (int)uVar12 + 1;
                          uVar12 = (ulonglong)uVar8;
                          *(undefined8 *)(uVar11 + *(longlong *)(piVar5 + 8)) = uVar7;
                          uVar11 = uVar11 + 8;
                        } while ((int)uVar8 < piVar1[4]);
                      }
                      uVar11 = 0;
                      if (0 < piVar1[5]) {
                        piVar10 = piVar1 + 0x208;
                        uVar12 = uVar11;
                        do {
                          uVar7 = (**(code **)((&PTR_DAT_180a629b0)[*piVar10] + 0x10))
                                            (param_1,param_2,
                                             *(undefined8 *)((longlong)piVar1 + uVar12 + 0x920));
                          piVar10 = piVar10 + 1;
                          uVar8 = (int)uVar11 + 1;
                          uVar11 = (ulonglong)uVar8;
                          *(undefined8 *)(uVar12 + *(longlong *)(piVar5 + 10)) = uVar7;
                          uVar12 = uVar12 + 8;
                        } while ((int)uVar8 < piVar1[5]);
                      }
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffff75;
}




/* FUN_18090de10 @ 0x18090de10 */

undefined4 FUN_18090de10(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_28 [32];
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  FUN_180909bd0(local_28,*param_2,*(undefined4 *)(param_2 + 1));
  iVar2 = FUN_180909ab0(local_28,1);
  if (iVar2 != 0) {
    return 0xffffff79;
  }
  uVar3 = *(uint *)(lVar1 + 8);
  iVar2 = 0;
  if (1 < (int)uVar3) {
    do {
      iVar2 = iVar2 + 1;
      uVar3 = uVar3 >> 1;
    } while (1 < uVar3);
  }
  iVar2 = FUN_180909ab0(local_28,iVar2);
  if (iVar2 == -1) {
    return 0xffffff78;
  }
  return *(undefined4 *)(lVar1 + (longlong)**(int **)(lVar1 + 0x20 + (longlong)iVar2 * 8) * 4);
}




/* FUN_18090de90 @ 0x18090de90 */

undefined8 FUN_18090de90(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar9 = *(longlong *)param_2[10];
  lVar6 = ((longlong *)param_2[10])[0xe];
  lVar1 = *(longlong *)(lVar9 + 0x20);
  uVar5 = FUN_18090d950();
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  FUN_180909bd0(param_2 + 1,*param_3,*(undefined4 *)(param_3 + 1));
  iVar2 = FUN_180909ab0(param_2 + 1,1);
  if (iVar2 != 0) {
    return 0xffffff79;
  }
  iVar2 = FUN_180909ab0(param_2 + 1,*(undefined4 *)(lVar6 + 0x18));
  if (iVar2 == -1) {
LAB_18090df4d:
    uVar5 = 0xffffff78;
  }
  else {
    *(int *)(param_2 + 7) = iVar2;
    uVar8 = 0;
    iVar4 = **(int **)(lVar1 + 0x20 + (longlong)iVar2 * 8);
    *(int *)((longlong)param_2 + 0x2c) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 5) = 0;
      *(undefined4 *)(param_2 + 6) = 0;
    }
    else {
      uVar3 = FUN_180909ab0(param_2 + 1,1);
      *(undefined4 *)(param_2 + 5) = uVar3;
      iVar4 = FUN_180909ab0(param_2 + 1,1);
      *(int *)(param_2 + 6) = iVar4;
      if (iVar4 == -1) goto LAB_18090df4d;
    }
    param_2[8] = param_3[3];
    param_2[9] = param_3[4];
    *(undefined4 *)((longlong)param_2 + 0x3c) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)((longlong)param_2 + 0x34) =
         *(undefined4 *)(lVar1 + (longlong)*(int *)((longlong)param_2 + 0x2c) * 4);
    lVar6 = FUN_18090d8b0(param_1,param_2,*(int *)(lVar9 + 4) << 3);
    *param_2 = lVar6;
    if (lVar6 == 0) {
LAB_18090e024:
      uVar5 = 0xffffff75;
    }
    else {
      uVar10 = uVar8;
      if (0 < *(int *)(lVar9 + 4)) {
        do {
          lVar6 = *param_2;
          uVar5 = FUN_18090d8b0(param_1,param_2,*(int *)((longlong)param_2 + 0x34) << 2);
          *(undefined8 *)(lVar6 + uVar10) = uVar5;
          if (*(longlong *)(uVar10 + *param_2) == 0) goto LAB_18090e024;
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          uVar10 = uVar10 + 8;
        } while ((int)uVar7 < *(int *)(lVar9 + 4));
      }
      lVar9 = (longlong)*(int *)(*(longlong *)(lVar1 + (longlong)iVar2 * 8 + 0x20) + 0xc);
      uVar5 = (**(code **)((&PTR_DAT_180a629c8)[*(int *)(lVar1 + 0x220 + lVar9 * 4)] + 0x20))
                        (param_1,param_2,*(undefined8 *)(lVar1 + 800 + lVar9 * 8));
    }
  }
  return uVar5;
}




/* FUN_18090e030 @ 0x18090e030 */

undefined8 FUN_18090e030(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  lVar1 = ((longlong *)param_2[10])[0xe];
  lVar2 = *(longlong *)(*(longlong *)param_2[10] + 0x20);
  uVar5 = FUN_18090d950();
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  FUN_180909bd0(param_2 + 1,*param_3,*(undefined4 *)(param_3 + 1));
  iVar3 = FUN_180909ab0(param_2 + 1,1);
  if (iVar3 != 0) {
    return 0xffffff79;
  }
  iVar3 = FUN_180909ab0(param_2 + 1,*(undefined4 *)(lVar1 + 0x18));
  if (iVar3 == -1) {
LAB_18090e0df:
    uVar5 = 0xffffff78;
  }
  else {
    *(int *)(param_2 + 7) = iVar3;
    iVar3 = **(int **)(lVar2 + 0x20 + (longlong)iVar3 * 8);
    *(int *)((longlong)param_2 + 0x2c) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 5) = 0;
      *(undefined4 *)(param_2 + 6) = 0;
    }
    else {
      uVar4 = FUN_180909ab0(param_2 + 1,1);
      *(undefined4 *)(param_2 + 5) = uVar4;
      iVar3 = FUN_180909ab0(param_2 + 1,1);
      *(int *)(param_2 + 6) = iVar3;
      if (iVar3 == -1) goto LAB_18090e0df;
    }
    param_2[8] = param_3[3];
    param_2[9] = param_3[4];
    *(undefined4 *)((longlong)param_2 + 0x3c) = *(undefined4 *)(param_3 + 2);
    uVar5 = 0;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
    *param_2 = 0;
  }
  return uVar5;
}




/* FUN_18090e130 @ 0x18090e130 */

void FUN_18090e130(float *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong *param_5
                  )

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  
  fVar5 = DAT_180b2682c;
  for (iVar8 = (int)param_2 >> 2; iVar8 != 0; iVar8 = iVar8 + -1) {
    uVar6 = *param_4 + *param_5;
    sVar1 = *(short *)(param_3 + (ulonglong)*(uint *)((longlong)param_4 + 4) * 2);
    *param_4 = uVar6;
    sVar2 = *(short *)(param_3 + (uVar6 >> 0x20) * 2);
    uVar6 = *param_5 + uVar6;
    *param_4 = uVar6;
    uVar7 = *param_5 + uVar6;
    sVar3 = *(short *)(param_3 + (uVar6 >> 0x20) * 2);
    *param_4 = uVar7;
    sVar4 = *(short *)(param_3 + (uVar7 >> 0x20) * 2);
    *param_4 = *param_5 + uVar7;
    param_1[3] = (float)(int)sVar4 * fVar5;
    *param_1 = (float)(int)sVar1 * fVar5;
    param_1[1] = (float)(int)sVar2 * fVar5;
    param_1[2] = (float)(int)sVar3 * fVar5;
    param_1 = param_1 + 4;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = (float)(int)*(short *)(param_3 + (ulonglong)*(uint *)((longlong)param_4 + 4) * 2) *
               fVar5;
    *param_4 = *param_4 + *param_5;
    param_1 = param_1 + 1;
  }
  return;
}




/* FUN_18090e250 @ 0x18090e250 */

void FUN_18090e250(float *param_1,uint param_2,longlong param_3,longlong *param_4,longlong *param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  
  fVar10 = DAT_180b2682c;
  for (iVar11 = (int)param_2 >> 2; iVar11 != 0; iVar11 = iVar11 + -1) {
    lVar12 = *param_4 + *param_5;
    sVar1 = *(short *)(param_3 + (ulonglong)(uint)(*(int *)((longlong)param_4 + 4) * 2) * 2);
    sVar2 = *(short *)(param_3 + (ulonglong)(*(int *)((longlong)param_4 + 4) * 2 + 1) * 2);
    *param_4 = lVar12;
    lVar13 = *param_5 + lVar12;
    iVar9 = (int)((ulonglong)lVar12 >> 0x20);
    sVar3 = *(short *)(param_3 + (ulonglong)(uint)(iVar9 * 2) * 2);
    sVar4 = *(short *)(param_3 + (ulonglong)(iVar9 * 2 + 1) * 2);
    *param_4 = lVar13;
    lVar12 = *param_5 + lVar13;
    iVar9 = (int)((ulonglong)lVar13 >> 0x20);
    sVar5 = *(short *)(param_3 + (ulonglong)(uint)(iVar9 * 2) * 2);
    sVar6 = *(short *)(param_3 + (ulonglong)(iVar9 * 2 + 1) * 2);
    *param_4 = lVar12;
    iVar9 = (int)((ulonglong)lVar12 >> 0x20);
    sVar7 = *(short *)(param_3 + (ulonglong)(uint)(iVar9 * 2) * 2);
    sVar8 = *(short *)(param_3 + (ulonglong)(iVar9 * 2 + 1) * 2);
    *param_4 = *param_5 + lVar12;
    param_1[7] = (float)(int)sVar8 * fVar10;
    *param_1 = (float)(int)sVar1 * fVar10;
    param_1[1] = (float)(int)sVar2 * fVar10;
    param_1[2] = (float)(int)sVar3 * fVar10;
    param_1[3] = (float)(int)sVar4 * fVar10;
    param_1[4] = (float)(int)sVar5 * fVar10;
    param_1[5] = (float)(int)sVar6 * fVar10;
    param_1[6] = (float)(int)sVar7 * fVar10;
    param_1 = param_1 + 8;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = (float)(int)*(short *)(param_3 +
                                     (ulonglong)(uint)(*(int *)((longlong)param_4 + 4) * 2) * 2) *
               fVar10;
    param_1[1] = (float)(int)*(short *)(param_3 +
                                       (ulonglong)(*(int *)((longlong)param_4 + 4) * 2 + 1) * 2) *
                 fVar10;
    *param_4 = *param_4 + *param_5;
    param_1 = param_1 + 2;
  }
  return;
}




/* FUN_18090e450 @ 0x18090e450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18090e450(float *param_1,int param_2,longlong param_3,longlong *param_4,longlong *param_5)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar17;
  undefined1 auVar16 [16];
  int iVar19;
  longlong lVar18;
  
  fVar10 = _UNK_180a62ddc;
  fVar9 = _UNK_180a62dd8;
  fVar8 = _UNK_180a62dd4;
  fVar7 = _DAT_180a62dd0;
  lVar14 = *param_4;
  lVar18 = *param_5;
  lVar1 = lVar18 * 4;
  iVar13 = 0;
  lVar15 = lVar18 + lVar14;
  auVar16._0_8_ = lVar18 * 2 + lVar14;
  auVar16._8_8_ = lVar18 * 3 + lVar14;
  if (0 < param_2 + -3) {
    uVar11 = (param_2 - 4U >> 2) + 1;
    uVar12 = (ulonglong)uVar11;
    iVar13 = uVar11 * 4;
    do {
      iVar17 = auVar16._4_4_;
      iVar19 = auVar16._12_4_;
      uVar5 = (ulonglong)lVar14 >> 0x20;
      uVar6 = (ulonglong)lVar15 >> 0x20;
      lVar18 = auVar16._8_8_;
      auVar16._0_8_ = auVar16._0_8_ + lVar1;
      auVar16._8_8_ = lVar18 + lVar1;
      lVar14 = lVar14 + lVar1;
      lVar15 = lVar15 + lVar1;
      sVar2 = *(short *)(param_3 + (longlong)(int)uVar6 * 2);
      sVar3 = *(short *)(param_3 + (longlong)iVar19 * 2);
      sVar4 = *(short *)(param_3 + (longlong)iVar17 * 2);
      *param_1 = (float)(int)*(short *)(param_3 + (longlong)(int)uVar5 * 2) * fVar7;
      param_1[1] = (float)(int)sVar2 * fVar8;
      param_1[2] = (float)(int)sVar4 * fVar9;
      param_1[3] = (float)(int)sVar3 * fVar10;
      param_1 = param_1 + 4;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  *param_4 = lVar14;
  fVar7 = DAT_180b2682c;
  for (param_2 = param_2 - iVar13; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = (float)(int)*(short *)(param_3 + (ulonglong)*(uint *)((longlong)param_4 + 4) * 2) *
               fVar7;
    *param_4 = *param_4 + *param_5;
    param_1 = param_1 + 1;
  }
  return;
}




/* FUN_18090e630 @ 0x18090e630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18090e630(float *param_1,int param_2,longlong param_3,longlong *param_4,longlong *param_5)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  
  fVar10 = _UNK_180a62ddc;
  fVar9 = _UNK_180a62dd8;
  fVar8 = _UNK_180a62dd4;
  fVar7 = _DAT_180a62dd0;
  lVar16 = *param_4;
  iVar14 = 0;
  lVar1 = *param_5;
  lVar17 = lVar16 + lVar1;
  if (0 < param_2 + -1) {
    uVar11 = (param_2 - 2U >> 1) + 1;
    uVar15 = (ulonglong)uVar11;
    iVar14 = uVar11 * 2;
    do {
      uVar5 = (ulonglong)lVar16 >> 0x20;
      uVar6 = (ulonglong)lVar17 >> 0x20;
      lVar16 = lVar16 + lVar1 * 2;
      lVar17 = lVar17 + lVar1 * 2;
      lVar12 = (longlong)((int)uVar5 * 2);
      lVar13 = (longlong)((int)uVar6 * 2);
      sVar2 = *(short *)(param_3 + 2 + lVar12 * 2);
      sVar3 = *(short *)(param_3 + 2 + lVar13 * 2);
      sVar4 = *(short *)(param_3 + lVar13 * 2);
      *param_1 = (float)(int)*(short *)(param_3 + lVar12 * 2) * fVar7;
      param_1[1] = (float)(int)sVar2 * fVar8;
      param_1[2] = (float)(int)sVar4 * fVar9;
      param_1[3] = (float)(int)sVar3 * fVar10;
      param_1 = param_1 + 4;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  *param_4 = lVar16;
  fVar7 = DAT_180b2682c;
  for (param_2 = param_2 - iVar14; param_2 != 0; param_2 = param_2 + -1) {
    uVar11 = *(int *)((longlong)param_4 + 4) * 2;
    sVar2 = *(short *)(param_3 + (ulonglong)(uVar11 + 1) * 2);
    *param_1 = (float)(int)*(short *)(param_3 + (ulonglong)uVar11 * 2) * fVar7;
    param_1[1] = (float)(int)sVar2 * fVar7;
    *param_4 = *param_4 + *param_5;
    param_1 = param_1 + 2;
  }
  return;
}




/* FUN_18090e790 @ 0x18090e790 */

void FUN_18090e790(void)

{
  FUN_18090e7d0();
  return;
}




/* FUN_18090e7b0 @ 0x18090e7b0 */

void FUN_18090e7b0(void)

{
  FUN_18090e7d0();
  return;
}




/* FUN_18090e7d0 @ 0x18090e7d0 */

void FUN_18090e7d0(float *param_1,int param_2,longlong param_3,uint *param_4,longlong *param_5,
                  int param_6)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b2679c;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar5 = 0;
    fVar6 = (float)*param_4 * fVar1;
    if (3 < param_6) {
      fVar7 = fVar2 - fVar6;
      do {
        *param_1 = fVar6 * *(float *)(param_3 + (ulonglong)((param_4[1] + 1) * param_6 + iVar5) * 4)
                   + fVar7 * *(float *)(param_3 + (ulonglong)(param_4[1] * param_6 + iVar5) * 4);
        param_1[1] = fVar6 * *(float *)(param_3 +
                                       (ulonglong)((param_4[1] + 1) * param_6 + 1 + iVar5) * 4) +
                     fVar7 * *(float *)(param_3 + (ulonglong)(param_4[1] * param_6 + 1 + iVar5) * 4)
        ;
        param_1[2] = fVar6 * *(float *)(param_3 +
                                       (ulonglong)((param_4[1] + 1) * param_6 + 2 + iVar5) * 4) +
                     fVar7 * *(float *)(param_3 + (ulonglong)(param_4[1] * param_6 + 2 + iVar5) * 4)
        ;
        uVar3 = (param_4[1] + 1) * param_6 + 3 + iVar5;
        uVar4 = param_4[1] * param_6 + 3 + iVar5;
        iVar5 = iVar5 + 4;
        param_1[3] = fVar6 * *(float *)(param_3 + (ulonglong)uVar3 * 4) +
                     fVar7 * *(float *)(param_3 + (ulonglong)uVar4 * 4);
        param_1 = param_1 + 4;
      } while (iVar5 < param_6 + -3);
    }
    if (iVar5 < param_6) {
      do {
        uVar4 = param_4[1] * param_6 + iVar5;
        uVar3 = (param_4[1] + 1) * param_6 + iVar5;
        iVar5 = iVar5 + 1;
        *param_1 = fVar6 * *(float *)(param_3 + (ulonglong)uVar3 * 4) +
                   (fVar2 - fVar6) * *(float *)(param_3 + (ulonglong)uVar4 * 4);
        param_1 = param_1 + 1;
      } while (iVar5 < param_6);
    }
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  return;
}




/* FUN_18090e990 @ 0x18090e990 */

void FUN_18090e990(float *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong *param_5
                  )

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
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar9 = DAT_180b26e1c;
  fVar8 = DAT_180b2679c;
  for (iVar11 = (int)param_2 >> 2; iVar11 != 0; iVar11 = iVar11 + -1) {
    uVar10 = *param_4 + *param_5;
    fVar13 = (float)(uint)*param_4 * fVar8;
    fVar17 = *(float *)(param_3 + (ulonglong)*(uint *)((longlong)param_4 + 4) * 4);
    fVar1 = *(float *)(param_3 + (ulonglong)(*(uint *)((longlong)param_4 + 4) + 1) * 4);
    *param_4 = uVar10;
    uVar12 = *param_5 + uVar10;
    fVar14 = (float)(uVar10 & 0xffffffff) * fVar8;
    fVar2 = *(float *)(param_3 + (ulonglong)((int)(uVar10 >> 0x20) + 1) * 4);
    fVar3 = *(float *)(param_3 + (uVar10 >> 0x20) * 4);
    *param_4 = uVar12;
    uVar10 = *param_5 + uVar12;
    fVar15 = (float)(uVar12 & 0xffffffff) * fVar8;
    fVar4 = *(float *)(param_3 + (ulonglong)((int)(uVar12 >> 0x20) + 1) * 4);
    fVar5 = *(float *)(param_3 + (uVar12 >> 0x20) * 4);
    *param_4 = uVar10;
    fVar16 = (float)(uVar10 & 0xffffffff) * fVar8;
    fVar6 = *(float *)(param_3 + (ulonglong)((int)(uVar10 >> 0x20) + 1) * 4);
    fVar7 = *(float *)(param_3 + (uVar10 >> 0x20) * 4);
    *param_4 = *param_5 + uVar10;
    *param_1 = (fVar9 - fVar13) * fVar17 + fVar13 * fVar1;
    param_1[1] = (fVar9 - fVar14) * fVar3 + fVar14 * fVar2;
    param_1[2] = (fVar9 - fVar15) * fVar5 + fVar15 * fVar4;
    param_1[3] = (fVar9 - fVar16) * fVar7 + fVar16 * fVar6;
    param_1 = param_1 + 4;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    fVar17 = (float)(uint)*param_4 * fVar8;
    *param_1 = (fVar9 - fVar17) *
               *(float *)(param_3 + (ulonglong)*(uint *)((longlong)param_4 + 4) * 4) +
               fVar17 * *(float *)(param_3 + (ulonglong)(*(uint *)((longlong)param_4 + 4) + 1) * 4);
    param_1 = param_1 + 1;
    *param_4 = *param_4 + *param_5;
  }
  return;
}




/* FUN_18090eb40 @ 0x18090eb40 */

void FUN_18090eb40(void)

{
  FUN_18090e7d0();
  return;
}




/* FUN_18090eb60 @ 0x18090eb60 */

void FUN_18090eb60(float *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong *param_5
                  )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar10 = DAT_180b26e1c;
  fVar9 = DAT_180b2679c;
  for (iVar11 = (int)param_2 >> 1; iVar11 != 0; iVar11 = iVar11 + -1) {
    uVar12 = *param_4 + *param_5;
    uVar8 = *(uint *)((longlong)param_4 + 4) * 2;
    fVar15 = (float)(uint)*param_4 * fVar9;
    fVar1 = *(float *)(param_3 + (ulonglong)(uVar8 + 2) * 4);
    fVar2 = *(float *)(param_3 + (ulonglong)(uVar8 + 3) * 4);
    fVar14 = *(float *)(param_3 + (ulonglong)(uVar8 + 1) * 4);
    fVar3 = *(float *)(param_3 + (ulonglong)uVar8 * 4);
    *param_4 = uVar12;
    uVar8 = (int)(uVar12 >> 0x20) * 2;
    fVar13 = (float)(uVar12 & 0xffffffff) * fVar9;
    fVar4 = *(float *)(param_3 + (ulonglong)(uVar8 + 2) * 4);
    fVar5 = *(float *)(param_3 + (ulonglong)(uVar8 + 3) * 4);
    fVar6 = *(float *)(param_3 + (ulonglong)(uVar8 + 1) * 4);
    fVar7 = *(float *)(param_3 + (ulonglong)uVar8 * 4);
    *param_4 = *param_5 + uVar12;
    *param_1 = fVar15 * fVar1 + (fVar10 - fVar15) * fVar3;
    param_1[1] = fVar15 * fVar2 + (fVar10 - fVar15) * fVar14;
    param_1[3] = fVar13 * fVar5 + (fVar10 - fVar13) * fVar6;
    param_1[2] = fVar13 * fVar4 + (fVar10 - fVar13) * fVar7;
    param_1 = param_1 + 4;
  }
  for (param_2 = param_2 & 1; param_2 != 0; param_2 = param_2 - 1) {
    uVar8 = *(uint *)((longlong)param_4 + 4) * 2;
    fVar14 = (float)(uint)*param_4 * fVar9;
    fVar1 = *(float *)(param_3 + (ulonglong)(uVar8 + 3) * 4);
    fVar2 = *(float *)(param_3 + (ulonglong)(uVar8 + 1) * 4);
    *param_1 = fVar14 * *(float *)(param_3 + (ulonglong)(uVar8 + 2) * 4) +
               (fVar10 - fVar14) * *(float *)(param_3 + (ulonglong)uVar8 * 4);
    param_1[1] = fVar14 * fVar1 + (fVar10 - fVar14) * fVar2;
    param_1 = param_1 + 2;
    *param_4 = *param_4 + *param_5;
  }
  return;
}




/* FUN_18090ed20 @ 0x18090ed20 */

void FUN_18090ed20(void)

{
  FUN_18090ed60();
  return;
}




/* FUN_18090ed40 @ 0x18090ed40 */

void FUN_18090ed40(void)

{
  FUN_18090ed60();
  return;
}




/* FUN_18090ed60 @ 0x18090ed60 */

void FUN_18090ed60(float *param_1,int param_2,longlong param_3,uint *param_4,longlong *param_5,
                  int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = DAT_180b26e1c;
  fVar2 = DAT_180b2682c;
  fVar1 = DAT_180b2679c;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar6 = 0;
    fVar7 = (float)*param_4 * fVar1;
    if (3 < param_6) {
      fVar8 = fVar3 - fVar7;
      do {
        *param_1 = (float)(int)*(short *)(param_3 +
                                         (ulonglong)((param_4[1] + 1) * param_6 + iVar6) * 2) *
                   fVar2 * fVar7 +
                   (float)(int)*(short *)(param_3 + (ulonglong)(param_4[1] * param_6 + iVar6) * 2) *
                   fVar2 * fVar8;
        param_1[1] = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((param_4[1] + 1) * param_6 + 1 + iVar6) * 2)
                     * fVar2 * fVar7 +
                     (float)(int)*(short *)(param_3 +
                                           (ulonglong)(param_4[1] * param_6 + 1 + iVar6) * 2) *
                     fVar2 * fVar8;
        param_1[2] = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((param_4[1] + 1) * param_6 + 2 + iVar6) * 2)
                     * fVar2 * fVar7 +
                     (float)(int)*(short *)(param_3 +
                                           (ulonglong)(param_4[1] * param_6 + 2 + iVar6) * 2) *
                     fVar2 * fVar8;
        uVar4 = (param_4[1] + 1) * param_6 + 3 + iVar6;
        uVar5 = param_4[1] * param_6 + 3 + iVar6;
        iVar6 = iVar6 + 4;
        param_1[3] = (float)(int)*(short *)(param_3 + (ulonglong)uVar4 * 2) * fVar2 * fVar7 +
                     (float)(int)*(short *)(param_3 + (ulonglong)uVar5 * 2) * fVar2 * fVar8;
        param_1 = param_1 + 4;
      } while (iVar6 < param_6 + -3);
    }
    if (iVar6 < param_6) {
      do {
        uVar5 = param_4[1] * param_6 + iVar6;
        uVar4 = (param_4[1] + 1) * param_6 + iVar6;
        iVar6 = iVar6 + 1;
        *param_1 = (float)(int)*(short *)(param_3 + (ulonglong)uVar4 * 2) * fVar2 * fVar7 +
                   (float)(int)*(short *)(param_3 + (ulonglong)uVar5 * 2) * fVar2 * (fVar3 - fVar7);
        param_1 = param_1 + 1;
      } while (iVar6 < param_6);
    }
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  return;
}




/* FUN_18090efa0 @ 0x18090efa0 */

void FUN_18090efa0(float *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong *param_5
                  )

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar11 = DAT_180b26e1c;
  fVar10 = DAT_180b2682c;
  fVar9 = DAT_180b2679c;
  for (iVar13 = (int)param_2 >> 2; iVar13 != 0; iVar13 = iVar13 + -1) {
    uVar12 = *param_4 + *param_5;
    sVar1 = *(short *)(param_3 + (ulonglong)*(uint *)((longlong)param_4 + 4) * 2);
    sVar2 = *(short *)(param_3 + (ulonglong)(*(uint *)((longlong)param_4 + 4) + 1) * 2);
    fVar15 = (float)(uint)*param_4 * fVar9;
    *param_4 = uVar12;
    uVar14 = *param_5 + uVar12;
    sVar3 = *(short *)(param_3 + (uVar12 >> 0x20) * 2);
    sVar4 = *(short *)(param_3 + (ulonglong)((int)(uVar12 >> 0x20) + 1) * 2);
    fVar16 = (float)(uVar12 & 0xffffffff) * fVar9;
    *param_4 = uVar14;
    uVar12 = *param_5 + uVar14;
    sVar5 = *(short *)(param_3 + (uVar14 >> 0x20) * 2);
    sVar6 = *(short *)(param_3 + (ulonglong)((int)(uVar14 >> 0x20) + 1) * 2);
    fVar17 = (float)(uVar14 & 0xffffffff) * fVar9;
    *param_4 = uVar12;
    sVar7 = *(short *)(param_3 + (uVar12 >> 0x20) * 2);
    fVar18 = (float)(uVar12 & 0xffffffff) * fVar9;
    sVar8 = *(short *)(param_3 + (ulonglong)((int)(uVar12 >> 0x20) + 1) * 2);
    *param_4 = *param_5 + uVar12;
    *param_1 = (float)(int)sVar1 * fVar10 * (fVar11 - fVar15) + (float)(int)sVar2 * fVar10 * fVar15;
    param_1[1] = (float)(int)sVar3 * fVar10 * (fVar11 - fVar16) +
                 (float)(int)sVar4 * fVar10 * fVar16;
    param_1[2] = (float)(int)sVar5 * fVar10 * (fVar11 - fVar17) +
                 (float)(int)sVar6 * fVar10 * fVar17;
    param_1[3] = (float)(int)sVar7 * fVar10 * (fVar11 - fVar18) +
                 (float)(int)sVar8 * fVar10 * fVar18;
    param_1 = param_1 + 4;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    fVar15 = (float)(uint)*param_4 * fVar9;
    *param_1 = (float)(int)*(short *)(param_3 + (ulonglong)*(uint *)((longlong)param_4 + 4) * 2) *
               fVar10 * (fVar11 - fVar15) +
               (float)(int)*(short *)(param_3 +
                                     (ulonglong)(*(uint *)((longlong)param_4 + 4) + 1) * 2) * fVar10
               * fVar15;
    param_1 = param_1 + 1;
    *param_4 = *param_4 + *param_5;
  }
  return;
}




/* FUN_18090f210 @ 0x18090f210 */

void FUN_18090f210(void)

{
  FUN_18090ed60();
  return;
}




/* FUN_18090f230 @ 0x18090f230 */

void FUN_18090f230(float *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong *param_5
                  )

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar20 = DAT_180b26e1c;
  fVar19 = DAT_180b2682c;
  fVar18 = DAT_180b2679c;
  for (iVar21 = (int)param_2 >> 2; iVar21 != 0; iVar21 = iVar21 + -1) {
    uVar22 = *param_4 + *param_5;
    uVar17 = *(uint *)((longlong)param_4 + 4) * 2;
    sVar1 = *(short *)(param_3 + (ulonglong)uVar17 * 2);
    sVar2 = *(short *)(param_3 + (ulonglong)(uVar17 + 2) * 2);
    fVar24 = (float)(uint)*param_4 * fVar18;
    sVar3 = *(short *)(param_3 + (ulonglong)(uVar17 + 3) * 2);
    sVar4 = *(short *)(param_3 + (ulonglong)(uVar17 + 1) * 2);
    *param_4 = uVar22;
    uVar23 = *param_5 + uVar22;
    uVar17 = (int)(uVar22 >> 0x20) * 2;
    fVar25 = (float)(uVar22 & 0xffffffff) * fVar18;
    sVar5 = *(short *)(param_3 + (ulonglong)(uVar17 + 2) * 2);
    sVar6 = *(short *)(param_3 + (ulonglong)uVar17 * 2);
    sVar7 = *(short *)(param_3 + (ulonglong)(uVar17 + 3) * 2);
    sVar8 = *(short *)(param_3 + (ulonglong)(uVar17 + 1) * 2);
    *param_4 = uVar23;
    uVar17 = (int)(uVar23 >> 0x20) * 2;
    fVar26 = (float)(uVar23 & 0xffffffff) * fVar18;
    uVar23 = *param_5 + uVar23;
    sVar9 = *(short *)(param_3 + (ulonglong)(uVar17 + 2) * 2);
    sVar10 = *(short *)(param_3 + (ulonglong)uVar17 * 2);
    sVar11 = *(short *)(param_3 + (ulonglong)(uVar17 + 3) * 2);
    sVar12 = *(short *)(param_3 + (ulonglong)(uVar17 + 1) * 2);
    *param_4 = uVar23;
    uVar17 = (int)(uVar23 >> 0x20) * 2;
    fVar27 = (float)(uVar23 & 0xffffffff) * fVar18;
    sVar13 = *(short *)(param_3 + (ulonglong)(uVar17 + 2) * 2);
    sVar14 = *(short *)(param_3 + (ulonglong)uVar17 * 2);
    sVar15 = *(short *)(param_3 + (ulonglong)(uVar17 + 3) * 2);
    sVar16 = *(short *)(param_3 + (ulonglong)(uVar17 + 1) * 2);
    *param_4 = *param_5 + uVar23;
    *param_1 = (float)(int)sVar2 * fVar19 * fVar24 + (float)(int)sVar1 * fVar19 * (fVar20 - fVar24);
    param_1[1] = (float)(int)sVar3 * fVar19 * fVar24 +
                 (float)(int)sVar4 * fVar19 * (fVar20 - fVar24);
    param_1[2] = (float)(int)sVar5 * fVar19 * fVar25 +
                 (float)(int)sVar6 * fVar19 * (fVar20 - fVar25);
    param_1[3] = (float)(int)sVar7 * fVar19 * fVar25 +
                 (float)(int)sVar8 * fVar19 * (fVar20 - fVar25);
    param_1[4] = (float)(int)sVar9 * fVar19 * fVar26 +
                 (float)(int)sVar10 * fVar19 * (fVar20 - fVar26);
    param_1[5] = (float)(int)sVar11 * fVar19 * fVar26 +
                 (float)(int)sVar12 * fVar19 * (fVar20 - fVar26);
    param_1[6] = (float)(int)sVar13 * fVar19 * fVar27 +
                 (float)(int)sVar14 * fVar19 * (fVar20 - fVar27);
    param_1[7] = (float)(int)sVar15 * fVar19 * fVar27 +
                 (float)(int)sVar16 * fVar19 * (fVar20 - fVar27);
    param_1 = param_1 + 8;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar17 = *(uint *)((longlong)param_4 + 4) * 2;
    fVar24 = (float)(uint)*param_4 * fVar18;
    sVar1 = *(short *)(param_3 + (ulonglong)(uVar17 + 2) * 2);
    sVar2 = *(short *)(param_3 + (ulonglong)uVar17 * 2);
    param_1[1] = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 + 3) * 2) * fVar19 * fVar24 +
                 (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 + 1) * 2) * fVar19 *
                 (fVar20 - fVar24);
    *param_1 = (float)(int)sVar1 * fVar19 * fVar24 + (float)(int)sVar2 * fVar19 * (fVar20 - fVar24);
    param_1 = param_1 + 2;
    *param_4 = *param_4 + *param_5;
  }
  return;
}




/* FUN_18090f640 @ 0x18090f640 */

void FUN_18090f640(float *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong *param_5
                  )

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar11 = DAT_180b26e1c;
  fVar10 = DAT_180b2690c;
  fVar9 = DAT_180b2679c;
  for (iVar13 = (int)param_2 >> 2; iVar13 != 0; iVar13 = iVar13 + -1) {
    uVar12 = *param_4 + *param_5;
    cVar1 = *(char *)((ulonglong)*(uint *)((longlong)param_4 + 4) + param_3);
    cVar2 = *(char *)((ulonglong)(*(uint *)((longlong)param_4 + 4) + 1) + param_3);
    fVar15 = (float)(uint)*param_4 * fVar9;
    *param_4 = uVar12;
    uVar14 = *param_5 + uVar12;
    cVar3 = *(char *)((uVar12 >> 0x20) + param_3);
    cVar4 = *(char *)((ulonglong)((int)(uVar12 >> 0x20) + 1) + param_3);
    fVar16 = (float)(uVar12 & 0xffffffff) * fVar9;
    *param_4 = uVar14;
    uVar12 = *param_5 + uVar14;
    cVar5 = *(char *)((uVar14 >> 0x20) + param_3);
    cVar6 = *(char *)((ulonglong)((int)(uVar14 >> 0x20) + 1) + param_3);
    fVar17 = (float)(uVar14 & 0xffffffff) * fVar9;
    *param_4 = uVar12;
    cVar7 = *(char *)((uVar12 >> 0x20) + param_3);
    fVar18 = (float)(uVar12 & 0xffffffff) * fVar9;
    cVar8 = *(char *)((ulonglong)((int)(uVar12 >> 0x20) + 1) + param_3);
    *param_4 = *param_5 + uVar12;
    *param_1 = (float)(int)cVar1 * fVar10 * (fVar11 - fVar15) + (float)(int)cVar2 * fVar10 * fVar15;
    param_1[1] = (float)(int)cVar3 * fVar10 * (fVar11 - fVar16) +
                 (float)(int)cVar4 * fVar10 * fVar16;
    param_1[2] = (float)(int)cVar5 * fVar10 * (fVar11 - fVar17) +
                 (float)(int)cVar6 * fVar10 * fVar17;
    param_1[3] = (float)(int)cVar7 * fVar10 * (fVar11 - fVar18) +
                 (float)(int)cVar8 * fVar10 * fVar18;
    param_1 = param_1 + 4;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    fVar15 = (float)(uint)*param_4 * fVar9;
    *param_1 = (float)(int)*(char *)((ulonglong)*(uint *)((longlong)param_4 + 4) + param_3) * fVar10
               * (fVar11 - fVar15) +
               (float)(int)*(char *)((ulonglong)(*(uint *)((longlong)param_4 + 4) + 1) + param_3) *
               fVar10 * fVar15;
    param_1 = param_1 + 1;
    *param_4 = *param_4 + *param_5;
  }
  return;
}




/* FUN_18090f8b0 @ 0x18090f8b0 */

void FUN_18090f8b0(float *param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong *param_5
                  )

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar20 = DAT_180b26e1c;
  fVar19 = DAT_180b2690c;
  fVar18 = DAT_180b2679c;
  for (iVar21 = (int)param_2 >> 2; iVar21 != 0; iVar21 = iVar21 + -1) {
    uVar22 = *param_4 + *param_5;
    uVar17 = *(uint *)((longlong)param_4 + 4) * 2;
    cVar1 = *(char *)((ulonglong)uVar17 + param_3);
    cVar2 = *(char *)((ulonglong)(uVar17 + 2) + param_3);
    fVar24 = (float)(uint)*param_4 * fVar18;
    cVar3 = *(char *)((ulonglong)(uVar17 + 3) + param_3);
    cVar4 = *(char *)((ulonglong)(uVar17 + 1) + param_3);
    *param_4 = uVar22;
    uVar23 = *param_5 + uVar22;
    uVar17 = (int)(uVar22 >> 0x20) * 2;
    fVar25 = (float)(uVar22 & 0xffffffff) * fVar18;
    cVar5 = *(char *)((ulonglong)(uVar17 + 2) + param_3);
    cVar6 = *(char *)((ulonglong)uVar17 + param_3);
    cVar7 = *(char *)((ulonglong)(uVar17 + 3) + param_3);
    cVar8 = *(char *)((ulonglong)(uVar17 + 1) + param_3);
    *param_4 = uVar23;
    uVar17 = (int)(uVar23 >> 0x20) * 2;
    fVar26 = (float)(uVar23 & 0xffffffff) * fVar18;
    uVar23 = *param_5 + uVar23;
    cVar9 = *(char *)((ulonglong)(uVar17 + 2) + param_3);
    cVar10 = *(char *)((ulonglong)uVar17 + param_3);
    cVar11 = *(char *)((ulonglong)(uVar17 + 3) + param_3);
    cVar12 = *(char *)((ulonglong)(uVar17 + 1) + param_3);
    *param_4 = uVar23;
    uVar17 = (int)(uVar23 >> 0x20) * 2;
    fVar27 = (float)(uVar23 & 0xffffffff) * fVar18;
    cVar13 = *(char *)((ulonglong)(uVar17 + 2) + param_3);
    cVar14 = *(char *)((ulonglong)uVar17 + param_3);
    cVar15 = *(char *)((ulonglong)(uVar17 + 3) + param_3);
    cVar16 = *(char *)((ulonglong)(uVar17 + 1) + param_3);
    *param_4 = *param_5 + uVar23;
    *param_1 = (float)(int)cVar2 * fVar19 * fVar24 + (float)(int)cVar1 * fVar19 * (fVar20 - fVar24);
    param_1[1] = (float)(int)cVar3 * fVar19 * fVar24 +
                 (float)(int)cVar4 * fVar19 * (fVar20 - fVar24);
    param_1[2] = (float)(int)cVar5 * fVar19 * fVar25 +
                 (float)(int)cVar6 * fVar19 * (fVar20 - fVar25);
    param_1[3] = (float)(int)cVar7 * fVar19 * fVar25 +
                 (float)(int)cVar8 * fVar19 * (fVar20 - fVar25);
    param_1[4] = (float)(int)cVar9 * fVar19 * fVar26 +
                 (float)(int)cVar10 * fVar19 * (fVar20 - fVar26);
    param_1[5] = (float)(int)cVar11 * fVar19 * fVar26 +
                 (float)(int)cVar12 * fVar19 * (fVar20 - fVar26);
    param_1[6] = (float)(int)cVar13 * fVar19 * fVar27 +
                 (float)(int)cVar14 * fVar19 * (fVar20 - fVar27);
    param_1[7] = (float)(int)cVar15 * fVar19 * fVar27 +
                 (float)(int)cVar16 * fVar19 * (fVar20 - fVar27);
    param_1 = param_1 + 8;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar17 = *(uint *)((longlong)param_4 + 4) * 2;
    cVar1 = *(char *)((ulonglong)(uVar17 + 3) + param_3);
    fVar24 = (float)(uint)*param_4 * fVar18;
    cVar2 = *(char *)((ulonglong)(uVar17 + 1) + param_3);
    *param_1 = (float)(int)*(char *)((ulonglong)(uVar17 + 2) + param_3) * fVar19 * fVar24 +
               (float)(int)*(char *)((ulonglong)uVar17 + param_3) * fVar19 * (fVar20 - fVar24);
    param_1[1] = (float)(int)cVar1 * fVar19 * fVar24 +
                 (float)(int)cVar2 * fVar19 * (fVar20 - fVar24);
    param_1 = param_1 + 2;
    *param_4 = *param_4 + *param_5;
  }
  return;
}




/* FUN_18090fcc0 @ 0x18090fcc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18090fcc0(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  float *pfVar1;
  longlong lVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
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
  longlong lVar17;
  float fVar18;
  float fVar19;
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
  int iVar32;
  ulonglong uVar33;
  uint uVar34;
  undefined1 *puVar35;
  int iVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined1 auVar45 [16];
  int iVar47;
  longlong lVar46;
  int iVar49;
  undefined1 auVar48 [16];
  int iVar50;
  float fVar51;
  undefined1 local_e8 [48];
  undefined1 local_b8 [176];
  
  fVar31 = DAT_180b267a8;
  puVar35 = local_b8;
  fVar5 = _UNK_180a62e3c;
  fVar6 = _UNK_180a62e38;
  fVar7 = _UNK_180a62e34;
  fVar8 = _DAT_180a62e30;
  for (; (_DAT_180a62e30 = fVar8, _UNK_180a62e34 = fVar7, _UNK_180a62e38 = fVar6,
         _UNK_180a62e3c = fVar5, ((ulonglong)param_1 & 0xf) != 0 && (param_2 != 0));
      param_2 = param_2 - 1) {
    uVar34 = param_4[1] * 6;
    fVar51 = (float)(*param_4 >> 1) * fVar31;
    fVar5 = *(float *)(param_3 + (ulonglong)(uVar34 + 1) * 4);
    fVar6 = *(float *)(param_3 + (ulonglong)(uVar34 + 2) * 4);
    fVar7 = *(float *)(param_3 + (ulonglong)(uVar34 + 3) * 4);
    fVar8 = *(float *)(param_3 + (ulonglong)(uVar34 + 4) * 4);
    fVar9 = *(float *)(param_3 + (ulonglong)(uVar34 + 5) * 4);
    fVar10 = *(float *)(param_3 + (ulonglong)(uVar34 + 8) * 4);
    fVar11 = *(float *)(param_3 + (ulonglong)(uVar34 + 9) * 4);
    fVar12 = *(float *)(param_3 + (ulonglong)(uVar34 + 10) * 4);
    fVar13 = *(float *)(param_3 + (ulonglong)(uVar34 + 0xb) * 4);
    fVar14 = *(float *)(param_3 + (ulonglong)(uVar34 + 6) * 4);
    fVar15 = *(float *)(param_3 + (ulonglong)uVar34 * 4);
    fVar16 = *(float *)(param_3 + (ulonglong)uVar34 * 4);
    param_1[1] = (*(float *)(param_3 + (ulonglong)(uVar34 + 7) * 4) - fVar5) * fVar51 + fVar5;
    param_1[2] = (fVar10 - fVar6) * fVar51 + fVar6;
    param_1[3] = (fVar11 - fVar7) * fVar51 + fVar7;
    param_1[4] = (fVar12 - fVar8) * fVar51 + fVar8;
    *param_1 = (fVar14 - fVar15) * fVar51 + fVar16;
    param_1[5] = (fVar13 - fVar9) * fVar51 + fVar9;
    param_1 = param_1 + 6;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar5 = _UNK_180a62e3c;
    fVar6 = _UNK_180a62e38;
    fVar7 = _UNK_180a62e34;
    fVar8 = _DAT_180a62e30;
  }
  iVar36 = (int)param_2 >> 2;
  if (iVar36 != 0) {
    lVar46 = *param_5;
    lVar17 = *(longlong *)param_4;
    lVar2 = lVar46 * 4;
    iVar37 = (int)lVar46;
    iVar32 = iVar37 * 4;
    uVar34 = (uint)lVar17;
    auVar45._8_8_ = lVar46 + lVar17;
    auVar45._0_8_ = lVar17;
    auVar48._0_8_ = lVar46 * 2 + lVar17;
    auVar48._8_8_ = lVar46 * 3 + lVar17;
    puVar35 = local_e8;
    uVar42 = iVar37 + uVar34;
    uVar43 = iVar37 * 2 + uVar34;
    uVar44 = iVar37 * 3 + uVar34;
    do {
      iVar49 = auVar48._4_4_;
      iVar50 = auVar48._12_4_;
      lVar46 = auVar48._8_8_;
      auVar48._0_8_ = auVar48._0_8_ + lVar2;
      auVar48._8_8_ = lVar46 + lVar2;
      iVar37 = auVar45._4_4_;
      iVar47 = auVar45._12_4_;
      lVar46 = auVar45._8_8_;
      auVar45._0_8_ = auVar45._0_8_ + lVar2;
      auVar45._8_8_ = lVar46 + lVar2;
      uVar33 = (ulonglong)(uint)(iVar37 * 6);
      fVar38 = (float)(uVar34 >> 1) * fVar8;
      fVar39 = (float)(uVar42 >> 1) * fVar7;
      fVar40 = (float)(uVar43 >> 1) * fVar6;
      fVar41 = (float)(uVar44 >> 1) * fVar5;
      pfVar1 = (float *)(param_3 + uVar33 * 4);
      fVar9 = *pfVar1;
      fVar10 = pfVar1[1];
      fVar11 = pfVar1[2];
      fVar12 = pfVar1[3];
      pfVar1 = (float *)(param_3 + 0x10 + uVar33 * 4);
      fVar13 = *pfVar1;
      fVar14 = pfVar1[1];
      fVar15 = pfVar1[2];
      fVar16 = pfVar1[3];
      pfVar1 = (float *)(param_3 + 0x20 + uVar33 * 4);
      fVar51 = *pfVar1;
      fVar18 = pfVar1[1];
      fVar19 = pfVar1[2];
      fVar20 = pfVar1[3];
      uVar33 = (ulonglong)(uint)(iVar47 * 6);
      pfVar1 = (float *)(param_3 + 0x10 + uVar33 * 4);
      fVar21 = *pfVar1;
      fVar22 = pfVar1[1];
      fVar23 = pfVar1[2];
      fVar24 = pfVar1[3];
      pfVar1 = (float *)(param_3 + uVar33 * 4);
      fVar25 = *pfVar1;
      fVar26 = pfVar1[1];
      fVar27 = pfVar1[3];
      pfVar3 = (float *)(param_3 + 0x20 + uVar33 * 4);
      fVar28 = pfVar3[1];
      fVar29 = pfVar3[2];
      fVar30 = pfVar3[3];
      param_1[8] = pfVar1[2] + (*pfVar3 - pfVar1[2]) * fVar39;
      param_1[9] = fVar27 + (fVar28 - fVar27) * fVar39;
      param_1[10] = fVar21 + (fVar29 - fVar21) * fVar39;
      param_1[0xb] = fVar22 + (fVar30 - fVar22) * fVar39;
      *param_1 = (fVar15 - fVar9) * fVar38 + fVar9;
      param_1[1] = (fVar16 - fVar10) * fVar38 + fVar10;
      param_1[2] = (fVar51 - fVar11) * fVar38 + fVar11;
      param_1[3] = (fVar18 - fVar12) * fVar38 + fVar12;
      param_1[4] = (fVar19 - fVar13) * fVar38 + fVar13;
      param_1[5] = (fVar20 - fVar14) * fVar38 + fVar14;
      param_1[6] = (fVar23 - fVar25) * fVar39 + fVar25;
      param_1[7] = (fVar24 - fVar26) * fVar39 + fVar26;
      uVar33 = (ulonglong)(uint)(iVar49 * 6);
      pfVar1 = (float *)(param_3 + uVar33 * 4);
      fVar9 = pfVar1[1];
      fVar10 = pfVar1[2];
      fVar11 = pfVar1[3];
      pfVar4 = (float *)(param_3 + 0x10 + uVar33 * 4);
      fVar12 = *pfVar4;
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[3];
      pfVar3 = (float *)(param_3 + 0x20 + uVar33 * 4);
      fVar15 = *pfVar3;
      fVar16 = pfVar3[1];
      fVar51 = pfVar3[2];
      fVar18 = pfVar3[3];
      uVar33 = (ulonglong)(uint)(iVar50 * 6);
      pfVar3 = (float *)(param_3 + uVar33 * 4);
      fVar19 = *pfVar3;
      fVar20 = pfVar3[1];
      fVar21 = pfVar3[2];
      fVar22 = pfVar3[3];
      pfVar3 = (float *)(param_3 + 0x10 + uVar33 * 4);
      fVar23 = *pfVar3;
      fVar24 = pfVar3[1];
      fVar25 = pfVar3[2];
      fVar26 = pfVar3[3];
      pfVar3 = (float *)(param_3 + 0x20 + uVar33 * 4);
      fVar27 = *pfVar3;
      fVar28 = pfVar3[1];
      fVar29 = pfVar3[2];
      fVar30 = pfVar3[3];
      param_1[0xc] = (pfVar4[2] - *pfVar1) * fVar40 + *pfVar1;
      param_1[0xd] = (fVar14 - fVar9) * fVar40 + fVar9;
      param_1[0xe] = (fVar15 - fVar10) * fVar40 + fVar10;
      param_1[0xf] = (fVar16 - fVar11) * fVar40 + fVar11;
      param_1[0x10] = (fVar51 - fVar12) * fVar40 + fVar12;
      param_1[0x11] = (fVar18 - fVar13) * fVar40 + fVar13;
      param_1[0x12] = (fVar25 - fVar19) * fVar41 + fVar19;
      param_1[0x13] = (fVar26 - fVar20) * fVar41 + fVar20;
      param_1[0x14] = fVar21 + (fVar27 - fVar21) * fVar41;
      param_1[0x15] = fVar22 + (fVar28 - fVar22) * fVar41;
      param_1[0x16] = fVar23 + (fVar29 - fVar23) * fVar41;
      param_1[0x17] = fVar24 + (fVar30 - fVar24) * fVar41;
      param_1 = param_1 + 0x18;
      iVar36 = iVar36 + -1;
      uVar34 = uVar34 + iVar32;
      uVar42 = uVar42 + iVar32;
      uVar43 = uVar43 + iVar32;
      uVar44 = uVar44 + iVar32;
    } while (iVar36 != 0);
    *(longlong *)param_4 = auVar45._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    param_1 = param_1 + 2;
    do {
      uVar34 = param_4[1] * 6;
      fVar51 = (float)(*param_4 >> 1) * fVar31;
      fVar5 = *(float *)(param_3 + (ulonglong)(uVar34 + 1) * 4);
      fVar6 = *(float *)(param_3 + (ulonglong)(uVar34 + 2) * 4);
      fVar7 = *(float *)(param_3 + (ulonglong)(uVar34 + 3) * 4);
      fVar8 = *(float *)(param_3 + (ulonglong)(uVar34 + 4) * 4);
      fVar9 = *(float *)(param_3 + (ulonglong)(uVar34 + 5) * 4);
      fVar10 = *(float *)(param_3 + (ulonglong)(uVar34 + 8) * 4);
      fVar11 = *(float *)(param_3 + (ulonglong)(uVar34 + 9) * 4);
      fVar12 = *(float *)(param_3 + (ulonglong)(uVar34 + 10) * 4);
      fVar13 = *(float *)(param_3 + (ulonglong)(uVar34 + 0xb) * 4);
      fVar14 = *(float *)(param_3 + (ulonglong)(uVar34 + 6) * 4);
      fVar15 = *(float *)(param_3 + (ulonglong)uVar34 * 4);
      fVar16 = *(float *)(param_3 + (ulonglong)uVar34 * 4);
      param_1[-1] = (*(float *)(param_3 + (ulonglong)(uVar34 + 7) * 4) - fVar5) * fVar51 + fVar5;
      *param_1 = (fVar10 - fVar6) * fVar51 + fVar6;
      param_1[1] = (fVar11 - fVar7) * fVar51 + fVar7;
      param_1[2] = (fVar12 - fVar8) * fVar51 + fVar8;
      param_1[-2] = (fVar14 - fVar15) * fVar51 + fVar16;
      param_1[3] = (fVar13 - fVar9) * fVar51 + fVar9;
      param_1 = param_1 + 6;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar35 + -8) = 0x1809101ab;
  return;
}




/* FUN_180910210 @ 0x180910210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180910210(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iVar27;
  ulonglong uVar28;
  undefined1 *puVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  float fVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined1 auVar45 [16];
  int iVar47;
  longlong lVar46;
  int iVar49;
  undefined1 auVar48 [16];
  int iVar50;
  undefined1 local_a8 [48];
  undefined1 local_78 [112];
  
  fVar26 = _UNK_180a62e3c;
  fVar25 = _UNK_180a62e38;
  fVar24 = _UNK_180a62e34;
  fVar23 = _DAT_180a62e30;
  puVar29 = local_78;
  if ((((ulonglong)param_1 & 0xf) != 0) && (param_2 != 0)) {
    uVar40 = *param_4;
    iVar30 = (int)*param_5;
    uVar42 = uVar40;
    uVar43 = uVar40;
    uVar44 = uVar40;
    do {
      if (param_2 == 0) break;
      uVar28 = (ulonglong)(param_4[1] << 3);
      param_2 = param_2 - 1;
      uVar32 = uVar40 >> 1;
      uVar33 = uVar42 >> 1;
      uVar34 = uVar43 >> 1;
      uVar35 = uVar44 >> 1;
      uVar40 = uVar40 + iVar30;
      uVar42 = uVar42 + iVar30;
      uVar43 = uVar43 + iVar30;
      uVar44 = uVar44 + iVar30;
      pfVar2 = (float *)(param_3 + 0x10 + uVar28 * 4);
      fVar6 = pfVar2[1];
      fVar7 = pfVar2[2];
      fVar8 = pfVar2[3];
      pfVar3 = (float *)(param_3 + 0x30 + uVar28 * 4);
      fVar9 = pfVar3[1];
      fVar10 = pfVar3[2];
      fVar11 = pfVar3[3];
      pfVar4 = (float *)(param_3 + 0x20 + uVar28 * 4);
      fVar12 = *pfVar4;
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[2];
      fVar15 = pfVar4[3];
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar16 = *pfVar4;
      fVar17 = pfVar4[1];
      fVar18 = pfVar4[2];
      fVar19 = pfVar4[3];
      fVar36 = (float)uVar32 * fVar23;
      fVar37 = (float)uVar33 * fVar24;
      fVar38 = (float)uVar34 * fVar25;
      fVar39 = (float)uVar35 * fVar26;
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar20 = *pfVar4;
      fVar21 = pfVar4[1];
      fVar22 = pfVar4[2];
      fVar41 = pfVar4[3];
      param_1[4] = (*pfVar3 - *pfVar2) * fVar36 + *pfVar2;
      param_1[5] = (fVar9 - fVar6) * fVar37 + fVar6;
      param_1[6] = (fVar10 - fVar7) * fVar38 + fVar7;
      param_1[7] = (fVar11 - fVar8) * fVar39 + fVar8;
      *param_1 = (fVar12 - fVar16) * fVar36 + fVar20;
      param_1[1] = (fVar13 - fVar17) * fVar37 + fVar21;
      param_1[2] = (fVar14 - fVar18) * fVar38 + fVar22;
      param_1[3] = (fVar15 - fVar19) * fVar39 + fVar41;
      param_1 = param_1 + 8;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    } while (((ulonglong)param_1 & 0xf) != 0);
  }
  iVar30 = (int)param_2 >> 2;
  if (iVar30 != 0) {
    lVar46 = *param_5;
    lVar5 = *(longlong *)param_4;
    lVar1 = lVar46 * 4;
    iVar31 = (int)lVar46;
    iVar27 = iVar31 * 4;
    uVar40 = (uint)lVar5;
    auVar45._8_8_ = lVar46 + lVar5;
    auVar45._0_8_ = lVar5;
    auVar48._0_8_ = lVar46 * 2 + lVar5;
    auVar48._8_8_ = lVar46 * 3 + lVar5;
    puVar29 = local_a8;
    uVar42 = iVar31 + uVar40;
    uVar43 = iVar31 * 2 + uVar40;
    uVar44 = iVar31 * 3 + uVar40;
    do {
      iVar49 = auVar48._4_4_;
      iVar50 = auVar48._12_4_;
      lVar46 = auVar48._8_8_;
      auVar48._0_8_ = auVar48._0_8_ + lVar1;
      auVar48._8_8_ = lVar46 + lVar1;
      iVar31 = auVar45._4_4_;
      iVar47 = auVar45._12_4_;
      lVar46 = auVar45._8_8_;
      auVar45._0_8_ = auVar45._0_8_ + lVar1;
      auVar45._8_8_ = lVar46 + lVar1;
      uVar28 = (ulonglong)(uint)(iVar31 << 3);
      pfVar4 = (float *)(param_3 + 0x10 + uVar28 * 4);
      fVar6 = *pfVar4;
      fVar7 = pfVar4[1];
      fVar8 = pfVar4[2];
      fVar9 = pfVar4[3];
      pfVar4 = (float *)(param_3 + 0x30 + uVar28 * 4);
      fVar10 = *pfVar4;
      fVar11 = pfVar4[1];
      fVar12 = pfVar4[2];
      fVar13 = pfVar4[3];
      pfVar3 = (float *)(param_3 + 0x20 + uVar28 * 4);
      fVar14 = pfVar3[1];
      fVar15 = pfVar3[2];
      fVar16 = pfVar3[3];
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar17 = pfVar4[1];
      fVar18 = pfVar4[2];
      fVar19 = pfVar4[3];
      fVar41 = (float)(uVar40 >> 1) * fVar23;
      fVar36 = (float)(uVar42 >> 1) * fVar24;
      fVar37 = (float)(uVar43 >> 1) * fVar25;
      fVar38 = (float)(uVar44 >> 1) * fVar26;
      pfVar2 = (float *)(param_3 + uVar28 * 4);
      fVar20 = pfVar2[1];
      fVar21 = pfVar2[2];
      fVar22 = pfVar2[3];
      *param_1 = (*pfVar3 - *pfVar4) * fVar41 + *pfVar2;
      param_1[1] = (fVar14 - fVar17) * fVar41 + fVar20;
      param_1[2] = (fVar15 - fVar18) * fVar41 + fVar21;
      param_1[3] = (fVar16 - fVar19) * fVar41 + fVar22;
      param_1[4] = (fVar10 - fVar6) * fVar41 + fVar6;
      param_1[5] = (fVar11 - fVar7) * fVar41 + fVar7;
      param_1[6] = (fVar12 - fVar8) * fVar41 + fVar8;
      param_1[7] = (fVar13 - fVar9) * fVar41 + fVar9;
      uVar28 = (ulonglong)(uint)(iVar47 << 3);
      pfVar4 = (float *)(param_3 + 0x10 + uVar28 * 4);
      fVar6 = *pfVar4;
      fVar7 = pfVar4[1];
      fVar8 = pfVar4[2];
      fVar9 = pfVar4[3];
      pfVar3 = (float *)(param_3 + 0x20 + uVar28 * 4);
      fVar10 = pfVar3[1];
      fVar11 = pfVar3[2];
      fVar12 = pfVar3[3];
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[2];
      fVar15 = pfVar4[3];
      pfVar2 = (float *)(param_3 + 0x30 + uVar28 * 4);
      fVar16 = *pfVar2;
      fVar17 = pfVar2[1];
      fVar18 = pfVar2[2];
      fVar19 = pfVar2[3];
      pfVar2 = (float *)(param_3 + uVar28 * 4);
      fVar20 = pfVar2[1];
      fVar21 = pfVar2[2];
      fVar22 = pfVar2[3];
      param_1[8] = (*pfVar3 - *pfVar4) * fVar36 + *pfVar2;
      param_1[9] = (fVar10 - fVar13) * fVar36 + fVar20;
      param_1[10] = (fVar11 - fVar14) * fVar36 + fVar21;
      param_1[0xb] = (fVar12 - fVar15) * fVar36 + fVar22;
      param_1[0xc] = (fVar16 - fVar6) * fVar36 + fVar6;
      param_1[0xd] = (fVar17 - fVar7) * fVar36 + fVar7;
      param_1[0xe] = (fVar18 - fVar8) * fVar36 + fVar8;
      param_1[0xf] = (fVar19 - fVar9) * fVar36 + fVar9;
      uVar28 = (ulonglong)(uint)(iVar49 << 3);
      pfVar4 = (float *)(param_3 + 0x10 + uVar28 * 4);
      fVar6 = *pfVar4;
      fVar7 = pfVar4[1];
      fVar8 = pfVar4[2];
      fVar9 = pfVar4[3];
      pfVar3 = (float *)(param_3 + 0x20 + uVar28 * 4);
      fVar10 = pfVar3[1];
      fVar11 = pfVar3[2];
      fVar12 = pfVar3[3];
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[2];
      fVar15 = pfVar4[3];
      pfVar2 = (float *)(param_3 + 0x30 + uVar28 * 4);
      fVar16 = *pfVar2;
      fVar17 = pfVar2[1];
      fVar18 = pfVar2[2];
      fVar19 = pfVar2[3];
      pfVar2 = (float *)(param_3 + uVar28 * 4);
      fVar20 = pfVar2[1];
      fVar21 = pfVar2[2];
      fVar22 = pfVar2[3];
      param_1[0x10] = (*pfVar3 - *pfVar4) * fVar37 + *pfVar2;
      param_1[0x11] = (fVar10 - fVar13) * fVar37 + fVar20;
      param_1[0x12] = (fVar11 - fVar14) * fVar37 + fVar21;
      param_1[0x13] = (fVar12 - fVar15) * fVar37 + fVar22;
      param_1[0x14] = (fVar16 - fVar6) * fVar37 + fVar6;
      param_1[0x15] = (fVar17 - fVar7) * fVar37 + fVar7;
      param_1[0x16] = (fVar18 - fVar8) * fVar37 + fVar8;
      param_1[0x17] = (fVar19 - fVar9) * fVar37 + fVar9;
      uVar28 = (ulonglong)(uint)(iVar50 << 3);
      pfVar4 = (float *)(param_3 + 0x10 + uVar28 * 4);
      fVar6 = *pfVar4;
      fVar7 = pfVar4[1];
      fVar8 = pfVar4[2];
      fVar9 = pfVar4[3];
      pfVar3 = (float *)(param_3 + 0x20 + uVar28 * 4);
      fVar10 = pfVar3[1];
      fVar11 = pfVar3[2];
      fVar12 = pfVar3[3];
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[2];
      fVar15 = pfVar4[3];
      pfVar2 = (float *)(param_3 + 0x30 + uVar28 * 4);
      fVar16 = *pfVar2;
      fVar17 = pfVar2[1];
      fVar18 = pfVar2[2];
      fVar19 = pfVar2[3];
      pfVar2 = (float *)(param_3 + uVar28 * 4);
      fVar20 = pfVar2[1];
      fVar21 = pfVar2[2];
      fVar22 = pfVar2[3];
      param_1[0x18] = (*pfVar3 - *pfVar4) * fVar38 + *pfVar2;
      param_1[0x19] = (fVar10 - fVar13) * fVar38 + fVar20;
      param_1[0x1a] = (fVar11 - fVar14) * fVar38 + fVar21;
      param_1[0x1b] = (fVar12 - fVar15) * fVar38 + fVar22;
      param_1[0x1c] = (fVar16 - fVar6) * fVar38 + fVar6;
      param_1[0x1d] = (fVar17 - fVar7) * fVar38 + fVar7;
      param_1[0x1e] = (fVar18 - fVar8) * fVar38 + fVar8;
      param_1[0x1f] = (fVar19 - fVar9) * fVar38 + fVar9;
      param_1 = param_1 + 0x20;
      iVar30 = iVar30 + -1;
      uVar40 = uVar40 + iVar27;
      uVar42 = uVar42 + iVar27;
      uVar43 = uVar43 + iVar27;
      uVar44 = uVar44 + iVar27;
    } while (iVar30 != 0);
    *(longlong *)param_4 = auVar45._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    uVar40 = *param_4;
    iVar30 = (int)*param_5;
    uVar42 = uVar40;
    uVar43 = uVar40;
    uVar44 = uVar40;
    do {
      uVar28 = (ulonglong)(param_4[1] << 3);
      pfVar2 = (float *)(param_3 + 0x10 + uVar28 * 4);
      fVar6 = pfVar2[1];
      fVar7 = pfVar2[2];
      fVar8 = pfVar2[3];
      pfVar3 = (float *)(param_3 + 0x30 + uVar28 * 4);
      fVar9 = pfVar3[1];
      fVar10 = pfVar3[2];
      fVar11 = pfVar3[3];
      pfVar4 = (float *)(param_3 + 0x20 + uVar28 * 4);
      fVar12 = *pfVar4;
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[2];
      fVar15 = pfVar4[3];
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar16 = *pfVar4;
      fVar17 = pfVar4[1];
      fVar18 = pfVar4[2];
      fVar19 = pfVar4[3];
      fVar36 = (float)(uVar40 >> 1) * fVar23;
      fVar37 = (float)(uVar42 >> 1) * fVar24;
      fVar38 = (float)(uVar43 >> 1) * fVar25;
      fVar39 = (float)(uVar44 >> 1) * fVar26;
      pfVar4 = (float *)(param_3 + uVar28 * 4);
      fVar20 = *pfVar4;
      fVar21 = pfVar4[1];
      fVar22 = pfVar4[2];
      fVar41 = pfVar4[3];
      param_1[4] = (*pfVar3 - *pfVar2) * fVar36 + *pfVar2;
      param_1[5] = (fVar9 - fVar6) * fVar37 + fVar6;
      param_1[6] = (fVar10 - fVar7) * fVar38 + fVar7;
      param_1[7] = (fVar11 - fVar8) * fVar39 + fVar8;
      *param_1 = (fVar12 - fVar16) * fVar36 + fVar20;
      param_1[1] = (fVar13 - fVar17) * fVar37 + fVar21;
      param_1[2] = (fVar14 - fVar18) * fVar38 + fVar22;
      param_1[3] = (fVar15 - fVar19) * fVar39 + fVar41;
      param_1 = param_1 + 8;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
      uVar40 = uVar40 + iVar30;
      uVar42 = uVar42 + iVar30;
      uVar43 = uVar43 + iVar30;
      uVar44 = uVar44 + iVar30;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar29 + -8) = 0x180910566;
  return;
}




/* FUN_1809105a0 @ 0x1809105a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809105a0(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  float *pfVar1;
  float *pfVar2;
  longlong lVar3;
  float fVar4;
  longlong lVar5;
  float fVar6;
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
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar23;
  undefined1 auVar22 [16];
  uint uVar25;
  longlong lVar24;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar30;
  undefined1 auVar29 [16];
  uint uVar31;
  undefined1 local_98 [48];
  undefined1 local_68 [96];
  
  fVar16 = DAT_180b267a8;
  puVar19 = local_68;
  fVar4 = _UNK_180a62e3c;
  fVar13 = _UNK_180a62e38;
  fVar14 = _UNK_180a62e34;
  fVar15 = _DAT_180a62e30;
  for (; (_DAT_180a62e30 = fVar15, _UNK_180a62e34 = fVar14, _UNK_180a62e38 = fVar13,
         _UNK_180a62e3c = fVar4, ((ulonglong)param_1 & 0xf) != 0 && (param_2 != 0));
      param_2 = param_2 - 1) {
    fVar4 = *(float *)(param_3 + (ulonglong)param_4[1] * 4);
    *param_1 = (*(float *)(param_3 + (ulonglong)(param_4[1] + 1) * 4) - fVar4) *
               (float)(*param_4 >> 1) * fVar16 + fVar4;
    param_1 = param_1 + 1;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar4 = _UNK_180a62e3c;
    fVar13 = _UNK_180a62e38;
    fVar14 = _UNK_180a62e34;
    fVar15 = _DAT_180a62e30;
  }
  iVar20 = (int)param_2 >> 2;
  if (iVar20 != 0) {
    lVar24 = *param_5;
    lVar5 = *(longlong *)param_4;
    lVar3 = lVar24 * 4;
    iVar21 = (int)lVar24;
    iVar17 = iVar21 * 4;
    uVar18 = (uint)lVar5;
    auVar22._8_8_ = lVar24 + lVar5;
    auVar22._0_8_ = lVar5;
    auVar29._0_8_ = lVar24 * 2 + lVar5;
    auVar29._8_8_ = lVar24 * 3 + lVar5;
    puVar19 = local_98;
    uVar26 = iVar21 + uVar18;
    uVar27 = iVar21 * 2 + uVar18;
    uVar28 = iVar21 * 3 + uVar18;
    do {
      uVar30 = auVar29._4_4_;
      uVar31 = auVar29._12_4_;
      lVar24 = auVar29._8_8_;
      auVar29._0_8_ = auVar29._0_8_ + lVar3;
      auVar29._8_8_ = lVar24 + lVar3;
      uVar23 = auVar22._4_4_;
      uVar25 = auVar22._12_4_;
      lVar24 = auVar22._8_8_;
      auVar22._0_8_ = auVar22._0_8_ + lVar3;
      auVar22._8_8_ = lVar24 + lVar3;
      pfVar1 = (float *)(param_3 + (ulonglong)uVar23 * 4);
      fVar6 = *pfVar1;
      pfVar2 = (float *)(param_3 + (ulonglong)uVar25 * 4);
      fVar7 = *pfVar2;
      fVar8 = pfVar2[1];
      pfVar2 = (float *)(param_3 + (ulonglong)uVar30 * 4);
      fVar9 = *pfVar2;
      fVar10 = pfVar2[1];
      pfVar2 = (float *)(param_3 + (ulonglong)uVar31 * 4);
      fVar11 = *pfVar2;
      fVar12 = pfVar2[1];
      *param_1 = (pfVar1[1] - fVar6) * (float)(uVar18 >> 1) * fVar15 + fVar6;
      param_1[1] = (fVar8 - fVar7) * (float)(uVar26 >> 1) * fVar14 + fVar7;
      param_1[2] = (fVar10 - fVar9) * (float)(uVar27 >> 1) * fVar13 + fVar9;
      param_1[3] = (fVar12 - fVar11) * (float)(uVar28 >> 1) * fVar4 + fVar11;
      param_1 = param_1 + 4;
      iVar20 = iVar20 + -1;
      uVar18 = uVar18 + iVar17;
      uVar26 = uVar26 + iVar17;
      uVar27 = uVar27 + iVar17;
      uVar28 = uVar28 + iVar17;
    } while (iVar20 != 0);
    *(longlong *)param_4 = auVar22._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    fVar4 = *(float *)(param_3 + (ulonglong)param_4[1] * 4);
    *param_1 = (*(float *)(param_3 + (ulonglong)(param_4[1] + 1) * 4) - fVar4) *
               (float)(*param_4 >> 1) * fVar16 + fVar4;
    param_1 = param_1 + 1;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  *(undefined8 *)(puVar19 + -8) = 0x1809107de;
  return;
}




/* FUN_180910810 @ 0x180910810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180910810(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  float *pfVar1;
  float *pfVar2;
  longlong lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  undefined1 *puVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  int iVar31;
  longlong lVar30;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar36;
  undefined1 auVar35 [16];
  int iVar37;
  float fVar38;
  undefined1 local_98 [48];
  undefined1 local_68 [96];
  
  fVar18 = DAT_180b267a8;
  puVar22 = local_68;
  fVar5 = _UNK_180a62e3c;
  fVar6 = _UNK_180a62e38;
  fVar7 = _UNK_180a62e34;
  fVar8 = _DAT_180a62e30;
  for (; (_DAT_180a62e30 = fVar8, _UNK_180a62e34 = fVar7, _UNK_180a62e38 = fVar6,
         _UNK_180a62e3c = fVar5, ((ulonglong)param_1 & 0xf) != 0 && (param_2 != 0));
      param_2 = param_2 - 1) {
    uVar19 = param_4[1] * 4;
    fVar5 = *(float *)(param_3 + (ulonglong)(uVar19 + 1) * 4);
    fVar6 = *(float *)(param_3 + (ulonglong)(uVar19 + 2) * 4);
    fVar7 = *(float *)(param_3 + (ulonglong)(uVar19 + 3) * 4);
    fVar8 = *(float *)(param_3 + (ulonglong)(uVar19 + 6) * 4);
    fVar38 = (float)(*param_4 >> 1) * fVar18;
    fVar9 = *(float *)(param_3 + (ulonglong)(uVar19 + 7) * 4);
    fVar10 = *(float *)(param_3 + (ulonglong)(uVar19 + 4) * 4);
    fVar11 = *(float *)(param_3 + (ulonglong)uVar19 * 4);
    fVar12 = *(float *)(param_3 + (ulonglong)uVar19 * 4);
    param_1[1] = (*(float *)(param_3 + (ulonglong)(uVar19 + 5) * 4) - fVar5) * fVar38 + fVar5;
    param_1[2] = (fVar8 - fVar6) * fVar38 + fVar6;
    *param_1 = (fVar10 - fVar11) * fVar38 + fVar12;
    param_1[3] = (fVar9 - fVar7) * fVar38 + fVar7;
    param_1 = param_1 + 4;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar5 = _UNK_180a62e3c;
    fVar6 = _UNK_180a62e38;
    fVar7 = _UNK_180a62e34;
    fVar8 = _DAT_180a62e30;
  }
  iVar23 = (int)param_2 >> 2;
  if (iVar23 != 0) {
    lVar30 = *param_5;
    lVar13 = *(longlong *)param_4;
    lVar3 = lVar30 * 4;
    iVar24 = (int)lVar30;
    iVar20 = iVar24 * 4;
    uVar19 = (uint)lVar13;
    auVar29._8_8_ = lVar30 + lVar13;
    auVar29._0_8_ = lVar13;
    auVar35._0_8_ = lVar30 * 2 + lVar13;
    auVar35._8_8_ = lVar30 * 3 + lVar13;
    puVar22 = local_98;
    uVar32 = iVar24 + uVar19;
    uVar33 = iVar24 * 2 + uVar19;
    uVar34 = iVar24 * 3 + uVar19;
    do {
      iVar36 = auVar35._4_4_;
      iVar37 = auVar35._12_4_;
      lVar30 = auVar35._8_8_;
      auVar35._0_8_ = auVar35._0_8_ + lVar3;
      auVar35._8_8_ = lVar30 + lVar3;
      iVar24 = auVar29._4_4_;
      iVar31 = auVar29._12_4_;
      lVar30 = auVar29._8_8_;
      auVar29._0_8_ = auVar29._0_8_ + lVar3;
      auVar29._8_8_ = lVar30 + lVar3;
      uVar21 = (ulonglong)(uint)(iVar24 << 2);
      pfVar4 = (float *)(param_3 + 0x10 + uVar21 * 4);
      fVar9 = pfVar4[1];
      fVar10 = pfVar4[2];
      fVar11 = pfVar4[3];
      pfVar1 = (float *)(param_3 + uVar21 * 4);
      fVar12 = pfVar1[1];
      fVar38 = pfVar1[2];
      fVar14 = pfVar1[3];
      fVar25 = (float)(uVar19 >> 1) * fVar8;
      fVar26 = (float)(uVar32 >> 1) * fVar7;
      fVar27 = (float)(uVar33 >> 1) * fVar6;
      fVar28 = (float)(uVar34 >> 1) * fVar5;
      pfVar2 = (float *)(param_3 + uVar21 * 4);
      fVar15 = pfVar2[1];
      fVar16 = pfVar2[2];
      fVar17 = pfVar2[3];
      *param_1 = (*pfVar4 - *pfVar1) * fVar25 + *pfVar2;
      param_1[1] = (fVar9 - fVar12) * fVar25 + fVar15;
      param_1[2] = (fVar10 - fVar38) * fVar25 + fVar16;
      param_1[3] = (fVar11 - fVar14) * fVar25 + fVar17;
      uVar21 = (ulonglong)(uint)(iVar31 << 2);
      pfVar4 = (float *)(param_3 + 0x10 + uVar21 * 4);
      fVar9 = pfVar4[1];
      fVar10 = pfVar4[2];
      fVar11 = pfVar4[3];
      pfVar1 = (float *)(param_3 + uVar21 * 4);
      fVar12 = pfVar1[1];
      fVar38 = pfVar1[2];
      fVar14 = pfVar1[3];
      pfVar2 = (float *)(param_3 + uVar21 * 4);
      fVar15 = pfVar2[1];
      fVar16 = pfVar2[2];
      fVar17 = pfVar2[3];
      param_1[4] = (*pfVar4 - *pfVar1) * fVar26 + *pfVar2;
      param_1[5] = (fVar9 - fVar12) * fVar26 + fVar15;
      param_1[6] = (fVar10 - fVar38) * fVar26 + fVar16;
      param_1[7] = (fVar11 - fVar14) * fVar26 + fVar17;
      uVar21 = (ulonglong)(uint)(iVar36 << 2);
      pfVar4 = (float *)(param_3 + 0x10 + uVar21 * 4);
      fVar9 = pfVar4[1];
      fVar10 = pfVar4[2];
      fVar11 = pfVar4[3];
      pfVar1 = (float *)(param_3 + uVar21 * 4);
      fVar12 = pfVar1[1];
      fVar38 = pfVar1[2];
      fVar14 = pfVar1[3];
      pfVar2 = (float *)(param_3 + uVar21 * 4);
      fVar15 = pfVar2[1];
      fVar16 = pfVar2[2];
      fVar17 = pfVar2[3];
      param_1[8] = (*pfVar4 - *pfVar1) * fVar27 + *pfVar2;
      param_1[9] = (fVar9 - fVar12) * fVar27 + fVar15;
      param_1[10] = (fVar10 - fVar38) * fVar27 + fVar16;
      param_1[0xb] = (fVar11 - fVar14) * fVar27 + fVar17;
      uVar21 = (ulonglong)(uint)(iVar37 << 2);
      pfVar4 = (float *)(param_3 + 0x10 + uVar21 * 4);
      fVar9 = pfVar4[1];
      fVar10 = pfVar4[2];
      fVar11 = pfVar4[3];
      pfVar1 = (float *)(param_3 + uVar21 * 4);
      fVar12 = pfVar1[1];
      fVar38 = pfVar1[2];
      fVar14 = pfVar1[3];
      pfVar2 = (float *)(param_3 + uVar21 * 4);
      fVar15 = pfVar2[1];
      fVar16 = pfVar2[2];
      fVar17 = pfVar2[3];
      param_1[0xc] = (*pfVar4 - *pfVar1) * fVar28 + *pfVar2;
      param_1[0xd] = (fVar9 - fVar12) * fVar28 + fVar15;
      param_1[0xe] = (fVar10 - fVar38) * fVar28 + fVar16;
      param_1[0xf] = (fVar11 - fVar14) * fVar28 + fVar17;
      param_1 = param_1 + 0x10;
      iVar23 = iVar23 + -1;
      uVar19 = uVar19 + iVar20;
      uVar32 = uVar32 + iVar20;
      uVar33 = uVar33 + iVar20;
      uVar34 = uVar34 + iVar20;
    } while (iVar23 != 0);
    *(longlong *)param_4 = auVar29._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    param_1 = param_1 + 2;
    do {
      uVar19 = param_4[1] * 4;
      fVar5 = *(float *)(param_3 + (ulonglong)(uVar19 + 1) * 4);
      fVar6 = *(float *)(param_3 + (ulonglong)(uVar19 + 2) * 4);
      fVar7 = *(float *)(param_3 + (ulonglong)(uVar19 + 3) * 4);
      fVar8 = *(float *)(param_3 + (ulonglong)(uVar19 + 6) * 4);
      fVar38 = (float)(*param_4 >> 1) * fVar18;
      fVar9 = *(float *)(param_3 + (ulonglong)(uVar19 + 7) * 4);
      fVar10 = *(float *)(param_3 + (ulonglong)(uVar19 + 4) * 4);
      fVar11 = *(float *)(param_3 + (ulonglong)uVar19 * 4);
      fVar12 = *(float *)(param_3 + (ulonglong)uVar19 * 4);
      param_1[-1] = (*(float *)(param_3 + (ulonglong)(uVar19 + 5) * 4) - fVar5) * fVar38 + fVar5;
      *param_1 = (fVar8 - fVar6) * fVar38 + fVar6;
      param_1[-2] = (fVar10 - fVar11) * fVar38 + fVar12;
      param_1[1] = (fVar9 - fVar7) * fVar38 + fVar7;
      param_1 = param_1 + 4;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar22 + -8) = 0x180910ba8;
  return;
}




/* FUN_180910be0 @ 0x180910be0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180910be0(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  float *pfVar1;
  float *pfVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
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
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  uint uVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  int iVar35;
  longlong lVar34;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar40;
  undefined1 auVar39 [16];
  int iVar41;
  undefined1 local_c8 [48];
  undefined1 local_98 [144];
  
  fVar22 = DAT_180b267a8;
  puVar25 = local_98;
  fVar4 = _UNK_180a62e3c;
  fVar5 = _UNK_180a62e38;
  fVar28 = _UNK_180a62e34;
  fVar21 = _DAT_180a62e30;
  for (; (_DAT_180a62e30 = fVar21, _UNK_180a62e34 = fVar28, _UNK_180a62e38 = fVar5,
         _UNK_180a62e3c = fVar4, ((ulonglong)param_1 & 0xf) != 0 && (param_2 != 0));
      param_2 = param_2 - 1) {
    uVar24 = param_4[1] * 2;
    fVar4 = *(float *)(param_3 + (ulonglong)(uVar24 + 1) * 4);
    fVar5 = *(float *)(param_3 + (ulonglong)(uVar24 + 3) * 4);
    fVar28 = (float)(*param_4 >> 1) * fVar22;
    *param_1 = (*(float *)(param_3 + (ulonglong)(uVar24 + 2) * 4) -
               *(float *)(param_3 + (ulonglong)uVar24 * 4)) * fVar28 +
               *(float *)(param_3 + (ulonglong)uVar24 * 4);
    param_1[1] = (fVar5 - fVar4) * fVar28 + fVar4;
    param_1 = param_1 + 2;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar4 = _UNK_180a62e3c;
    fVar5 = _UNK_180a62e38;
    fVar28 = _UNK_180a62e34;
    fVar21 = _DAT_180a62e30;
  }
  iVar26 = (int)param_2 >> 2;
  if (iVar26 != 0) {
    lVar34 = *param_5;
    lVar6 = *(longlong *)param_4;
    lVar3 = lVar34 * 4;
    iVar27 = (int)lVar34;
    iVar23 = iVar27 * 4;
    uVar24 = (uint)lVar6;
    auVar33._8_8_ = lVar34 + lVar6;
    auVar33._0_8_ = lVar6;
    auVar39._0_8_ = lVar34 * 2 + lVar6;
    auVar39._8_8_ = lVar34 * 3 + lVar6;
    puVar25 = local_c8;
    uVar36 = iVar27 + uVar24;
    uVar37 = iVar27 * 2 + uVar24;
    uVar38 = iVar27 * 3 + uVar24;
    do {
      iVar40 = auVar39._4_4_;
      iVar41 = auVar39._12_4_;
      lVar34 = auVar39._8_8_;
      auVar39._0_8_ = auVar39._0_8_ + lVar3;
      auVar39._8_8_ = lVar34 + lVar3;
      iVar27 = auVar33._4_4_;
      iVar35 = auVar33._12_4_;
      lVar34 = auVar33._8_8_;
      auVar33._0_8_ = auVar33._0_8_ + lVar3;
      auVar33._8_8_ = lVar34 + lVar3;
      pfVar1 = (float *)(param_3 + (ulonglong)(uint)(iVar27 * 2) * 4);
      fVar7 = pfVar1[1];
      fVar8 = pfVar1[3];
      fVar29 = (float)(uVar24 >> 1) * fVar21;
      fVar30 = (float)(uVar36 >> 1) * fVar28;
      fVar31 = (float)(uVar37 >> 1) * fVar5;
      fVar32 = (float)(uVar38 >> 1) * fVar4;
      pfVar2 = (float *)(param_3 + (ulonglong)(uint)(iVar35 * 2) * 4);
      fVar9 = *pfVar2;
      fVar10 = pfVar2[1];
      fVar11 = pfVar2[2];
      fVar12 = pfVar2[3];
      pfVar2 = (float *)(param_3 + (ulonglong)(uint)(iVar40 * 2) * 4);
      fVar13 = *pfVar2;
      fVar14 = pfVar2[1];
      fVar15 = pfVar2[2];
      fVar16 = pfVar2[3];
      pfVar2 = (float *)(param_3 + (ulonglong)(uint)(iVar41 * 2) * 4);
      fVar17 = *pfVar2;
      fVar18 = pfVar2[1];
      fVar19 = pfVar2[2];
      fVar20 = pfVar2[3];
      *param_1 = (pfVar1[2] - *pfVar1) * fVar29 + *pfVar1;
      param_1[1] = (fVar8 - fVar7) * fVar29 + fVar7;
      param_1[2] = (fVar11 - fVar9) * fVar30 + fVar9;
      param_1[3] = (fVar12 - fVar10) * fVar30 + fVar10;
      param_1[4] = (fVar15 - fVar13) * fVar31 + fVar13;
      param_1[5] = (fVar16 - fVar14) * fVar31 + fVar14;
      param_1[6] = (fVar19 - fVar17) * fVar32 + fVar17;
      param_1[7] = (fVar20 - fVar18) * fVar32 + fVar18;
      param_1 = param_1 + 8;
      iVar26 = iVar26 + -1;
      uVar24 = uVar24 + iVar23;
      uVar36 = uVar36 + iVar23;
      uVar37 = uVar37 + iVar23;
      uVar38 = uVar38 + iVar23;
    } while (iVar26 != 0);
    *(longlong *)param_4 = auVar33._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar24 = param_4[1] * 2;
    fVar4 = *(float *)(param_3 + (ulonglong)(uVar24 + 1) * 4);
    fVar5 = *(float *)(param_3 + (ulonglong)(uVar24 + 3) * 4);
    fVar28 = (float)(*param_4 >> 1) * fVar22;
    *param_1 = (*(float *)(param_3 + (ulonglong)(uVar24 + 2) * 4) -
               *(float *)(param_3 + (ulonglong)uVar24 * 4)) * fVar28 +
               *(float *)(param_3 + (ulonglong)uVar24 * 4);
    param_1[1] = (fVar5 - fVar4) * fVar28 + fVar4;
    param_1 = param_1 + 2;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  *(undefined8 *)(puVar25 + -8) = 0x180910ea6;
  return;
}




/* FUN_180910ef0 @ 0x180910ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180910ef0(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  longlong lVar10;
  int iVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined1 auVar19 [12];
  float fVar20;
  int iVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  int iVar24;
  undefined1 auVar25 [16];
  undefined1 auVar28 [16];
  undefined1 auVar31 [16];
  undefined1 auVar34 [16];
  undefined1 auVar37 [16];
  undefined1 auVar40 [16];
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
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
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  undefined1 auVar64 [16];
  longlong lVar65;
  float fVar66;
  undefined1 auVar67 [16];
  float fVar68;
  undefined1 local_f8 [48];
  undefined1 local_c8 [192];
  undefined1 auVar26 [16];
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  undefined1 auVar35 [16];
  undefined1 auVar27 [16];
  undefined1 auVar30 [16];
  undefined1 auVar33 [16];
  undefined1 auVar36 [16];
  undefined1 auVar38 [16];
  undefined1 auVar41 [16];
  undefined1 auVar39 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar49 [16];
  undefined1 auVar47 [16];
  undefined1 auVar50 [16];
  
  fVar68 = DAT_180b2682c;
  fVar20 = DAT_180b267a8;
  puVar23 = local_c8;
  for (; (((ulonglong)param_1 & 0xf) != 0 && (param_2 != 0)); param_2 = param_2 - 1) {
    uVar60 = param_4[1] * 6;
    fVar66 = (float)(*param_4 >> 1) * fVar20;
    fVar43 = (float)(int)*(short *)(param_3 + (ulonglong)uVar60 * 2) * fVar68;
    fVar44 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 1) * 2) * fVar68;
    fVar51 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 2) * 2) * fVar68;
    sVar4 = *(short *)(param_3 + (ulonglong)(uVar60 + 5) * 2);
    fVar54 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 3) * 2) * fVar68;
    sVar5 = *(short *)(param_3 + (ulonglong)(uVar60 + 8) * 2);
    sVar6 = *(short *)(param_3 + (ulonglong)(uVar60 + 9) * 2);
    sVar7 = *(short *)(param_3 + (ulonglong)(uVar60 + 10) * 2);
    sVar8 = *(short *)(param_3 + (ulonglong)(uVar60 + 0xb) * 2);
    fVar59 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 4) * 2) * fVar68;
    sVar9 = *(short *)(param_3 + (ulonglong)(uVar60 + 6) * 2);
    param_1[1] = ((float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 7) * 2) * fVar68 - fVar44) *
                 fVar66 + fVar44;
    fVar44 = (float)(int)sVar4 * fVar68;
    param_1[2] = ((float)(int)sVar5 * fVar68 - fVar51) * fVar66 + fVar51;
    *param_1 = ((float)(int)sVar9 * fVar68 - fVar43) * fVar66 + fVar43;
    param_1[3] = ((float)(int)sVar6 * fVar68 - fVar54) * fVar66 + fVar54;
    param_1[4] = ((float)(int)sVar7 * fVar68 - fVar59) * fVar66 + fVar59;
    param_1[5] = ((float)(int)sVar8 * fVar68 - fVar44) * fVar66 + fVar44;
    param_1 = param_1 + 6;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  iVar24 = (int)param_2 >> 2;
  if (iVar24 != 0) {
    lVar65 = *param_5;
    lVar10 = *(longlong *)param_4;
    lVar1 = lVar65 * 4;
    iVar11 = (int)lVar65;
    iVar21 = iVar11 * 4;
    uVar60 = (uint)lVar10;
    uVar61 = iVar11 + uVar60;
    uVar62 = iVar11 * 2 + uVar60;
    uVar63 = iVar11 * 3 + uVar60;
    auVar64._8_8_ = lVar65 + lVar10;
    auVar64._0_8_ = lVar10;
    auVar67._0_8_ = lVar65 * 2 + lVar10;
    auVar67._8_8_ = lVar65 * 3 + lVar10;
    puVar23 = local_f8;
    do {
      fVar51 = _UNK_180a62e4c;
      fVar44 = _UNK_180a62e48;
      fVar43 = _UNK_180a62e44;
      fVar68 = _DAT_180a62e40;
      uVar22 = (ulonglong)(uint)(auVar64._4_4_ * 6);
      fVar55 = (float)(uVar60 >> 1) * _DAT_180a62e30;
      fVar56 = (float)(uVar61 >> 1) * _UNK_180a62e34;
      fVar57 = (float)(uVar62 >> 1) * _UNK_180a62e38;
      fVar58 = (float)(uVar63 >> 1) * _UNK_180a62e3c;
      auVar2 = *(undefined1 (*) [16])(param_3 + uVar22 * 2);
      auVar3 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 2);
      uVar22 = (ulonglong)(uint)(auVar64._12_4_ * 6);
      auVar27._0_12_ = auVar2._0_12_;
      auVar27._12_2_ = auVar2._6_2_;
      auVar27._14_2_ = auVar2._6_2_;
      auVar26._12_4_ = auVar27._12_4_;
      auVar26._0_10_ = auVar2._0_10_;
      auVar26._10_2_ = auVar2._4_2_;
      auVar25._10_6_ = auVar26._10_6_;
      auVar25._0_8_ = auVar2._0_8_;
      auVar25._8_2_ = auVar2._4_2_;
      auVar12._4_8_ = auVar25._8_8_;
      auVar12._2_2_ = auVar2._2_2_;
      auVar12._0_2_ = auVar2._2_2_;
      fVar54 = (float)(auVar12._0_4_ >> 0x10);
      fVar59 = (float)(auVar25._8_4_ >> 0x10);
      auVar25 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 2);
      auVar27 = *(undefined1 (*) [16])(param_3 + uVar22 * 2);
      auVar39._0_12_ = auVar3._0_12_;
      auVar39._12_2_ = auVar3._6_2_;
      auVar39._14_2_ = auVar3._6_2_;
      auVar38._12_4_ = auVar39._12_4_;
      auVar38._0_10_ = auVar3._0_10_;
      auVar38._10_2_ = auVar3._4_2_;
      auVar37._10_6_ = auVar38._10_6_;
      auVar37._0_8_ = auVar3._0_8_;
      auVar37._8_2_ = auVar3._4_2_;
      auVar13._4_8_ = auVar37._8_8_;
      auVar13._2_2_ = auVar3._2_2_;
      auVar13._0_2_ = auVar3._2_2_;
      auVar30._0_12_ = auVar27._0_12_;
      auVar30._12_2_ = auVar27._6_2_;
      auVar30._14_2_ = auVar27._6_2_;
      auVar29._12_4_ = auVar30._12_4_;
      auVar29._0_10_ = auVar27._0_10_;
      auVar29._10_2_ = auVar27._4_2_;
      auVar28._10_6_ = auVar29._10_6_;
      auVar28._0_8_ = auVar27._0_8_;
      auVar28._8_2_ = auVar27._4_2_;
      auVar14._4_8_ = auVar28._8_8_;
      auVar14._2_2_ = auVar27._2_2_;
      auVar14._0_2_ = auVar27._2_2_;
      fVar52 = (float)(auVar14._0_4_ >> 0x10);
      fVar53 = (float)(auVar28._8_4_ >> 0x10);
      auVar47._0_12_ = auVar25._0_12_;
      auVar47._12_2_ = auVar25._6_2_;
      auVar47._14_2_ = auVar25._6_2_;
      auVar46._12_4_ = auVar47._12_4_;
      auVar46._0_10_ = auVar25._0_10_;
      auVar46._10_2_ = auVar25._4_2_;
      auVar45._10_6_ = auVar46._10_6_;
      auVar45._0_8_ = auVar25._0_8_;
      auVar45._8_2_ = auVar25._4_2_;
      auVar15._4_8_ = auVar45._8_8_;
      auVar15._2_2_ = auVar25._2_2_;
      auVar15._0_2_ = auVar25._2_2_;
      fVar54 = (((float)(int)auVar2._14_2_ - fVar54) * fVar55 + fVar54) * _UNK_180a62e44;
      fVar59 = (((float)(int)auVar3._0_2_ - fVar59) * fVar55 + fVar59) * _UNK_180a62e48;
      fVar66 = (((float)(auVar13._0_4_ >> 0x10) - (float)(auVar26._12_4_ >> 0x10)) * fVar55 +
               (float)(auVar26._12_4_ >> 0x10)) * _UNK_180a62e4c;
      *param_1 = (((float)(int)auVar2._12_2_ - (float)(int)auVar2._0_2_) * fVar55 +
                 (float)(int)auVar2._0_2_) * _DAT_180a62e40;
      param_1[1] = fVar54;
      param_1[2] = fVar59;
      param_1[3] = fVar66;
      param_1[4] = (((float)(auVar37._8_4_ >> 0x10) - (float)(int)auVar2._8_2_) * fVar55 +
                   (float)(int)auVar2._8_2_) * fVar68;
      param_1[5] = (((float)(auVar38._12_4_ >> 0x10) - (float)(int)auVar2._10_2_) * fVar55 +
                   (float)(int)auVar2._10_2_) * fVar43;
      param_1[6] = (((float)(int)auVar27._12_2_ - (float)(int)auVar27._0_2_) * fVar56 +
                   (float)(int)auVar27._0_2_) * fVar44;
      param_1[7] = (((float)(int)auVar27._14_2_ - fVar52) * fVar56 + fVar52) * fVar51;
      param_1[8] = (((float)(int)auVar25._0_2_ - fVar53) * fVar56 + fVar53) * fVar68;
      param_1[9] = (((float)(auVar15._0_4_ >> 0x10) - (float)(auVar29._12_4_ >> 0x10)) * fVar56 +
                   (float)(auVar29._12_4_ >> 0x10)) * fVar43;
      param_1[10] = (((float)(auVar45._8_4_ >> 0x10) - (float)(int)auVar27._8_2_) * fVar56 +
                    (float)(int)auVar27._8_2_) * fVar44;
      param_1[0xb] = (((float)(auVar46._12_4_ >> 0x10) - (float)(int)auVar27._10_2_) * fVar56 +
                     (float)(int)auVar27._10_2_) * fVar51;
      fVar51 = _UNK_180a62e4c;
      fVar44 = _UNK_180a62e48;
      fVar43 = _UNK_180a62e44;
      fVar68 = _DAT_180a62e40;
      uVar22 = (ulonglong)(uint)(auVar67._4_4_ * 6);
      auVar2 = *(undefined1 (*) [16])(param_3 + uVar22 * 2);
      auVar3 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 2);
      auVar33._0_12_ = auVar2._0_12_;
      auVar33._12_2_ = auVar2._6_2_;
      auVar33._14_2_ = auVar2._6_2_;
      auVar32._12_4_ = auVar33._12_4_;
      auVar32._0_10_ = auVar2._0_10_;
      auVar32._10_2_ = auVar2._4_2_;
      auVar31._10_6_ = auVar32._10_6_;
      auVar31._0_8_ = auVar2._0_8_;
      auVar31._8_2_ = auVar2._4_2_;
      auVar16._4_8_ = auVar31._8_8_;
      auVar16._2_2_ = auVar2._2_2_;
      auVar16._0_2_ = auVar2._2_2_;
      auVar42._0_12_ = auVar3._0_12_;
      auVar42._12_2_ = auVar3._6_2_;
      auVar42._14_2_ = auVar3._6_2_;
      auVar41._12_4_ = auVar42._12_4_;
      auVar41._0_10_ = auVar3._0_10_;
      auVar41._10_2_ = auVar3._4_2_;
      auVar40._10_6_ = auVar41._10_6_;
      auVar40._0_8_ = auVar3._0_8_;
      auVar40._8_2_ = auVar3._4_2_;
      auVar17._4_8_ = auVar40._8_8_;
      auVar17._2_2_ = auVar3._2_2_;
      auVar17._0_2_ = auVar3._2_2_;
      fVar54 = (float)(auVar16._0_4_ >> 0x10);
      fVar59 = (float)(auVar31._8_4_ >> 0x10);
      uVar22 = (ulonglong)(uint)(auVar67._12_4_ * 6);
      lVar65 = auVar64._8_8_;
      auVar64._0_8_ = auVar64._0_8_ + lVar1;
      auVar64._8_8_ = lVar65 + lVar1;
      lVar65 = auVar67._8_8_;
      auVar67._0_8_ = auVar67._0_8_ + lVar1;
      auVar67._8_8_ = lVar65 + lVar1;
      uVar60 = uVar60 + iVar21;
      uVar61 = uVar61 + iVar21;
      uVar62 = uVar62 + iVar21;
      uVar63 = uVar63 + iVar21;
      auVar25 = *(undefined1 (*) [16])(param_3 + uVar22 * 2);
      auVar27 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 2);
      auVar36._0_12_ = auVar25._0_12_;
      auVar36._12_2_ = auVar25._6_2_;
      auVar36._14_2_ = auVar25._6_2_;
      auVar35._12_4_ = auVar36._12_4_;
      auVar35._0_10_ = auVar25._0_10_;
      auVar35._10_2_ = auVar25._4_2_;
      auVar34._10_6_ = auVar35._10_6_;
      auVar34._0_8_ = auVar25._0_8_;
      auVar34._8_2_ = auVar25._4_2_;
      auVar18._4_8_ = auVar34._8_8_;
      auVar18._2_2_ = auVar25._2_2_;
      auVar18._0_2_ = auVar25._2_2_;
      fVar52 = (float)(auVar18._0_4_ >> 0x10);
      fVar53 = (float)(auVar34._8_4_ >> 0x10);
      auVar50._0_12_ = auVar27._0_12_;
      auVar50._12_2_ = auVar27._6_2_;
      auVar50._14_2_ = auVar27._6_2_;
      auVar49._12_4_ = auVar50._12_4_;
      auVar49._0_10_ = auVar27._0_10_;
      auVar49._10_2_ = auVar27._4_2_;
      auVar48._10_6_ = auVar49._10_6_;
      auVar48._0_8_ = auVar27._0_8_;
      auVar48._8_2_ = auVar27._4_2_;
      auVar19._4_8_ = auVar48._8_8_;
      auVar19._2_2_ = auVar27._2_2_;
      auVar19._0_2_ = auVar27._2_2_;
      fVar54 = (((float)(int)auVar2._14_2_ - fVar54) * fVar57 + fVar54) * _UNK_180a62e44;
      fVar59 = (((float)(int)auVar3._0_2_ - fVar59) * fVar57 + fVar59) * _UNK_180a62e48;
      fVar66 = (((float)(auVar17._0_4_ >> 0x10) - (float)(auVar32._12_4_ >> 0x10)) * fVar57 +
               (float)(auVar32._12_4_ >> 0x10)) * _UNK_180a62e4c;
      param_1[0xc] = (((float)(int)auVar2._12_2_ - (float)(int)auVar2._0_2_) * fVar57 +
                     (float)(int)auVar2._0_2_) * _DAT_180a62e40;
      param_1[0xd] = fVar54;
      param_1[0xe] = fVar59;
      param_1[0xf] = fVar66;
      param_1[0x10] =
           (((float)(auVar40._8_4_ >> 0x10) - (float)(int)auVar2._8_2_) * fVar57 +
           (float)(int)auVar2._8_2_) * fVar68;
      param_1[0x11] =
           (((float)(auVar41._12_4_ >> 0x10) - (float)(int)auVar2._10_2_) * fVar57 +
           (float)(int)auVar2._10_2_) * fVar43;
      param_1[0x12] =
           (((float)(int)auVar25._12_2_ - (float)(int)auVar25._0_2_) * fVar58 +
           (float)(int)auVar25._0_2_) * fVar44;
      param_1[0x13] = (((float)(int)auVar25._14_2_ - fVar52) * fVar58 + fVar52) * fVar51;
      param_1[0x14] = (((float)(int)auVar27._0_2_ - fVar53) * fVar58 + fVar53) * fVar68;
      param_1[0x15] =
           (((float)(auVar19._0_4_ >> 0x10) - (float)(auVar35._12_4_ >> 0x10)) * fVar58 +
           (float)(auVar35._12_4_ >> 0x10)) * fVar43;
      param_1[0x16] =
           (((float)(auVar48._8_4_ >> 0x10) - (float)(int)auVar25._8_2_) * fVar58 +
           (float)(int)auVar25._8_2_) * fVar44;
      param_1[0x17] =
           (((float)(auVar49._12_4_ >> 0x10) - (float)(int)auVar25._10_2_) * fVar58 +
           (float)(int)auVar25._10_2_) * fVar51;
      fVar68 = DAT_180b2682c;
      param_1 = param_1 + 0x18;
      iVar24 = iVar24 + -1;
    } while (iVar24 != 0);
    *(longlong *)param_4 = auVar64._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    param_1 = param_1 + 2;
    do {
      uVar60 = param_4[1] * 6;
      fVar66 = (float)(*param_4 >> 1) * fVar20;
      fVar43 = (float)(int)*(short *)(param_3 + (ulonglong)uVar60 * 2) * fVar68;
      fVar44 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 1) * 2) * fVar68;
      fVar51 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 2) * 2) * fVar68;
      sVar4 = *(short *)(param_3 + (ulonglong)(uVar60 + 5) * 2);
      fVar54 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 3) * 2) * fVar68;
      sVar5 = *(short *)(param_3 + (ulonglong)(uVar60 + 8) * 2);
      sVar6 = *(short *)(param_3 + (ulonglong)(uVar60 + 9) * 2);
      sVar7 = *(short *)(param_3 + (ulonglong)(uVar60 + 10) * 2);
      sVar8 = *(short *)(param_3 + (ulonglong)(uVar60 + 0xb) * 2);
      fVar59 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 4) * 2) * fVar68;
      sVar9 = *(short *)(param_3 + (ulonglong)(uVar60 + 6) * 2);
      param_1[-1] = ((float)(int)*(short *)(param_3 + (ulonglong)(uVar60 + 7) * 2) * fVar68 - fVar44
                    ) * fVar66 + fVar44;
      fVar44 = (float)(int)sVar4 * fVar68;
      *param_1 = ((float)(int)sVar5 * fVar68 - fVar51) * fVar66 + fVar51;
      param_1[-2] = ((float)(int)sVar9 * fVar68 - fVar43) * fVar66 + fVar43;
      param_1[1] = ((float)(int)sVar6 * fVar68 - fVar54) * fVar66 + fVar54;
      param_1[2] = ((float)(int)sVar7 * fVar68 - fVar59) * fVar66 + fVar59;
      param_1[3] = ((float)(int)sVar8 * fVar68 - fVar44) * fVar66 + fVar44;
      param_1 = param_1 + 6;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar23 + -8) = 0x1809115c9;
  return;
}




/* FUN_180911630 @ 0x180911630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180911630(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  ulonglong uVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  undefined1 auVar35 [16];
  undefined1 auVar38 [16];
  undefined1 auVar41 [16];
  undefined1 auVar44 [16];
  undefined1 auVar47 [16];
  undefined1 auVar50 [16];
  undefined1 auVar53 [16];
  undefined1 auVar56 [16];
  undefined1 auVar59 [16];
  undefined1 auVar62 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  undefined1 auVar78 [16];
  longlong lVar79;
  undefined1 auVar80 [16];
  undefined1 local_c8 [48];
  undefined1 local_98 [144];
  undefined1 auVar30 [16];
  undefined1 auVar33 [16];
  undefined1 auVar36 [16];
  undefined1 auVar39 [16];
  undefined1 auVar42 [16];
  undefined1 auVar45 [16];
  undefined1 auVar48 [16];
  undefined1 auVar51 [16];
  undefined1 auVar54 [16];
  undefined1 auVar57 [16];
  undefined1 auVar60 [16];
  undefined1 auVar63 [16];
  undefined1 auVar31 [16];
  undefined1 auVar34 [16];
  undefined1 auVar37 [16];
  undefined1 auVar40 [16];
  undefined1 auVar43 [16];
  undefined1 auVar46 [16];
  undefined1 auVar49 [16];
  undefined1 auVar52 [16];
  undefined1 auVar55 [16];
  undefined1 auVar58 [16];
  undefined1 auVar61 [16];
  undefined1 auVar64 [16];
  
  fVar22 = _UNK_180a62e4c;
  fVar21 = _UNK_180a62e48;
  fVar20 = _UNK_180a62e44;
  fVar19 = _DAT_180a62e40;
  fVar18 = _UNK_180a62e3c;
  fVar17 = _UNK_180a62e38;
  fVar16 = _UNK_180a62e34;
  fVar15 = _DAT_180a62e30;
  puVar25 = local_98;
  if ((((ulonglong)param_1 & 0xf) != 0) && (param_2 != 0)) {
    uVar74 = *param_4;
    iVar26 = (int)*param_5;
    uVar75 = uVar74;
    uVar76 = uVar74;
    uVar77 = uVar74;
    do {
      if (param_2 == 0) break;
      uVar28 = uVar74 >> 1;
      uVar65 = uVar75 >> 1;
      uVar66 = uVar76 >> 1;
      uVar67 = uVar77 >> 1;
      param_2 = param_2 - 1;
      auVar78 = *(undefined1 (*) [16])(param_3 + (ulonglong)(param_4[1] << 3) * 2);
      uVar74 = uVar74 + iVar26;
      uVar75 = uVar75 + iVar26;
      uVar76 = uVar76 + iVar26;
      uVar77 = uVar77 + iVar26;
      auVar80 = *(undefined1 (*) [16])(param_3 + 0x10 + (ulonglong)(param_4[1] << 3) * 2);
      auVar31._0_12_ = auVar78._0_12_;
      auVar31._12_2_ = auVar78._6_2_;
      auVar31._14_2_ = auVar78._6_2_;
      auVar30._12_4_ = auVar31._12_4_;
      auVar30._0_10_ = auVar78._0_10_;
      auVar30._10_2_ = auVar78._4_2_;
      auVar29._10_6_ = auVar30._10_6_;
      auVar29._0_8_ = auVar78._0_8_;
      auVar29._8_2_ = auVar78._4_2_;
      auVar3._4_8_ = auVar29._8_8_;
      auVar3._2_2_ = auVar78._2_2_;
      auVar3._0_2_ = auVar78._2_2_;
      fVar68 = (float)(auVar3._0_4_ >> 0x10);
      fVar69 = (float)(auVar29._8_4_ >> 0x10);
      auVar34._0_12_ = auVar80._0_12_;
      auVar34._12_2_ = auVar80._6_2_;
      auVar34._14_2_ = auVar80._6_2_;
      auVar33._12_4_ = auVar34._12_4_;
      auVar33._0_10_ = auVar80._0_10_;
      auVar33._10_2_ = auVar80._4_2_;
      auVar32._10_6_ = auVar33._10_6_;
      auVar32._0_8_ = auVar80._0_8_;
      auVar32._8_2_ = auVar80._4_2_;
      auVar4._4_8_ = auVar32._8_8_;
      auVar4._2_2_ = auVar80._2_2_;
      auVar4._0_2_ = auVar80._2_2_;
      fVar70 = (float)uVar28 * fVar15;
      fVar71 = (float)uVar65 * fVar16;
      fVar72 = (float)uVar66 * fVar17;
      fVar73 = (float)uVar67 * fVar18;
      *param_1 = (((float)(int)auVar80._0_2_ - (float)(int)auVar78._0_2_) * fVar70 +
                 (float)(int)auVar78._0_2_) * fVar19;
      param_1[1] = (((float)(auVar4._0_4_ >> 0x10) - fVar68) * fVar71 + fVar68) * fVar20;
      param_1[2] = (((float)(auVar32._8_4_ >> 0x10) - fVar69) * fVar72 + fVar69) * fVar21;
      param_1[3] = (((float)(auVar33._12_4_ >> 0x10) - (float)(auVar30._12_4_ >> 0x10)) * fVar73 +
                   (float)(auVar30._12_4_ >> 0x10)) * fVar22;
      param_1[4] = (((float)(int)auVar80._8_2_ - (float)(int)auVar78._8_2_) * fVar70 +
                   (float)(int)auVar78._8_2_) * fVar19;
      param_1[5] = (((float)(int)auVar80._10_2_ - (float)(int)auVar78._10_2_) * fVar71 +
                   (float)(int)auVar78._10_2_) * fVar20;
      param_1[6] = (((float)(int)auVar80._12_2_ - (float)(int)auVar78._12_2_) * fVar72 +
                   (float)(int)auVar78._12_2_) * fVar21;
      param_1[7] = (((float)(int)auVar80._14_2_ - (float)(int)auVar78._14_2_) * fVar73 +
                   (float)(int)auVar78._14_2_) * fVar22;
      param_1 = param_1 + 8;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    } while (((ulonglong)param_1 & 0xf) != 0);
  }
  iVar26 = (int)param_2 >> 2;
  if (iVar26 != 0) {
    lVar79 = *param_5;
    lVar2 = *(longlong *)param_4;
    lVar1 = lVar79 * 4;
    iVar27 = (int)lVar79;
    iVar23 = iVar27 * 4;
    uVar74 = (uint)lVar2;
    uVar75 = iVar27 + uVar74;
    uVar76 = iVar27 * 2 + uVar74;
    uVar77 = iVar27 * 3 + uVar74;
    auVar78._8_8_ = lVar79 + lVar2;
    auVar78._0_8_ = lVar2;
    auVar80._0_8_ = lVar79 * 2 + lVar2;
    auVar80._8_8_ = lVar79 * 3 + lVar2;
    puVar25 = local_c8;
    do {
      iVar27 = auVar80._12_4_;
      uVar24 = (ulonglong)(uint)(auVar78._4_4_ << 3);
      auVar29 = *(undefined1 (*) [16])(param_3 + uVar24 * 2);
      auVar30 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar24 * 2);
      auVar37._0_12_ = auVar29._0_12_;
      auVar37._12_2_ = auVar29._6_2_;
      auVar37._14_2_ = auVar29._6_2_;
      auVar36._12_4_ = auVar37._12_4_;
      auVar36._0_10_ = auVar29._0_10_;
      auVar36._10_2_ = auVar29._4_2_;
      auVar35._10_6_ = auVar36._10_6_;
      auVar35._0_8_ = auVar29._0_8_;
      auVar35._8_2_ = auVar29._4_2_;
      auVar5._4_8_ = auVar35._8_8_;
      auVar5._2_2_ = auVar29._2_2_;
      auVar5._0_2_ = auVar29._2_2_;
      fVar68 = (float)(auVar5._0_4_ >> 0x10);
      fVar69 = (float)(auVar35._8_4_ >> 0x10);
      auVar40._0_12_ = auVar30._0_12_;
      auVar40._12_2_ = auVar30._6_2_;
      auVar40._14_2_ = auVar30._6_2_;
      auVar39._12_4_ = auVar40._12_4_;
      auVar39._0_10_ = auVar30._0_10_;
      auVar39._10_2_ = auVar30._4_2_;
      auVar38._10_6_ = auVar39._10_6_;
      auVar38._0_8_ = auVar30._0_8_;
      auVar38._8_2_ = auVar30._4_2_;
      auVar6._4_8_ = auVar38._8_8_;
      auVar6._2_2_ = auVar30._2_2_;
      auVar6._0_2_ = auVar30._2_2_;
      fVar70 = (float)(uVar74 >> 1) * fVar15;
      fVar71 = (float)(uVar75 >> 1) * fVar16;
      fVar72 = (float)(uVar76 >> 1) * fVar17;
      fVar73 = (float)(uVar77 >> 1) * fVar18;
      *param_1 = (((float)(int)auVar30._0_2_ - (float)(int)auVar29._0_2_) * fVar70 +
                 (float)(int)auVar29._0_2_) * fVar19;
      param_1[1] = (((float)(auVar6._0_4_ >> 0x10) - fVar68) * fVar70 + fVar68) * fVar20;
      param_1[2] = (((float)(auVar38._8_4_ >> 0x10) - fVar69) * fVar70 + fVar69) * fVar21;
      param_1[3] = (((float)(auVar39._12_4_ >> 0x10) - (float)(auVar36._12_4_ >> 0x10)) * fVar70 +
                   (float)(auVar36._12_4_ >> 0x10)) * fVar22;
      param_1[4] = (((float)(int)auVar30._8_2_ - (float)(int)auVar29._8_2_) * fVar70 +
                   (float)(int)auVar29._8_2_) * fVar19;
      param_1[5] = (((float)(int)auVar30._10_2_ - (float)(int)auVar29._10_2_) * fVar70 +
                   (float)(int)auVar29._10_2_) * fVar20;
      param_1[6] = (((float)(int)auVar30._12_2_ - (float)(int)auVar29._12_2_) * fVar70 +
                   (float)(int)auVar29._12_2_) * fVar21;
      param_1[7] = (((float)(int)auVar30._14_2_ - (float)(int)auVar29._14_2_) * fVar70 +
                   (float)(int)auVar29._14_2_) * fVar22;
      uVar24 = (ulonglong)(uint)(auVar78._12_4_ << 3);
      auVar29 = *(undefined1 (*) [16])(param_3 + uVar24 * 2);
      auVar30 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar24 * 2);
      auVar43._0_12_ = auVar29._0_12_;
      auVar43._12_2_ = auVar29._6_2_;
      auVar43._14_2_ = auVar29._6_2_;
      auVar42._12_4_ = auVar43._12_4_;
      auVar42._0_10_ = auVar29._0_10_;
      auVar42._10_2_ = auVar29._4_2_;
      auVar41._10_6_ = auVar42._10_6_;
      auVar41._0_8_ = auVar29._0_8_;
      auVar41._8_2_ = auVar29._4_2_;
      auVar7._4_8_ = auVar41._8_8_;
      auVar7._2_2_ = auVar29._2_2_;
      auVar7._0_2_ = auVar29._2_2_;
      fVar68 = (float)(auVar7._0_4_ >> 0x10);
      fVar69 = (float)(auVar41._8_4_ >> 0x10);
      auVar46._0_12_ = auVar30._0_12_;
      auVar46._12_2_ = auVar30._6_2_;
      auVar46._14_2_ = auVar30._6_2_;
      auVar45._12_4_ = auVar46._12_4_;
      auVar45._0_10_ = auVar30._0_10_;
      auVar45._10_2_ = auVar30._4_2_;
      auVar44._10_6_ = auVar45._10_6_;
      auVar44._0_8_ = auVar30._0_8_;
      auVar44._8_2_ = auVar30._4_2_;
      auVar8._4_8_ = auVar44._8_8_;
      auVar8._2_2_ = auVar30._2_2_;
      auVar8._0_2_ = auVar30._2_2_;
      param_1[8] = (((float)(int)auVar30._0_2_ - (float)(int)auVar29._0_2_) * fVar71 +
                   (float)(int)auVar29._0_2_) * fVar19;
      param_1[9] = (((float)(auVar8._0_4_ >> 0x10) - fVar68) * fVar71 + fVar68) * fVar20;
      param_1[10] = (((float)(auVar44._8_4_ >> 0x10) - fVar69) * fVar71 + fVar69) * fVar21;
      param_1[0xb] = (((float)(auVar45._12_4_ >> 0x10) - (float)(auVar42._12_4_ >> 0x10)) * fVar71 +
                     (float)(auVar42._12_4_ >> 0x10)) * fVar22;
      param_1[0xc] = (((float)(int)auVar30._8_2_ - (float)(int)auVar29._8_2_) * fVar71 +
                     (float)(int)auVar29._8_2_) * fVar19;
      param_1[0xd] = (((float)(int)auVar30._10_2_ - (float)(int)auVar29._10_2_) * fVar71 +
                     (float)(int)auVar29._10_2_) * fVar20;
      param_1[0xe] = (((float)(int)auVar30._12_2_ - (float)(int)auVar29._12_2_) * fVar71 +
                     (float)(int)auVar29._12_2_) * fVar21;
      param_1[0xf] = (((float)(int)auVar30._14_2_ - (float)(int)auVar29._14_2_) * fVar71 +
                     (float)(int)auVar29._14_2_) * fVar22;
      uVar24 = (ulonglong)(uint)(auVar80._4_4_ << 3);
      auVar29 = *(undefined1 (*) [16])(param_3 + uVar24 * 2);
      auVar30 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar24 * 2);
      auVar49._0_12_ = auVar29._0_12_;
      auVar49._12_2_ = auVar29._6_2_;
      auVar49._14_2_ = auVar29._6_2_;
      auVar48._12_4_ = auVar49._12_4_;
      auVar48._0_10_ = auVar29._0_10_;
      auVar48._10_2_ = auVar29._4_2_;
      auVar47._10_6_ = auVar48._10_6_;
      auVar47._0_8_ = auVar29._0_8_;
      auVar47._8_2_ = auVar29._4_2_;
      auVar9._4_8_ = auVar47._8_8_;
      auVar9._2_2_ = auVar29._2_2_;
      auVar9._0_2_ = auVar29._2_2_;
      fVar68 = (float)(auVar9._0_4_ >> 0x10);
      fVar69 = (float)(auVar47._8_4_ >> 0x10);
      auVar52._0_12_ = auVar30._0_12_;
      auVar52._12_2_ = auVar30._6_2_;
      auVar52._14_2_ = auVar30._6_2_;
      auVar51._12_4_ = auVar52._12_4_;
      auVar51._0_10_ = auVar30._0_10_;
      auVar51._10_2_ = auVar30._4_2_;
      auVar50._10_6_ = auVar51._10_6_;
      auVar50._0_8_ = auVar30._0_8_;
      auVar50._8_2_ = auVar30._4_2_;
      auVar10._4_8_ = auVar50._8_8_;
      auVar10._2_2_ = auVar30._2_2_;
      auVar10._0_2_ = auVar30._2_2_;
      lVar79 = auVar78._8_8_;
      auVar78._0_8_ = auVar78._0_8_ + lVar1;
      auVar78._8_8_ = lVar79 + lVar1;
      lVar79 = auVar80._8_8_;
      auVar80._0_8_ = auVar80._0_8_ + lVar1;
      auVar80._8_8_ = lVar79 + lVar1;
      uVar74 = uVar74 + iVar23;
      uVar75 = uVar75 + iVar23;
      uVar76 = uVar76 + iVar23;
      uVar77 = uVar77 + iVar23;
      param_1[0x10] =
           (((float)(int)auVar30._0_2_ - (float)(int)auVar29._0_2_) * fVar72 +
           (float)(int)auVar29._0_2_) * fVar19;
      param_1[0x11] = (((float)(auVar10._0_4_ >> 0x10) - fVar68) * fVar72 + fVar68) * fVar20;
      param_1[0x12] = (((float)(auVar50._8_4_ >> 0x10) - fVar69) * fVar72 + fVar69) * fVar21;
      param_1[0x13] =
           (((float)(auVar51._12_4_ >> 0x10) - (float)(auVar48._12_4_ >> 0x10)) * fVar72 +
           (float)(auVar48._12_4_ >> 0x10)) * fVar22;
      param_1[0x14] =
           (((float)(int)auVar30._8_2_ - (float)(int)auVar29._8_2_) * fVar72 +
           (float)(int)auVar29._8_2_) * fVar19;
      param_1[0x15] =
           (((float)(int)auVar30._10_2_ - (float)(int)auVar29._10_2_) * fVar72 +
           (float)(int)auVar29._10_2_) * fVar20;
      param_1[0x16] =
           (((float)(int)auVar30._12_2_ - (float)(int)auVar29._12_2_) * fVar72 +
           (float)(int)auVar29._12_2_) * fVar21;
      param_1[0x17] =
           (((float)(int)auVar30._14_2_ - (float)(int)auVar29._14_2_) * fVar72 +
           (float)(int)auVar29._14_2_) * fVar22;
      uVar24 = (ulonglong)(uint)(iVar27 << 3);
      auVar29 = *(undefined1 (*) [16])(param_3 + uVar24 * 2);
      auVar30 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar24 * 2);
      auVar55._0_12_ = auVar29._0_12_;
      auVar55._12_2_ = auVar29._6_2_;
      auVar55._14_2_ = auVar29._6_2_;
      auVar54._12_4_ = auVar55._12_4_;
      auVar54._0_10_ = auVar29._0_10_;
      auVar54._10_2_ = auVar29._4_2_;
      auVar53._10_6_ = auVar54._10_6_;
      auVar53._0_8_ = auVar29._0_8_;
      auVar53._8_2_ = auVar29._4_2_;
      auVar11._4_8_ = auVar53._8_8_;
      auVar11._2_2_ = auVar29._2_2_;
      auVar11._0_2_ = auVar29._2_2_;
      fVar68 = (float)(auVar11._0_4_ >> 0x10);
      fVar69 = (float)(auVar53._8_4_ >> 0x10);
      auVar58._0_12_ = auVar30._0_12_;
      auVar58._12_2_ = auVar30._6_2_;
      auVar58._14_2_ = auVar30._6_2_;
      auVar57._12_4_ = auVar58._12_4_;
      auVar57._0_10_ = auVar30._0_10_;
      auVar57._10_2_ = auVar30._4_2_;
      auVar56._10_6_ = auVar57._10_6_;
      auVar56._0_8_ = auVar30._0_8_;
      auVar56._8_2_ = auVar30._4_2_;
      auVar12._4_8_ = auVar56._8_8_;
      auVar12._2_2_ = auVar30._2_2_;
      auVar12._0_2_ = auVar30._2_2_;
      param_1[0x18] =
           (((float)(int)auVar30._0_2_ - (float)(int)auVar29._0_2_) * fVar73 +
           (float)(int)auVar29._0_2_) * fVar19;
      param_1[0x19] = (((float)(auVar12._0_4_ >> 0x10) - fVar68) * fVar73 + fVar68) * fVar20;
      param_1[0x1a] = (((float)(auVar56._8_4_ >> 0x10) - fVar69) * fVar73 + fVar69) * fVar21;
      param_1[0x1b] =
           (((float)(auVar57._12_4_ >> 0x10) - (float)(auVar54._12_4_ >> 0x10)) * fVar73 +
           (float)(auVar54._12_4_ >> 0x10)) * fVar22;
      param_1[0x1c] =
           (((float)(int)auVar30._8_2_ - (float)(int)auVar29._8_2_) * fVar73 +
           (float)(int)auVar29._8_2_) * fVar19;
      param_1[0x1d] =
           (((float)(int)auVar30._10_2_ - (float)(int)auVar29._10_2_) * fVar73 +
           (float)(int)auVar29._10_2_) * fVar20;
      param_1[0x1e] =
           (((float)(int)auVar30._12_2_ - (float)(int)auVar29._12_2_) * fVar73 +
           (float)(int)auVar29._12_2_) * fVar21;
      param_1[0x1f] =
           (((float)(int)auVar30._14_2_ - (float)(int)auVar29._14_2_) * fVar73 +
           (float)(int)auVar29._14_2_) * fVar22;
      param_1 = param_1 + 0x20;
      iVar26 = iVar26 + -1;
    } while (iVar26 != 0);
    *(longlong *)param_4 = auVar78._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    uVar74 = *param_4;
    iVar26 = (int)*param_5;
    uVar75 = uVar74;
    uVar76 = uVar74;
    uVar77 = uVar74;
    do {
      uVar28 = uVar74 >> 1;
      uVar65 = uVar75 >> 1;
      uVar66 = uVar76 >> 1;
      uVar67 = uVar77 >> 1;
      uVar74 = uVar74 + iVar26;
      uVar75 = uVar75 + iVar26;
      uVar76 = uVar76 + iVar26;
      uVar77 = uVar77 + iVar26;
      auVar78 = *(undefined1 (*) [16])(param_3 + (ulonglong)(param_4[1] << 3) * 2);
      auVar80 = *(undefined1 (*) [16])(param_3 + 0x10 + (ulonglong)(param_4[1] << 3) * 2);
      auVar61._0_12_ = auVar78._0_12_;
      auVar61._12_2_ = auVar78._6_2_;
      auVar61._14_2_ = auVar78._6_2_;
      auVar60._12_4_ = auVar61._12_4_;
      auVar60._0_10_ = auVar78._0_10_;
      auVar60._10_2_ = auVar78._4_2_;
      auVar59._10_6_ = auVar60._10_6_;
      auVar59._0_8_ = auVar78._0_8_;
      auVar59._8_2_ = auVar78._4_2_;
      auVar13._4_8_ = auVar59._8_8_;
      auVar13._2_2_ = auVar78._2_2_;
      auVar13._0_2_ = auVar78._2_2_;
      fVar68 = (float)(auVar13._0_4_ >> 0x10);
      fVar69 = (float)(auVar59._8_4_ >> 0x10);
      auVar64._0_12_ = auVar80._0_12_;
      auVar64._12_2_ = auVar80._6_2_;
      auVar64._14_2_ = auVar80._6_2_;
      auVar63._12_4_ = auVar64._12_4_;
      auVar63._0_10_ = auVar80._0_10_;
      auVar63._10_2_ = auVar80._4_2_;
      auVar62._10_6_ = auVar63._10_6_;
      auVar62._0_8_ = auVar80._0_8_;
      auVar62._8_2_ = auVar80._4_2_;
      auVar14._4_8_ = auVar62._8_8_;
      auVar14._2_2_ = auVar80._2_2_;
      auVar14._0_2_ = auVar80._2_2_;
      fVar70 = (float)uVar28 * fVar15;
      fVar71 = (float)uVar65 * fVar16;
      fVar72 = (float)uVar66 * fVar17;
      fVar73 = (float)uVar67 * fVar18;
      *param_1 = (((float)(int)auVar80._0_2_ - (float)(int)auVar78._0_2_) * fVar70 +
                 (float)(int)auVar78._0_2_) * fVar19;
      param_1[1] = (((float)(auVar14._0_4_ >> 0x10) - fVar68) * fVar71 + fVar68) * fVar20;
      param_1[2] = (((float)(auVar62._8_4_ >> 0x10) - fVar69) * fVar72 + fVar69) * fVar21;
      param_1[3] = (((float)(auVar63._12_4_ >> 0x10) - (float)(auVar60._12_4_ >> 0x10)) * fVar73 +
                   (float)(auVar60._12_4_ >> 0x10)) * fVar22;
      param_1[4] = (((float)(int)auVar80._8_2_ - (float)(int)auVar78._8_2_) * fVar70 +
                   (float)(int)auVar78._8_2_) * fVar19;
      param_1[5] = (((float)(int)auVar80._10_2_ - (float)(int)auVar78._10_2_) * fVar71 +
                   (float)(int)auVar78._10_2_) * fVar20;
      param_1[6] = (((float)(int)auVar80._12_2_ - (float)(int)auVar78._12_2_) * fVar72 +
                   (float)(int)auVar78._12_2_) * fVar21;
      param_1[7] = (((float)(int)auVar80._14_2_ - (float)(int)auVar78._14_2_) * fVar73 +
                   (float)(int)auVar78._14_2_) * fVar22;
      param_1 = param_1 + 8;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar25 + -8) = 0x180911b00;
  return;
}




/* FUN_180911b50 @ 0x180911b50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180911b50(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  longlong lVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  uint uVar25;
  undefined1 *puVar26;
  int iVar27;
  int iVar28;
  undefined1 auVar29 [16];
  undefined2 uVar31;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  uint uVar43;
  undefined1 auVar42 [16];
  uint uVar45;
  longlong lVar44;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar50;
  undefined1 auVar49 [16];
  uint uVar51;
  undefined1 local_b8 [48];
  undefined1 local_88 [128];
  undefined1 auVar30 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  
  fVar23 = DAT_180b2682c;
  fVar22 = DAT_180b267a8;
  puVar26 = local_88;
  fVar35 = _UNK_180a62e4c;
  fVar15 = _UNK_180a62e48;
  fVar16 = _UNK_180a62e44;
  fVar17 = _DAT_180a62e40;
  fVar18 = _UNK_180a62e3c;
  fVar19 = _UNK_180a62e38;
  fVar20 = _UNK_180a62e34;
  fVar21 = _DAT_180a62e30;
  for (; (_DAT_180a62e30 = fVar21, _UNK_180a62e34 = fVar20, _UNK_180a62e38 = fVar19,
         _UNK_180a62e3c = fVar18, _DAT_180a62e40 = fVar17, _UNK_180a62e44 = fVar16,
         _UNK_180a62e48 = fVar15, _UNK_180a62e4c = fVar35, ((ulonglong)param_1 & 0xf) != 0 &&
         (param_2 != 0)); param_2 = param_2 - 1) {
    fVar35 = (float)(int)*(short *)(param_3 + (ulonglong)param_4[1] * 2) * fVar23;
    *param_1 = ((float)(int)*(short *)(param_3 + (ulonglong)(param_4[1] + 1) * 2) * fVar23 - fVar35)
               * (float)(*param_4 >> 1) * fVar22 + fVar35;
    param_1 = param_1 + 1;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar35 = _UNK_180a62e4c;
    fVar15 = _UNK_180a62e48;
    fVar16 = _UNK_180a62e44;
    fVar17 = _DAT_180a62e40;
    fVar18 = _UNK_180a62e3c;
    fVar19 = _UNK_180a62e38;
    fVar20 = _UNK_180a62e34;
    fVar21 = _DAT_180a62e30;
  }
  iVar27 = (int)param_2 >> 2;
  if (iVar27 != 0) {
    lVar44 = *param_5;
    lVar6 = *(longlong *)param_4;
    lVar3 = lVar44 * 4;
    iVar28 = (int)lVar44;
    iVar24 = iVar28 * 4;
    uVar25 = (uint)lVar6;
    auVar42._8_8_ = lVar44 + lVar6;
    auVar42._0_8_ = lVar6;
    auVar49._0_8_ = lVar44 * 2 + lVar6;
    auVar49._8_8_ = lVar44 * 3 + lVar6;
    puVar26 = local_b8;
    uVar46 = iVar28 + uVar25;
    uVar47 = iVar28 * 2 + uVar25;
    uVar48 = iVar28 * 3 + uVar25;
    do {
      uVar50 = auVar49._4_4_;
      uVar51 = auVar49._12_4_;
      lVar44 = auVar49._8_8_;
      auVar49._0_8_ = auVar49._0_8_ + lVar3;
      auVar49._8_8_ = lVar44 + lVar3;
      uVar43 = auVar42._4_4_;
      uVar45 = auVar42._12_4_;
      lVar44 = auVar42._8_8_;
      auVar42._0_8_ = auVar42._0_8_ + lVar3;
      auVar42._8_8_ = lVar44 + lVar3;
      auVar4 = *(undefined1 (*) [16])(param_3 + (ulonglong)uVar43 * 2);
      puVar1 = (undefined2 *)(param_3 + (ulonglong)uVar45 * 2);
      sVar7 = puVar1[1];
      auVar5 = *(undefined1 (*) [16])(param_3 + (ulonglong)uVar50 * 2);
      auVar38._0_12_ = auVar4._0_12_;
      auVar38._12_2_ = auVar4._6_2_;
      auVar38._14_2_ = puVar1[3];
      auVar37._12_4_ = auVar38._12_4_;
      auVar37._0_10_ = auVar4._0_10_;
      auVar37._10_2_ = puVar1[2];
      auVar36._10_6_ = auVar37._10_6_;
      auVar36._0_8_ = auVar4._0_8_;
      auVar36._8_2_ = auVar4._4_2_;
      auVar10._4_8_ = auVar36._8_8_;
      auVar10._2_2_ = sVar7;
      auVar10._0_2_ = auVar4._2_2_;
      auVar39._0_8_ = auVar10._0_8_ << 0x20;
      puVar2 = (undefined2 *)(param_3 + (ulonglong)uVar51 * 2);
      uVar8 = *puVar2;
      sVar9 = puVar2[1];
      auVar34._0_12_ = auVar5._0_12_;
      auVar34._12_2_ = auVar5._6_2_;
      auVar34._14_2_ = puVar2[3];
      auVar33._12_4_ = auVar34._12_4_;
      auVar33._0_10_ = auVar5._0_10_;
      auVar33._10_2_ = puVar2[2];
      auVar32._10_6_ = auVar33._10_6_;
      auVar32._0_8_ = auVar5._0_8_;
      auVar32._8_2_ = auVar5._4_2_;
      auVar11._4_8_ = auVar32._8_8_;
      auVar11._2_2_ = sVar9;
      auVar11._0_2_ = auVar5._2_2_;
      uVar31 = auVar5._0_2_;
      auVar39._8_4_ = auVar10._0_4_;
      auVar39._12_4_ = auVar11._0_4_;
      auVar13._4_8_ = auVar39._8_8_;
      auVar13._0_4_ = CONCAT22(uVar8,uVar31);
      auVar13._12_4_ = 0;
      auVar30._0_12_ = SUB1612(auVar13 << 0x20,0);
      auVar30._12_2_ = uVar8;
      auVar30._14_2_ = uVar8;
      auVar29._12_4_ = auVar30._12_4_;
      auVar29._0_10_ = SUB1610(auVar13 << 0x20,0);
      auVar29._10_2_ = uVar31;
      auVar14._4_2_ = uVar31;
      auVar14._0_4_ = CONCAT22(uVar8,uVar31);
      auVar14._6_6_ = auVar29._10_6_;
      auVar12._4_8_ = auVar14._4_8_;
      auVar12._2_2_ = *puVar1;
      auVar12._0_2_ = *puVar1;
      fVar40 = (float)(auVar12._0_4_ >> 0x10);
      fVar41 = (float)(auVar14._4_4_ >> 0x10);
      *param_1 = (((float)(int)auVar4._2_2_ - (float)(int)auVar4._0_2_) *
                  (float)(uVar25 >> 1) * fVar21 + (float)(int)auVar4._0_2_) * fVar17;
      param_1[1] = (((float)(int)sVar7 - fVar40) * (float)(uVar46 >> 1) * fVar20 + fVar40) * fVar16;
      param_1[2] = (((float)(int)auVar5._2_2_ - fVar41) * (float)(uVar47 >> 1) * fVar19 + fVar41) *
                   fVar15;
      param_1[3] = (((float)(int)sVar9 - (float)(auVar29._12_4_ >> 0x10)) *
                    (float)(uVar48 >> 1) * fVar18 + (float)(auVar29._12_4_ >> 0x10)) * fVar35;
      param_1 = param_1 + 4;
      iVar27 = iVar27 + -1;
      uVar25 = uVar25 + iVar24;
      uVar46 = uVar46 + iVar24;
      uVar47 = uVar47 + iVar24;
      uVar48 = uVar48 + iVar24;
    } while (iVar27 != 0);
    *(longlong *)param_4 = auVar42._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    fVar35 = (float)(int)*(short *)(param_3 + (ulonglong)param_4[1] * 2) * fVar23;
    *param_1 = ((float)(int)*(short *)(param_3 + (ulonglong)(param_4[1] + 1) * 2) * fVar23 - fVar35)
               * (float)(*param_4 >> 1) * fVar22 + fVar35;
    param_1 = param_1 + 1;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  *(undefined8 *)(puVar26 + -8) = 0x180911e03;
  return;
}




/* FUN_180911e50 @ 0x180911e50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180911e50(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  short sVar3;
  short sVar4;
  short sVar5;
  longlong lVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 auVar22 [16];
  undefined1 auVar25 [16];
  undefined1 auVar28 [16];
  undefined1 auVar31 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  float fVar48;
  undefined1 auVar49 [16];
  int iVar51;
  longlong lVar50;
  float fVar52;
  int iVar54;
  undefined1 auVar53 [16];
  int iVar55;
  float fVar56;
  undefined1 local_c8 [48];
  undefined1 local_98 [144];
  undefined1 auVar23 [16];
  undefined1 auVar26 [16];
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  undefined1 auVar24 [16];
  undefined1 auVar27 [16];
  undefined1 auVar30 [16];
  undefined1 auVar33 [16];
  
  fVar15 = DAT_180b2682c;
  fVar14 = DAT_180b267a8;
  puVar18 = local_98;
  fVar39 = _UNK_180a62e4c;
  fVar44 = _UNK_180a62e48;
  fVar48 = _UNK_180a62e44;
  fVar52 = _DAT_180a62e40;
  fVar56 = _UNK_180a62e3c;
  fVar11 = _UNK_180a62e38;
  fVar12 = _UNK_180a62e34;
  fVar13 = _DAT_180a62e30;
  for (; (_DAT_180a62e30 = fVar13, _UNK_180a62e34 = fVar12, _UNK_180a62e38 = fVar11,
         _UNK_180a62e3c = fVar56, _DAT_180a62e40 = fVar52, _UNK_180a62e44 = fVar48,
         _UNK_180a62e48 = fVar44, _UNK_180a62e4c = fVar39, ((ulonglong)param_1 & 0xf) != 0 &&
         (param_2 != 0)); param_2 = param_2 - 1) {
    uVar16 = param_4[1] * 4;
    fVar56 = (float)(*param_4 >> 1) * fVar14;
    fVar39 = (float)(int)*(short *)(param_3 + (ulonglong)uVar16 * 2) * fVar15;
    fVar44 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 1) * 2) * fVar15;
    fVar48 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 2) * 2) * fVar15;
    sVar3 = *(short *)(param_3 + (ulonglong)(uVar16 + 6) * 2);
    sVar4 = *(short *)(param_3 + (ulonglong)(uVar16 + 7) * 2);
    sVar5 = *(short *)(param_3 + (ulonglong)(uVar16 + 4) * 2);
    fVar52 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 3) * 2) * fVar15;
    param_1[1] = ((float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 5) * 2) * fVar15 - fVar44) *
                 fVar56 + fVar44;
    param_1[2] = ((float)(int)sVar3 * fVar15 - fVar48) * fVar56 + fVar48;
    param_1[3] = ((float)(int)sVar4 * fVar15 - fVar52) * fVar56 + fVar52;
    *param_1 = ((float)(int)sVar5 * fVar15 - fVar39) * fVar56 + fVar39;
    param_1 = param_1 + 4;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar39 = _UNK_180a62e4c;
    fVar44 = _UNK_180a62e48;
    fVar48 = _UNK_180a62e44;
    fVar52 = _DAT_180a62e40;
    fVar56 = _UNK_180a62e3c;
    fVar11 = _UNK_180a62e38;
    fVar12 = _UNK_180a62e34;
    fVar13 = _DAT_180a62e30;
  }
  iVar19 = (int)param_2 >> 2;
  if (iVar19 != 0) {
    lVar50 = *param_5;
    lVar6 = *(longlong *)param_4;
    lVar1 = lVar50 * 4;
    iVar20 = (int)lVar50;
    iVar17 = iVar20 * 4;
    uVar16 = (uint)lVar6;
    uVar45 = iVar20 + uVar16;
    uVar46 = iVar20 * 2 + uVar16;
    uVar47 = iVar20 * 3 + uVar16;
    auVar49._8_8_ = lVar50 + lVar6;
    auVar49._0_8_ = lVar6;
    auVar53._0_8_ = lVar50 * 2 + lVar6;
    auVar53._8_8_ = lVar50 * 3 + lVar6;
    puVar18 = local_c8;
    do {
      iVar54 = auVar53._4_4_;
      iVar55 = auVar53._12_4_;
      lVar50 = auVar53._8_8_;
      auVar53._0_8_ = auVar53._0_8_ + lVar1;
      auVar53._8_8_ = lVar50 + lVar1;
      iVar20 = auVar49._4_4_;
      iVar51 = auVar49._12_4_;
      lVar50 = auVar49._8_8_;
      auVar49._0_8_ = auVar49._0_8_ + lVar1;
      auVar49._8_8_ = lVar50 + lVar1;
      uVar21 = uVar16 >> 1;
      uVar34 = uVar45 >> 1;
      uVar35 = uVar46 >> 1;
      uVar36 = uVar47 >> 1;
      uVar16 = uVar16 + iVar17;
      uVar45 = uVar45 + iVar17;
      uVar46 = uVar46 + iVar17;
      uVar47 = uVar47 + iVar17;
      fVar40 = (float)uVar21 * fVar13;
      fVar41 = (float)uVar34 * fVar12;
      fVar42 = (float)uVar35 * fVar11;
      fVar43 = (float)uVar36 * fVar56;
      auVar2 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar20 << 2) * 2);
      auVar24._0_12_ = auVar2._0_12_;
      auVar24._12_2_ = auVar2._6_2_;
      auVar24._14_2_ = auVar2._6_2_;
      auVar23._12_4_ = auVar24._12_4_;
      auVar23._0_10_ = auVar2._0_10_;
      auVar23._10_2_ = auVar2._4_2_;
      auVar22._10_6_ = auVar23._10_6_;
      auVar22._0_8_ = auVar2._0_8_;
      auVar22._8_2_ = auVar2._4_2_;
      auVar7._4_8_ = auVar22._8_8_;
      auVar7._2_2_ = auVar2._2_2_;
      auVar7._0_2_ = auVar2._2_2_;
      fVar37 = (float)(auVar7._0_4_ >> 0x10);
      fVar38 = (float)(auVar22._8_4_ >> 0x10);
      *param_1 = (((float)(int)auVar2._8_2_ - (float)(int)auVar2._0_2_) * fVar40 +
                 (float)(int)auVar2._0_2_) * fVar52;
      param_1[1] = (((float)(int)auVar2._10_2_ - fVar37) * fVar40 + fVar37) * fVar48;
      param_1[2] = (((float)(int)auVar2._12_2_ - fVar38) * fVar40 + fVar38) * fVar44;
      param_1[3] = (((float)(int)auVar2._14_2_ - (float)(auVar23._12_4_ >> 0x10)) * fVar40 +
                   (float)(auVar23._12_4_ >> 0x10)) * fVar39;
      auVar2 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar51 << 2) * 2);
      auVar27._0_12_ = auVar2._0_12_;
      auVar27._12_2_ = auVar2._6_2_;
      auVar27._14_2_ = auVar2._6_2_;
      auVar26._12_4_ = auVar27._12_4_;
      auVar26._0_10_ = auVar2._0_10_;
      auVar26._10_2_ = auVar2._4_2_;
      auVar25._10_6_ = auVar26._10_6_;
      auVar25._0_8_ = auVar2._0_8_;
      auVar25._8_2_ = auVar2._4_2_;
      auVar8._4_8_ = auVar25._8_8_;
      auVar8._2_2_ = auVar2._2_2_;
      auVar8._0_2_ = auVar2._2_2_;
      fVar37 = (float)(auVar8._0_4_ >> 0x10);
      fVar38 = (float)(auVar25._8_4_ >> 0x10);
      param_1[4] = (((float)(int)auVar2._8_2_ - (float)(int)auVar2._0_2_) * fVar41 +
                   (float)(int)auVar2._0_2_) * fVar52;
      param_1[5] = (((float)(int)auVar2._10_2_ - fVar37) * fVar41 + fVar37) * fVar48;
      param_1[6] = (((float)(int)auVar2._12_2_ - fVar38) * fVar41 + fVar38) * fVar44;
      param_1[7] = (((float)(int)auVar2._14_2_ - (float)(auVar26._12_4_ >> 0x10)) * fVar41 +
                   (float)(auVar26._12_4_ >> 0x10)) * fVar39;
      auVar2 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar54 << 2) * 2);
      auVar30._0_12_ = auVar2._0_12_;
      auVar30._12_2_ = auVar2._6_2_;
      auVar30._14_2_ = auVar2._6_2_;
      auVar29._12_4_ = auVar30._12_4_;
      auVar29._0_10_ = auVar2._0_10_;
      auVar29._10_2_ = auVar2._4_2_;
      auVar28._10_6_ = auVar29._10_6_;
      auVar28._0_8_ = auVar2._0_8_;
      auVar28._8_2_ = auVar2._4_2_;
      auVar9._4_8_ = auVar28._8_8_;
      auVar9._2_2_ = auVar2._2_2_;
      auVar9._0_2_ = auVar2._2_2_;
      fVar37 = (float)(auVar9._0_4_ >> 0x10);
      fVar38 = (float)(auVar28._8_4_ >> 0x10);
      param_1[8] = (((float)(int)auVar2._8_2_ - (float)(int)auVar2._0_2_) * fVar42 +
                   (float)(int)auVar2._0_2_) * fVar52;
      param_1[9] = (((float)(int)auVar2._10_2_ - fVar37) * fVar42 + fVar37) * fVar48;
      param_1[10] = (((float)(int)auVar2._12_2_ - fVar38) * fVar42 + fVar38) * fVar44;
      param_1[0xb] = (((float)(int)auVar2._14_2_ - (float)(auVar29._12_4_ >> 0x10)) * fVar42 +
                     (float)(auVar29._12_4_ >> 0x10)) * fVar39;
      auVar2 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar55 << 2) * 2);
      auVar33._0_12_ = auVar2._0_12_;
      auVar33._12_2_ = auVar2._6_2_;
      auVar33._14_2_ = auVar2._6_2_;
      auVar32._12_4_ = auVar33._12_4_;
      auVar32._0_10_ = auVar2._0_10_;
      auVar32._10_2_ = auVar2._4_2_;
      auVar31._10_6_ = auVar32._10_6_;
      auVar31._0_8_ = auVar2._0_8_;
      auVar31._8_2_ = auVar2._4_2_;
      auVar10._4_8_ = auVar31._8_8_;
      auVar10._2_2_ = auVar2._2_2_;
      auVar10._0_2_ = auVar2._2_2_;
      fVar37 = (float)(auVar10._0_4_ >> 0x10);
      fVar38 = (float)(auVar31._8_4_ >> 0x10);
      param_1[0xc] = (((float)(int)auVar2._8_2_ - (float)(int)auVar2._0_2_) * fVar43 +
                     (float)(int)auVar2._0_2_) * fVar52;
      param_1[0xd] = (((float)(int)auVar2._10_2_ - fVar37) * fVar43 + fVar37) * fVar48;
      param_1[0xe] = (((float)(int)auVar2._12_2_ - fVar38) * fVar43 + fVar38) * fVar44;
      param_1[0xf] = (((float)(int)auVar2._14_2_ - (float)(auVar32._12_4_ >> 0x10)) * fVar43 +
                     (float)(auVar32._12_4_ >> 0x10)) * fVar39;
      param_1 = param_1 + 0x10;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    *(longlong *)param_4 = auVar49._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    param_1 = param_1 + 2;
    do {
      uVar16 = param_4[1] * 4;
      fVar56 = (float)(*param_4 >> 1) * fVar14;
      fVar39 = (float)(int)*(short *)(param_3 + (ulonglong)uVar16 * 2) * fVar15;
      fVar44 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 1) * 2) * fVar15;
      fVar48 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 2) * 2) * fVar15;
      sVar3 = *(short *)(param_3 + (ulonglong)(uVar16 + 6) * 2);
      sVar4 = *(short *)(param_3 + (ulonglong)(uVar16 + 7) * 2);
      sVar5 = *(short *)(param_3 + (ulonglong)(uVar16 + 4) * 2);
      fVar52 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 3) * 2) * fVar15;
      param_1[-1] = ((float)(int)*(short *)(param_3 + (ulonglong)(uVar16 + 5) * 2) * fVar15 - fVar44
                    ) * fVar56 + fVar44;
      *param_1 = ((float)(int)sVar3 * fVar15 - fVar48) * fVar56 + fVar48;
      param_1[1] = ((float)(int)sVar4 * fVar15 - fVar52) * fVar56 + fVar52;
      param_1[-2] = ((float)(int)sVar5 * fVar15 - fVar39) * fVar56 + fVar39;
      param_1 = param_1 + 4;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar18 + -8) = 0x180912333;
  return;
}




/* FUN_180912380 @ 0x180912380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180912380(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  short sVar5;
  longlong lVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  uint uVar21;
  undefined1 *puVar22;
  int iVar23;
  int iVar24;
  undefined1 auVar25 [16];
  undefined1 auVar27 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  int iVar44;
  longlong lVar43;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  int iVar49;
  undefined1 auVar48 [16];
  int iVar50;
  undefined1 local_e8 [48];
  undefined1 local_b8 [176];
  undefined1 auVar26 [16];
  undefined1 auVar28 [16];
  
  fVar19 = DAT_180b2682c;
  fVar18 = DAT_180b267a8;
  puVar22 = local_b8;
  fVar29 = _UNK_180a62e4c;
  fVar32 = _UNK_180a62e48;
  fVar34 = _UNK_180a62e44;
  fVar13 = _DAT_180a62e40;
  fVar14 = _UNK_180a62e3c;
  fVar15 = _UNK_180a62e38;
  fVar16 = _UNK_180a62e34;
  fVar17 = _DAT_180a62e30;
  for (; (_DAT_180a62e30 = fVar17, _UNK_180a62e34 = fVar16, _UNK_180a62e38 = fVar15,
         _UNK_180a62e3c = fVar14, _DAT_180a62e40 = fVar13, _UNK_180a62e44 = fVar34,
         _UNK_180a62e48 = fVar32, _UNK_180a62e4c = fVar29, ((ulonglong)param_1 & 0xf) != 0 &&
         (param_2 != 0)); param_2 = param_2 - 1) {
    uVar21 = param_4[1] * 2;
    fVar34 = (float)(*param_4 >> 1) * fVar18;
    sVar5 = *(short *)(param_3 + (ulonglong)(uVar21 + 3) * 2);
    fVar29 = (float)(int)*(short *)(param_3 + (ulonglong)uVar21 * 2) * fVar19;
    fVar32 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar21 + 1) * 2) * fVar19;
    *param_1 = ((float)(int)*(short *)(param_3 + (ulonglong)(uVar21 + 2) * 2) * fVar19 - fVar29) *
               fVar34 + fVar29;
    param_1[1] = ((float)(int)sVar5 * fVar19 - fVar32) * fVar34 + fVar32;
    param_1 = param_1 + 2;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar29 = _UNK_180a62e4c;
    fVar32 = _UNK_180a62e48;
    fVar34 = _UNK_180a62e44;
    fVar13 = _DAT_180a62e40;
    fVar14 = _UNK_180a62e3c;
    fVar15 = _UNK_180a62e38;
    fVar16 = _UNK_180a62e34;
    fVar17 = _DAT_180a62e30;
  }
  iVar23 = (int)param_2 >> 2;
  if (iVar23 != 0) {
    lVar43 = *param_5;
    lVar6 = *(longlong *)param_4;
    lVar1 = lVar43 * 4;
    iVar24 = (int)lVar43;
    iVar20 = iVar24 * 4;
    uVar21 = (uint)lVar6;
    auVar42._8_8_ = lVar43 + lVar6;
    auVar42._0_8_ = lVar6;
    auVar48._0_8_ = lVar43 * 2 + lVar6;
    auVar48._8_8_ = lVar43 * 3 + lVar6;
    puVar22 = local_e8;
    uVar45 = iVar24 + uVar21;
    uVar46 = iVar24 * 2 + uVar21;
    uVar47 = iVar24 * 3 + uVar21;
    do {
      iVar49 = auVar48._4_4_;
      iVar50 = auVar48._12_4_;
      lVar43 = auVar48._8_8_;
      auVar48._0_8_ = auVar48._0_8_ + lVar1;
      auVar48._8_8_ = lVar43 + lVar1;
      iVar24 = auVar42._4_4_;
      iVar44 = auVar42._12_4_;
      lVar43 = auVar42._8_8_;
      auVar42._0_8_ = auVar42._0_8_ + lVar1;
      auVar42._8_8_ = lVar43 + lVar1;
      auVar2 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar24 * 2) * 2);
      auVar3 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar44 * 2) * 2);
      fVar38 = (float)(uVar21 >> 1) * fVar17;
      fVar39 = (float)(uVar45 >> 1) * fVar16;
      fVar40 = (float)(uVar46 >> 1) * fVar15;
      fVar41 = (float)(uVar47 >> 1) * fVar14;
      auVar33._0_8_ = auVar2._0_8_;
      auVar33._8_4_ = auVar2._4_4_;
      auVar33._12_4_ = auVar3._4_4_;
      auVar9._4_8_ = auVar33._8_8_;
      auVar9._0_4_ = auVar3._0_4_;
      auVar9._12_4_ = 0;
      auVar33 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar49 * 2) * 2);
      auVar4 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iVar50 * 2) * 2);
      auVar37._0_8_ = auVar33._0_8_;
      auVar37._8_4_ = auVar33._4_4_;
      auVar37._12_4_ = auVar4._4_4_;
      auVar10._4_8_ = auVar37._8_8_;
      auVar10._0_4_ = auVar4._0_4_;
      auVar10._12_4_ = 0;
      auVar26._0_12_ = SUB1612(auVar9 << 0x20,0);
      auVar26._12_2_ = auVar3._2_2_;
      auVar26._14_2_ = auVar3._2_2_;
      auVar25._12_4_ = auVar26._12_4_;
      auVar25._0_10_ = SUB1610(auVar9 << 0x20,0);
      auVar25._10_2_ = auVar3._0_2_;
      auVar11._4_2_ = auVar3._0_2_;
      auVar11._0_4_ = auVar3._0_4_;
      auVar11._6_6_ = auVar25._10_6_;
      auVar7._4_8_ = auVar11._4_8_;
      auVar7._2_2_ = auVar2._2_2_;
      auVar7._0_2_ = auVar2._2_2_;
      auVar28._0_12_ = SUB1612(auVar10 << 0x20,0);
      auVar28._12_2_ = auVar4._2_2_;
      auVar28._14_2_ = auVar4._2_2_;
      auVar27._12_4_ = auVar28._12_4_;
      auVar27._0_10_ = SUB1610(auVar10 << 0x20,0);
      auVar27._10_2_ = auVar4._0_2_;
      auVar12._4_2_ = auVar4._0_2_;
      auVar12._0_4_ = auVar4._0_4_;
      auVar12._6_6_ = auVar27._10_6_;
      auVar8._4_8_ = auVar12._4_8_;
      auVar8._2_2_ = auVar33._2_2_;
      auVar8._0_2_ = auVar33._2_2_;
      fVar30 = (float)(auVar7._0_4_ >> 0x10);
      fVar31 = (float)(auVar11._4_4_ >> 0x10);
      fVar35 = (float)(auVar8._0_4_ >> 0x10);
      fVar36 = (float)(auVar12._4_4_ >> 0x10);
      *param_1 = (((float)(int)auVar2._4_2_ - (float)(int)auVar2._0_2_) * fVar38 +
                 (float)(int)auVar2._0_2_) * fVar13;
      param_1[1] = (((float)(int)auVar2._6_2_ - fVar30) * fVar38 + fVar30) * fVar34;
      param_1[2] = (((float)(int)auVar3._4_2_ - fVar31) * fVar39 + fVar31) * fVar32;
      param_1[3] = (((float)(int)auVar3._6_2_ - (float)(auVar25._12_4_ >> 0x10)) * fVar39 +
                   (float)(auVar25._12_4_ >> 0x10)) * fVar29;
      param_1[4] = (((float)(int)auVar33._4_2_ - (float)(int)auVar33._0_2_) * fVar40 +
                   (float)(int)auVar33._0_2_) * fVar13;
      param_1[5] = (((float)(int)auVar33._6_2_ - fVar35) * fVar40 + fVar35) * fVar34;
      param_1[6] = (((float)(int)auVar4._4_2_ - fVar36) * fVar41 + fVar36) * fVar32;
      param_1[7] = (((float)(int)auVar4._6_2_ - (float)(auVar27._12_4_ >> 0x10)) * fVar41 +
                   (float)(auVar27._12_4_ >> 0x10)) * fVar29;
      param_1 = param_1 + 8;
      iVar23 = iVar23 + -1;
      uVar21 = uVar21 + iVar20;
      uVar45 = uVar45 + iVar20;
      uVar46 = uVar46 + iVar20;
      uVar47 = uVar47 + iVar20;
    } while (iVar23 != 0);
    *(longlong *)param_4 = auVar42._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar21 = param_4[1] * 2;
    fVar34 = (float)(*param_4 >> 1) * fVar18;
    sVar5 = *(short *)(param_3 + (ulonglong)(uVar21 + 3) * 2);
    fVar29 = (float)(int)*(short *)(param_3 + (ulonglong)uVar21 * 2) * fVar19;
    fVar32 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar21 + 1) * 2) * fVar19;
    *param_1 = ((float)(int)*(short *)(param_3 + (ulonglong)(uVar21 + 2) * 2) * fVar19 - fVar29) *
               fVar34 + fVar29;
    param_1[1] = ((float)(int)sVar5 * fVar19 - fVar32) * fVar34 + fVar32;
    param_1 = param_1 + 2;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  *(undefined8 *)(puVar22 + -8) = 0x180912715;
  return;
}




/* FUN_180912770 @ 0x180912770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180912770(undefined1 (*param_1) [32],uint param_2,longlong param_3,uint *param_4,
                  longlong *param_5)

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
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  longlong lVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint uVar20;
  float fVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  int iVar24;
  ulonglong uVar25;
  undefined4 *puVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 local_128 [12];
  int iStack_11c;
  int iStack_114;
  int iStack_10c;
  int iStack_104;
  undefined1 local_e8 [208];
  
  fVar21 = DAT_180b267a8;
  puVar23 = local_e8;
  while ((((ulonglong)param_1 & 0x1f) != 0 && (param_2 != 0))) {
    param_2 = param_2 - 1;
    fVar16 = (float)(*param_4 >> 1) * fVar21;
    uVar20 = param_4[1] * 6;
    fVar1 = *(float *)(param_3 + (ulonglong)uVar20 * 4);
    fVar2 = *(float *)(param_3 + (ulonglong)(uVar20 + 1) * 4);
    fVar3 = *(float *)(param_3 + (ulonglong)(uVar20 + 2) * 4);
    fVar4 = *(float *)(param_3 + (ulonglong)(uVar20 + 3) * 4);
    fVar5 = *(float *)(param_3 + (ulonglong)(uVar20 + 4) * 4);
    fVar6 = *(float *)(param_3 + (ulonglong)(uVar20 + 5) * 4);
    fVar7 = *(float *)(param_3 + (ulonglong)(uVar20 + 7) * 4);
    fVar8 = *(float *)(param_3 + (ulonglong)(uVar20 + 8) * 4);
    fVar9 = *(float *)(param_3 + (ulonglong)(uVar20 + 9) * 4);
    fVar10 = *(float *)(param_3 + (ulonglong)(uVar20 + 10) * 4);
    fVar11 = *(float *)(param_3 + (ulonglong)(uVar20 + 0xb) * 4);
    auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar1),ZEXT416((uint)fVar16),
                              ZEXT416((uint)(*(float *)(param_3 + (ulonglong)(uVar20 + 6) * 4) -
                                            fVar1)));
    *(int *)*param_1 = auVar19._0_4_;
    auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar2),ZEXT416((uint)fVar16),
                              ZEXT416((uint)(fVar7 - fVar2)));
    *(int *)(*param_1 + 4) = auVar19._0_4_;
    auVar27 = ZEXT416((uint)fVar16);
    auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar3),auVar27,ZEXT416((uint)(fVar8 - fVar3)));
    *(int *)(*param_1 + 8) = auVar19._0_4_;
    auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar4),auVar27,ZEXT416((uint)(fVar9 - fVar4)));
    *(int *)(*param_1 + 0xc) = auVar19._0_4_;
    auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar5),auVar27,ZEXT416((uint)(fVar10 - fVar5)));
    *(int *)(*param_1 + 0x10) = auVar19._0_4_;
    auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar6),auVar27,ZEXT416((uint)(fVar11 - fVar6)));
    *(int *)(*param_1 + 0x14) = auVar19._0_4_;
    param_1 = (undefined1 (*) [32])(*param_1 + 0x18);
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  iVar24 = (int)param_2 >> 2;
  if (iVar24 != 0) {
    lVar15 = *param_5;
    lVar12 = *(longlong *)param_4;
    auVar29._8_8_ = lVar12;
    auVar29._0_8_ = lVar12;
    auVar29._16_8_ = lVar12;
    auVar29._24_8_ = lVar12;
    auVar19 = vpinsrq_avx((undefined1  [16])0x0,lVar15,1);
    lVar12 = lVar15 * 4;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = lVar15 * 2;
    auVar27 = vpinsrq_avx(auVar27,lVar15 * 3,1);
    auVar28._16_16_ = auVar27;
    auVar28._0_16_ = auVar19;
    auVar28 = vpaddq_avx2(auVar28,auVar29);
    auVar39._8_8_ = lVar12;
    auVar39._0_8_ = lVar12;
    auVar39._16_8_ = lVar12;
    auVar39._24_8_ = lVar12;
    puVar23 = local_128;
    do {
      iStack_11c = auVar28._4_4_;
      iStack_114 = auVar28._12_4_;
      uVar22 = (ulonglong)(uint)(iStack_11c * 6);
      auVar19 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 4);
      auVar27 = *(undefined1 (*) [16])(param_3 + 0x20 + uVar22 * 4);
      iStack_10c = auVar28._20_4_;
      uVar25 = (ulonglong)(uint)(iStack_114 * 6);
      auVar13 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iStack_114 * 6) * 4);
      auVar17 = vshufps_avx(auVar19,auVar13,0x44);
      auVar38._16_16_ = auVar17;
      auVar38._0_16_ = *(undefined1 (*) [16])(param_3 + uVar22 * 4);
      auVar13 = vshufps_avx(auVar13,*(undefined1 (*) [16])(param_3 + 0x10 + uVar25 * 4),0x4e);
      iStack_104 = auVar28._28_4_;
      uVar22 = (ulonglong)(uint)(iStack_10c * 6);
      auVar37._16_16_ = *(undefined1 (*) [16])(param_3 + uVar22 * 4);
      auVar37._0_16_ = auVar13;
      auVar13 = *(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 4);
      auVar17 = *(undefined1 (*) [16])(param_3 + 0x20 + uVar22 * 4);
      uVar22 = (ulonglong)(uint)(iStack_104 * 6);
      auVar14 = *(undefined1 (*) [16])(param_3 + uVar22 * 4);
      auVar18 = vshufps_avx(auVar14,*(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 4),0x4e);
      auVar14 = vshufps_avx(auVar13,auVar14,0x44);
      auVar36._16_16_ = auVar18;
      auVar36._0_16_ = auVar14;
      auVar29 = vpermd_avx2(_DAT_180a62ec0,auVar28);
      auVar29 = vpsrld_avx2(auVar29,1);
      auVar29 = vcvtdq2ps_avx(auVar29);
      auVar33._0_4_ = auVar29._0_4_ * _DAT_180a62f80;
      auVar33._4_4_ = auVar29._4_4_ * _UNK_180a62f84;
      auVar33._8_4_ = auVar29._8_4_ * _UNK_180a62f88;
      auVar33._12_4_ = auVar29._12_4_ * _UNK_180a62f8c;
      auVar33._16_4_ = auVar29._16_4_ * _UNK_180a62f90;
      auVar33._20_4_ = auVar29._20_4_ * _UNK_180a62f94;
      auVar33._24_4_ = auVar29._24_4_ * _UNK_180a62f98;
      auVar33._28_4_ = auVar29._28_4_ * _UNK_180a62f9c;
      auVar13 = vshufps_avx(auVar13,auVar17,0x4e);
      auVar30._16_16_ = auVar13;
      auVar30._0_16_ = *(undefined1 (*) [16])(param_3 + 0x20 + uVar25 * 4);
      auVar32 = vpermd_avx2(_DAT_180a62f20,auVar28);
      auVar29 = vsubps_avx(auVar30,auVar37);
      auVar14 = vfmadd231ps_fma(auVar37,auVar29,auVar33);
      auVar29 = vpsrld_avx2(auVar32,1);
      auVar13 = vshufps_avx(auVar17,*(undefined1 (*) [16])(param_3 + 0x10 + uVar22 * 4),0xee);
      auVar29 = vcvtdq2ps_avx(auVar29);
      auVar31._16_16_ = *(undefined1 (*) [16])(param_3 + 0x20 + uVar22 * 4);
      auVar31._0_16_ = auVar13;
      auVar34._0_4_ = auVar29._0_4_ * _DAT_180a62f80;
      auVar34._4_4_ = auVar29._4_4_ * _UNK_180a62f84;
      auVar34._8_4_ = auVar29._8_4_ * _UNK_180a62f88;
      auVar34._12_4_ = auVar29._12_4_ * _UNK_180a62f8c;
      auVar34._16_4_ = auVar29._16_4_ * _UNK_180a62f90;
      auVar34._20_4_ = auVar29._20_4_ * _UNK_180a62f94;
      auVar34._24_4_ = auVar29._24_4_ * _UNK_180a62f98;
      auVar34._28_4_ = auVar29._28_4_ * _UNK_180a62f9c;
      auVar32 = vpermd_avx2(_DAT_180a62e80,auVar28);
      auVar29 = vsubps_avx(auVar31,auVar36);
      auVar17 = vfmadd231ps_fma(auVar36,auVar29,auVar34);
      auVar13 = vshufps_avx(auVar27,*(undefined1 (*) [16])(param_3 + 0x10 + uVar25 * 4),0xee);
      auVar29 = vpsrld_avx2(auVar32,1);
      auVar29 = vcvtdq2ps_avx(auVar29);
      auVar35._0_4_ = auVar29._0_4_ * _DAT_180a62f80;
      auVar35._4_4_ = auVar29._4_4_ * _UNK_180a62f84;
      auVar35._8_4_ = auVar29._8_4_ * _UNK_180a62f88;
      auVar35._12_4_ = auVar29._12_4_ * _UNK_180a62f8c;
      auVar35._16_4_ = auVar29._16_4_ * _UNK_180a62f90;
      auVar35._20_4_ = auVar29._20_4_ * _UNK_180a62f94;
      auVar35._24_4_ = auVar29._24_4_ * _UNK_180a62f98;
      auVar35._28_4_ = auVar29._28_4_ * _UNK_180a62f9c;
      auVar19 = vshufps_avx(auVar19,auVar27,0x4e);
      auVar32._16_16_ = auVar13;
      auVar32._0_16_ = auVar19;
      auVar29 = vsubps_avx(auVar32,auVar38);
      auVar19 = vfmadd231ps_fma(auVar38,auVar29,auVar35);
      auVar29 = vmovntps_avx(ZEXT1632(auVar19));
      *param_1 = auVar29;
      auVar29 = vmovntps_avx(ZEXT1632(auVar14));
      param_1[1] = auVar29;
      auVar29 = vmovntps_avx(ZEXT1632(auVar17));
      param_1[2] = auVar29;
      param_1 = param_1 + 3;
      auVar28 = vpaddq_avx2(auVar39,auVar28);
      iVar24 = iVar24 + -1;
    } while (iVar24 != 0);
    *(longlong *)param_4 = auVar28._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    puVar26 = (undefined4 *)(*param_1 + 8);
    do {
      fVar16 = (float)(*param_4 >> 1) * fVar21;
      uVar20 = param_4[1] * 6;
      fVar1 = *(float *)(param_3 + (ulonglong)uVar20 * 4);
      fVar2 = *(float *)(param_3 + (ulonglong)(uVar20 + 1) * 4);
      fVar3 = *(float *)(param_3 + (ulonglong)(uVar20 + 2) * 4);
      fVar4 = *(float *)(param_3 + (ulonglong)(uVar20 + 3) * 4);
      fVar5 = *(float *)(param_3 + (ulonglong)(uVar20 + 4) * 4);
      fVar6 = *(float *)(param_3 + (ulonglong)(uVar20 + 5) * 4);
      fVar7 = *(float *)(param_3 + (ulonglong)(uVar20 + 7) * 4);
      fVar8 = *(float *)(param_3 + (ulonglong)(uVar20 + 8) * 4);
      fVar9 = *(float *)(param_3 + (ulonglong)(uVar20 + 9) * 4);
      fVar10 = *(float *)(param_3 + (ulonglong)(uVar20 + 10) * 4);
      fVar11 = *(float *)(param_3 + (ulonglong)(uVar20 + 0xb) * 4);
      auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar1),ZEXT416((uint)fVar16),
                                ZEXT416((uint)(*(float *)(param_3 + (ulonglong)(uVar20 + 6) * 4) -
                                              fVar1)));
      *(int *)*(undefined1 (*) [32])(puVar26 + -2) = auVar19._0_4_;
      auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar2),ZEXT416((uint)fVar16),
                                ZEXT416((uint)(fVar7 - fVar2)));
      puVar26[-1] = auVar19._0_4_;
      auVar27 = ZEXT416((uint)fVar16);
      auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar3),auVar27,ZEXT416((uint)(fVar8 - fVar3)));
      *puVar26 = auVar19._0_4_;
      auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar4),auVar27,ZEXT416((uint)(fVar9 - fVar4)));
      puVar26[1] = auVar19._0_4_;
      auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar5),auVar27,ZEXT416((uint)(fVar10 - fVar5)));
      puVar26[2] = auVar19._0_4_;
      auVar19 = vfmadd231ss_fma(ZEXT416((uint)fVar6),auVar27,ZEXT416((uint)(fVar11 - fVar6)));
      puVar26[3] = auVar19._0_4_;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
      puVar26 = puVar26 + 6;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar23 + -8) = 0x180912c0d;
  return;
}




/* FUN_180912c90 @ 0x180912c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180912c90(undefined1 (*param_1) [32],uint param_2,longlong param_3,longlong *param_4,
                  longlong *param_5)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  ulonglong uVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 local_118 [28];
  int iStack_fc;
  int iStack_f4;
  int iStack_ec;
  int iStack_e4;
  undefined1 local_d8 [192];
  
  auVar16 = _DAT_180a62f80;
  puVar18 = local_d8;
  auVar23 = _DAT_180b28c60;
  auVar22 = _DAT_180a62f40;
  auVar12 = _DAT_180a62ea0;
  while ((_DAT_180a62ea0 = auVar12, _DAT_180a62f40 = auVar22, _DAT_180b28c60 = auVar23,
         ((ulonglong)param_1 & 0x1f) != 0 && (param_2 != 0))) {
    param_2 = param_2 - 1;
    uVar1 = (undefined4)*param_4;
    auVar23._4_4_ = uVar1;
    auVar23._0_4_ = uVar1;
    auVar23._8_4_ = uVar1;
    auVar23._12_4_ = uVar1;
    auVar23._16_4_ = uVar1;
    auVar23._20_4_ = uVar1;
    auVar23._24_4_ = uVar1;
    auVar23._28_4_ = uVar1;
    uVar17 = (ulonglong)(uint)(*(int *)((longlong)param_4 + 4) << 3);
    auVar23 = vpsrld_avx2(auVar23,1);
    auVar22 = vcvtdq2ps_avx(auVar23);
    auVar23 = *(undefined1 (*) [32])(param_3 + uVar17 * 4);
    auVar12 = vsubps_avx(*(undefined1 (*) [32])(param_3 + 0x20 + uVar17 * 4),auVar23);
    auVar24._0_4_ = auVar22._0_4_ * auVar12._0_4_;
    auVar24._4_4_ = auVar22._4_4_ * auVar12._4_4_;
    auVar24._8_4_ = auVar22._8_4_ * auVar12._8_4_;
    auVar24._12_4_ = auVar22._12_4_ * auVar12._12_4_;
    auVar24._16_4_ = auVar22._16_4_ * auVar12._16_4_;
    auVar24._20_4_ = auVar22._20_4_ * auVar12._20_4_;
    auVar24._24_4_ = auVar22._24_4_ * auVar12._24_4_;
    auVar24._28_4_ = auVar22._28_4_ * auVar12._28_4_;
    auVar13 = vfmadd231ps_fma(auVar23,auVar24,auVar16);
    *param_1 = ZEXT1632(auVar13);
    param_1 = param_1 + 1;
    *param_4 = *param_4 + *param_5;
    auVar23 = _DAT_180b28c60;
    auVar22 = _DAT_180a62f40;
    auVar12 = _DAT_180a62ea0;
  }
  iVar19 = (int)param_2 >> 2;
  if (iVar19 != 0) {
    lVar3 = *param_5;
    lVar2 = *param_4;
    auVar25._8_8_ = lVar2;
    auVar25._0_8_ = lVar2;
    auVar25._16_8_ = lVar2;
    auVar25._24_8_ = lVar2;
    auVar13 = vpinsrq_avx((undefined1  [16])0x0,lVar3,1);
    lVar2 = lVar3 * 4;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = lVar3 * 2;
    auVar20 = vpinsrq_avx(auVar20,lVar3 * 3,1);
    auVar21._16_16_ = auVar20;
    auVar21._0_16_ = auVar13;
    auVar24 = vpaddq_avx2(auVar21,auVar25);
    auVar31._8_8_ = lVar2;
    auVar31._0_8_ = lVar2;
    auVar31._16_8_ = lVar2;
    auVar31._24_8_ = lVar2;
    puVar18 = local_118;
    do {
      iStack_fc = auVar24._4_4_;
      auVar21 = vpermd_avx2(auVar12,auVar24);
      auVar25 = vpsrld_avx2(auVar21,1);
      auVar21 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_fc << 3) * 4);
      iStack_f4 = auVar24._12_4_;
      auVar25 = vcvtdq2ps_avx(auVar25);
      fVar4 = auVar16._0_4_;
      auVar28._0_4_ = auVar25._0_4_ * fVar4;
      fVar5 = auVar16._4_4_;
      auVar28._4_4_ = auVar25._4_4_ * fVar5;
      fVar6 = auVar16._8_4_;
      auVar28._8_4_ = auVar25._8_4_ * fVar6;
      fVar7 = auVar16._12_4_;
      auVar28._12_4_ = auVar25._12_4_ * fVar7;
      fVar8 = auVar16._16_4_;
      auVar28._16_4_ = auVar25._16_4_ * fVar8;
      fVar9 = auVar16._20_4_;
      auVar28._20_4_ = auVar25._20_4_ * fVar9;
      fVar10 = auVar16._24_4_;
      auVar28._24_4_ = auVar25._24_4_ * fVar10;
      fVar11 = auVar16._28_4_;
      auVar28._28_4_ = auVar25._28_4_ * fVar11;
      auVar25 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_f4 << 3) * 4);
      iStack_ec = auVar24._20_4_;
      auVar26 = vsubps_avx(*(undefined1 (*) [32])
                            (param_3 + 0x20 + (ulonglong)(uint)(iStack_f4 << 3) * 4),auVar25);
      auVar13 = vfmadd231ps_fma(auVar25,auVar26,auVar28);
      auVar25 = vpermd_avx2(auVar23,auVar24);
      auVar26 = vpsrld_avx2(auVar25,1);
      auVar25 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_ec << 3) * 4);
      iStack_e4 = auVar24._28_4_;
      auVar26 = vcvtdq2ps_avx(auVar26);
      auVar28 = vsubps_avx(*(undefined1 (*) [32])
                            (param_3 + 0x20 + (ulonglong)(uint)(iStack_ec << 3) * 4),auVar25);
      auVar29._0_4_ = auVar26._0_4_ * fVar4;
      auVar29._4_4_ = auVar26._4_4_ * fVar5;
      auVar29._8_4_ = auVar26._8_4_ * fVar6;
      auVar29._12_4_ = auVar26._12_4_ * fVar7;
      auVar29._16_4_ = auVar26._16_4_ * fVar8;
      auVar29._20_4_ = auVar26._20_4_ * fVar9;
      auVar29._24_4_ = auVar26._24_4_ * fVar10;
      auVar29._28_4_ = auVar26._28_4_ * fVar11;
      auVar20 = vfmadd231ps_fma(auVar25,auVar28,auVar29);
      auVar25 = vpermd_avx2(auVar22,auVar24);
      auVar25 = vpsrld_avx2(auVar25,1);
      auVar26 = vcvtdq2ps_avx(auVar25);
      auVar25 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_e4 << 3) * 4);
      auVar28 = vsubps_avx(*(undefined1 (*) [32])
                            (param_3 + 0x20 + (ulonglong)(uint)(iStack_e4 << 3) * 4),auVar25);
      auVar30._0_4_ = auVar26._0_4_ * fVar4;
      auVar30._4_4_ = auVar26._4_4_ * fVar5;
      auVar30._8_4_ = auVar26._8_4_ * fVar6;
      auVar30._12_4_ = auVar26._12_4_ * fVar7;
      auVar30._16_4_ = auVar26._16_4_ * fVar8;
      auVar30._20_4_ = auVar26._20_4_ * fVar9;
      auVar30._24_4_ = auVar26._24_4_ * fVar10;
      auVar30._28_4_ = auVar26._28_4_ * fVar11;
      auVar14 = vfmadd231ps_fma(auVar25,auVar28,auVar30);
      auVar25 = vpermd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar24);
      auVar25 = vpsrld_avx2(auVar25,1);
      auVar25 = vcvtdq2ps_avx(auVar25);
      auVar26._0_4_ = auVar25._0_4_ * fVar4;
      auVar26._4_4_ = auVar25._4_4_ * fVar5;
      auVar26._8_4_ = auVar25._8_4_ * fVar6;
      auVar26._12_4_ = auVar25._12_4_ * fVar7;
      auVar26._16_4_ = auVar25._16_4_ * fVar8;
      auVar26._20_4_ = auVar25._20_4_ * fVar9;
      auVar26._24_4_ = auVar25._24_4_ * fVar10;
      auVar26._28_4_ = auVar25._28_4_ * fVar11;
      auVar25 = vsubps_avx(*(undefined1 (*) [32])
                            (param_3 + 0x20 + (ulonglong)(uint)(iStack_fc << 3) * 4),auVar21);
      auVar15 = vfmadd231ps_fma(auVar21,auVar25,auVar26);
      auVar21 = vmovntps_avx(ZEXT1632(auVar15));
      *param_1 = auVar21;
      auVar21 = vmovntps_avx(ZEXT1632(auVar13));
      param_1[1] = auVar21;
      auVar21 = vmovntps_avx(ZEXT1632(auVar20));
      param_1[2] = auVar21;
      auVar21 = vmovntps_avx(ZEXT1632(auVar14));
      param_1[3] = auVar21;
      param_1 = param_1 + 4;
      auVar24 = vpaddq_avx2(auVar31,auVar24);
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    *param_4 = auVar24._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = (undefined4)*param_4;
    auVar22._4_4_ = uVar1;
    auVar22._0_4_ = uVar1;
    auVar22._8_4_ = uVar1;
    auVar22._12_4_ = uVar1;
    auVar22._16_4_ = uVar1;
    auVar22._20_4_ = uVar1;
    auVar22._24_4_ = uVar1;
    auVar22._28_4_ = uVar1;
    uVar17 = (ulonglong)(uint)(*(int *)((longlong)param_4 + 4) << 3);
    auVar23 = vpsrld_avx2(auVar22,1);
    auVar22 = vcvtdq2ps_avx(auVar23);
    auVar23 = *(undefined1 (*) [32])(param_3 + uVar17 * 4);
    auVar12 = vsubps_avx(*(undefined1 (*) [32])(param_3 + 0x20 + uVar17 * 4),auVar23);
    auVar27._0_4_ = auVar22._0_4_ * auVar12._0_4_;
    auVar27._4_4_ = auVar22._4_4_ * auVar12._4_4_;
    auVar27._8_4_ = auVar22._8_4_ * auVar12._8_4_;
    auVar27._12_4_ = auVar22._12_4_ * auVar12._12_4_;
    auVar27._16_4_ = auVar22._16_4_ * auVar12._16_4_;
    auVar27._20_4_ = auVar22._20_4_ * auVar12._20_4_;
    auVar27._24_4_ = auVar22._24_4_ * auVar12._24_4_;
    auVar27._28_4_ = auVar22._28_4_ * auVar12._28_4_;
    auVar13 = vfmadd231ps_fma(auVar23,auVar27,auVar16);
    *param_1 = ZEXT1632(auVar13);
    *param_4 = *param_4 + *param_5;
    param_1 = param_1 + 1;
  }
  *(undefined8 *)(puVar18 + -8) = 0x180912f33;
  return;
}




/* FUN_180912fa0 @ 0x180912fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180912fa0(undefined1 (*param_1) [32],uint param_2,longlong param_3,uint *param_4,
                  longlong *param_5)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [32];
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [64];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  
  auVar28 = ZEXT416(DAT_180b267a8);
  fVar2 = _UNK_180a62f9c;
  fVar5 = _UNK_180a62f98;
  fVar6 = _UNK_180a62f94;
  fVar7 = _UNK_180a62f90;
  fVar8 = _UNK_180a62f8c;
  fVar9 = _UNK_180a62f88;
  fVar10 = _UNK_180a62f84;
  fVar11 = _DAT_180a62f80;
  auVar12 = _DAT_180a62ee0;
  while ((_DAT_180a62ee0 = auVar12, _DAT_180a62f80 = fVar11, _UNK_180a62f84 = fVar10,
         _UNK_180a62f88 = fVar9, _UNK_180a62f8c = fVar8, _UNK_180a62f90 = fVar7,
         _UNK_180a62f94 = fVar6, _UNK_180a62f98 = fVar5, _UNK_180a62f9c = fVar2,
         ((ulonglong)param_1 & 0x1f) != 0 && (param_2 != 0))) {
    param_2 = param_2 - 1;
    fVar2 = *(float *)(param_3 + (ulonglong)param_4[1] * 4);
    auVar18 = vfmadd231ss_fma(ZEXT416((uint)fVar2),
                              ZEXT416((uint)((*(float *)(param_3 + (ulonglong)(param_4[1] + 1) * 4)
                                             - fVar2) * (float)(*param_4 >> 1))),auVar28);
    *(int *)*param_1 = auVar18._0_4_;
    param_1 = (undefined1 (*) [32])(*param_1 + 4);
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar2 = _UNK_180a62f9c;
    fVar5 = _UNK_180a62f98;
    fVar6 = _UNK_180a62f94;
    fVar7 = _UNK_180a62f90;
    fVar8 = _UNK_180a62f8c;
    fVar9 = _UNK_180a62f88;
    fVar10 = _UNK_180a62f84;
    fVar11 = _DAT_180a62f80;
    auVar12 = _DAT_180a62ee0;
  }
  iVar16 = (int)param_2 >> 3;
  if (iVar16 != 0) {
    lVar3 = *param_5;
    lVar4 = *(longlong *)param_4;
    iVar15 = (int)lVar3;
    auVar18 = vpinsrd_avx((undefined1  [16])0x0,iVar15,1);
    uVar14 = (undefined4)lVar4;
    lVar1 = lVar3 * 8;
    iVar13 = iVar15 * 8;
    auVar18 = vpinsrd_avx(auVar18,iVar15 * 2,2);
    auVar18 = vpinsrd_avx(auVar18,iVar15 * 3,3);
    auVar23._8_8_ = lVar4;
    auVar23._0_8_ = lVar4;
    auVar23._16_8_ = lVar4;
    auVar23._24_8_ = lVar4;
    auVar17 = vpinsrd_avx(ZEXT416((uint)(iVar15 * 4)),iVar15 * 5,1);
    auVar17 = vpinsrd_avx(auVar17,iVar15 * 6,2);
    auVar17 = vpinsrd_avx(auVar17,iVar15 * 7,3);
    auVar19._16_16_ = auVar17;
    auVar19._0_16_ = auVar18;
    auVar18 = vpinsrq_avx((undefined1  [16])0x0,lVar3,1);
    auVar24._4_4_ = uVar14;
    auVar24._0_4_ = uVar14;
    auVar24._8_4_ = uVar14;
    auVar24._12_4_ = uVar14;
    auVar24._16_4_ = uVar14;
    auVar24._20_4_ = uVar14;
    auVar24._24_4_ = uVar14;
    auVar24._28_4_ = uVar14;
    auVar26 = ZEXT3264(auVar24);
    auVar19 = vpaddd_avx2(auVar19,auVar24);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = lVar3 * 2;
    auVar17 = vpinsrq_avx(auVar17,lVar3 * 3,1);
    auVar20._16_16_ = auVar17;
    auVar20._0_16_ = auVar18;
    auVar20 = vpaddq_avx2(auVar20,auVar23);
    auVar18._8_8_ = 0;
    auVar18._0_8_ = lVar3 * 6;
    auVar18 = vpinsrq_avx(auVar18,lVar3 * 7,1);
    auVar22._8_8_ = 0;
    auVar22._0_8_ = lVar3 * 4;
    auVar17 = vpinsrq_avx(auVar22,lVar3 * 5,1);
    auVar21._16_16_ = auVar18;
    auVar21._0_16_ = auVar17;
    auVar21 = vpaddq_avx2(auVar21,auVar23);
    auVar29._8_8_ = lVar1;
    auVar29._0_8_ = lVar1;
    auVar29._16_8_ = lVar1;
    auVar29._24_8_ = lVar1;
    auVar30._4_4_ = iVar13;
    auVar30._0_4_ = iVar13;
    auVar30._8_4_ = iVar13;
    auVar30._12_4_ = iVar13;
    auVar30._16_4_ = iVar13;
    auVar30._20_4_ = iVar13;
    auVar30._24_4_ = iVar13;
    auVar30._28_4_ = iVar13;
    do {
      auVar24 = vpermd_avx2(auVar12,auVar21);
      auVar23 = vpermd_avx2(auVar12,auVar20);
      vperm2i128_avx2(auVar23,auVar24,0x20);
      auVar23 = vpsrld_avx2(auVar19,1);
      auVar24 = vcvtdq2ps_avx(auVar23);
      auVar27._0_4_ = auVar24._0_4_ * fVar11;
      auVar27._4_4_ = auVar24._4_4_ * fVar10;
      auVar27._8_4_ = auVar24._8_4_ * fVar9;
      auVar27._12_4_ = auVar24._12_4_ * fVar8;
      auVar27._16_4_ = auVar24._16_4_ * fVar7;
      auVar27._20_4_ = auVar24._20_4_ * fVar6;
      auVar27._24_4_ = auVar24._24_4_ * fVar5;
      auVar27._28_4_ = auVar24._28_4_ * fVar2;
      auVar24 = vpcmpeqb_avx2(auVar24,auVar24);
      auVar25 = vgatherdps(auVar26._0_32_,auVar24);
      auVar24 = vpcmpeqb_avx2((undefined1  [32])0x0,(undefined1  [32])0x0);
      auVar24 = vgatherdps(auVar23,auVar24);
      auVar24 = vsubps_avx(auVar24,auVar25);
      auVar18 = vfmadd231ps_fma(auVar25,auVar24,auVar27);
      auVar26 = ZEXT1664(auVar18);
      auVar24 = vmovntps_avx(ZEXT1632(auVar18));
      *param_1 = auVar24;
      param_1 = param_1 + 1;
      auVar19 = vpaddd_avx2(auVar19,auVar30);
      auVar20 = vpaddq_avx2(auVar20,auVar29);
      auVar21 = vpaddq_avx2(auVar21,auVar29);
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    *(longlong *)param_4 = auVar20._0_8_;
  }
  for (param_2 = param_2 & 7; param_2 != 0; param_2 = param_2 - 1) {
    fVar2 = *(float *)(param_3 + (ulonglong)param_4[1] * 4);
    auVar18 = vfmadd231ss_fma(ZEXT416((uint)fVar2),
                              ZEXT416((uint)((*(float *)(param_3 + (ulonglong)(param_4[1] + 1) * 4)
                                             - fVar2) * (float)(*param_4 >> 1))),auVar28);
    *(int *)*param_1 = auVar18._0_4_;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    param_1 = (undefined1 (*) [32])(*param_1 + 4);
  }
  return;
}




/* FUN_180913260 @ 0x180913260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180913260(undefined1 (*param_1) [32],uint param_2,longlong param_3,uint *param_4,
                  longlong *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  int iVar15;
  float fVar16;
  uint uVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 local_108 [12];
  int iStack_fc;
  int iStack_f4;
  int iStack_ec;
  int iStack_e4;
  undefined1 local_c8 [176];
  
  fVar16 = DAT_180b267a8;
  puVar19 = local_c8;
  fVar1 = _UNK_180a62f9c;
  fVar2 = _UNK_180a62f98;
  fVar3 = _UNK_180a62f94;
  fVar4 = _UNK_180a62f90;
  fVar5 = _UNK_180a62f8c;
  fVar6 = _UNK_180a62f88;
  fVar7 = _UNK_180a62f84;
  fVar10 = _DAT_180a62f80;
  while ((_DAT_180a62f80 = fVar10, _UNK_180a62f84 = fVar7, _UNK_180a62f88 = fVar6,
         _UNK_180a62f8c = fVar5, _UNK_180a62f90 = fVar4, _UNK_180a62f94 = fVar3,
         _UNK_180a62f98 = fVar2, _UNK_180a62f9c = fVar1, ((ulonglong)param_1 & 0x1f) != 0 &&
         (param_2 != 0))) {
    param_2 = param_2 - 1;
    uVar17 = param_4[1] * 4;
    fVar10 = (float)(*param_4 >> 1) * fVar16;
    fVar1 = *(float *)(param_3 + (ulonglong)uVar17 * 4);
    fVar2 = *(float *)(param_3 + (ulonglong)(uVar17 + 1) * 4);
    fVar3 = *(float *)(param_3 + (ulonglong)(uVar17 + 2) * 4);
    fVar4 = *(float *)(param_3 + (ulonglong)(uVar17 + 3) * 4);
    fVar5 = *(float *)(param_3 + (ulonglong)(uVar17 + 5) * 4);
    fVar6 = *(float *)(param_3 + (ulonglong)(uVar17 + 6) * 4);
    fVar7 = *(float *)(param_3 + (ulonglong)(uVar17 + 7) * 4);
    auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar1),ZEXT416((uint)fVar10),
                              ZEXT416((uint)(*(float *)(param_3 + (ulonglong)(uVar17 + 4) * 4) -
                                            fVar1)));
    *(int *)*param_1 = auVar21._0_4_;
    auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar2),ZEXT416((uint)fVar10),
                              ZEXT416((uint)(fVar5 - fVar2)));
    *(int *)(*param_1 + 4) = auVar21._0_4_;
    auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar3),ZEXT416((uint)fVar10),
                              ZEXT416((uint)(fVar6 - fVar3)));
    *(int *)(*param_1 + 8) = auVar21._0_4_;
    auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar4),ZEXT416((uint)fVar10),
                              ZEXT416((uint)(fVar7 - fVar4)));
    *(int *)(*param_1 + 0xc) = auVar21._0_4_;
    param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar1 = _UNK_180a62f9c;
    fVar2 = _UNK_180a62f98;
    fVar3 = _UNK_180a62f94;
    fVar4 = _UNK_180a62f90;
    fVar5 = _UNK_180a62f8c;
    fVar6 = _UNK_180a62f88;
    fVar7 = _UNK_180a62f84;
    fVar10 = _DAT_180a62f80;
  }
  iVar18 = (int)param_2 >> 2;
  if (iVar18 != 0) {
    lVar9 = *param_5;
    uVar17 = *param_4;
    auVar24._4_4_ = uVar17;
    auVar24._0_4_ = uVar17;
    auVar24._8_4_ = uVar17;
    auVar24._12_4_ = uVar17;
    auVar24._16_4_ = uVar17;
    auVar24._20_4_ = uVar17;
    auVar24._24_4_ = uVar17;
    auVar24._28_4_ = uVar17;
    lVar8 = *(longlong *)param_4;
    auVar23._8_8_ = lVar8;
    auVar23._0_8_ = lVar8;
    auVar23._16_8_ = lVar8;
    auVar23._24_8_ = lVar8;
    lVar8 = lVar9 * 4;
    uVar17 = (uint)lVar9;
    auVar21 = vpinsrd_avx(ZEXT416(uVar17),uVar17,1);
    auVar21 = vpinsrd_avx(auVar21,uVar17,2);
    auVar21 = vpinsrd_avx(auVar21,uVar17,3);
    auVar24 = vpaddd_avx2(ZEXT1632(auVar21) << 0x80,auVar24);
    iVar15 = uVar17 * 2;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = lVar9 * 2;
    auVar21 = vpinsrq_avx(auVar21,lVar9 * 3,1);
    auVar11 = vpinsrq_avx((undefined1  [16])0x0,lVar9,1);
    auVar22._16_16_ = auVar21;
    auVar22._0_16_ = auVar11;
    auVar22 = vpaddq_avx2(auVar22,auVar23);
    auVar28._8_8_ = lVar8;
    auVar28._0_8_ = lVar8;
    auVar28._16_8_ = lVar8;
    auVar28._24_8_ = lVar8;
    auVar27._4_4_ = iVar15;
    auVar27._0_4_ = iVar15;
    auVar27._8_4_ = iVar15;
    auVar27._12_4_ = iVar15;
    auVar27._16_4_ = iVar15;
    auVar27._20_4_ = iVar15;
    auVar27._24_4_ = iVar15;
    auVar27._28_4_ = iVar15;
    puVar19 = local_108;
    do {
      iStack_fc = auVar22._4_4_;
      auVar23 = vpsrld_avx2(auVar24,1);
      auVar23 = vcvtdq2ps_avx(auVar23);
      auVar25._0_4_ = auVar23._0_4_ * fVar10;
      auVar25._4_4_ = auVar23._4_4_ * fVar7;
      auVar25._8_4_ = auVar23._8_4_ * fVar6;
      auVar25._12_4_ = auVar23._12_4_ * fVar5;
      auVar25._16_4_ = auVar23._16_4_ * fVar4;
      auVar25._20_4_ = auVar23._20_4_ * fVar3;
      auVar25._24_4_ = auVar23._24_4_ * fVar2;
      auVar25._28_4_ = auVar23._28_4_ * fVar1;
      auVar13 = vpaddd_avx2(auVar24,auVar27);
      auVar24 = vpsrld_avx2(auVar13,1);
      auVar24 = vcvtdq2ps_avx(auVar24);
      auVar26._0_4_ = auVar24._0_4_ * fVar10;
      auVar26._4_4_ = auVar24._4_4_ * fVar7;
      auVar26._8_4_ = auVar24._8_4_ * fVar6;
      auVar26._12_4_ = auVar24._12_4_ * fVar5;
      auVar26._16_4_ = auVar24._16_4_ * fVar4;
      auVar26._20_4_ = auVar24._20_4_ * fVar3;
      auVar26._24_4_ = auVar24._24_4_ * fVar2;
      auVar26._28_4_ = auVar24._28_4_ * fVar1;
      auVar23 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_fc << 2) * 4);
      iStack_f4 = auVar22._12_4_;
      auVar24 = vpaddd_avx2(auVar13,auVar27);
      auVar14 = vpaddq_avx2(auVar28,auVar22);
      auVar13 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_f4 << 2) * 4);
      iStack_ec = auVar22._20_4_;
      auVar12 = vperm2f128_avx(auVar23,auVar13,0x20);
      auVar23 = vperm2f128_avx(auVar23,auVar13,0x31);
      auVar13 = vsubps_avx(auVar23,auVar12);
      auVar23 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_ec << 2) * 4);
      iStack_e4 = auVar22._28_4_;
      auVar21 = vfmadd231ps_fma(auVar12,auVar13,auVar25);
      auVar13 = vperm2f128_avx(auVar23,*(undefined1 (*) [32])
                                        (param_3 + (ulonglong)(uint)(iStack_e4 << 2) * 4),0x20);
      auVar22 = vperm2f128_avx(auVar23,*(undefined1 (*) [32])
                                        (param_3 + (ulonglong)(uint)(iStack_e4 << 2) * 4),0x31);
      auVar22 = vsubps_avx(auVar22,auVar13);
      auVar11 = vfmadd231ps_fma(auVar13,auVar22,auVar26);
      param_1[1] = ZEXT1632(auVar11);
      *param_1 = ZEXT1632(auVar21);
      param_1 = param_1 + 2;
      iVar18 = iVar18 + -1;
      auVar22 = auVar14;
    } while (iVar18 != 0);
    *(longlong *)param_4 = auVar14._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    puVar20 = (undefined4 *)(*param_1 + 8);
    do {
      uVar17 = param_4[1] * 4;
      fVar10 = (float)(*param_4 >> 1) * fVar16;
      fVar1 = *(float *)(param_3 + (ulonglong)uVar17 * 4);
      fVar2 = *(float *)(param_3 + (ulonglong)(uVar17 + 1) * 4);
      fVar3 = *(float *)(param_3 + (ulonglong)(uVar17 + 2) * 4);
      fVar4 = *(float *)(param_3 + (ulonglong)(uVar17 + 3) * 4);
      fVar5 = *(float *)(param_3 + (ulonglong)(uVar17 + 5) * 4);
      fVar6 = *(float *)(param_3 + (ulonglong)(uVar17 + 6) * 4);
      fVar7 = *(float *)(param_3 + (ulonglong)(uVar17 + 7) * 4);
      auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar1),ZEXT416((uint)fVar10),
                                ZEXT416((uint)(*(float *)(param_3 + (ulonglong)(uVar17 + 4) * 4) -
                                              fVar1)));
      puVar20[-2] = auVar21._0_4_;
      auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar2),ZEXT416((uint)fVar10),
                                ZEXT416((uint)(fVar5 - fVar2)));
      puVar20[-1] = auVar21._0_4_;
      auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar3),ZEXT416((uint)fVar10),
                                ZEXT416((uint)(fVar6 - fVar3)));
      *puVar20 = auVar21._0_4_;
      auVar21 = vfmadd231ss_fma(ZEXT416((uint)fVar4),ZEXT416((uint)fVar10),
                                ZEXT416((uint)(fVar7 - fVar4)));
      puVar20[1] = auVar21._0_4_;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
      puVar20 = puVar20 + 4;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar19 + -8) = 0x1809135be;
  return;
}




/* FUN_180913610 @ 0x180913610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180913610(undefined1 (*param_1) [32],uint param_2,longlong param_3,uint *param_4,
                  longlong *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  float fVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 local_e8 [12];
  int iStack_dc;
  int iStack_d4;
  int iStack_cc;
  int iStack_c4;
  undefined1 local_a8 [144];
  
  fVar12 = DAT_180b267a8;
  puVar14 = local_a8;
  auVar10 = _DAT_180a62f80;
  auVar11 = _DAT_180a62f00;
  while ((_DAT_180a62f00 = auVar11, _DAT_180a62f80 = auVar10, ((ulonglong)param_1 & 0x1f) != 0 &&
         (param_2 != 0))) {
    param_2 = param_2 - 1;
    uVar9 = param_4[1] * 2;
    fVar1 = *(float *)(param_3 + (ulonglong)uVar9 * 4);
    fVar2 = *(float *)(param_3 + (ulonglong)(uVar9 + 1) * 4);
    fVar3 = *(float *)(param_3 + (ulonglong)(uVar9 + 3) * 4);
    auVar20 = ZEXT416((uint)((float)(*param_4 >> 1) * fVar12));
    auVar15 = vfmadd231ss_fma(ZEXT416((uint)fVar1),auVar20,
                              ZEXT416((uint)(*(float *)(param_3 + (ulonglong)(uVar9 + 2) * 4) -
                                            fVar1)));
    *(int *)*param_1 = auVar15._0_4_;
    auVar15 = vfmadd231ss_fma(ZEXT416((uint)fVar2),auVar20,ZEXT416((uint)(fVar3 - fVar2)));
    *(int *)(*param_1 + 4) = auVar15._0_4_;
    param_1 = (undefined1 (*) [32])(*param_1 + 8);
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    auVar10 = _DAT_180a62f80;
    auVar11 = _DAT_180a62f00;
  }
  iVar13 = (int)param_2 >> 2;
  if (iVar13 != 0) {
    lVar5 = *param_5;
    lVar4 = *(longlong *)param_4;
    auVar19._8_8_ = lVar4;
    auVar19._0_8_ = lVar4;
    auVar19._16_8_ = lVar4;
    auVar19._24_8_ = lVar4;
    lVar4 = lVar5 * 4;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = lVar5 * 2;
    auVar15 = vpinsrq_avx(auVar15,lVar5 * 3,1);
    auVar20 = vpinsrq_avx((undefined1  [16])0x0,lVar5,1);
    auVar16._16_16_ = auVar15;
    auVar16._0_16_ = auVar20;
    auVar16 = vpaddq_avx2(auVar16,auVar19);
    auVar21._8_8_ = lVar4;
    auVar21._0_8_ = lVar4;
    auVar21._16_8_ = lVar4;
    auVar21._24_8_ = lVar4;
    puVar14 = local_e8;
    do {
      iStack_dc = auVar16._4_4_;
      auVar8 = vpermd_avx2(auVar11,auVar16);
      auVar6 = vpaddq_avx2(auVar21,auVar16);
      auVar19 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_dc * 2) * 4);
      iStack_d4 = auVar16._12_4_;
      auVar7 = vpunpcklqdq_avx2(auVar19,*(undefined1 (*) [32])
                                         (param_3 + (ulonglong)(uint)(iStack_d4 * 2) * 4));
      auVar18 = vpunpckhqdq_avx2(auVar19,*(undefined1 (*) [32])
                                          (param_3 + (ulonglong)(uint)(iStack_d4 * 2) * 4));
      iStack_cc = auVar16._20_4_;
      auVar19 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_cc * 2) * 4);
      iStack_c4 = auVar16._28_4_;
      auVar17 = vpunpcklqdq_avx2(auVar19,*(undefined1 (*) [32])
                                          (param_3 + (ulonglong)(uint)(iStack_c4 * 2) * 4));
      auVar16 = vpunpckhqdq_avx2(auVar19,*(undefined1 (*) [32])
                                          (param_3 + (ulonglong)(uint)(iStack_c4 * 2) * 4));
      auVar7 = vperm2f128_avx(auVar7,auVar17,0x20);
      auVar17 = vpsrld_avx2(auVar8,1);
      auVar16 = vperm2f128_avx(auVar18,auVar16,0x20);
      auVar19 = vsubps_avx(auVar16,auVar7);
      auVar16 = vcvtdq2ps_avx(auVar17);
      auVar18._0_4_ = auVar16._0_4_ * auVar19._0_4_;
      auVar18._4_4_ = auVar16._4_4_ * auVar19._4_4_;
      auVar18._8_4_ = auVar16._8_4_ * auVar19._8_4_;
      auVar18._12_4_ = auVar16._12_4_ * auVar19._12_4_;
      auVar18._16_4_ = auVar16._16_4_ * auVar19._16_4_;
      auVar18._20_4_ = auVar16._20_4_ * auVar19._20_4_;
      auVar18._24_4_ = auVar16._24_4_ * auVar19._24_4_;
      auVar18._28_4_ = auVar16._28_4_ * auVar19._28_4_;
      auVar15 = vfmadd231ps_fma(auVar7,auVar18,auVar10);
      *param_1 = ZEXT1632(auVar15);
      param_1 = param_1 + 1;
      iVar13 = iVar13 + -1;
      auVar16 = auVar6;
    } while (iVar13 != 0);
    *(longlong *)param_4 = auVar6._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar9 = param_4[1] * 2;
    fVar1 = *(float *)(param_3 + (ulonglong)uVar9 * 4);
    fVar2 = *(float *)(param_3 + (ulonglong)(uVar9 + 1) * 4);
    fVar3 = *(float *)(param_3 + (ulonglong)(uVar9 + 3) * 4);
    auVar20 = ZEXT416((uint)((float)(*param_4 >> 1) * fVar12));
    auVar15 = vfmadd231ss_fma(ZEXT416((uint)fVar1),auVar20,
                              ZEXT416((uint)(*(float *)(param_3 + (ulonglong)(uVar9 + 2) * 4) -
                                            fVar1)));
    *(int *)*param_1 = auVar15._0_4_;
    auVar15 = vfmadd231ss_fma(ZEXT416((uint)fVar2),auVar20,ZEXT416((uint)(fVar3 - fVar2)));
    *(int *)(*param_1 + 4) = auVar15._0_4_;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    param_1 = (undefined1 (*) [32])(*param_1 + 8);
  }
  *(undefined8 *)(puVar14 + -8) = 0x18091385c;
  return;
}




/* FUN_1809138a0 @ 0x1809138a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809138a0(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  longlong lVar7;
  float fVar8;
  undefined1 auVar9 [32];
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined1 auVar22 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  float fVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar42 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar53;
  float fVar54;
  undefined1 auVar51 [16];
  float fVar55;
  undefined1 auVar52 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [32];
  undefined1 auVar63 [16];
  undefined1 local_128 [12];
  int iStack_11c;
  int iStack_114;
  int iStack_10c;
  int iStack_104;
  undefined1 local_e8 [208];
  
  fVar19 = DAT_180b2682c;
  fVar18 = DAT_180b267a8;
  puVar21 = local_e8;
  auVar63 = ZEXT416((uint)DAT_180b2682c);
  fVar8 = _UNK_180a62f9c;
  fVar11 = _UNK_180a62f98;
  fVar12 = _UNK_180a62f94;
  fVar13 = _UNK_180a62f90;
  fVar14 = _UNK_180a62f8c;
  fVar15 = _UNK_180a62f88;
  fVar16 = _UNK_180a62f84;
  fVar17 = _DAT_180a62f80;
  for (; (_DAT_180a62f80 = fVar17, _UNK_180a62f84 = fVar16, _UNK_180a62f88 = fVar15,
         _UNK_180a62f8c = fVar14, _UNK_180a62f90 = fVar13, _UNK_180a62f94 = fVar12,
         _UNK_180a62f98 = fVar11, _UNK_180a62f9c = fVar8, ((ulonglong)param_1 & 0x1f) != 0 &&
         (param_2 != 0)); param_2 = param_2 - 1) {
    fVar8 = (float)(*param_4 >> 1) * fVar18;
    uVar10 = param_4[1] * 6;
    sVar2 = *(short *)(param_3 + (ulonglong)(uVar10 + 1) * 2);
    sVar3 = *(short *)(param_3 + (ulonglong)(uVar10 + 2) * 2);
    sVar4 = *(short *)(param_3 + (ulonglong)(uVar10 + 3) * 2);
    sVar5 = *(short *)(param_3 + (ulonglong)(uVar10 + 4) * 2);
    sVar6 = *(short *)(param_3 + (ulonglong)(uVar10 + 5) * 2);
    auVar35 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)uVar10 * 2) * fVar19));
    auVar32._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 7) * 2);
    auVar32._4_8_ = SUB128(ZEXT812(0),4);
    auVar32._12_4_ = 0;
    auVar37._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 8) * 2);
    auVar37._4_8_ = SUB128(ZEXT812(0),4);
    auVar37._12_4_ = 0;
    auVar33._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 9) * 2);
    auVar33._4_8_ = SUB128(ZEXT812(0),4);
    auVar33._12_4_ = 0;
    auVar51._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 10) * 2);
    auVar51._4_8_ = SUB128(ZEXT812(0),4);
    auVar51._12_4_ = 0;
    auVar60._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 0xb) * 2);
    auVar60._4_8_ = SUB128(ZEXT812(0),4);
    auVar60._12_4_ = 0;
    auVar22 = vfmsub231ss_fma(auVar35,ZEXT416((uint)(float)(int)*(short *)(param_3 +
                                                                          (ulonglong)(uVar10 + 6) *
                                                                          2)),auVar63);
    auVar22 = vfmadd231ss_fma(auVar35,ZEXT416((uint)fVar8),auVar22);
    *param_1 = auVar22._0_4_;
    auVar36 = ZEXT416((uint)((float)(int)sVar2 * fVar19));
    auVar38 = ZEXT416((uint)((float)(int)sVar3 * fVar19));
    auVar35 = vfmsub231ss_fma(auVar38,auVar37,auVar63);
    auVar22 = vfmsub231ss_fma(auVar36,auVar32,auVar63);
    auVar22 = vfmadd231ss_fma(auVar36,ZEXT416((uint)fVar8),auVar22);
    param_1[1] = auVar22._0_4_;
    auVar32 = ZEXT416((uint)fVar8);
    auVar22 = vfmadd231ss_fma(auVar38,auVar32,auVar35);
    auVar35 = ZEXT416((uint)((float)(int)sVar4 * fVar19));
    param_1[2] = auVar22._0_4_;
    auVar22 = vfmsub231ss_fma(auVar35,auVar33,auVar63);
    auVar22 = vfmadd231ss_fma(auVar35,auVar32,auVar22);
    param_1[3] = auVar22._0_4_;
    auVar35 = ZEXT416((uint)((float)(int)sVar5 * fVar19));
    auVar22 = vfmsub231ss_fma(auVar35,auVar51,auVar63);
    auVar22 = vfmadd231ss_fma(auVar35,auVar32,auVar22);
    param_1[4] = auVar22._0_4_;
    auVar35 = ZEXT416((uint)((float)(int)sVar6 * fVar19));
    auVar22 = vfmsub231ss_fma(auVar35,auVar60,auVar63);
    auVar22 = vfmadd231ss_fma(auVar35,auVar32,auVar22);
    param_1[5] = auVar22._0_4_;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    param_1 = param_1 + 6;
    fVar8 = _UNK_180a62f9c;
    fVar11 = _UNK_180a62f98;
    fVar12 = _UNK_180a62f94;
    fVar13 = _UNK_180a62f90;
    fVar14 = _UNK_180a62f8c;
    fVar15 = _UNK_180a62f88;
    fVar16 = _UNK_180a62f84;
    fVar17 = _DAT_180a62f80;
  }
  iVar20 = (int)param_2 >> 2;
  if (iVar20 != 0) {
    lVar7 = *param_5;
    lVar1 = *(longlong *)param_4;
    auVar34._8_8_ = lVar1;
    auVar34._0_8_ = lVar1;
    auVar34._16_8_ = lVar1;
    auVar34._24_8_ = lVar1;
    lVar1 = lVar7 * 4;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = lVar7 * 2;
    auVar22 = vpinsrq_avx(auVar22,lVar7 * 3,1);
    auVar35 = vpinsrq_avx((undefined1  [16])0x0,lVar7,1);
    auVar23._16_16_ = auVar22;
    auVar23._0_16_ = auVar35;
    auVar23 = vpaddq_avx2(auVar23,auVar34);
    auVar62._8_8_ = lVar1;
    auVar62._0_8_ = lVar1;
    auVar62._16_8_ = lVar1;
    auVar62._24_8_ = lVar1;
    puVar21 = local_128;
    do {
      iStack_11c = auVar23._4_4_;
      iStack_114 = auVar23._12_4_;
      iStack_10c = auVar23._20_4_;
      auVar22 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iStack_114 * 6) * 2);
      auVar35 = *(undefined1 (*) [16])(param_3 + 0xc + (ulonglong)(uint)(iStack_114 * 6) * 2);
      iStack_104 = auVar23._28_4_;
      auVar32 = vpslldq_avx(auVar22,0xc);
      auVar32 = vpblendd_avx2(*(undefined1 (*) [16])
                               (param_3 + (ulonglong)(uint)(iStack_11c * 6) * 2),auVar32,8);
      auVar34 = vpmovsxwd_avx2(auVar32);
      auVar32 = *(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iStack_10c * 6) * 2);
      auVar37 = *(undefined1 (*) [16])(param_3 + 0xc + (ulonglong)(uint)(iStack_10c * 6) * 2);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar33 = vpslldq_avx(auVar32,8);
      auVar22 = vpsrldq_avx(auVar22,4);
      auVar22 = vpblendd_avx2(auVar22,auVar33,0xc);
      auVar40 = vpmovsxwd_avx2(auVar22);
      auVar40 = vcvtdq2ps_avx(auVar40);
      auVar22 = vpsrldq_avx(auVar32,8);
      auVar32 = vpslldq_avx(*(undefined1 (*) [16])(param_3 + (ulonglong)(uint)(iStack_104 * 6) * 2),
                            4);
      auVar22 = vpblendd_avx2(auVar22,auVar32,0xe);
      auVar9 = vpmovsxwd_avx2(auVar22);
      auVar9 = vcvtdq2ps_avx(auVar9);
      auVar24 = vpermd_avx2(_DAT_180a62e80,auVar23);
      auVar24 = vpsrld_avx2(auVar24,1);
      auVar24 = vcvtdq2ps_avx(auVar24);
      auVar39._0_4_ = auVar24._0_4_ * fVar17;
      auVar39._4_4_ = auVar24._4_4_ * fVar16;
      auVar39._8_4_ = auVar24._8_4_ * fVar15;
      auVar39._12_4_ = auVar24._12_4_ * fVar14;
      auVar39._16_4_ = auVar24._16_4_ * fVar13;
      auVar39._20_4_ = auVar24._20_4_ * fVar12;
      auVar39._24_4_ = auVar24._24_4_ * fVar11;
      auVar39._28_4_ = auVar24._28_4_ * fVar8;
      auVar22 = vpslldq_avx(auVar35,0xc);
      auVar22 = vpblendd_avx2(*(undefined1 (*) [16])
                               (param_3 + 0xc + (ulonglong)(uint)(iStack_11c * 6) * 2),auVar22,8);
      auVar24 = vpmovsxwd_avx2(auVar22);
      auVar24 = vcvtdq2ps_avx(auVar24);
      auVar24 = vsubps_avx(auVar24,auVar34);
      auVar22 = vfmadd231ps_fma(auVar34,auVar24,auVar39);
      fVar50 = auVar22._0_4_ * _DAT_180a62fa0;
      fVar53 = auVar22._4_4_ * _UNK_180a62fa4;
      fVar54 = auVar22._8_4_ * _UNK_180a62fa8;
      fVar55 = auVar22._12_4_ * _UNK_180a62fac;
      fVar56 = _UNK_180a62fb0 * 0.0;
      fVar57 = _UNK_180a62fb4 * 0.0;
      fVar58 = _UNK_180a62fb8 * 0.0;
      fVar59 = _UNK_180a62fbc * 0.0;
      auVar34 = vpermd_avx2(_DAT_180a62ec0,auVar23);
      auVar34 = vpsrld_avx2(auVar34,1);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar24._0_4_ = auVar34._0_4_ * fVar17;
      auVar24._4_4_ = auVar34._4_4_ * fVar16;
      auVar24._8_4_ = auVar34._8_4_ * fVar15;
      auVar24._12_4_ = auVar34._12_4_ * fVar14;
      auVar24._16_4_ = auVar34._16_4_ * fVar13;
      auVar24._20_4_ = auVar34._20_4_ * fVar12;
      auVar24._24_4_ = auVar34._24_4_ * fVar11;
      auVar24._28_4_ = auVar34._28_4_ * fVar8;
      auVar22 = vpsrldq_avx(auVar35,4);
      auVar35 = vpslldq_avx(auVar37,8);
      auVar22 = vpblendd_avx2(auVar22,auVar35,0xc);
      auVar34 = vpmovsxwd_avx2(auVar22);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar34 = vsubps_avx(auVar34,auVar40);
      auVar22 = vfmadd231ps_fma(auVar40,auVar34,auVar24);
      fVar41 = auVar22._0_4_ * _DAT_180a62fa0;
      fVar43 = auVar22._4_4_ * _UNK_180a62fa4;
      fVar44 = auVar22._8_4_ * _UNK_180a62fa8;
      fVar45 = auVar22._12_4_ * _UNK_180a62fac;
      fVar46 = _UNK_180a62fb0 * 0.0;
      fVar47 = _UNK_180a62fb4 * 0.0;
      fVar48 = _UNK_180a62fb8 * 0.0;
      fVar49 = _UNK_180a62fbc * 0.0;
      auVar34 = vpermd_avx2(_DAT_180a62f20,auVar23);
      auVar34 = vpsrld_avx2(auVar34,1);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar40._0_4_ = auVar34._0_4_ * fVar17;
      auVar40._4_4_ = auVar34._4_4_ * fVar16;
      auVar40._8_4_ = auVar34._8_4_ * fVar15;
      auVar40._12_4_ = auVar34._12_4_ * fVar14;
      auVar40._16_4_ = auVar34._16_4_ * fVar13;
      auVar40._20_4_ = auVar34._20_4_ * fVar12;
      auVar40._24_4_ = auVar34._24_4_ * fVar11;
      auVar40._28_4_ = auVar34._28_4_ * fVar8;
      auVar35 = vpslldq_avx(*(undefined1 (*) [16])
                             (param_3 + 0xc + (ulonglong)(uint)(iStack_104 * 6) * 2),4);
      auVar22 = vpsrldq_avx(auVar37,8);
      auVar22 = vpblendd_avx2(auVar22,auVar35,0xe);
      auVar34 = vpmovsxwd_avx2(auVar22);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar34 = vsubps_avx(auVar34,auVar9);
      auVar22 = vfmadd231ps_fma(auVar9,auVar34,auVar40);
      fVar25 = auVar22._4_4_ * _UNK_180a62fa4;
      fVar26 = auVar22._8_4_ * _UNK_180a62fa8;
      fVar27 = auVar22._12_4_ * _UNK_180a62fac;
      fVar28 = _UNK_180a62fb0 * 0.0;
      fVar29 = _UNK_180a62fb4 * 0.0;
      fVar30 = _UNK_180a62fb8 * 0.0;
      fVar31 = _UNK_180a62fbc * 0.0;
      param_1[0x10] = auVar22._0_4_ * _DAT_180a62fa0;
      param_1[0x11] = fVar25;
      param_1[0x12] = fVar26;
      param_1[0x13] = fVar27;
      param_1[0x14] = fVar28;
      param_1[0x15] = fVar29;
      param_1[0x16] = fVar30;
      param_1[0x17] = fVar31;
      *param_1 = fVar50;
      param_1[1] = fVar53;
      param_1[2] = fVar54;
      param_1[3] = fVar55;
      param_1[4] = fVar56;
      param_1[5] = fVar57;
      param_1[6] = fVar58;
      param_1[7] = fVar59;
      param_1[8] = fVar41;
      param_1[9] = fVar43;
      param_1[10] = fVar44;
      param_1[0xb] = fVar45;
      param_1[0xc] = fVar46;
      param_1[0xd] = fVar47;
      param_1[0xe] = fVar48;
      param_1[0xf] = fVar49;
      param_1 = param_1 + 0x18;
      auVar23 = vpaddq_avx2(auVar62,auVar23);
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
    *(longlong *)param_4 = auVar23._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    param_1 = param_1 + 2;
    do {
      fVar8 = (float)(*param_4 >> 1) * fVar18;
      uVar10 = param_4[1] * 6;
      sVar2 = *(short *)(param_3 + (ulonglong)(uVar10 + 1) * 2);
      sVar3 = *(short *)(param_3 + (ulonglong)(uVar10 + 2) * 2);
      sVar4 = *(short *)(param_3 + (ulonglong)(uVar10 + 3) * 2);
      sVar5 = *(short *)(param_3 + (ulonglong)(uVar10 + 4) * 2);
      sVar6 = *(short *)(param_3 + (ulonglong)(uVar10 + 5) * 2);
      auVar35 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)uVar10 * 2) * fVar19));
      auVar36._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 7) * 2);
      auVar36._4_8_ = SUB128(ZEXT812(0),4);
      auVar36._12_4_ = 0;
      auVar38._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 8) * 2);
      auVar38._4_8_ = SUB128(ZEXT812(0),4);
      auVar38._12_4_ = 0;
      auVar42._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 9) * 2);
      auVar42._4_8_ = SUB128(ZEXT812(0),4);
      auVar42._12_4_ = 0;
      auVar52._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 10) * 2);
      auVar52._4_8_ = SUB128(ZEXT812(0),4);
      auVar52._12_4_ = 0;
      auVar61._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar10 + 0xb) * 2);
      auVar61._4_8_ = SUB128(ZEXT812(0),4);
      auVar61._12_4_ = 0;
      auVar22 = vfmsub231ss_fma(auVar35,ZEXT416((uint)(float)(int)*(short *)(param_3 +
                                                                            (ulonglong)(uVar10 + 6)
                                                                            * 2)),auVar63);
      auVar22 = vfmadd231ss_fma(auVar35,ZEXT416((uint)fVar8),auVar22);
      param_1[-2] = auVar22._0_4_;
      auVar32 = ZEXT416((uint)((float)(int)sVar2 * fVar19));
      auVar37 = ZEXT416((uint)((float)(int)sVar3 * fVar19));
      auVar35 = vfmsub231ss_fma(auVar37,auVar38,auVar63);
      auVar22 = vfmsub231ss_fma(auVar32,auVar36,auVar63);
      auVar22 = vfmadd231ss_fma(auVar32,ZEXT416((uint)fVar8),auVar22);
      param_1[-1] = auVar22._0_4_;
      auVar32 = ZEXT416((uint)fVar8);
      auVar22 = vfmadd231ss_fma(auVar37,auVar32,auVar35);
      auVar35 = ZEXT416((uint)((float)(int)sVar4 * fVar19));
      *param_1 = auVar22._0_4_;
      auVar22 = vfmsub231ss_fma(auVar35,auVar42,auVar63);
      auVar22 = vfmadd231ss_fma(auVar35,auVar32,auVar22);
      param_1[1] = auVar22._0_4_;
      auVar35 = ZEXT416((uint)((float)(int)sVar5 * fVar19));
      auVar22 = vfmsub231ss_fma(auVar35,auVar52,auVar63);
      auVar22 = vfmadd231ss_fma(auVar35,auVar32,auVar22);
      param_1[2] = auVar22._0_4_;
      auVar35 = ZEXT416((uint)((float)(int)sVar6 * fVar19));
      auVar22 = vfmsub231ss_fma(auVar35,auVar61,auVar63);
      auVar22 = vfmadd231ss_fma(auVar35,auVar32,auVar22);
      param_1[3] = auVar22._0_4_;
      param_1 = param_1 + 6;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar21 + -8) = 0x180913eaf;
  return;
}




/* FUN_180913f20 @ 0x180913f20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180913f20(float *param_1,uint param_2,longlong param_3,longlong *param_4,longlong *param_5)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 *puVar25;
  int iVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 local_148 [12];
  int iStack_13c;
  int iStack_134;
  int iStack_12c;
  int iStack_124;
  undefined1 local_108 [240];
  
  fVar24 = _UNK_180a62fbc;
  fVar23 = _UNK_180a62fb8;
  fVar22 = _UNK_180a62fb4;
  fVar21 = _UNK_180a62fb0;
  fVar20 = _UNK_180a62fac;
  fVar19 = _UNK_180a62fa8;
  fVar18 = _UNK_180a62fa4;
  fVar17 = _DAT_180a62fa0;
  fVar16 = _UNK_180a62f9c;
  fVar15 = _UNK_180a62f98;
  fVar14 = _UNK_180a62f94;
  fVar13 = _UNK_180a62f90;
  fVar12 = _UNK_180a62f8c;
  fVar11 = _UNK_180a62f88;
  fVar10 = _UNK_180a62f84;
  fVar9 = _DAT_180a62f80;
  puVar25 = local_108;
  iVar26 = (int)param_2 >> 2;
  if (iVar26 != 0) {
    lVar3 = *param_5;
    lVar2 = *param_4;
    auVar34._8_8_ = lVar2;
    auVar34._0_8_ = lVar2;
    auVar34._16_8_ = lVar2;
    auVar34._24_8_ = lVar2;
    auVar5 = vpinsrq_avx((undefined1  [16])0x0,lVar3,1);
    lVar2 = lVar3 * 4;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = lVar3 * 2;
    auVar27 = vpinsrq_avx(auVar27,lVar3 * 3,1);
    auVar28._16_16_ = auVar27;
    auVar28._0_16_ = auVar5;
    auVar28 = vpaddq_avx2(auVar28,auVar34);
    puVar25 = local_148;
    do {
      iStack_13c = auVar28._4_4_;
      auVar29 = vpermd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar28);
      auVar34 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_13c << 3) * 2);
      iStack_134 = auVar28._12_4_;
      auVar30 = vpmovsxwd_avx2(auVar34._0_16_);
      auVar32 = vcvtdq2ps_avx(auVar30);
      auVar30 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_134 << 3) * 2);
      iStack_12c = auVar28._20_4_;
      auVar33 = vpmovsxwd_avx2(auVar30._0_16_);
      auVar37 = vcvtdq2ps_avx(auVar33);
      auVar33 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_12c << 3) * 2);
      iStack_124 = auVar28._28_4_;
      auVar36 = vpmovsxwd_avx2(auVar33._0_16_);
      auVar4 = vcvtdq2ps_avx(auVar36);
      auVar36 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_124 << 3) * 2);
      auVar6 = vpmovsxwd_avx2(auVar36._0_16_);
      auVar6 = vcvtdq2ps_avx(auVar6);
      auVar29 = vpsrld_avx2(auVar29,1);
      auVar29 = vcvtdq2ps_avx(auVar29);
      auVar35._0_4_ = auVar29._0_4_ * fVar9;
      auVar35._4_4_ = auVar29._4_4_ * fVar10;
      auVar35._8_4_ = auVar29._8_4_ * fVar11;
      auVar35._12_4_ = auVar29._12_4_ * fVar12;
      auVar35._16_4_ = auVar29._16_4_ * fVar13;
      auVar35._20_4_ = auVar29._20_4_ * fVar14;
      auVar35._24_4_ = auVar29._24_4_ * fVar15;
      auVar35._28_4_ = auVar29._28_4_ * fVar16;
      auVar34 = vpmovsxwd_avx2(auVar34._16_16_);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar29 = vpermd_avx2(_DAT_180a62ea0,auVar28);
      auVar31 = vpsrld_avx2(auVar29,1);
      auVar29 = vsubps_avx(auVar34,auVar32);
      auVar34 = vcvtdq2ps_avx(auVar31);
      auVar5 = vfmadd231ps_fma(auVar32,auVar29,auVar35);
      auVar29._0_4_ = auVar34._0_4_ * fVar9;
      auVar29._4_4_ = auVar34._4_4_ * fVar10;
      auVar29._8_4_ = auVar34._8_4_ * fVar11;
      auVar29._12_4_ = auVar34._12_4_ * fVar12;
      auVar29._16_4_ = auVar34._16_4_ * fVar13;
      auVar29._20_4_ = auVar34._20_4_ * fVar14;
      auVar29._24_4_ = auVar34._24_4_ * fVar15;
      auVar29._28_4_ = auVar34._28_4_ * fVar16;
      auVar34 = vpmovsxwd_avx2(auVar30._16_16_);
      auVar30 = vpermd_avx2(_DAT_180b28c60,auVar28);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar32 = vpsrld_avx2(auVar30,1);
      auVar30 = vsubps_avx(auVar34,auVar37);
      auVar34 = vcvtdq2ps_avx(auVar32);
      auVar27 = vfmadd231ps_fma(auVar37,auVar30,auVar29);
      auVar32._0_4_ = auVar34._0_4_ * fVar9;
      auVar32._4_4_ = auVar34._4_4_ * fVar10;
      auVar32._8_4_ = auVar34._8_4_ * fVar11;
      auVar32._12_4_ = auVar34._12_4_ * fVar12;
      auVar32._16_4_ = auVar34._16_4_ * fVar13;
      auVar32._20_4_ = auVar34._20_4_ * fVar14;
      auVar32._24_4_ = auVar34._24_4_ * fVar15;
      auVar32._28_4_ = auVar34._28_4_ * fVar16;
      auVar34 = vpmovsxwd_avx2(auVar33._16_16_);
      auVar34 = vcvtdq2ps_avx(auVar34);
      auVar30 = vpermd_avx2(_DAT_180a62f40,auVar28);
      auVar33._8_8_ = lVar2;
      auVar33._0_8_ = lVar2;
      auVar33._16_8_ = lVar2;
      auVar33._24_8_ = lVar2;
      auVar28 = vpaddq_avx2(auVar28,auVar33);
      auVar33 = vpsrld_avx2(auVar30,1);
      auVar30 = vsubps_avx(auVar34,auVar4);
      auVar34 = vcvtdq2ps_avx(auVar33);
      auVar7 = vfmadd231ps_fma(auVar4,auVar30,auVar32);
      auVar30 = vpmovsxwd_avx2(auVar36._16_16_);
      auVar36._0_4_ = auVar34._0_4_ * fVar9;
      auVar36._4_4_ = auVar34._4_4_ * fVar10;
      auVar36._8_4_ = auVar34._8_4_ * fVar11;
      auVar36._12_4_ = auVar34._12_4_ * fVar12;
      auVar36._16_4_ = auVar34._16_4_ * fVar13;
      auVar36._20_4_ = auVar34._20_4_ * fVar14;
      auVar36._24_4_ = auVar34._24_4_ * fVar15;
      auVar36._28_4_ = auVar34._28_4_ * fVar16;
      auVar34 = vcvtdq2ps_avx(auVar30);
      auVar34 = vsubps_avx(auVar34,auVar6);
      auVar8 = vfmadd231ps_fma(auVar6,auVar34,auVar36);
      param_1[0x18] = auVar8._0_4_ * fVar17;
      param_1[0x19] = auVar8._4_4_ * fVar18;
      param_1[0x1a] = auVar8._8_4_ * fVar19;
      param_1[0x1b] = auVar8._12_4_ * fVar20;
      param_1[0x1c] = fVar21 * 0.0;
      param_1[0x1d] = fVar22 * 0.0;
      param_1[0x1e] = fVar23 * 0.0;
      param_1[0x1f] = fVar24 * 0.0;
      *param_1 = auVar5._0_4_ * fVar17;
      param_1[1] = auVar5._4_4_ * fVar18;
      param_1[2] = auVar5._8_4_ * fVar19;
      param_1[3] = auVar5._12_4_ * fVar20;
      param_1[4] = fVar21 * 0.0;
      param_1[5] = fVar22 * 0.0;
      param_1[6] = fVar23 * 0.0;
      param_1[7] = fVar24 * 0.0;
      param_1[8] = auVar27._0_4_ * fVar17;
      param_1[9] = auVar27._4_4_ * fVar18;
      param_1[10] = auVar27._8_4_ * fVar19;
      param_1[0xb] = auVar27._12_4_ * fVar20;
      param_1[0xc] = fVar21 * 0.0;
      param_1[0xd] = fVar22 * 0.0;
      param_1[0xe] = fVar23 * 0.0;
      param_1[0xf] = fVar24 * 0.0;
      param_1[0x10] = auVar7._0_4_ * fVar17;
      param_1[0x11] = auVar7._4_4_ * fVar18;
      param_1[0x12] = auVar7._8_4_ * fVar19;
      param_1[0x13] = auVar7._12_4_ * fVar20;
      param_1[0x14] = fVar21 * 0.0;
      param_1[0x15] = fVar22 * 0.0;
      param_1[0x16] = fVar23 * 0.0;
      param_1[0x17] = fVar24 * 0.0;
      param_1 = param_1 + 0x20;
      iVar26 = iVar26 + -1;
    } while (iVar26 != 0);
    *param_4 = auVar28._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = (undefined4)*param_4;
    auVar30._4_4_ = uVar1;
    auVar30._0_4_ = uVar1;
    auVar30._8_4_ = uVar1;
    auVar30._12_4_ = uVar1;
    auVar30._16_4_ = uVar1;
    auVar30._20_4_ = uVar1;
    auVar30._24_4_ = uVar1;
    auVar30._28_4_ = uVar1;
    auVar28 = *(undefined1 (*) [32])
               (param_3 + (ulonglong)(uint)(*(int *)((longlong)param_4 + 4) << 3) * 2);
    auVar34 = vpmovsxwd_avx2(auVar28._0_16_);
    auVar34 = vcvtdq2ps_avx(auVar34);
    auVar30 = vpsrld_avx2(auVar30,1);
    auVar30 = vcvtdq2ps_avx(auVar30);
    auVar28 = vpmovsxwd_avx2(auVar28._16_16_);
    auVar37._0_4_ = auVar30._0_4_ * fVar9;
    auVar37._4_4_ = auVar30._4_4_ * fVar10;
    auVar37._8_4_ = auVar30._8_4_ * fVar11;
    auVar37._12_4_ = auVar30._12_4_ * fVar12;
    auVar37._16_4_ = auVar30._16_4_ * fVar13;
    auVar37._20_4_ = auVar30._20_4_ * fVar14;
    auVar37._24_4_ = auVar30._24_4_ * fVar15;
    auVar37._28_4_ = auVar30._28_4_ * fVar16;
    auVar28 = vcvtdq2ps_avx(auVar28);
    auVar28 = vsubps_avx(auVar28,auVar34);
    auVar5 = vfmadd231ps_fma(auVar34,auVar28,auVar37);
    *param_1 = auVar5._0_4_ * fVar17;
    param_1[1] = auVar5._4_4_ * fVar18;
    param_1[2] = auVar5._8_4_ * fVar19;
    param_1[3] = auVar5._12_4_ * fVar20;
    param_1[4] = fVar21 * 0.0;
    param_1[5] = fVar22 * 0.0;
    param_1[6] = fVar23 * 0.0;
    param_1[7] = fVar24 * 0.0;
    *param_4 = *param_4 + *param_5;
    param_1 = param_1 + 8;
  }
  *(undefined8 *)(puVar25 + -8) = 0x1809141ea;
  return;
}




/* FUN_180914250 @ 0x180914250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180914250(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  float fVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  
  fVar22 = DAT_180b2682c;
  auVar39 = ZEXT416((uint)DAT_180b2682c);
  auVar40 = ZEXT416(DAT_180b267a8);
  fVar4 = _UNK_180a62fbc;
  fVar5 = _UNK_180a62fb8;
  fVar6 = _UNK_180a62fb4;
  fVar7 = _UNK_180a62fb0;
  fVar8 = _UNK_180a62fac;
  fVar9 = _UNK_180a62fa8;
  fVar10 = _UNK_180a62fa4;
  fVar11 = _DAT_180a62fa0;
  fVar12 = _UNK_180a62f9c;
  fVar13 = _UNK_180a62f98;
  fVar14 = _UNK_180a62f94;
  fVar15 = _UNK_180a62f90;
  fVar16 = _UNK_180a62f8c;
  fVar17 = _UNK_180a62f88;
  fVar18 = _UNK_180a62f84;
  fVar19 = _DAT_180a62f80;
  auVar20 = _DAT_180a62f60;
  auVar21 = _DAT_180a62ee0;
  while ((_DAT_180a62ee0 = auVar21, _DAT_180a62f60 = auVar20, _DAT_180a62f80 = fVar19,
         _UNK_180a62f84 = fVar18, _UNK_180a62f88 = fVar17, _UNK_180a62f8c = fVar16,
         _UNK_180a62f90 = fVar15, _UNK_180a62f94 = fVar14, _UNK_180a62f98 = fVar13,
         _UNK_180a62f9c = fVar12, _DAT_180a62fa0 = fVar11, _UNK_180a62fa4 = fVar10,
         _UNK_180a62fa8 = fVar9, _UNK_180a62fac = fVar8, _UNK_180a62fb0 = fVar7,
         _UNK_180a62fb4 = fVar6, _UNK_180a62fb8 = fVar5, _UNK_180a62fbc = fVar4,
         ((ulonglong)param_1 & 0x1f) != 0 && (param_2 != 0))) {
    param_2 = param_2 - 1;
    auVar27._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(param_4[1] + 1) * 2);
    auVar27._4_8_ = SUB128(ZEXT812(0),4);
    auVar27._12_4_ = 0;
    auVar28 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)param_4[1] * 2) * fVar22));
    auVar27 = vfmsub231ss_fma(auVar28,auVar27,auVar39);
    auVar27 = vfmadd231ss_fma(auVar28,ZEXT416((uint)(auVar27._0_4_ * (float)(*param_4 >> 1))),
                              auVar40);
    *param_1 = auVar27._0_4_;
    param_1 = param_1 + 1;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar4 = _UNK_180a62fbc;
    fVar5 = _UNK_180a62fb8;
    fVar6 = _UNK_180a62fb4;
    fVar7 = _UNK_180a62fb0;
    fVar8 = _UNK_180a62fac;
    fVar9 = _UNK_180a62fa8;
    fVar10 = _UNK_180a62fa4;
    fVar11 = _DAT_180a62fa0;
    fVar12 = _UNK_180a62f9c;
    fVar13 = _UNK_180a62f98;
    fVar14 = _UNK_180a62f94;
    fVar15 = _UNK_180a62f90;
    fVar16 = _UNK_180a62f8c;
    fVar17 = _UNK_180a62f88;
    fVar18 = _UNK_180a62f84;
    fVar19 = _DAT_180a62f80;
    auVar20 = _DAT_180a62f60;
    auVar21 = _DAT_180a62ee0;
  }
  iVar26 = (int)param_2 >> 3;
  if (iVar26 != 0) {
    lVar2 = *param_5;
    lVar3 = *(longlong *)param_4;
    iVar25 = (int)lVar2;
    auVar27 = vpinsrd_avx((undefined1  [16])0x0,iVar25,1);
    uVar24 = (undefined4)lVar3;
    lVar1 = lVar2 * 8;
    iVar23 = iVar25 * 8;
    auVar27 = vpinsrd_avx(auVar27,iVar25 * 2,2);
    auVar27 = vpinsrd_avx(auVar27,iVar25 * 3,3);
    auVar37._8_8_ = lVar3;
    auVar37._0_8_ = lVar3;
    auVar37._16_8_ = lVar3;
    auVar37._24_8_ = lVar3;
    auVar28 = vpinsrd_avx(ZEXT416((uint)(iVar25 * 4)),iVar25 * 5,1);
    auVar28 = vpinsrd_avx(auVar28,iVar25 * 6,2);
    auVar28 = vpinsrd_avx(auVar28,iVar25 * 7,3);
    auVar31._16_16_ = auVar28;
    auVar31._0_16_ = auVar27;
    auVar27 = vpinsrq_avx((undefined1  [16])0x0,lVar2,1);
    auVar35._4_4_ = uVar24;
    auVar35._0_4_ = uVar24;
    auVar35._8_4_ = uVar24;
    auVar35._12_4_ = uVar24;
    auVar35._16_4_ = uVar24;
    auVar35._20_4_ = uVar24;
    auVar35._24_4_ = uVar24;
    auVar35._28_4_ = uVar24;
    auVar31 = vpaddd_avx2(auVar31,auVar35);
    auVar28._8_8_ = 0;
    auVar28._0_8_ = lVar2 * 2;
    auVar28 = vpinsrq_avx(auVar28,lVar2 * 3,1);
    auVar32._16_16_ = auVar28;
    auVar32._0_16_ = auVar27;
    auVar32 = vpaddq_avx2(auVar32,auVar37);
    auVar29._8_8_ = 0;
    auVar29._0_8_ = lVar2 * 6;
    auVar27 = vpinsrq_avx(auVar29,lVar2 * 7,1);
    auVar36._8_8_ = 0;
    auVar36._0_8_ = lVar2 * 4;
    auVar28 = vpinsrq_avx(auVar36,lVar2 * 5,1);
    auVar33._16_16_ = auVar27;
    auVar33._0_16_ = auVar28;
    auVar33 = vpaddq_avx2(auVar33,auVar37);
    auVar41._8_8_ = lVar1;
    auVar41._0_8_ = lVar1;
    auVar41._16_8_ = lVar1;
    auVar41._24_8_ = lVar1;
    auVar42._4_4_ = iVar23;
    auVar42._0_4_ = iVar23;
    auVar42._8_4_ = iVar23;
    auVar42._12_4_ = iVar23;
    auVar42._16_4_ = iVar23;
    auVar42._20_4_ = iVar23;
    auVar42._24_4_ = iVar23;
    auVar42._28_4_ = iVar23;
    do {
      auVar37 = vpermd_avx2(auVar21,auVar32);
      auVar34 = vpermd_avx2(auVar20,auVar33);
      vpblendd_avx2(auVar37,auVar34,0xf0);
      auVar34 = vpsrld_avx2(auVar31,1);
      auVar37 = vcvtdq2ps_avx(auVar34);
      auVar34 = vpcmpeqb_avx2(auVar34,auVar34);
      auVar34 = vpgatherdd(auVar35,auVar34);
      auVar35 = vpslld_avx2(auVar34,0x10);
      auVar38._0_4_ = auVar37._0_4_ * fVar19;
      auVar38._4_4_ = auVar37._4_4_ * fVar18;
      auVar38._8_4_ = auVar37._8_4_ * fVar17;
      auVar38._12_4_ = auVar37._12_4_ * fVar16;
      auVar38._16_4_ = auVar37._16_4_ * fVar15;
      auVar38._20_4_ = auVar37._20_4_ * fVar14;
      auVar38._24_4_ = auVar37._24_4_ * fVar13;
      auVar38._28_4_ = auVar37._28_4_ * fVar12;
      auVar37 = vpsrad_avx2(auVar35,0x10);
      auVar35 = vpsrad_avx2(auVar34,0x10);
      auVar37 = vcvtdq2ps_avx(auVar37);
      auVar35 = vcvtdq2ps_avx(auVar35);
      auVar35 = vsubps_avx(auVar35,auVar37);
      auVar27 = vfmadd231ps_fma(auVar37,auVar35,auVar38);
      *param_1 = auVar27._0_4_ * fVar11;
      param_1[1] = auVar27._4_4_ * fVar10;
      param_1[2] = auVar27._8_4_ * fVar9;
      param_1[3] = auVar27._12_4_ * fVar8;
      param_1[4] = fVar7 * 0.0;
      param_1[5] = fVar6 * 0.0;
      param_1[6] = fVar5 * 0.0;
      param_1[7] = fVar4 * 0.0;
      param_1 = param_1 + 8;
      auVar31 = vpaddd_avx2(auVar31,auVar42);
      auVar32 = vpaddq_avx2(auVar32,auVar41);
      auVar33 = vpaddq_avx2(auVar33,auVar41);
      iVar26 = iVar26 + -1;
    } while (iVar26 != 0);
    *(longlong *)param_4 = auVar32._0_8_;
  }
  for (param_2 = param_2 & 7; param_2 != 0; param_2 = param_2 - 1) {
    auVar30._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(param_4[1] + 1) * 2);
    auVar30._4_8_ = SUB128(ZEXT812(0),4);
    auVar30._12_4_ = 0;
    auVar28 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)param_4[1] * 2) * fVar22));
    auVar27 = vfmsub231ss_fma(auVar28,auVar30,auVar39);
    auVar27 = vfmadd231ss_fma(auVar28,ZEXT416((uint)(auVar27._0_4_ * (float)(*param_4 >> 1))),
                              auVar40);
    *param_1 = auVar27._0_4_;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    param_1 = param_1 + 1;
  }
  return;
}




/* FUN_180914590 @ 0x180914590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180914590(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  undefined1 auVar6 [32];
  float fVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;
  float *pfVar23;
  float fVar28;
  float fVar29;
  undefined1 auVar24 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  float fVar37;
  float fVar40;
  float fVar41;
  undefined1 auVar38 [16];
  float fVar42;
  undefined1 auVar39 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 local_148 [12];
  int iStack_13c;
  int iStack_134;
  int iStack_12c;
  int iStack_124;
  undefined1 local_108 [240];
  
  fVar19 = DAT_180b2682c;
  fVar18 = DAT_180b267a8;
  puVar22 = local_108;
  auVar53 = ZEXT416((uint)DAT_180b2682c);
  fVar7 = _UNK_180a62f9c;
  fVar11 = _UNK_180a62f98;
  fVar12 = _UNK_180a62f94;
  fVar13 = _UNK_180a62f90;
  fVar14 = _UNK_180a62f8c;
  fVar15 = _UNK_180a62f88;
  fVar16 = _UNK_180a62f84;
  fVar17 = _DAT_180a62f80;
  while ((_DAT_180a62f80 = fVar17, _UNK_180a62f84 = fVar16, _UNK_180a62f88 = fVar15,
         _UNK_180a62f8c = fVar14, _UNK_180a62f90 = fVar13, _UNK_180a62f94 = fVar12,
         _UNK_180a62f98 = fVar11, _UNK_180a62f9c = fVar7, ((ulonglong)param_1 & 0x1f) != 0 &&
         (param_2 != 0))) {
    param_2 = param_2 - 1;
    uVar20 = param_4[1] * 4;
    fVar7 = (float)(*param_4 >> 1) * fVar18;
    sVar2 = *(short *)(param_3 + (ulonglong)(uVar20 + 1) * 2);
    sVar3 = *(short *)(param_3 + (ulonglong)(uVar20 + 2) * 2);
    auVar35 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)uVar20 * 2) * fVar19));
    sVar4 = *(short *)(param_3 + (ulonglong)(uVar20 + 3) * 2);
    auVar38._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar20 + 5) * 2);
    auVar38._4_8_ = SUB128(ZEXT812(0),4);
    auVar38._12_4_ = 0;
    auVar47._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar20 + 6) * 2);
    auVar47._4_8_ = SUB128(ZEXT812(0),4);
    auVar47._12_4_ = 0;
    auVar49._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar20 + 7) * 2);
    auVar49._4_8_ = SUB128(ZEXT812(0),4);
    auVar49._12_4_ = 0;
    auVar24 = vfmsub231ss_fma(auVar35,ZEXT416((uint)(float)(int)*(short *)(param_3 +
                                                                          (ulonglong)(uVar20 + 4) *
                                                                          2)),auVar53);
    auVar24 = vfmadd231ss_fma(auVar35,ZEXT416((uint)fVar7),auVar24);
    *param_1 = auVar24._0_4_;
    auVar39 = ZEXT416((uint)((float)(int)sVar2 * fVar19));
    auVar48 = ZEXT416((uint)((float)(int)sVar3 * fVar19));
    auVar35 = vfmsub231ss_fma(auVar48,auVar47,auVar53);
    auVar24 = vfmsub231ss_fma(auVar39,auVar38,auVar53);
    auVar24 = vfmadd231ss_fma(auVar39,ZEXT416((uint)fVar7),auVar24);
    param_1[1] = auVar24._0_4_;
    auVar24 = vfmadd231ss_fma(auVar48,ZEXT416((uint)fVar7),auVar35);
    param_1[2] = auVar24._0_4_;
    auVar35 = ZEXT416((uint)((float)(int)sVar4 * fVar19));
    auVar24 = vfmsub231ss_fma(auVar35,auVar49,auVar53);
    auVar24 = vfmadd231ss_fma(auVar35,ZEXT416((uint)fVar7),auVar24);
    param_1[3] = auVar24._0_4_;
    param_1 = param_1 + 4;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar7 = _UNK_180a62f9c;
    fVar11 = _UNK_180a62f98;
    fVar12 = _UNK_180a62f94;
    fVar13 = _UNK_180a62f90;
    fVar14 = _UNK_180a62f8c;
    fVar15 = _UNK_180a62f88;
    fVar16 = _UNK_180a62f84;
    fVar17 = _DAT_180a62f80;
  }
  iVar21 = (int)param_2 >> 2;
  if (iVar21 != 0) {
    lVar5 = *param_5;
    uVar20 = *param_4;
    auVar36._4_4_ = uVar20;
    auVar36._0_4_ = uVar20;
    auVar36._8_4_ = uVar20;
    auVar36._12_4_ = uVar20;
    auVar36._16_4_ = uVar20;
    auVar36._20_4_ = uVar20;
    auVar36._24_4_ = uVar20;
    auVar36._28_4_ = uVar20;
    lVar1 = *(longlong *)param_4;
    auVar26._8_8_ = lVar1;
    auVar26._0_8_ = lVar1;
    auVar26._16_8_ = lVar1;
    auVar26._24_8_ = lVar1;
    lVar1 = lVar5 * 4;
    uVar20 = (uint)lVar5;
    auVar24 = vpinsrd_avx(ZEXT416(uVar20),uVar20,1);
    auVar24 = vpinsrd_avx(auVar24,uVar20,2);
    auVar24 = vpinsrd_avx(auVar24,uVar20,3);
    auVar36 = vpaddd_avx2(ZEXT1632(auVar24) << 0x80,auVar36);
    iVar10 = uVar20 * 2;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = lVar5 * 2;
    auVar24 = vpinsrq_avx(auVar24,lVar5 * 3,1);
    auVar35 = vpinsrq_avx((undefined1  [16])0x0,lVar5,1);
    auVar25._16_16_ = auVar24;
    auVar25._0_16_ = auVar35;
    auVar25 = vpaddq_avx2(auVar25,auVar26);
    auVar55._8_8_ = lVar1;
    auVar55._0_8_ = lVar1;
    auVar55._16_8_ = lVar1;
    auVar55._24_8_ = lVar1;
    auVar54._4_4_ = iVar10;
    auVar54._0_4_ = iVar10;
    auVar54._8_4_ = iVar10;
    auVar54._12_4_ = iVar10;
    auVar54._16_4_ = iVar10;
    auVar54._20_4_ = iVar10;
    auVar54._24_4_ = iVar10;
    auVar54._28_4_ = iVar10;
    puVar22 = local_148;
    do {
      iStack_13c = auVar25._4_4_;
      iStack_134 = auVar25._12_4_;
      auVar26 = vpsrld_avx2(auVar36,1);
      auVar26 = vcvtdq2ps_avx(auVar26);
      auVar51._0_4_ = auVar26._0_4_ * fVar17;
      auVar51._4_4_ = auVar26._4_4_ * fVar16;
      auVar51._8_4_ = auVar26._8_4_ * fVar15;
      auVar51._12_4_ = auVar26._12_4_ * fVar14;
      auVar51._16_4_ = auVar26._16_4_ * fVar13;
      auVar51._20_4_ = auVar26._20_4_ * fVar12;
      auVar51._24_4_ = auVar26._24_4_ * fVar11;
      auVar51._28_4_ = auVar26._28_4_ * fVar7;
      auVar26 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_13c << 2) * 2);
      iStack_12c = auVar25._20_4_;
      auVar36 = vpaddd_avx2(auVar36,auVar54);
      auVar27 = vpsrld_avx2(auVar36,1);
      auVar6 = vcvtdq2ps_avx(auVar27);
      auVar27 = *(undefined1 (*) [32])(param_3 + (ulonglong)(uint)(iStack_12c << 2) * 2);
      iStack_124 = auVar25._28_4_;
      auVar36 = vpaddd_avx2(auVar36,auVar54);
      auVar52._0_4_ = auVar6._0_4_ * fVar17;
      auVar52._4_4_ = auVar6._4_4_ * fVar16;
      auVar52._8_4_ = auVar6._8_4_ * fVar15;
      auVar52._12_4_ = auVar6._12_4_ * fVar14;
      auVar52._16_4_ = auVar6._16_4_ * fVar13;
      auVar52._20_4_ = auVar6._20_4_ * fVar12;
      auVar52._24_4_ = auVar6._24_4_ * fVar11;
      auVar52._28_4_ = auVar6._28_4_ * fVar7;
      auVar25 = vpaddq_avx2(auVar55,auVar25);
      auVar6 = vpunpcklqdq_avx2(auVar26,*(undefined1 (*) [32])
                                         (param_3 + (ulonglong)(uint)(iStack_134 << 2) * 2));
      auVar9 = vpunpcklqdq_avx2(auVar27,*(undefined1 (*) [32])
                                         (param_3 + (ulonglong)(uint)(iStack_124 << 2) * 2));
      auVar6 = vpmovsxwd_avx2(auVar6._0_16_);
      auVar6 = vcvtdq2ps_avx(auVar6);
      auVar9 = vpmovsxwd_avx2(auVar9._0_16_);
      auVar8 = vpunpckhqdq_avx2(auVar26,*(undefined1 (*) [32])
                                         (param_3 + (ulonglong)(uint)(iStack_134 << 2) * 2));
      auVar26 = vcvtdq2ps_avx(auVar9);
      auVar9 = vpmovsxwd_avx2(auVar8._0_16_);
      auVar9 = vcvtdq2ps_avx(auVar9);
      auVar8 = vpunpckhqdq_avx2(auVar27,*(undefined1 (*) [32])
                                         (param_3 + (ulonglong)(uint)(iStack_124 << 2) * 2));
      auVar27 = vsubps_avx(auVar9,auVar6);
      auVar24 = vfmadd231ps_fma(auVar6,auVar27,auVar51);
      fVar37 = auVar24._0_4_ * _DAT_180a62fa0;
      fVar40 = auVar24._4_4_ * _UNK_180a62fa4;
      fVar41 = auVar24._8_4_ * _UNK_180a62fa8;
      fVar42 = auVar24._12_4_ * _UNK_180a62fac;
      fVar43 = _UNK_180a62fb0 * 0.0;
      fVar44 = _UNK_180a62fb4 * 0.0;
      fVar45 = _UNK_180a62fb8 * 0.0;
      fVar46 = _UNK_180a62fbc * 0.0;
      auVar27 = vpmovsxwd_avx2(auVar8._0_16_);
      auVar27 = vcvtdq2ps_avx(auVar27);
      auVar27 = vsubps_avx(auVar27,auVar26);
      auVar24 = vfmadd231ps_fma(auVar26,auVar27,auVar52);
      fVar28 = auVar24._4_4_ * _UNK_180a62fa4;
      fVar29 = auVar24._8_4_ * _UNK_180a62fa8;
      fVar30 = auVar24._12_4_ * _UNK_180a62fac;
      fVar31 = _UNK_180a62fb0 * 0.0;
      fVar32 = _UNK_180a62fb4 * 0.0;
      fVar33 = _UNK_180a62fb8 * 0.0;
      fVar34 = _UNK_180a62fbc * 0.0;
      param_1[8] = auVar24._0_4_ * _DAT_180a62fa0;
      param_1[9] = fVar28;
      param_1[10] = fVar29;
      param_1[0xb] = fVar30;
      param_1[0xc] = fVar31;
      param_1[0xd] = fVar32;
      param_1[0xe] = fVar33;
      param_1[0xf] = fVar34;
      *param_1 = fVar37;
      param_1[1] = fVar40;
      param_1[2] = fVar41;
      param_1[3] = fVar42;
      param_1[4] = fVar43;
      param_1[5] = fVar44;
      param_1[6] = fVar45;
      param_1[7] = fVar46;
      param_1 = param_1 + 0x10;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    *(longlong *)param_4 = auVar25._0_8_;
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    pfVar23 = param_1 + 2;
    do {
      uVar20 = param_4[1] * 4;
      fVar7 = (float)(*param_4 >> 1) * fVar18;
      sVar2 = *(short *)(param_3 + (ulonglong)(uVar20 + 1) * 2);
      sVar3 = *(short *)(param_3 + (ulonglong)(uVar20 + 2) * 2);
      auVar35 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)uVar20 * 2) * fVar19));
      sVar4 = *(short *)(param_3 + (ulonglong)(uVar20 + 3) * 2);
      auVar39._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar20 + 5) * 2);
      auVar39._4_8_ = SUB128(ZEXT812(0),4);
      auVar39._12_4_ = 0;
      auVar48._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar20 + 6) * 2);
      auVar48._4_8_ = SUB128(ZEXT812(0),4);
      auVar48._12_4_ = 0;
      auVar50._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar20 + 7) * 2);
      auVar50._4_8_ = SUB128(ZEXT812(0),4);
      auVar50._12_4_ = 0;
      auVar24 = vfmsub231ss_fma(auVar35,ZEXT416((uint)(float)(int)*(short *)(param_3 +
                                                                            (ulonglong)(uVar20 + 4)
                                                                            * 2)),auVar53);
      auVar24 = vfmadd231ss_fma(auVar35,ZEXT416((uint)fVar7),auVar24);
      pfVar23[-2] = auVar24._0_4_;
      auVar38 = ZEXT416((uint)((float)(int)sVar2 * fVar19));
      auVar47 = ZEXT416((uint)((float)(int)sVar3 * fVar19));
      auVar35 = vfmsub231ss_fma(auVar47,auVar48,auVar53);
      auVar24 = vfmsub231ss_fma(auVar38,auVar39,auVar53);
      auVar24 = vfmadd231ss_fma(auVar38,ZEXT416((uint)fVar7),auVar24);
      pfVar23[-1] = auVar24._0_4_;
      auVar24 = vfmadd231ss_fma(auVar47,ZEXT416((uint)fVar7),auVar35);
      *pfVar23 = auVar24._0_4_;
      auVar35 = ZEXT416((uint)((float)(int)sVar4 * fVar19));
      auVar24 = vfmsub231ss_fma(auVar35,auVar50,auVar53);
      auVar24 = vfmadd231ss_fma(auVar35,ZEXT416((uint)fVar7),auVar24);
      pfVar23[1] = auVar24._0_4_;
      *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
      param_2 = param_2 - 1;
      pfVar23 = pfVar23 + 4;
    } while (param_2 != 0);
  }
  *(undefined8 *)(puVar22 + -8) = 0x180914a0e;
  return;
}




/* FUN_180914a80 @ 0x180914a80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180914a80(float *param_1,uint param_2,longlong param_3,uint *param_4,longlong *param_5)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  short sVar4;
  longlong lVar5;
  undefined1 auVar6 [32];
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 *puVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 local_108 [12];
  int iStack_fc;
  int iStack_f4;
  int iStack_ec;
  int iStack_e4;
  undefined1 local_c8 [176];
  
  fVar24 = DAT_180b2682c;
  fVar23 = DAT_180b267a8;
  puVar28 = local_c8;
  auVar38 = ZEXT416((uint)DAT_180b2682c);
  fVar7 = _UNK_180a62fbc;
  fVar8 = _UNK_180a62fb8;
  fVar9 = _UNK_180a62fb4;
  fVar10 = _UNK_180a62fb0;
  fVar11 = _UNK_180a62fac;
  fVar12 = _UNK_180a62fa8;
  fVar13 = _UNK_180a62fa4;
  fVar14 = _DAT_180a62fa0;
  fVar15 = _UNK_180a62f9c;
  fVar16 = _UNK_180a62f98;
  fVar17 = _UNK_180a62f94;
  fVar18 = _UNK_180a62f90;
  fVar19 = _UNK_180a62f8c;
  fVar20 = _UNK_180a62f88;
  fVar21 = _UNK_180a62f84;
  fVar22 = _DAT_180a62f80;
  while ((_DAT_180a62f80 = fVar22, _UNK_180a62f84 = fVar21, _UNK_180a62f88 = fVar20,
         _UNK_180a62f8c = fVar19, _UNK_180a62f90 = fVar18, _UNK_180a62f94 = fVar17,
         _UNK_180a62f98 = fVar16, _UNK_180a62f9c = fVar15, _DAT_180a62fa0 = fVar14,
         _UNK_180a62fa4 = fVar13, _UNK_180a62fa8 = fVar12, _UNK_180a62fac = fVar11,
         _UNK_180a62fb0 = fVar10, _UNK_180a62fb4 = fVar9, _UNK_180a62fb8 = fVar8,
         _UNK_180a62fbc = fVar7, ((ulonglong)param_1 & 0x1f) != 0 && (param_2 != 0))) {
    param_2 = param_2 - 1;
    uVar2 = param_4[1] * 2;
    sVar4 = *(short *)(param_3 + (ulonglong)(uVar2 + 1) * 2);
    auVar33 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)uVar2 * 2) * fVar24));
    auVar35._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar2 + 3) * 2);
    auVar35._4_8_ = SUB128(ZEXT812(0),4);
    auVar35._12_4_ = 0;
    auVar29 = vfmsub231ss_fma(auVar33,ZEXT416((uint)(float)(int)*(short *)(param_3 +
                                                                          (ulonglong)(uVar2 + 2) * 2
                                                                          )),auVar38);
    auVar36 = ZEXT416((uint)((float)(*param_4 >> 1) * fVar23));
    auVar29 = vfmadd231ss_fma(auVar33,auVar36,auVar29);
    *param_1 = auVar29._0_4_;
    auVar33 = ZEXT416((uint)((float)(int)sVar4 * fVar24));
    auVar29 = vfmsub231ss_fma(auVar33,auVar35,auVar38);
    auVar29 = vfmadd231ss_fma(auVar33,auVar36,auVar29);
    param_1[1] = auVar29._0_4_;
    param_1 = param_1 + 2;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    fVar7 = _UNK_180a62fbc;
    fVar8 = _UNK_180a62fb8;
    fVar9 = _UNK_180a62fb4;
    fVar10 = _UNK_180a62fb0;
    fVar11 = _UNK_180a62fac;
    fVar12 = _UNK_180a62fa8;
    fVar13 = _UNK_180a62fa4;
    fVar14 = _DAT_180a62fa0;
    fVar15 = _UNK_180a62f9c;
    fVar16 = _UNK_180a62f98;
    fVar17 = _UNK_180a62f94;
    fVar18 = _UNK_180a62f90;
    fVar19 = _UNK_180a62f8c;
    fVar20 = _UNK_180a62f88;
    fVar21 = _UNK_180a62f84;
    fVar22 = _DAT_180a62f80;
  }
  iVar27 = (int)param_2 >> 2;
  if (iVar27 != 0) {
    lVar5 = *param_5;
    uVar2 = *param_4;
    auVar32._4_4_ = uVar2;
    auVar32._0_4_ = uVar2;
    auVar32._8_4_ = uVar2;
    auVar32._12_4_ = uVar2;
    auVar32._16_4_ = uVar2;
    auVar32._20_4_ = uVar2;
    auVar32._24_4_ = uVar2;
    auVar32._28_4_ = uVar2;
    iVar26 = (int)lVar5;
    auVar29 = vpinsrd_avx((undefined1  [16])0x0,iVar26,2);
    auVar29 = vpinsrd_avx(auVar29,iVar26,3);
    lVar1 = lVar5 * 4;
    iVar25 = iVar26 * 4;
    auVar33 = vpinsrd_avx(ZEXT416((uint)(iVar26 * 2)),iVar26 * 2,1);
    auVar33 = vpinsrd_avx(auVar33,iVar26 * 3,2);
    auVar33 = vpinsrd_avx(auVar33,iVar26 * 3,3);
    auVar30._16_16_ = auVar33;
    auVar30._0_16_ = auVar29;
    auVar30 = vpaddd_avx2(auVar30,auVar32);
    lVar3 = *(longlong *)param_4;
    auVar34._8_8_ = lVar3;
    auVar34._0_8_ = lVar3;
    auVar34._16_8_ = lVar3;
    auVar34._24_8_ = lVar3;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = lVar5 * 2;
    auVar29 = vpinsrq_avx(auVar29,lVar5 * 3,1);
    auVar33 = vpinsrq_avx((undefined1  [16])0x0,lVar5,1);
    auVar31._16_16_ = auVar29;
    auVar31._0_16_ = auVar33;
    auVar31 = vpaddq_avx2(auVar31,auVar34);
    auVar39._8_8_ = lVar1;
    auVar39._0_8_ = lVar1;
    auVar39._16_8_ = lVar1;
    auVar39._24_8_ = lVar1;
    auVar40._4_4_ = iVar25;
    auVar40._0_4_ = iVar25;
    auVar40._8_4_ = iVar25;
    auVar40._12_4_ = iVar25;
    auVar40._16_4_ = iVar25;
    auVar40._20_4_ = iVar25;
    auVar40._24_4_ = iVar25;
    auVar40._28_4_ = iVar25;
    puVar28 = local_108;
    do {
      iStack_f4 = auVar31._12_4_;
      auVar32 = vpsrld_avx2(auVar30,1);
      auVar32 = vcvtdq2ps_avx(auVar32);
      auVar37._0_4_ = auVar32._0_4_ * fVar22;
      auVar37._4_4_ = auVar32._4_4_ * fVar21;
      auVar37._8_4_ = auVar32._8_4_ * fVar20;
      auVar37._12_4_ = auVar32._12_4_ * fVar19;
      auVar37._16_4_ = auVar32._16_4_ * fVar18;
      auVar37._20_4_ = auVar32._20_4_ * fVar17;
      auVar37._24_4_ = auVar32._24_4_ * fVar16;
      auVar37._28_4_ = auVar32._28_4_ * fVar15;
      iStack_fc = auVar31._4_4_;
      auVar30 = vpaddd_avx2(auVar30,auVar40);
      auVar34 = vpaddq_avx2(auVar39,auVar31);
      auVar32 = vpunpckldq_avx2(*(undefined1 (*) [32])
                                 (param_3 + (ulonglong)(uint)(iStack_fc * 2) * 2),
                                *(undefined1 (*) [32])
                                 (param_3 + (ulonglong)(uint)(iStack_f4 * 2) * 2));
      iStack_e4 = auVar31._28_4_;
      iStack_ec = auVar31._20_4_;
      auVar6 = vpunpckldq_avx2(*(undefined1 (*) [32])
                                (param_3 + (ulonglong)(uint)(iStack_ec * 2) * 2),
                               *(undefined1 (*) [32])
                                (param_3 + (ulonglong)(uint)(iStack_e4 * 2) * 2));
      auVar31 = vpunpcklqdq_avx2(auVar32,auVar6);
      auVar31 = vpmovsxwd_avx2(auVar31._0_16_);
      auVar31 = vcvtdq2ps_avx(auVar31);
      auVar32 = vpunpckhqdq_avx2(auVar32,auVar6);
      auVar32 = vpmovsxwd_avx2(auVar32._0_16_);
      auVar32 = vcvtdq2ps_avx(auVar32);
      auVar32 = vsubps_avx(auVar32,auVar31);
      auVar29 = vfmadd231ps_fma(auVar31,auVar32,auVar37);
      *param_1 = auVar29._0_4_ * fVar14;
      param_1[1] = auVar29._4_4_ * fVar13;
      param_1[2] = auVar29._8_4_ * fVar12;
      param_1[3] = auVar29._12_4_ * fVar11;
      param_1[4] = fVar10 * 0.0;
      param_1[5] = fVar9 * 0.0;
      param_1[6] = fVar8 * 0.0;
      param_1[7] = fVar7 * 0.0;
      param_1 = param_1 + 8;
      iVar27 = iVar27 + -1;
      auVar31 = auVar34;
    } while (iVar27 != 0);
    *(longlong *)param_4 = auVar34._0_8_;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    uVar2 = param_4[1] * 2;
    sVar4 = *(short *)(param_3 + (ulonglong)(uVar2 + 1) * 2);
    auVar33 = ZEXT416((uint)((float)(int)*(short *)(param_3 + (ulonglong)uVar2 * 2) * fVar24));
    auVar36._0_4_ = (float)(int)*(short *)(param_3 + (ulonglong)(uVar2 + 3) * 2);
    auVar36._4_8_ = SUB128(ZEXT812(0),4);
    auVar36._12_4_ = 0;
    auVar29 = vfmsub231ss_fma(auVar33,ZEXT416((uint)(float)(int)*(short *)(param_3 +
                                                                          (ulonglong)(uVar2 + 2) * 2
                                                                          )),auVar38);
    auVar35 = ZEXT416((uint)((float)(*param_4 >> 1) * fVar23));
    auVar29 = vfmadd231ss_fma(auVar33,auVar35,auVar29);
    *param_1 = auVar29._0_4_;
    auVar33 = ZEXT416((uint)((float)(int)sVar4 * fVar24));
    auVar29 = vfmsub231ss_fma(auVar33,auVar36,auVar38);
    auVar29 = vfmadd231ss_fma(auVar33,auVar35,auVar29);
    param_1[1] = auVar29._0_4_;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    param_1 = param_1 + 2;
  }
  *(undefined8 *)(puVar28 + -8) = 0x180914dbe;
  return;
}




/* FUN_180914e10 @ 0x180914e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180914e10(undefined1 (*param_1) [64],uint param_2,longlong param_3,uint *param_4,
                  longlong *param_5)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [64];
  undefined1 auVar6 [64];
  undefined1 auVar7 [64];
  undefined1 auVar8 [64];
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  auVar25 = ZEXT416(DAT_180b267a8);
  while ((((ulonglong)param_1 & 0x1f) != 0 && (param_2 != 0))) {
    param_2 = param_2 - 1;
    fVar1 = *(float *)(param_3 + (ulonglong)param_4[1] * 4);
    auVar16 = vfmadd231ss_fma(ZEXT416((uint)fVar1),
                              ZEXT416((uint)((*(float *)(param_3 + (ulonglong)(param_4[1] + 1) * 4)
                                             - fVar1) * (float)(*param_4 >> 1))),auVar25);
    *(int *)*param_1 = auVar16._0_4_;
    param_1 = (undefined1 (*) [64])(*param_1 + 4);
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
  }
  iVar3 = (int)param_2 >> 4;
  if (iVar3 != 0) {
    auVar5 = vpbroadcastq_avx512f();
    iVar4 = (int)*param_5;
    auVar6 = vpbroadcastq_avx512f();
    auVar16 = vpinsrd_avx(ZEXT416((uint)(iVar4 * 8)),iVar4 * 9,1);
    auVar15 = vpinsrd_avx(ZEXT416((uint)(iVar4 * 4)),iVar4 * 5,1);
    auVar20 = vpinsrd_avx((undefined1  [16])0x0,(int)*param_5,1);
    auVar20 = vpinsrd_avx(auVar20,iVar4 * 2,2);
    auVar20 = vpinsrd_avx(auVar20,iVar4 * 3,3);
    auVar15 = vpinsrd_avx(auVar15,iVar4 * 6,2);
    auVar15 = vpinsrd_avx(auVar15,iVar4 * 7,3);
    auVar16 = vpinsrd_avx(auVar16,iVar4 * 10,2);
    lVar2 = *param_5;
    auVar16 = vpinsrd_avx(auVar16,iVar4 * 0xb,3);
    auVar7 = vpbroadcastd_avx512f();
    auVar23 = vpinsrq_avx((undefined1  [16])0x0,lVar2,1);
    auVar21 = vpinsrd_avx(ZEXT416((uint)(iVar4 * 0xc)),iVar4 * 0xd,1);
    auVar21 = vpinsrd_avx(auVar21,iVar4 * 0xe,2);
    auVar21 = vpinsrd_avx(auVar21,iVar4 * 0xf,3);
    auVar17._0_16_ = ZEXT116(0) * auVar21 + ZEXT116(1) * auVar16;
    auVar17._16_16_ = ZEXT116(1) * auVar21;
    auVar8 = vinserti64x4_avx512f
                       (ZEXT3264(CONCAT1616(ZEXT116(1) * auVar15,
                                            ZEXT116(0) * auVar15 + ZEXT116(1) * auVar20)),auVar17,1)
    ;
    auVar9 = vpbroadcastd_avx512f();
    auVar8 = vpaddd_avx512f(auVar9,auVar8);
    auVar20._8_8_ = 0;
    auVar20._0_8_ = lVar2 * 2;
    auVar16 = vpinsrq_avx(auVar20,lVar2 * 3,1);
    auVar15._8_8_ = 0;
    auVar15._0_8_ = lVar2 * 6;
    auVar15 = vpinsrq_avx(auVar15,lVar2 * 7,1);
    auVar22._8_8_ = 0;
    auVar22._0_8_ = lVar2 * 4;
    auVar20 = vpinsrq_avx(auVar22,lVar2 * 5,1);
    auVar18._0_16_ = ZEXT116(0) * auVar15 + ZEXT116(1) * auVar20;
    auVar18._16_16_ = ZEXT116(1) * auVar15;
    auVar9 = vinserti64x4_avx512f
                       (ZEXT3264(CONCAT1616(ZEXT116(1) * auVar16,
                                            ZEXT116(0) * auVar16 + ZEXT116(1) * auVar23)),auVar18,1)
    ;
    auVar9 = vpaddq_avx512f(auVar5,auVar9);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = lVar2 * 0xe;
    auVar16 = vpinsrq_avx(auVar16,lVar2 * 0xf,1);
    auVar21._8_8_ = 0;
    auVar21._0_8_ = lVar2 * 10;
    auVar15 = vpinsrq_avx(auVar21,lVar2 * 0xb,1);
    auVar23._8_8_ = 0;
    auVar23._0_8_ = lVar2 * 0xc;
    auVar20 = vpinsrq_avx(auVar23,lVar2 * 0xd,1);
    auVar24._8_8_ = 0;
    auVar24._0_8_ = lVar2 * 8;
    auVar21 = vpinsrq_avx(auVar24,lVar2 * 9,1);
    auVar19._0_16_ = ZEXT116(0) * auVar16 + ZEXT116(1) * auVar20;
    auVar19._16_16_ = ZEXT116(1) * auVar16;
    auVar10 = vinserti64x4_avx512f
                        (ZEXT3264(CONCAT1616(ZEXT116(1) * auVar15,
                                             ZEXT116(0) * auVar15 + ZEXT116(1) * auVar21)),auVar19,1
                        );
    auVar5 = vpaddq_avx512f(auVar5,auVar10);
    auVar10 = vmovdqu32_avx512f(_DAT_180a63000);
    auVar11 = vbroadcastss_avx512f(auVar25);
    do {
      auVar12 = vpermd_avx512f(auVar10,auVar5);
      auVar13 = vpermd_avx512f(auVar10,auVar9);
      vinserti64x4_avx512f(auVar13,auVar12._0_32_,1);
      auVar12 = vpsrld_avx512f(auVar8,1);
      auVar12 = vcvtdq2ps_avx512f(auVar12);
      auVar13 = vgatherdps_avx512f(*(undefined4 *)(param_3 + (longlong)param_1 * 4));
      auVar12 = vmulps_avx512f(auVar12,auVar11);
      auVar14 = vgatherdps_avx512f(*(undefined4 *)(param_3 + 4 + (longlong)param_1 * 4));
      auVar14 = vsubps_avx512f(auVar14,auVar13);
      auVar12 = vfmadd231ps_avx512f(auVar13,auVar14,auVar12);
      *param_1 = auVar12;
      param_1 = param_1 + 1;
      auVar8 = vpaddd_avx512f(auVar8,auVar7);
      auVar9 = vpaddq_avx512f(auVar9,auVar6);
      auVar5 = vpaddq_avx512f(auVar5,auVar6);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(longlong *)param_4 = auVar9._0_8_;
  }
  for (param_2 = param_2 & 0xf; param_2 != 0; param_2 = param_2 - 1) {
    fVar1 = *(float *)(param_3 + (ulonglong)param_4[1] * 4);
    auVar16 = vfmadd231ss_fma(ZEXT416((uint)fVar1),
                              ZEXT416((uint)((*(float *)(param_3 + (ulonglong)(param_4[1] + 1) * 4)
                                             - fVar1) * (float)(*param_4 >> 1))),auVar25);
    *(int *)*param_1 = auVar16._0_4_;
    *(longlong *)param_4 = *(longlong *)param_4 + *param_5;
    param_1 = (undefined1 (*) [64])(*param_1 + 4);
  }
  return;
}




/* FUN_180915250 @ 0x180915250 */

void FUN_180915250(longlong param_1,longlong *param_2)

{
  char cVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x38);
  uVar2 = *(ushort *)
           (*(longlong *)(param_1 + 0x30) +
           ((ulonglong)*(uint *)(param_1 + 0x70) &
           *(ulonglong *)*param_2 >> ((byte)(int)param_2[2] & 0x3f)) * 2);
  cVar1 = *(char *)((ulonglong)(uVar2 & 0x7fff) + lVar3);
  if (0x7fff < uVar2) {
    uVar4 = FUN_180904d50(param_1,param_2,(uint)uVar2);
    cVar1 = *(char *)((ulonglong)uVar4 + lVar3);
  }
  uVar4 = (int)cVar1 + (int)param_2[2];
  *(uint *)(param_2 + 2) = uVar4 & 7;
  *param_2 = *param_2 + ((longlong)(int)uVar4 >> 3);
  return;
}




/* FUN_180915310 @ 0x180915310 */

void FUN_180915310(longlong param_1,longlong *param_2,undefined1 (*param_3) [16],
                  undefined1 (*param_4) [16])

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  longlong lVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  lVar4 = *(longlong *)(param_1 + 0x38);
  uVar3 = *(ushort *)
           (*(longlong *)(param_1 + 0x30) +
           ((ulonglong)*(uint *)(param_1 + 0x70) &
           *(ulonglong *)*param_2 >> ((byte)(int)param_2[2] & 0x3f)) * 2);
  uVar6 = (uint)uVar3;
  cVar1 = *(char *)((ulonglong)(uVar3 & 0x7fff) + lVar4);
  if (0x7fff < uVar3) {
    uVar6 = FUN_180904d50(param_1);
    cVar1 = *(char *)((ulonglong)uVar6 + lVar4);
  }
  uVar7 = (int)cVar1 + (int)param_2[2];
  *(uint *)(param_2 + 2) = uVar7 & 7;
  *param_2 = *param_2 + ((longlong)(int)uVar7 >> 3);
  bVar2 = *(byte *)(param_1 + 0x66);
  uVar3 = *(ushort *)(*(longlong *)(param_1 + 0x48) + (ulonglong)(uVar6 - 1) * 2);
  auVar8._2_2_ = 0;
  auVar8._0_2_ = uVar3;
  uVar3 = uVar3 >> (bVar2 & 0x1f);
  uVar5 = uVar3 >> (bVar2 & 0x1f);
  auVar8._10_2_ = 0;
  auVar8._8_2_ = uVar5;
  uVar5 = uVar5 >> (bVar2 & 0x1f);
  auVar8._4_2_ = uVar3;
  auVar8._6_2_ = 0;
  uVar3 = uVar5 >> (bVar2 & 0x1f);
  auVar9._2_2_ = 0;
  auVar9._0_2_ = uVar3;
  uVar3 = uVar3 >> (bVar2 & 0x1f);
  auVar8._12_2_ = uVar5;
  auVar8._14_2_ = 0;
  *param_3 = auVar8;
  uVar5 = uVar3 >> (bVar2 & 0x1f);
  auVar9._10_2_ = 0;
  auVar9._8_2_ = uVar5;
  auVar9._4_2_ = uVar3;
  auVar9._6_2_ = 0;
  auVar9._12_2_ = uVar5 >> (bVar2 & 0x1f);
  auVar9._14_2_ = 0;
  *param_4 = auVar9;
  return;
}




/* FUN_180915430 @ 0x180915430 */

void FUN_180915430(longlong param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  lVar9 = *(longlong *)(param_1 + 0x30);
  lVar10 = *(longlong *)(param_1 + 0x38);
  uVar14 = (ulonglong)*(uint *)(param_1 + 0x70);
  uVar13 = *(ulonglong *)*param_2 >> ((byte)(int)param_2[2] & 0x3f);
  uVar5 = *(ushort *)(lVar9 + (uVar14 & uVar13) * 2);
  uVar11 = (uint)uVar5;
  bVar1 = *(byte *)((ulonglong)(uVar11 & 0x7fff) + lVar10);
  uVar12 = uVar13 >> (bVar1 & 0x3f);
  uVar6 = *(ushort *)(lVar9 + (*(uint *)(param_1 + 0x70) & uVar12) * 2);
  bVar2 = *(byte *)((ulonglong)(uVar6 & 0x7fff) + lVar10);
  uVar12 = uVar12 >> (bVar2 & 0x3f);
  uVar7 = *(ushort *)(lVar9 + (uVar14 & uVar12) * 2);
  bVar3 = *(byte *)((ulonglong)(uVar7 & 0x7fff) + lVar10);
  uVar8 = *(ushort *)(lVar9 + (uVar12 >> (bVar3 & 0x3f) & uVar14) * 2);
  cVar4 = *(char *)((ulonglong)(uVar8 & 0x7fff) + lVar10);
  if (((uVar8 | uVar7 | uVar6 | uVar5) & 0x8000) != 0) {
    if (0x7fff < uVar5) {
      uVar11 = FUN_180904d50(param_1,param_2,uVar11,uVar13 & 0xffffffff);
    }
    bVar1 = *(byte *)((ulonglong)uVar11 + lVar10);
    uVar13 = uVar13 >> (bVar1 & 0x3f);
    uVar5 = *(ushort *)(lVar9 + (uVar14 & uVar13) * 2);
    uVar12 = (ulonglong)uVar5;
    if (0x7fff < uVar5) {
      uVar11 = FUN_180904d50(param_1,param_2,uVar5,uVar13 & 0xffffffff);
      uVar12 = (ulonglong)uVar11;
    }
    bVar2 = *(byte *)(uVar12 + lVar10);
    uVar13 = uVar13 >> (bVar2 & 0x3f);
    uVar5 = *(ushort *)(lVar9 + (uVar14 & uVar13) * 2);
    uVar12 = (ulonglong)uVar5;
    if (0x7fff < uVar5) {
      uVar11 = FUN_180904d50(param_1,param_2,uVar5,uVar13 & 0xffffffff);
      uVar12 = (ulonglong)uVar11;
    }
    bVar3 = *(byte *)(uVar12 + lVar10);
    uVar13 = uVar13 >> (bVar3 & 0x3f);
    uVar5 = *(ushort *)(lVar9 + (uVar14 & uVar13) * 2);
    uVar12 = (ulonglong)uVar5;
    if (0x7fff < uVar5) {
      uVar11 = FUN_180904d50(param_1,param_2,uVar12,uVar13 & 0xffffffff);
      uVar12 = (ulonglong)uVar11;
    }
    cVar4 = *(char *)(uVar12 + lVar10);
  }
  uVar11 = (int)param_2[2] + (int)cVar4 + (int)(char)bVar3 + (int)(char)bVar2 + (int)(char)bVar1;
  *(uint *)(param_2 + 2) = uVar11 & 7;
  *param_2 = *param_2 + ((longlong)(int)uVar11 >> 3);
  return;
}




/* FUN_180915650 @ 0x180915650 */

undefined8 FUN_180915650(uint *param_1,float *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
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
  int iVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  
  iVar37 = (int)*(char *)((longlong)param_1 + 0x66);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[3];
  fVar10 = (float)param_1[4];
  fVar11 = (float)param_1[5];
  fVar12 = (float)param_1[6];
  fVar13 = (float)param_1[7];
  fVar14 = (float)param_1[8];
  fVar15 = (float)param_1[9];
  fVar16 = (float)param_1[10];
  fVar17 = (float)param_1[0xb];
  uVar35 = param_4 >> 2;
  if ((byte)param_1[0x19] < 9) {
    uVar36 = param_4 >> 3;
    switch((byte)param_1[0x19]) {
    case 0:
    case 1:
      for (; uVar35 != 0; uVar35 = uVar35 - 1) {
        uVar39 = FUN_180915430(param_1,param_3);
        *param_2 = (float)(int)((uint)uVar39 & uVar6) * fVar14 + fVar10 + *param_2;
        param_2[1] = (float)(int)((uint)((ulonglong)uVar39 >> 0x20) & uVar7) * fVar15 + fVar11 +
                     param_2[1];
        param_2[2] = (float)(int)((uint)extraout_XMM0_Qb & uVar8) * fVar16 + fVar12 + param_2[2];
        param_2[3] = (float)(int)((uint)((ulonglong)extraout_XMM0_Qb >> 0x20) & uVar9) * fVar17 +
                     fVar13 + param_2[3];
        param_2 = param_2 + 4;
      }
      break;
    case 2:
    case 3:
      for (; uVar36 != 0; uVar36 = uVar36 - 1) {
        uVar39 = FUN_180915430(param_1,param_3);
        uVar40 = (uint)((ulonglong)uVar39 >> 0x20);
        uVar41 = (uint)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
        *param_2 = (float)(int)((uint)uVar39 & uVar6) * fVar14 + fVar10 + *param_2;
        param_2[1] = (float)(int)((int)(uint)uVar39 >> iVar37 & uVar6) * fVar14 + fVar10 +
                     param_2[1];
        param_2[2] = (float)(int)(uVar40 & uVar7) * fVar15 + fVar11 + param_2[2];
        param_2[3] = (float)(int)((int)uVar40 >> iVar37 & uVar7) * fVar15 + fVar11 + param_2[3];
        param_2[4] = (float)(int)((uint)extraout_XMM0_Qb_00 & uVar8) * fVar16 + fVar12 + param_2[4];
        param_2[5] = (float)(int)((int)(uint)extraout_XMM0_Qb_00 >> iVar37 & uVar8) * fVar16 +
                     fVar12 + param_2[5];
        param_2[6] = (float)(int)(uVar41 & uVar9) * fVar17 + fVar13 + param_2[6];
        param_2[7] = (float)(int)((int)uVar41 >> iVar37 & uVar9) * fVar17 + fVar13 + param_2[7];
        param_2 = param_2 + 8;
      }
      for (uVar35 = uVar35 & 1; uVar35 != 0; uVar35 = uVar35 - 1) {
        uVar39 = FUN_180915250(param_1,param_3);
        uVar38 = FUN_180915250(param_1,param_3);
        *param_2 = (float)(int)((uint)uVar39 & uVar6) * fVar14 + fVar10 + *param_2;
        param_2[1] = (float)(int)((uint)((ulonglong)uVar39 >> 0x20) & uVar7) * fVar15 + fVar11 +
                     param_2[1];
        param_2[2] = (float)(int)((uint)uVar38 & uVar6) * fVar14 + fVar10 + param_2[2];
        param_2[3] = (float)(int)((uint)((ulonglong)uVar38 >> 0x20) & uVar7) * fVar15 + fVar11 +
                     param_2[3];
        param_2 = param_2 + 4;
      }
      break;
    default:
      param_4 = param_4 >> 4;
      if (param_4 != 0) {
        iVar3 = iVar37 * 2;
        iVar2 = iVar37 * 3;
        do {
          fVar18 = *param_2;
          fVar19 = param_2[1];
          fVar20 = param_2[2];
          fVar21 = param_2[3];
          fVar22 = param_2[4];
          fVar23 = param_2[5];
          fVar24 = param_2[6];
          fVar25 = param_2[7];
          fVar26 = param_2[8];
          fVar27 = param_2[9];
          fVar28 = param_2[10];
          fVar29 = param_2[0xb];
          fVar30 = param_2[0xc];
          fVar31 = param_2[0xd];
          fVar32 = param_2[0xe];
          fVar33 = param_2[0xf];
          uVar39 = FUN_180915430(param_1,param_3);
          uVar36 = (uint)uVar39;
          uVar40 = (uint)((ulonglong)uVar39 >> 0x20);
          uVar41 = (uint)extraout_XMM0_Qb_01;
          uVar42 = (uint)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
          *param_2 = (float)(int)(uVar36 & uVar6) * fVar14 + fVar10 + fVar18;
          param_2[1] = (float)(int)((int)uVar36 >> iVar37 & uVar6) * fVar15 + fVar11 + fVar19;
          param_2[2] = (float)(int)((int)uVar36 >> iVar3 & uVar6) * fVar16 + fVar12 + fVar20;
          param_2[3] = (float)(int)((int)uVar36 >> iVar2 & uVar6) * fVar17 + fVar13 + fVar21;
          param_2[4] = (float)(int)(uVar40 & uVar7) * fVar14 + fVar10 + fVar22;
          param_2[5] = (float)(int)((int)uVar40 >> iVar37 & uVar7) * fVar15 + fVar11 + fVar23;
          param_2[6] = (float)(int)((int)uVar40 >> iVar3 & uVar7) * fVar16 + fVar12 + fVar24;
          param_2[7] = (float)(int)((int)uVar40 >> iVar2 & uVar7) * fVar17 + fVar13 + fVar25;
          param_2[8] = (float)(int)(uVar41 & uVar8) * fVar14 + fVar10 + fVar26;
          param_2[9] = (float)(int)((int)uVar41 >> iVar37 & uVar8) * fVar15 + fVar11 + fVar27;
          param_2[10] = (float)(int)((int)uVar41 >> iVar3 & uVar8) * fVar16 + fVar12 + fVar28;
          param_2[0xb] = (float)(int)((int)uVar41 >> iVar2 & uVar8) * fVar17 + fVar13 + fVar29;
          param_2[0xc] = (float)(int)(uVar42 & uVar9) * fVar14 + fVar10 + fVar30;
          param_2[0xd] = (float)(int)((int)uVar42 >> iVar37 & uVar9) * fVar15 + fVar11 + fVar31;
          param_2[0xe] = (float)(int)((int)uVar42 >> iVar3 & uVar9) * fVar16 + fVar12 + fVar32;
          param_2[0xf] = (float)(int)((int)uVar42 >> iVar2 & uVar9) * fVar17 + fVar13 + fVar33;
          param_2 = param_2 + 0x10;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      for (uVar35 = uVar35 & 3; uVar35 != 0; uVar35 = uVar35 - 1) {
        uVar39 = FUN_180915250(param_1,param_3);
        *param_2 = (float)(int)((uint)uVar39 & uVar6) * fVar14 + fVar10 + *param_2;
        param_2[1] = (float)(int)((uint)((ulonglong)uVar39 >> 0x20) & uVar7) * fVar15 + fVar11 +
                     param_2[1];
        param_2[2] = (float)(int)((uint)extraout_XMM0_Qb_02 & uVar8) * fVar16 + fVar12 + param_2[2];
        param_2[3] = (float)(int)((uint)((ulonglong)extraout_XMM0_Qb_02 >> 0x20) & uVar9) * fVar17 +
                     fVar13 + param_2[3];
        param_2 = param_2 + 4;
      }
      break;
    case 8:
      param_4 = param_4 >> 5;
      if (param_4 != 0) {
        iVar2 = iVar37 * 6;
        iVar5 = iVar37 * 2;
        iVar34 = iVar37 * 7;
        iVar3 = iVar37 * 3;
        do {
          uVar39 = FUN_180915430(param_1,param_3);
          iVar1 = iVar37 * 4;
          uVar35 = (uint)uVar39;
          uVar40 = (uint)((ulonglong)uVar39 >> 0x20);
          uVar41 = (uint)extraout_XMM0_Qb_03;
          uVar42 = (uint)((ulonglong)extraout_XMM0_Qb_03 >> 0x20);
          iVar4 = iVar37 * 5;
          *param_2 = (float)(int)(uVar35 & uVar6) * fVar14 + fVar10 + *param_2;
          param_2[1] = (float)(int)((int)uVar35 >> iVar37 & uVar6) * fVar15 + fVar11 + param_2[1];
          param_2[2] = (float)(int)((int)uVar35 >> iVar5 & uVar6) * fVar16 + fVar12 + param_2[2];
          param_2[3] = (float)(int)((int)uVar35 >> iVar3 & uVar6) * fVar17 + fVar13 + param_2[3];
          param_2[4] = (float)(int)((int)uVar35 >> iVar1 & uVar6) * fVar14 + fVar10 + param_2[4];
          param_2[5] = (float)(int)((int)uVar35 >> iVar4 & uVar6) * fVar15 + fVar11 + param_2[5];
          param_2[6] = (float)(int)((int)uVar35 >> iVar2 & uVar6) * fVar16 + fVar12 + param_2[6];
          param_2[7] = (float)(int)((int)uVar35 >> iVar34 & uVar6) * fVar17 + fVar13 + param_2[7];
          param_2[8] = (float)(int)(uVar40 & uVar7) * fVar14 + fVar10 + param_2[8];
          param_2[9] = (float)(int)((int)uVar40 >> iVar37 & uVar7) * fVar15 + fVar11 + param_2[9];
          param_2[10] = (float)(int)((int)uVar40 >> iVar5 & uVar7) * fVar16 + fVar12 + param_2[10];
          param_2[0xb] = (float)(int)((int)uVar40 >> iVar3 & uVar7) * fVar17 + fVar13 + param_2[0xb]
          ;
          param_2[0xc] = (float)(int)((int)uVar40 >> iVar1 & uVar7) * fVar14 + fVar10 + param_2[0xc]
          ;
          param_2[0xd] = (float)(int)((int)uVar40 >> iVar4 & uVar7) * fVar15 + fVar11 + param_2[0xd]
          ;
          param_2[0xe] = (float)(int)((int)uVar40 >> iVar2 & uVar7) * fVar16 + fVar12 + param_2[0xe]
          ;
          param_2[0xf] = (float)(int)((int)uVar40 >> iVar34 & uVar7) * fVar17 + fVar13 +
                         param_2[0xf];
          param_2[0x10] = (float)(int)(uVar41 & uVar8) * fVar14 + fVar10 + param_2[0x10];
          param_2[0x11] =
               (float)(int)((int)uVar41 >> iVar37 & uVar8) * fVar15 + fVar11 + param_2[0x11];
          param_2[0x12] =
               (float)(int)((int)uVar41 >> iVar5 & uVar8) * fVar16 + fVar12 + param_2[0x12];
          param_2[0x13] =
               (float)(int)((int)uVar41 >> iVar3 & uVar8) * fVar17 + fVar13 + param_2[0x13];
          param_2[0x14] =
               (float)(int)((int)uVar41 >> iVar1 & uVar8) * fVar14 + fVar10 + param_2[0x14];
          param_2[0x15] =
               (float)(int)((int)uVar41 >> iVar4 & uVar8) * fVar15 + fVar11 + param_2[0x15];
          param_2[0x16] =
               (float)(int)((int)uVar41 >> iVar2 & uVar8) * fVar16 + fVar12 + param_2[0x16];
          param_2[0x17] =
               (float)(int)((int)uVar41 >> iVar34 & uVar8) * fVar17 + fVar13 + param_2[0x17];
          param_2[0x18] = (float)(int)(uVar42 & uVar9) * fVar14 + fVar10 + param_2[0x18];
          param_2[0x19] =
               (float)(int)((int)uVar42 >> iVar37 & uVar9) * fVar15 + fVar11 + param_2[0x19];
          param_2[0x1a] =
               (float)(int)((int)uVar42 >> iVar5 & uVar9) * fVar16 + fVar12 + param_2[0x1a];
          param_2[0x1b] =
               (float)(int)((int)uVar42 >> iVar3 & uVar9) * fVar17 + fVar13 + param_2[0x1b];
          param_2[0x1c] =
               (float)(int)((int)uVar42 >> iVar1 & uVar9) * fVar14 + fVar10 + param_2[0x1c];
          param_2[0x1d] =
               (float)(int)((int)uVar42 >> iVar4 & uVar9) * fVar15 + fVar11 + param_2[0x1d];
          param_2[0x1e] =
               (float)(int)((int)uVar42 >> iVar2 & uVar9) * fVar16 + fVar12 + param_2[0x1e];
          param_2[0x1f] =
               (float)(int)((int)uVar42 >> iVar34 & uVar9) * fVar17 + fVar13 + param_2[0x1f];
          param_2 = param_2 + 0x20;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      for (uVar36 = uVar36 & 3; uVar36 != 0; uVar36 = uVar36 - 1) {
        FUN_180915310(param_1,param_3,&local_d8,&local_c8);
        local_d8 = local_d8 & uVar6;
        uStack_d4 = uStack_d4 & uVar7;
        uStack_d0 = uStack_d0 & uVar8;
        uStack_cc = uStack_cc & uVar9;
        local_c8 = local_c8 & uVar6;
        uStack_c4 = uStack_c4 & uVar7;
        uStack_c0 = uStack_c0 & uVar8;
        uStack_bc = uStack_bc & uVar9;
        *param_2 = (float)(int)local_d8 * fVar14 + fVar10 + *param_2;
        param_2[1] = (float)(int)uStack_d4 * fVar15 + fVar11 + param_2[1];
        param_2[2] = (float)(int)uStack_d0 * fVar16 + fVar12 + param_2[2];
        param_2[3] = (float)(int)uStack_cc * fVar17 + fVar13 + param_2[3];
        param_2[4] = (float)(int)local_c8 * fVar14 + fVar10 + param_2[4];
        param_2[5] = (float)(int)uStack_c4 * fVar15 + fVar11 + param_2[5];
        param_2[6] = (float)(int)uStack_c0 * fVar16 + fVar12 + param_2[6];
        param_2[7] = (float)(int)uStack_bc * fVar17 + fVar13 + param_2[7];
        param_2 = param_2 + 8;
      }
    }
  }
  return 0;
}




/* FUN_180915c00 @ 0x180915c00 */

undefined8 FUN_180915c00(uint *param_1,float *param_2,undefined8 param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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
  longlong lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  
  iVar22 = (int)*(char *)((longlong)param_1 + 0x66);
  uVar4 = *param_1;
  uVar5 = param_1[1];
  uVar6 = param_1[2];
  uVar7 = param_1[3];
  fVar8 = (float)param_1[4];
  fVar9 = (float)param_1[5];
  fVar10 = (float)param_1[6];
  fVar11 = (float)param_1[7];
  fVar12 = (float)param_1[8];
  fVar13 = (float)param_1[9];
  fVar14 = (float)param_1[10];
  fVar15 = (float)param_1[0xb];
  iVar21 = param_4 >> 2;
  if ((byte)param_1[0x19] < 8) {
    switch((byte)param_1[0x19]) {
    case 0:
    case 1:
      for (; iVar21 != 0; iVar21 = iVar21 + -1) {
        uVar23 = FUN_180915430(param_1,param_3);
        *param_2 = (float)(int)((uint)uVar23 & uVar4) * fVar12 + fVar8 + *param_2;
        param_2[1] = (float)(int)((uint)((ulonglong)uVar23 >> 0x20) & uVar5) * fVar13 + fVar9 +
                     param_2[1];
        param_2[2] = (float)(int)((uint)extraout_XMM0_Qb & uVar6) * fVar14 + fVar10 + param_2[2];
        param_2[3] = (float)(int)((uint)((ulonglong)extraout_XMM0_Qb >> 0x20) & uVar7) * fVar15 +
                     fVar11 + param_2[3];
        param_2 = param_2 + 4;
      }
      break;
    case 2:
    case 3:
      param_4 = param_4 >> 3;
      if (param_4 != 0) {
        do {
          uVar23 = FUN_180915430(param_1,param_3);
          uVar24 = (uint)((ulonglong)uVar23 >> 0x20);
          uVar25 = (uint)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
          *param_2 = (float)(int)((uint)uVar23 & uVar4) * fVar12 + fVar8 + *param_2;
          param_2[1] = (float)(int)(uVar24 & uVar5) * fVar13 + fVar9 + param_2[1];
          param_2[2] = (float)(int)((uint)extraout_XMM0_Qb_00 & uVar6) * fVar14 + fVar10 +
                       param_2[2];
          param_2[3] = (float)(int)(uVar25 & uVar7) * fVar15 + fVar11 + param_2[3];
          pfVar1 = param_2 + (longlong)(iVar21 / 2) * 4;
          fVar16 = pfVar1[1];
          fVar17 = pfVar1[2];
          fVar18 = pfVar1[3];
          pfVar2 = param_2 + (longlong)(iVar21 / 2) * 4;
          *pfVar2 = (float)(int)((int)(uint)uVar23 >> iVar22 & uVar4) * fVar12 + fVar8 + *pfVar1;
          pfVar2[1] = (float)(int)((int)uVar24 >> iVar22 & uVar5) * fVar13 + fVar9 + fVar16;
          pfVar2[2] = (float)(int)((int)(uint)extraout_XMM0_Qb_00 >> iVar22 & uVar6) * fVar14 +
                      fVar10 + fVar17;
          pfVar2[3] = (float)(int)((int)uVar25 >> iVar22 & uVar7) * fVar15 + fVar11 + fVar18;
          param_2 = param_2 + 4;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      break;
    default:
      iVar20 = param_4 >> 4;
      if (iVar20 != 0) {
        lVar19 = (longlong)((int)(iVar21 + (param_4 >> 0x1f & 3U)) >> 2);
        do {
          uVar23 = FUN_180915430(param_1,param_3);
          iVar3 = iVar22 * 2;
          uVar24 = (uint)uVar23;
          uVar25 = (uint)((ulonglong)uVar23 >> 0x20);
          uVar26 = (uint)extraout_XMM0_Qb_01;
          uVar27 = (uint)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
          *param_2 = (float)(int)(uVar24 & uVar4) * fVar12 + fVar8 + *param_2;
          param_2[1] = (float)(int)(uVar25 & uVar5) * fVar13 + fVar9 + param_2[1];
          param_2[2] = (float)(int)(uVar26 & uVar6) * fVar14 + fVar10 + param_2[2];
          param_2[3] = (float)(int)(uVar27 & uVar7) * fVar15 + fVar11 + param_2[3];
          pfVar1 = param_2 + lVar19 * 4;
          fVar16 = pfVar1[1];
          fVar17 = pfVar1[2];
          fVar18 = pfVar1[3];
          pfVar2 = param_2 + lVar19 * 4;
          *pfVar2 = (float)(int)((int)uVar24 >> iVar22 & uVar4) * fVar12 + fVar8 + *pfVar1;
          pfVar2[1] = (float)(int)((int)uVar25 >> iVar22 & uVar5) * fVar13 + fVar9 + fVar16;
          pfVar2[2] = (float)(int)((int)uVar26 >> iVar22 & uVar6) * fVar14 + fVar10 + fVar17;
          pfVar2[3] = (float)(int)((int)uVar27 >> iVar22 & uVar7) * fVar15 + fVar11 + fVar18;
          iVar21 = iVar22 * 3;
          pfVar1 = param_2 + lVar19 * 8;
          fVar16 = pfVar1[1];
          fVar17 = pfVar1[2];
          fVar18 = pfVar1[3];
          pfVar2 = param_2 + lVar19 * 8;
          *pfVar2 = (float)(int)((int)uVar24 >> iVar3 & uVar4) * fVar12 + fVar8 + *pfVar1;
          pfVar2[1] = (float)(int)((int)uVar25 >> iVar3 & uVar5) * fVar13 + fVar9 + fVar16;
          pfVar2[2] = (float)(int)((int)uVar26 >> iVar3 & uVar6) * fVar14 + fVar10 + fVar17;
          pfVar2[3] = (float)(int)((int)uVar27 >> iVar3 & uVar7) * fVar15 + fVar11 + fVar18;
          pfVar1 = param_2 + lVar19 * 0xc;
          fVar16 = pfVar1[1];
          fVar17 = pfVar1[2];
          fVar18 = pfVar1[3];
          pfVar2 = param_2 + lVar19 * 0xc;
          *pfVar2 = (float)(int)((int)uVar24 >> iVar21 & uVar4) * fVar12 + fVar8 + *pfVar1;
          pfVar2[1] = (float)(int)((int)uVar25 >> iVar21 & uVar5) * fVar13 + fVar9 + fVar16;
          pfVar2[2] = (float)(int)((int)uVar26 >> iVar21 & uVar6) * fVar14 + fVar10 + fVar17;
          pfVar2[3] = (float)(int)((int)uVar27 >> iVar21 & uVar7) * fVar15 + fVar11 + fVar18;
          param_2 = param_2 + 4;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
    }
  }
  return 0;
}




/* FUN_180915e50 @ 0x180915e50 */

undefined8
FUN_180915e50(uint *param_1,longlong *param_2,int param_3,undefined8 param_4,undefined8 param_5,
             int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  
  iVar17 = (int)*(char *)((longlong)param_1 + 0x66);
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  fVar6 = (float)param_1[4];
  fVar7 = (float)param_1[5];
  fVar8 = (float)param_1[6];
  fVar9 = (float)param_1[7];
  fVar10 = (float)param_1[8];
  fVar11 = (float)param_1[9];
  fVar12 = (float)param_1[10];
  fVar13 = (float)param_1[0xb];
  pfVar16 = (float *)(*param_2 + (longlong)param_3 * 4);
  pfVar14 = (float *)(param_2[1] + (longlong)param_3 * 4);
  iVar15 = param_6 >> 2;
  if ((byte)param_1[0x19] < 9) {
    param_6 = param_6 >> 3;
    switch((byte)param_1[0x19]) {
    case 0:
    case 1:
      for (; iVar15 != 0; iVar15 = iVar15 + -1) {
        uVar19 = FUN_180915430(param_1,param_5);
        uVar18 = FUN_180915430(param_1,param_5);
        *pfVar16 = (float)(int)((uint)uVar19 & uVar2) * fVar10 + fVar6 + *pfVar16;
        pfVar16[1] = (float)(int)((uint)extraout_XMM0_Qb & uVar4) * fVar12 + fVar8 + pfVar16[1];
        pfVar16[2] = (float)(int)((uint)uVar18 & uVar2) * fVar10 + fVar6 + pfVar16[2];
        pfVar16[3] = (float)(int)((uint)extraout_XMM0_Qb_00 & uVar4) * fVar12 + fVar8 + pfVar16[3];
        pfVar16 = pfVar16 + 4;
        *pfVar14 = (float)(int)((uint)((ulonglong)uVar19 >> 0x20) & uVar3) * fVar11 + fVar7 +
                   *pfVar14;
        pfVar14[1] = (float)(int)((uint)((ulonglong)extraout_XMM0_Qb >> 0x20) & uVar5) * fVar13 +
                     fVar9 + pfVar14[1];
        pfVar14[2] = (float)(int)((uint)((ulonglong)uVar18 >> 0x20) & uVar3) * fVar11 + fVar7 +
                     pfVar14[2];
        pfVar14[3] = (float)(int)((uint)((ulonglong)extraout_XMM0_Qb_00 >> 0x20) & uVar5) * fVar13 +
                     fVar9 + pfVar14[3];
        pfVar14 = pfVar14 + 4;
      }
      break;
    case 2:
    case 3:
      for (; iVar15 != 0; iVar15 = iVar15 + -1) {
        uVar19 = FUN_180915430(param_1,param_5);
        uVar20 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar21 = (uint)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
        *pfVar16 = (float)(int)((uint)uVar19 & uVar2) * fVar10 + fVar6 + *pfVar16;
        pfVar16[1] = (float)(int)(uVar20 & uVar3) * fVar11 + fVar7 + pfVar16[1];
        pfVar16[2] = (float)(int)((uint)extraout_XMM0_Qb_01 & uVar4) * fVar12 + fVar8 + pfVar16[2];
        pfVar16[3] = (float)(int)(uVar21 & uVar5) * fVar13 + fVar9 + pfVar16[3];
        pfVar16 = pfVar16 + 4;
        *pfVar14 = (float)(int)((int)(uint)uVar19 >> iVar17 & uVar2) * fVar10 + fVar6 + *pfVar14;
        pfVar14[1] = (float)(int)((int)uVar20 >> iVar17 & uVar3) * fVar11 + fVar7 + pfVar14[1];
        pfVar14[2] = (float)(int)((int)(uint)extraout_XMM0_Qb_01 >> iVar17 & uVar4) * fVar12 + fVar8
                     + pfVar14[2];
        pfVar14[3] = (float)(int)((int)uVar21 >> iVar17 & uVar5) * fVar13 + fVar9 + pfVar14[3];
        pfVar14 = pfVar14 + 4;
      }
      break;
    default:
      if (param_6 != 0) {
        iVar1 = iVar17 * 2;
        iVar15 = iVar17 * 3;
        do {
          uVar19 = FUN_180915430(param_1,param_5);
          uVar20 = (uint)uVar19;
          uVar21 = (uint)((ulonglong)uVar19 >> 0x20);
          uVar22 = (uint)extraout_XMM0_Qb_02;
          uVar23 = (uint)((ulonglong)extraout_XMM0_Qb_02 >> 0x20);
          *pfVar16 = (float)(int)(uVar20 & uVar2) * fVar10 + fVar6 + *pfVar16;
          pfVar16[1] = (float)(int)((int)uVar20 >> iVar1 & uVar2) * fVar10 + fVar6 + pfVar16[1];
          pfVar16[2] = (float)(int)(uVar21 & uVar3) * fVar11 + fVar7 + pfVar16[2];
          pfVar16[3] = (float)(int)((int)uVar21 >> iVar1 & uVar3) * fVar11 + fVar7 + pfVar16[3];
          *pfVar14 = (float)(int)((int)uVar20 >> iVar17 & uVar2) * fVar10 + fVar6 + *pfVar14;
          pfVar14[1] = (float)(int)((int)uVar20 >> iVar15 & uVar2) * fVar10 + fVar6 + pfVar14[1];
          pfVar14[2] = (float)(int)((int)uVar21 >> iVar17 & uVar3) * fVar11 + fVar7 + pfVar14[2];
          pfVar14[3] = (float)(int)((int)uVar21 >> iVar15 & uVar3) * fVar11 + fVar7 + pfVar14[3];
          pfVar16[4] = (float)(int)(uVar22 & uVar4) * fVar12 + fVar8 + pfVar16[4];
          pfVar16[5] = (float)(int)((int)uVar22 >> iVar1 & uVar4) * fVar12 + fVar8 + pfVar16[5];
          pfVar16[6] = (float)(int)(uVar23 & uVar5) * fVar13 + fVar9 + pfVar16[6];
          pfVar16[7] = (float)(int)((int)uVar23 >> iVar1 & uVar5) * fVar13 + fVar9 + pfVar16[7];
          pfVar16 = pfVar16 + 8;
          pfVar14[4] = (float)(int)((int)uVar22 >> iVar17 & uVar4) * fVar12 + fVar8 + pfVar14[4];
          pfVar14[5] = (float)(int)((int)uVar22 >> iVar15 & uVar4) * fVar12 + fVar8 + pfVar14[5];
          pfVar14[6] = (float)(int)((int)uVar23 >> iVar17 & uVar5) * fVar13 + fVar9 + pfVar14[6];
          pfVar14[7] = (float)(int)((int)uVar23 >> iVar15 & uVar5) * fVar13 + fVar9 + pfVar14[7];
          pfVar14 = pfVar14 + 8;
          param_6 = param_6 + -1;
        } while (param_6 != 0);
      }
      break;
    case 8:
      for (; param_6 != 0; param_6 = param_6 + -1) {
        FUN_180915310(param_1,param_5,&local_a8,&local_98);
        FUN_180915310(param_1,param_5,&local_88,&local_78);
        local_a8 = local_a8 & uVar2;
        uStack_a4 = uStack_a4 & uVar3;
        uStack_a0 = uStack_a0 & uVar4;
        uStack_9c = uStack_9c & uVar5;
        local_88 = local_88 & uVar2;
        uStack_84 = uStack_84 & uVar3;
        uStack_80 = uStack_80 & uVar4;
        uStack_7c = uStack_7c & uVar5;
        local_98 = local_98 & uVar2;
        uStack_94 = uStack_94 & uVar3;
        uStack_90 = uStack_90 & uVar4;
        uStack_8c = uStack_8c & uVar5;
        local_78 = local_78 & uVar2;
        uStack_74 = uStack_74 & uVar3;
        uStack_70 = uStack_70 & uVar4;
        uStack_6c = uStack_6c & uVar5;
        *pfVar16 = (float)(int)local_a8 * fVar10 + fVar6 + *pfVar16;
        pfVar16[1] = (float)(int)uStack_a0 * fVar12 + fVar8 + pfVar16[1];
        pfVar16[2] = (float)(int)local_98 * fVar10 + fVar6 + pfVar16[2];
        pfVar16[3] = (float)(int)uStack_90 * fVar12 + fVar8 + pfVar16[3];
        pfVar16[4] = (float)(int)local_88 * fVar10 + fVar6 + pfVar16[4];
        pfVar16[5] = (float)(int)uStack_80 * fVar12 + fVar8 + pfVar16[5];
        pfVar16[6] = (float)(int)local_78 * fVar10 + fVar6 + pfVar16[6];
        pfVar16[7] = (float)(int)uStack_70 * fVar12 + fVar8 + pfVar16[7];
        pfVar16 = pfVar16 + 8;
        *pfVar14 = (float)(int)uStack_a4 * fVar11 + fVar7 + *pfVar14;
        pfVar14[1] = (float)(int)uStack_9c * fVar13 + fVar9 + pfVar14[1];
        pfVar14[2] = (float)(int)uStack_94 * fVar11 + fVar7 + pfVar14[2];
        pfVar14[3] = (float)(int)uStack_8c * fVar13 + fVar9 + pfVar14[3];
        pfVar14[4] = (float)(int)uStack_84 * fVar11 + fVar7 + pfVar14[4];
        pfVar14[5] = (float)(int)uStack_7c * fVar13 + fVar9 + pfVar14[5];
        pfVar14[6] = (float)(int)uStack_74 * fVar11 + fVar7 + pfVar14[6];
        pfVar14[7] = (float)(int)uStack_6c * fVar13 + fVar9 + pfVar14[7];
        pfVar14 = pfVar14 + 8;
      }
    }
  }
  return 0;
}




/* FUN_180916250 @ 0x180916250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180916250(longlong *param_1,longlong param_2,int *param_3,void *param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  
  uVar6 = *(int *)(*(longlong *)(*param_1 + 0x20) + (longlong)(int)param_1[5] * 4) / 2;
  uVar19 = (ulonglong)(int)uVar6;
  if (param_3 == (int *)0x0) {
    memset(param_4,0,uVar19 * 4);
    return 0;
  }
  uVar7 = 0;
  iVar17 = *(int *)(param_2 + 0x38) * *param_3;
  iVar20 = 1;
  iVar22 = *(int *)(param_2 + 0x34);
  uVar18 = uVar6;
  if (1 < iVar22) {
    lVar21 = 1;
    uVar13 = uVar7;
    do {
      lVar10 = (longlong)*(char *)(*(longlong *)(param_2 + 0x18) + lVar21);
      if ((param_3[lVar10] & 0x7fffU) == param_3[lVar10]) {
        iVar12 = (param_3[lVar10] & 0x7fffU) * *(int *)(param_2 + 0x38);
        iVar15 = iVar12 - iVar17;
        uVar7 = (uint)*(ushort *)(*(longlong *)(param_2 + 0x10) + lVar10 * 2);
        iVar5 = (iVar15 * 0x100000) / (int)(uVar7 - uVar13);
        iVar17 = (iVar15 >> 0x1f & 0xff800U) + 0x400 + iVar17 * 0x100000;
        uVar18 = (uint)uVar19;
        if ((int)uVar7 < (int)uVar6) {
          uVar18 = uVar7;
        }
        iVar8 = iVar5 * 4;
        iVar14 = (int)(uVar18 - uVar13) >> 2;
        pfVar9 = (float *)((longlong)param_4 + (longlong)(int)uVar13 * 4);
        iVar15 = iVar17 + iVar5 * 3;
        iVar23 = iVar17 + iVar5 * 2;
        iVar24 = iVar17 + iVar5;
        iVar25 = iVar17;
        if (iVar14 != 0) {
          do {
            iVar17 = iVar25 + iVar8;
            _DAT_180d59ef0 = iVar15 >> 0x14;
            iRam0000000180d59ef4 = iVar23 >> 0x14;
            iRam0000000180d59ef8 = iVar24 >> 0x14;
            iRam0000000180d59efc = iVar25 >> 0x14;
            fVar2 = *(float *)(&DAT_180a63040 + (longlong)iRam0000000180d59ef4 * 4);
            fVar3 = *(float *)(&DAT_180a63040 + (longlong)_DAT_180d59ef0 * 4);
            fVar4 = *(float *)(&DAT_180a63040 + (longlong)iRam0000000180d59ef8 * 4);
            *pfVar9 = *(float *)(&DAT_180a63040 + (longlong)iRam0000000180d59efc * 4) * *pfVar9;
            pfVar9[1] = fVar4 * pfVar9[1];
            pfVar9[2] = fVar2 * pfVar9[2];
            pfVar9[3] = fVar3 * pfVar9[3];
            pfVar9 = pfVar9 + 4;
            iVar14 = iVar14 + -1;
            iVar15 = iVar15 + iVar8;
            iVar23 = iVar23 + iVar8;
            iVar24 = iVar24 + iVar8;
            iVar25 = iVar17;
          } while (iVar14 != 0);
          iVar22 = *(int *)(param_2 + 0x34);
        }
        uVar18 = uVar18 - uVar13 & 3;
        if (uVar18 != 0) {
          do {
            lVar10 = (longlong)iVar17;
            iVar17 = iVar17 + iVar5;
            *pfVar9 = *(float *)(&DAT_180a63040 + (lVar10 >> 0x14) * 4) * *pfVar9;
            uVar18 = uVar18 - 1;
            pfVar9 = pfVar9 + 1;
          } while (uVar18 != 0);
          iVar22 = *(int *)(param_2 + 0x34);
        }
        uVar19 = (ulonglong)uVar6;
        iVar17 = iVar12;
        uVar13 = uVar7;
      }
      uVar18 = (uint)uVar19;
      iVar20 = iVar20 + 1;
      lVar21 = lVar21 + 1;
    } while (iVar20 < iVar22);
  }
  lVar21 = (longlong)(int)uVar7;
  lVar10 = (longlong)(int)uVar18;
  if (lVar21 < lVar10) {
    lVar11 = (longlong)iVar17;
    if (3 < lVar10 - lVar21) {
      lVar1 = lVar21 * 4;
      lVar16 = ((lVar10 - lVar21) - 4U >> 2) + 1;
      lVar21 = lVar21 + lVar16 * 4;
      pfVar9 = (float *)((longlong)param_4 + lVar1 + 8);
      do {
        pfVar9[-2] = pfVar9[-2] * *(float *)(&DAT_180a63040 + lVar11 * 4);
        pfVar9[-1] = *(float *)(&DAT_180a63040 + lVar11 * 4) * pfVar9[-1];
        *pfVar9 = *pfVar9 * *(float *)(&DAT_180a63040 + lVar11 * 4);
        pfVar9[1] = pfVar9[1] * *(float *)(&DAT_180a63040 + lVar11 * 4);
        lVar16 = lVar16 + -1;
        pfVar9 = pfVar9 + 4;
      } while (lVar16 != 0);
      if (lVar10 <= lVar21) {
        return 1;
      }
    }
    do {
      *(float *)((longlong)param_4 + lVar21 * 4) =
           *(float *)(&DAT_180a63040 + lVar11 * 4) * *(float *)((longlong)param_4 + lVar21 * 4);
      lVar21 = lVar21 + 1;
    } while (lVar21 < lVar10);
  }
  return 1;
}




/* FUN_1809165a0 @ 0x1809165a0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809165a0(int param_1,longlong param_2)

{
  float *pfVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  float *pfVar17;
  float *pfVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  byte bVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  longlong lVar26;
  float *pfVar27;
  longlong lVar28;
  int iVar29;
  int *piVar30;
  float *pfVar31;
  uint uVar32;
  undefined *puVar33;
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
  undefined8 auStack_c0 [5];
  float local_98;
  int local_94;
  int local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined4 *local_70;
  longlong local_68;
  longlong local_60;
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)&local_98;
  local_70 = (undefined4 *)&DAT_180cf9120;
  local_90 = param_1;
  local_60 = param_2;
  puVar33 = PTR_DAT_180cf6900;
  if (param_1 != 0) {
    puVar33 = PTR_DAT_180cf6908;
  }
  if (param_1 != 0) {
    local_70 = &DAT_180cf9220;
  }
  lVar19 = 0x80;
  if (param_1 != 0) {
    lVar19 = 0x400;
  }
  local_80 = lVar19;
  lVar2 = lVar19 * 4;
  uVar20 = lVar2 + 0x1f;
  if (uVar20 <= lVar2 + 0x10U) {
    uVar20 = 0xffffffffffffff0;
  }
  auStack_c0[0] = 0x180916650;
  lVar3 = -(uVar20 & 0xfffffffffffffff0);
  uVar20 = lVar2 + 0x1f;
  lVar28 = (longlong)&local_98 + lVar3;
  local_88 = lVar28;
  if (uVar20 <= lVar2 + 0x10U) {
    uVar20 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_c0 + lVar3) = 0x180916671;
  lVar2 = -(uVar20 & 0xfffffffffffffff0);
  local_78 = (longlong)&local_98 + lVar2 + lVar3;
  lVar21 = 0x40;
  if (param_1 != 0) {
    lVar21 = 0x200;
  }
  local_68 = lVar21 * 4;
  pfVar25 = (float *)(local_68 + lVar28);
  lVar26 = local_68 - (longlong)pfVar25;
  uVar20 = (ulonglong)(((int)lVar21 - 1U >> 2) + 1);
  pfVar27 = pfVar25;
  pfVar24 = (float *)(param_2 + lVar19 * 4);
  do {
    fVar4 = pfVar24[-4];
    fVar5 = pfVar24[-3];
    fVar6 = pfVar24[-2];
    fVar7 = pfVar24[-1];
    pfVar1 = (float *)(puVar33 + lVar26 + (longlong)pfVar25);
    fVar8 = *pfVar1;
    fVar9 = pfVar1[1];
    fVar10 = pfVar1[2];
    fVar11 = pfVar1[3];
    pfVar23 = pfVar27 + -4;
    fVar12 = pfVar24[-8];
    fVar13 = pfVar24[-7];
    fVar14 = pfVar24[-6];
    fVar15 = pfVar24[-5];
    pfVar1 = (float *)(puVar33 + lVar26 + (longlong)pfVar23);
    fVar42 = *pfVar1;
    fVar43 = pfVar1[1];
    fVar44 = pfVar1[2];
    fVar45 = pfVar1[3];
    *pfVar23 = fVar15 * _DAT_180a634d0 * fVar11 - fVar13 * fVar10;
    pfVar27[-3] = fVar13 * _UNK_180a634d4 * fVar11 - fVar15 * fVar10;
    pfVar27[-2] = fVar7 * _UNK_180a634d8 * fVar9 - fVar5 * fVar8;
    pfVar27[-1] = fVar5 * _UNK_180a634dc * fVar9 - fVar7 * fVar8;
    *pfVar25 = fVar45 * fVar4 - fVar6 * fVar44 * _DAT_180a634d0;
    pfVar25[1] = fVar44 * fVar4 - fVar6 * fVar45 * _UNK_180a634d4;
    pfVar25[2] = fVar43 * fVar12 - fVar14 * fVar42 * _UNK_180a634d8;
    pfVar25[3] = fVar42 * fVar12 - fVar14 * fVar43 * _UNK_180a634dc;
    pfVar25 = pfVar25 + 4;
    uVar20 = uVar20 - 1;
    pfVar27 = pfVar23;
    pfVar24 = pfVar24 + -8;
  } while (uVar20 != 0);
  local_94 = 0;
  uVar32 = 1;
  local_98 = 2.8026e-45;
  if (param_1 != 0) {
    local_98 = 7.00649e-45;
  }
  do {
    lVar21 = lVar28;
    if (0 < (int)uVar32) {
      uVar20 = (ulonglong)uVar32;
      bVar22 = (byte)local_94;
      iVar29 = (int)lVar19 >> (bVar22 & 0x1f);
      do {
        *(undefined8 *)((longlong)auStack_c0 + lVar2 + lVar3) = 0x180916784;
        FUN_180916cb0(puVar33,lVar28,iVar29,4 << (bVar22 & 0x1f));
        lVar28 = lVar28 + (longlong)iVar29 * 4;
        uVar20 = uVar20 - 1;
        lVar21 = local_88;
        lVar19 = local_80;
      } while (uVar20 != 0);
    }
    local_94 = local_94 + 1;
    uVar32 = uVar32 << 1 | (uint)((int)uVar32 < 0);
    local_98 = (float)((int)local_98 + -1);
    lVar28 = lVar21;
  } while (0 < (int)local_98);
  local_98 = (float)((int)lVar19 - 1);
  lVar26 = 0x80;
  uVar20 = (ulonglong)(((uint)local_98 >> 5) + 1);
  do {
    *(undefined8 *)((longlong)auStack_c0 + lVar2 + lVar3) = 0x1809167ca;
    FUN_180916990(lVar28);
    fVar15 = _UNK_180a634fc;
    fVar14 = _UNK_180a634f8;
    fVar13 = _UNK_180a634f4;
    fVar12 = _DAT_180a634f0;
    fVar11 = _UNK_180a634ec;
    fVar10 = _UNK_180a634e8;
    fVar9 = _UNK_180a634e4;
    fVar8 = _DAT_180a634e0;
    fVar7 = _UNK_180a634dc;
    fVar6 = _UNK_180a634d8;
    fVar5 = _UNK_180a634d4;
    fVar4 = _DAT_180a634d0;
    lVar28 = lVar28 + lVar26;
    uVar20 = uVar20 - 1;
  } while (uVar20 != 0);
  if (local_90 != 0) {
    lVar26 = 0x400;
  }
  piVar30 = local_70 + 1;
  lVar28 = 0x400;
  if (local_90 != 0) {
    lVar28 = 0x2000;
  }
  pfVar27 = (float *)(puVar33 + lVar28);
  lVar28 = (local_78 - (longlong)local_70) + -4;
  pfVar25 = (float *)(local_78 + lVar26 * 4);
  do {
    pfVar31 = pfVar25 + -4;
    pfVar24 = (float *)(lVar21 + (longlong)piVar30[-1] * 4);
    fVar42 = *pfVar24;
    fVar43 = pfVar24[1];
    pfVar24 = (float *)(lVar21 + (longlong)piVar30[1] * 4);
    fVar44 = *pfVar24;
    fVar45 = pfVar24[1];
    pfVar24 = (float *)(lVar21 + (longlong)*piVar30 * 4);
    pfVar1 = (float *)(lVar21 + (longlong)piVar30[2] * 4);
    fVar16 = *pfVar27;
    pfVar23 = pfVar27 + 1;
    pfVar17 = pfVar27 + 2;
    pfVar18 = pfVar27 + 3;
    pfVar27 = pfVar27 + 4;
    fVar38 = *pfVar24 * fVar8;
    fVar39 = pfVar24[1] * fVar9;
    fVar40 = *pfVar1 * fVar10;
    fVar41 = pfVar1[1] * fVar11;
    fVar34 = fVar38 + fVar42;
    fVar35 = fVar39 + fVar43;
    fVar36 = fVar40 + fVar44;
    fVar37 = fVar41 + fVar45;
    fVar38 = (fVar42 - fVar38) * fVar12;
    fVar39 = (fVar43 - fVar39) * fVar13;
    fVar40 = (fVar44 - fVar40) * fVar14;
    fVar41 = (fVar45 - fVar41) * fVar15;
    fVar42 = fVar35 * fVar16 * fVar4 + *pfVar23 * fVar34;
    fVar43 = fVar35 * *pfVar23 * fVar5 + fVar16 * fVar34;
    fVar44 = fVar37 * *pfVar17 * fVar6 + *pfVar18 * fVar36;
    fVar45 = fVar37 * *pfVar18 * fVar7 + *pfVar17 * fVar36;
    pfVar24 = (float *)(lVar28 + (longlong)piVar30);
    *pfVar24 = fVar43 + fVar39;
    pfVar24[1] = fVar42 + fVar38;
    pfVar24[2] = fVar45 + fVar41;
    pfVar24[3] = fVar44 + fVar40;
    piVar30 = piVar30 + 4;
    *pfVar31 = (fVar41 - fVar45) * fVar7;
    pfVar25[-3] = (fVar40 - fVar44) * fVar6;
    pfVar25[-2] = (fVar39 - fVar43) * fVar5;
    pfVar25[-1] = (fVar38 - fVar42) * fVar4;
    pfVar25 = pfVar31;
  } while ((float *)(lVar28 + (longlong)piVar30) < pfVar31);
  pfVar24 = (float *)(local_60 + local_68);
  pfVar27 = (float *)(puVar33 + lVar19 * 4);
  local_78 = local_78 - (longlong)pfVar27;
  uVar20 = (ulonglong)(((uint)local_98 >> 3) + 1);
  pfVar25 = pfVar24;
  do {
    fVar4 = *pfVar27;
    fVar5 = pfVar27[1];
    fVar6 = pfVar27[2];
    fVar7 = pfVar27[3];
    pfVar1 = (float *)((longlong)pfVar27 + local_78);
    fVar8 = *pfVar1;
    fVar9 = pfVar1[1];
    fVar10 = pfVar1[2];
    fVar11 = pfVar1[3];
    fVar12 = pfVar27[4];
    fVar13 = pfVar27[5];
    pfVar23 = pfVar27 + 6;
    pfVar17 = pfVar27 + 7;
    pfVar1 = (float *)((longlong)pfVar27 + local_78 + 0x10);
    fVar14 = *pfVar1;
    fVar15 = pfVar1[1];
    pfVar27 = pfVar27 + 8;
    fVar42 = (float)((uint)(fVar9 * fVar5 + fVar8 * fVar4) ^ _DAT_180a63480);
    fVar43 = (float)((uint)(fVar11 * fVar7 + fVar10 * fVar6) ^ _UNK_180a63484);
    fVar44 = (float)((uint)(fVar15 * fVar13 + fVar14 * fVar12) ^ _UNK_180a63488);
    fVar45 = (float)((uint)(pfVar1[3] * *pfVar17 + pfVar1[2] * *pfVar23) ^ _UNK_180a6348c);
    pfVar25[-4] = *pfVar17 * pfVar1[2] - pfVar1[3] * *pfVar23;
    pfVar25[-3] = fVar13 * fVar14 - fVar15 * fVar12;
    pfVar25[-2] = fVar7 * fVar10 - fVar11 * fVar6;
    pfVar25[-1] = fVar5 * fVar8 - fVar9 * fVar4;
    *pfVar24 = fVar42;
    pfVar24[1] = fVar43;
    pfVar24[2] = fVar44;
    pfVar24[3] = fVar45;
    pfVar24 = pfVar24 + 4;
    uVar20 = uVar20 - 1;
    pfVar25 = pfVar25 + -4;
  } while (uVar20 != 0);
  *(undefined8 *)((longlong)auStack_c0 + lVar2 + lVar3) = 0x180916961;
  return;
}




/* FUN_180916990 @ 0x180916990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180916990(float *param_1)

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
  float fVar12;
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
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  
  fVar10 = param_1[0x16];
  fVar9 = param_1[0x17];
  fVar33 = param_1[4] - param_1[0x14];
  fVar34 = param_1[5] - param_1[0x15];
  fVar35 = param_1[8] - param_1[0x18];
  fVar36 = param_1[9] - param_1[0x19];
  fVar37 = param_1[10] - param_1[0x1a];
  fVar38 = param_1[0xb] - param_1[0x1b];
  param_1[0x14] = param_1[0x14] + param_1[4];
  param_1[0x15] = param_1[0x15] + param_1[5];
  param_1[0x16] = param_1[0x16] + param_1[6];
  param_1[0x17] = param_1[0x17] + param_1[7];
  param_1[0x18] = param_1[0x18] + param_1[8];
  param_1[0x19] = param_1[0x19] + param_1[9];
  param_1[0x1a] = param_1[0x1a] + param_1[10];
  param_1[0x1b] = param_1[0x1b] + param_1[0xb];
  fVar11 = param_1[0x1e];
  fVar20 = param_1[0x1f];
  fVar39 = param_1[0xc] - param_1[0x1c];
  fVar40 = param_1[0xd] - param_1[0x1d];
  fVar41 = param_1[0x10] + *param_1;
  fVar42 = param_1[0x11] + param_1[1];
  fVar43 = param_1[0x12] + param_1[2];
  fVar44 = param_1[0x13] + param_1[3];
  fVar24 = *param_1 - param_1[0x10];
  fVar26 = param_1[1] - param_1[0x11];
  fVar29 = param_1[2] - param_1[0x12];
  fVar31 = param_1[3] - param_1[0x13];
  param_1[0x1c] = param_1[0x1c] + param_1[0xc];
  param_1[0x1d] = param_1[0x1d] + param_1[0xd];
  param_1[0x1e] = param_1[0x1e] + param_1[0xe];
  param_1[0x1f] = param_1[0x1f] + param_1[0xf];
  param_1[0x10] = fVar41;
  param_1[0x11] = fVar42;
  param_1[0x12] = fVar43;
  param_1[0x13] = fVar44;
  fVar16 = _UNK_180a6356c;
  fVar14 = _UNK_180a63568;
  fVar13 = _UNK_180a63564;
  fVar15 = _DAT_180a63560;
  fVar17 = _UNK_180a6354c;
  fVar18 = _UNK_180a63548;
  fVar19 = _UNK_180a63544;
  fVar12 = _DAT_180a63540;
  fVar8 = _UNK_180a6353c;
  fVar7 = _UNK_180a63538;
  fVar6 = _UNK_180a63534;
  fVar5 = _DAT_180a63530;
  fVar4 = _UNK_180a6351c;
  fVar3 = _UNK_180a63518;
  fVar2 = _UNK_180a63514;
  fVar1 = _DAT_180a63510;
  fVar21 = (fVar24 * _DAT_180a635a0 + fVar26) * _UNK_180a6350c + fVar24 * _UNK_180a6352c;
  fVar22 = (fVar24 * _UNK_180a635a4 + fVar26) * _UNK_180a63508 + fVar24 * _UNK_180a63528;
  fVar23 = (fVar29 * _UNK_180a635a8 + fVar31) * _UNK_180a63504 + fVar24 * _UNK_180a63524;
  fVar29 = (fVar31 * _UNK_180a635ac + fVar29) * _DAT_180a63500 + fVar24 * _DAT_180a63520;
  fVar31 = fVar35 * _DAT_180a63580;
  fVar27 = fVar36 * _UNK_180a63584;
  fVar30 = fVar38 * _UNK_180a63588;
  fVar32 = fVar37 * _UNK_180a6358c;
  fVar24 = fVar34 * _UNK_180a6355c + fVar33 * _UNK_180a6354c;
  fVar26 = fVar34 * _UNK_180a63558 + fVar33 * _UNK_180a63548;
  fVar9 = (param_1[7] - fVar9) * _UNK_180a63554 + fVar33 * _UNK_180a63544;
  fVar10 = (param_1[6] - fVar10) * _DAT_180a63550 + fVar33 * _DAT_180a63540;
  *param_1 = fVar21;
  param_1[1] = fVar22;
  param_1[2] = fVar23;
  param_1[3] = fVar29;
  param_1[4] = fVar24;
  param_1[5] = fVar26;
  param_1[6] = fVar9;
  param_1[7] = fVar10;
  fVar25 = (fVar31 + fVar35) * fVar4 + fVar36 * fVar8;
  fVar28 = (fVar27 + fVar36) * fVar3 + fVar35 * fVar7;
  fVar37 = (fVar30 + fVar37) * fVar2 + fVar37 * fVar6;
  fVar38 = (fVar32 + fVar38) * fVar1 + fVar38 * fVar5;
  param_1[8] = fVar25;
  param_1[9] = fVar28;
  param_1[10] = fVar37;
  param_1[0xb] = fVar38;
  fVar17 = fVar39 * fVar16 + fVar40 * fVar17;
  fVar18 = fVar39 * fVar14 + fVar40 * fVar18;
  fVar19 = (param_1[0xe] - fVar11) * fVar13 + fVar39 * fVar19;
  fVar20 = (param_1[0xf] - fVar20) * fVar15 + fVar39 * fVar12;
  param_1[0xc] = fVar17;
  param_1[0xd] = fVar18;
  param_1[0xe] = fVar19;
  param_1[0xf] = fVar20;
  fVar8 = _UNK_180a6359c;
  fVar7 = _UNK_180a63598;
  fVar6 = _UNK_180a63594;
  fVar5 = _DAT_180a63590;
  fVar4 = _UNK_180a6357c;
  fVar3 = _UNK_180a63578;
  fVar2 = _UNK_180a63574;
  fVar1 = _DAT_180a63570;
  fVar31 = ((fVar28 - fVar22) * _UNK_180a634a4 + (fVar21 - fVar25)) * _DAT_180a634b0;
  fVar27 = ((fVar25 - fVar21) * _DAT_180a634a0 + (fVar22 - fVar28)) * _UNK_180a634b4;
  fVar30 = ((fVar37 - fVar23) * _UNK_180a634a8 + (fVar23 - fVar37)) * _UNK_180a634b8;
  fVar32 = ((fVar38 - fVar29) * _UNK_180a634ac + (fVar29 - fVar38)) * _UNK_180a634bc;
  fVar33 = fVar17 + fVar24 + fVar25 + fVar21;
  fVar34 = fVar18 + fVar26 + fVar28 + fVar22;
  fVar35 = fVar19 + fVar9 + fVar37 + fVar23;
  fVar36 = fVar20 + fVar10 + fVar38 + fVar29;
  fVar21 = (fVar17 + fVar24) - (fVar25 + fVar21);
  fVar22 = (fVar18 + fVar26) - (fVar28 + fVar22);
  fVar23 = (fVar19 + fVar9) - (fVar37 + fVar23);
  fVar29 = (fVar20 + fVar10) - (fVar38 + fVar29);
  fVar11 = _DAT_180a634c0 * ((fVar18 - fVar26) * _UNK_180a634a4 + (fVar17 - fVar24));
  fVar12 = _UNK_180a634c4 * ((fVar17 - fVar24) * _DAT_180a634a0 + (fVar18 - fVar26));
  fVar18 = _UNK_180a634c8 * ((fVar19 - fVar9) * _UNK_180a634a8 + (fVar19 - fVar9));
  fVar15 = _UNK_180a634cc * ((fVar20 - fVar10) * _UNK_180a634ac + (fVar20 - fVar10));
  fVar17 = fVar11 + fVar31;
  fVar13 = fVar12 + fVar27;
  fVar14 = fVar18 + fVar32;
  fVar16 = fVar15 + fVar30;
  fVar11 = fVar11 - fVar31;
  fVar12 = fVar12 - fVar27;
  fVar18 = fVar18 - fVar32;
  fVar15 = fVar15 - fVar30;
  fVar10 = fVar11 * _UNK_180a63594;
  fVar9 = fVar12 * _UNK_180a63598;
  fVar11 = fVar11 * _UNK_180a6359c;
  fVar20 = fVar17 * _DAT_180a63570;
  fVar19 = fVar13 * _UNK_180a63574;
  fVar17 = fVar17 * _UNK_180a63578;
  fVar13 = fVar13 * _UNK_180a6357c;
  *param_1 = fVar12 * _DAT_180a63590 + fVar18;
  param_1[1] = fVar10 + fVar15;
  param_1[2] = fVar9 + fVar18;
  param_1[3] = fVar11 + fVar15;
  param_1[4] = fVar20 + fVar14;
  param_1[5] = fVar19 + fVar16;
  param_1[6] = fVar17 + fVar14;
  param_1[7] = fVar13 + fVar16;
  param_1[8] = fVar22 * fVar5 + fVar23;
  param_1[9] = fVar21 * fVar6 + fVar29;
  param_1[10] = fVar22 * fVar7 + fVar23;
  param_1[0xb] = fVar21 * fVar8 + fVar29;
  param_1[0xc] = fVar33 * fVar1 + fVar35;
  param_1[0xd] = fVar34 * fVar2 + fVar36;
  param_1[0xe] = fVar33 * fVar3 + fVar35;
  param_1[0xf] = fVar34 * fVar4 + fVar36;
  fVar10 = param_1[0x18];
  fVar9 = param_1[0x19];
  fVar11 = param_1[0x1a];
  fVar20 = param_1[0x1b];
  fVar15 = param_1[0x1c] - param_1[0x14];
  fVar13 = param_1[0x1d] - param_1[0x15];
  fVar14 = param_1[0x1e] - param_1[0x16];
  fVar16 = param_1[0x1f] - param_1[0x17];
  fVar23 = param_1[0x1c] + param_1[0x14];
  fVar29 = param_1[0x1d] + param_1[0x15];
  fVar31 = param_1[0x1e] + param_1[0x16];
  fVar27 = param_1[0x1f] + param_1[0x17];
  fVar12 = fVar23 - (fVar10 + fVar41);
  fVar19 = fVar29 - (fVar9 + fVar42);
  fVar18 = fVar31 - (fVar11 + fVar43);
  fVar17 = fVar27 - (fVar20 + fVar44);
  fVar23 = fVar23 + fVar10 + fVar41;
  fVar29 = fVar29 + fVar9 + fVar42;
  fVar31 = fVar31 + fVar11 + fVar43;
  fVar27 = fVar27 + fVar20 + fVar44;
  fVar24 = (fVar13 * _UNK_180a634a4 + fVar15) * _DAT_180a634c0;
  fVar26 = (fVar15 * _DAT_180a634a0 + fVar13) * _UNK_180a634c4;
  fVar21 = (fVar14 * _UNK_180a634a8 + fVar14) * _UNK_180a634c8;
  fVar22 = (fVar16 * _UNK_180a634ac + fVar16) * _UNK_180a634cc;
  fVar15 = ((fVar9 - fVar42) * _UNK_180a634a4 + (fVar41 - fVar10)) * _DAT_180a634b0;
  fVar13 = ((fVar10 - fVar41) * _DAT_180a634a0 + (fVar42 - fVar9)) * _UNK_180a634b4;
  fVar14 = ((fVar11 - fVar43) * _UNK_180a634a8 + (fVar43 - fVar11)) * _UNK_180a634b8;
  fVar16 = ((fVar20 - fVar44) * _UNK_180a634ac + (fVar44 - fVar20)) * _UNK_180a634bc;
  fVar10 = fVar24 - fVar15;
  fVar9 = fVar26 - fVar13;
  fVar11 = fVar21 - fVar16;
  fVar20 = fVar22 - fVar14;
  fVar24 = fVar24 + fVar15;
  fVar26 = fVar26 + fVar13;
  fVar21 = fVar21 + fVar16;
  fVar22 = fVar22 + fVar14;
  param_1[0x10] = fVar9 * fVar5 + fVar11;
  param_1[0x11] = fVar10 * fVar6 + fVar20;
  param_1[0x12] = fVar9 * fVar7 + fVar11;
  param_1[0x13] = fVar10 * fVar8 + fVar20;
  param_1[0x14] = fVar24 * fVar1 + fVar21;
  param_1[0x15] = fVar26 * fVar2 + fVar22;
  param_1[0x16] = fVar24 * fVar3 + fVar21;
  param_1[0x17] = fVar26 * fVar4 + fVar22;
  param_1[0x1c] = fVar23 * fVar1 + fVar31;
  param_1[0x1d] = fVar29 * fVar2 + fVar27;
  param_1[0x1e] = fVar23 * fVar3 + fVar31;
  param_1[0x1f] = fVar29 * fVar4 + fVar27;
  param_1[0x18] = fVar19 * fVar5 + fVar18;
  param_1[0x19] = fVar12 * fVar6 + fVar17;
  param_1[0x1a] = fVar19 * fVar7 + fVar18;
  param_1[0x1b] = fVar12 * fVar8 + fVar17;
  return;
}




/* FUN_180916cb0 @ 0x180916cb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180916cb0(longlong param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  float fVar20;
  float *pfVar21;
  float *pfVar22;
  longlong lVar23;
  longlong lVar24;
  float *pfVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  fVar20 = _UNK_180a635bc;
  fVar19 = _UNK_180a635b8;
  fVar18 = _UNK_180a635b4;
  fVar17 = _DAT_180a635b0;
  pfVar25 = param_2 + ((longlong)param_3 >> 1) + -8;
  lVar23 = (longlong)param_4;
  pfVar22 = (float *)(lVar23 * 8 + param_1);
  lVar24 = (((longlong)param_3 * 4 + -0x20) - (longlong)pfVar25) + (longlong)param_2;
  do {
    fVar3 = pfVar25[1];
    fVar4 = pfVar25[2];
    fVar5 = pfVar25[3];
    fVar6 = pfVar25[4];
    fVar7 = pfVar25[5];
    fVar8 = pfVar25[6];
    fVar9 = pfVar25[7];
    pfVar21 = pfVar22 + lVar23 * -2;
    pfVar1 = (float *)(lVar24 + (longlong)pfVar25);
    pfVar2 = (float *)(lVar24 + 0x10 + (longlong)pfVar25);
    fVar26 = *pfVar1 - *pfVar25;
    fVar27 = pfVar1[1] - fVar3;
    fVar28 = pfVar1[2] - fVar4;
    fVar29 = pfVar1[3] - fVar5;
    pfVar1 = (float *)(lVar24 + (longlong)pfVar25);
    fVar10 = pfVar1[1];
    fVar11 = pfVar1[2];
    fVar12 = pfVar1[3];
    fVar30 = *pfVar2 - fVar6;
    fVar31 = pfVar2[1] - fVar7;
    fVar32 = pfVar2[2] - fVar8;
    fVar33 = pfVar2[3] - fVar9;
    pfVar2 = (float *)(lVar24 + 0x10 + (longlong)pfVar25);
    fVar13 = *pfVar2;
    fVar14 = pfVar2[1];
    fVar15 = pfVar2[2];
    fVar16 = pfVar2[3];
    pfVar2 = (float *)(lVar24 + (longlong)pfVar25);
    *pfVar2 = *pfVar25 + *pfVar1;
    pfVar2[1] = fVar3 + fVar10;
    pfVar2[2] = fVar4 + fVar11;
    pfVar2[3] = fVar5 + fVar12;
    pfVar1 = (float *)(lVar24 + 0x10 + (longlong)pfVar25);
    *pfVar1 = fVar6 + fVar13;
    pfVar1[1] = fVar7 + fVar14;
    pfVar1[2] = fVar8 + fVar15;
    pfVar1[3] = fVar9 + fVar16;
    fVar7 = pfVar22[lVar23];
    fVar8 = (pfVar22 + lVar23)[1];
    fVar3 = *pfVar22;
    fVar5 = pfVar22[1];
    fVar9 = pfVar22[-lVar23];
    fVar10 = (pfVar22 + -lVar23)[1];
    pfVar22 = pfVar22 + param_4 * 4;
    fVar4 = *pfVar21;
    fVar6 = pfVar21[1];
    *pfVar25 = fVar26 * fVar7 * fVar17 + fVar27 * fVar8;
    pfVar25[1] = fVar26 * fVar8 * fVar18 + fVar27 * fVar7;
    pfVar25[2] = fVar28 * fVar3 * fVar19 + fVar29 * fVar5;
    pfVar25[3] = fVar28 * fVar5 * fVar20 + fVar29 * fVar3;
    pfVar25[4] = fVar30 * fVar9 * fVar17 + fVar31 * fVar10;
    pfVar25[5] = fVar30 * fVar10 * fVar18 + fVar31 * fVar9;
    pfVar25[6] = fVar32 * fVar4 * fVar19 + fVar33 * fVar6;
    pfVar25[7] = fVar32 * fVar6 * fVar20 + fVar33 * fVar4;
    pfVar25 = pfVar25 + -8;
  } while (param_2 <= pfVar25);
  return;
}




/* FUN_180916de0 @ 0x180916de0 */

void FUN_180916de0(longlong param_1,undefined1 (*param_2) [32],int param_3)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 (*pauVar5) [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  
  param_3 = param_3 >> 3;
  if (param_3 != 0) {
    pauVar5 = param_2;
    do {
      auVar1 = *pauVar5;
      auVar2 = *(undefined1 (*) [32])((param_1 - (longlong)param_2) + (longlong)pauVar5);
      auVar7 = vcmpps_avx(auVar1,ZEXT1232(ZEXT812(0)),0xe);
      auVar3 = vandnps_avx(auVar7,auVar1);
      auVar4 = vcmpps_avx(auVar2,ZEXT1232(ZEXT812(0)),0xe);
      auVar1 = vandps_avx(auVar7,auVar1);
      auVar7 = vandnps_avx(auVar4,auVar1);
      auVar6._0_4_ = auVar7._0_4_ + auVar2._0_4_;
      auVar6._4_4_ = auVar7._4_4_ + auVar2._4_4_;
      auVar6._8_4_ = auVar7._8_4_ + auVar2._8_4_;
      auVar6._12_4_ = auVar7._12_4_ + auVar2._12_4_;
      auVar6._16_4_ = auVar7._16_4_ + auVar2._16_4_;
      auVar6._20_4_ = auVar7._20_4_ + auVar2._20_4_;
      auVar6._24_4_ = auVar7._24_4_ + auVar2._24_4_;
      auVar6._28_4_ = auVar7._28_4_ + auVar2._28_4_;
      auVar1 = vandps_avx(auVar1,auVar4);
      auVar1 = vsubps_avx(auVar6,auVar1);
      *pauVar5 = auVar1;
      auVar1 = vandps_avx(auVar3,auVar4);
      auVar7._0_4_ = auVar1._0_4_ + auVar2._0_4_;
      auVar7._4_4_ = auVar1._4_4_ + auVar2._4_4_;
      auVar7._8_4_ = auVar1._8_4_ + auVar2._8_4_;
      auVar7._12_4_ = auVar1._12_4_ + auVar2._12_4_;
      auVar7._16_4_ = auVar1._16_4_ + auVar2._16_4_;
      auVar7._20_4_ = auVar1._20_4_ + auVar2._20_4_;
      auVar7._24_4_ = auVar1._24_4_ + auVar2._24_4_;
      auVar7._28_4_ = auVar1._28_4_ + auVar2._28_4_;
      auVar1 = vandnps_avx(auVar4,auVar3);
      auVar1 = vsubps_avx(auVar7,auVar1);
      *(undefined1 (*) [32])((param_1 - (longlong)param_2) + -0x20 + (longlong)(pauVar5 + 1)) =
           auVar1;
      param_3 = param_3 + -1;
      pauVar5 = pauVar5 + 1;
    } while (param_3 != 0);
  }
  return;
}




/* FUN_180916e60 @ 0x180916e60 */

undefined8 FUN_180916e60(longlong *param_1,longlong param_2,int *param_3,void *param_4)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  longlong lVar8;
  undefined1 (*pauVar9) [32];
  int iVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [32];
  uint local_res8;
  uint local_res10;
  
  uVar4 = *(int *)(*(longlong *)(*param_1 + 0x20) + (longlong)(int)param_1[5] * 4) / 2;
  if (param_3 == (int *)0x0) {
    memset(param_4,0,(longlong)(int)uVar4 * 4);
    return 0;
  }
  iVar16 = *(int *)(param_2 + 0x38) * *param_3;
  uVar15 = 0;
  iVar18 = 1;
  iVar10 = *(int *)(param_2 + 0x34);
  local_res8 = 0;
  local_res10 = 0;
  uVar13 = 0;
  if (1 < iVar10) {
    lVar19 = 1;
    do {
      lVar8 = (longlong)*(char *)(*(longlong *)(param_2 + 0x18) + lVar19);
      if ((param_3[lVar8] & 0x7fffU) == param_3[lVar8]) {
        iVar12 = (param_3[lVar8] & 0x7fffU) * *(int *)(param_2 + 0x38);
        local_res8 = (uint)*(ushort *)(*(longlong *)(param_2 + 0x10) + lVar8 * 2);
        iVar5 = ((iVar12 - iVar16) * 0x100000) / (int)(local_res8 - uVar15);
        auVar2 = vpinsrd_avx((undefined1  [16])0x0,iVar5,1);
        iVar17 = (iVar12 - iVar16 >> 0x1f & 0xff800U) + 0x400 + iVar16 * 0x100000;
        auVar3 = vpinsrd_avx(ZEXT416((uint)(iVar5 * 4)),iVar5 * 5,1);
        auVar3 = vpinsrd_avx(auVar3,iVar5 * 6,2);
        auVar3 = vpinsrd_avx(auVar3,iVar5 * 7,3);
        auVar2 = vpinsrd_avx(auVar2,iVar5 * 2,2);
        auVar2 = vpinsrd_avx(auVar2,iVar5 * 3,3);
        auVar22 = ZEXT1664(auVar2);
        iVar16 = iVar5 * 8;
        auVar21._16_16_ = auVar3;
        auVar21._0_16_ = auVar2;
        uVar13 = uVar4;
        if ((int)local_res8 < (int)uVar4) {
          uVar13 = local_res8;
        }
        pauVar9 = (undefined1 (*) [32])((longlong)param_4 + (longlong)(int)local_res10 * 4);
        iVar6 = (int)(uVar13 - local_res10) >> 3;
        auVar20._4_4_ = (float)iVar17;
        auVar20._0_4_ = (float)iVar17;
        auVar20._8_4_ = (float)iVar17;
        auVar20._12_4_ = (float)iVar17;
        auVar20._16_4_ = (float)iVar17;
        auVar20._20_4_ = (float)iVar17;
        auVar20._24_4_ = (float)iVar17;
        auVar20._28_4_ = (float)iVar17;
        auVar24._4_4_ = iVar16;
        auVar24._0_4_ = iVar16;
        auVar24._8_4_ = iVar16;
        auVar24._12_4_ = iVar16;
        auVar24._16_4_ = iVar16;
        auVar24._20_4_ = iVar16;
        auVar24._24_4_ = iVar16;
        auVar24._28_4_ = iVar16;
        auVar21 = vpaddd_avx2(auVar20,auVar21);
        auVar23 = ZEXT3264(auVar21);
        if (iVar6 != 0) {
          do {
            vpsrad_avx2(auVar23._0_32_,0x14);
            auVar20 = vpcmpeqb_avx2(auVar20,auVar20);
            auVar21 = vpaddd_avx2(auVar23._0_32_,auVar24);
            auVar23 = ZEXT3264(auVar21);
            auVar21 = vgatherdps(auVar22._0_32_,auVar20);
            auVar22 = ZEXT3264(auVar21);
            auVar20._0_4_ = auVar21._0_4_ * *(float *)*pauVar9;
            auVar20._4_4_ = auVar21._4_4_ * *(float *)((longlong)*pauVar9 + 4);
            auVar20._8_4_ = auVar21._8_4_ * *(float *)((longlong)*pauVar9 + 8);
            auVar20._12_4_ = auVar21._12_4_ * *(float *)((longlong)*pauVar9 + 0xc);
            auVar20._16_4_ = auVar21._16_4_ * *(float *)((longlong)*pauVar9 + 0x10);
            auVar20._20_4_ = auVar21._20_4_ * *(float *)((longlong)*pauVar9 + 0x14);
            auVar20._24_4_ = auVar21._24_4_ * *(float *)((longlong)*pauVar9 + 0x18);
            auVar20._28_4_ = auVar21._28_4_ * *(float *)((longlong)*pauVar9 + 0x1c);
            *pauVar9 = auVar20;
            pauVar9 = pauVar9 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          iVar10 = *(int *)(param_2 + 0x34);
        }
        uVar13 = uVar13 - local_res10 & 7;
        iVar16 = iVar12;
        uVar15 = local_res8;
        local_res10 = local_res8;
        if (uVar13 != 0) {
          iVar10 = auVar23._0_4_;
          do {
            lVar8 = (longlong)iVar10;
            iVar10 = iVar10 + iVar5;
            *(float *)*pauVar9 =
                 *(float *)(&DAT_180a63040 + (lVar8 >> 0x14) * 4) * *(float *)*pauVar9;
            uVar13 = uVar13 - 1;
            pauVar9 = (undefined1 (*) [32])((longlong)*pauVar9 + 4);
          } while (uVar13 != 0);
          iVar10 = *(int *)(param_2 + 0x34);
        }
      }
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + 1;
      uVar13 = local_res8;
    } while (iVar18 < iVar10);
  }
  lVar19 = (longlong)(int)uVar13;
  lVar8 = (longlong)(int)uVar4;
  if (lVar19 < lVar8) {
    lVar11 = (longlong)iVar16;
    if (3 < lVar8 - lVar19) {
      lVar1 = lVar19 * 4;
      lVar14 = ((lVar8 - lVar19) - 4U >> 2) + 1;
      lVar19 = lVar19 + lVar14 * 4;
      pfVar7 = (float *)((longlong)param_4 + lVar1 + 8);
      do {
        pfVar7[-2] = *(float *)(&DAT_180a63040 + lVar11 * 4) * pfVar7[-2];
        pfVar7[-1] = *(float *)(&DAT_180a63040 + lVar11 * 4) * pfVar7[-1];
        *pfVar7 = *pfVar7 * *(float *)(&DAT_180a63040 + lVar11 * 4);
        pfVar7[1] = pfVar7[1] * *(float *)(&DAT_180a63040 + lVar11 * 4);
        lVar14 = lVar14 + -1;
        pfVar7 = pfVar7 + 4;
      } while (lVar14 != 0);
      if (lVar8 <= lVar19) {
        return 1;
      }
    }
    do {
      *(float *)((longlong)param_4 + lVar19 * 4) =
           *(float *)(&DAT_180a63040 + lVar11 * 4) * *(float *)((longlong)param_4 + lVar19 * 4);
      lVar19 = lVar19 + 1;
    } while (lVar19 < lVar8);
  }
  return 1;
}




/* FUN_180917160 @ 0x180917160 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180917160(int param_1,longlong param_2)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 auVar7 [32];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [32];
  ulonglong uVar17;
  undefined1 (*pauVar18) [32];
  undefined1 (*pauVar19) [32];
  undefined1 (*pauVar20) [32];
  undefined1 (*pauVar21) [32];
  ulonglong uVar22;
  undefined *puVar23;
  undefined8 uVar24;
  uint uVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined1 auVar28 [32];
  undefined1 in_ZMM0 [64];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar33 [32];
  undefined1 in_ZMM5 [64];
  undefined8 auStack_120 [5];
  undefined8 auStack_f8 [2];
  undefined1 local_e8 [8];
  longlong local_e0;
  undefined8 local_d0;
  longlong local_c8;
  longlong local_c0;
  ulonglong local_b8;
  
  auVar16 = _DAT_180a63880;
  auVar7 = _DAT_180a62860;
  local_b8 = DAT_180cfa388 ^ (ulonglong)local_e8;
  puVar26 = (undefined4 *)&DAT_180cf9120;
  bVar27 = param_1 != 0;
  puVar23 = PTR_DAT_180cf6900;
  if (bVar27) {
    puVar23 = PTR_DAT_180cf6908;
  }
  uVar5 = 0x100;
  if (bVar27) {
    puVar26 = &DAT_180cf9220;
    uVar5 = 0x800;
  }
  uVar24 = 3;
  if (bVar27) {
    uVar24 = 6;
  }
  local_c0 = (ulonglong)(uVar5 >> 1) * 4;
  uVar17 = local_c0 + 0x2f;
  if (uVar17 <= local_c0 + 0x20U) {
    uVar17 = 0xffffffffffffff0;
  }
  auStack_120[0] = 0x180917253;
  lVar3 = -(uVar17 & 0xfffffffffffffff0);
  uVar17 = local_c0 + 0x2f;
  uVar22 = (longlong)&local_d0 + lVar3 + 7 & 0xffffffffffffffe0;
  if (uVar17 <= local_c0 + 0x20U) {
    uVar17 = 0xffffffffffffff0;
  }
  local_c8 = param_2;
  *(undefined8 *)((longlong)auStack_120 + lVar3) = 0x180917278;
  lVar4 = -(uVar17 & 0xfffffffffffffff0);
  uVar25 = uVar5 >> 5;
  local_d0 = (ulonglong)(uVar5 >> 2) * 4;
  pauVar21 = (undefined1 (*) [32])((longlong)&local_d0 + lVar4 + lVar3 + 7 & 0xffffffffffffffe0);
  pauVar19 = (undefined1 (*) [32])(local_d0 + uVar22);
  pauVar20 = (undefined1 (*) [32])(puVar23 + local_d0);
  local_e0 = (longlong)pauVar20 - (longlong)pauVar19;
  pauVar18 = pauVar19;
  do {
    pauVar19 = pauVar19 + -1;
    pauVar20 = pauVar20 + -1;
    auVar1 = *(undefined1 (*) [32])(local_e0 + (longlong)pauVar18);
    auVar29 = vpcmpeqb_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
    auVar32 = vgatherdps(in_ZMM4._0_32_,auVar29);
    auVar29 = vpcmpeqb_avx2((undefined1  [32])0x0,(undefined1  [32])0x0);
    auVar33 = vgatherdps(in_ZMM5._0_32_,auVar29);
    in_ZMM5 = ZEXT3264(auVar33);
    auVar29 = vshufps_avx(auVar1,auVar1,0xa0);
    auVar28 = vshufps_avx(auVar32,auVar32,0xb1);
    auVar31._0_4_ = auVar29._0_4_ * auVar28._0_4_;
    auVar31._4_4_ = auVar29._4_4_ * auVar28._4_4_;
    auVar31._8_4_ = auVar29._8_4_ * auVar28._8_4_;
    auVar31._12_4_ = auVar29._12_4_ * auVar28._12_4_;
    auVar31._16_4_ = auVar29._16_4_ * auVar28._16_4_;
    auVar31._20_4_ = auVar29._20_4_ * auVar28._20_4_;
    auVar31._24_4_ = auVar29._24_4_ * auVar28._24_4_;
    auVar31._28_4_ = auVar29._28_4_ * auVar28._28_4_;
    auVar1 = vshufps_avx(auVar1,auVar1,0xf5);
    auVar29._0_4_ = auVar1._0_4_ * auVar32._0_4_;
    auVar29._4_4_ = auVar1._4_4_ * auVar32._4_4_;
    auVar29._8_4_ = auVar1._8_4_ * auVar32._8_4_;
    auVar29._12_4_ = auVar1._12_4_ * auVar32._12_4_;
    auVar29._16_4_ = auVar1._16_4_ * auVar32._16_4_;
    auVar29._20_4_ = auVar1._20_4_ * auVar32._20_4_;
    auVar29._24_4_ = auVar1._24_4_ * auVar32._24_4_;
    auVar29._28_4_ = auVar1._28_4_ * auVar32._28_4_;
    auVar2 = vfmsub231ps_fma(auVar31,auVar29,auVar16);
    auVar1 = vpermps_avx2(auVar7,ZEXT1632(auVar2));
    *pauVar19 = auVar1;
    auVar1 = *pauVar20;
    in_ZMM4 = ZEXT3264(auVar1);
    auVar28 = vunpckhps_avx(auVar33,auVar33);
    auVar29 = vshufps_avx(auVar1,auVar1,0xb1);
    auVar32._0_4_ = auVar29._0_4_ * auVar28._0_4_ * auVar16._0_4_;
    auVar32._4_4_ = auVar29._4_4_ * auVar28._4_4_ * auVar16._4_4_;
    auVar32._8_4_ = auVar29._8_4_ * auVar28._8_4_ * auVar16._8_4_;
    auVar32._12_4_ = auVar29._12_4_ * auVar28._12_4_ * auVar16._12_4_;
    auVar32._16_4_ = auVar29._16_4_ * auVar28._16_4_ * auVar16._16_4_;
    auVar32._20_4_ = auVar29._20_4_ * auVar28._20_4_ * auVar16._20_4_;
    auVar32._24_4_ = auVar29._24_4_ * auVar28._24_4_ * auVar16._24_4_;
    auVar32._28_4_ = auVar29._28_4_ * auVar28._28_4_ * auVar16._28_4_;
    auVar29 = vunpcklps_avx(auVar33,auVar33);
    auVar2 = vfmsub231ps_fma(auVar32,auVar29,auVar1);
    auVar1 = vpermps_avx2(auVar7,ZEXT1632(auVar2));
    in_ZMM0 = ZEXT3264(auVar1);
    *pauVar18 = auVar1;
    uVar25 = uVar25 - 1;
    pauVar18 = pauVar18 + 1;
  } while (uVar25 != 0);
  *(undefined8 *)((longlong)auStack_120 + lVar4 + lVar3) = 0x18091737e;
  FUN_180917660(puVar23,uVar22,uVar24,uVar5 >> 1);
  *(undefined1 (**) [32])((longlong)auStack_f8 + lVar4 + lVar3) = pauVar21;
  *(undefined8 *)((longlong)auStack_120 + lVar4 + lVar3) = 0x180917394;
  FUN_1809174d0(puVar23,puVar26,uVar5,uVar22);
  auVar1 = _DAT_180a63620;
  auVar16 = _DAT_180a63600;
  fVar15 = _UNK_180a6289c;
  fVar14 = _UNK_180a62898;
  fVar13 = _UNK_180a62894;
  fVar12 = _UNK_180a62890;
  fVar11 = _UNK_180a6288c;
  fVar10 = _UNK_180a62888;
  fVar9 = _UNK_180a62884;
  fVar8 = _DAT_180a62880;
  auVar7 = _DAT_180a62860;
  pauVar19 = (undefined1 (*) [32])(local_d0 + local_c8);
  puVar6 = *pauVar21;
  puVar23 = puVar23 + (local_c0 - (longlong)pauVar21);
  pauVar18 = pauVar19;
  do {
    auVar29 = vpermps_avx2(auVar16,pauVar21[1]);
    auVar28 = vpermps_avx2(auVar16,*pauVar21);
    auVar31 = vpermps_avx2(auVar1,pauVar21[1]);
    auVar29 = vperm2f128_avx(auVar28,auVar29,0x20);
    auVar28 = vpermps_avx2(auVar1,*pauVar21);
    auVar32 = vpermps_avx2(auVar16,*(undefined1 (*) [32])(puVar23 + (longlong)pauVar21[1]));
    auVar28 = vperm2f128_avx(auVar28,auVar31,0x20);
    auVar31 = vpermps_avx2(auVar16,*(undefined1 (*) [32])(puVar23 + (longlong)*pauVar21));
    auVar33 = vpermps_avx2(auVar1,*(undefined1 (*) [32])(puVar23 + (longlong)pauVar21[1]));
    auVar31 = vperm2f128_avx(auVar31,auVar32,0x20);
    auVar32 = vpermps_avx2(auVar1,*(undefined1 (*) [32])(puVar23 + (longlong)*pauVar21));
    auVar32 = vperm2f128_avx(auVar32,auVar33,0x20);
    auVar33._0_4_ = auVar29._0_4_ * auVar31._0_4_;
    auVar33._4_4_ = auVar29._4_4_ * auVar31._4_4_;
    auVar33._8_4_ = auVar29._8_4_ * auVar31._8_4_;
    auVar33._12_4_ = auVar29._12_4_ * auVar31._12_4_;
    auVar33._16_4_ = auVar29._16_4_ * auVar31._16_4_;
    auVar33._20_4_ = auVar29._20_4_ * auVar31._20_4_;
    auVar33._24_4_ = auVar29._24_4_ * auVar31._24_4_;
    auVar33._28_4_ = auVar29._28_4_ * auVar31._28_4_;
    auVar2 = vfmadd231ps_fma(auVar33,auVar32,auVar28);
    *(float *)*pauVar18 = auVar2._0_4_ * fVar8;
    *(float *)(*pauVar18 + 4) = auVar2._4_4_ * fVar9;
    *(float *)(*pauVar18 + 8) = auVar2._8_4_ * fVar10;
    *(float *)(*pauVar18 + 0xc) = auVar2._12_4_ * fVar11;
    *(float *)(*pauVar18 + 0x10) = fVar12 * 0.0;
    *(float *)(*pauVar18 + 0x14) = fVar13 * 0.0;
    *(float *)(*pauVar18 + 0x18) = fVar14 * 0.0;
    *(float *)(*pauVar18 + 0x1c) = fVar15 * 0.0;
    auVar30._0_4_ = auVar29._0_4_ * auVar32._0_4_;
    auVar30._4_4_ = auVar29._4_4_ * auVar32._4_4_;
    auVar30._8_4_ = auVar29._8_4_ * auVar32._8_4_;
    auVar30._12_4_ = auVar29._12_4_ * auVar32._12_4_;
    auVar30._16_4_ = auVar29._16_4_ * auVar32._16_4_;
    auVar30._20_4_ = auVar29._20_4_ * auVar32._20_4_;
    auVar30._24_4_ = auVar29._24_4_ * auVar32._24_4_;
    auVar30._28_4_ = auVar29._28_4_ * auVar32._28_4_;
    auVar2 = vfmsub231ps_fma(auVar30,auVar31,auVar28);
    auVar28._0_4_ = auVar2._0_4_ * fVar8;
    auVar28._4_4_ = auVar2._4_4_ * fVar9;
    auVar28._8_4_ = auVar2._8_4_ * fVar10;
    auVar28._12_4_ = auVar2._12_4_ * fVar11;
    auVar28._16_4_ = fVar12 * 0.0;
    auVar28._20_4_ = fVar13 * 0.0;
    auVar28._24_4_ = fVar14 * 0.0;
    auVar28._28_4_ = fVar15 * 0.0;
    pauVar21 = pauVar21 + 2;
    pauVar19 = pauVar19 + -1;
    pauVar18 = pauVar18 + 1;
    auVar29 = vpermps_avx2(auVar7,auVar28);
    *pauVar19 = auVar29;
  } while (pauVar21 < (undefined1 (*) [32])(puVar6 + local_c0));
  *(undefined8 *)((longlong)auStack_120 + lVar4 + lVar3) = 0x180917465;
  return;
}




/* FUN_1809174d0 @ 0x1809174d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809174d0(longlong param_1,longlong param_2,int param_3,undefined8 param_4,
                  undefined1 (*param_5) [32])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 (*pauVar17) [32];
  longlong lVar18;
  undefined1 in_ZMM0 [64];
  undefined1 auVar19 [32];
  undefined1 in_ZMM1 [64];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  
  fVar16 = _UNK_180a6385c;
  fVar15 = _UNK_180a63858;
  fVar14 = _UNK_180a63854;
  fVar13 = _UNK_180a63850;
  fVar12 = _UNK_180a6384c;
  fVar11 = _UNK_180a63848;
  fVar10 = _UNK_180a63844;
  fVar9 = _DAT_180a63840;
  auVar8 = _DAT_180a63820;
  auVar7 = _DAT_180a63780;
  auVar6 = _DAT_180a63700;
  auVar5 = _DAT_180a636e0;
  param_2 = param_2 - (longlong)param_5;
  lVar18 = (longlong)param_3 * 4 - (longlong)param_5;
  pauVar17 = (undefined1 (*) [32])(*param_5 + ((longlong)param_3 >> 1) * 4);
  do {
    auVar1 = *(undefined1 (*) [32])((longlong)param_5 + lVar18 + param_1);
    auVar2 = vpcmpeqb_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
    auVar21 = vshufps_avx(auVar1,auVar1,0xeb);
    auVar19 = vgatherdpd(in_ZMM1._0_32_,auVar2);
    auVar2 = vshufps_avx(auVar19,auVar19,0xfa);
    auVar19 = vshufps_avx(auVar19,auVar19,0x50);
    auVar3 = vfmadd231ps_fma(auVar19,auVar8,auVar2);
    auVar2 = vpcmpeqb_avx2(auVar2,auVar2);
    pauVar17 = pauVar17 + -1;
    auVar19 = vgatherdpd(*(undefined1 (*) [32])((longlong)param_5 + param_2),auVar2);
    auVar2 = vshufps_avx(auVar19,auVar19,0xfa);
    auVar19 = vshufps_avx(auVar19,auVar19,0x50);
    auVar1 = vshufps_avx(auVar1,auVar1,0x44);
    auVar4 = vfmadd231ps_fma(auVar19,auVar8,auVar2);
    auVar2 = vperm2f128_avx(auVar1,auVar21,0x20);
    auVar19 = vperm2f128_avx(auVar1,auVar21,0x31);
    auVar1 = vshufps_avx(ZEXT1632(auVar3),ZEXT1632(auVar3),0xa0);
    auVar20._0_4_ = auVar2._0_4_ * auVar1._0_4_;
    auVar20._4_4_ = auVar2._4_4_ * auVar1._4_4_;
    auVar20._8_4_ = auVar2._8_4_ * auVar1._8_4_;
    auVar20._12_4_ = auVar2._12_4_ * auVar1._12_4_;
    auVar20._16_4_ = auVar2._16_4_ * auVar1._16_4_;
    auVar20._20_4_ = auVar2._20_4_ * auVar1._20_4_;
    auVar20._24_4_ = auVar2._24_4_ * auVar1._24_4_;
    auVar20._28_4_ = auVar2._28_4_ * auVar1._28_4_;
    auVar1 = vshufps_avx(auVar20,auVar20,0xee);
    auVar21 = vshufps_avx(ZEXT1632(auVar4),ZEXT1632(auVar4),0xa0);
    auVar22._0_4_ = auVar19._0_4_ * auVar21._0_4_;
    auVar22._4_4_ = auVar19._4_4_ * auVar21._4_4_;
    auVar22._8_4_ = auVar19._8_4_ * auVar21._8_4_;
    auVar22._12_4_ = auVar19._12_4_ * auVar21._12_4_;
    auVar22._16_4_ = auVar19._16_4_ * auVar21._16_4_;
    auVar22._20_4_ = auVar19._20_4_ * auVar21._20_4_;
    auVar22._24_4_ = auVar19._24_4_ * auVar21._24_4_;
    auVar22._28_4_ = auVar19._28_4_ * auVar21._28_4_;
    auVar21 = vpermilps_avx(auVar20,auVar5);
    auVar1 = vaddsubps_avx(auVar21,auVar1);
    auVar21._0_4_ = auVar1._0_4_ * fVar9;
    auVar21._4_4_ = auVar1._4_4_ * fVar10;
    auVar21._8_4_ = auVar1._8_4_ * fVar11;
    auVar21._12_4_ = auVar1._12_4_ * fVar12;
    auVar21._16_4_ = auVar1._16_4_ * fVar13;
    auVar21._20_4_ = auVar1._20_4_ * fVar14;
    auVar21._24_4_ = auVar1._24_4_ * fVar15;
    auVar21._28_4_ = auVar1._28_4_ * fVar16;
    auVar1 = vshufps_avx(ZEXT1632(auVar3),ZEXT1632(auVar3),0xdd);
    auVar3 = vfmsub231ps_fma(auVar21,auVar7,auVar1);
    auVar2 = vpermps_avx2(auVar6,ZEXT1632(auVar3));
    auVar21 = vpermilps_avx(auVar22,auVar5);
    auVar1 = vshufps_avx(auVar22,auVar22,0xee);
    auVar1 = vaddsubps_avx(auVar21,auVar1);
    auVar19._0_4_ = auVar1._0_4_ * fVar9;
    auVar19._4_4_ = auVar1._4_4_ * fVar10;
    auVar19._8_4_ = auVar1._8_4_ * fVar11;
    auVar19._12_4_ = auVar1._12_4_ * fVar12;
    auVar19._16_4_ = auVar1._16_4_ * fVar13;
    auVar19._20_4_ = auVar1._20_4_ * fVar14;
    auVar19._24_4_ = auVar1._24_4_ * fVar15;
    auVar19._28_4_ = auVar1._28_4_ * fVar16;
    auVar1 = vshufps_avx(ZEXT1632(auVar4),ZEXT1632(auVar4),0xdd);
    auVar3 = vfmsub231ps_fma(auVar19,auVar7,auVar1);
    auVar21 = vpermps_avx2(auVar6,ZEXT1632(auVar3));
    auVar1 = vperm2f128_avx(auVar2,auVar21,0x20);
    in_ZMM0 = ZEXT3264(auVar1);
    *param_5 = auVar1;
    param_5 = param_5 + 1;
    auVar1 = vperm2f128_avx(auVar2,auVar21,0x13);
    in_ZMM1 = ZEXT3264(auVar1);
    *pauVar17 = auVar1;
  } while (param_5 < pauVar17);
  return;
}




/* FUN_180917660 @ 0x180917660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180917660(undefined8 param_1,undefined1 (*param_2) [32],int param_3,int param_4)

{
  float *pfVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [32];
  undefined1 (*pauVar13) [32];
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  undefined1 (*pauVar19) [32];
  ulonglong uVar20;
  uint uVar21;
  undefined1 in_ZMM0 [64];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 in_ZMM5 [64];
  uint local_res18;
  
  auVar12 = _DAT_180a63880;
  uVar15 = 0;
  param_3 = param_3 + -1;
  local_res18 = 0;
  if (0 < param_3) {
    uVar21 = 1;
    do {
      uVar18 = (uint)uVar15;
      if (0 < (int)uVar21) {
        iVar14 = 4 << ((uint)uVar15 & 0x1f);
        lVar16 = (longlong)param_4 >> (uVar15 & 0x3f);
        auVar3 = vpinsrd_avx((undefined1  [16])0x0,iVar14 * 3,0);
        auVar3 = vpinsrd_avx(auVar3,iVar14 * 2,1);
        vpinsrd_avx(auVar3,iVar14,2);
        uVar20 = (ulonglong)uVar21;
        pauVar19 = param_2;
        do {
          pauVar13 = (undefined1 (*) [32])(pauVar19[-1] + (lVar16 >> 1) * 4);
          lVar17 = lVar16 * 4 - (longlong)pauVar13;
          do {
            auVar2 = *(undefined1 (*) [32])
                      ((longlong)pauVar19 + lVar17 + -0x20 + (longlong)pauVar13);
            auVar23 = vsubps_avx(auVar2,*pauVar13);
            auVar4 = vpcmpeqb_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
            auVar24 = vgatherdpd(in_ZMM5._0_32_,auVar4);
            in_ZMM5 = ZEXT3264(auVar24);
            fVar5 = *(float *)(*pauVar13 + 4);
            fVar6 = *(float *)(*pauVar13 + 8);
            fVar7 = *(float *)(*pauVar13 + 0xc);
            fVar8 = *(float *)(*pauVar13 + 0x10);
            fVar9 = *(float *)(*pauVar13 + 0x14);
            fVar10 = *(float *)(*pauVar13 + 0x18);
            fVar11 = *(float *)(*pauVar13 + 0x1c);
            pfVar1 = (float *)((longlong)pauVar19 + lVar17 + -0x20 + (longlong)pauVar13);
            *pfVar1 = auVar2._0_4_ + *(float *)*pauVar13;
            pfVar1[1] = auVar2._4_4_ + fVar5;
            pfVar1[2] = auVar2._8_4_ + fVar6;
            pfVar1[3] = auVar2._12_4_ + fVar7;
            pfVar1[4] = auVar2._16_4_ + fVar8;
            pfVar1[5] = auVar2._20_4_ + fVar9;
            pfVar1[6] = auVar2._24_4_ + fVar10;
            pfVar1[7] = auVar2._28_4_ + fVar11;
            auVar2 = vshufps_avx(auVar23,auVar23,0xf5);
            auVar23 = vshufps_avx(auVar23,auVar23,0xa0);
            in_ZMM0 = ZEXT3264(auVar23);
            auVar4 = vshufps_avx(auVar24,auVar24,0xb1);
            auVar22._0_4_ = auVar23._0_4_ * auVar24._0_4_;
            auVar22._4_4_ = auVar23._4_4_ * auVar24._4_4_;
            auVar22._8_4_ = auVar23._8_4_ * auVar24._8_4_;
            auVar22._12_4_ = auVar23._12_4_ * auVar24._12_4_;
            auVar22._16_4_ = auVar23._16_4_ * auVar24._16_4_;
            auVar22._20_4_ = auVar23._20_4_ * auVar24._20_4_;
            auVar22._24_4_ = auVar23._24_4_ * auVar24._24_4_;
            auVar22._28_4_ = auVar23._28_4_ * auVar24._28_4_;
            auVar23._0_4_ = auVar2._0_4_ * auVar4._0_4_;
            auVar23._4_4_ = auVar2._4_4_ * auVar4._4_4_;
            auVar23._8_4_ = auVar2._8_4_ * auVar4._8_4_;
            auVar23._12_4_ = auVar2._12_4_ * auVar4._12_4_;
            auVar23._16_4_ = auVar2._16_4_ * auVar4._16_4_;
            auVar23._20_4_ = auVar2._20_4_ * auVar4._20_4_;
            auVar23._24_4_ = auVar2._24_4_ * auVar4._24_4_;
            auVar23._28_4_ = auVar2._28_4_ * auVar4._28_4_;
            auVar3 = vfmadd231ps_fma(auVar23,auVar22,auVar12);
            *pauVar13 = ZEXT1632(auVar3);
            pauVar13 = pauVar13 + -1;
          } while (pauVar19 <= pauVar13);
          pauVar19 = (undefined1 (*) [32])(*pauVar19 + ((longlong)param_4 >> (uVar15 & 0x3f)) * 4);
          uVar20 = uVar20 - 1;
          uVar18 = local_res18;
        } while (uVar20 != 0);
      }
      local_res18 = uVar18 + 1;
      uVar15 = (ulonglong)local_res18;
      uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
      param_3 = param_3 + -1;
    } while (0 < param_3);
  }
  if (0 < param_4) {
    uVar15 = (ulonglong)((param_4 - 1U >> 5) + 1);
    do {
      FUN_180917830(param_2);
      param_2 = param_2 + 4;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  return;
}




/* FUN_180917830 @ 0x180917830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180917830(undefined1 (*param_1) [32])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  
  auVar1 = param_1[1];
  auVar2 = vsubps_avx(auVar1,param_1[3]);
  fVar6 = *(float *)(param_1[3] + 4);
  fVar7 = *(float *)(param_1[3] + 8);
  fVar8 = *(float *)(param_1[3] + 0xc);
  fVar9 = *(float *)(param_1[3] + 0x10);
  fVar10 = *(float *)(param_1[3] + 0x14);
  fVar11 = *(float *)(param_1[3] + 0x18);
  fVar12 = *(float *)(param_1[3] + 0x1c);
  *(float *)param_1[3] = auVar1._0_4_ + *(float *)param_1[3];
  *(float *)(param_1[3] + 4) = auVar1._4_4_ + fVar6;
  *(float *)(param_1[3] + 8) = auVar1._8_4_ + fVar7;
  *(float *)(param_1[3] + 0xc) = auVar1._12_4_ + fVar8;
  *(float *)(param_1[3] + 0x10) = auVar1._16_4_ + fVar9;
  *(float *)(param_1[3] + 0x14) = auVar1._20_4_ + fVar10;
  *(float *)(param_1[3] + 0x18) = auVar1._24_4_ + fVar11;
  *(float *)(param_1[3] + 0x1c) = auVar1._28_4_ + fVar12;
  auVar15 = _DAT_180a63800;
  auVar14 = _DAT_180a637e0;
  auVar13 = _DAT_180a636e0;
  auVar1 = *param_1;
  auVar17 = vsubps_avx(auVar1,param_1[2]);
  auVar16 = vshufps_avx(auVar17,auVar17,0);
  auVar23._0_4_ = auVar16._0_4_ * _DAT_180a63680;
  auVar23._4_4_ = auVar16._4_4_ * _UNK_180a63684;
  auVar23._8_4_ = auVar16._8_4_ * _UNK_180a63688;
  auVar23._12_4_ = auVar16._12_4_ * _UNK_180a6368c;
  auVar23._16_4_ = auVar16._16_4_ * _UNK_180a63690;
  auVar23._20_4_ = auVar16._20_4_ * _UNK_180a63694;
  auVar23._24_4_ = auVar16._24_4_ * _UNK_180a63698;
  auVar23._28_4_ = auVar16._28_4_ * _UNK_180a6369c;
  auVar16 = vpermilps_avx(auVar2,_DAT_180a63740);
  auVar22._0_4_ = auVar16._0_4_ * _DAT_180a638a0;
  auVar22._4_4_ = auVar16._4_4_ * _UNK_180a638a4;
  auVar22._8_4_ = auVar16._8_4_ * _UNK_180a638a8;
  auVar22._12_4_ = auVar16._12_4_ * _UNK_180a638ac;
  auVar22._16_4_ = auVar16._16_4_ * _UNK_180a638b0;
  auVar22._20_4_ = auVar16._20_4_ * _UNK_180a638b4;
  auVar22._24_4_ = auVar16._24_4_ * _UNK_180a638b8;
  auVar22._28_4_ = auVar16._28_4_ * _UNK_180a638bc;
  auVar16 = vshufps_avx(auVar17,auVar17,0xb5);
  auVar3 = vfmadd231ps_fma(auVar16,auVar17,_DAT_180a63640);
  auVar3 = vfmadd231ps_fma(auVar23,ZEXT1632(auVar3),_DAT_180a63860);
  auVar16 = vblendps_avx(ZEXT832(0) << 0x20,auVar2,0xf);
  auVar2 = vpermilps_avx(auVar2,_DAT_180a63660);
  auVar4 = vfmadd231ps_fma(auVar16,auVar2,_DAT_180a636a0);
  auVar4 = vfmadd231ps_fma(auVar22,ZEXT1632(auVar4),_DAT_180a637c0);
  auVar16 = vsubps_avx(ZEXT1632(auVar4),ZEXT1632(auVar3));
  auVar18._0_4_ = auVar16._0_4_ * _DAT_180a636c0;
  auVar18._4_4_ = auVar16._4_4_ * _UNK_180a636c4;
  auVar18._8_4_ = auVar16._8_4_ * _UNK_180a636c8;
  auVar18._12_4_ = auVar16._12_4_ * _UNK_180a636cc;
  auVar18._16_4_ = auVar16._16_4_ * _UNK_180a636d0;
  auVar18._20_4_ = auVar16._20_4_ * _UNK_180a636d4;
  auVar18._24_4_ = auVar16._24_4_ * _UNK_180a636d8;
  auVar18._28_4_ = auVar16._28_4_ * _UNK_180a636dc;
  auVar16 = vblendps_avx(ZEXT1632(auVar3),ZEXT1632(auVar4),0xf);
  auVar2 = vblendps_avx(ZEXT1632(auVar3),ZEXT1632(auVar4),0xf0);
  auVar2 = vsubps_avx(auVar2,auVar16);
  auVar16 = vshufps_avx(auVar18,auVar18,0xe1);
  auVar19._0_4_ = (auVar2._0_4_ + auVar16._0_4_) * _DAT_180a637a0;
  auVar19._4_4_ = (auVar2._4_4_ + auVar16._4_4_) * _UNK_180a637a4;
  auVar19._8_4_ = (auVar2._8_4_ + auVar16._8_4_) * _UNK_180a637a8;
  auVar19._12_4_ = (auVar2._12_4_ + auVar16._12_4_) * _UNK_180a637ac;
  auVar19._16_4_ = (auVar2._16_4_ + auVar16._16_4_) * _UNK_180a637b0;
  auVar19._20_4_ = (auVar2._20_4_ + auVar16._20_4_) * _UNK_180a637b4;
  auVar19._24_4_ = (auVar2._24_4_ + auVar16._24_4_) * _UNK_180a637b8;
  auVar19._28_4_ = (auVar2._28_4_ + auVar16._28_4_) * _UNK_180a637bc;
  auVar16 = vshufps_avx(auVar19,auVar19,0xb4);
  auVar16 = vblendps_avx(auVar16,auVar19,0xf0);
  auVar2 = vperm2f128_avx(auVar16,auVar16,0);
  auVar16 = vperm2f128_avx(auVar16,auVar16,0x11);
  auVar5 = vfmadd231ps_fma(auVar16,auVar2,_DAT_180a637e0);
  auVar16 = ZEXT1632(CONCAT412(auVar4._12_4_ + auVar3._12_4_,
                               CONCAT48(auVar4._8_4_ + auVar3._8_4_,
                                        CONCAT44(auVar4._4_4_ + auVar3._4_4_,
                                                 auVar4._0_4_ + auVar3._0_4_))));
  auVar24._0_4_ = auVar1._0_4_ + *(float *)param_1[2];
  auVar24._4_4_ = auVar1._4_4_ + *(float *)(param_1[2] + 4);
  auVar24._8_4_ = auVar1._8_4_ + *(float *)(param_1[2] + 8);
  auVar24._12_4_ = auVar1._12_4_ + *(float *)(param_1[2] + 0xc);
  auVar24._16_4_ = auVar1._16_4_ + *(float *)(param_1[2] + 0x10);
  auVar24._20_4_ = auVar1._20_4_ + *(float *)(param_1[2] + 0x14);
  auVar24._24_4_ = auVar1._24_4_ + *(float *)(param_1[2] + 0x18);
  auVar24._28_4_ = auVar1._28_4_ + *(float *)(param_1[2] + 0x1c);
  auVar1 = vperm2f128_avx(auVar16,auVar16,0);
  auVar16 = vperm2f128_avx(auVar16,auVar16,0x11);
  auVar3 = vfmadd231ps_fma(auVar16,auVar1,_DAT_180a637e0);
  auVar16 = vpermilps_avx(ZEXT1632(auVar5),_DAT_180a636e0);
  auVar1 = vshufps_avx(ZEXT1632(auVar5),ZEXT1632(auVar5),0xee);
  auVar4 = vfmadd231ps_fma(auVar1,auVar16,_DAT_180a63800);
  *param_1 = ZEXT1632(auVar4);
  auVar16 = vpermilps_avx(ZEXT1632(auVar3),auVar13);
  auVar1 = vshufps_avx(ZEXT1632(auVar3),ZEXT1632(auVar3),0xee);
  auVar3 = vfmadd231ps_fma(auVar1,auVar16,auVar15);
  param_1[1] = ZEXT1632(auVar3);
  auVar1 = param_1[3];
  auVar16 = vsubps_avx(auVar1,auVar24);
  auVar20._0_4_ = auVar16._0_4_ * _DAT_180a636c0;
  auVar20._4_4_ = auVar16._4_4_ * _UNK_180a636c4;
  auVar20._8_4_ = auVar16._8_4_ * _UNK_180a636c8;
  auVar20._12_4_ = auVar16._12_4_ * _UNK_180a636cc;
  auVar20._16_4_ = auVar16._16_4_ * _UNK_180a636d0;
  auVar20._20_4_ = auVar16._20_4_ * _UNK_180a636d4;
  auVar20._24_4_ = auVar16._24_4_ * _UNK_180a636d8;
  auVar20._28_4_ = auVar16._28_4_ * _UNK_180a636dc;
  auVar16 = vblendps_avx(auVar24,auVar1,0xf);
  auVar2 = vblendps_avx(auVar24,auVar1,0xf0);
  auVar2 = vsubps_avx(auVar2,auVar16);
  auVar16 = vshufps_avx(auVar20,auVar20,0xe1);
  auVar21._0_4_ = (auVar2._0_4_ + auVar16._0_4_) * _DAT_180a637a0;
  auVar21._4_4_ = (auVar2._4_4_ + auVar16._4_4_) * _UNK_180a637a4;
  auVar21._8_4_ = (auVar2._8_4_ + auVar16._8_4_) * _UNK_180a637a8;
  auVar21._12_4_ = (auVar2._12_4_ + auVar16._12_4_) * _UNK_180a637ac;
  auVar21._16_4_ = (auVar2._16_4_ + auVar16._16_4_) * _UNK_180a637b0;
  auVar21._20_4_ = (auVar2._20_4_ + auVar16._20_4_) * _UNK_180a637b4;
  auVar21._24_4_ = (auVar2._24_4_ + auVar16._24_4_) * _UNK_180a637b8;
  auVar21._28_4_ = (auVar2._28_4_ + auVar16._28_4_) * _UNK_180a637bc;
  auVar16 = vshufps_avx(auVar21,auVar21,0xb4);
  auVar16 = vblendps_avx(auVar16,auVar21,0xf0);
  auVar2 = vperm2f128_avx(auVar16,auVar16,0);
  auVar17._0_4_ = auVar1._0_4_ + auVar24._0_4_;
  auVar17._4_4_ = auVar1._4_4_ + auVar24._4_4_;
  auVar17._8_4_ = auVar1._8_4_ + auVar24._8_4_;
  auVar17._12_4_ = auVar1._12_4_ + auVar24._12_4_;
  auVar17._16_4_ = auVar1._16_4_ + auVar24._16_4_;
  auVar17._20_4_ = auVar1._20_4_ + auVar24._20_4_;
  auVar17._24_4_ = auVar1._24_4_ + auVar24._24_4_;
  auVar17._28_4_ = auVar1._28_4_ + auVar24._28_4_;
  auVar1 = vperm2f128_avx(auVar16,auVar16,0x11);
  auVar3 = vfmadd231ps_fma(auVar1,auVar2,auVar14);
  auVar1 = vperm2f128_avx(auVar17,auVar17,0);
  auVar16 = vperm2f128_avx(auVar17,auVar17,0x11);
  auVar4 = vfmadd231ps_fma(auVar16,auVar1,auVar14);
  auVar16 = vpermilps_avx(ZEXT1632(auVar3),auVar13);
  auVar1 = vshufps_avx(ZEXT1632(auVar3),ZEXT1632(auVar3),0xee);
  auVar3 = vfmadd231ps_fma(auVar1,auVar16,auVar15);
  auVar16 = vpermilps_avx(ZEXT1632(auVar4),auVar13);
  auVar1 = vshufps_avx(ZEXT1632(auVar4),ZEXT1632(auVar4),0xee);
  auVar4 = vfmadd231ps_fma(auVar1,auVar16,auVar15);
  param_1[3] = ZEXT1632(auVar4);
  param_1[2] = ZEXT1632(auVar3);
  return;
}




/* FUN_180917a30 @ 0x180917a30 */

void FUN_180917a30(undefined1 (*param_1) [64],undefined1 (*param_2) [64],int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ushort uVar20;
  undefined1 auVar22 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar21 [64];
  
  auVar26 = ZEXT1264(ZEXT812(0));
  for (param_3 = param_3 >> 4; param_3 != 0; param_3 = param_3 + -1) {
    auVar25 = *param_2;
    auVar24 = *param_1;
    uVar16 = vcmpps_avx512f(auVar24,auVar26,0xe);
    uVar17 = vcmpps_avx512f(auVar24,auVar26,2);
    uVar18 = vcmpps_avx512f(auVar25,auVar26,2);
    uVar20 = (ushort)uVar18 & (ushort)uVar16;
    auVar21 = vaddps_avx512f(auVar24,auVar25);
    bVar1 = (bool)((byte)uVar20 & 1);
    auVar22._0_4_ = (uint)bVar1 * auVar21._0_4_ | (uint)!bVar1 * auVar24._0_4_;
    bVar1 = (bool)((byte)(uVar20 >> 1) & 1);
    auVar22._4_4_ = (uint)bVar1 * auVar21._4_4_ | (uint)!bVar1 * auVar24._4_4_;
    bVar1 = (bool)((byte)(uVar20 >> 2) & 1);
    auVar22._8_4_ = (uint)bVar1 * auVar21._8_4_ | (uint)!bVar1 * auVar24._8_4_;
    bVar1 = (bool)((byte)(uVar20 >> 3) & 1);
    auVar22._12_4_ = (uint)bVar1 * auVar21._12_4_ | (uint)!bVar1 * auVar24._12_4_;
    bVar1 = (bool)((byte)(uVar20 >> 4) & 1);
    auVar22._16_4_ = (uint)bVar1 * auVar21._16_4_ | (uint)!bVar1 * auVar24._16_4_;
    bVar1 = (bool)((byte)(uVar20 >> 5) & 1);
    auVar22._20_4_ = (uint)bVar1 * auVar21._20_4_ | (uint)!bVar1 * auVar24._20_4_;
    bVar1 = (bool)((byte)(uVar20 >> 6) & 1);
    auVar22._24_4_ = (uint)bVar1 * auVar21._24_4_ | (uint)!bVar1 * auVar24._24_4_;
    bVar1 = (bool)((byte)(uVar20 >> 7) & 1);
    auVar22._28_4_ = (uint)bVar1 * auVar21._28_4_ | (uint)!bVar1 * auVar24._28_4_;
    bVar9 = (byte)(uVar20 >> 8);
    auVar22._32_4_ = (uint)(bVar9 & 1) * auVar21._32_4_ | (uint)!(bool)(bVar9 & 1) * auVar24._32_4_;
    bVar1 = (bool)(bVar9 >> 1 & 1);
    auVar22._36_4_ = (uint)bVar1 * auVar21._36_4_ | (uint)!bVar1 * auVar24._36_4_;
    bVar1 = (bool)(bVar9 >> 2 & 1);
    auVar22._40_4_ = (uint)bVar1 * auVar21._40_4_ | (uint)!bVar1 * auVar24._40_4_;
    bVar1 = (bool)(bVar9 >> 3 & 1);
    auVar22._44_4_ = (uint)bVar1 * auVar21._44_4_ | (uint)!bVar1 * auVar24._44_4_;
    bVar1 = (bool)(bVar9 >> 4 & 1);
    auVar22._48_4_ = (uint)bVar1 * auVar21._48_4_ | (uint)!bVar1 * auVar24._48_4_;
    bVar1 = (bool)(bVar9 >> 5 & 1);
    auVar22._52_4_ = (uint)bVar1 * auVar21._52_4_ | (uint)!bVar1 * auVar24._52_4_;
    bVar1 = (bool)(bVar9 >> 6 & 1);
    auVar22._56_4_ = (uint)bVar1 * auVar21._56_4_ | (uint)!bVar1 * auVar24._56_4_;
    auVar22._60_4_ =
         (uint)(bVar9 >> 7) * auVar21._60_4_ | (uint)!(bool)(bVar9 >> 7) * auVar24._60_4_;
    uVar19 = vcmpps_avx512f(auVar25,auVar26,0xe);
    uVar20 = (ushort)uVar19 & (ushort)uVar17;
    auVar21 = vaddps_avx512f(auVar24,auVar25);
    bVar1 = (bool)((byte)uVar20 & 1);
    auVar23._0_4_ = (uint)bVar1 * auVar21._0_4_ | (uint)!bVar1 * auVar24._0_4_;
    bVar1 = (bool)((byte)(uVar20 >> 1) & 1);
    auVar23._4_4_ = (uint)bVar1 * auVar21._4_4_ | (uint)!bVar1 * auVar24._4_4_;
    bVar1 = (bool)((byte)(uVar20 >> 2) & 1);
    auVar23._8_4_ = (uint)bVar1 * auVar21._8_4_ | (uint)!bVar1 * auVar24._8_4_;
    bVar1 = (bool)((byte)(uVar20 >> 3) & 1);
    auVar23._12_4_ = (uint)bVar1 * auVar21._12_4_ | (uint)!bVar1 * auVar24._12_4_;
    bVar1 = (bool)((byte)(uVar20 >> 4) & 1);
    auVar23._16_4_ = (uint)bVar1 * auVar21._16_4_ | (uint)!bVar1 * auVar24._16_4_;
    bVar1 = (bool)((byte)(uVar20 >> 5) & 1);
    auVar23._20_4_ = (uint)bVar1 * auVar21._20_4_ | (uint)!bVar1 * auVar24._20_4_;
    bVar1 = (bool)((byte)(uVar20 >> 6) & 1);
    auVar23._24_4_ = (uint)bVar1 * auVar21._24_4_ | (uint)!bVar1 * auVar24._24_4_;
    bVar1 = (bool)((byte)(uVar20 >> 7) & 1);
    auVar23._28_4_ = (uint)bVar1 * auVar21._28_4_ | (uint)!bVar1 * auVar24._28_4_;
    bVar9 = (byte)(uVar20 >> 8);
    auVar23._32_4_ = (uint)(bVar9 & 1) * auVar21._32_4_ | (uint)!(bool)(bVar9 & 1) * auVar24._32_4_;
    bVar1 = (bool)(bVar9 >> 1 & 1);
    auVar23._36_4_ = (uint)bVar1 * auVar21._36_4_ | (uint)!bVar1 * auVar24._36_4_;
    bVar1 = (bool)(bVar9 >> 2 & 1);
    auVar23._40_4_ = (uint)bVar1 * auVar21._40_4_ | (uint)!bVar1 * auVar24._40_4_;
    bVar1 = (bool)(bVar9 >> 3 & 1);
    auVar23._44_4_ = (uint)bVar1 * auVar21._44_4_ | (uint)!bVar1 * auVar24._44_4_;
    bVar1 = (bool)(bVar9 >> 4 & 1);
    auVar23._48_4_ = (uint)bVar1 * auVar21._48_4_ | (uint)!bVar1 * auVar24._48_4_;
    bVar1 = (bool)(bVar9 >> 5 & 1);
    auVar23._52_4_ = (uint)bVar1 * auVar21._52_4_ | (uint)!bVar1 * auVar24._52_4_;
    bVar1 = (bool)(bVar9 >> 6 & 1);
    auVar23._56_4_ = (uint)bVar1 * auVar21._56_4_ | (uint)!bVar1 * auVar24._56_4_;
    auVar23._60_4_ =
         (uint)(bVar9 >> 7) * auVar21._60_4_ | (uint)!(bool)(bVar9 >> 7) * auVar24._60_4_;
    uVar20 = (ushort)uVar19 & (ushort)uVar16;
    auVar24 = vsubps_avx512f(auVar23,auVar25);
    bVar1 = (bool)((byte)uVar20 & 1);
    bVar2 = (bool)((byte)(uVar20 >> 1) & 1);
    bVar3 = (bool)((byte)(uVar20 >> 2) & 1);
    bVar4 = (bool)((byte)(uVar20 >> 3) & 1);
    bVar5 = (bool)((byte)(uVar20 >> 4) & 1);
    bVar6 = (bool)((byte)(uVar20 >> 5) & 1);
    bVar7 = (bool)((byte)(uVar20 >> 6) & 1);
    bVar8 = (bool)((byte)(uVar20 >> 7) & 1);
    bVar9 = (byte)(uVar20 >> 8);
    bVar10 = (bool)(bVar9 >> 1 & 1);
    bVar11 = (bool)(bVar9 >> 2 & 1);
    bVar12 = (bool)(bVar9 >> 3 & 1);
    bVar13 = (bool)(bVar9 >> 4 & 1);
    bVar14 = (bool)(bVar9 >> 5 & 1);
    bVar15 = (bool)(bVar9 >> 6 & 1);
    *(uint *)*param_2 = (uint)bVar1 * auVar24._0_4_ | !bVar1 * auVar23._0_4_;
    *(uint *)(*param_2 + 4) = (uint)bVar2 * auVar24._4_4_ | !bVar2 * auVar23._4_4_;
    *(uint *)(*param_2 + 8) = (uint)bVar3 * auVar24._8_4_ | !bVar3 * auVar23._8_4_;
    *(uint *)(*param_2 + 0xc) = (uint)bVar4 * auVar24._12_4_ | !bVar4 * auVar23._12_4_;
    *(uint *)(*param_2 + 0x10) = (uint)bVar5 * auVar24._16_4_ | !bVar5 * auVar23._16_4_;
    *(uint *)(*param_2 + 0x14) = (uint)bVar6 * auVar24._20_4_ | !bVar6 * auVar23._20_4_;
    *(uint *)(*param_2 + 0x18) = (uint)bVar7 * auVar24._24_4_ | !bVar7 * auVar23._24_4_;
    *(uint *)(*param_2 + 0x1c) = (uint)bVar8 * auVar24._28_4_ | !bVar8 * auVar23._28_4_;
    *(uint *)(*param_2 + 0x20) =
         (uint)(bVar9 & 1) * auVar24._32_4_ | !(bool)(bVar9 & 1) * auVar23._32_4_;
    *(uint *)(*param_2 + 0x24) = (uint)bVar10 * auVar24._36_4_ | !bVar10 * auVar23._36_4_;
    *(uint *)(*param_2 + 0x28) = (uint)bVar11 * auVar24._40_4_ | !bVar11 * auVar23._40_4_;
    *(uint *)(*param_2 + 0x2c) = (uint)bVar12 * auVar24._44_4_ | !bVar12 * auVar23._44_4_;
    *(uint *)(*param_2 + 0x30) = (uint)bVar13 * auVar24._48_4_ | !bVar13 * auVar23._48_4_;
    *(uint *)(*param_2 + 0x34) = (uint)bVar14 * auVar24._52_4_ | !bVar14 * auVar23._52_4_;
    *(uint *)(*param_2 + 0x38) = (uint)bVar15 * auVar24._56_4_ | !bVar15 * auVar23._56_4_;
    *(uint *)(*param_2 + 0x3c) =
         (uint)(bVar9 >> 7) * auVar24._60_4_ | !(bool)(bVar9 >> 7) * auVar23._60_4_;
    uVar20 = (ushort)uVar18 & (ushort)uVar17;
    auVar25 = vsubps_avx512f(auVar22,auVar25);
    bVar1 = (bool)((byte)uVar20 & 1);
    bVar2 = (bool)((byte)(uVar20 >> 1) & 1);
    bVar3 = (bool)((byte)(uVar20 >> 2) & 1);
    bVar4 = (bool)((byte)(uVar20 >> 3) & 1);
    bVar5 = (bool)((byte)(uVar20 >> 4) & 1);
    bVar6 = (bool)((byte)(uVar20 >> 5) & 1);
    bVar7 = (bool)((byte)(uVar20 >> 6) & 1);
    bVar8 = (bool)((byte)(uVar20 >> 7) & 1);
    bVar9 = (byte)(uVar20 >> 8);
    bVar10 = (bool)(bVar9 >> 1 & 1);
    bVar11 = (bool)(bVar9 >> 2 & 1);
    bVar12 = (bool)(bVar9 >> 3 & 1);
    bVar13 = (bool)(bVar9 >> 4 & 1);
    bVar14 = (bool)(bVar9 >> 5 & 1);
    bVar15 = (bool)(bVar9 >> 6 & 1);
    *(uint *)*param_1 = (uint)bVar1 * auVar25._0_4_ | !bVar1 * auVar22._0_4_;
    *(uint *)(*param_1 + 4) = (uint)bVar2 * auVar25._4_4_ | !bVar2 * auVar22._4_4_;
    *(uint *)(*param_1 + 8) = (uint)bVar3 * auVar25._8_4_ | !bVar3 * auVar22._8_4_;
    *(uint *)(*param_1 + 0xc) = (uint)bVar4 * auVar25._12_4_ | !bVar4 * auVar22._12_4_;
    *(uint *)(*param_1 + 0x10) = (uint)bVar5 * auVar25._16_4_ | !bVar5 * auVar22._16_4_;
    *(uint *)(*param_1 + 0x14) = (uint)bVar6 * auVar25._20_4_ | !bVar6 * auVar22._20_4_;
    *(uint *)(*param_1 + 0x18) = (uint)bVar7 * auVar25._24_4_ | !bVar7 * auVar22._24_4_;
    *(uint *)(*param_1 + 0x1c) = (uint)bVar8 * auVar25._28_4_ | !bVar8 * auVar22._28_4_;
    *(uint *)(*param_1 + 0x20) =
         (uint)(bVar9 & 1) * auVar25._32_4_ | !(bool)(bVar9 & 1) * auVar22._32_4_;
    *(uint *)(*param_1 + 0x24) = (uint)bVar10 * auVar25._36_4_ | !bVar10 * auVar22._36_4_;
    *(uint *)(*param_1 + 0x28) = (uint)bVar11 * auVar25._40_4_ | !bVar11 * auVar22._40_4_;
    *(uint *)(*param_1 + 0x2c) = (uint)bVar12 * auVar25._44_4_ | !bVar12 * auVar22._44_4_;
    *(uint *)(*param_1 + 0x30) = (uint)bVar13 * auVar25._48_4_ | !bVar13 * auVar22._48_4_;
    *(uint *)(*param_1 + 0x34) = (uint)bVar14 * auVar25._52_4_ | !bVar14 * auVar22._52_4_;
    *(uint *)(*param_1 + 0x38) = (uint)bVar15 * auVar25._56_4_ | !bVar15 * auVar22._56_4_;
    *(uint *)(*param_1 + 0x3c) =
         (uint)(bVar9 >> 7) * auVar25._60_4_ | !(bool)(bVar9 >> 7) * auVar22._60_4_;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}




/* FUN_180917ac0 @ 0x180917ac0 */

void FUN_180917ac0(undefined8 param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    memset(param_2,0,0x460);
    FUN_1808a05d0(param_1,param_2);
  }
  return;
}




/* FUN_180917b00 @ 0x180917b00 */

void FUN_180917b00(undefined8 param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    memset(param_2,0,0x428);
    FUN_1808a05d0(param_1,param_2);
  }
  return;
}




/* FUN_180917b40 @ 0x180917b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_180917b40(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *_Dst;
  uint uVar6;
  longlong *plVar7;
  int *piVar8;
  int *piVar9;
  ulonglong uVar10;
  size_t _NumOfElements;
  longlong lVar11;
  undefined1 (*pauVar12) [16];
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  int *piVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auStack_2a8 [32];
  int local_288;
  uint local_284;
  int *local_280;
  undefined8 local_278;
  longlong alStack_270 [3];
  undefined1 local_258 [512];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  lVar14 = *(longlong *)(param_2 + 0x20);
  lVar11 = 1;
  iVar15 = 0;
  local_288 = 0;
  iVar3 = -1;
  local_278 = param_1;
  _Dst = (int *)FUN_1808a0570(param_1,1,0x460);
  if (_Dst == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = FUN_180909ab0(param_3,5);
  *_Dst = iVar2;
  piVar8 = _Dst;
  if (0 < iVar2) {
    do {
      iVar2 = FUN_180909ab0(param_3);
      piVar8[1] = iVar2;
      if (iVar2 < 0) goto LAB_180917f4e;
      if (iVar3 < iVar2) {
        iVar3 = iVar2;
      }
      iVar15 = iVar15 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar15 < *_Dst);
  }
  iVar15 = 0;
  local_284 = iVar3 + 1;
  if (0 < (int)local_284) {
    piVar8 = _Dst + 0x50;
    piVar16 = _Dst + 0x30;
    do {
      iVar2 = 0;
      local_280 = piVar8;
      iVar3 = FUN_180909ab0(param_3,3);
      piVar16[-0x10] = iVar3 + 1;
      iVar3 = FUN_180909ab0(param_3);
      *piVar16 = iVar3;
      if (iVar3 < 0) goto LAB_180917f4e;
      if (iVar3 != 0) {
        iVar3 = FUN_180909ab0(param_3);
        piVar16[0x10] = iVar3;
      }
      if ((piVar16[0x10] < 0) || (*(int *)(lVar14 + 0x18) <= piVar16[0x10])) goto LAB_180917f4e;
      piVar9 = piVar8;
      if (0 < 1 << ((byte)*piVar16 & 0x1f)) {
        do {
          iVar3 = FUN_180909ab0(param_3);
          iVar3 = iVar3 + -1;
          *piVar8 = iVar3;
          if ((iVar3 < -1) || (*(int *)(lVar14 + 0x18) <= iVar3)) goto LAB_180917f4e;
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 1;
          piVar9 = local_280;
        } while (iVar2 < 1 << ((byte)*piVar16 & 0x1f));
      }
      piVar8 = piVar9 + 8;
      iVar15 = iVar15 + 1;
      piVar16 = piVar16 + 1;
      local_280 = piVar8;
    } while (iVar15 < (int)local_284);
  }
  uVar13 = 0;
  iVar3 = FUN_180909ab0(param_3,2);
  _Dst[0xd0] = iVar3 + 1;
  iVar3 = FUN_180909ab0(param_3);
  if (iVar3 < 0) goto LAB_180917f4e;
  local_284 = 0;
  if (0 < *_Dst) {
    local_280 = _Dst + 1;
    uVar10 = uVar13;
    do {
      local_288 = local_288 + _Dst[(longlong)*local_280 + 0x20];
      lVar14 = (longlong)local_288;
      uVar6 = (uint)uVar13;
      if ((longlong)uVar10 < lVar14) {
        piVar8 = _Dst + uVar10 + 0xd3;
        bVar1 = (byte)iVar3 & 0x1f;
        do {
          iVar15 = FUN_180909ab0(param_3);
          *piVar8 = iVar15;
          if ((iVar15 < 0) || ((int)(1 << bVar1 | 1U >> 0x20 - bVar1) <= iVar15))
          goto LAB_180917f4e;
          uVar10 = uVar10 + 1;
          piVar8 = piVar8 + 1;
          uVar6 = local_284;
        } while ((longlong)uVar10 < lVar14);
      }
      local_284 = uVar6 + 1;
      uVar13 = (ulonglong)local_284;
      local_280 = local_280 + 1;
    } while ((int)local_284 < *_Dst);
  }
  iVar15 = 0;
  _Dst[0xd1] = 0;
  _Dst[0xd2] = 1 << ((byte)iVar3 & 0x1f);
  uVar6 = local_288 + 2;
  if (0 < (int)uVar6) {
    if ((7 < uVar6) && (1 < DAT_180cfa390)) {
      uVar4 = uVar6 & 0x80000007;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
      pauVar12 = (undefined1 (*) [16])local_258;
      iVar3 = 4;
      iVar15 = 0;
      do {
        iVar5 = iVar3 + -2;
        auVar20._0_4_ = iVar15 + _DAT_180b27a00;
        auVar20._4_4_ = iVar15 + _UNK_180b27a04;
        auVar20._8_4_ = iVar15;
        auVar20._12_4_ = iVar15;
        auVar20 = pmovsxdq(in_XMM1,auVar20);
        iVar2 = iVar3 + 2;
        auVar21._0_8_ = _Dst + auVar20._0_8_ + _DAT_180a63d00;
        auVar21._8_8_ = _Dst + auVar20._8_8_ + _UNK_180a63d08;
        pauVar12[-1] = auVar21;
        iVar15 = iVar15 + 8;
        auVar17._0_4_ = iVar5 + _DAT_180b27a00;
        auVar17._4_4_ = iVar5 + _UNK_180b27a04;
        auVar17._8_4_ = iVar5;
        auVar17._12_4_ = iVar5;
        auVar20 = pmovsxdq(auVar21,auVar17);
        auVar22._0_8_ = _Dst + auVar20._0_8_ + _DAT_180a63d00;
        auVar22._8_8_ = _Dst + auVar20._8_8_ + _UNK_180a63d08;
        auVar18._0_4_ = iVar3 + _DAT_180b27a00;
        auVar18._4_4_ = iVar3 + _UNK_180b27a04;
        auVar18._8_4_ = iVar3;
        auVar18._12_4_ = iVar3;
        *pauVar12 = auVar22;
        auVar20 = pmovsxdq(auVar22,auVar18);
        auVar23._0_8_ = _Dst + auVar20._0_8_ + _DAT_180a63d00;
        auVar23._8_8_ = _Dst + auVar20._8_8_ + _UNK_180a63d08;
        auVar19._0_4_ = iVar2 + _DAT_180b27a00;
        auVar19._4_4_ = iVar2 + _UNK_180b27a04;
        auVar19._8_4_ = iVar2;
        auVar19._12_4_ = iVar2;
        pauVar12[1] = auVar23;
        auVar20 = pmovsxdq(auVar23,auVar19);
        in_XMM1._0_8_ = _Dst + auVar20._0_8_ + _DAT_180a63d00;
        in_XMM1._8_8_ = _Dst + auVar20._8_8_ + _UNK_180a63d08;
        pauVar12[2] = in_XMM1;
        pauVar12 = pauVar12 + 4;
        iVar3 = iVar3 + 8;
      } while (iVar15 < (int)(uVar6 - uVar4));
      if ((int)uVar6 <= iVar15) goto LAB_180917f07;
    }
    uVar13 = (ulonglong)(uVar6 - iVar15);
    plVar7 = alStack_270 + (longlong)iVar15 + 1;
    piVar8 = _Dst + iVar15;
    do {
      *plVar7 = (longlong)(piVar8 + 0xd1);
      plVar7 = plVar7 + 1;
      piVar8 = piVar8 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
LAB_180917f07:
  _NumOfElements = (size_t)(local_288 + 2);
  qsort(alStack_270 + 1,_NumOfElements,8,(_PtFuncCompare *)&LAB_180918a00);
  if ((longlong)_NumOfElements < 2) {
    return _Dst;
  }
  while (*(int *)alStack_270[lVar11] != *(int *)alStack_270[lVar11 + 1]) {
    lVar11 = lVar11 + 1;
    if ((longlong)_NumOfElements <= lVar11) {
      return _Dst;
    }
  }
LAB_180917f4e:
  memset(_Dst,0,0x460);
  FUN_1808a05d0(local_278,_Dst);
  return (int *)0x0;
}




/* FUN_180917fa0 @ 0x180917fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_180917fa0(undefined8 param_1,undefined8 param_2,int *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined1 (*pauVar10) [16];
  int *piVar11;
  size_t _NumOfElements;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  int *piVar18;
  longlong lVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar31;
  undefined1 auStack_278 [32];
  longlong local_258 [2];
  longlong local_248 [64];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  plVar5 = (longlong *)FUN_1808a0570(param_1,1);
  iVar12 = 0;
  if (plVar5 != (longlong *)0x0) {
    plVar5[0x82] = (longlong)param_3;
    iVar14 = 0;
    iVar16 = 0;
    lVar19 = 0;
    *(int *)((longlong)plVar5 + 0x404) = param_3[0xd2];
    lVar17 = (longlong)*param_3;
    if (1 < lVar17) {
      lVar9 = (lVar17 - 2U >> 1) + 1;
      lVar19 = lVar9 * 2;
      piVar18 = param_3;
      do {
        iVar14 = iVar14 + param_3[(longlong)piVar18[1] + 0x20];
        iVar16 = iVar16 + param_3[(longlong)piVar18[2] + 0x20];
        lVar9 = lVar9 + -1;
        piVar18 = piVar18 + 2;
      } while (lVar9 != 0);
    }
    if (lVar19 < lVar17) {
      iVar12 = param_3[(longlong)param_3[lVar19 + 1] + 0x20];
    }
    iVar15 = 0;
    iVar12 = iVar12 + iVar16 + iVar14;
    lVar19 = (longlong)iVar12;
    uVar13 = iVar12 + 2;
    *(uint *)(plVar5 + 0x80) = uVar13;
    iVar16 = DAT_180cfa390;
    iVar14 = iVar15;
    if (((0 < (int)uVar13) && (7 < uVar13)) && (iVar14 = 0, 1 < DAT_180cfa390)) {
      uVar3 = uVar13 & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
      pauVar10 = (undefined1 (*) [16])local_248;
      iVar14 = iVar15;
      iVar15 = 4;
      do {
        iVar4 = iVar15 + -2;
        iVar7 = (int)DAT_180b27a00;
        auVar23._0_4_ = iVar14 + iVar7;
        iVar31 = DAT_180b27a00._4_4_;
        auVar23._4_4_ = iVar14 + iVar31;
        auVar23._8_4_ = iVar14;
        auVar23._12_4_ = iVar14;
        auVar23 = pmovsxdq(in_XMM1,auVar23);
        iVar8 = iVar15 + 2;
        auVar24._0_8_ = param_3 + auVar23._0_8_ + _DAT_180a63d00;
        auVar24._8_8_ = param_3 + auVar23._8_8_ + _UNK_180a63d08;
        pauVar10[-1] = auVar24;
        iVar14 = iVar14 + 8;
        auVar20._0_4_ = iVar4 + iVar7;
        auVar20._4_4_ = iVar4 + iVar31;
        auVar20._8_4_ = iVar4;
        auVar20._12_4_ = iVar4;
        auVar23 = pmovsxdq(auVar24,auVar20);
        auVar25._0_8_ = param_3 + auVar23._0_8_ + _DAT_180a63d00;
        auVar25._8_8_ = param_3 + auVar23._8_8_ + _UNK_180a63d08;
        auVar21._0_4_ = iVar15 + iVar7;
        auVar21._4_4_ = iVar15 + iVar31;
        auVar21._8_4_ = iVar15;
        auVar21._12_4_ = iVar15;
        *pauVar10 = auVar25;
        auVar23 = pmovsxdq(auVar25,auVar21);
        auVar26._0_8_ = param_3 + auVar23._0_8_ + _DAT_180a63d00;
        auVar26._8_8_ = param_3 + auVar23._8_8_ + _UNK_180a63d08;
        auVar22._0_4_ = iVar8 + iVar7;
        auVar22._4_4_ = iVar8 + iVar31;
        auVar22._8_4_ = iVar8;
        auVar22._12_4_ = iVar8;
        pauVar10[1] = auVar26;
        auVar23 = pmovsxdq(auVar26,auVar22);
        in_XMM1._0_8_ = param_3 + auVar23._0_8_ + _DAT_180a63d00;
        in_XMM1._8_8_ = param_3 + auVar23._8_8_ + _UNK_180a63d08;
        pauVar10[2] = in_XMM1;
        pauVar10 = pauVar10 + 4;
        iVar15 = iVar15 + 8;
      } while (iVar14 < (int)(uVar13 - uVar3));
    }
    _NumOfElements = (size_t)(int)uVar13;
    for (lVar17 = (longlong)iVar14; lVar17 < (longlong)_NumOfElements; lVar17 = lVar17 + 1) {
      lVar9 = (longlong)iVar14;
      iVar14 = iVar14 + 1;
      local_258[lVar17] = (longlong)(param_3 + lVar9 + 0xd1);
    }
    qsort(local_258,_NumOfElements,8,(_PtFuncCompare *)&LAB_180918a00);
    auVar23 = _DAT_180a63d10;
    iVar8 = 0;
    iVar15 = 0;
    iVar4 = 2;
    iVar14 = iVar8;
    if (((0 < (int)uVar13) && (iVar14 = iVar15, 7 < uVar13)) &&
       ((5 < iVar16 &&
        ((local_258 + (iVar12 + 1) < plVar5 ||
         ((longlong *)((longlong)plVar5 + (longlong)(iVar12 + 1) * 4) < local_258)))))) {
      uVar3 = uVar13 & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
      lVar9 = 0;
      lVar17 = -0x344 - (longlong)param_3;
      plVar6 = plVar5 + 2;
      do {
        iVar8 = iVar8 + 8;
        auVar27._0_8_ = local_258[lVar9] + lVar17;
        auVar27._8_8_ = local_258[lVar9 + 1] + lVar17;
        auVar20 = vpsraq_avx512vl(auVar27,ZEXT416(2));
        auVar20 = pshufb(auVar20,auVar23);
        auVar28._0_8_ = local_248[lVar9] + lVar17;
        auVar28._8_8_ = local_248[lVar9 + 1] + lVar17;
        plVar6[-2] = auVar20._0_8_;
        auVar20 = vpsraq_avx512vl(auVar28,ZEXT416(2));
        auVar20 = pshufb(auVar20,auVar23);
        auVar29._0_8_ = local_248[lVar9 + 2] + lVar17;
        auVar29._8_8_ = local_248[lVar9 + 3] + lVar17;
        plVar6[-1] = auVar20._0_8_;
        auVar20 = vpsraq_avx512vl(auVar29,ZEXT416(2));
        lVar1 = lVar9 + 4;
        lVar2 = lVar9 + 5;
        lVar9 = lVar9 + 8;
        auVar30._0_8_ = local_248[lVar1] + lVar17;
        auVar30._8_8_ = local_248[lVar2] + lVar17;
        auVar20 = pshufb(auVar20,auVar23);
        *plVar6 = auVar20._0_8_;
        auVar20 = vpsraq_avx512vl(auVar30,ZEXT416(2));
        auVar20 = pshufb(auVar20,auVar23);
        plVar6[1] = auVar20._0_8_;
        plVar6 = plVar6 + 4;
        iVar14 = iVar8;
      } while (lVar9 < (int)(uVar13 - uVar3));
    }
    for (lVar17 = (longlong)iVar14; lVar17 < (longlong)_NumOfElements; lVar17 = lVar17 + 1) {
      *(int *)((longlong)plVar5 + lVar17 * 4) =
           (int)((local_258[lVar17] - (longlong)param_3) + -0x344 >> 2);
    }
    iVar12 = 0;
    if (0 < (longlong)_NumOfElements) {
      lVar17 = 0;
      do {
        lVar9 = lVar17 * 4;
        lVar17 = lVar17 + 1;
        *(int *)((longlong)plVar5 + (longlong)*(int *)((longlong)plVar5 + lVar9) * 4 + 0x104) =
             iVar12;
        iVar12 = iVar12 + 1;
      } while (lVar17 < (longlong)_NumOfElements);
    }
    iVar12 = param_3[0xd0];
    if (iVar12 == 1) {
      *(undefined4 *)(plVar5 + 0x81) = 0x100;
    }
    else if (iVar12 == 2) {
      *(undefined4 *)(plVar5 + 0x81) = 0x80;
    }
    else if (iVar12 == 3) {
      *(undefined4 *)(plVar5 + 0x81) = 0x56;
    }
    else if (iVar12 == 4) {
      *(undefined4 *)(plVar5 + 0x81) = 0x40;
    }
    if (0 < lVar19) {
      piVar18 = (int *)((longlong)plVar5 + 0x304);
      do {
        iVar12 = *(int *)((longlong)plVar5 + 0x404);
        iVar16 = 0;
        iVar14 = *(int *)((longlong)piVar18 + (longlong)param_3 + (0x48 - (longlong)plVar5));
        iVar15 = 0;
        iVar7 = 0;
        iVar8 = 1;
        if (0 < iVar4) {
          piVar11 = param_3 + 0xd1;
          iVar8 = 1;
          do {
            iVar31 = *piVar11;
            if ((iVar15 < iVar31) && (iVar31 < iVar14)) {
              iVar16 = iVar7;
              iVar15 = iVar31;
            }
            if ((iVar31 < iVar12) && (iVar14 < iVar31)) {
              iVar12 = iVar31;
              iVar8 = iVar7;
            }
            iVar7 = iVar7 + 1;
            piVar11 = piVar11 + 1;
          } while (iVar7 < iVar4);
        }
        *piVar18 = iVar16;
        iVar4 = iVar4 + 1;
        piVar18[-0x3f] = iVar8;
        piVar18 = piVar18 + 1;
        lVar19 = lVar19 + -1;
      } while (lVar19 != 0);
    }
  }
  return plVar5;
}




/* FUN_180918460 @ 0x180918460 */

undefined4 * FUN_180918460(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  int *piVar18;
  int local_res10;
  int local_res20;
  
  lVar1 = param_2 + 8;
  piVar2 = *(int **)(param_3 + 0x410);
  lVar3 = *(longlong *)(*(longlong *)(**(longlong **)(param_2 + 0x50) + 0x20) + 0x1320);
  iVar5 = FUN_180909ab0(lVar1,1);
  if ((iVar5 == 1) &&
     (puVar11 = (undefined4 *)FUN_18090d8b0(param_1,param_2,*(int *)(param_3 + 0x400) << 2),
     puVar11 != (undefined4 *)0x0)) {
    iVar5 = 0;
    for (uVar6 = *(int *)(param_3 + 0x408) - 1; uVar6 != 0; uVar6 = uVar6 >> 1) {
      iVar5 = iVar5 + 1;
    }
    uVar7 = FUN_180909ab0(lVar1,iVar5);
    *puVar11 = uVar7;
    iVar5 = 0;
    for (uVar6 = *(int *)(param_3 + 0x408) - 1; uVar6 != 0; uVar6 = uVar6 >> 1) {
      iVar5 = iVar5 + 1;
    }
    uVar7 = FUN_180909ab0(lVar1,iVar5);
    puVar11[1] = uVar7;
    local_res20 = 0;
    local_res10 = 2;
    piVar18 = piVar2;
    if (0 < *piVar2) {
      do {
        lVar17 = (longlong)piVar18[1];
        iVar8 = 0;
        iVar5 = piVar2[lVar17 + 0x20];
        bVar13 = (byte)piVar2[lVar17 + 0x30];
        if (piVar2[lVar17 + 0x30] != 0) {
          iVar8 = FUN_18090acf0((longlong)piVar2[lVar17 + 0x40] * 0x48 + lVar3,lVar1);
          if (iVar8 == -1) goto LAB_1809187ac;
        }
        if (0 < iVar5) {
          lVar16 = 0;
          do {
            uVar12 = (ulonglong)iVar8;
            iVar8 = iVar8 >> (bVar13 & 0x1f);
            if (piVar2[(uVar12 & (longlong)(1 << (bVar13 & 0x1f)) - 1U) + lVar17 * 8 + 0x50] < 0) {
              puVar11[lVar16 + local_res10] = 0;
            }
            else {
              iVar9 = FUN_18090acf0(lVar3 + (longlong)
                                            piVar2[(uVar12 & (longlong)(1 << (bVar13 & 0x1f)) - 1U)
                                                   + lVar17 * 8 + 0x50] * 0x48,lVar1);
              puVar11[lVar16 + local_res10] = iVar9;
              if (iVar9 == -1) goto LAB_1809187ac;
            }
            lVar16 = lVar16 + 1;
          } while (lVar16 < iVar5);
        }
        local_res10 = local_res10 + iVar5;
        local_res20 = local_res20 + 1;
        piVar18 = piVar18 + 1;
      } while (local_res20 < *piVar2);
    }
    iVar5 = 2;
    if (2 < *(int *)(param_3 + 0x400)) {
      piVar18 = (int *)(param_3 + 0x304);
      do {
        iVar9 = (puVar11[piVar18[-0x3f]] & 0x7fff) - (puVar11[*piVar18] & 0x7fff);
        iVar8 = -iVar9;
        if (-iVar9 < 0) {
          iVar8 = iVar9;
        }
        iVar10 = (iVar8 * (*(int *)((longlong)piVar18 + (longlong)piVar2 + (0x48 - param_3)) -
                          piVar2[(longlong)*piVar18 + 0xd1])) /
                 (piVar2[(longlong)piVar18[-0x3f] + 0xd1] - piVar2[(longlong)*piVar18 + 0xd1]);
        uVar6 = *(uint *)((longlong)piVar18 + (longlong)puVar11 + (-0x2fc - param_3));
        iVar8 = -iVar10;
        if (-1 < iVar9) {
          iVar8 = iVar10;
        }
        uVar4 = (puVar11[*piVar18] & 0x7fff) + iVar8;
        uVar15 = *(int *)(param_3 + 0x408) - uVar4;
        if (uVar6 == 0) {
          *(uint *)((longlong)piVar18 + (longlong)puVar11 + (-0x2fc - param_3)) = uVar4 | 0x8000;
        }
        else {
          uVar14 = uVar4;
          if ((int)uVar15 < (int)uVar4) {
            uVar14 = uVar15;
          }
          if ((int)uVar6 < (int)(uVar14 * 2)) {
            if ((uVar6 & 1) == 0) {
              iVar8 = (int)uVar6 >> 1;
            }
            else {
              iVar8 = -((int)(uVar6 + 1) >> 1);
            }
          }
          else if ((int)uVar4 < (int)uVar15) {
            iVar8 = uVar6 - uVar4;
          }
          else {
            iVar8 = (uVar15 - uVar6) + -1;
          }
          *(uint *)((longlong)piVar18 + (longlong)puVar11 + (-0x2fc - param_3)) = iVar8 + uVar4;
          puVar11[*piVar18] = puVar11[*piVar18] & 0x7fff;
          puVar11[piVar18[-0x3f]] = puVar11[piVar18[-0x3f]] & 0x7fff;
        }
        iVar5 = iVar5 + 1;
        piVar18 = piVar18 + 1;
      } while (iVar5 < *(int *)(param_3 + 0x400));
    }
  }
  else {
LAB_1809187ac:
    puVar11 = (undefined4 *)0x0;
  }
  return puVar11;
}




/* FUN_1809187d0 @ 0x1809187d0 */

undefined8 FUN_1809187d0(longlong param_1,int *param_2,int *param_3,void *param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  
  lVar8 = *(longlong *)(param_2 + 0x104);
  iVar3 = *(int *)(*(longlong *)(**(longlong **)(param_1 + 0x50) + 0x20) +
                  (longlong)*(int *)(param_1 + 0x2c) * 4) / 2;
  lVar14 = (longlong)iVar3;
  if (param_3 == (int *)0x0) {
    memset(param_4,0,lVar14 * 4);
    return 0;
  }
  iVar13 = *(int *)(lVar8 + 0x340) * *param_3;
  iVar11 = 1;
  iVar12 = 0;
  piVar2 = param_2;
  iVar7 = iVar12;
  if (1 < param_2[0x100]) {
    do {
      lVar6 = (longlong)piVar2[1];
      if ((param_3[lVar6] & 0x7fffU) == param_3[lVar6]) {
        iVar12 = *(int *)(lVar8 + 0x344 + lVar6 * 4);
        iVar10 = (param_3[lVar6] & 0x7fffU) * *(int *)(lVar8 + 0x340);
        FUN_180918a10(iVar3,iVar7,iVar12,iVar13,iVar10,param_4);
        iVar13 = iVar10;
        iVar7 = iVar12;
      }
      iVar11 = iVar11 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar11 < param_2[0x100]);
  }
  if ((iVar12 < iVar3) && (0xf < (uint)(iVar3 - iVar12))) {
    lVar8 = (longlong)iVar12;
    fVar1 = *(float *)(&DAT_180a638c0 + (longlong)iVar13 * 4);
    uVar5 = iVar3 - iVar12 & 0x8000000f;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
    }
    pfVar4 = (float *)((longlong)param_4 + lVar8 * 4 + 0x20);
    do {
      iVar12 = iVar12 + 0x10;
      lVar8 = lVar8 + 0x10;
      pfVar4[-8] = fVar1 * pfVar4[-8];
      pfVar4[-7] = fVar1 * pfVar4[-7];
      pfVar4[-6] = fVar1 * pfVar4[-6];
      pfVar4[-5] = fVar1 * pfVar4[-5];
      pfVar4[-4] = pfVar4[-4] * fVar1;
      pfVar4[-3] = pfVar4[-3] * fVar1;
      pfVar4[-2] = pfVar4[-2] * fVar1;
      pfVar4[-1] = pfVar4[-1] * fVar1;
      *pfVar4 = *pfVar4 * fVar1;
      pfVar4[1] = pfVar4[1] * fVar1;
      pfVar4[2] = pfVar4[2] * fVar1;
      pfVar4[3] = pfVar4[3] * fVar1;
      pfVar4[4] = fVar1 * pfVar4[4];
      pfVar4[5] = fVar1 * pfVar4[5];
      pfVar4[6] = fVar1 * pfVar4[6];
      pfVar4[7] = fVar1 * pfVar4[7];
      pfVar4 = pfVar4 + 0x10;
    } while (lVar8 < (int)(iVar3 - uVar5));
  }
  lVar8 = (longlong)iVar12;
  if (lVar8 < lVar14) {
    fVar1 = *(float *)(&DAT_180a638c0 + (longlong)iVar13 * 4);
    if (3 < lVar14 - lVar8) {
      lVar6 = lVar8 * 4;
      lVar9 = ((lVar14 - lVar8) - 4U >> 2) + 1;
      lVar8 = lVar8 + lVar9 * 4;
      pfVar4 = (float *)((longlong)param_4 + lVar6 + 8);
      do {
        pfVar4[-2] = pfVar4[-2] * fVar1;
        pfVar4[-1] = pfVar4[-1] * fVar1;
        *pfVar4 = *pfVar4 * fVar1;
        pfVar4[1] = pfVar4[1] * fVar1;
        lVar9 = lVar9 + -1;
        pfVar4 = pfVar4 + 4;
      } while (lVar9 != 0);
      if (lVar14 <= lVar8) {
        return 1;
      }
    }
    do {
      *(float *)((longlong)param_4 + lVar8 * 4) = fVar1 * *(float *)((longlong)param_4 + lVar8 * 4);
      lVar8 = lVar8 + 1;
    } while (lVar8 < lVar14);
  }
  return 1;
}




/* FUN_180918a10 @ 0x180918a10 */

void FUN_180918a10(int param_1,int param_2,int param_3,int param_4,int param_5,longlong param_6)

{
  longlong lVar1;
  int iVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  param_5 = param_5 - param_4;
  iVar8 = param_3 - param_2;
  iVar2 = param_5 / iVar8;
  iVar11 = 0;
  lVar14 = (longlong)iVar2;
  iVar6 = -(iVar2 * iVar8);
  if (iVar6 < 0) {
    iVar6 = iVar2 * iVar8;
  }
  lVar4 = (longlong)param_4;
  iVar10 = -param_5;
  if (-param_5 < 0) {
    iVar10 = param_5;
  }
  iVar10 = iVar10 - iVar6;
  if (param_1 <= param_3) {
    param_3 = param_1;
  }
  if (param_2 < param_3) {
    *(float *)(param_6 + (longlong)param_2 * 4) =
         *(float *)(&DAT_180a638c0 + lVar4 * 4) * *(float *)(param_6 + (longlong)param_2 * 4);
  }
  lVar9 = (longlong)param_3;
  lVar7 = (longlong)(param_2 + 1);
  if (lVar7 < lVar9) {
    lVar12 = (longlong)(int)((param_5 >> 0x1f & 0xfffffffeU) + 1 + iVar2);
    if (3 < lVar9 - lVar7) {
      pfVar3 = (float *)(param_6 + 8 + lVar7 * 4);
      lVar13 = ((lVar9 - lVar7) - 4U >> 2) + 1;
      lVar7 = lVar7 + lVar13 * 4;
      do {
        iVar11 = iVar11 + iVar10;
        lVar1 = lVar14;
        if (iVar8 <= iVar11) {
          iVar11 = iVar11 - iVar8;
          lVar1 = lVar12;
        }
        iVar11 = iVar11 + iVar10;
        pfVar3[-2] = *(float *)(&DAT_180a638c0 + (lVar4 + lVar1) * 4) * pfVar3[-2];
        lVar5 = lVar14;
        if (iVar8 <= iVar11) {
          iVar11 = iVar11 - iVar8;
          lVar5 = lVar12;
        }
        lVar5 = lVar4 + lVar1 + lVar5;
        iVar11 = iVar11 + iVar10;
        pfVar3[-1] = *(float *)(&DAT_180a638c0 + lVar5 * 4) * pfVar3[-1];
        lVar4 = lVar14;
        if (iVar8 <= iVar11) {
          iVar11 = iVar11 - iVar8;
          lVar4 = lVar12;
        }
        lVar5 = lVar5 + lVar4;
        iVar11 = iVar11 + iVar10;
        *pfVar3 = *(float *)(&DAT_180a638c0 + lVar5 * 4) * *pfVar3;
        lVar4 = lVar14;
        if (iVar8 <= iVar11) {
          iVar11 = iVar11 - iVar8;
          lVar4 = lVar12;
        }
        lVar4 = lVar5 + lVar4;
        pfVar3[1] = *(float *)(&DAT_180a638c0 + lVar4 * 4) * pfVar3[1];
        pfVar3 = pfVar3 + 4;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      if (lVar9 <= lVar7) {
        return;
      }
    }
    pfVar3 = (float *)(&DAT_180a638c0 + lVar4 * 4);
    do {
      iVar11 = iVar11 + iVar10;
      lVar4 = lVar14;
      if (iVar8 <= iVar11) {
        iVar11 = iVar11 - iVar8;
        lVar4 = lVar12;
      }
      pfVar3 = pfVar3 + lVar4;
      *(float *)(param_6 + lVar7 * 4) = *pfVar3 * *(float *)(param_6 + lVar7 * 4);
      lVar7 = lVar7 + 1;
    } while (lVar7 < lVar9);
  }
  return;
}




/* FUN_180918bf0 @ 0x180918bf0 */

undefined8
FUN_180918bf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             longlong param_5,int param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar1 = 0;
  uVar3 = uVar1;
  puVar4 = param_4;
  if (0 < (longlong)param_6) {
    do {
      if (*(int *)(param_5 + uVar1 * 4) != 0) {
        uVar3 = (ulonglong)((int)uVar3 + 1);
        *puVar4 = param_4[uVar1];
        puVar4 = puVar4 + 1;
      }
      uVar1 = uVar1 + 1;
    } while ((longlong)uVar1 < (longlong)param_6);
    if ((int)uVar3 != 0) {
      uVar2 = FUN_1809194d0(param_1);
      return uVar2;
    }
  }
  return 0;
}




/* FUN_180918c70 @ 0x180918c70 */

undefined8
FUN_180918c70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             longlong param_5,int param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar1 = 0;
  uVar3 = uVar1;
  puVar4 = param_4;
  if (0 < (longlong)param_6) {
    do {
      if (*(int *)(param_5 + uVar1 * 4) != 0) {
        uVar3 = (ulonglong)((int)uVar3 + 1);
        *puVar4 = param_4[uVar1];
        puVar4 = puVar4 + 1;
      }
      uVar1 = uVar1 + 1;
    } while ((longlong)uVar1 < (longlong)param_6);
    if ((int)uVar3 != 0) {
      uVar2 = FUN_1809194d0(param_1);
      return uVar2;
    }
  }
  return 0;
}




/* FUN_180918cf0 @ 0x180918cf0 */

undefined8
FUN_180918cf0(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined8 param_4,
             longlong param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  longlong local_res18;
  
  piVar3 = (int *)*param_3;
  iVar1 = piVar3[2];
  iVar11 = (int)(param_6 * *(int *)(param_2 + 0x34)) >> 1;
  iVar2 = *(int *)param_3[3];
  iVar13 = piVar3[1];
  if (iVar11 <= piVar3[1]) {
    iVar13 = iVar11;
  }
  if (0 < iVar13 - *piVar3) {
    iVar13 = (iVar13 - *piVar3) / iVar1;
    plVar6 = (longlong *)FUN_18090d8b0(param_1,param_2,(iVar2 + -1 + iVar13) / iVar2 << 3);
    if (plVar6 == (longlong *)0x0) {
      return 0xffffffff;
    }
    uVar10 = (ulonglong)(int)param_6;
    uVar8 = 0;
    if (0 < (int)param_6) {
      lVar7 = 0;
      do {
        if (*(int *)(param_5 + lVar7 * 4) != 0) break;
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar7 < (longlong)uVar10);
    }
    if ((uVar8 != param_6) && (uVar8 = 0, 0 < *(int *)((longlong)param_3 + 0xc))) {
      local_res18 = 0;
      do {
        iVar11 = 0;
        plVar12 = plVar6;
        if (0 < iVar13) {
          do {
            if (uVar8 == 0) {
              iVar4 = FUN_18090acf0(param_3[3],param_2 + 8);
              if (iVar4 == -1) {
                return 0;
              }
              lVar7 = *(longlong *)(param_3[6] + (longlong)iVar4 * 8);
              *plVar12 = lVar7;
              if (lVar7 == 0) {
                return 0;
              }
              uVar10 = (ulonglong)param_6;
            }
            lVar7 = 0;
            if (0 < (longlong)iVar2) {
              iVar4 = iVar11 * iVar1;
              do {
                if (iVar13 <= iVar11) break;
                lVar9 = (longlong)*(int *)(*plVar12 + lVar7 * 4);
                if (((((uint)piVar3[lVar9 + 5] >> (uVar8 & 0x1f) & 1) != 0) &&
                    (lVar9 = *(longlong *)(local_res18 + *(longlong *)(param_3[4] + lVar9 * 8)),
                    lVar9 != 0)) &&
                   (iVar5 = FUN_18090b560(lVar9,param_4,*piVar3 + iVar4,uVar10,param_2 + 8,iVar1),
                   iVar5 == -1)) {
                  return 0;
                }
                lVar7 = lVar7 + 1;
                uVar10 = (ulonglong)param_6;
                iVar11 = iVar11 + 1;
                iVar4 = iVar4 + iVar1;
              } while (lVar7 < iVar2);
            }
            uVar10 = (ulonglong)param_6;
            plVar12 = plVar12 + 1;
          } while (iVar11 < iVar13);
        }
        local_res18 = local_res18 + 8;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < *(int *)((longlong)param_3 + 0xc));
    }
  }
  return 0;
}




/* FUN_180918f30 @ 0x180918f30 */

void FUN_180918f30(undefined8 param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    memset(param_2,0,0x714);
    FUN_1808a05d0(param_1,param_2);
  }
  return;
}




/* FUN_180918f70 @ 0x180918f70 */

void FUN_180918f70(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar3 = 0;
    uVar2 = uVar3;
    uVar4 = uVar3;
    if (0 < *(int *)(param_2 + 1)) {
      do {
        if (*(longlong *)(uVar4 + param_2[4]) != 0) {
          FUN_1808a05d0(param_1);
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        uVar4 = uVar4 + 8;
      } while ((int)uVar1 < *(int *)(param_2 + 1));
    }
    FUN_1808a05d0(param_1,param_2[4]);
    uVar2 = uVar3;
    if (0 < *(int *)(param_2 + 5)) {
      do {
        FUN_1808a05d0(param_1,*(undefined8 *)(param_2[6] + uVar3));
        uVar1 = (int)uVar2 + 1;
        uVar3 = uVar3 + 8;
        uVar2 = (ulonglong)uVar1;
      } while ((int)uVar1 < *(int *)(param_2 + 5));
    }
    FUN_1808a05d0(param_1,param_2[6]);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    FUN_1808a05d0(param_1,param_2);
  }
  return;
}




/* FUN_180919050 @ 0x180919050 */

undefined4 * FUN_180919050(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *_Dst;
  uint uVar5;
  int *piVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint *puVar12;
  ulonglong uVar6;
  
  iVar9 = 1;
  uVar10 = 0;
  uVar5 = 0;
  _Dst = (undefined4 *)FUN_1808a0570(param_1,1,0x714);
  lVar1 = *(longlong *)(param_2 + 0x20);
  if (_Dst != (undefined4 *)0x0) {
    uVar2 = FUN_180909ab0(param_3,0x18);
    *_Dst = uVar2;
    uVar2 = FUN_180909ab0(param_3,0x18);
    _Dst[1] = uVar2;
    iVar3 = FUN_180909ab0(param_3,0x18);
    _Dst[2] = iVar3 + 1;
    iVar3 = FUN_180909ab0(param_3,6);
    _Dst[3] = iVar3 + 1;
    iVar3 = FUN_180909ab0(param_3);
    _Dst[4] = iVar3;
    if (-1 < iVar3) {
      if (0 < (int)_Dst[3]) {
        puVar12 = _Dst + 5;
        uVar8 = uVar10;
        uVar11 = uVar10;
        do {
          uVar4 = FUN_180909ab0(param_3,3);
          iVar3 = FUN_180909ab0(param_3);
          if (iVar3 < 0) goto LAB_180919219;
          if (iVar3 != 0) {
            iVar3 = FUN_180909ab0(param_3);
            if (iVar3 < 0) goto LAB_180919219;
            uVar4 = uVar4 | iVar3 * 8;
          }
          *puVar12 = uVar4;
          uVar5 = 0;
          uVar6 = uVar10;
          for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
            uVar5 = (int)uVar6 + (uVar4 & 1);
            uVar6 = (ulonglong)uVar5;
          }
          uVar5 = (int)uVar11 + uVar5;
          uVar11 = (ulonglong)uVar5;
          uVar4 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar4;
          puVar12 = puVar12 + 1;
        } while ((int)uVar4 < (int)_Dst[3]);
      }
      if (0 < (int)uVar5) {
        piVar7 = _Dst + 0x45;
        uVar8 = uVar10;
        do {
          iVar3 = FUN_180909ab0(param_3);
          if (iVar3 < 0) goto LAB_180919219;
          *piVar7 = iVar3;
          uVar8 = uVar8 + 1;
          piVar7 = piVar7 + 1;
        } while ((longlong)uVar8 < (longlong)(int)uVar5);
      }
      if ((int)_Dst[4] < *(int *)(lVar1 + 0x18)) {
        if (0 < (int)uVar5) {
          piVar7 = _Dst + 0x45;
          do {
            if ((*(int *)(lVar1 + 0x18) <= *piVar7) ||
               (*(int *)(*(longlong *)(lVar1 + 0xb20 + (longlong)*piVar7 * 8) + 0x10) == 0))
            goto LAB_180919219;
            uVar10 = uVar10 + 1;
            piVar7 = piVar7 + 1;
          } while ((longlong)uVar10 < (longlong)(int)uVar5);
        }
        piVar7 = *(int **)(lVar1 + 0xb20 + (longlong)(int)_Dst[4] * 8);
        iVar3 = *piVar7;
        if (iVar3 < 1) {
          return _Dst;
        }
        while (iVar9 = iVar9 * _Dst[3], iVar9 <= piVar7[1]) {
          iVar3 = iVar3 + -1;
          if (iVar3 < 1) {
            return _Dst;
          }
        }
      }
    }
LAB_180919219:
    memset(_Dst,0,0x714);
    FUN_1808a05d0(param_1,_Dst);
  }
  return (undefined4 *)0x0;
}




/* FUN_180919250 @ 0x180919250 */

longlong * FUN_180919250(undefined8 param_1,longlong *param_2,longlong param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  
  plVar6 = (longlong *)FUN_1808a0570(param_1,1,0x48);
  uVar17 = 0;
  lVar9 = *(longlong *)(*param_2 + 0x20);
  if (plVar6 != (longlong *)0x0) {
    *plVar6 = param_3;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(plVar6 + 1) = uVar1;
    plVar6[2] = *(longlong *)(lVar9 + 0x1320);
    puVar13 = (uint *)(*(longlong *)(lVar9 + 0x1320) + (longlong)*(int *)(param_3 + 0x10) * 0x48);
    plVar6[3] = (longlong)puVar13;
    uVar2 = *puVar13;
    lVar7 = FUN_1808a0570(param_1,uVar1,8);
    plVar6[4] = lVar7;
    if (lVar7 != 0) {
      iVar4 = (int)plVar6[1];
      iVar18 = 0;
      if (0 < iVar4) {
        lVar19 = 0;
        lVar7 = 0;
        puVar13 = (uint *)(param_3 + 0x14);
        do {
          uVar3 = *puVar13;
          uVar11 = 0;
          if (uVar3 != 0) {
            do {
              uVar11 = uVar11 + 1;
              uVar3 = uVar3 >> 1;
            } while (uVar3 != 0);
            if (uVar11 != 0) {
              uVar3 = uVar11;
              if ((int)uVar11 <= (int)uVar17) {
                uVar3 = uVar17;
              }
              uVar17 = uVar3;
              uVar8 = FUN_1808a0570(param_1,uVar11,8);
              *(undefined8 *)(lVar7 + plVar6[4]) = uVar8;
              if (*(longlong *)(lVar7 + plVar6[4]) == 0) {
                return (longlong *)0x0;
              }
              if (0 < (int)uVar11) {
                lVar14 = 0;
                uVar15 = (ulonglong)uVar11;
                uVar3 = 1;
                piVar16 = (int *)(param_3 + 0x114 + lVar19 * 4);
                do {
                  if ((*puVar13 & uVar3) != 0) {
                    iVar4 = *piVar16;
                    lVar19 = lVar19 + 1;
                    piVar16 = piVar16 + 1;
                    *(longlong *)(lVar14 + *(longlong *)(lVar7 + plVar6[4])) =
                         *(longlong *)(lVar9 + 0x1320) + (longlong)iVar4 * 0x48;
                  }
                  uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
                  lVar14 = lVar14 + 8;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
            }
          }
          iVar4 = (int)plVar6[1];
          iVar18 = iVar18 + 1;
          puVar13 = puVar13 + 1;
          lVar7 = lVar7 + 8;
        } while (iVar18 < iVar4);
      }
      iVar18 = 1;
      *(undefined4 *)(plVar6 + 5) = 1;
      if (0 < (int)uVar2) {
        uVar15 = (ulonglong)uVar2;
        do {
          iVar18 = iVar18 * iVar4;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
        *(int *)(plVar6 + 5) = iVar18;
      }
      *(uint *)((longlong)plVar6 + 0xc) = uVar17;
      lVar9 = FUN_1808a0600(param_1,iVar18 * 8);
      plVar6[6] = lVar9;
      if (lVar9 != 0) {
        iVar4 = (int)plVar6[5];
        iVar18 = 0;
        if (iVar4 < 1) {
          return plVar6;
        }
        lVar9 = 0;
        while( true ) {
          iVar4 = iVar4 / (int)plVar6[1];
          lVar7 = plVar6[6];
          uVar8 = FUN_1808a0600(param_1,uVar2 * 4);
          *(undefined8 *)(lVar7 + lVar9) = uVar8;
          if (*(longlong *)(lVar9 + plVar6[6]) == 0) break;
          lVar7 = 0;
          iVar12 = iVar18;
          if (0 < (longlong)(int)uVar2) {
            do {
              iVar5 = iVar12 / iVar4;
              iVar10 = iVar5 * iVar4;
              iVar4 = iVar4 / (int)plVar6[1];
              iVar12 = iVar12 - iVar10;
              *(int *)(*(longlong *)(lVar9 + plVar6[6]) + lVar7 * 4) = iVar5;
              lVar7 = lVar7 + 1;
            } while (lVar7 < (int)uVar2);
          }
          iVar4 = (int)plVar6[5];
          iVar18 = iVar18 + 1;
          lVar9 = lVar9 + 8;
          if (iVar4 <= iVar18) {
            return plVar6;
          }
        }
      }
    }
  }
  return (longlong *)0x0;
}




/* FUN_1809194d0 @ 0x1809194d0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1809194d0(undefined8 param_1,longlong param_2,undefined8 *param_3,longlong *param_4,int param_5,
             code *param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  longlong lVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uStack_a0;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  uint local_70;
  int local_6c;
  undefined8 *local_68;
  longlong local_60;
  longlong *local_58;
  longlong local_50;
  int *local_48;
  longlong *local_40;
  longlong local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_78;
  local_48 = (int *)*param_3;
  iVar17 = *(int *)(param_2 + 0x34) >> 1;
  iVar5 = *(int *)param_3[3];
  lVar20 = (longlong)iVar5;
  local_6c = local_48[2];
  iVar4 = local_48[1];
  if (iVar17 <= local_48[1]) {
    iVar4 = iVar17;
  }
  puVar11 = auStack_98;
  if (0 < iVar4 - *local_48) {
    local_78._0_4_ = (iVar4 - *local_48) / local_6c;
    uVar1 = (longlong)param_5 * 8;
    iVar4 = (int)local_78 + -1;
    uVar6 = uVar1 + 0xf;
    if (uVar6 <= uVar1) {
      uVar6 = 0xffffffffffffff0;
    }
    uStack_a0 = 0x180919586;
    lVar3 = -(uVar6 & 0xfffffffffffffff0);
    puVar11 = auStack_98 + lVar3;
    iVar17 = 0;
    plVar10 = (longlong *)((longlong)&local_78 + lVar3);
    local_68 = param_3;
    local_60 = param_2;
    local_58 = plVar10;
    local_40 = param_4;
    if (0 < param_5) {
      do {
        lVar7 = local_60;
        *(undefined8 *)(auStack_98 + lVar3 + -8) = 0x1809195ae;
        lVar7 = FUN_18090d8b0(param_1,lVar7,((iVar4 + iVar5) / iVar5) * 8);
        *plVar10 = lVar7;
        if (lVar7 == 0) {
          uVar8 = 0xffffff75;
          goto LAB_180919779;
        }
        iVar17 = iVar17 + 1;
        plVar10 = plVar10 + 1;
      } while (iVar17 < param_5);
    }
    local_70 = 0;
    puVar11 = auStack_98 + lVar3;
    if (0 < *(int *)((longlong)local_68 + 0xc)) {
      local_50 = 0;
      puVar14 = local_68;
      iVar5 = (int)local_78;
      local_38 = lVar20;
      do {
        iVar4 = 0;
        local_78._4_4_ = 0;
        uVar18 = local_70;
        if (0 < iVar5) {
          lVar7 = 0;
          do {
            if ((uVar18 == 0) && (lVar9 = 0, 0 < param_5)) {
              lVar19 = local_60 + 8;
              do {
                uVar8 = puVar14[3];
                *(undefined8 *)(auStack_98 + lVar3 + -8) = 0x18091961c;
                iVar5 = FUN_18090acf0(uVar8,lVar19);
                puVar11 = auStack_98 + lVar3;
                if ((iVar5 == -1) ||
                   (*(undefined8 *)(local_58[lVar9] + lVar7) =
                         *(undefined8 *)(local_68[6] + (longlong)iVar5 * 8),
                   puVar11 = auStack_98 + lVar3, *(longlong *)(local_58[lVar9] + lVar7) == 0))
                goto LAB_180919777;
                lVar9 = lVar9 + 1;
                puVar14 = local_68;
                uVar18 = local_70;
                iVar5 = (int)local_78;
                iVar4 = local_78._4_4_;
              } while (lVar9 < param_5);
            }
            lVar9 = 0;
            if (0 < lVar20) {
              iVar12 = iVar4 * local_6c;
              iVar17 = local_6c;
              do {
                if (iVar5 <= iVar4) break;
                iVar13 = 0;
                if (0 < param_5) {
                  lVar19 = (longlong)local_58 - (longlong)local_40;
                  plVar10 = local_40;
                  piVar16 = local_48;
                  do {
                    iVar5 = *piVar16;
                    lVar20 = (longlong)
                             *(int *)(*(longlong *)
                                       (*(longlong *)(lVar19 + (longlong)plVar10) + lVar7) +
                                     lVar9 * 4);
                    if ((((uint)piVar16[lVar20 + 5] >> (uVar18 & 0x1f) & 1) != 0) &&
                       (lVar20 = *(longlong *)(local_50 + *(longlong *)(puVar14[4] + lVar20 * 8)),
                       lVar20 != 0)) {
                      lVar2 = *plVar10;
                      lVar15 = local_60 + 8;
                      *(undefined8 *)(auStack_98 + lVar3 + -8) = 0x1809196fc;
                      iVar5 = (*param_6)(lVar20,lVar2 + (longlong)(iVar5 + iVar12) * 4,lVar15,iVar17
                                        );
                      puVar11 = auStack_98 + lVar3;
                      piVar16 = local_48;
                      uVar18 = local_70;
                      iVar17 = local_6c;
                      if (iVar5 == -1) goto LAB_180919777;
                    }
                    iVar13 = iVar13 + 1;
                    plVar10 = plVar10 + 1;
                    puVar14 = local_68;
                    lVar20 = local_38;
                    iVar5 = (int)local_78;
                    iVar4 = local_78._4_4_;
                  } while (iVar13 < param_5);
                }
                iVar4 = iVar4 + 1;
                lVar9 = lVar9 + 1;
                iVar12 = iVar12 + iVar17;
                puVar14 = local_68;
                local_78._4_4_ = iVar4;
              } while (lVar9 < lVar20);
            }
            lVar7 = lVar7 + 8;
            puVar14 = local_68;
          } while (iVar4 < iVar5);
        }
        local_70 = uVar18 + 1;
        local_50 = local_50 + 8;
        puVar11 = auStack_98 + lVar3;
      } while ((int)local_70 < *(int *)((longlong)puVar14 + 0xc));
    }
  }
LAB_180919777:
  uVar8 = 0;
LAB_180919779:
  *(undefined8 *)(puVar11 + -8) = 0x180919785;
  return uVar8;
}




/* FUN_1809197b0 @ 0x1809197b0 */

void FUN_1809197b0(undefined8 param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    memset(param_2,0,0xc88);
    FUN_1808a05d0(param_1,param_2);
  }
  return;
}




/* FUN_1809197f0 @ 0x1809197f0 */

int * FUN_1809197f0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *_Dst;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  _Dst = (int *)FUN_1808a0570(param_1,1,0xc88);
  lVar1 = *(longlong *)(param_2 + 0x20);
  if (_Dst == (int *)0x0) {
    return (int *)0x0;
  }
  memset(_Dst,0,0xc88);
  iVar2 = FUN_180909ab0(param_3);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *_Dst = 1;
    }
    else {
      iVar2 = FUN_180909ab0(param_3);
      *_Dst = iVar2 + 1;
      if (iVar2 + 1 < 1) goto LAB_18091986b;
    }
    iVar2 = FUN_180909ab0(param_3);
    if (-1 < iVar2) {
      iVar7 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_180909ab0(param_3);
        _Dst[0x121] = iVar2 + 1;
        if (iVar2 + 1 < 1) goto LAB_18091986b;
        iVar2 = 0;
        piVar6 = _Dst + 0x222;
        do {
          iVar5 = 0;
          uVar3 = *(int *)(param_2 + 4) - 1;
          if (*(int *)(param_2 + 4) == 0) {
            uVar3 = 0;
          }
          for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
            iVar5 = iVar5 + 1;
          }
          iVar5 = FUN_180909ab0(param_3,iVar5);
          piVar6[-0x100] = iVar5;
          uVar3 = *(int *)(param_2 + 4) - 1;
          if (*(int *)(param_2 + 4) == 0) {
            uVar3 = 0;
          }
          for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
          }
          iVar4 = FUN_180909ab0(param_3);
          *piVar6 = iVar4;
          if ((((iVar5 < 0) || (iVar4 < 0)) || (iVar5 == iVar4)) ||
             ((*(int *)(param_2 + 4) <= iVar5 || (*(int *)(param_2 + 4) <= iVar4))))
          goto LAB_18091986b;
          iVar2 = iVar2 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar2 < _Dst[0x121]);
      }
      iVar2 = FUN_180909ab0(param_3);
      if (iVar2 == 0) {
        iVar2 = *_Dst;
        if ((1 < iVar2) && (iVar5 = 0, piVar6 = _Dst, 0 < *(int *)(param_2 + 4))) {
          do {
            iVar4 = FUN_180909ab0(param_3);
            piVar6[1] = iVar4;
            iVar2 = *_Dst;
            if ((iVar2 <= iVar4) || (iVar4 < 0)) goto LAB_18091986b;
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < *(int *)(param_2 + 4));
        }
        if (iVar2 < 1) {
          return _Dst;
        }
        piVar6 = _Dst + 0x111;
        while( true ) {
          FUN_180909ab0(param_3,8);
          iVar2 = FUN_180909ab0(param_3);
          piVar6[-0x10] = iVar2;
          if ((*(int *)(lVar1 + 0x10) <= iVar2) || (iVar2 < 0)) break;
          iVar2 = FUN_180909ab0(param_3);
          *piVar6 = iVar2;
          if ((*(int *)(lVar1 + 0x14) <= iVar2) || (iVar2 < 0)) break;
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
          if (*_Dst <= iVar7) {
            return _Dst;
          }
        }
      }
    }
  }
LAB_18091986b:
  memset(_Dst,0,0xc88);
  FUN_1808a05d0(param_1,_Dst);
  return (int *)0x0;
}




/* FUN_180919a60 @ 0x180919a60 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180919a60(undefined8 param_1,longlong *param_2,int *param_3)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  code *pcVar5;
  void *_Dst;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  float *pfVar17;
  int *piVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  uint *puVar22;
  longlong lVar23;
  longlong lVar24;
  int iVar25;
  undefined8 *puVar26;
  longlong lVar27;
  int iVar28;
  longlong lVar29;
  ulonglong uVar30;
  undefined8 *puVar31;
  int *piVar32;
  uint *puVar33;
  int iVar34;
  int iVar35;
  uint *puVar36;
  uint *puVar37;
  uint *puVar38;
  undefined8 auStack_c0 [5];
  longlong lStack_98;
  int aiStack_90 [2];
  int *local_88;
  longlong *local_80;
  longlong local_78;
  longlong local_70;
  int local_68;
  longlong local_60;
  uint *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  longlong local_40;
  uint *local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_88;
  local_88 = param_3;
  local_48 = param_1;
  local_80 = param_2;
  local_78 = *(longlong *)param_2[10];
  local_70 = ((longlong *)param_2[10])[0xe];
  local_60 = *(longlong *)(local_78 + 0x20);
  iVar35 = *(int *)(*(longlong *)(local_78 + 0x20) +
                   (longlong)*(int *)((longlong)param_2 + 0x2c) * 4);
  *(int *)((longlong)param_2 + 0x34) = iVar35;
  iVar25 = *(int *)(local_78 + 4);
  local_68 = iVar35;
  uVar30 = (longlong)iVar25 * 8;
  uVar14 = uVar30 + 0xf;
  if (uVar14 <= uVar30) {
    uVar14 = 0xffffffffffffff0;
  }
  auStack_c0[0] = 0x180919afb;
  lVar8 = -(uVar14 & 0xfffffffffffffff0);
  uVar1 = (longlong)iVar25 * 4;
  uVar14 = uVar1 + 0xf;
  local_50 = (undefined8 *)((longlong)&local_88 + lVar8);
  if (uVar14 <= uVar1) {
    uVar14 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_c0 + lVar8) = 0x180919b24;
  lVar9 = -(uVar14 & 0xfffffffffffffff0);
  uVar14 = uVar1 + 0xf;
  puVar36 = (uint *)((longlong)&local_88 + lVar9 + lVar8);
  local_38 = puVar36;
  if (uVar14 <= uVar1) {
    uVar14 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_c0 + lVar9 + lVar8) = 0x180919b45;
  lVar10 = -(uVar14 & 0xfffffffffffffff0);
  uVar14 = uVar30 + 0xf;
  puVar38 = (uint *)((longlong)&local_88 + lVar10 + lVar9 + lVar8);
  local_58 = puVar38;
  if (uVar14 <= uVar30) {
    uVar14 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_c0 + lVar10 + lVar9 + lVar8) = 0x180919b66;
  uVar6 = local_48;
  piVar32 = local_88;
  lVar11 = -(uVar14 & 0xfffffffffffffff0);
  local_40 = (longlong)&local_88 + lVar11 + lVar10 + lVar9 + lVar8;
  iVar34 = 0;
  puVar26 = (undefined8 *)((longlong)&local_88 + lVar8);
  puVar37 = puVar38;
  if (0 < iVar25) {
    lVar16 = 0;
    puVar22 = puVar38;
    do {
      plVar12 = local_80;
      uVar4 = *(undefined8 *)
               (*(longlong *)(local_70 + 0x20) +
               (longlong)
               local_88[(longlong)
                        *(int *)((longlong)puVar22 + (longlong)piVar32 + (4 - (longlong)puVar38)) +
                        0x101] * 8);
      pcVar5 = *(code **)(*(longlong *)
                           (&DAT_180a629a0 +
                           (longlong)
                           *(int *)(local_60 + 0x520 +
                                   (longlong)
                                   local_88[(longlong)
                                            *(int *)((longlong)puVar22 +
                                                    (longlong)piVar32 + (4 - (longlong)puVar38)) +
                                            0x101] * 4) * 8) + 0x28);
      *(undefined8 *)((longlong)auStack_c0 + lVar11 + lVar10 + lVar9 + lVar8) = 0x180919beb;
      lVar15 = (*pcVar5)(uVar6,plVar12,uVar4);
      plVar12 = local_80;
      *(longlong *)(local_40 + lVar16) = lVar15;
      *puVar22 = (uint)(lVar15 != 0);
      _Dst = *(void **)(lVar16 + *plVar12);
      *(undefined8 *)((longlong)auStack_c0 + lVar11 + lVar10 + lVar9 + lVar8) = 0x180919c13;
      memset(_Dst,0,((longlong)iVar35 & 0x3fffffffffffffffU) << 1);
      puVar22 = puVar22 + 1;
      lVar16 = lVar16 + 8;
      iVar34 = iVar34 + 1;
      puVar26 = local_50;
      puVar36 = local_38;
      puVar37 = local_58;
    } while (iVar34 < *(int *)(local_78 + 4));
  }
  lVar16 = local_78;
  piVar32 = local_88;
  iVar35 = 0;
  uVar14 = 0;
  if (0 < local_88[0x121]) {
    piVar18 = local_88 + 0x222;
    uVar30 = uVar14;
    do {
      if ((puVar37[piVar18[-0x100]] != 0) || (puVar37[*piVar18] != 0)) {
        puVar37[piVar18[-0x100]] = 1;
        puVar37[*piVar18] = 1;
      }
      uVar21 = (int)uVar30 + 1;
      uVar30 = (ulonglong)uVar21;
      piVar18 = piVar18 + 1;
    } while ((int)uVar21 < piVar32[0x121]);
  }
  if (0 < *piVar32) {
    piVar18 = piVar32 + 0x111;
    iVar25 = iVar35;
    do {
      plVar12 = local_80;
      piVar32 = local_88;
      puVar38 = puVar37;
      iVar34 = iVar35;
      if (0 < *(int *)(lVar16 + 4)) {
        lVar16 = local_78;
        puVar22 = puVar37;
        uVar30 = uVar14;
        puVar31 = puVar26;
        puVar33 = puVar36;
        iVar28 = iVar35;
        do {
          if (*(int *)((longlong)puVar22 + (longlong)piVar32 + (4 - (longlong)puVar37)) == iVar25) {
            iVar34 = iVar34 + 1;
            *puVar33 = (uint)(*puVar22 != 0);
            lVar16 = local_78;
            puVar33 = puVar33 + 1;
            *puVar31 = *(undefined8 *)(uVar30 + *plVar12);
            puVar31 = puVar31 + 1;
          }
          iVar28 = iVar28 + 1;
          puVar22 = puVar22 + 1;
          uVar30 = uVar30 + 8;
          puVar26 = local_50;
          puVar38 = local_58;
        } while (iVar28 < *(int *)(lVar16 + 4));
      }
      lVar16 = local_70;
      iVar28 = *piVar18;
      *(int *)((longlong)aiStack_90 + lVar11 + lVar10 + lVar9 + lVar8) = iVar34;
      *(uint **)((longlong)&lStack_98 + lVar11 + lVar10 + lVar9 + lVar8) = puVar36;
      uVar4 = local_48;
      plVar12 = local_80;
      uVar6 = *(undefined8 *)(*(longlong *)(lVar16 + 0x28) + (longlong)iVar28 * 8);
      pcVar5 = *(code **)((&PTR_DAT_180a629b0)[*(int *)(local_60 + 0x820 + (longlong)iVar28 * 4)] +
                         0x38);
      *(undefined8 *)((longlong)auStack_c0 + lVar11 + lVar10 + lVar9 + lVar8) = 0x180919d5e;
      (*pcVar5)(uVar4,plVar12,uVar6,puVar26);
      iVar25 = iVar25 + 1;
      piVar18 = piVar18 + 1;
      lVar16 = local_78;
      piVar32 = local_88;
      puVar37 = puVar38;
    } while (iVar25 < *local_88);
  }
  lVar13 = local_60;
  lVar15 = local_70;
  lVar16 = local_78;
  plVar12 = local_80;
  lVar24 = (longlong)(piVar32[0x121] + -1);
  if (-1 < piVar32[0x121] + -1) {
    piVar18 = piVar32 + lVar24 + 0x222;
    lVar27 = (longlong)(local_68 / 2);
    do {
      lVar20 = *(longlong *)(*local_80 + (longlong)piVar18[-0x100] * 8);
      lVar23 = *(longlong *)(*local_80 + (longlong)*piVar18 * 8);
      uVar30 = uVar14;
      if (3 < lVar27) {
        lVar19 = lVar23 - lVar20;
        lVar29 = (lVar27 - 4U >> 2) + 1;
        pfVar17 = (float *)(lVar20 + 4);
        uVar30 = lVar29 * 4;
        do {
          fVar2 = pfVar17[-1];
          fVar3 = *(float *)(lVar19 + -4 + (longlong)pfVar17);
          if (fVar2 <= 0.0) {
            if (fVar3 <= 0.0) {
              *(float *)(lVar19 + -4 + (longlong)pfVar17) = fVar2;
              pfVar17[-1] = fVar2 - fVar3;
            }
            else {
              pfVar17[-1] = fVar2;
              *(float *)(lVar19 + -4 + (longlong)pfVar17) = fVar3 + fVar2;
            }
          }
          else if (fVar3 <= 0.0) {
            *(float *)(lVar19 + -4 + (longlong)pfVar17) = fVar2;
            pfVar17[-1] = fVar3 + fVar2;
          }
          else {
            pfVar17[-1] = fVar2;
            *(float *)(lVar19 + -4 + (longlong)pfVar17) = fVar2 - fVar3;
          }
          fVar2 = *pfVar17;
          fVar3 = *(float *)(lVar19 + (longlong)pfVar17);
          if (fVar2 <= 0.0) {
            if (fVar3 <= 0.0) {
              *(float *)(lVar19 + (longlong)pfVar17) = fVar2;
              *pfVar17 = fVar2 - fVar3;
            }
            else {
              *pfVar17 = fVar2;
              *(float *)(lVar19 + (longlong)pfVar17) = fVar3 + fVar2;
            }
          }
          else if (fVar3 <= 0.0) {
            *(float *)(lVar19 + (longlong)pfVar17) = fVar2;
            *pfVar17 = fVar3 + fVar2;
          }
          else {
            *pfVar17 = fVar2;
            *(float *)(lVar19 + (longlong)pfVar17) = fVar2 - fVar3;
          }
          fVar2 = pfVar17[1];
          fVar3 = *(float *)(lVar19 + 4 + (longlong)pfVar17);
          if (fVar2 <= 0.0) {
            if (fVar3 <= 0.0) {
              *(float *)(lVar19 + 4 + (longlong)pfVar17) = fVar2;
              pfVar17[1] = fVar2 - fVar3;
            }
            else {
              pfVar17[1] = fVar2;
              *(float *)(lVar19 + 4 + (longlong)pfVar17) = fVar3 + fVar2;
            }
          }
          else if (fVar3 <= 0.0) {
            *(float *)(lVar19 + 4 + (longlong)pfVar17) = fVar2;
            pfVar17[1] = fVar3 + fVar2;
          }
          else {
            pfVar17[1] = fVar2;
            *(float *)(lVar19 + 4 + (longlong)pfVar17) = fVar2 - fVar3;
          }
          fVar2 = pfVar17[2];
          fVar3 = *(float *)(lVar19 + 8 + (longlong)pfVar17);
          if (fVar2 <= 0.0) {
            if (fVar3 <= 0.0) {
              *(float *)(lVar19 + 8 + (longlong)pfVar17) = fVar2;
              pfVar17[2] = fVar2 - fVar3;
            }
            else {
              pfVar17[2] = fVar2;
              *(float *)(lVar19 + 8 + (longlong)pfVar17) = fVar3 + fVar2;
            }
          }
          else if (fVar3 <= 0.0) {
            *(float *)(lVar19 + 8 + (longlong)pfVar17) = fVar2;
            pfVar17[2] = fVar3 + fVar2;
          }
          else {
            pfVar17[2] = fVar2;
            *(float *)(lVar19 + 8 + (longlong)pfVar17) = fVar2 - fVar3;
          }
          pfVar17 = pfVar17 + 4;
          lVar29 = lVar29 + -1;
        } while (lVar29 != 0);
      }
      if ((longlong)uVar30 < lVar27) {
        lVar23 = lVar23 - lVar20;
        pfVar17 = (float *)(lVar20 + uVar30 * 4);
        lVar20 = lVar27 - uVar30;
        do {
          fVar2 = *pfVar17;
          fVar3 = *(float *)(lVar23 + (longlong)pfVar17);
          if (fVar2 <= 0.0) {
            if (fVar3 <= 0.0) {
              *(float *)(lVar23 + (longlong)pfVar17) = fVar2;
              *pfVar17 = fVar2 - fVar3;
            }
            else {
              *pfVar17 = fVar2;
              *(float *)(lVar23 + (longlong)pfVar17) = fVar3 + fVar2;
            }
          }
          else if (fVar3 <= 0.0) {
            *(float *)(lVar23 + (longlong)pfVar17) = fVar2;
            *pfVar17 = fVar3 + fVar2;
          }
          else {
            *pfVar17 = fVar2;
            *(float *)(lVar23 + (longlong)pfVar17) = fVar2 - fVar3;
          }
          pfVar17 = pfVar17 + 1;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      piVar18 = piVar18 + -1;
      lVar24 = lVar24 + -1;
      piVar32 = local_88;
    } while (-1 < lVar24);
  }
  piVar18 = piVar32;
  if (0 < *(int *)(local_78 + 4)) {
    do {
      uVar6 = *(undefined8 *)(uVar14 + *plVar12);
      uVar4 = *(undefined8 *)
               (*(longlong *)(lVar15 + 0x20) + (longlong)piVar32[(longlong)piVar18[1] + 0x101] * 8);
      pcVar5 = *(code **)(*(longlong *)
                           (&DAT_180a629a0 +
                           (longlong)
                           *(int *)(lVar13 + 0x520 +
                                   (longlong)piVar32[(longlong)piVar18[1] + 0x101] * 4) * 8) + 0x30)
      ;
      uVar7 = *(undefined8 *)(local_40 + uVar14);
      *(undefined8 *)((longlong)auStack_c0 + lVar11 + lVar10 + lVar9 + lVar8) = 0x18091a053;
      (*pcVar5)(plVar12,uVar4,uVar7,uVar6);
      iVar25 = *(int *)(lVar16 + 4);
      uVar14 = uVar14 + 8;
      iVar35 = iVar35 + 1;
      piVar32 = local_88;
      piVar18 = piVar18 + 1;
    } while (iVar35 < iVar25);
    uVar14 = 0;
    uVar30 = uVar14;
    if (0 < iVar25) {
      do {
        uVar6 = *(undefined8 *)(uVar14 + *plVar12);
        uVar4 = **(undefined8 **)(lVar15 + 8 + (longlong)*(int *)((longlong)plVar12 + 0x2c) * 8);
        *(undefined8 *)((longlong)auStack_c0 + lVar11 + lVar10 + lVar9 + lVar8) = 0x18091a09b;
        FUN_18091a0e0(uVar4,uVar6,uVar6);
        uVar21 = (int)uVar30 + 1;
        uVar14 = uVar14 + 8;
        uVar30 = (ulonglong)uVar21;
      } while ((int)uVar21 < *(int *)(lVar16 + 4));
    }
  }
  *(undefined8 *)((longlong)auStack_c0 + lVar11 + lVar10 + lVar9 + lVar8) = 0x18091a0b6;
  return 0;
}




/* FUN_18091a0e0 @ 0x18091a0e0 */

void FUN_18091a0e0(int *param_1,float *param_2,longlong param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint *puVar3;
  longlong lVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  uint *puVar13;
  float *pfVar14;
  longlong lVar15;
  float *pfVar16;
  float *pfVar17;
  longlong lVar18;
  
  uVar7 = DAT_180b28980;
  lVar18 = (longlong)*param_1 >> 2;
  lVar15 = (longlong)(*param_1 >> 1);
  lVar4 = lVar18 * 4;
  pfVar8 = (float *)(*(longlong *)(param_1 + 2) + lVar4);
  pfVar11 = (float *)(param_3 + (lVar18 + lVar15) * 4);
  pfVar9 = param_2 + lVar15 + -7;
  pfVar12 = pfVar11;
  do {
    pfVar12[-4] = (float)((uint)(pfVar9[2] * pfVar8[3]) ^ uVar7) - *pfVar9 * pfVar8[2];
    pfVar12[-3] = *pfVar9 * pfVar8[3] - pfVar8[2] * pfVar9[2];
    pfVar12[-2] = (float)((uint)(pfVar8[1] * pfVar9[6]) ^ uVar7) - pfVar9[4] * *pfVar8;
    pfVar14 = pfVar8 + 1;
    fVar5 = *pfVar8;
    pfVar8 = pfVar8 + 4;
    pfVar17 = pfVar9 + 4;
    pfVar1 = pfVar9 + 6;
    pfVar9 = pfVar9 + -8;
    pfVar12[-1] = *pfVar14 * *pfVar17 - fVar5 * *pfVar1;
    pfVar12 = pfVar12 + -4;
  } while (param_2 <= pfVar9);
  pfVar9 = param_2 + lVar15 + -8;
  pfVar12 = (float *)(*(longlong *)(param_1 + 2) + lVar4);
  pfVar8 = pfVar11;
  do {
    pfVar17 = pfVar12 + -4;
    *pfVar8 = pfVar12[-2] * pfVar9[6] + pfVar9[4] * pfVar12[-1];
    pfVar8[1] = pfVar12[-2] * pfVar9[4] - pfVar12[-1] * pfVar9[6];
    pfVar8[2] = *pfVar9 * pfVar12[-3] + pfVar9[2] * *pfVar17;
    fVar5 = *pfVar9;
    pfVar14 = pfVar9 + 2;
    pfVar9 = pfVar9 + -8;
    pfVar8[3] = fVar5 * *pfVar17 - *pfVar14 * pfVar12[-3];
    pfVar8 = pfVar8 + 4;
    pfVar12 = pfVar17;
  } while (param_2 <= pfVar9);
  pfVar9 = (float *)(param_3 + lVar15 * 4);
  FUN_18091a9d0(param_1,pfVar9);
  FUN_18091a800(param_1,param_3);
  pfVar12 = (float *)(*(longlong *)(param_1 + 2) + lVar15 * 4);
  pfVar8 = (float *)(param_3 + 0xc);
  pfVar14 = pfVar11;
  pfVar17 = pfVar11;
  do {
    pfVar16 = pfVar14 + -4;
    pfVar14[-1] = pfVar8[-3] * pfVar12[1] - *pfVar12 * pfVar8[-2];
    *pfVar17 = (float)((uint)(pfVar12[1] * pfVar8[-2] + pfVar8[-3] * *pfVar12) ^ uVar7);
    pfVar14[-2] = pfVar12[3] * pfVar8[-1] - pfVar12[2] * *pfVar8;
    pfVar17[1] = (float)((uint)(pfVar12[3] * *pfVar8 + pfVar12[2] * pfVar8[-1]) ^ uVar7);
    pfVar14[-3] = pfVar12[5] * pfVar8[1] - pfVar8[2] * pfVar12[4];
    pfVar17[2] = (float)((uint)(pfVar8[2] * pfVar12[5] + pfVar8[1] * pfVar12[4]) ^ uVar7);
    *pfVar16 = pfVar8[3] * pfVar12[7] - pfVar12[6] * pfVar8[4];
    pfVar14 = pfVar12 + 6;
    pfVar1 = pfVar12 + 7;
    pfVar12 = pfVar12 + 8;
    pfVar2 = pfVar8 + 5;
    pfVar17[3] = (float)((uint)(pfVar8[3] * *pfVar14 + pfVar8[4] * *pfVar1) ^ uVar7);
    pfVar17 = pfVar17 + 4;
    pfVar8 = pfVar8 + 8;
    pfVar14 = pfVar16;
  } while (pfVar2 < pfVar16);
  lVar15 = (longlong)pfVar11 + (lVar18 * -4 - param_3);
  puVar10 = (uint *)(param_3 + 8 + lVar18 * 4);
  puVar13 = (uint *)(param_3 + 8 + lVar4);
  pfVar12 = pfVar11;
  do {
    uVar6 = *(uint *)((longlong)puVar10 + lVar15 + -0xc);
    puVar3 = puVar10 + -4;
    puVar10[-3] = uVar6;
    pfVar8 = (float *)(puVar13 + 2);
    puVar13[-2] = uVar6 ^ uVar7;
    pfVar12 = pfVar12 + -4;
    uVar6 = *(uint *)((longlong)puVar3 + lVar15);
    *puVar3 = uVar6;
    puVar13[-1] = uVar6 ^ uVar7;
    uVar6 = *(uint *)((longlong)puVar10 + lVar15 + -0x14);
    puVar10[-5] = uVar6;
    *puVar13 = uVar6 ^ uVar7;
    fVar5 = *pfVar12;
    puVar10[-6] = (uint)fVar5;
    puVar13[1] = (uint)fVar5 ^ uVar7;
    puVar10 = puVar3;
    puVar13 = puVar13 + 4;
    pfVar14 = pfVar11;
  } while (pfVar8 < pfVar12);
  do {
    pfVar12 = pfVar11 + -4;
    *pfVar12 = pfVar14[3];
    pfVar11[-3] = pfVar14[2];
    pfVar11[-2] = pfVar14[1];
    pfVar11[-1] = *pfVar14;
    pfVar11 = pfVar12;
    pfVar14 = pfVar14 + 4;
  } while (pfVar9 < pfVar12);
  return;
}




/* FUN_18091a4b0 @ 0x18091a4b0 */

void FUN_18091a4b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    if (param_2[1] != 0) {
      FUN_1808a05d0();
    }
    if (param_2[2] != 0) {
      FUN_1808a05d0(param_1);
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}




/* FUN_18091a500 @ 0x18091a500 */

undefined8 FUN_18091a500(undefined8 param_1,int *param_2,int param_3)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  float *pfVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar20 [16];
  
  uVar10 = param_3 >> 0x1f;
  uVar3 = (int)(param_3 + (uVar10 & 3)) >> 2;
  uVar15 = (ulonglong)uVar3;
  piVar6 = (int *)FUN_1808a0600(param_1,uVar3 * 4);
  lVar7 = FUN_1808a0600(param_1,(uVar3 + param_3) * 4);
  fVar16 = logf((float)param_3);
  fVar2 = DAT_180b26c6c;
  auVar18._0_4_ = fVar16 * DAT_180b26f10 + DAT_180b26c6c;
  auVar18._4_12_ = extraout_var;
  iVar8 = (int)auVar18._0_4_;
  if ((iVar8 != -0x80000000) && ((float)iVar8 != auVar18._0_4_)) {
    auVar20._0_8_ = auVar18._0_8_;
    auVar20._8_4_ = extraout_var._0_4_;
    auVar20._12_4_ = extraout_var._0_4_;
    auVar19._8_8_ = auVar20._8_8_;
    auVar19._4_4_ = auVar18._0_4_;
    auVar19._0_4_ = auVar18._0_4_;
    uVar4 = movmskps(extraout_EAX,auVar19);
    auVar18 = ZEXT416((uint)(float)(int)(iVar8 - (uVar4 & 1)));
  }
  param_2[1] = (int)auVar18._0_4_;
  if ((piVar6 == (int *)0x0) || (lVar7 == 0)) {
    uVar17 = 0xffffff75;
  }
  else {
    *param_2 = param_3;
    *(longlong *)(param_2 + 2) = lVar7;
    *(int **)(param_2 + 4) = piVar6;
    uVar4 = DAT_180b28980;
    if (0 < (int)uVar3) {
      lVar12 = 0;
      puVar14 = (undefined4 *)(lVar7 + ((longlong)param_3 >> 1) * 4);
      do {
        uVar17 = FUN_1809dd526();
        *(uint *)(lVar7 + 4 + lVar12) = (uint)uVar17 ^ uVar4;
        *(int *)(lVar7 + lVar12) = (int)((ulonglong)uVar17 >> 0x20);
        lVar12 = lVar12 + 8;
        *puVar14 = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
        puVar14[1] = (int)extraout_XMM0_Qb;
        uVar15 = uVar15 - 1;
        puVar14 = puVar14 + 2;
      } while (uVar15 != 0);
    }
    fVar16 = DAT_180b27648;
    uVar3 = (int)(param_3 + (uVar10 & 7)) >> 3;
    if (0 < (int)uVar3) {
      uVar15 = (ulonglong)uVar3;
      pfVar13 = (float *)(lVar7 + (longlong)param_3 * 4);
      do {
        uVar17 = FUN_1809dd4e0();
        *pfVar13 = (float)((ulonglong)uVar17 >> 0x20) * fVar2;
        pfVar13[1] = (float)uVar17 * fVar16;
        uVar15 = uVar15 - 1;
        pfVar13 = pfVar13 + 2;
      } while (uVar15 != 0);
      cVar1 = (char)(int)auVar18._0_4_;
      uVar3 = 1 << (cVar1 - 2U & 0x1f);
      uVar4 = 0;
      do {
        uVar11 = 0;
        uVar9 = 0;
        uVar5 = uVar3;
        while (uVar5 != 0) {
          if ((uVar4 & uVar5) != 0) {
            uVar11 = uVar11 | 1 << (uVar9 & 0x1f);
          }
          uVar9 = uVar9 + 1;
          uVar5 = (int)uVar3 >> ((byte)uVar9 & 0x1f);
        }
        piVar6[1] = uVar11;
        uVar4 = uVar4 + 1;
        *piVar6 = (~uVar11 & (1 << (cVar1 - 1U & 0x1f)) - 1U) - 1;
        piVar6 = piVar6 + 2;
      } while ((int)uVar4 < (int)((uVar10 & 7) + param_3) >> 3);
    }
    uVar17 = 0;
    param_2[6] = (int)(DAT_180b2716c / (float)param_3);
  }
  return uVar17;
}




/* FUN_18091a800 @ 0x18091a800 */

void FUN_18091a800(int *param_1,longlong param_2)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar6 = DAT_180b26c6c;
  pfVar8 = (float *)(param_2 + 8);
  piVar10 = *(int **)(param_1 + 4);
  lVar5 = param_2 + ((longlong)*param_1 >> 1) * 4;
  param_2 = param_2 - (longlong)piVar10;
  pfVar11 = (float *)(*(longlong *)(param_1 + 2) + (longlong)*param_1 * 4);
  pfVar9 = (float *)(lVar5 + 0xc);
  do {
    lVar7 = (longlong)piVar10[1];
    fVar15 = *(float *)(lVar5 + 4 + lVar7 * 4);
    fVar16 = *(float *)(lVar5 + 4 + (longlong)*piVar10 * 4);
    fVar17 = *(float *)(lVar5 + (longlong)*piVar10 * 4);
    fVar13 = fVar16 - fVar15;
    fVar12 = fVar17 + *(float *)(lVar5 + lVar7 * 4);
    fVar14 = pfVar11[1] * fVar13 + *pfVar11 * fVar12;
    fVar16 = (fVar15 + fVar16) * fVar6;
    fVar17 = (fVar17 - *(float *)(lVar5 + lVar7 * 4)) * fVar6;
    fVar15 = pfVar11[1] * fVar12 - *pfVar11 * fVar13;
    *(float *)(param_2 + (longlong)piVar10) = fVar14 + fVar16;
    pfVar9[-5] = fVar16 - fVar14;
    pfVar8[-1] = fVar15 + fVar17;
    pfVar9[-4] = fVar15 - fVar17;
    lVar7 = (longlong)piVar10[3];
    piVar1 = piVar10 + 2;
    piVar10 = piVar10 + 4;
    pfVar2 = pfVar11 + 3;
    pfVar3 = pfVar11 + 2;
    fVar15 = *(float *)(lVar5 + 4 + lVar7 * 4);
    fVar16 = *(float *)(lVar5 + 4 + (longlong)*piVar1 * 4);
    pfVar11 = pfVar11 + 4;
    fVar17 = *(float *)(lVar5 + (longlong)*piVar1 * 4);
    fVar13 = fVar16 - fVar15;
    fVar12 = fVar17 + *(float *)(lVar5 + lVar7 * 4);
    pfVar4 = pfVar9 + -7;
    fVar14 = *pfVar2 * fVar13 + *pfVar3 * fVar12;
    fVar16 = (fVar15 + fVar16) * fVar6;
    fVar17 = (fVar17 - *(float *)(lVar5 + lVar7 * 4)) * fVar6;
    fVar15 = *pfVar2 * fVar12 - *pfVar3 * fVar13;
    *pfVar8 = fVar14 + fVar16;
    *pfVar4 = fVar16 - fVar14;
    pfVar8[1] = fVar15 + fVar17;
    pfVar8 = pfVar8 + 4;
    pfVar9[-6] = fVar15 - fVar17;
    pfVar9 = pfVar9 + -4;
  } while ((float *)(param_2 + (longlong)piVar10) < pfVar4);
  return;
}




/* FUN_18091a9d0 @ 0x18091a9d0 */

void FUN_18091a9d0(longlong param_1,float *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  longlong lVar11;
  ulonglong uVar12;
  byte bVar13;
  float fVar14;
  float fVar15;
  
  iVar8 = *(int *)(param_1 + 4);
  pfVar1 = *(float **)(param_1 + 8);
  if (0 < iVar8 + -6) {
    FUN_18091b1a0(pfVar1,param_2,param_3);
  }
  iVar8 = iVar8 + -7;
  bVar13 = 1;
  if (0 < iVar8) {
    uVar9 = 2;
    do {
      if (0 < (int)uVar9) {
        uVar12 = (ulonglong)uVar9;
        iVar2 = 4 << (bVar13 & 0x1f);
        lVar11 = (longlong)param_3 >> (bVar13 & 0x3f);
        lVar7 = lVar11 >> 1;
        pfVar10 = param_2;
        do {
          pfVar3 = pfVar10 + lVar7 + -8;
          pfVar6 = pfVar3 + (lVar11 - lVar7) + 7;
          pfVar4 = pfVar1;
          do {
            fVar15 = pfVar6[-1] - pfVar3[6];
            fVar14 = *pfVar6 - pfVar3[7];
            pfVar6[-1] = pfVar3[6] + pfVar6[-1];
            *pfVar6 = *pfVar6 + pfVar3[7];
            pfVar3[6] = fVar14 * pfVar4[1] + fVar15 * *pfVar4;
            pfVar5 = pfVar4 + iVar2;
            pfVar3[7] = fVar14 * *pfVar4 - fVar15 * pfVar4[1];
            fVar15 = pfVar6[-3] - pfVar3[4];
            fVar14 = pfVar6[-2] - pfVar3[5];
            pfVar6[-3] = pfVar3[4] + pfVar6[-3];
            pfVar6[-2] = pfVar6[-2] + pfVar3[5];
            pfVar3[4] = fVar14 * pfVar5[1] + fVar15 * *pfVar5;
            pfVar4 = pfVar5 + iVar2;
            pfVar3[5] = fVar14 * *pfVar5 - fVar15 * pfVar5[1];
            fVar15 = pfVar6[-5] - pfVar3[2];
            fVar14 = pfVar6[-4] - pfVar3[3];
            pfVar6[-5] = pfVar3[2] + pfVar6[-5];
            pfVar6[-4] = pfVar6[-4] + pfVar3[3];
            pfVar3[2] = fVar14 * pfVar4[1] + fVar15 * *pfVar4;
            pfVar5 = pfVar4 + iVar2;
            pfVar3[3] = fVar14 * *pfVar4 - fVar15 * pfVar4[1];
            fVar15 = pfVar6[-7] - *pfVar3;
            fVar14 = pfVar6[-6] - pfVar3[1];
            pfVar6[-7] = *pfVar3 + pfVar6[-7];
            pfVar6[-6] = pfVar6[-6] + pfVar3[1];
            pfVar6 = pfVar6 + -8;
            *pfVar3 = fVar14 * pfVar5[1] + fVar15 * *pfVar5;
            pfVar4 = pfVar5 + iVar2;
            pfVar3[1] = fVar14 * *pfVar5 - fVar15 * pfVar5[1];
            pfVar3 = pfVar3 + -8;
          } while (pfVar10 <= pfVar3);
          pfVar10 = pfVar10 + ((longlong)param_3 >> (bVar13 & 0x3f));
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      bVar13 = bVar13 + 1;
      uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
      iVar8 = iVar8 + -1;
    } while (0 < iVar8);
  }
  if (0 < param_3) {
    uVar12 = (ulonglong)((param_3 - 1U >> 5) + 1);
    do {
      FUN_18091add0(param_2);
      param_2 = param_2 + 0x20;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  return;
}




/* FUN_18091ac80 @ 0x18091ac80 */

void FUN_18091ac80(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = DAT_180b26cf8;
  fVar3 = *param_1 - param_1[8];
  fVar5 = param_1[1] - param_1[9];
  param_1[8] = param_1[8] + *param_1;
  param_1[9] = param_1[9] + param_1[1];
  fVar1 = param_1[0xb];
  fVar4 = param_1[10];
  *param_1 = (fVar3 + fVar5) * fVar2;
  param_1[1] = (fVar5 - fVar3) * fVar2;
  fVar3 = param_1[3];
  param_1[10] = param_1[2] + fVar4;
  param_1[3] = fVar4 - param_1[2];
  param_1[0xb] = fVar1 + fVar3;
  fVar4 = param_1[0xd] - param_1[5];
  param_1[2] = fVar3 - fVar1;
  fVar3 = param_1[0xc] - param_1[4];
  param_1[0xd] = param_1[5] + param_1[0xd];
  param_1[0xc] = param_1[4] + param_1[0xc];
  fVar1 = param_1[0xe];
  param_1[4] = (fVar3 - fVar4) * fVar2;
  param_1[5] = (fVar4 + fVar3) * fVar2;
  fVar4 = param_1[0xf];
  param_1[0xe] = param_1[6] + fVar1;
  param_1[6] = fVar1 - param_1[6];
  param_1[0xf] = param_1[7] + fVar4;
  param_1[7] = fVar4 - param_1[7];
  FUN_18091b0c0();
  FUN_18091b0c0(param_1 + 8);
  return;
}




/* FUN_18091add0 @ 0x18091add0 */

void FUN_18091add0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = DAT_180b26cf8;
  fVar6 = param_1[0x1e];
  fVar5 = param_1[0x1f];
  param_1[0x1e] = param_1[0xe] + fVar6;
  param_1[0x1f] = param_1[0xf] + fVar5;
  param_1[0xf] = fVar5 - param_1[0xf];
  fVar5 = param_1[0x1d] - param_1[0xd];
  param_1[0xe] = fVar6 - param_1[0xe];
  fVar2 = DAT_180b26bec;
  fVar1 = DAT_180a601b0;
  fVar6 = param_1[0x1c] - param_1[0xc];
  param_1[0x1d] = param_1[0xd] + param_1[0x1d];
  param_1[0x1c] = param_1[0xc] + param_1[0x1c];
  fVar7 = param_1[0x1a] - param_1[10];
  param_1[0xc] = fVar6 * fVar1 - fVar5 * fVar2;
  param_1[0xd] = fVar5 * fVar1 + fVar6 * fVar2;
  fVar6 = param_1[0x1b] - param_1[0xb];
  param_1[0x1a] = param_1[10] + param_1[0x1a];
  param_1[0x1b] = param_1[0xb] + param_1[0x1b];
  fVar8 = param_1[0x18] - param_1[8];
  param_1[10] = (fVar7 - fVar6) * fVar3;
  param_1[0xb] = (fVar6 + fVar7) * fVar3;
  fVar7 = param_1[0x19] - param_1[9];
  param_1[0x18] = param_1[8] + param_1[0x18];
  param_1[0x19] = param_1[9] + param_1[0x19];
  param_1[8] = fVar8 * fVar2 - fVar7 * fVar1;
  fVar6 = param_1[0x17];
  fVar5 = param_1[6];
  param_1[9] = fVar8 * fVar1 + fVar7 * fVar2;
  fVar7 = param_1[0x16];
  param_1[0x17] = fVar6 + param_1[7];
  param_1[6] = param_1[7] - fVar6;
  param_1[0x16] = fVar5 + fVar7;
  param_1[7] = fVar7 - fVar5;
  fVar6 = param_1[5] - param_1[0x15];
  fVar5 = param_1[4] - param_1[0x14];
  param_1[0x15] = param_1[0x15] + param_1[5];
  param_1[0x14] = param_1[0x14] + param_1[4];
  fVar7 = param_1[2] - param_1[0x12];
  param_1[4] = fVar6 * fVar1 + fVar5 * fVar2;
  param_1[5] = fVar6 * fVar2 - fVar5 * fVar1;
  fVar5 = param_1[3] - param_1[0x13];
  param_1[0x12] = param_1[0x12] + param_1[2];
  fVar6 = param_1[0x10];
  param_1[0x13] = param_1[0x13] + param_1[3];
  fVar8 = *param_1 - fVar6;
  param_1[3] = (fVar5 - fVar7) * fVar3;
  param_1[0x10] = fVar6 + *param_1;
  param_1[2] = (fVar5 + fVar7) * fVar3;
  fVar6 = param_1[1] - param_1[0x11];
  param_1[0x11] = param_1[0x11] + param_1[1];
  *param_1 = fVar8 * fVar1 + fVar6 * fVar2;
  param_1[1] = fVar6 * fVar1 - fVar8 * fVar2;
  uVar4 = FUN_18091ac80();
  FUN_18091ac80(uVar4);
  return;
}




/* FUN_18091b0c0 @ 0x18091b0c0 */

void FUN_18091b0c0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = param_1[2] + param_1[6];
  fVar5 = param_1[6] - param_1[2];
  fVar1 = *param_1 + param_1[4];
  fVar6 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar4 = param_1[1] + param_1[5];
  param_1[6] = fVar1 + fVar3;
  param_1[4] = fVar3 - fVar1;
  fVar1 = param_1[7] - param_1[3];
  fVar3 = param_1[3] + param_1[7];
  *param_1 = fVar5 + fVar2;
  param_1[2] = fVar5 - fVar2;
  param_1[3] = fVar6 + fVar1;
  param_1[1] = fVar1 - fVar6;
  param_1[7] = fVar3 + fVar4;
  param_1[5] = fVar3 - fVar4;
  return;
}




/* FUN_18091b1a0 @ 0x18091b1a0 */

void FUN_18091b1a0(longlong param_1,float *param_2,int param_3)

{
  longlong lVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  pfVar3 = (float *)(param_1 + 0x10);
  lVar1 = (longlong)param_3 >> 1;
  pfVar4 = param_2 + lVar1 + -8;
  pfVar2 = pfVar4 + (param_3 - lVar1) + 7;
  do {
    fVar6 = pfVar2[-1] - pfVar4[6];
    fVar5 = *pfVar2 - pfVar4[7];
    pfVar2[-1] = pfVar2[-1] + pfVar4[6];
    *pfVar2 = *pfVar2 + pfVar4[7];
    pfVar4[6] = fVar6 * pfVar3[-4] + fVar5 * pfVar3[-3];
    pfVar4[7] = fVar5 * pfVar3[-4] - fVar6 * pfVar3[-3];
    fVar6 = pfVar2[-3] - pfVar4[4];
    fVar5 = pfVar2[-2] - pfVar4[5];
    pfVar2[-3] = pfVar2[-3] + pfVar4[4];
    pfVar2[-2] = pfVar2[-2] + pfVar4[5];
    pfVar4[4] = fVar5 * pfVar3[1] + fVar6 * *pfVar3;
    pfVar4[5] = fVar5 * *pfVar3 - fVar6 * pfVar3[1];
    fVar6 = pfVar2[-5] - pfVar4[2];
    fVar5 = pfVar2[-4] - pfVar4[3];
    pfVar2[-5] = pfVar2[-5] + pfVar4[2];
    pfVar2[-4] = pfVar2[-4] + pfVar4[3];
    pfVar4[2] = fVar6 * pfVar3[4] + fVar5 * pfVar3[5];
    pfVar4[3] = fVar5 * pfVar3[4] - fVar6 * pfVar3[5];
    fVar6 = pfVar2[-7] - *pfVar4;
    fVar5 = pfVar2[-6] - pfVar4[1];
    pfVar2[-7] = *pfVar4 + pfVar2[-7];
    pfVar2[-6] = pfVar2[-6] + pfVar4[1];
    *pfVar4 = fVar6 * pfVar3[8] + fVar5 * pfVar3[9];
    pfVar4[1] = fVar5 * pfVar3[8] - fVar6 * pfVar3[9];
    pfVar4 = pfVar4 + -8;
    pfVar2 = pfVar2 + -8;
    pfVar3 = pfVar3 + 0x10;
  } while (param_2 <= pfVar4);
  return;
}




/* FUN_18091b360 @ 0x18091b360 */

void FUN_18091b360(longlong param_1,undefined8 param_2)

{
  FUN_18092b510(param_2,param_1 + 0x20);
  return;
}




/* FUN_18091b380 @ 0x18091b380 */

void FUN_18091b380(longlong param_1,undefined8 param_2)

{
  FUN_18092aaa0(param_2,param_1 + 0x20);
  return;
}




/* FUN_18091b3a0 @ 0x18091b3a0 */

undefined8 * FUN_18091b3a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a63f60;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b3f0 @ 0x18091b3f0 */

undefined8 * FUN_18091b3f0(undefined8 *param_1,ulonglong param_2)

{
  fmod_memory_dup(param_1 + 4);
  *param_1 = &PTR_FUN_180a63f60;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b460 @ 0x18091b460 */

undefined8 * FUN_18091b460(undefined8 *param_1,ulonglong param_2)

{
  fmod_memory_dup(param_1 + 0x12);
  param_1[0xe] = &PTR_FUN_180a63f60;
  param_1[8] = &PTR_FUN_180a63f60;
  *param_1 = &PTR_FUN_180a63f60;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b4d0 @ 0x18091b4d0 */

undefined8 * FUN_18091b4d0(undefined8 *param_1,ulonglong param_2)

{
  FUN_18091bc50(param_1 + 4);
  *param_1 = &PTR_FUN_180a63f60;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b550 @ 0x18091b550 */

undefined8 * FUN_18091b550(undefined8 *param_1,ulonglong param_2)

{
  FUN_18091bc50(param_1 + 0xb);
  param_1[7] = &PTR_FUN_180a63f60;
  *param_1 = &PTR_FUN_180a63f60;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b5a0 @ 0x18091b5a0 */

undefined8 * FUN_18091b5a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a63f10;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b5f0 @ 0x18091b5f0 */

undefined8 * FUN_18091b5f0(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  uVar8 = 0;
  *param_2 = &PTR_FUN_180a63e68;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[5] = 0;
  param_2[8] = &PTR_FUN_180a63e18;
  param_2[6] = param_2 + 8;
  param_2[7] = param_2 + 0xe;
  *(undefined1 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  puVar6 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  *(undefined4 *)(param_2 + 0xc) = *puVar6;
  *(undefined4 *)((longlong)param_2 + 100) = uVar1;
  *(undefined4 *)(param_2 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x6c) = uVar3;
  *(undefined1 *)(param_2 + 0xf) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0xe] = &PTR_FUN_180a63e40;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  iVar4 = FUN_18027f6f0();
  if (iVar4 != 0) {
    do {
      if ((undefined **)(&PTR_PTR_180cf9a30)[uVar8] == &PTR_PTR_180cf9a20) {
        *(int *)(param_2 + 4) = (int)uVar8;
        return param_2;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar5 = FUN_18027f6f0();
    } while (uVar7 < uVar5);
  }
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  return param_2;
}




/* FUN_18091b6d0 @ 0x18091b6d0 */

undefined8 * FUN_18091b6d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f2a0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b710 @ 0x18091b710 */

undefined8 * FUN_18091b710(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  param_2[5] = 0;
  *param_2 = &PTR_FUN_180a63ed0;
  param_2[7] = &PTR_FUN_180a63ea8;
  param_2[6] = param_2 + 7;
  *(undefined1 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  iVar1 = FUN_18027f6f0();
  if (iVar1 != 0) {
    do {
      if ((undefined **)(&PTR_PTR_180cf9a30)[uVar4] == &PTR_PTR_180cf9a28) {
        *(int *)(param_2 + 4) = (int)uVar4;
        return param_2;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar2 = FUN_18027f6f0();
    } while (uVar3 < uVar2);
  }
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  return param_2;
}




/* FUN_18091b7c0 @ 0x18091b7c0 */

undefined8 * FUN_18091b7c0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a63f60;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18091b800 @ 0x18091b800 */

void FUN_18091b800(longlong param_1,undefined8 param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x10))(*(longlong **)(param_1 + 0x30),param_2);
  return;
}




/* FUN_18091b850 @ 0x18091b850 */

int FUN_18091b850(longlong *param_1)

{
  int iVar1;
  undefined **local_28;
  undefined8 local_20;
  undefined **local_18;
  undefined ***local_10;
  
  local_20 = 0;
  local_28 = &PTR_LAB_180a63f18;
  local_18 = &PTR_FUN_180a63f10;
  local_10 = &local_28;
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,&local_18);
  if (iVar1 != 0) {
    local_20._0_4_ = iVar1;
  }
  return (int)local_20;
}




/* FUN_18091b8a0 @ 0x18091b8a0 */

undefined8 FUN_18091b8a0(longlong param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 8))();
  if (cVar1 != '\0') {
    return 1;
  }
  return 0;
}




/* FUN_18091b8f0 @ 0x18091b8f0 */

undefined8 FUN_18091b8f0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint local_res18 [2];
  
  *param_3 = 0;
  plVar1 = *(longlong **)(param_1 + 0x30);
  local_res18[0] = 0;
  uVar2 = FUN_180844ab0(*param_2,local_res18);
  if ((int)uVar2 == 0) {
    uVar3 = (ulonglong)local_res18[0];
    plVar1[3] = 0;
    uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,param_2,plVar1 + 3);
    if ((int)uVar2 == 0) {
      if (plVar1[3] == 0) {
        *(undefined1 *)(plVar1 + 1) = 1;
        local_res18[0] = 0;
        uVar2 = FUN_180844ab0(*param_2,local_res18);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        plVar1[2] = local_res18[0] - uVar3;
      }
      *param_3 = *param_3 + plVar1[3];
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_18091b9c0 @ 0x18091b9c0 */

undefined8 FUN_18091b9c0(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x30);
  if ((char)plVar1[1] == '\0') {
    uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,param_2,param_3);
  }
  else {
    if (*param_2 == 0) {
      return 0x1c;
    }
    uVar2 = FUN_180844720(*param_2,(int)plVar1[2],1);
  }
  if ((int)uVar2 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18091ba50 @ 0x18091ba50 */

void FUN_18091ba50(longlong param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(param_1 + 0x30);
  uVar2 = 0;
  do {
    iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x10))((longlong *)*puVar3,param_2);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 < 2);
  return;
}




/* FUN_18091baa0 @ 0x18091baa0 */

undefined8 FUN_18091baa0(longlong param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  
  uVar2 = 0;
  puVar3 = (undefined8 *)(param_1 + 0x30);
  do {
    cVar1 = (**(code **)(*(longlong *)*puVar3 + 8))();
    if (cVar1 == '\0') {
      return 0;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 < 2);
  return 1;
}




/* FUN_18091baf0 @ 0x18091baf0 */

undefined8 FUN_18091baf0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  uint local_res18 [2];
  
  uVar3 = 0;
  *param_3 = 0;
  plVar5 = (longlong *)(param_1 + 0x30);
  do {
    plVar1 = (longlong *)*plVar5;
    local_res18[0] = 0;
    uVar2 = FUN_180844ab0(*param_2,local_res18);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar4 = (ulonglong)local_res18[0];
    plVar1[3] = 0;
    uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,param_2,plVar1 + 3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (plVar1[3] == 0) {
      *(undefined1 *)(plVar1 + 1) = 1;
      local_res18[0] = 0;
      uVar2 = FUN_180844ab0(*param_2,local_res18);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      plVar1[2] = local_res18[0] - uVar4;
    }
    uVar3 = uVar3 + 1;
    *param_3 = *param_3 + plVar1[3];
    plVar5 = plVar5 + 1;
  } while (uVar3 < 2);
  return 0;
}




/* FUN_18091bbc0 @ 0x18091bbc0 */

undefined8 FUN_18091bbc0(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  uint uVar5;
  
  plVar4 = (longlong *)(param_1 + 0x30);
  uVar5 = 0;
  while( true ) {
    plVar1 = (longlong *)*plVar4;
    if ((char)plVar1[1] == '\0') {
      uVar3 = (**(code **)(*plVar1 + 0x20))(plVar1,param_2,param_3);
    }
    else {
      if (*param_2 == 0) {
        return 0x1c;
      }
      uVar3 = FUN_180844720(*param_2,(int)plVar1[2],1);
    }
    if ((int)uVar3 != 0) break;
    lVar2 = *plVar4;
    uVar5 = uVar5 + 1;
    plVar4 = plVar4 + 1;
    param_3 = param_3 + *(longlong *)(lVar2 + 0x18);
    if (1 < uVar5) {
      return 0;
    }
  }
  return uVar3;
}




/* FUN_18091bc50 @ 0x18091bc50 */

/* WARNING: Removing unreachable block (ram,0x00018091bcf6) */
/* WARNING: Removing unreachable block (ram,0x00018091bd04) */
/* WARNING: Removing unreachable block (ram,0x00018091bd9d) */
/* WARNING: Removing unreachable block (ram,0x00018091bd3c) */
/* WARNING: Removing unreachable block (ram,0x00018091bd44) */

undefined8 FUN_18091bc50(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    memset((void *)((longlong)iVar1 + *param_1),0,(longlong)-iVar1);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_dup @ 0x18091bdc0 */

/* WARNING: Removing unreachable block (ram,0x00018091be7b) */
/* WARNING: Removing unreachable block (ram,0x00018091be8f) */
/* WARNING: Removing unreachable block (ram,0x00018091bf46) */
/* WARNING: Removing unreachable block (ram,0x00018091bec9) */
/* WARNING: Removing unreachable block (ram,0x00018091bed4) */
/* WARNING: Removing unreachable block (ram,0x00018091bedc) */
/* WARNING: Removing unreachable block (ram,0x00018091bee0) */

undefined8 fmod_memory_dup(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    if (0 < -iVar1) {
      memset((void *)(*param_1 + (longlong)iVar1 * 0x14),0,(ulonglong)(uint)-iVar1 * 0x14);
    }
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* FUN_18091bf60 @ 0x18091bf60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_18091bf60(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180d59f10) {
    _Init_thread_header(&DAT_180d59f10);
    if (DAT_180d59f10 == -1) {
      _DAT_180d59f00 = _DAT_180a63e08;
      uRam0000000180d59f04 = _UNK_180a63e0c;
      uRam0000000180d59f08 = _UNK_180a63e10;
      uRam0000000180d59f0c = _UNK_180a63e14;
      _Init_thread_footer(&DAT_180d59f10);
    }
  }
  return &DAT_180d59f00;
}




/* thunk_FUN_1809254e0 @ 0x18091bfd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_1809254e0(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined1 auStack_98 [32];
  undefined1 *apuStack_78 [5];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 auStack_3f [8];
  undefined1 uStack_37;
  undefined1 auStack_36 [4];
  undefined1 uStack_32;
  undefined1 auStack_31 [4];
  undefined1 uStack_2d;
  undefined1 auStack_2c [4];
  undefined1 uStack_28;
  undefined1 auStack_27 [2];
  undefined1 auStack_25 [2];
  undefined1 auStack_23 [2];
  undefined1 auStack_21 [2];
  undefined1 auStack_1f [2];
  undefined1 auStack_1d [2];
  undefined1 uStack_1b;
  ulonglong uStack_18;
  
  uStack_18 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if (param_2 == (undefined4 *)0x0) {
    uVar7 = 0x1f;
  }
  else {
    if ((((param_1 == (char *)0x0) || (iVar5 = FUN_1808459e0(), iVar5 != 0x26)) || (*param_1 != '{')
        ) || (param_1[0x25] != '}')) {
LAB_180925679:
      uVar7 = 0x1f;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
    }
    else {
      FUN_1808457a0(&uStack_40,param_1,0x27);
      uStack_37 = 0;
      apuStack_78[0] = auStack_3f;
      uVar7 = 0;
      uStack_32 = 0;
      apuStack_78[1] = auStack_36;
      lVar8 = 0;
      uStack_2d = 0;
      apuStack_78[2] = auStack_31;
      apuStack_78[3] = auStack_2c;
      apuStack_78[4] = auStack_27;
      uStack_28 = 0;
      uStack_1b = 0;
      do {
        pcVar6 = apuStack_78[lVar8];
        cVar2 = *pcVar6;
        while (cVar2 != '\0') {
          if (((cVar2 < '0') || ('9' < cVar2)) &&
             ((5 < (byte)(cVar2 + 0xbfU) && (5 < (byte)(cVar2 + 0x9fU))))) goto LAB_180925679;
          pcVar1 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar1;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < 5);
      uStack_50 = FUN_180845650(auStack_3f);
      uVar4 = FUN_180845650(auStack_36);
      uStack_4c = CONCAT22(uStack_4c._2_2_,uVar4);
      uVar4 = FUN_180845650(auStack_31);
      uStack_4c = CONCAT22(uVar4,(undefined2)uStack_4c);
      uVar4 = FUN_180845650(auStack_2c);
      uStack_48 = CONCAT31(CONCAT21(uStack_48._2_2_,(char)uVar4),(char)((ushort)uVar4 >> 8));
      uVar3 = FUN_180845650(auStack_1d);
      uStack_44 = CONCAT13(uVar3,(undefined3)uStack_44);
      auStack_1d[0] = 0;
      uVar3 = FUN_180845650(auStack_1f);
      uStack_44._0_3_ = CONCAT12(uVar3,(undefined2)uStack_44);
      auStack_1f[0] = 0;
      uVar3 = FUN_180845650(auStack_21);
      uStack_44._0_2_ = CONCAT11(uVar3,(undefined1)uStack_44);
      auStack_21[0] = 0;
      uVar3 = FUN_180845650(auStack_23);
      uStack_44 = CONCAT31(uStack_44._1_3_,uVar3);
      auStack_23[0] = 0;
      uVar3 = FUN_180845650(auStack_25);
      uStack_48 = CONCAT13(uVar3,(undefined3)uStack_48);
      auStack_25[0] = 0;
      uVar3 = FUN_180845650(auStack_27);
      uStack_48._0_3_ = CONCAT12(uVar3,(undefined2)uStack_48);
    }
    *param_2 = uStack_50;
    param_2[1] = uStack_4c;
    param_2[2] = uStack_48;
    param_2[3] = uStack_44;
  }
  return uVar7;
}




/* FUN_18091bfe0 @ 0x18091bfe0 */

int FUN_18091bfe0(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_5);
  return iVar2 + iVar1;
}




/* FUN_18091c080 @ 0x18091c080 */

int FUN_18091c080(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825000(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_5);
  return iVar2 + iVar1;
}




/* FUN_18091c120 @ 0x18091c120 */

int FUN_18091c120(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825000(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_5);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_6);
  return iVar2 + iVar1;
}




/* FUN_18091c1e0 @ 0x18091c1e0 */

int FUN_18091c1e0(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825000(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_log_format_bool(iVar1 + param_1,param_2 - iVar1,param_5);
  return iVar2 + iVar1;
}




/* FUN_18091c280 @ 0x18091c280 */

int FUN_18091c280(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825000(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825030(iVar1 + param_1,param_2 - iVar1,param_5);
  return iVar2 + iVar1;
}




/* FUN_18091c320 @ 0x18091c320 */

int FUN_18091c320(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825000();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_5);
  return iVar2 + iVar1;
}




/* FUN_18091c3c0 @ 0x18091c3c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_18091c3c0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar1 = (**(code **)(*param_1 + 0x270))(param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_38);
  }
  return lVar1;
}




/* FUN_18091c420 @ 0x18091c420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_18091c420(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar1 = (**(code **)(*param_1 + 0x2e8))(param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_38);
  }
  return lVar1;
}




/* FUN_18091c480 @ 0x18091c480 */

int FUN_18091c480(undefined4 param_1,char *param_2,ulonglong *param_3)

{
  undefined8 *_Dst;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong local_res18;
  undefined8 local_res20;
  undefined8 *local_28 [2];
  
  if (((param_3 == (ulonglong *)0x0) || (*param_3 = 0, param_2 == (char *)0x0)) ||
     (iVar1 = FUN_1808459e0(param_2), 0x1ff < iVar1)) {
    return 0x1f;
  }
  local_res20 = 0;
  iVar2 = FUN_180981080(param_1,&local_res18);
  if (iVar2 == 0) {
    if ((*(uint *)(local_res18 + 0x24) >> 1 & 1) == 0) {
      iVar3 = 0x4b;
      goto LAB_18091c5e7;
    }
    iVar3 = FUN_180981230(&local_res20);
    if (iVar3 != 0) goto LAB_18091c5e7;
  }
  iVar3 = iVar2;
  if ((iVar2 == 0) &&
     (iVar3 = FUN_1809829c0(*(undefined8 *)(local_res18 + 0x98),local_28,0x228), iVar3 == 0)) {
    *(undefined4 *)(local_28[0] + 4) = 0;
    *(undefined4 *)(local_28[0] + 1) = 0x228;
    *local_28[0] = &PTR_LAB_180a64208;
    if (*param_2 == '{') {
      iVar3 = FUN_1809254e0(param_2,local_28[0] + 2);
    }
    else {
      iVar3 = fmod_get_bus_root(local_res18,param_2);
    }
    if (iVar3 == 0) {
      _Dst = local_28[0] + 5;
      if (*(int *)(*(longlong *)(local_res18 + 0x98) + 0x200) == 0) {
        *(undefined1 *)_Dst = 0;
        iVar1 = (int)_Dst - (int)local_28[0];
      }
      else {
        memcpy(_Dst,param_2,(longlong)(iVar1 + 1));
        iVar1 = ((int)_Dst - (int)local_28[0]) + iVar1;
      }
      *(uint *)(local_28[0] + 1) = iVar1 + 4U & 0xfffffffc;
      iVar3 = FUN_180982bd0(*(undefined8 *)(local_res18 + 0x98),local_28[0]);
      if (iVar3 == 0) {
        *param_3 = (ulonglong)*(uint *)(local_28[0] + 4);
      }
    }
  }
LAB_18091c5e7:
  FUN_180981280(&local_res20);
  return iVar3;
}




/* FUN_18091c620 @ 0x18091c620 */

int FUN_18091c620(undefined4 param_1,char *param_2,ulonglong *param_3)

{
  undefined8 *_Dst;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong local_res18;
  undefined8 local_res20;
  undefined8 *local_28 [2];
  
  if (((param_3 == (ulonglong *)0x0) || (*param_3 = 0, param_2 == (char *)0x0)) ||
     (iVar1 = FUN_1808459e0(param_2), 0x1ff < iVar1)) {
    return 0x1f;
  }
  local_res20 = 0;
  iVar2 = FUN_180981080(param_1,&local_res18);
  if (iVar2 == 0) {
    if ((*(uint *)(local_res18 + 0x24) >> 1 & 1) == 0) {
      iVar3 = 0x4b;
      goto LAB_18091c787;
    }
    iVar3 = FUN_180981230(&local_res20);
    if (iVar3 != 0) goto LAB_18091c787;
  }
  iVar3 = iVar2;
  if ((iVar2 == 0) &&
     (iVar3 = FUN_1809829c0(*(undefined8 *)(local_res18 + 0x98),local_28,0x228), iVar3 == 0)) {
    *(undefined4 *)(local_28[0] + 4) = 0;
    *(undefined4 *)(local_28[0] + 1) = 0x228;
    *local_28[0] = &PTR_LAB_180a64188;
    if (*param_2 == '{') {
      iVar3 = FUN_1809254e0(param_2,local_28[0] + 2);
    }
    else {
      iVar3 = fmod_get_bus_root(local_res18,param_2);
    }
    if (iVar3 == 0) {
      _Dst = local_28[0] + 5;
      if (*(int *)(*(longlong *)(local_res18 + 0x98) + 0x200) == 0) {
        *(undefined1 *)_Dst = 0;
        iVar1 = (int)_Dst - (int)local_28[0];
      }
      else {
        memcpy(_Dst,param_2,(longlong)(iVar1 + 1));
        iVar1 = ((int)_Dst - (int)local_28[0]) + iVar1;
      }
      *(uint *)(local_28[0] + 1) = iVar1 + 4U & 0xfffffffc;
      iVar3 = FUN_180982bd0(*(undefined8 *)(local_res18 + 0x98),local_28[0]);
      if (iVar3 == 0) {
        *param_3 = (ulonglong)*(uint *)(local_28[0] + 4);
      }
    }
  }
LAB_18091c787:
  FUN_180981280(&local_res20);
  return iVar3;
}




/* FUN_18091c7c0 @ 0x18091c7c0 */

int FUN_18091c7c0(undefined4 param_1,char *param_2,ulonglong *param_3)

{
  undefined8 *_Dst;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong local_res18;
  undefined8 local_res20;
  undefined8 *local_28 [2];
  
  if (((param_3 == (ulonglong *)0x0) || (*param_3 = 0, param_2 == (char *)0x0)) ||
     (iVar1 = FUN_1808459e0(param_2), 0x1ff < iVar1)) {
    return 0x1f;
  }
  local_res20 = 0;
  iVar2 = FUN_180981080(param_1,&local_res18);
  if (iVar2 == 0) {
    if ((*(uint *)(local_res18 + 0x24) >> 1 & 1) == 0) {
      iVar3 = 0x4b;
      goto LAB_18091c927;
    }
    iVar3 = FUN_180981230(&local_res20);
    if (iVar3 != 0) goto LAB_18091c927;
  }
  iVar3 = iVar2;
  if ((iVar2 == 0) &&
     (iVar3 = FUN_1809829c0(*(undefined8 *)(local_res18 + 0x98),local_28,0x228), iVar3 == 0)) {
    *(undefined4 *)(local_28[0] + 4) = 0;
    *(undefined4 *)(local_28[0] + 1) = 0x228;
    *local_28[0] = &PTR_LAB_180a64280;
    if (*param_2 == '{') {
      iVar3 = FUN_1809254e0(param_2,local_28[0] + 2);
    }
    else {
      iVar3 = fmod_get_bus_root(local_res18,param_2);
    }
    if (iVar3 == 0) {
      _Dst = local_28[0] + 5;
      if (*(int *)(*(longlong *)(local_res18 + 0x98) + 0x200) == 0) {
        *(undefined1 *)_Dst = 0;
        iVar1 = (int)_Dst - (int)local_28[0];
      }
      else {
        memcpy(_Dst,param_2,(longlong)(iVar1 + 1));
        iVar1 = ((int)_Dst - (int)local_28[0]) + iVar1;
      }
      *(uint *)(local_28[0] + 1) = iVar1 + 4U & 0xfffffffc;
      iVar3 = FUN_180982bd0(*(undefined8 *)(local_res18 + 0x98),local_28[0]);
      if (iVar3 == 0) {
        *param_3 = (ulonglong)*(uint *)(local_28[0] + 4);
      }
    }
  }
LAB_18091c927:
  FUN_180981280(&local_res20);
  return iVar3;
}




/* FUN_18091c960 @ 0x18091c960 */

/* WARNING: Type propagation algorithm not settling */

int FUN_18091c960(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  longlong local_res8 [2];
  undefined8 *local_res18 [2];
  
  local_res8[1] = 0;
  iVar1 = FUN_180981080(param_1,local_res8);
  if (iVar1 == 0) {
    if ((*(uint *)(local_res8[0] + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_18091ca02;
    }
    iVar2 = FUN_180981230(local_res8 + 1,local_res8[0]);
    if (iVar2 != 0) goto LAB_18091ca02;
  }
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = FUN_1809829c0(*(undefined8 *)(local_res8[0] + 0x98),local_res18,0x18);
    if (iVar2 == 0) {
      *local_res18[0] = &PTR_LAB_180a65070;
      *(undefined4 *)(local_res18[0] + 1) = 0x18;
      *(int *)(local_res18[0] + 2) = (int)param_1;
      iVar2 = FUN_180982bd0(*(undefined8 *)(local_res8[0] + 0x98));
    }
  }
LAB_18091ca02:
  FUN_180981280(local_res8 + 1);
  return iVar2;
}




/* studio @ 0x18091ca20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int studio(ulonglong *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  int local_148 [2];
  longlong local_140;
  uint local_138 [4];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  FUN_18081af10(&PTR_DAT_180ceb350);
  if (param_1 == (ulonglong *)0x0) {
    iVar1 = 0x1f;
    goto LAB_18091cabf;
  }
  *param_1 = 0;
  if (param_2 - 0x20200U < 0x100) {
    local_140 = 0;
    iVar1 = fmod_runtime_manager_autocleanup(&local_140);
    if (iVar1 != 0) goto LAB_18091cabf;
    local_148[0] = 0;
    iVar1 = fmod_system_get_version(*(undefined8 *)(local_140 + 0x78),local_148);
    if (iVar1 != 0) goto LAB_18091cabf;
    if (local_148[0] == 0x20227) {
      iVar1 = FUN_180981060(local_140,local_138);
      if (iVar1 == 0) {
        *param_1 = (ulonglong)local_138[0];
        return 0;
      }
      goto LAB_18091cabf;
    }
    fmod_runtime_manager_load_bank_check();
  }
  iVar1 = 0x14;
LAB_18091cabf:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_1808255a0(local_128,0x100,param_1);
    iVar3 = FUN_180825080(local_128 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_128 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_2);
    local_158 = local_128;
    FUN_180815260(iVar1,0,0,"System::create");
  }
  return iVar1;
}




/* FUN_18091cb80 @ 0x18091cb80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18091cb80(undefined8 param_1,ulonglong *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (param_2 == (ulonglong *)0x0) {
    iVar2 = 0x1f;
    goto LAB_18091cc63;
  }
  *param_2 = 0;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
    }
    else {
      iVar2 = FUN_180981230(&local_148);
      if (iVar2 == 0) goto LAB_18091cbfb;
    }
  }
  else {
LAB_18091cbfb:
    iVar2 = iVar1;
    if ((iVar1 == 0) &&
       (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
      *local_138[0] = &PTR_LAB_180a65568;
      *(undefined4 *)(local_138[0] + 3) = 0;
      *(undefined4 *)(local_138[0] + 1) = 0x20;
      *(int *)(local_138[0] + 2) = (int)param_1;
      iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98),local_138[0]);
      if (iVar2 == 0) {
        *param_2 = (ulonglong)*(uint *)(local_138[0] + 3);
        FUN_180981280(&local_148);
        return 0;
      }
    }
  }
  FUN_180981280(&local_148);
LAB_18091cc63:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xc,param_1,"EventDescription::createInstance");
  }
  return iVar2;
}




/* FUN_18091cce0 @ 0x18091cce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18091cce0(undefined4 param_1,int param_2,undefined8 *param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  longlong lStack_60;
  longlong local_58;
  longlong local_50;
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if (param_3 == (undefined8 *)0x0) {
    iVar2 = 0x1f;
  }
  else {
    local_58 = 0;
    local_68 = 0;
    lStack_60 = 0;
    iVar2 = FUN_180981080(0,&lStack_60);
    if (((iVar2 == 0) && (iVar2 = FUN_180981230(&local_68,lStack_60), iVar2 == 0)) &&
       (iVar2 = FUN_180981020(param_1,&local_50), iVar2 == 0)) {
      local_58 = *(longlong *)(local_50 + 8);
      if ((param_2 < 0) || (*(int *)(local_58 + 0x88) <= param_2)) {
        iVar2 = 0x1f;
      }
      else {
        lVar4 = (longlong)param_2 * 0x10 + *(longlong *)(local_58 + 0x80);
        plVar1 = *(longlong **)(lStack_60 + 800);
        lVar3 = (**(code **)(*plVar1 + 0x268))(plVar1,lVar4,1);
        if (lVar3 == 0) {
          fmod_guid_to_string_180946ee0(lVar4,local_48);
        }
        else if ((((*(int *)(lVar3 + 0x38) != 0) || (*(int *)(lVar3 + 0x3c) != 0)) ||
                 ((*(int *)(lVar3 + 0x40) != 0 || (*(int *)(lVar3 + 0x44) != 0)))) &&
                (lVar3 = FUN_18091c3c0(plVar1), lVar3 != 0)) {
          FUN_180923cf0(lVar3,param_3,1);
          FUN_180981280(&local_68);
          return 0;
        }
        iVar2 = 0x1c;
      }
    }
    FUN_180981280(&local_68);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
  }
  return iVar2;
}




/* FUN_18091ce60 @ 0x18091ce60 */

int FUN_18091ce60(undefined4 param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  longlong local_res18 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  longlong local_28;
  
  if (param_3 == (undefined8 *)0x0) {
    return 0x1f;
  }
  if (param_2 == 0) {
    iVar3 = 0x1f;
    goto LAB_18091cfc1;
  }
  local_28 = 0;
  local_38 = 0;
  uStack_30 = 0;
  iVar3 = FUN_180981080(0,&uStack_30);
  if (((iVar3 == 0) && (iVar3 = FUN_180981230(&local_38,uStack_30), iVar3 == 0)) &&
     (iVar3 = FUN_180981020(param_1,local_res18), iVar3 == 0)) {
    puVar5 = &DAT_180a6d643;
    local_28 = *(longlong *)(local_res18[0] + 8);
    puVar1 = (undefined8 *)(local_28 + 0xb0);
    for (puVar2 = (undefined8 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2) {
      if (*(int *)(puVar2 + 3) < 1) {
        puVar4 = &DAT_180a6d643;
      }
      else {
        puVar4 = (undefined1 *)puVar2[2];
      }
      iVar3 = FUN_180845770(puVar4,param_2);
      if (iVar3 == 0) {
        if (0 < *(int *)(puVar2 + 3)) {
          puVar5 = (undefined1 *)puVar2[2];
        }
        *param_3 = puVar5;
        *(undefined4 *)(param_3 + 1) = 2;
        *(undefined4 *)(param_3 + 2) = *(undefined4 *)(puVar2 + 4);
        param_3 = (undefined8 *)0x0;
        iVar3 = 0;
        goto LAB_18091cfad;
      }
      if (puVar2 == puVar1) goto LAB_18091cfdd;
    }
    puVar1 = (undefined8 *)(local_28 + 0xc0);
    for (puVar2 = (undefined8 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2) {
      if (*(int *)(puVar2 + 3) < 1) {
        puVar4 = &DAT_180a6d643;
      }
      else {
        puVar4 = (undefined1 *)puVar2[2];
      }
      iVar3 = FUN_180845770(puVar4,param_2);
      if (iVar3 == 0) {
        if (*(int *)(puVar2 + 3) < 1) {
          puVar4 = &DAT_180a6d643;
        }
        else {
          puVar4 = (undefined1 *)puVar2[2];
        }
        *param_3 = puVar4;
        *(undefined4 *)(param_3 + 1) = 3;
        if (0 < *(int *)(puVar2 + 5)) {
          puVar5 = (undefined1 *)puVar2[4];
        }
        param_3[2] = puVar5;
        param_3 = (undefined8 *)0x0;
        iVar3 = 0;
        goto LAB_18091cfad;
      }
      if (puVar2 == puVar1) goto LAB_18091cfdd;
    }
    iVar3 = 0x4a;
  }
LAB_18091cfad:
  FUN_180981280(&local_38);
  if (param_3 == (undefined8 *)0x0) {
    return iVar3;
  }
LAB_18091cfc1:
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  return iVar3;
LAB_18091cfdd:
  iVar3 = 0x1c;
  goto LAB_18091cfad;
}




/* fmod_parameter_get @ 0x18091d020 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_parameter_get(undefined8 param_1,longlong param_2,longlong param_3,int *param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 auStack_68 [36];
  int iStack_44;
  undefined1 local_40 [16];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if (param_3 == 0) {
    uVar5 = 0x1c;
  }
  else {
    bVar2 = false;
    iVar3 = FUN_180845a40(param_3,"parameter_180880e10:",10);
    if (iVar3 == 0) {
      uVar5 = fmod_get_bus_root(param_1,param_3,local_40);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      bVar2 = true;
    }
    if (bVar2) {
      lVar10 = *(longlong *)(param_2 + 0x18);
      uVar5 = FUN_180945560(local_40);
      iVar3 = *(int *)(lVar10 + 0x98);
      uVar8 = 0;
      if (0 < iVar3) {
        iStack_44 = (int)((ulonglong)uVar5 >> 0x20);
        piVar6 = *(int **)(lVar10 + 0x90);
        uVar9 = uVar8;
        do {
          iVar4 = (int)uVar9;
          if ((*piVar6 == (int)uVar5) && (piVar6[1] == iStack_44)) {
            *param_4 = iVar4;
            if (-1 < iVar4) {
              return 0;
            }
            goto LAB_18091d0df;
          }
          uVar9 = (ulonglong)(iVar4 + 1);
          uVar8 = uVar8 + 1;
          piVar6 = piVar6 + 2;
        } while ((longlong)uVar8 < (longlong)iVar3);
      }
      *param_4 = -1;
    }
    else {
      iVar3 = 0;
      if (0 < *(int *)(param_2 + 0x28)) {
        lVar10 = 0;
        do {
          lVar1 = *(longlong *)(lVar10 + 0x10 + *(longlong *)(param_2 + 0x20));
          if (lVar1 == 0) {
            return 0x1e;
          }
          if (*(int *)(lVar1 + 0x58) < 1) {
            puVar7 = &DAT_180a6d643;
          }
          else {
            puVar7 = *(undefined1 **)(lVar1 + 0x50);
          }
          iVar4 = FUN_180845980(puVar7,param_3);
          if (iVar4 == 0) {
            *param_4 = iVar3;
            return 0;
          }
          iVar3 = iVar3 + 1;
          lVar10 = lVar10 + 0x18;
        } while (iVar3 < *(int *)(param_2 + 0x28));
      }
    }
LAB_18091d0df:
    uVar5 = 0x4a;
  }
  return uVar5;
}




/* FUN_18091d160 @ 0x18091d160 */

undefined8 FUN_18091d160(undefined8 *param_1,int *param_2,int *param_3)

{
  undefined8 uVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 1)) {
    piVar2 = (int *)*param_1;
    lVar3 = 0;
    do {
      if ((*piVar2 == *param_2) && (piVar2[1] == param_2[1])) {
        *param_3 = iVar4;
        uVar1 = 0x4a;
        if (-1 < iVar4) {
          uVar1 = 0;
        }
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 1;
      piVar2 = piVar2 + 2;
    } while (lVar3 < *(int *)(param_1 + 1));
  }
  *param_3 = -1;
  return 0x4a;
}




/* fmod_parameter_set @ 0x18091d1d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_parameter_set(longlong param_1,longlong param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_58 [32];
  longlong local_38;
  longlong local_30;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (param_2 == 0) {
    return 0x1c;
  }
  bVar1 = false;
  iVar2 = FUN_180845a40(param_2,"parameter_180880e10:",10);
  if (iVar2 == 0) {
    uVar3 = fmod_get_bus_root(param_1,param_2,&local_38);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    bVar1 = true;
  }
  param_1 = param_1 + 0x60;
  if (bVar1) {
    iVar6 = 0;
    iVar2 = FUN_1807bec70(param_1);
    if (0 < iVar2) {
      do {
        lVar4 = FUN_18095d1e0(param_1,iVar6);
        if ((*(longlong *)(lVar4 + 0x10) == local_38) && (*(longlong *)(lVar4 + 0x18) == local_30))
        {
LAB_18091d2e5:
          *param_3 = iVar6;
          return 0;
        }
        iVar6 = iVar6 + 1;
        iVar2 = FUN_1807bec70(param_1);
      } while (iVar6 < iVar2);
    }
  }
  else {
    iVar6 = 0;
    iVar2 = FUN_1807bec70(param_1);
    if (0 < iVar2) {
      do {
        lVar4 = FUN_18095d1e0(param_1,iVar6);
        if (*(int *)(lVar4 + 0x58) < 1) {
          puVar5 = &DAT_180a6d643;
        }
        else {
          puVar5 = *(undefined1 **)(lVar4 + 0x50);
        }
        iVar2 = FUN_180845980(puVar5,param_2);
        if (iVar2 == 0) goto LAB_18091d2e5;
        iVar6 = iVar6 + 1;
        iVar2 = FUN_1807bec70(param_1);
      } while (iVar6 < iVar2);
    }
  }
  return 0x4a;
}




/* fmod_system_flush_sample_loading @ 0x18091d2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_flush_sample_loading(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong local_130;
  undefined8 *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  iVar1 = FUN_180981080(param_1,&local_130);
  if ((iVar1 == 0) && ((*(uint *)(local_130 + 0x24) >> 1 & 1) == 0)) {
    iVar1 = 0x4b;
  }
  else if ((iVar1 == 0) && (iVar1 = FUN_180982bf0(*(undefined8 *)(local_130 + 0x98),1), iVar1 == 0))
  {
    if (*(int *)(*(longlong *)(local_130 + 0x98) + 0x200) == 0) {
      return 0;
    }
    local_138 = 0;
    iVar1 = FUN_180981230(&local_138);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_1809829c0(*(undefined8 *)(local_130 + 0x98),local_128,0x10), iVar1 == 0)) {
      *local_128[0] = &PTR_LAB_180a64de0;
      *(undefined4 *)(local_128[0] + 1) = 0x10;
      iVar1 = FUN_180982bd0(*(undefined8 *)(local_130 + 0x98));
      if (iVar1 == 0) {
        FUN_180981280(&local_138);
        return 0;
      }
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_148 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,0xb,param_1,"System::flushSampleLoading");
  }
  return iVar1;
}




/* FUN_18091d450 @ 0x18091d450 */

int FUN_18091d450(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180824fd0(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091d4c0 @ 0x18091d4c0 */

void FUN_18091d4c0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c320(param_2,param_3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                *(undefined4 *)(param_1 + 0x1c));
  return;
}




/* FUN_18091d4f0 @ 0x18091d4f0 */

int FUN_18091d4f0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x1c);
  uStack_14 = *(undefined4 *)(param_1 + 0x20);
  uStack_10 = *(undefined4 *)(param_1 + 0x24);
  uStack_c = *(undefined4 *)(param_1 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_guid(iVar3 + param_2,param_3 - iVar3,&local_18);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18091d600 @ 0x18091d600 */

int FUN_18091d600(longlong param_1,longlong param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_1808255a0(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091d670 @ 0x18091d670 */

int FUN_18091d670(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}



